unit ComCore;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime, ComFX, ComInit, ComScore, ComShare;

procedure DrawWorldFrame;
procedure AdvanceMonth;
procedure DrawHud;
procedure PauseScreen;
procedure WaitForCommand;

implementation

{ Draw the main game panels and establish their border and background
  styles. }
procedure DrawWorldFrame;
begin
  { 0000:1A62. }
  DrawBox(1, 1, 80, 23, GameTitle);
  FillWindowCharacters(#177);
  Game.Background := 3;
  Game.Foreground := 0;
  Game.BorderStyle := 2;
  DrawBox(3, 3, 30, 6, EmptyBoxTitle);
  Game.BorderStyle := 1;
  DrawBox(3, 9, 30, 14, EmptyBoxTitle);
  DrawBox(35, 3, 77, 11, EmptyBoxTitle)
end;

{ Settle outgoing monthly charges, handle year/player rollover, accrue
  interest, and refresh market quotes. }
procedure AdvanceMonth;
var
  Player, Index: Byte;
  Month, Year: Word;
  Address: PGameReal;
  Expenses, Amount, Profit, Value, Scale, RandomPart: Real;
  FirstPart, SecondPart, Rate: Real;
  Elapsed: LongInt;

  { Sample a whole-percent bank rate using the enclosing routine's
    active-player business scale. }
  function NextRate: Word;
  begin
    FirstPart := Scale / (Game.Month + 2);
    FirstPart := Random * FirstPart;
    SecondPart := Scale / 8.0;
    SecondPart := Random * SecondPart;
    Value := Scale / 10.0;
    Value := Value + SecondPart;
    Value := Value + FirstPart;
    NextRate := Word(Trunc(Value) + 3)
  end;

begin
  { 0000:020E. }
  Player := Game.CurrentPlayer;
  Month := Game.Month;
  { Skip recurring bills on the initial pre-game calendar rollover. }
  if Game.ElapsedMonths > 0 then
  begin
    Expenses := 0.0;
    Profit := Game.Cash[Player] - Game.OpeningCash;
    Game.MonthlyProfit := Profit;
    if (Game.ServiceActive[Player] <> 0) and
       (Game.ServiceFees[Player] > 0.0) then
    begin
      Expenses := Game.ServiceFees[Player];
      Game.LastKey := Ord(GameDialog(
        Game.ServiceTitles[Player],
        PreviousMonthCharge + FormatCash(Expenses, True)))
    end;
    Game.OpeningCash := Game.Cash[Player];
    if Profit > 0.0 then
    begin
      Amount := Profit * Game.IncomeTaxPercent;
      Amount := Amount / 100.0;
      Game.TaxAmount := Amount;
      Game.LastKey := Ord(GameDialog(TaxOfficeTitle,
        AccountDeduction + FormatCash(Amount, True)));
      Expenses := Expenses + Amount;
      if Game.MafiaRates[Player] > 0 then
      begin
        Amount := Game.MafiaRates[Player];
        Amount := Amount * Profit;
        Amount := Amount / 100.0;
        Game.TaxAmount := Amount;
        Game.LastKey := Ord(GameDialog(MafiaTitle,
          MafiaDebt + FormatCash(Amount, True)));
        Expenses := Expenses + Amount
      end
    end;
    Value := Game.Oil[Player] - Game.OilConsumption;
    if Value < 0.0 then
      Value := 0.0;
    Game.Oil[Player] := Value;
    Scale := Game.PlayerScale[Player];
    case Month of
      1, 2, 11, 12: Value := Scale / 2.0;
      3, 10: Value := Scale / 3.0
    else
      Value := Scale / 4.0
    end;
    RandomPart := Random * Value;
    Game.OilConsumption := Value + RandomPart;
    if (Month mod 3 = 0) and (Game.HouseValue > 0.0) then
    begin
      Amount := Game.HouseValue * Game.HouseFeeRate;
      Expenses := Amount + Expenses;
      Rate := (Random(15) + 7) / 100.0;
      Game.HouseFeeRate := Rate;
      Amount := Rate * Game.HouseValue;
      Game.RandomAmount := Amount;
      { As in the binary, the report uses the newly selected rate. }
      Game.LastKey := Ord(GameDialog(HouseBillTitle,
        AmountOwed + FormatCash(Amount, True)))
    end;
    if (Month mod 4 = 0) and
       (Game.Land[Player] > 0.0) then
    begin
      Amount := Game.Land[Player] * Game.LandPrice;
      Amount := Amount * Game.LandFeeRate;
      Expenses := Amount + Expenses;
      Rate := (Random(7) + 1) / 100.0;
      Game.LandFeeRate := Rate;
      Amount := Game.Land[Player] * Rate;
      Amount := Amount * Game.LandPrice;
      Game.RandomAmount := Amount;
      Game.LastKey := Ord(GameDialog(LandBillTitle,
        AmountOwed + FormatCash(Amount, True)))
    end;
    Game.Cash[Player] := Game.Cash[Player] - Expenses
  end;
  Game.Day := 1;
  Game.MarketPanic := 0;
  Month := Game.Month + 1;
  Game.Month := Month;
  Game.ElapsedMonths := Word(Game.YearIndex) * 12 + Month;
  if Game.ExtraCreditCount > 0 then
    Game.ExtraCreditCount := Game.ExtraCreditCount div 2;
  { Month 13 is a year-rollover marker, never an account-table index. }
  if Month = 13 then
  begin
    ShowYearSummaries;
    if Game.YearIndex > 0 then
    begin
      Elapsed := ElapsedSeconds;
      Game.LastElapsedSeconds := Elapsed;
      Game.PlayerElapsedSeconds[Player] := Game.PlayerElapsedSeconds[Player] + Elapsed;
      InsertCurrentScore;
      ShowScores(Game.YearIndex - 1);
      SaveScores(Game.YearIndex - 1);
      Window(2, 3, 79, 23)
    end;
    StartGameClock;
    Game.Month := 1;
    NextPlayer;
    Game.YearSummaryFlag := 0;
    Year := Game.Year;
    Game.AnniversaryYear := Ord((Year >= 2001) and (Year mod 5 = 0));
    if Game.CompletedRound <> 0 then
      Inc(Year);
    Game.Year := Year;
    Game.CompletedRound := 0;
    Game.YearIndex := Byte(Year - 1999);
    LoadScores(Game.YearIndex - 1);
    if Game.SoundEnabled <> 0 then
      for Index := 1 to 11 do
      begin
        Sound((13 - Word(Index)) * 100);
        Delay(100)
      end
  end;

  { Year rollover may have selected another player. Accrue the now-active
    player's accounts, not the outgoing player's. }
  Player := Game.CurrentPlayer;
  Game.DebtTotal[Player] := 0.0;
  Game.DepositTotal[Player] := 0.0;
  for Index := 1 to 12 do
  begin
    Game.SecondaryIndex := Index;
    { Each maturity bucket compounds monthly at its stored whole-percent
      rate until the daily maturity check settles it. }
    Address := @Game.LoanPrincipal[Index, Player];
    Value := Address^;
    if Value > 0.0 then
    begin
      Rate := Game.LoanRates[Index, Player];
      Amount := Value * Rate;
      Amount := Amount / 100.0;
      Value := Value + Amount;
      Address^ := Value;
      Game.DebtTotal[Player] := Game.DebtTotal[Player] + Value
    end;
    Address := @Game.DepositPrincipal[Index, Player];
    Value := Address^;
    if Value > 0.0 then
    begin
      Rate := Game.DepositRates[Index, Player];
      Amount := Value * Rate;
      Amount := Amount / 100.0;
      Value := Value + Amount;
      Address^ := Value;
      Game.DepositTotal[Player] := Game.DepositTotal[Player] + Value
    end
  end;
  Scale := Game.PlayerScale[Player];
  Game.DepositRate := NextRate;
  Game.BorrowRate := NextRate;
  if Game.DepositRate > 40 then
    Game.DepositRate := RandomOneThrough(9) + 30;
  if Random < 0.7 then
    UpdatePropertyQuotes;
  if Random < 0.75 then
    UpdateMarketParameters;
  Month := Game.Month;
  Game.LandHistory[Month] := Game.LandPrice;
  Game.OilHistory[Month] := Game.OilPrice;
  Sound(Month * 100);
  Delay(100);
  NoSound
end;

{ Refresh the active player's date, balances, fees, rates, and business
  status. }
procedure DrawHud;
var
  Player, DayOfWeek, Row: Byte;
  Day, Month, Year: Word;
begin
  Player := Game.CurrentPlayer;
  Day := Game.Day;
  Month := Game.Month;
  Year := Game.Year;
  DayOfWeek := Game.Weekday;
  TextBackground(3);
  TextColor(0);
  GotoXY(6, 3);
  Write(TodayCaption, Day:2, '-',
    InitialData.MonthNames[Month], '-', Year);
  if DayOfWeek < 6 then
    TextColor(5)
  else
    TextColor(4);
  WriteAt(InitialData.WeekdayNames[DayOfWeek], 10, 4);
  if Day mod 7 = 0 then
    for Row := 3 to 6 do
    begin
      Game.SecondaryIndex := Row;
      WriteAt(HudBlankLine, 52, Row)
    end;
  WriteAmountAt(3, AccountBalanceCaption, Game.Cash[Player]);
  WriteAmountAt(4, DebtsCaption, Game.DebtTotal[Player]);
  WriteAmountAt(5, LoansCaption, Game.DepositTotal[Player]);
  WriteAmountAt(6, ProfitCaption,
    Game.Cash[Player] - Game.OpeningCash);
  WriteAt(HudSeparator, 36, 7);
  WriteAt(HouseFeeCaption, 37, 8);
  Write(Game.HouseFeeRate * 100.0:2:1, '%');
  WriteAt(LandFeeCaption, 37, 9);
  Write(Game.LandFeeRate * 100.0:2:1, '%');
  WriteAt(CreditInterestCaption, 4, 9);
  Write(Game.BorrowRate:4);
  WriteAt(LoanInterestCaption, 4, 10);
  Write(Game.DepositRate:4);
  WriteAt(IncomeTaxCaption, 4, 11);
  Write(Game.IncomeTaxPercent:2:0);
  WriteAt(BusinessStatusCaption, 4, 12);
  Write(Game.PlayerScale[Player]:5:0);
  TextBackground(1);
  TextColor(2)
end;

{ Return the month length using the recovered calendar, not the full
  Gregorian leap-year rule. }
function DaysInGameMonth(Month, Year: Word): Word;
begin
  { Preserve the original calendar's year-modulo-four leap rule. }
  case Month of
    2:
      if Year mod 4 = 0 then
        DaysInGameMonth := 29
      else
        DaysInGameMonth := 28;
    4, 6, 9, 11: DaysInGameMonth := 30
  else
    DaysInGameMonth := 31
  end
end;

{ Advance one game day; return False if bankruptcy interrupts command
  polling. }
function AdvanceFinancialDay: Boolean;
var
  Player: Byte;
  Month, Day: Word;
  Amount, BaseAmount: Real;
begin
  { Recovered financial/calendar portion of 0000:11C9. }
  AdvanceFinancialDay := True;
  Game.CurrentScore := CalculateScore;
  Game.PreviousSecond := Game.ClockSecond;
  Game.Day := Game.Day + 1;
  Inc(Game.Weekday);
  if Game.Weekday = 8 then
    Game.Weekday := 1;
  if Game.HospitalDays[Game.CurrentPlayer] = 1 then
  begin
    Amount := Game.DepositTotal[Game.CurrentPlayer] / 100000.0;
    BaseAmount := Game.Cash[Game.CurrentPlayer] / 1000.0;
    BaseAmount := BaseAmount + Amount;
    ChangeCash(BaseAmount, -20.0, -1.0);
    Game.LastKey := Ord(GameDialog(MedicalBillTitle,
      TreatmentCost + FormatCash(Game.RandomAmount, True)))
  end;
  if Game.HospitalDays[Game.CurrentPlayer] > 0 then
    Game.HospitalDays[Game.CurrentPlayer] := Game.HospitalDays[Game.CurrentPlayer] - 1;
  if Game.Day >
     DaysInGameMonth(Game.Month, Game.Year) then
    AdvanceMonth;

  Player := CurrentPlayer;
  Month := Game.Month;
  Day := Game.Day;
  if Game.LoanDueDays[Month, Player] = Day then
  begin
    Amount := Game.LoanPrincipal[Month, Player];
    Game.Cash[Player] := Game.Cash[Player] - Amount;
    Game.DebtTotal[Player] := Game.DebtTotal[Player] - Amount;
    Game.LoanPrincipal[Month, Player] := 0.0;
    Game.LoanDueDays[Month, Player] := 0;
    if Game.Cash[Player] < 0.0 then
    begin
      Bankruptcy;
      AdvanceFinancialDay := False;
      Exit
    end
  end;
  if Game.DepositDueDays[Month, Player] = Day then
  begin
    Amount := Game.DepositPrincipal[Month, Player];
    Game.Cash[Player] := Game.Cash[Player] + Amount;
    Game.DepositTotal[Player] := Game.DepositTotal[Player] - Amount;
    Game.DepositPrincipal[Month, Player] := 0.0;
    Game.DepositDueDays[Month, Player] := 0
  end;
  DrawHud;
  { The unrecovered daily story/minigame dispatcher is not called here. }
  if Game.Cash[Game.CurrentPlayer] < 0.0 then
  begin
    Bankruptcy;
    AdvanceFinancialDay := False
  end
end;

{ Advance days at the selected real-time pace until a key is waiting or
  bankruptcy interrupts. }
procedure WaitForCommand;
var
  Second, Pace: Word;
begin
  repeat
    ReadGameClock;
    Second := Game.ClockSecond;
    Pace := Game.PaceSeconds;
    { Pace is 1 or 2 seconds per game day. PreviousSecond prevents repeated
      advances within the same clock second. }
    if ((Second mod Pace) = 0) and
       (Second <> Game.PreviousSecond) then
      if not AdvanceFinancialDay then
        Exit
  { Leave the waiting key buffered: RunGame consumes and dispatches it. }
  until KeyPressed
end;

{ Animate the pause screen, consume the resume key, and exclude counted
  pause time from scoring. }
procedure PauseScreen;
var
  Image: TScreenImage;
  Seconds, Cell, SegmentValue: Word;
  Background, Attribute: Byte;
begin
  { 0000:57B9. }
  SaveScreen(Image);
  TextBackground(0);
  Game.PreviousSecond := 0;
  Seconds := 0;
  Background := Random(8);
  Attribute := Random(16) + Background * 16;
  Game.LastKey := Ord(PauseGlyphs[Random(2)]);
  repeat
    ReadGameClock;
    if Game.ClockSecond <> Game.PreviousSecond then
    begin
      Game.PreviousSecond := Game.ClockSecond;
      Inc(Seconds)
    end;
    Cell := Random(2000) + 1;
    if Random < 0.002 then
    begin
      Background := Random(8);
      Attribute := Random(16) + Background * 16
    end;
    if Random < 0.002 then
      Game.LastKey := Ord(PauseGlyphs[Random(2)]);
    SegmentValue := ScreenSegment;
    Mem[SegmentValue:Word(Cell * 2 - 1)] := Attribute;
    Mem[SegmentValue:Word(Cell * 2 - 2)] := Game.LastKey;
    TextColor(15);
    WriteAt(PauseGameTitle, 28, 10);
    TextColor($8F);
    WriteAt(PauseCaption, 32, 12);
    TextColor(14);
    Write(Seconds)
  until KeyPressed;
  Game.LastKey := Ord(ReadGameKey);
  { Shift only the scoring origin; pausing does not advance the game
    calendar. }
  Game.GameStartSeconds := Game.GameStartSeconds + Seconds;
  TextColor(14);
  TextBackground(1);
  RestoreScreen(Image)
end;

end.
