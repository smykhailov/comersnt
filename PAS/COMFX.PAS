unit ComFX;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime;

procedure FillWindowCharacters(Value: Char);
procedure SpiralRestore;
procedure OpenMusic;
procedure CloseMusic;
procedure PlayMusicStep;
procedure ShowCreditAnimation;
procedure ColoredLine(Indent: Byte; Value: string);
procedure ShowClosingPages;

implementation

type
  TMusicFile = file of Word;

var
  MusicFile: TMusicFile;
  MusicOpen: Boolean;

{ Fill the current CRT window with a glyph without changing existing cell
  colors. }
procedure FillWindowCharacters(Value: Char);
var
  X, Y: Word;
begin
  { 0DB6:5AAB writes characters without replacing their attributes. }
  for X := Lo(WindMin) + 1 to Lo(WindMax) + 1 do
    for Y := Hi(WindMin) + 1 to Hi(WindMax) + 1 do
      Mem[$B800:Word(ScreenCell(X, Y) * 2 - 2)] := Ord(Value)
end;

{ Reveal the saved startup DOS screen in an inward spiral, using the
  detected video-memory segment. }
procedure SpiralRestore;
var
  Left, Right, Top, Bottom, X, Y: Integer;
  SegmentValue: Word;

  { Copy the startup screen's glyph and attribute back to the cell at the
    enclosing X/Y coordinates. }
  procedure RestoreCell;
  var
    Cell: Word;
  begin
    { Nested routine 0DB6:43ED. }
    Cell := ScreenCell(X, Y);
    Move(Game.OriginalScreen[Cell - 1],
      Mem[SegmentValue:Word(Cell * 2 - 2)], SizeOf(TScreenCell))
  end;

begin
  { 0DB6:4454. }
  Left := 1;
  Right := 80;
  Top := 1;
  Bottom := 25;
  Y := 1;
  SegmentValue := ScreenSegment;
  repeat
    for X := Left to Right do
      RestoreCell;
    X := Right;
    if Top < 13 then
      Inc(Top);
    for Y := Top to Bottom do
      RestoreCell;
    Y := Bottom;
    Dec(Right);
    for X := Right downto Left do
      RestoreCell;
    X := Left;
    if Bottom > 12 then
      Dec(Bottom);
    for Y := Bottom downto Top do
      RestoreCell;
    Y := Top;
    Inc(Left);
    Delay(35)
  until Bottom = 12;
  Sound(2000);
  Delay(3);
  NoSound
end;

{ Close an open music stream and clear the music-available flag; safe to
  call when already closed. }
procedure CloseMusic;
begin
  if MusicOpen then
  begin
    Close(MusicFile);
    MusicOpen := False
  end;
  Game.MusicAvailable := 0
end;

{ Reopen the optional music stream and update the music-available flag. }
procedure OpenMusic;
begin
  { 0DB6:5488. }
  CloseMusic;
  if FileCanOpen(MusicProbeFileName) then
  begin
    { The probe and stream filenames are separate recovered constants. }
    Assign(MusicFile, MusicFileName);
    Reset(MusicFile);
    MusicOpen := True;
    Game.MusicAvailable := 1
  end
end;

{ Read one packed music word, play its tone and pauses, and optionally
  animate screen colors. }
procedure PlayMusicStep;
var
  Encoded: Word;
  LowByte, HighByte, Index, Limit: Byte;
  Gap: Byte;
  Duration: Integer;
  Frequency, Value: Real;
  X, Y, FirstRandom: Integer;
begin
  { 0DB6:54D3; COMCASE.CMR consists of little-endian two-byte notes. }
  if not MusicOpen then
    Exit;
  if Eof(MusicFile) then
    OpenMusic;
  if not MusicOpen then
    Exit;
  Read(MusicFile, Encoded);
  LowByte := Lo(Encoded);
  HighByte := Hi(Encoded);
  { In the low byte, base is the last decimal digit and pitch is the
    quotient by 10. The high byte's upper/lower nibbles encode gap/duration
    exponents. }
  Game.MusicBaseIndex := LowByte mod 10;
  Game.MusicPitchIndex := LowByte div 10;
  Gap := 1;
  for Index := 1 to HighByte div 16 do
    Gap := Gap shl 1;
  Value := Gap;
  Gap := Byte(Trunc(Value * 0.8));
  Game.MusicGap := Gap;
  Duration := 1;
  for Index := 1 to HighByte mod 16 do
    Duration := Duration shl 1;
  Value := Duration;
  Duration := Integer(Trunc(Value * 0.8));
  Game.MusicDuration := Word(Duration);
  if Game.SoundEnabled <> 0 then
  begin
    Frequency := MusicFrequency(Game.MusicBaseIndex, Game.MusicPitchIndex);
    Sound(Word(Trunc(Frequency)))
  end;
  if Game.ColorMusic <> 0 then
  begin
    Inc(Game.MusicColor);
    if Game.MusicColor = 16 then
      Game.MusicColor := 0;
    Game.MusicPitchIndex := (Game.MusicPitchIndex + Game.MusicColor) mod 10;
    TextBackground(Game.MusicPitchIndex);
    GotoXY(1, Game.MusicPitchIndex);
    TextColor(Game.MusicPitchIndex);
    if Game.MusicPitchIndex = 7 then
      Game.MusicPitchIndex := 13;
    ClrEol;
    Limit := Byte(Duration div 8);
    for Index := 1 to Limit do
    begin
      FirstRandom := Random(8);
      X := Random(Game.MusicPitchIndex) + 1 + FirstRandom;
      FirstRandom := Random(4);
      Y := Random(Game.MusicBaseIndex) + 1 + FirstRandom;
      WriteAt(' ', X, Y)
    end
  end;
  Delay(Word(Duration div 2));
  NoSound;
  Delay(Word(Duration div 4));
  Delay(Gap)
end;

{ Display author credits, animating a saved-and-restored overlay on color
  adapters. }
procedure ShowCreditAnimation;
type
  TCreditLine = string[19];
var
  Lines: array[1..6] of TCreditLine;
  Saved: array[1..20, 0..4] of Word;
  Line, Column, Bottom, Delta: Integer;
  Cell, Attribute: Word;
  Character: Char;
begin
  { 0DB6:57AE. }
  for Line := 1 to 6 do
    Lines[Line] := '';
  for Line := 1 to 4 do
    for Column := 1 to 19 do
      Lines[Line] := Lines[Line] +
        InitialData.CreditCharacters[Line, Column];
  if not IsColorAdapter then
  begin
    for Line := 1 to 6 do
      WriteAt(Lines[Line], 30, Line)
  end
  else
    { Save both bytes of covered cells before drawing each moving overlay,
      then restore them so the background survives. }
    for Bottom := 30 downto 16 do
    begin
      for Delta := 0 to 4 do
        for Column := 1 to 20 do
          if Bottom - Delta < 26 then
          begin
            Cell := ScreenCell(Column + 29, Bottom - Delta);
            Saved[Column, Delta] := MemW[$B800:Word(Cell * 2 - 2)];
            if ((Delta = 0) and (Column <> 1)) or
               ((Column = 20) and (Delta <> 4)) then
              Mem[$B800:Word(Cell * 2 - 1)] := 7
            else if (Column <> 20) and (Delta <> 0) then
            begin
              Character := Lines[5 - Delta][Column];
              Game.LastKey := Ord(Character);
              Mem[$B800:Word(Cell * 2 - 2)] := Ord(Character);
              if (Character in CreditHighlightCharacters) then
                Attribute := 2
              else
                Attribute := 15;
              Mem[$B800:Word(Cell * 2 - 1)] := Attribute + 16
            end
          end;
      Delay(100);
      if Bottom = 16 then
        Game.LastKey := Ord(ReadGameKey);
      for Delta := 0 to 4 do
        for Column := 1 to 20 do
          if Bottom - Delta < 26 then
          begin
            Cell := ScreenCell(Column + 29, Bottom - Delta);
            MemW[$B800:Word(Cell * 2 - 2)] := Saved[Column, Delta]
          end
    end
end;

{ Print an indented closing-page line using the recovered per-character
  color rules. }
procedure ColoredLine(Indent: Byte; Value: string);
var
  Index: Byte;
  Character: Char;
begin
  { 0DB6:5B45. }
  if Game.ClosingAdvertisement <> 0 then
    Write(ClosingLineIndent);
  for Index := 1 to Indent do
    Write(' ');
  for Index := 1 to Length(Value) do
  begin
    Character := Value[Index];
    if Character in ['0'..'9'] then
      TextColor(0)
    { The A..z range also includes ASCII punctuation between Z and a; retain
      the recovered palette rule. }
    else if (Character in ['A'..'z']) or (Character = '!') then
    begin
      if Game.ClosingAdvertisement = 0 then
        TextColor(6)
      else
        TextColor(2)
    end
    else if Game.ClosingAdvertisement = 0 then
      TextColor(0)
    else
      TextColor(14);
    Write(Character)
  end;
  Writeln
end;

{ Display the original tools and other-products pages, waiting for a key on
  each page. }
procedure ShowClosingPages;
begin
  { 0DB6:61CC. }
  Game.ClosingAdvertisement := 1;
  Window(1, 1, 80, 25);
  TextBackground(2);
  TextColor(6);
  ClrScr;
  FillWindowCharacters(#178);
  DrawBox(4, 2, 76, 22, ToolsAdvertisementTitle);
  ColoredLine(0, ToolsAdvertisementIntro);
  ColoredLine(19, ToolsPascalEnvironment);
  ColoredLine(2, ToolsUsageIntro);
  ColoredLine(3, ToolsDevelopmentSpeed);
  ColoredLine(3, ToolsProfessionalAppearance);
  ColoredLine(5, ToolsCommercialAppearance);
  ColoredLine(3, ToolsHardwareAccess);
  ColoredLine(5, ToolsExclusiveHardware);
  ColoredLine(0, ToolsWindowFeatures);
  ColoredLine(0, ToolsScreenFeatures);
  ColoredLine(0, ToolsScreenBlocks);
  ColoredLine(8, ToolsVariableTypes);
  ColoredLine(0, ToolsMathematics);
  ColoredLine(0, ToolsSystemResources);
  ColoredLine(0, ToolsSystemCharacteristics);
  ColoredLine(0, ToolsExclusiveFeatures);
  Writeln;
  ColoredLine(16, ToolsExclusiveCaption);
  TextColor(0);
  Write(ToolsContactCaption);
  Game.LastKey := Ord(ReadGameKey);
  Game.ClosingAdvertisement := 0;
  Game.Background := 3;
  Game.TitleColor := 4;
  DrawBox(3, 3, 77, 12, OtherProductsTitle);
  ColoredLine(0, OtherProductsHeading);
  ColoredLine(3, RadaUtilDescription);
  ColoredLine(3, ScreenMakerDescription);
  ColoredLine(17, ScreenMakerScreens);
  ColoredLine(17, ScreenMakerSlides);
  ColoredLine(17, ScreenMakerUniqueFeatures);
  ColoredLine(3, GoodByeDescription);
  ColoredLine(3, MoreProductsDescription);
  Game.LastKey := Ord(ReadGameKey)
end;

begin
  MusicOpen := False
end.
