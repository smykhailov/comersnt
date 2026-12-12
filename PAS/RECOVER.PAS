unit Recover;

{$N-}
{$R-}
{$B-}

{ Reconstructed game logic. Financial Real values require Turbo Pascal's
  six-byte Real type. Unrecovered stories and minigames are not invented. }

interface

uses Crt, GameStat, GameRes;

procedure InitializeRecoveredData;
function ReadPlayerName(Player: Byte): TPlayerName;
procedure WritePlayerName(Player: Byte; Name: TPlayerName);
function CurrentPlayer: Byte;
function ReadGameKey: Char;
function RandomOneThrough(Limit: Byte): Byte;
procedure ChangeCash(BaseAmount, Variation, Multiplier: Real);
procedure UpdatePropertyQuotes;
procedure UpdateMarketParameters;
function CalculateScore: Word;
function AllPlayersRetired: Boolean;
function SelectNextActivePlayer: Boolean;


implementation

{ Initialize the native game state before any screens or gameplay routines
  use it. }
procedure InitializeRecoveredData;
begin
  InitializeGameState
end;

{ Return the registered name for a one-based player index. }
function ReadPlayerName(Player: Byte): TPlayerName;
begin
  ReadPlayerName := Game.PlayerNames[Player]
end;

{ Store a name in the selected player's ten-character short-string field. }
procedure WritePlayerName(Player: Byte; Name: TPlayerName);
begin
  Game.PlayerNames[Player] := Name
end;

{ Return the one-based index of the active player. }
function CurrentPlayer: Byte;
begin
  CurrentPlayer := Game.CurrentPlayer
end;

{ Read a DOS key, translating extended scan codes into the game's
  single-character key convention. }
function ReadGameKey: Char;
var
  Key, ResultKey: Char;
begin
  { 0DB6:01E4: extended scan codes are returned with bit 7 set. }
  Key := ReadKey;
  repeat
    if Key = #0 then
    begin
      Key := ReadKey;
      if Ord(Key) < 128 then
        ResultKey := Chr(Ord(Key) + 128)
      else
        Key := #0
    end
    else
      ResultKey := Key
  until Key <> #0;
  ReadGameKey := ResultKey
end;

{ Return a random value in the inclusive range 1..Limit; callers supply a
  positive limit. }
function RandomOneThrough(Limit: Byte): Byte;
begin
  { 0DB6:19C0. }
  RandomOneThrough := Random(Limit) + 1
end;

{ Apply a randomized cash adjustment and expose the amount before Multiplier
  in Game.RandomAmount. }
procedure ChangeCash(BaseAmount, Variation, Multiplier: Real);
var
  Amount: Real;
begin
  { 05D0:0000. Parameter order follows the original Pascal stack layout. }
  { A nonpositive Variation is a multiplier of BaseAmount, not an absolute
    random range or a percentage. }
  if Variation <= 0.0 then
    Variation := Abs(Variation) * BaseAmount;
  Amount := Random * Variation + BaseAmount;
  Game.RandomAmount := Amount;
  if Amount = 0.0 then
  begin
    Amount := 1.0;
    Game.RandomAmount := Amount
  end;
  Game.Cash[Game.CurrentPlayer] := Game.Cash[Game.CurrentPlayer] + Multiplier * Amount
end;

{ Reprice available car and house tiers, clear their breakdown flags, and
  refresh owned-asset values. }
procedure UpdatePropertyQuotes;
var
  Player, Item, Count: Byte;
  PlayerScale, Factor, ItemValue: Real;
  FirstPart, SecondPart, Amount: Real;
begin
  { 0DB6:0FD1. Property quotes retain the recovered calculation order. }
  Player := Game.CurrentPlayer;
  PlayerScale := Game.PlayerScale[Player];
  Count := Trunc(PlayerScale / 20.0) + 6;
  if Count > 11 then
    Count := 11;
  if Count < Game.PlayerCars[Player] then
    Count := Game.PlayerCars[Player];
  if Count < Game.PlayerRooms[Player] then
    Count := Game.PlayerRooms[Player];
  Game.QuoteCount := Count;

  for Item := 1 to Count do
  begin
    Game.LoopIndex := Item;
    if Item < 8 then
      Factor := 1.0
    else
      Factor := Random + 1.0;
    ItemValue := Item;

    FirstPart := Random * 3000.0;
    FirstPart := FirstPart * ItemValue;
    FirstPart := FirstPart / 2.0;
    SecondPart := (ItemValue - 1.0) * 3000.0;
    SecondPart := Random * SecondPart;
    Amount := 7000.0 * ItemValue;
    Amount := Amount + SecondPart;
    Amount := Amount + FirstPart;
    Amount := Amount * Factor;
    Amount := Trunc(Amount);
    Game.CarQuotes[Item] := Amount;

    FirstPart := Random * 800.0;
    SecondPart := (ItemValue - 1.0) * 800.0;
    SecondPart := Random * SecondPart;
    Amount := 1000.0 * ItemValue;
    Amount := Amount + SecondPart;
    Amount := Amount + FirstPart;
    Amount := PlayerScale * Amount;
    Amount := Amount / 3.0;
    Amount := Amount * Factor;
    Amount := Trunc(Amount);
    Game.HouseQuotes[Item] := Amount;
    Game.CarBroken[Item] := 0
  end;

  Item := Game.PlayerCars[Player];
  if Item <> 0 then
    Game.CarValue := Game.CarQuotes[Item];
  Item := Game.PlayerRooms[Player];
  if Item <> 0 then
    Game.HouseValue := Game.HouseQuotes[Item]
end;

{ Randomly adjust land and oil prices, resetting quotes that leave their
  allowed ranges. }
procedure UpdateMarketParameters;
var
  Month: Word;
  FirstRandom, SecondRandom, Value: Real;
begin
  { 0DB6:12F1. Separate draws preserve the original random-call order. }
  Month := Game.Month;
  FirstRandom := Random(Month * 20);
  SecondRandom := Random(200);
  Value := SecondRandom + Game.LandPrice;
  Value := Value - FirstRandom;
  if (Value < 150.0) or (Value > 800.0) then
    Value := Random(200) + 200;
  Game.LandPrice := Value;

  FirstRandom := Random(Month * 2);
  SecondRandom := Random(20);
  Value := Game.OilPrice - SecondRandom;
  Value := Value + FirstRandom;
  if (Value < 15.0) or (Value > 60.0) then
    Value := Random(20) + 20;
  Game.OilPrice := Value
end;

{ Compute points, normalizing short play times and updating the player's
  business scale as side effects. }
function CalculateScore: Word;
var
  Player: Byte;
  LandHolding, OilHolding, FirstAsset, SecondAsset: Real;
  Wealth, Scale, TimeFactor, Score: Real;
  Duration: LongInt;
begin
  { 0DB6:1B34. }
  Player := Game.CurrentPlayer;
  Duration := Game.PlayerElapsedSeconds[Player];
  { Times below 370 seconds are replaced with 800, not clamped to 370; the
    normalized value is stored back. }
  if Duration < 370 then
  begin
    Duration := 800;
    Game.PlayerElapsedSeconds[Player] := Duration
  end;
  LandHolding := Game.Land[Player];
  OilHolding := Game.Oil[Player];
  FirstAsset := LandHolding * Game.LandPrice;
  SecondAsset := OilHolding * Game.OilPrice;
  Wealth := Game.Cash[Player] +
    Game.DepositTotal[Player];
  Wealth := Wealth - Game.DebtTotal[Player];
  Wealth := Wealth + Game.CarValue;
  Wealth := Wealth + Game.HouseValue;
  Wealth := Wealth + SecondAsset;
  Wealth := Wealth + FirstAsset;
  if Wealth < 1.0 then
    Scale := 1.0
  else
    Scale := Sqr(Ln(Wealth) / 3.0);
  Game.PlayerScale[Player] := Scale;

  TimeFactor := Duration;
  TimeFactor := TimeFactor / (Game.YearIndex + 1);
  TimeFactor := 100.0 / TimeFactor;
  TimeFactor := TimeFactor + 1.0;
  Score := Scale * 10.0;
  Score := Score * TimeFactor;
  Score := Score + Ln(LandHolding + 1.0);
  Score := Score + Ln(OilHolding + 1.0);
  Score := Score + Sqr(Integer(Game.PlayerCars[Player]));
  Score := Score + Sqr(Integer(Game.PlayerRooms[Player]));
  CalculateScore := Word(Trunc(Score))
end;

{ Return True when every registered player is marked retired or bankrupt. }
function AllPlayersRetired: Boolean;
var
  Player: Byte;
  AllRetired: Boolean;
begin
  { Predicate recovered from 0DB6:148B. }
  AllRetired := True;
  for Player := 1 to Game.PlayerCount do
    AllRetired := AllRetired and (Game.Retired[Player] <> 0);
  AllPlayersRetired := AllRetired
end;

{ Select the next nonretired player, flag a completed round, and capture
  opening cash; False means none remain. }
function SelectNextActivePlayer: Boolean;
var
  PreviousPlayer, Player: Byte;
  Cash: Real;
begin
  {
    State-changing portion of 0DB6:148B. ComShare.NextPlayer supplies
    the recovered game-over and next-player dialogs.
  }
  SelectNextActivePlayer := False;
  if AllPlayersRetired then
    Exit;
  Game.ExitRequested := 0;
  PreviousPlayer := Game.CurrentPlayer;
  Player := PreviousPlayer;
  repeat
    if Player < Game.PlayerCount then
      Inc(Player)
    else
      Player := 1
  until Game.Retired[Player] = 0;
  Game.CurrentPlayer := Player;
  { Wrapping to an earlier player, or returning to the sole active player,
    completes a round for year advancement. }
  Game.CompletedRound := Ord(Player <= PreviousPlayer);
  Cash := Game.Cash[Player];
  Game.OpeningCash := Cash;
  SelectNextActivePlayer := True
end;

end.
