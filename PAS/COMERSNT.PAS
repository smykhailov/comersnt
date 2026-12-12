program Comersnt;

{$M 16384,0,655360}
{$N-}
{$R-}
{$B-}

{
  Main program for the native 16-bit DOS Pascal reconstruction.
  Target: Turbo Pascal 6.0/7.0 with the standard CRT and DOS units.
  Compile this file from the PAS directory; rebuild its supplied units.
  For the command-line compiler: TPC COMERSNT.PAS /B

  Use 80-column, 25-row color text mode and a DOS CP866 font.
  GAMETEXT.PAS and GAMERES.PAS are CP866 source files, not UTF-8.
  COMCASE.CMR is optional music data. COMERSxx.REC score files are loaded
  from, and saved to, the current directory; missing tables start empty.

  F1 bank, F2 property market, F3 exchange, F4 household, F8 scores,
  F9 secretary, F10 pause, Del sound, Home game speed, Esc retire.
  A displays the recovered about/credits sequence.

  This builds the recovered financial game, not every original feature.
  Daily random stories, party, horse-racing and casino logic remain
  unrecovered and are not replaced with invented behavior or empty stubs.
  Names and unit boundaries are reconstructed, not the original source.
  Compilation and execution testing are left to the user's DOS compiler.
}

uses
  GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime, ComFX, ComInit, ComScore,
  ComShare, ComTrade, ComExch, ComCore;

var
  PreviousExit: Pointer;
  OriginalWindow: TWindowState;
  OriginalX, OriginalY: Byte;
  OriginalSegment: Word;
  ScreenSaved: Boolean;

{ Exit hook: close music and restore the startup DOS screen, CRT window,
  cursor position, and cursor shape. }
procedure RestoreEnvironment; far;
var
  ErrorCode: Integer;
begin
  { Unhook first so an error during cleanup cannot re-enter this exit
    handler. }
  ExitProc := PreviousExit;
  {$I-}
  CloseMusic;
  ErrorCode := IOResult;
  {$I+}
  NoSound;
  if ScreenSaved then
  begin
    Move(Game.OriginalScreen, Mem[OriginalSegment:0], 4000);
    RestoreWindow(OriginalWindow);
    GotoXY(OriginalX, OriginalY)
  end;
  RestoreGameCursor
end;

{ Confirm retirement, mark the current player inactive, and hand the
  calendar to the next active player. }
procedure RetirePlayer;
var
  Player: Byte;
  Key: Char;
begin
  { Recovered command-loop branch at 0000:5C2B. }
  Key := GameDialog(RetireTitle,
    ReadPlayerName(CurrentPlayer) + RetireConfirmation);
  Game.ExitRequested :=
    Ord((Key in RetireAcceptKeys));
  if Game.ExitRequested <> 0 then
  begin
    Player := CurrentPlayer;
    Game.Retired[Player] := 1;
    Game.Month := 1;
    Game.Day := 1;
    Game.SecondaryIndex := Player;
    NextPlayer;
    if CurrentPlayer < Player then
      Game.Year := Game.Year + 1
  end
end;

{ Load and display completed years' score files in order, stopping when
  Escape is pressed. }
procedure ShowRecordedYears;
var
  Index, Count: Word;
begin
  { 0000:5748; avoid unsigned wrap if no game year has started. }
  Count := Game.YearIndex;
  Index := 0;
  while Index < Count do
  begin
    Game.SecondaryIndex := Index;
    LoadScores(Index);
    ShowScores(Index);
    if Game.LastKey = 27 then
      Exit;
    Inc(Index)
  end
end;

{ Run introduction and registration, initialize finances, then dispatch
  keyboard commands until all play ends. }
procedure RunGame;
var
  Key: Char;
  YearIndex: Byte;
begin
  { Startup and dispatch recovered from 0000:5AB0. }
  HideGameCursor;
  Game.Foreground := 2;
  Game.Background := 1;
  Game.TitleColor := 15;
  Game.BorderStyle := 1;
  Game.ExtraCreditCount := 0;
  Game.SoundEnabled := 0;
  ShowIntroduction;
  DrawMenuBar;
  ReadPlayers;
  InitializeFinances;
  DrawWorldFrame;
  Game.Foreground := 2;
  Game.Background := 1;
  repeat
    Window(2, 3, 79, 23);
    WaitForCommand;
    Move(Mem[$B800:0], Game.WorkingScreen, 4000);
    Key := ReadGameKey;
    Game.LastKey := Ord(Key);
    { Extended keys are scan code + 128, not ASCII function-key characters. }
    case Ord(Key) of
      $BB: BankMenu;
      $BC: PropertyMenu;
      $BD: ExchangeMenu;
      $BE: HouseholdMenu;
      $C2:
        begin
          if Game.YearIndex = 0 then
          begin
            YearIndex := 0;
            LoadScores(YearIndex)
          end
          else
            YearIndex := Game.YearIndex - 1;
          ShowScores(YearIndex)
        end;
      $C3: Secretary;
      $C4: PauseScreen;
      $C7:
        if Game.PaceSeconds = 2 then
          Game.PaceSeconds := 1
        else
          Game.PaceSeconds := 2;
      $D3:
        begin
          Game.SoundEnabled := Ord(Game.SoundEnabled = 0);
          if Game.SoundEnabled = 0 then
            NoSound
        end;
      Ord('A'):
        begin
          Key := GameDialog(CopyrightCaption, AboutCaption);
          if Key = #13 then
            ShowCreditAnimation
        end;
      27: Game.ExitRequested := 1
    end;
    if Game.ExitRequested <> 0 then
      RetirePlayer;
    Move(Game.WorkingScreen, Mem[$B800:0], 4000)
  until Game.ExitRequested <> 0;
  ShowRecordedYears;
  SpiralRestore;
  ShowClosingPages;
  SpiralRestore
end;

begin
  ScreenSaved := False;
  { Score files require the exact Turbo Pascal layout; an eight-byte Real
    would silently change every record. }
  if (SizeOf(Real) <> 6) or (SizeOf(TScoreRecord) <> ScoreRecordSize) then
  begin
    Writeln('This source requires 16-bit Turbo Pascal and its 6-byte Real.');
    Halt(1)
  end;
  InitializeRecoveredData;
  SaveWindow(OriginalWindow);
  OriginalX := WhereX;
  OriginalY := WhereY;
  OriginalSegment := ScreenSegment;
  Move(Mem[OriginalSegment:0], Game.OriginalScreen, 4000);
  ScreenSaved := True;
  PreviousExit := ExitProc;
  ExitProc := @RestoreEnvironment;
  RunGame
end.
