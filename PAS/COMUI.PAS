unit ComUI;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Dos, Recover;

type
  TWindowState = record
    Minimum, Maximum: Word;
    Attribute: Byte
  end;

procedure SetCursorShape(FirstLine, LastLine: Byte);
procedure HideGameCursor;
procedure RestoreGameCursor;
procedure ErrorBell;
function ReadIntegerAtCursor: Integer;
function ReadIntegerRange(Minimum, Maximum: Integer): Integer;
function ReadRealAtCursor: Real;
function ReadRealRange(Minimum, Maximum: Real): Real;
function FileCanOpen(Name: string): Boolean;
function IsColorAdapter: Boolean;
function ScreenSegment: Word;
function ScreenCell(X, Y: Integer): Integer;
procedure ShadeCell(X, Y: Byte);
procedure WriteAt(Value: string; X, Y: Byte);
procedure DrawBorder(X1, Y1, X2, Y2: Byte);
procedure DrawBox(X1, Y1, X2, Y2: Byte; Title: string);
procedure SaveWindow(var State: TWindowState);
procedure RestoreWindow(State: TWindowState);
procedure SaveScreen(var Image: TScreenImage);
procedure RestoreScreen(var Image: TScreenImage);
function GameDialog(Title, MessageText: string): Char;
function FormatCash(Value: Real; IncludeCurrency: Boolean): string;
procedure WriteAmountAt(Row: Byte; Prefix: string; Value: Real);
function TwoDigits(Value: Word): string;

implementation


{ Set the BIOS text cursor's first and last scan lines. }
procedure SetCursorShape(FirstLine, LastLine: Byte);
var
  Regs: Registers;
begin
  { 0DB6:0000. }
  FillChar(Regs, SizeOf(Regs), 0);
  Regs.AH := 1;
  Regs.CH := FirstLine;
  Regs.CL := LastLine;
  Intr($10, Regs)
end;

{ Hide the text cursor using the BIOS cursor-shape control. }
procedure HideGameCursor;
begin
  { 0DB6:0031. }
  SetCursorShape($20, 0)
end;

{ Restore the recovered two-scan-line text cursor shape. }
procedure RestoreGameCursor;
begin
  { 0DB6:0049. }
  SetCursorShape(6, 7)
end;

{ Signal invalid input using the DOS console bell. }
procedure ErrorBell;
begin
  { 0DB6:01BC. }
  Write(#7)
end;

{ Retry integer input at the same cursor position until numeric text
  conversion succeeds. }
function ReadIntegerAtCursor: Integer;
var
  X, Y: Byte;
  Value, ErrorPosition: Integer;
  Buffer: string;
begin
  { 0DB6:0061. }
  X := WhereX;
  Y := WhereY;
  repeat
    GotoXY(X, Y);
    ClrEol;
    Readln(Buffer);
    Val(Buffer, Value, ErrorPosition);
    if ErrorPosition <> 0 then
      ErrorBell
  until ErrorPosition = 0;
  ReadIntegerAtCursor := Value
end;

{ Read an integer within inclusive bounds, retrying at the original cursor
  position. }
function ReadIntegerRange(Minimum, Maximum: Integer): Integer;
var
  X, Y: Byte;
  Value: Integer;
begin
  { 0DB6:00E9. }
  X := WhereX;
  Y := WhereY;
  repeat
    Value := ReadIntegerAtCursor;
    if (Value < Minimum) or (Value > Maximum) then
    begin
      ErrorBell;
      GotoXY(X, Y);
      ClrEol
    end
  until (Value >= Minimum) and (Value <= Maximum);
  ReadIntegerRange := Value
end;

{ Probe whether a file can be opened, returning False instead of raising a
  checked DOS I/O error. }
function FileCanOpen(Name: string): Boolean;
var
  InputFile: File;
  ErrorCode: Integer;
begin
  { 0DB6:0153. }
  Assign(InputFile, Name);
  { Disable checked I/O for the probe. Reading IOResult below also clears
    the pending DOS I/O error. }
  {$I-}
  Reset(InputFile, 128);
  Close(InputFile);
  ErrorCode := IOResult;
  {$I+}
  FileCanOpen := ErrorCode = 0
end;

{ Retry Real input at the same cursor position until numeric text conversion
  succeeds. }
function ReadRealAtCursor: Real;
var
  X, Y: Byte;
  ErrorPosition: Integer;
  Value: Real;
  Buffer: string;
begin
  { 0DB6:0234. }
  X := WhereX;
  Y := WhereY;
  repeat
    GotoXY(X, Y);
    ClrEol;
    Readln(Buffer);
    Val(Buffer, Value, ErrorPosition);
    if ErrorPosition <> 0 then
      ErrorBell
  until ErrorPosition = 0;
  ReadRealAtCursor := Value
end;

{ Read a Real within inclusive bounds, retrying at the original cursor
  position. }
function ReadRealRange(Minimum, Maximum: Real): Real;
var
  X, Y: Byte;
  Value: Real;
begin
  { 0DB6:02D8. }
  X := WhereX;
  Y := WhereY;
  repeat
    Value := ReadRealAtCursor;
    if (Value < Minimum) or (Value > Maximum) then
    begin
      ErrorBell;
      GotoXY(X, Y);
      ClrEol
    end
  until (Value >= Minimum) and (Value <= Maximum);
  ReadRealRange := Value
end;

{ Query the BIOS equipment flags using the recovered color-adapter test. }
function IsColorAdapter: Boolean;
var
  Regs: Registers;
begin
  { 0DB6:03A1. }
  FillChar(Regs, SizeOf(Regs), 0);
  Intr($11, Regs);
  IsColorAdapter := (Regs.AX and $1F) < $10
end;

{ Return the text-video segment selected by the color/monochrome adapter
  test. }
function ScreenSegment: Word;
begin
  if IsColorAdapter then
    ScreenSegment := $B800
  else
    ScreenSegment := $B000
end;

{ Convert one-based physical screen coordinates to a one-based 80-column
  cell number. }
function ScreenCell(X, Y: Integer): Integer;
begin
  { 0DB6:03DC; one-based cell index. }
  ScreenCell := (Y - 1) * 80 + X
end;

{ Change only a physical cell's attribute to draw a box shadow without
  replacing its glyph. }
procedure ShadeCell(X, Y: Byte);
var
  Attribute: Byte;
  SegmentValue: Word;
begin
  { 0DB6:0402. }
  if IsColorAdapter then
  begin
    SegmentValue := $B800;
    Attribute := 7
  end
  else
  begin
    SegmentValue := $B000;
    Attribute := 0
  end;
  Mem[SegmentValue:Word(ScreenCell(X, Y) * 2 - 1)] := Attribute
end;

{ Write text at one-based coordinates relative to the currently active CRT
  window. }
procedure WriteAt(Value: string; X, Y: Byte);
begin
  { 0DB6:0458. }
  GotoXY(X, Y);
  Write(Value)
end;

{ Draw the selected single/double-line border without clearing its interior. }
procedure DrawBorder(X1, Y1, X2, Y2: Byte);
var
  X, Y: Byte;
  Style: TBorderGlyphs;
begin
  Style := BorderGlyphs[Game.BorderStyle];
  WriteAt(Style.TopLeft, X1, Y1);
  WriteAt(Style.TopRight, X2, Y1);
  WriteAt(Style.BottomRight, X2, Y2);
  WriteAt(Style.BottomLeft, X1, Y2);
  for X := X1 + 1 to X2 - 1 do
  begin
    WriteAt(Style.Horizontal, X, Y1);
    WriteAt(Style.Horizontal, X, Y2)
  end;
  for Y := Y1 + 1 to Y2 - 1 do
  begin
    WriteAt(Style.Vertical, X1, Y);
    WriteAt(Style.Vertical, X2, Y)
  end
end;

{ Draw a titled border and shadow, then make its cleared interior the active
  CRT window. }
procedure DrawBox(X1, Y1, X2, Y2: Byte; Title: string);
var
  X, Y, ShadeColor: Word;
  TitleX: Integer;
begin
  { 0DB6:0662. The outer drawing window starts on physical row two. }
  Window(1, 2, 80, 25);
  ShadeColor := X1 div 4;
  if Game.IntroBoxes = 0 then
  begin
    TextColor(Game.Foreground);
    TextBackground(Game.Background)
  end
  else
  begin
    TextColor(ShadeColor + 1);
    TextBackground(ShadeColor)
  end;
  DrawBorder(X1, Y1, X2, Y2);
  if (X2 < 79) and (Y2 < 24) then
  begin
    for X := X1 + 2 to X2 + 2 do
      ShadeCell(X, Y2 + 2);
    for Y := Y1 + 2 to Y2 + 1 do
    begin
      ShadeCell(X2 + 1, Y);
      ShadeCell(X2 + 2, Y)
    end;
    Delay(50)
  end;
  TextColor(Game.TitleColor);
  if Title <> '' then
    Title := ' ' + Title + ' ';
  TitleX := X1 + (Integer(X2) - X1 - Length(Title)) div 2;
  WriteAt(Title, TitleX, Y1);
  Window(X1 + 1, Y1 + 2, X2 - 1, Y2);
  ClrScr
end;

{ Save the CRT window bounds and current text attribute, but not its
  contents or cursor position. }
procedure SaveWindow(var State: TWindowState);
begin
  { 0DB6:084D. }
  State.Minimum := WindMin;
  State.Maximum := WindMax;
  State.Attribute := TextAttr
end;

{ Restore saved CRT window bounds and text attribute. }
procedure RestoreWindow(State: TWindowState);
begin
  { 0DB6:087A. }
  { CRT packs zero-based column/row bounds into words; Window expects
    one-based coordinates. }
  Window(Lo(State.Minimum) + 1, Hi(State.Minimum) + 1,
    Lo(State.Maximum) + 1, Hi(State.Maximum) + 1);
  TextAttr := State.Attribute
end;

{ Capture all 2000 physical text cells, regardless of the current CRT
  window. }
procedure SaveScreen(var Image: TScreenImage);
begin
  Move(Mem[ScreenSegment:0], Image, SizeOf(Image))
end;

{ Restore a full physical text screen to the detected video-memory segment. }
procedure RestoreScreen(var Image: TScreenImage);
begin
  Move(Image, Mem[ScreenSegment:0], SizeOf(Image))
end;

{ Show a modal message, return its newly read key, and restore the previous
  screen and CRT window. }
function GameDialog(Title, MessageText: string): Char;
var
  Image: TScreenImage;
  State: TWindowState;
  Width: Integer;
  Key: Char;

  { Draw a horizontally centered dialog box using the enclosing routine's
    current Width and Title. }
  procedure CenteredBox;
  var
    Left: Integer;
  begin
    { Nested procedure at 0DB6:08B1. }
    Left := (76 - Width) div 2 + 1;
    DrawBox(Left, 14, Left + Width + 4, 18, Title)
  end;

begin
  { 0DB6:0909. }
  { Discard queued keys so the key that opened this dialog cannot also
    accept it. }
  while KeyPressed do
    Game.LastKey := Ord(ReadGameKey);
  SaveWindow(State);
  SaveScreen(Image);
  Width := 4;
  CenteredBox;
  Width := Length(MessageText);
  if Width < Length(Title) then
    Width := Length(Title);
  CenteredBox;
  Writeln;
  Write(' ', MessageText);
  Key := ReadGameKey;
  Game.LastKey := Ord(Key);
  RestoreScreen(Image);
  Width := 4;
  CenteredBox;
  RestoreScreen(Image);
  RestoreWindow(State);
  Sound(1000);
  Delay(2);
  NoSound;
  GameDialog := Key
end;

{ Format signed cash with legacy currency endings and
  million/billion/trillion abbreviations. }
function FormatCash(Value: Real; IncludeCurrency: Boolean): string;
var
  Magnitude: Real;
  NumberText, SignText, Ending, CurrencyText: string;
  LastDigit: Char;
  ExponentPosition: Byte;
begin
  { 0DB6:0B1E; retain the original last-digit suffix selection. }
  Magnitude := Abs(Value);
  Str(Magnitude:6:0, NumberText);
  SignText := InitialData.MoneySigns[Ord(Value < 0.0)];
  Ending := '';
  CurrencyText := '';
  if IncludeCurrency then
  begin
    LastDigit := NumberText[Length(NumberText)];
    case LastDigit of
      '1': Ending := CurrencyOneEnding;
      '2', '3', '4': Ending := CurrencyFewEnding;
    else
      Ending := CurrencyManyEnding
    end;
    Ending := CurrencyStem + Ending;
    CurrencyText := CurrencyPlural
  end;
  if Magnitude < 1.0E6 then
    FormatCash := SignText + NumberText + Ending
  else if Magnitude < 1.0E9 then
  begin
    Magnitude := Magnitude / 1.0E6;
    Str(Magnitude:6:3, NumberText);
    FormatCash := SignText + NumberText + MillionSuffix + CurrencyText
  end
  else if Magnitude < 1.0E12 then
  begin
    Magnitude := Magnitude / 1.0E9;
    Str(Magnitude:6:3, NumberText);
    FormatCash := SignText + NumberText + BillionSuffix + CurrencyText
  end
  else if Magnitude < 1.0E15 then
  begin
    Magnitude := Magnitude / 1.0E12;
    Str(Magnitude:6:3, NumberText);
    FormatCash := SignText + NumberText + TrillionSuffix + CurrencyText
  end
  else
  begin
    Str(Value:17, NumberText);
    ExponentPosition := Pos('E', NumberText);
    if ExponentPosition < 10 then
      FormatCash := NumberText + CurrencyText
    else
      FormatCash := Copy(NumberText, 1, 7) +
        Copy(NumberText, ExponentPosition, Length(NumberText)) + CurrencyText
  end
end;

{ Write a labeled, currency-formatted balance in the HUD's amount column. }
procedure WriteAmountAt(Row: Byte; Prefix: string; Value: Real);
begin
  { 0DB6:0F69. }
  TextColor(0);
  WriteAt(Prefix + FormatCash(Value, True), 37, Row)
end;

{ Pad a one-digit unsigned number with a leading zero; larger numbers are
  not truncated. }
function TwoDigits(Value: Word): string;
var
  Buffer: string;
begin
  { 0DB6:167B and 0DB6:16F0. }
  Str(Value:0, Buffer);
  if Length(Buffer) = 1 then
    Buffer := '0' + Buffer;
  TwoDigits := Buffer
end;

end.
