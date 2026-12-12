unit ComTrade;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime, ComShare;

procedure NoMoneyMessage;
function HolidayNotice: Boolean;
procedure BrokenCar;
procedure NoCarMessage(Destination: string);
procedure UnavailableMessage;
procedure BankMenu;
procedure PropertyMenu;
procedure Secretary;

implementation

{ Display the standard insufficient-cash dialog and remember the
  acknowledgement key. }
procedure NoMoneyMessage;
begin
  { 0000:0021. }
  Game.LastKey := Ord(GameDialog(ApologyTitle, NotEnoughMoney))
end;

{ Report a supported public holiday and return True when it blocks service. }
function HolidayNotice: Boolean;
var
  Holiday: Byte;
  Month, Day: Word;
begin
  { 0000:0052. }
  Holiday := 0;
  Month := Game.Month;
  Day := Game.Day;
  if Month = 1 then
    case Day of
      1: Holiday := 1;
      7: Holiday := 2
    end
  else if (Month = 3) and (Day = 8) then
    Holiday := 3;
  Game.RandomIndex := Holiday;
  if Holiday <> 0 then
    Game.LastKey := Ord(GameDialog(HolidayTitle,
      HolidayGreetingPrefix + InitialData.HolidayGreetings[Holiday]));
  HolidayNotice := Holiday <> 0
end;

{ Show the car-breakdown dialog and, on the first failure of this tier,
  reduce its value and remove ownership. }
procedure BrokenCar;
var
  Player, Car, State: Byte;
  Value, Divisor: Real;
begin
  { 0000:1B21. }
  Player := Game.CurrentPlayer;
  Car := Game.PlayerCars[Player];
  State := Game.CarBroken[Car];
  Game.LastKey := Ord(GameDialog(MechanicTitle,
    CarBreakdownPrefix + InitialData.CarBreakdownEndings[State] +
    CarBreakdownSuffix));
  if State = 0 then
  begin
    Divisor := Random * 16.0 + 4.0;
    Value := Game.CarValue / Divisor;
    Game.CarValue := Value;
    Game.CarQuotes[Car] := Value;
    Game.CarBroken[Car] := 1;
    Game.PlayerCars[Player] := 0;
    Game.LastKey := Ord(GameDialog(MechanicTitle,
      BrokenCarResale))
  end
end;

{ Explain that the requested destination cannot be reached without a car. }
procedure NoCarMessage(Destination: string);
begin
  { 0000:1C73. }
  Game.LastKey := Ord(GameDialog(SecretaryTitle,
    NoCarPrefix + Destination + NoCarSuffix))
end;

{ Explain that the player must finish medical treatment before using the
  service. }
procedure UnavailableMessage;
begin
  { 0000:1D0D. }
  Game.LastKey := Ord(GameDialog(DoctorTitle,
    MustFinishTreatment))
end;

{ Show monthly bank balances and arrange borrowing or deposits after the
  service-access checks. }
procedure BankMenu;
var
  Player, Index, Car: Byte;
  MaturityMonth: Word;
  Rate, Extra, Count: Word;
  Amount, Cash, Probability: Real;
  Key: Char;
  Valid: Boolean;

  { Read a term of one to eleven months and wrap its maturity month into the
    range 1..12. }
  procedure ChooseMaturity;
  begin
    { Nested routine 0000:1D4B. }
    GotoXY(1, 8);
    ClrEol;
    Write(MaturityPrompt);
    MaturityMonth := ReadIntegerRange(1, 11) + Game.Month;
    if MaturityMonth > 12 then
      MaturityMonth := MaturityMonth - 12
  end;

  { Set a previously empty maturity bucket's due day, retaining an existing
    bucket's date. }
  procedure SetDueDay(var DueDays: TMaturityDays);
  var
    Day: Word;
  begin
    { A month/player bucket keeps its first due day when later transactions
      add to it. Zero means no maturity is scheduled. }
    if DueDays[MaturityMonth, Player] = 0 then
    begin
      Day := Game.Day;
      { February maturities are capped at day 28 even in leap years. }
      if (Day < 29) or (MaturityMonth <> 2) then
        DueDays[MaturityMonth, Player] := Day - 1
      else
        DueDays[MaturityMonth, Player] := 28
    end
  end;

begin
  { 0000:1F4C, including the continuation at 0000:1FB4. }
  Player := Game.CurrentPlayer;
  DrawBox(5, 10, 75, 20, BankTitle);
  for Index := 1 to 6 do
  begin
    Game.LoopIndex := Index;
    Write(Index:10)
  end;
  Writeln;
  TextColor(7);
  Write(DepositRowPrefix);
  for Index := 1 to 6 do
  begin
    Game.LoopIndex := Index;
    Write(Game.DepositPrincipal[Index, Player]:10:0)
  end;
  Writeln;
  Write(DepositRowPrefix);
  for Index := 7 to 12 do
  begin
    Game.LoopIndex := Index;
    Write(Game.DepositPrincipal[Index, Player]:10:0)
  end;
  Writeln;
  TextColor(3);
  Write(LoanRowPrefix);
  for Index := 1 to 6 do
  begin
    Game.LoopIndex := Index;
    Write(Game.LoanPrincipal[Index, Player]:10:0)
  end;
  Writeln;
  Write(LoanRowPrefix);
  for Index := 7 to 12 do
  begin
    Game.LoopIndex := Index;
    Write(Game.LoanPrincipal[Index, Player]:10:0)
  end;
  Writeln;
  Writeln(BankSeparator);
  Key := ReadGameKey;
  Game.LastKey := Ord(Key);
  if Key = #27 then
    Exit;
  if Game.HospitalDays[Player] <> 0 then
  begin
    UnavailableMessage;
    Exit
  end;
  if Game.Day = 1 then
  begin
    Game.LastKey := Ord(GameDialog(BankApologyTitle,
      BankClosedOnFirst));
    Exit
  end;
  if Game.Weekday = 7 then
  begin
    Game.LastKey := Ord(GameDialog(BankApologyTitle,
      BankClosedOnSunday));
    Exit
  end;
  if HolidayNotice then
    Exit;
  Car := Game.PlayerCars[Player];
  if Car = 0 then
  begin
    NoCarMessage(BankDestination);
    Exit
  end;
  Probability := 0.01 / (Sqr(Integer(Car)) + 1);
  if (Random < Probability) or (Game.CarBroken[Car] <> 0) then
  begin
    BrokenCar;
    Exit
  end;
  repeat
    Key := GameDialog(BankActionTitle, BankActionPrompt);
    if Key = 'Y' then
      Key := '1';
    if Key = 'N' then
      Key := '0';
    Game.LastKey := Ord(Key)
  until (Key in BankActionKeys);
  if Key = #27 then
    Exit;
  if Key = '1' then
  begin
    Cash := Game.Cash[Player];
    if (Game.Land[Player] <
        Game.PlayerScale[Player]) and (Cash > 50000.0) then
    begin
      Game.LastKey := Ord(GameDialog(LoanRefusedTitle,
        InsufficientLoanSecurity));
      Exit
    end;
    repeat
      GotoXY(1, 7);
      ClrEol;
      Write(BorrowAmountPrompt);
      Amount := ReadRealRange(1.0, 1.0E29);
      Game.RandomAmount := Amount;
      Valid := Game.Cash[Player] * 2.0 > Amount;
      if not Valid then
        Write(BorrowAmountTooLarge)
    until Valid;
    Game.Cash[Player] := Game.Cash[Player] + Amount;
    Game.DebtTotal[Player] := Game.DebtTotal[Player] + Amount;
    ChooseMaturity;
    SetDueDay(Game.LoanDueDays);
    Game.LoanPrincipal[MaturityMonth, Player] := Game.LoanPrincipal[MaturityMonth, Player] + Amount;
    { The bucket stores only the low rate byte; the displayed Word rate can
      be larger. A new loan replaces the whole bucket's rate. }
    Game.LoanRates[MaturityMonth, Player] := Lo(Game.BorrowRate);
    Rate := Game.BorrowRate;
    Count := Game.ExtraCreditCount;
    Extra := Random(Count * Rate);
    Game.BorrowRate := (Rate div 2) * Count + Rate + Extra;
    Inc(Game.ExtraCreditCount)
  end
  else if Key = '0' then
  begin
    repeat
      GotoXY(1, 7);
      ClrEol;
      Write(DepositAmountPrompt);
      Amount := ReadRealRange(1.0, 1.0E29);
      Game.RandomAmount := Amount;
      Valid := Game.Cash[Player] > Amount;
      if not Valid then
        NoMoneyMessage
    until Valid;
    ChooseMaturity;
    SetDueDay(Game.DepositDueDays);
    Game.DepositPrincipal[MaturityMonth, Player] := Game.DepositPrincipal[MaturityMonth, Player] + Amount;
    Game.Cash[Player] := Game.Cash[Player] - Amount;
    Game.DepositTotal[Player] := Game.DepositTotal[Player] + Amount;
    Game.DepositRates[MaturityMonth, Player] := Lo(Game.DepositRate)
  end
end;

{ Trade in a car or house toward a selected tier and offer optional
  insurance. }
procedure PropertyMenu;
var
  Player, Index, Maximum, Selected: Byte;
  Column, Row, OldColumn, OldRow: Byte;
  Key: Char;
  Price, Available, Premium, RandomPart: Real;
  Accepted: Boolean;

  { Redraw the car name or room-count label at the enclosing property
    selector's coordinates. }
  procedure DrawChoice(AColumn, ARow: Byte);
  begin
    if AColumn = 4 then
      WriteAt(InitialData.CarNames[ARow - 2], AColumn, ARow)
    else
      WriteAt(RoomCountSuffix, AColumn, ARow)
  end;

begin
  { 0000:298C. }
  Player := Game.CurrentPlayer;
  Maximum := Game.QuoteCount;
  DrawBox(15, 17 - Maximum, 65, 22, PropertyMarketTitle);
  ClrScr;
  TextColor(5);
  Writeln(PropertyColumns);
  Writeln(PropertySeparator);
  TextColor(14);
  for Index := 1 to Maximum do
  begin
    Game.LoopIndex := Index;
    Write(Index, PropertyNumberSuffix,
      InitialData.CarNames[Index], '-');
    Write(Game.CarQuotes[Index]:6:0);
    Write(PropertyColumnDivider, Index, RoomCountSuffix);
    Writeln(Game.HouseQuotes[Index]:7:0)
  end;
  TextColor(4);
  Writeln;
  Write(PropertySelectionHelp);
  if Game.HospitalDays[Player] <> 0 then
  begin
    UnavailableMessage;
    Exit
  end;
  Column := 4;
  Row := 3;
  repeat
    TextBackground(15);
    TextColor(0);
    DrawChoice(Column, Row);
    OldColumn := Column;
    OldRow := Row;
    Game.PreviousColumn := OldColumn;
    Game.PreviousRow := OldRow;
    Key := ReadGameKey;
    Game.LastKey := Ord(Key);
    case Ord(Key) of
      $C8: if Row > 3 then Dec(Row);
      $D0: if Row < Maximum + 2 then Inc(Row);
      $CB: if Column = 31 then Column := 4;
      $CD: if Column = 4 then Column := 31;
      27: Exit
    end;
    if (Row <> OldRow) or (Column <> OldColumn) then
    begin
      TextBackground(1);
      TextColor(14);
      DrawChoice(OldColumn, OldRow)
    end
  until Key = #13;
  Selected := Row - 2;
  if Column = 4 then
  begin
    if Game.CarBroken[Selected] <> 0 then
    begin
      Game.LastKey := Ord(GameDialog(BrokenCarTitle,
        SelectedCarBroken));
      Exit
    end;
    Available := Game.Cash[Player] + Game.CarValue;
    Price := Game.CarQuotes[Selected];
    if Price >= Available then
    begin
      NoMoneyMessage;
      Exit
    end;
    Game.PlayerCars[Player] := Selected;
    Game.Cash[Player] := Available;
    Game.CarValue := Price;
    Game.Cash[Player] := Game.Cash[Player] - Price
  end
  else
  begin
    { The original stores the room count before the affordability test. }
    Game.PlayerRooms[Player] := Selected;
    Available := Game.Cash[Player] + Game.HouseValue;
    Price := Game.HouseQuotes[Selected];
    if Price >= Available then
    begin
      NoMoneyMessage;
      Exit
    end;
    Game.Cash[Player] := Available;
    Game.HouseValue := Price;
    Game.Cash[Player] := Game.Cash[Player] - Price
  end;
  RandomPart := Price / 4.0;
  RandomPart := Random * RandomPart;
  Premium := Price / 10.0;
  Premium := Premium + RandomPart;
  if Column = 4 then
  begin
    Game.CarInsurancePercent := Byte(Trunc(100.0 * Premium / Price + 70.0));
    Key := GameDialog(InsuranceTitle,
      CarInsurancePrompt + FormatCash(Premium, True) + InsuranceConfirmation);
    Accepted := (Key in InsuranceAcceptKeys);
    Game.CarInsuranceSelected := Ord(Accepted)
  end
  else
  begin
    Game.HouseInsurancePercent := Byte(Trunc(100.0 * Premium / Price + 70.0));
    Key := GameDialog(InsuranceTitle,
      HouseInsurancePrompt + FormatCash(Premium, True) + InsuranceConfirmation);
    Accepted := (Key in InsuranceAcceptKeys);
    Game.HouseInsuranceSelected := Ord(Accepted)
  end;
  { The recovered rule tests both stored insurance flags, not just
    acceptance of the current offer. }
  if (Game.HouseInsuranceSelected <> 0) or (Game.CarInsuranceSelected <> 0) then
    Game.Cash[Player] := Game.Cash[Player] - Premium;
  if Game.Cash[Player] < 0.0 then
    Bankruptcy
end;

{ Report oil needs, this month's maturities, treatment and birthday details,
  and cumulative trade totals. }
procedure Secretary;
var
  Player, Days: Byte;
  Month, DueDay: Word;
  Ending: string;
begin
  { 0000:5294. }
  Player := Game.CurrentPlayer;
  Month := Game.Month;
  DrawBox(8, 9, 72, 19, SecretaryReportTitle);
  ClrScr;
  TextColor(3);
  Write(EnergyUsePrefix);
  if (Month in WinterMonths) then
    Write(HouseHeatingUse);
  Writeln(EnergyUseDescription);
  Writeln(RequiredOilPrefix, Game.OilConsumption:3:0, OilBarrelsSuffix);
  DueDay := Game.DepositDueDays[Month, Player];
  if DueDay <> 0 then
    Writeln(LoanRepaymentNotice, DueDay, DueDaySuffix);
  DueDay := Game.LoanDueDays[Month, Player];
  if DueDay <> 0 then
    Writeln(DebtRepaymentNotice, DueDay, DueDaySuffix);
  if Game.CourtCasePending[Player] <> 0 then
    Writeln(PendingCourtCase);
  Writeln(BirthdayCaption, Game.BirthdayDays[Player], '-',
    Game.BirthdayMonths[Player]);
  Days := Game.HospitalDays[Player];
  if Days <> 0 then
  begin
    Write(RemainingTreatmentPrefix, Days);
    Ending := Game.Scratch;
    if Days in [1, 21, 31] then
      Ending := TreatmentOneDay
    else if (Days in [2..4]) or (Days in [22..24]) then
      Ending := TreatmentFewDays
    else if (Days in [5..20]) or (Days in [25..30]) then
      Ending := TreatmentManyDays;
    Game.Scratch := Ending;
    Writeln(Ending)
  end;
  Writeln(SecretarySeparator);
  TextColor(0);
  Writeln(TradingSummaryColumns);
  Writeln(OilSummaryCaption,
    FormatCash(Game.OilBought[Player], False):14,
    FormatCash(Game.OilSold[Player], False):14,
    FormatCash(Game.OilTradingBalance[Player], True):15);
  Writeln(LandSummaryCaption,
    FormatCash(Game.LandBought[Player], False):14,
    FormatCash(Game.LandSold[Player], False):14,
    FormatCash(Game.LandTradingBalance[Player], True):15);
  Game.LastKey := Ord(ReadGameKey)
end;

end.
