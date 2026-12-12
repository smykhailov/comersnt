unit ComInit;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime, ComFX;

procedure AnimateImage(var Image: TScreenImage; Kind, Speed: Byte);
procedure ShowIntroduction;
procedure DrawMenuBar;
procedure ReadPlayers;
procedure InitializeFinances;
procedure DrawHistory(var Values: TMonthAmounts; Title: string);
procedure ShowYearSummaries;

implementation

{ Reveal an 80-by-25 image with effect Kind (1..10); Speed is the delay in
  milliseconds per step. }
procedure AnimateImage(var Image: TScreenImage; Kind, Speed: Byte);
var
  Source, Canvas: TScreenImage;
  Step, Row, Base, Limit: Word;
begin
  { 0AB6:0097. }
  { Array indexes count two-byte cells, while Move lengths still count
    bytes: a row is 80 cells or 160 bytes. }
  Move(Image, Source, SizeOf(Source));
  Move(Mem[$B800:0], Canvas, SizeOf(Canvas));
  if Kind in [1, 2, 5, 6, 9, 10] then
  begin
    Limit := 80;
    if Kind = 10 then
      Limit := 40;
    for Step := 1 to Limit do
    begin
      for Row := 0 to 24 do
      begin
        Base := Row * 80;
        case Kind of
          1: Move(Source[Base + (80 - Step)],
               Canvas[Base], Step * 2);
          2: Move(Source[Base],
               Canvas[Base + (80 - Step)], Step * 2);
          5:
            begin
              Move(Canvas[Base], Canvas[Base + 1], 158);
              Move(Source[Base + (80 - Step)], Canvas[Base], 2)
            end;
          6:
            begin
              Move(Canvas[Base + 1], Canvas[Base], 158);
              Move(Source[Base + (Step - 1)], Canvas[Base + 79], 2)
            end;
          9:
            if Odd(Row + 1) then
              Move(Source[Base + (80 - Step)], Canvas[Base], Step * 2)
            else
              Move(Source[Base], Canvas[Base + (80 - Step)], Step * 2);
          10:
            begin
              Move(Source[Base + (40 - Step)], Canvas[Base], Step * 2);
              Move(Source[Base + 40],
                Canvas[Base + (80 - Step)], Step * 2)
            end
        end
      end;
      Move(Canvas, Mem[$B800:0], SizeOf(Canvas));
      Delay(Speed)
    end
  end
  else
    for Step := 1 to 25 do
    begin
      case Kind of
        3: Move(Source[(25 - Step) * 80], Canvas, Step * 160);
        4: Move(Source, Canvas[(25 - Step) * 80], Step * 160);
        7:
          begin
            Move(Canvas, Canvas[80], 3840);
            Move(Source[(25 - Step) * 80], Canvas, 160)
          end;
        8:
          begin
            Move(Canvas[80], Canvas, 3840);
            Move(Source[(Step - 1) * 80], Canvas[1920], 160)
          end
      end;
      Move(Canvas, Mem[$B800:0], SizeOf(Canvas));
      Delay(Speed)
    end;
  Sound(60);
  Delay(2);
  NoSound
end;

{ Run the animated title and optional music, then leave sound enabled unless
  Delete was pressed. }
procedure ShowIntroduction;
var
  Image: TScreenImage;
  Index, NoteIndex, Octave: Byte;
  Title: string;
  Frequency: Real;
begin
  { 0AB6:084D. }
  Game.ColorMusic := 0;
  Randomize;
  BuildIntroductionScreen(Image);
  AnimateImage(Image, Random(10) + 1, 50);
  Game.LastKey := Ord(ReadGameKey);
  OpenMusic;
  TextBackground(3);
  ClrScr;
  Game.IntroBoxes := 1;
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    if Index < 4 then
      Title := InitialData.IntroductionCaptions[Index]
    else
      Title := '';
    Game.Scratch := Title;
    if Index < 8 then
      DrawBox(Index * 4, Index + 1, 80 - Index * 4, 24 - Index * 2, Title);
    if Index < 8 then
      Delay(Word(Index) * 10)
    else
      Delay(160);
    NoSound;
    Delay(10);
    if Game.SoundEnabled <> 0 then
    begin
      NoteIndex := IntroductionNotes[Index];
      Frequency := MusicFrequency(3, NoteIndex);
      Sound(Word(Trunc(Frequency)))
    end;
    if Index = 12 then
      Delay(160)
  end;
  Game.IntroBoxes := 0;
  NoSound;
  Title := IntroductionTitle;
  Game.Scratch := Title;
  TextColor(0);
  for Index := 1 to 15 do
  begin
    Game.LoopIndex := Index;
    TextColor(Index);
    WriteAt(Copy(Title, 16 - Index, 15), 3, 1);
    Delay(100)
  end;
  Index := 3;
  Octave := 5;
  Game.RandomIndex := 1;
  Game.IntroIterations := 0;
  Game.SoundEnabled := 1;
  repeat
    if Index < 15 then
      Inc(Index)
    else
      Index := 4;
    Game.LoopIndex := Index;
    TextColor((Index - 4) mod 6 + 1);
    WriteAt(Title[Index], Index + 2, 1);
    TextColor(0);
    if Game.SoundEnabled <> 0 then
      Delay(80);
    if (Index < 8) and (Game.SoundEnabled <> 0) then
    begin
      NoteIndex := IntroductionNotes[Index - 3];
      Frequency := MusicFrequency(3, NoteIndex);
      Sound(Word(Trunc(Frequency)))
    end
    else
      NoSound;
    if (Index = 13) and (Game.SoundEnabled <> 0) then
    begin
      Frequency := MusicFrequency(Octave, 3);
      Sound(Word(Trunc(Frequency)));
      if Octave > 2 then
        Dec(Octave)
      else
        Octave := 5;
      Delay(40)
    end;
    Game.IntroIterations := Game.IntroIterations + 1;
    if (Game.IntroIterations > 499) and (Game.MusicAvailable <> 0) then
    begin
      Game.SoundEnabled := 0;
      PlayMusicStep;
      Game.IntroIterations := 500
    end;
    WriteAt(Title[Index], Index + 2, 1)
  until KeyPressed;
  NoSound;
  Game.LastKey := Ord(ReadGameKey);
  Game.SoundEnabled := Ord(Game.LastKey <> $D3);
  for Index := 10 downto 1 do
  begin
    Game.LoopIndex := Index;
    DrawBox(Index * 3, Index + 1, 80 - Index * 3, 24 - Index,
      IntroductionEmptyTitle)
  end;
  Window(1, 1, 80, 25);
  Randomize
end;

{ Clear the screen and draw publisher headings and the bottom function-key
  menu. }
procedure DrawMenuBar;
var
  Index: Byte;
  Column: Byte;
begin
  { 0AB6:0C5C. }
  TextBackground(0);
  ClrScr;
  TextColor(7);
  WriteAt(PublisherCaption, 2, 1);
  WriteAt(ReleaseYearCaption, 75, 1);
  TextBackground(15);
  TextColor(4);
  for Index := 0 to 5 do
  begin
    Game.LoopIndex := Index;
    Column := MenuColumns[Index] + 7;
    WriteAt(InitialData.MenuKeys[Index], Column, 25)
  end;
  TextColor(0);
  for Index := 0 to 5 do
  begin
    Game.LoopIndex := Index;
    Column := MenuColumns[Index] + 10;
    WriteAt(MenuCaptionPrefix +
      InitialData.MenuCaptions[Index], Column, 25)
  end
end;

{ Show registration screens, select one to five players, and collect
  nonempty ten-character names. }
procedure ReadPlayers;
var
  Index, Player, Attempt: Byte;
  Key: Char;
  Name: TPlayerName;
begin
  { 0AB6:1C3A. }
  Window(2, 2, 79, 24);
  TextBackground(3);
  TextColor(6);
  ClrScr;
  FillWindowCharacters('$');
  Window(11, 3, 69, 10);
  TextBackground(0);
  TextColor(7);
  ClrScr;
  WriteAt(RegistrationDecoration, 2, 1);
  WriteAt(RegistrationDecoration, 58, 1);
  WriteAt(RegistrationDecoration, 2, 8);
  WriteAt(RegistrationDecoration, 58, 8);
  TextColor(12);
  WriteAt(LicenseGameCaption, 6, 2);
  TextColor(3);
  Writeln(NonCommercialNotice);
  WriteAt(FreeCopyingNotice, 20, 3);
  WriteAt(FeedbackRequest, 5, 4);
  TextColor(15);
  WriteAt(ContactPhoneHeading, 17, 6);
  TextColor(9);
  WriteAt(ContactPhoneNumber, 14, 7);
  TextColor(14);
  Write(PublisherLocation);
  if Game.SoundEnabled <> 0 then
    for Index := 1 to 250 do
    begin
      Game.LoopIndex := Index;
      Sound(5020 - Word(Index) * 20);
      Delay(8)
    end;
  Delay(300);
  NoSound;
  if Random < 0.05 then
    Game.LastKey := Ord(GameDialog(WelcomeTitle,
      UnluckyBusinessWelcome));
  Key := GameDialog(WelcomeTitle, PrivateBusinessWelcome);
  Game.SoundEnabled := Ord(Key <> #$D3);
  repeat
    Key := GameDialog(PlayerCountTitle, PlayerCountPrompt)
  until (Key in PlayerCountKeys);
  Game.PlayerCount := Ord(Key) - Ord('0');
  for Player := 1 to Game.PlayerCount do
  begin
    Game.CurrentPlayer := Player;
    DrawBox(15, 10, 65, 16, RegistrationTitle);
    if Game.SoundEnabled <> 0 then
      Sound(30);
    TextColor(3);
    Writeln(PlayerNumberCaption, Player, RegistrationRequired:40);
    TextColor(4);
    if Game.SoundEnabled <> 0 then
      Delay(700);
    NoSound;
    Write(PlayerNamePrompt);
    TextColor(14);
    Attempt := 1;
    repeat
      Game.LoopIndex := Attempt;
      if Game.SoundEnabled <> 0 then
        repeat
          Sound(Word(Attempt) * 10)
        until KeyPressed;
      GotoXY(17, 2);
      NoSound;
      Readln(Name);
      WritePlayerName(Player, Name);
      Inc(Attempt)
    until Name <> '';
    TextColor(7);
    Writeln(RegistrationSeparator);
    if Game.SoundEnabled <> 0 then
      for Index := 1 to 200 do
      begin
        Game.LoopIndex := Index;
        Sound(20040 - Word(Index) * 100);
        Delay(5);
        Sound(Word(Index) * 100);
        Delay(5)
      end;
    Delay(200);
    NoSound;
    Writeln(Name, StartWorkMessage);
    Delay(1500)
  end
end;

{ Seed player assets, bank accounts, market history, property quotes,
  birthdays, and initial rates. }
procedure InitializeFinances;
var
  Player, Month, Index: Byte;
  Value, RandomPart: Real;
begin
  { 0AB6:0D4D. }
  OpenMusic;
  Game.HouseFeeRate := (Random(15) + 7) / 100.0;
  Game.LandFeeRate := (Random(7) + 1) / 100.0;
  Game.LandPrice := Random(200) + 200;
  Game.OilPrice := Random(20) + 20;
  for Player := 1 to Game.PlayerCount do
  begin
    Game.CurrentPlayer := Player;
    Value := Random * 50000.0 + 50000.0;
    Value := Sqr(Ln(Value) / 3.0);
    Game.PlayerScale[Player] := Value
  end;
  RandomPart := Random * Game.PlayerScale[1];
  RandomPart := RandomPart / 4.0;
  Value := Game.PlayerScale[1] / 4.0;
  Game.OilConsumption := Value + RandomPart;
  for Month := 1 to 12 do
  begin
    Game.LoopIndex := Month;
    Game.LandHistory[Month] := Random(200) + 200;
    Game.OilHistory[Month] := Random(20) + 20;
    for Player := 1 to Game.PlayerCount do
    begin
      Game.CurrentPlayer := Player;
      Game.LoanDueDays[Month, Player] := 0;
      Game.DepositDueDays[Month, Player] := 0;
      Game.DepositPrincipal[Month, Player] := 0.0;
      Game.LoanPrincipal[Month, Player] := 0.0;
      Game.LoanRates[Month, Player] := 0;
      Game.DepositRates[Month, Player] := 0
    end
  end;
  Game.PaceSeconds := 2;
  Game.IncomeTaxPercent := Random(3) + 1;
  Game.BorrowRate := Random(10) + 8;
  Game.DepositRate := Random(10) + 8;
  Game.CarInsurancePercent := Random(50) + 50;
  Game.HouseInsurancePercent := Random(50) + 50;
  for Index := 0 to 11 do
  begin
    Game.LoopIndex := Index;
    Game.CarBroken[Index] := 0
  end;
  for Player := 1 to Game.PlayerCount do
  begin
    Game.CurrentPlayer := Player;
    Game.DepositTotal[Player] := 0.0;
    Game.DebtTotal[Player] := 0.0;
    Game.Land[Player] := Random(50) + 50;
    Game.Oil[Player] := Random(150) + 150;
    RandomPart := Random(20000);
    Value := Game.Land[Player] * Game.LandPrice;
    Value := Value + RandomPart;
    Game.Cash[Player] := Value + 20000.0;
    Game.PlayerCars[Player] := Random(7) + 1;
    Game.PlayerRooms[Player] := Random(7) + 1;
    UpdatePropertyQuotes;
    UpdateMarketParameters;
    Game.CarValue := Game.CarQuotes[Game.PlayerCars[Player]];
    Game.HouseValue := Game.HouseQuotes[Game.PlayerRooms[Player]];
    Game.BirthdayMonths[Player] := RandomOneThrough(12);
    if Game.BirthdayMonths[Player] = 2 then
      Game.BirthdayDays[Player] := RandomOneThrough(28)
    else
      Game.BirthdayDays[Player] := RandomOneThrough(30);
    Game.MafiaRates[Player] := 0
  end
end;

{ Draw a scaled twelve-month price chart from a local copy, leaving the
  supplied quotes unchanged. }
procedure DrawHistory(var Values: TMonthAmounts; Title: string);
var
  History: TMonthAmounts;
  Minimum, Maximum, Scale, AxisStep, Value, Frequency: Real;
  Index, Row, Column, Height: Integer;
begin
  { 0AB6:1327. }
  { Only this copy is converted to bar heights; the stored market-price
    history must stay in currency units. }
  History := Values;
  DrawBox(6, 3, 75, 21, PriceHistoryTitle);
  TextColor(0);
  Write((PriceHistoryPrefix + Title + PriceHistoryYearPrefix):40);
  Writeln(Game.Year, PriceHistoryYearSuffix);
  Minimum := 2.0E9;
  Maximum := 0.0;
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    if History[Index] < Minimum then
      Minimum := History[Index];
    if History[Index] > Maximum then
      Maximum := History[Index]
  end;
  { Legacy chart scaling assumes Maximum > Minimum; a constant series has no
    supported zero-range case. }
  Scale := 13.0 / (Maximum - Minimum);
  AxisStep := (Maximum - Minimum) / 13.0;
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    History[Index] := Trunc((History[Index] - Minimum) * Scale) + 1
  end;
  TextColor(15);
  for Row := 2 to 16 do
  begin
    Game.LoopIndex := Row;
    WriteAt(ChartVertical, 5, Row)
  end;
  for Column := 6 to 64 do
  begin
    Game.LoopIndex := Column;
    WriteAt(ChartHorizontal, Column, 16)
  end;
  WriteAt(ChartCorner, 5, 16);
  WriteAt(ChartUpArrow, 5, 2);
  WriteAt(ChartRightArrow, 65, 16);
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    WriteAt(ChartBottomTick, Index * 5 + 2, 16)
  end;
  for Row := 2 to 15 do
  begin
    Game.LoopIndex := Row;
    if Odd(Row) then
    begin
      GotoXY(2, Row);
      Value := (15 - Row) * AxisStep + Minimum;
      Write(Value:3:0);
      WriteAt(ChartLeftTick, 5, Row)
    end
  end;
  TextColor(2);
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    WriteAt(InitialData.MonthNames[Index], Index * 5 + 1, 17)
  end;
  TextColor(14);
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    if Game.SoundEnabled <> 0 then
    begin
      Frequency := History[Index] / 12.0;
      Frequency := Frequency * BaseFrequencies[4];
      Frequency := Frequency + 1.0;
      Sound(Word(Trunc(Frequency)))
    end;
    Delay(80);
    NoSound;
    Delay(50);
    TextColor(15);
    Height := Trunc(History[Index]);
    for Row := 1 to Height do
      WriteAt(ChartBar, (Index - 1) * 5 + 6, 16 - Row);
    TextColor(8);
    for Row := 1 to Height - 1 do
      WriteAt(ChartFullBlock, (Index - 1) * 5 + 9, 16 - Row);
    WriteAt(ChartHalfBlock, (Index - 1) * 5 + 9, 16 - Height)
  end;
  Game.LastKey := Ord(ReadGameKey)
end;

{ Display oil and land charts and the year-end greeting, then restore the
  previous game screen. }
procedure ShowYearSummaries;
var
  Image: TScreenImage;
  YearText: string;
  Index: Byte;
begin
  { 0AB6:191C. }
  Move(Mem[$B800:0], Image, SizeOf(Image));
  DrawHistory(Game.OilHistory, OilHistoryCaption);
  ClrScr;
  DrawHistory(Game.LandHistory, LandHistoryCaption);
  Str(Game.Year + 1:4, YearText);
  Game.Scratch := YearText;
  if Game.Year = 1999 then
  begin
    if Game.SoundEnabled <> 0 then
    begin
      for Index := 1 to 3 do
      begin
        PlayNote(1, 5, 2);
        Delay(50)
      end;
      PlayNote(1, 1, 8)
    end;
    Game.LastKey := Ord(GameDialog(NewYearTitle,
      NewYearEncouragement));
    { Retain the original first-rollover scoring-time compensation. }
    Game.GameStartSeconds := Game.GameStartSeconds + 2
  end
  else
    Game.LastKey := Ord(GameDialog(AnonymousNoteTitle,
      NewYearGreetingPrefix + YearText + NewYearGreetingSuffix));
  Move(Image, Mem[$B800:0], SizeOf(Image));
  Window(2, 3, 79, 23)
end;

end.
