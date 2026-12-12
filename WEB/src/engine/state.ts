import type { Message } from './message.ts'

// TGameState from GAMESTAT.PAS. Pascal arrays keep their index base: per-player arrays use
// 1..5, monthly arrays 1..12 and property tiers 0..11, so index 0 of 1-based arrays is unused.

export const MaxPlayers = 5
export const ScoreCount = 15

export interface ScoreRecord {
  name: string
  cash: number
  land: number
  oil: number
  duration: number
  points: number
  dateText: string
}

const players = (): number[] => new Array<number>(MaxPlayers + 1).fill(0)
const months = (): number[] => new Array<number>(13).fill(0)
const monthly = (): number[][] => Array.from({ length: 13 }, players)
const tiers = (): number[] => new Array<number>(12).fill(0)

export function emptyScore(): ScoreRecord {
  return { name: '', cash: 0, land: 0, oil: 0, duration: 0, points: 0, dateText: '' }
}

/** InitializeGameState: zeroed state on 31-Dec-1999, so the first day tick rolls the year. */
export function createGameState() {
  return {
    exitRequested: 0,
    selectedScore: 0,
    weekday: 5,
    yearIndex: 0,
    day: 31,
    month: 12,
    year: 1999,
    elapsedMonths: 0,
    completedRound: 1,
    hospitalDays: players(),
    retired: players(),
    courtCasePending: players(),
    serviceActive: players(),
    landBought: players(),
    oilBought: players(),
    landSold: players(),
    oilSold: players(),
    landTradingBalance: players(),
    oilTradingBalance: players(),
    serviceFees: players(),
    playerElapsedSeconds: players(),
    extraCreditCount: 0,
    lastKey: 0,
    clockHour: 0,
    clockMinute: 0,
    clockSecond: 0,
    clockHundredth: 0,
    previousSecond: 0,
    musicBaseIndex: 0,
    musicPitchIndex: 0,
    musicGap: 0,
    musicDuration: 0,
    scores: Array.from({ length: 16 }, emptyScore),
    carBroken: tiers(),
    cash: players(),
    depositTotal: players(),
    debtTotal: players(),
    depositPrincipal: monthly(),
    loanPrincipal: monthly(),
    loanRates: monthly(),
    depositRates: monthly(),
    depositDueDays: monthly(),
    loanDueDays: monthly(),
    mafiaRates: players(),
    openingCash: 0,
    houseFeeRate: 0,
    landFeeRate: 0,
    randomAmount: 0,
    monthlyProfit: 0,
    incomeTaxPercent: 0,
    taxAmount: 0,
    oilConsumption: 0,
    tradeThreshold: 0,
    carValue: 0,
    houseValue: 0,
    landPrice: 0,
    oilPrice: 0,
    playerScale: players(),
    land: players(),
    oil: players(),
    gameStartSeconds: 0,
    lastElapsedSeconds: 0,
    oilHistory: months(),
    landHistory: months(),
    carQuotes: tiers(),
    houseQuotes: tiers(),
    paceSeconds: 0,
    birthdayDays: players(),
    birthdayMonths: players(),
    borrowRate: 0,
    depositRate: 0,
    randomIndex: 0,
    carInsurancePercent: 0,
    houseInsurancePercent: 0,
    quoteCount: 0,
    playerCount: 0,
    currentPlayer: 0,
    musicColor: 0,
    carInsuranceSelected: 0,
    houseInsuranceSelected: 0,
    introBoxes: 0,
    marketPanic: 0,
    colorMusic: 0,
    closingAdvertisement: 0,
    soundEnabled: 0,
    yearSummaryFlag: 0,
    anniversaryYear: 0,
    musicAvailable: 0,
    scratch: [] as Message,
    exchangeReason: [] as Message,
    playerNames: new Array<string>(MaxPlayers + 1).fill(''),
    playerCars: players(),
    playerRooms: players(),
    serviceTitles: new Array<string>(MaxPlayers + 1).fill(''),
    introIterations: 0,
    currentScore: 0,
    foreground: 0,
    background: 0,
    titleColor: 0,
    borderStyle: 0,
  }
}

export type GameState = ReturnType<typeof createGameState>
