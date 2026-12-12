unit ComExch;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, GameText, Crt, Recover, ComUI, ComShare, ComTrade;

procedure ExchangeMenu;
procedure HouseholdMenu;
procedure PanicCalmed;

implementation

{ Reject exchange access when the current player's car tier is too low for
  their business status. }
function CarStatusAllowed: Boolean;
var
  Player: Byte;
  Threshold: Real;
begin
  Player := Game.CurrentPlayer;
  Threshold := Game.PlayerScale[Player] / 38.0 - 1.0;
  CarStatusAllowed := True;
  if (LongInt(Game.PlayerCars[Player]) < Trunc(Threshold)) and
     (Threshold < 8.0) then
  begin
    DeniedService;
    CarStatusAllowed := False
  end
end;

{ Acknowledge the cancelled panic trade and mark the exchange unavailable. }
procedure PanicCalmed;
begin
  { 0000:31B5. }
  Game.LastKey := Ord(GameDialog(PanicCalmedTitle, PanicCalmedMessage));
  { Despite this routine's name, 1 blocks exchange access; month rollover
    clears it. }
  Game.MarketPanic := 1
end;

{ Buy oil when IsOil is True, otherwise land; apply panic repricing and
  update cash, holdings, and trade totals. }
procedure BuyHolding(IsOil: Boolean);
var
  Player: Byte;
  QuantityBase: PPlayerAmounts;
  QuoteAddress: PGameReal;
  HistoryBase: PMonthAmounts;
  QuantityLedger, MoneyLedger: PPlayerAmounts;
  Prompt, UpdateText: string;
  Quantity, Cost, Quote, Cash, HalfAvailable, Threshold: Real;
  RandomPart, Trigger, Factor, Maximum: Real;
  FactorText: string;
  Key: Char;
begin
  Player := Game.CurrentPlayer;
  if IsOil then
  begin
    QuantityBase := @Game.Oil;
    QuoteAddress := @Game.OilPrice;
    HistoryBase := @Game.OilHistory;
    QuantityLedger := @Game.OilBought;
    MoneyLedger := @Game.OilTradingBalance;
    Prompt := BuyOilPrompt;
    UpdateText := OilPriceRise;
    Maximum := 1.0E28
  end
  else
  begin
    QuantityBase := @Game.Land;
    QuoteAddress := @Game.LandPrice;
    HistoryBase := @Game.LandHistory;
    QuantityLedger := @Game.LandBought;
    MoneyLedger := @Game.LandTradingBalance;
    Prompt := BuyLandPrompt;
    UpdateText := LandPriceRise;
    Maximum := 1.0E27
  end;
  Write(Prompt);
  Quantity := ReadRealRange(1.0, Maximum);
  Game.RandomAmount := Quantity;
  Quote := QuoteAddress^;
  Cost := Quote * Quantity;
  Cash := Game.Cash[Player];
  if Cash < Cost then
  begin
    NoMoneyMessage;
    Exit
  end;
  HalfAvailable := Cash / Quote;
  HalfAvailable := HalfAvailable / 2.0;
  RandomPart := Random * HalfAvailable;
  HalfAvailable := Cash / Quote;
  HalfAvailable := HalfAvailable / 2.0;
  Threshold := HalfAvailable + RandomPart;
  Game.TradeThreshold := Threshold;
  if Quantity > Threshold then
  begin
    if IsOil then
      Trigger := Random * 500000.0 + 100000.0
    else
      Trigger := Random(10000) + 2000;
    if Trigger < Quantity then
    begin
      Game.LastKey := Ord(GameDialog(BuyBrokerTitle,
        BuyingCausedPanic));
      if IsOil then
        Factor := Random * 3.0 + 2.0
      else
        Factor := Random * 2.1 + 2.0;
      Game.TradeThreshold := Factor;
      Str(Factor:1:2, FactorText);
      Game.Scratch := FactorText;
      Quote := QuoteAddress^ * Factor;
      QuoteAddress^ := Quote;
      HistoryBase^[Game.Month] := Quote;
      Game.LastKey := Ord(GameDialog(BuyBrokerTitle,
        UpdateText + FactorText + PriceChangeSuffix +
        FormatCash(Quote, True)));
      Cost := Quote * Quantity;
      if Game.Cash[Player] < Cost then
      begin
        NoMoneyMessage;
        Key := '0';
        Game.LastKey := Ord(Key)
      end
      else
        Key := GameDialog(BuyBrokerTitle, ConfirmHoldingPurchase);
      if not (Key in PurchaseAcceptKeys) then
      begin
        PanicCalmed;
        { Refusal halves the already-raised quote; it does not restore the
          pre-panic quote. }
        Quote := QuoteAddress^ / 2.0;
        QuoteAddress^ := Quote;
        HistoryBase^[Game.Month] := Quote;
        Exit
      end
    end
  end;
  Cost := Quantity * QuoteAddress^;
  Game.Cash[Player] := Game.Cash[Player] - Cost;
  QuantityBase^[Player] := QuantityBase^[Player] + Quantity;
  QuantityLedger^[Player] := QuantityLedger^[Player] + Quantity;
  MoneyLedger^[Player] := MoneyLedger^[Player] -
    Quantity * QuoteAddress^
end;

{ Display quote history, check exchange access, and dispatch an oil or land
  purchase. }
procedure ExchangeMenu;
var
  Player, Car, Index, Month: Byte;
  Threshold: Real;
  Key: Char;
  Reason: string;
begin
  { 0000:33A2. }
  Player := Game.CurrentPlayer;
  Month := Game.Month;
  DrawBox(7, 9, 73, 20, ExchangeTitle);
  ClrScr;
  TextColor(0);
  for Index := 1 to 12 do
  begin
    Game.LoopIndex := Index;
    Write(Index:5)
  end;
  Writeln;
  TextColor(7);
  Write(QuoteRowIndent);
  for Index := 1 to Month do
  begin
    Game.LoopIndex := Index;
    Write(Trunc(Game.LandHistory[Index]):5)
  end;
  Writeln;
  Write(QuoteRowIndent);
  for Index := 1 to Month do
  begin
    Game.LoopIndex := Index;
    Write(Trunc(Game.OilHistory[Index]):5)
  end;
  Writeln;
  Writeln(QuoteSeparator);
  TextColor(14);
  Writeln(LandQuoteCaption, Trunc(Game.LandPrice):5, PricePerAcre);
  Writeln(OilQuoteCaption, Trunc(Game.OilPrice):5, PricePerBarrel);
  Writeln;
  if Game.HospitalDays[Player] <> 0 then
  begin
    UnavailableMessage;
    Exit
  end;
  if Game.Weekday = 7 then
  begin
    Game.LastKey := Ord(GameDialog(ExchangeApologyTitle, ExchangeClosedOnSunday));
    Exit
  end;
  if HolidayNotice then
    Exit;
  if not CarStatusAllowed then
    Exit;
  if (Random < 0.08) or (Game.MarketPanic <> 0) then
  begin
    Reason := ExchangeClosurePrefix +
      InitialData.ExchangeClosureReasons[RandomOneThrough(10)];
    if Length(Reason) > 80 then
      { Turbo Pascal short strings store their length at index 0; this
        truncates to 80 bytes. }
      Reason[0] := #80;
    Game.ExchangeReason := Reason;
    Game.LastKey := Ord(GameDialog(ExchangeClosureTitle, Reason));
    Game.MarketPanic := 1;
    Exit
  end;
  Car := Game.PlayerCars[Player];
  if Car = 0 then
  begin
    NoCarMessage(ExchangeDestination);
    Exit
  end;
  Threshold := 0.01 / (Sqr(Integer(Car)) + 1);
  if (Random < Threshold) or (Game.CarBroken[Car] <> 0) then
  begin
    BrokenCar;
    Exit
  end;
  Writeln(BuyHoldingHelp);
  repeat
    Key := ReadGameKey;
    Game.LastKey := Ord(Key)
  until (Key in ExchangeBuyKeys);
  case UpCase(Key) of
    'Z': BuyHolding(False);
    'N': BuyHolding(True)
  end
end;

{ Sell oil when IsOil is True, otherwise land; apply panic repricing and
  record proceeds and sold quantities. }
procedure SellHolding(IsOil: Boolean);
var
  Player: Byte;
  QuantityBase: PPlayerAmounts;
  QuoteAddress: PGameReal;
  HistoryBase: PMonthAmounts;
  QuantityLedger, MoneyLedger: PPlayerAmounts;
  Prompt, MissingText, UpdateText: string;
  Quantity, Holding, Quote, Threshold, HalfHolding, RandomPart: Real;
  Trigger, Factor, Proceeds, Maximum: Real;
  FactorText: string;
  Key: Char;
begin
  Player := Game.CurrentPlayer;
  if IsOil then
  begin
    QuantityBase := @Game.Oil;
    QuoteAddress := @Game.OilPrice;
    HistoryBase := @Game.OilHistory;
    QuantityLedger := @Game.OilSold;
    MoneyLedger := @Game.OilTradingBalance;
    Prompt := SellOilPrompt;
    MissingText := NotEnoughOil;
    UpdateText := OilPriceFall;
    Maximum := 1.0E28
  end
  else
  begin
    QuantityBase := @Game.Land;
    QuoteAddress := @Game.LandPrice;
    HistoryBase := @Game.LandHistory;
    QuantityLedger := @Game.LandSold;
    MoneyLedger := @Game.LandTradingBalance;
    Prompt := SellLandPrompt;
    MissingText := NotEnoughLand;
    UpdateText := LandPriceFall;
    Maximum := 1.0E27
  end;
  Write(Prompt);
  Quantity := ReadRealRange(1.0, Maximum);
  Game.RandomAmount := Quantity;
  Holding := QuantityBase^[Player];
  if Holding < Quantity then
  begin
    Game.LastKey := Ord(GameDialog(SellApologyTitle,
      MissingText));
    Exit
  end;
  HalfHolding := Holding / 2.0;
  RandomPart := Random * HalfHolding;
  HalfHolding := Holding / 2.0;
  Threshold := HalfHolding + RandomPart;
  if Quantity > Threshold then
  begin
    if IsOil then
      Trigger := Random * 500000.0 + 100000.0
    else
      Trigger := Random * 8100.0 + 2000.0;
    if Trigger < Quantity then
    begin
      Game.LastKey := Ord(GameDialog(SellBrokerTitle,
        SellingCausedPanic));
      Factor := Random * 3.0 + 2.0;
      Str(Factor:1:2, FactorText);
      Game.Scratch := FactorText;
      Quote := QuoteAddress^ / Factor;
      QuoteAddress^ := Quote;
      HistoryBase^[Game.Month] := Quote;
      Game.LastKey := Ord(GameDialog(SellBrokerTitle,
        UpdateText + FactorText + SellPriceChangeSuffix +
        FormatCash(Quote, True)));
      Key := GameDialog(SellBrokerTitle, ConfirmHoldingSale);
      if not (Key in SaleAcceptKeys) then
      begin
        PanicCalmed;
        { Refusal doubles the already-reduced quote rather than restoring
          the original quote. }
        Quote := QuoteAddress^ * 2.0;
        QuoteAddress^ := Quote;
        HistoryBase^[Game.Month] := Quote;
        Exit
      end
    end
  end;
  Proceeds := Quantity * QuoteAddress^;
  Game.Cash[Player] := Game.Cash[Player] + Proceeds;
  QuantityBase^[Player] := Holding - Quantity;
  QuantityLedger^[Player] := QuantityLedger^[Player] + Quantity;
  MoneyLedger^[Player] := MoneyLedger^[Player] +
    Quantity * QuoteAddress^
end;

{ Show owned assets and dispatch sales, applying exchange restrictions only
  to oil and land. }
procedure HouseholdMenu;
var
  Player, Car: Byte;
  Threshold: Real;
  Key: Char;
begin
  { 0000:4399. }
  Player := Game.CurrentPlayer;
  DrawBox(10, 8, 70, 20, HouseholdTitle);
  ClrScr;
  Writeln(HouseholdColumns);
  Writeln(HouseholdSeparator);
  if (Game.PlayerRooms[Player] <> 0) and (Game.HouseValue > 0.0) then
    Writeln(HouseHoldingCaption, Game.PlayerRooms[Player],
      HouseRoomsCaption, FormatCash(Game.HouseValue, True));
  if (Game.PlayerCars[Player] <> 0) and (Game.CarValue > 0.0) then
    Writeln(CarHoldingCaption,
      InitialData.CarNames[Game.PlayerCars[Player]],
      FormatCash(Game.CarValue, True));
  Writeln(LandHoldingCaption,
    FormatCash(Game.Land[Player], False), AcresSuffix);
  Writeln(OilHoldingCaption,
    FormatCash(Game.Oil[Player], False), BarrelsSuffix);
  TextColor(5);
  Writeln;
  Writeln(SellHoldingHelp);
  repeat
    Key := ReadGameKey;
    Game.LastKey := Ord(Key)
  until (Key in HouseholdKeys);
  if Key = #27 then
    Exit;
  if (Key in ExchangeSaleKeys) then
  begin
    if Game.HospitalDays[Player] <> 0 then
    begin
      UnavailableMessage;
      Exit
    end;
    if Game.MarketPanic <> 0 then
    begin
      Game.LastKey := Ord(GameDialog(SellExchangeTitle,
        ExchangeComeBackLater + Game.ExchangeReason));
      Exit
    end;
    if Game.Weekday = 7 then
    begin
      Game.LastKey := Ord(GameDialog(SellExchangeTitle,
        SellExchangeClosedOnSunday));
      Exit
    end;
    Car := Game.PlayerCars[Player];
    if Car = 0 then
    begin
      NoCarMessage(SellExchangeDestination);
      Exit
    end;
    Threshold := 0.01 / (Sqr(Integer(Car)) + 1);
    if (Random < Threshold) or (Game.CarBroken[Car] <> 0) then
    begin
      BrokenCar;
      Exit
    end;
    if not CarStatusAllowed then
      Exit
  end;
  case UpCase(Key) of
    'D':
      begin
        Game.Cash[Player] := Game.Cash[Player] + Game.HouseValue;
        Game.HouseValue := 0.0;
        Game.PlayerRooms[Player] := 0
      end;
    'A':
      begin
        Game.Cash[Player] := Game.Cash[Player] + Game.CarValue;
        Game.CarValue := 0.0;
        Game.PlayerCars[Player] := 0
      end;
    'Z': SellHolding(False);
    'N': SellHolding(True)
  end
end;

end.
