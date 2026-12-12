unit ComShare;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComTime, ComFX, ComScore;

procedure NextPlayer;
procedure DeniedService;
procedure ShowScores(YearIndex: Byte);
procedure Bankruptcy;

implementation

{ Select the next active player and announce the change; end play when no
  active players remain. }
procedure NextPlayer;
var
  Changed: Boolean;
  Player: Byte;
begin
  { 0DB6:148B. }
  if AllPlayersRetired then
  begin
    if Game.ExitRequested <> 0 then
      Exit;
    Game.LastKey := Ord(GameDialog(GameOverTitle,
      AllPlayersBankrupt));
    SpiralRestore;
    Halt(1)
  end;
  Changed := SelectNextActivePlayer;
  if Changed and (Game.PlayerCount > 1) then
  begin
    Player := Game.CurrentPlayer;
    Game.LastKey := Ord(GameDialog(NextPlayerTitle,
      ReadPlayerName(Player) + NextPlayerMessage))
  end
end;

{ Show the recovered randomized status-based refusal, including a car
  description when required. }
procedure DeniedService;
var
  Index, Player: Byte;
  Suffix: string;
begin
  { 0DB6:15E3. }
  Index := RandomOneThrough(5);
  Player := Game.CurrentPlayer;
  if Index = 3 then
    Suffix := InitialData.CarNames[Game.PlayerCars[Player]]
  else
    Suffix := '';
  Game.Scratch := Suffix;
  Game.LastKey := Ord(GameDialog(DeniedServiceTitle,
    InitialData.DeniedServiceMessages[Index] + Suffix));
  Game.LastKey := Ord(GameDialog(DeniedExchangeTitle,
    DeniedServiceApology))
end;

{ Display one year's ranking, highlight the current inserted score, then
  restore the game screen. }
procedure ShowScores(YearIndex: Byte);
var
  YearText: string;
  Entry: TScoreRecord;
  Row: Byte;
  Selected: Boolean;
begin
  { 0DB6:40CB. }
  Move(Mem[$B800:0], Game.WorkingScreen, 4000);
  Str(Word(YearIndex) + 2000:4, YearText);
  Game.Scratch := YearText;
  DrawBox(3, 2, 78, 21, HighScoresTitlePrefix +
    YearText + HighScoresTitleSuffix);
  TextColor(15);
  Writeln(HighScoresColumns);
  TextColor(14);
  Writeln(HighScoresSeparator);
  for Row := 1 to 15 do
  begin
    Game.LoopIndex := Row;
    Selected := (Game.SelectedScore = Row) and
      (Integer(YearIndex) = Integer(Game.YearIndex) - 1);
    GetScore(Row, Entry);
    if Selected then
      TextColor(4)
    else
      TextColor(3);
    Write(Entry.Name:10);
    if not Selected then
      TextColor(2);
    Write(FormatCash(Entry.Cash, False):13);
    Write(FormatCash(Entry.Land, False):13);
    Write(FormatCash(Entry.Oil, False):13);
    if not Selected then
      TextColor(14);
    Write(FormatElapsed(Entry.Duration):9);
    if not Selected then
      TextColor(7);
    Write(Entry.DateText:9);
    TextColor(15);
    Writeln(Entry.Points:6)
  end;
  if Game.SoundEnabled <> 0 then
  begin
    PlayNote(2, 1, 2);
    PlayNote(2, 3, 2);
    PlayNote(2, 5, 4);
    Delay(200);
    PlayNote(3, 1, 8);
    PlayNote(3, 5, 2);
    PlayNote(3, 3, 2);
    PlayNote(3, 1, 4);
    Delay(200);
    PlayNote(2, 1, 8)
  end;
  Game.LastKey := Ord(ReadGameKey);
  if Game.LastKey = Ord(' ') then
    Game.LastKey := Ord(GameDialog(ScoringRulesTitle,
      ScoringRulesMessage));
  Move(Game.WorkingScreen, Mem[$B800:0], 4000)
end;

{ Liquidate assets in the original order; resume if cash becomes positive,
  otherwise retire or end play. }
procedure Bankruptcy;
var
  Player, Month, PreviousPlayer: Byte;
  Discount, Amount, PercentValue, Remaining: Real;
  DiscountText: string;

  { Read the cash balance of the player captured by the enclosing bankruptcy
    routine. }
  function CurrentCash: Real;
  begin
    CurrentCash := Game.Cash[Player]
  end;

  { Credit liquidation proceeds to that captured player's cash balance. }
  procedure AddCash(Value: Real);
  begin
    Game.Cash[Player] := CurrentCash + Value
  end;

  { Announce successful debt recovery and restore the saved game screen. }
  procedure RecoveredFromDebt;
  begin
    { Nested routine 0DB6:4599. }
    Game.LastKey := Ord(GameDialog(DebtRecoveryTitle,
      DebtRecoveryMessage));
    Move(Game.WorkingScreen, Mem[$B800:0], 4000)
  end;

  { Liquidate the supplied commodity toward the debt and retain any positive
    remainder. }
  procedure SellHolding(var Holdings: TPlayerAmounts; MarketPrice: Real;
    Heading, UnitCaption: string);
  var
    Price, Quantity, Proceeds, Holding: Real;
  begin
    Price := MarketPrice / Discount;
    Holding := Holdings[Player];
    Proceeds := Holding * Price;
    Game.RandomAmount := Proceeds;
    Quantity := Holding;
    if Abs(CurrentCash) < Proceeds then
    begin
      { The extra unit aims to leave positive cash; this is the recovered
        Real-valued rule, not integer rounding. }
      Quantity := Abs(CurrentCash) / Price + 1.0;
      Proceeds := Quantity * Price;
      Game.RandomAmount := Proceeds
    end;
    Remaining := Holding - Quantity;
    if Remaining < 0.0 then
      Remaining := 0.0;
    Holdings[Player] := Remaining;
    AddCash(Proceeds);
    Writeln(Heading, FormatCash(Quantity, False),
      UnitCaption, FormatCash(Price, True),
      LiquidationProceedsCaption, FormatCash(Proceeds, True));
    PauseSeconds(2)
  end;

begin
  { 0DB6:4796. }
  Player := Game.CurrentPlayer;
  Game.LastKey := Ord(GameDialog(BankruptcyTitle,
    BankruptcyDebtPrefix + FormatCash(CurrentCash, True)));
  Discount := Random(2) + 2;
  Str(Discount:1:2, DiscountText);
  Game.Scratch := DiscountText;
  Game.LastKey := Ord(GameDialog(BailiffTitle,
    LiquidationDiscountPrefix + DiscountText + LiquidationDiscountSuffix));
  Move(Mem[$B800:0], Game.WorkingScreen, 4000);
  DrawBox(12, 12, 68, 21, LiquidationTitle);
  TextColor(0);

  { Liquidation order is car, house, oil, land, then discounted deposits.
    Recovery requires strictly positive cash, not merely zero. }
  Amount := Trunc(Game.CarValue / Discount);
  Game.CarValue := Amount;
  Writeln(LiquidationCarCaption,
    InitialData.CarNames[Game.PlayerCars[Player]],
    LiquidationCarDivider, FormatCash(Amount, True));
  PauseSeconds(2);
  AddCash(Amount);
  Game.CarValue := 0.0;
  if CurrentCash > 0.0 then
  begin
    RecoveredFromDebt;
    Exit
  end;

  Amount := Trunc(Game.HouseValue / Discount);
  Game.HouseValue := Amount;
  Writeln(LiquidationHouseCaption, Game.PlayerRooms[Player],
    LiquidationHouseDivider, FormatCash(Amount, True));
  PauseSeconds(2);
  AddCash(Amount);
  Game.HouseValue := 0.0;
  if CurrentCash > 0.0 then
  begin
    RecoveredFromDebt;
    Exit
  end;

  SellHolding(Game.Oil, Game.OilPrice, LiquidationOilCaption, LiquidationOilUnit);
  if CurrentCash > 0.0 then
  begin
    RecoveredFromDebt;
    Exit
  end;
  SellHolding(Game.Land, Game.LandPrice, LiquidationLandCaption, LiquidationLandUnit);
  if CurrentCash > 0.0 then
  begin
    RecoveredFromDebt;
    Exit
  end;

  { Only 30..59 percent of deposits is recovered here; all monthly deposit
    principal is then cleared. }
  PercentValue := Random(30) + 30;
  Game.RandomAmount := PercentValue;
  Amount := Game.DepositTotal[Player] * PercentValue;
  Amount := Amount / 100.0;
  Game.DepositTotal[Player] := Amount;
  if Amount > 0.0 then
  begin
    Writeln(LiquidationDebtCaption, PercentValue:2:0,
      LiquidationDebtSuffix, FormatCash(Amount, True));
    AddCash(Amount);
    Game.DepositTotal[Player] := 0.0;
    for Month := 1 to 12 do
    begin
      Game.SecondaryIndex := Month;
      Game.DepositPrincipal[Month, Player] := 0.0
    end
  end;
  if CurrentCash > 0.0 then
  begin
    RecoveredFromDebt;
    Exit
  end;

  Writeln(LiquidationSeparator);
  Writeln(RemainingDebtCaption, FormatCash(Abs(CurrentCash), True));
  if Game.SoundEnabled <> 0 then
  begin
    PlayNote(1, 5, 10);
    Delay(100);
    PlayNote(1, 5, 10);
    Delay(50);
    PlayNote(1, 5, 3);
    Delay(50);
    PlayNote(1, 5, 7);
    Delay(200);
    PlayNote(1, 8, 10);
    Delay(200);
    PlayNote(1, 7, 3);
    Delay(50);
    PlayNote(1, 7, 7);
    Delay(100);
    PlayNote(1, 5, 3);
    Delay(50);
    PlayNote(1, 5, 7);
    Delay(100);
    PlayNote(1, 5, 3);
    Delay(50);
    PlayNote(1, 5, 7);
    Delay(800)
  end;
  Game.LastKey := Ord(GameDialog(FarewellTitlePrefix +
    ReadPlayerName(Player), FarewellMessage));
  Move(Game.WorkingScreen, Mem[$B800:0], 4000);
  if Game.PlayerCount = 1 then
  begin
    ShowScores(Game.YearIndex);
    Window(1, 1, 80, 25);
    SpiralRestore;
    Halt(1)
  end
  else
  begin
    Game.Retired[Player] := 1;
    PreviousPlayer := Player;
    Game.SecondaryIndex := PreviousPlayer;
    NextPlayer;
    Game.Month := 1;
    Game.Day := 1;
    if Game.CurrentPlayer < PreviousPlayer then
      Game.Year := Game.Year + 1
  end
end;

end.
