unit GameStat;

{$N-}

interface

uses GameRes;

const
  MaxPlayers = 5;
  MonthCount = 12;
  PropertyCount = 11;
  ScoreCount = 15;
  ScoreRecordSize = 44;

type
  TPlayerName = string[10];
  TPlayerAmounts = array[1..MaxPlayers] of Real;
  PPlayerAmounts = ^TPlayerAmounts;
  TPlayerBytes = array[1..MaxPlayers] of Byte;
  TPlayerWords = array[1..MaxPlayers] of Word;
  TPlayerTimes = array[1..MaxPlayers] of LongInt;
  TMonthAmounts = array[1..MonthCount] of Real;
  PMonthAmounts = ^TMonthAmounts;
  { Bank tables use [maturity month, player]. Same-month transactions share
    principal, one rate, and one due day. }
  TMonthlyAccounts = array[1..MonthCount, 1..MaxPlayers] of Real;
  TMonthlyRates = array[1..MonthCount, 1..MaxPlayers] of Byte;
  TMaturityDays = array[1..MonthCount, 1..MaxPlayers] of Word;
  TPropertyQuotes = array[0..PropertyCount] of Real;
  PGameReal = ^Real;

  { Persistent score format: 44 bytes with six-byte Reals. Land and Oil
    store quantities, not their quoted cash values. }
  TScoreRecord = packed record
    Name: TPlayerName;
    Cash, Land, Oil: Real;
    Duration: LongInt;
    Points: Word;
    DateText: string[8]
  end;
  TScoreTable = array[1..ScoreCount] of TScoreRecord;

  TGameState = record
    { Weekday is 1..7 (Monday..Sunday); YearIndex counts from 1999. Byte
      flags retain the recovered 0/1 convention. }
    ExitRequested, SelectedScore, Weekday, YearIndex: Byte;
    Day, Month, Year, ElapsedMonths: Word;
    CompletedRound: Byte;
    HospitalDays, Retired, CourtCasePending, ServiceActive: TPlayerBytes;
    LandBought, OilBought, LandSold, OilSold: TPlayerAmounts;
    { Trading balances are cumulative cash flow: purchases subtract, sales
      add. They are not mark-to-market profit. }
    LandTradingBalance, OilTradingBalance, ServiceFees: TPlayerAmounts;
    PlayerElapsedSeconds: TPlayerTimes;
    ExtraCreditCount, LastKey: Byte;
    ClockHour, ClockMinute, ClockSecond, ClockHundredth: Word;
    PreviousSecond: Word;
    { OriginalScreen holds the startup DOS screen; WorkingScreen is a shared
      temporary game/menu snapshot. }
    OriginalScreen, WorkingScreen: TScreenImage;
    MusicBaseIndex, MusicPitchIndex, MusicGap: Byte;
    MusicDuration: Word;
    Scores: TScoreTable;
    { Breakdown flags are shared by car tier, not by player; tier 0
      represents no car. }
    CarBroken: array[0..PropertyCount] of Byte;
    Cash, DepositTotal, DebtTotal: TPlayerAmounts;
    DepositPrincipal, LoanPrincipal: TMonthlyAccounts;
    LoanRates, DepositRates: TMonthlyRates;
    DepositDueDays, LoanDueDays: TMaturityDays;
    MafiaRates: TPlayerBytes;
    OpeningCash, HouseFeeRate, LandFeeRate, RandomAmount: Real;
    MonthlyProfit, IncomeTaxPercent, TaxAmount: Real;
    { CarValue and HouseValue are shared working values, unlike per-player
      ownership and commodity quantities. }
    OilConsumption, TradeThreshold, CarValue, HouseValue: Real;
    LandPrice, OilPrice: Real;
    PlayerScale: TPlayerAmounts;
    Land, Oil: TPlayerAmounts;
    GameStartSeconds, LastElapsedSeconds: LongInt;
    OilHistory, LandHistory: TMonthAmounts;
    CarQuotes, HouseQuotes: TPropertyQuotes;
    PaceSeconds: Word;
    BirthdayDays, BirthdayMonths: TPlayerWords;
    { Bank rates are whole percents. HouseFeeRate and LandFeeRate are
      fractions, multiplied directly by asset value. }
    BorrowRate, DepositRate: Word;
    LoopIndex, RandomIndex, SecondaryIndex: Byte;
    PreviousColumn, PreviousRow: Byte;
    CarInsurancePercent, HouseInsurancePercent, QuoteCount: Byte;
    PlayerCount, CurrentPlayer, MusicColor: Byte;
    CarInsuranceSelected, HouseInsuranceSelected: Byte;
    IntroBoxes, MarketPanic, ColorMusic, ClosingAdvertisement: Byte;
    SoundEnabled, YearSummaryFlag, AnniversaryYear, MusicAvailable: Byte;
    Scratch: string[255];
    ExchangeReason: string[80];
    PlayerNames: array[1..MaxPlayers] of TPlayerName;
    PlayerCars, PlayerRooms: TPlayerBytes;
    ServiceTitles: array[1..MaxPlayers] of string[16];
    IntroIterations, CurrentScore: Word;
    Foreground, Background, TitleColor, BorderStyle: Byte
  end;

var
  Game: TGameState;

procedure InitializeGameState;

implementation

{ Clear runtime state and restore the recovered calendar and round defaults. }
procedure InitializeGameState;
begin
  FillChar(Game, SizeOf(Game), 0);
  { Starting on 31/12/1999 makes the first financial-day tick perform year
    rollover. }
  Game.Weekday := 5;
  Game.Day := 31;
  Game.Month := 12;
  Game.Year := 1999;
  Game.CompletedRound := 1
end;

end.
