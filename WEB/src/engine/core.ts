import { elapsedSeconds, readGameClock, startGameClock } from './clock.ts'
import { gameDialog, readGameKey } from './input.ts'
import type { Game } from './io.ts'
import { cash, key, text } from './message.ts'
import { byte, trunc, word } from './pascal.ts'
import { PauseGlyphs } from './resources.ts'
import {
  calculateScore,
  changeCash,
  randomOneThrough,
  updateMarketParameters,
  updatePropertyQuotes,
} from './rules.ts'
import type { PauseCell } from './screen.ts'
import { insertCurrentScore, loadScores, saveScores } from './scores.ts'
import { showYearSummaries } from './setup.ts'
import { bankruptcy, nextPlayer, showScores } from './shared.ts'

// ComCore (COMCORE.PAS): the world screen, the calendar and the command wait loop.

/** DrawWorldFrame (0000:1A62): the shaded game frame and its three panels. */
export async function drawWorldFrame(g: Game): Promise<void> {
  const { s, screen, io } = g
  const id = screen.push({ kind: 'world', panels: 0 })
  s.background = 3
  s.foreground = 0
  s.borderStyle = 2
  for (let panels = 1; panels <= 3; panels++) {
    screen.update(id, 'world', { panels })
    s.borderStyle = 1
    await io.delay(50)
  }
}

/** AdvanceMonth (0000:020E): monthly bills, year rollover, interest, rates and quotes. */
async function advanceMonth(g: Game): Promise<void> {
  const { s, random, io } = g
  let player = s.currentPlayer
  let month = s.month
  let scale = 0

  /** NextRate: a whole-percent bank rate from the active player's business scale. */
  const nextRate = (): number => {
    let firstPart = scale / (s.month + 2)
    firstPart = random.real() * firstPart
    let secondPart = scale / 8
    secondPart = random.real() * secondPart
    let value = scale / 10
    value = value + secondPart
    value = value + firstPart
    return word(trunc(value) + 3)
  }

  // Recurring bills are skipped on the initial pre-game calendar rollover.
  if (s.elapsedMonths > 0) {
    let expenses = 0
    const profit = s.cash[player] - s.openingCash
    s.monthlyProfit = profit
    if (s.serviceActive[player] !== 0 && s.serviceFees[player] > 0) {
      expenses = s.serviceFees[player]
      s.lastKey = await gameDialog(
        g,
        [text(s.serviceTitles[player])],
        [key('previousMonthCharge'), cash(expenses, true)],
      )
    }
    s.openingCash = s.cash[player]
    if (profit > 0) {
      let amount = profit * s.incomeTaxPercent
      amount = amount / 100
      s.taxAmount = amount
      s.lastKey = await gameDialog(
        g,
        [key('taxOfficeTitle')],
        [key('accountDeduction'), cash(amount, true)],
      )
      expenses = expenses + amount
      if (s.mafiaRates[player] > 0) {
        amount = s.mafiaRates[player]
        amount = amount * profit
        amount = amount / 100
        s.taxAmount = amount
        s.lastKey = await gameDialog(g, [key('mafiaTitle')], [key('mafiaDebt'), cash(amount, true)])
        expenses = expenses + amount
      }
    }
    let value = s.oil[player] - s.oilConsumption
    if (value < 0) value = 0
    s.oil[player] = value
    scale = s.playerScale[player]
    if (month === 1 || month === 2 || month === 11 || month === 12) value = scale / 2
    else if (month === 3 || month === 10) value = scale / 3
    else value = scale / 4
    const randomPart = random.real() * value
    s.oilConsumption = value + randomPart
    if (month % 3 === 0 && s.houseValue > 0) {
      let amount = s.houseValue * s.houseFeeRate
      expenses = amount + expenses
      const rate = (random.int(15) + 7) / 100
      s.houseFeeRate = rate
      amount = rate * s.houseValue
      s.randomAmount = amount
      // As in the binary, the bill reports the newly drawn rate.
      s.lastKey = await gameDialog(
        g,
        [key('houseBillTitle')],
        [key('amountOwed'), cash(amount, true)],
      )
    }
    if (month % 4 === 0 && s.land[player] > 0) {
      let amount = s.land[player] * s.landPrice
      amount = amount * s.landFeeRate
      expenses = amount + expenses
      const rate = (random.int(7) + 1) / 100
      s.landFeeRate = rate
      amount = s.land[player] * rate
      amount = amount * s.landPrice
      s.randomAmount = amount
      s.lastKey = await gameDialog(
        g,
        [key('landBillTitle')],
        [key('amountOwed'), cash(amount, true)],
      )
    }
    s.cash[player] = s.cash[player] - expenses
  }
  s.day = 1
  s.marketPanic = 0
  month = word(s.month + 1)
  s.month = month
  s.elapsedMonths = word(s.yearIndex * 12 + month)
  if (s.extraCreditCount > 0) s.extraCreditCount = Math.trunc(s.extraCreditCount / 2)
  // Month 13 marks the year rollover; it never indexes the account tables.
  if (month === 13) {
    await showYearSummaries(g)
    if (s.yearIndex > 0) {
      const elapsed = elapsedSeconds(g)
      s.lastElapsedSeconds = elapsed
      s.playerElapsedSeconds[player] = s.playerElapsedSeconds[player] + elapsed
      insertCurrentScore(g)
      await showScores(g, s.yearIndex - 1)
      saveScores(g, s.yearIndex - 1)
    }
    startGameClock(g)
    s.month = 1
    await nextPlayer(g)
    s.yearSummaryFlag = 0
    let year = s.year
    s.anniversaryYear = year >= 2001 && year % 5 === 0 ? 1 : 0
    if (s.completedRound !== 0) year = word(year + 1)
    s.year = year
    s.completedRound = 0
    s.yearIndex = byte(year - 1999)
    loadScores(g, byte(s.yearIndex - 1))
    if (s.soundEnabled !== 0) {
      for (let index = 1; index <= 11; index++) {
        io.sound((13 - index) * 100)
        await io.delay(100)
      }
    }
  }

  // The rollover may have changed players: accrue the now-active player's accounts.
  player = s.currentPlayer
  s.debtTotal[player] = 0
  s.depositTotal[player] = 0
  for (let index = 1; index <= 12; index++) {
    let value = s.loanPrincipal[index][player]
    if (value > 0) {
      let amount = value * s.loanRates[index][player]
      amount = amount / 100
      value = value + amount
      s.loanPrincipal[index][player] = value
      s.debtTotal[player] = s.debtTotal[player] + value
    }
    value = s.depositPrincipal[index][player]
    if (value > 0) {
      let amount = value * s.depositRates[index][player]
      amount = amount / 100
      value = value + amount
      s.depositPrincipal[index][player] = value
      s.depositTotal[player] = s.depositTotal[player] + value
    }
  }
  scale = s.playerScale[player]
  s.depositRate = nextRate()
  s.borrowRate = nextRate()
  if (s.depositRate > 40) s.depositRate = randomOneThrough(g, 9) + 30
  if (random.real() < 0.7) updatePropertyQuotes(g)
  if (random.real() < 0.75) updateMarketParameters(g)
  month = s.month
  s.landHistory[month] = s.landPrice
  s.oilHistory[month] = s.oilPrice
  io.sound(word(month * 100))
  await io.delay(100)
  io.noSound()
}

/** DrawHud: refresh the date, balances, fees, rates and business status. */
function drawHud(g: Game): void {
  const { s } = g
  const player = s.currentPlayer
  g.screen.updateLatest('world', {
    hud: {
      day: s.day,
      month: s.month,
      year: s.year,
      weekday: s.weekday,
      cash: s.cash[player],
      debt: s.debtTotal[player],
      deposit: s.depositTotal[player],
      profit: s.cash[player] - s.openingCash,
      houseFeeRate: s.houseFeeRate,
      landFeeRate: s.landFeeRate,
      borrowRate: s.borrowRate,
      depositRate: s.depositRate,
      incomeTaxPercent: s.incomeTaxPercent,
      playerScale: s.playerScale[player],
    },
  })
}

/** DaysInGameMonth: every fourth year is a leap year. */
function daysInGameMonth(month: number, year: number): number {
  if (month === 2) return year % 4 === 0 ? 29 : 28
  return month === 4 || month === 6 || month === 9 || month === 11 ? 30 : 31
}

/** AdvanceFinancialDay (0000:11C9): one game day; False if bankruptcy interrupts. */
async function advanceFinancialDay(g: Game): Promise<boolean> {
  const { s } = g
  s.currentScore = calculateScore(g)
  s.previousSecond = s.clockSecond
  s.day = word(s.day + 1)
  s.weekday = byte(s.weekday + 1)
  if (s.weekday === 8) s.weekday = 1
  if (s.hospitalDays[s.currentPlayer] === 1) {
    const amount = s.depositTotal[s.currentPlayer] / 100000
    let baseAmount = s.cash[s.currentPlayer] / 1000
    baseAmount = baseAmount + amount
    changeCash(g, baseAmount, -20, -1)
    s.lastKey = await gameDialog(
      g,
      [key('medicalBillTitle')],
      [key('treatmentCost'), cash(s.randomAmount, true)],
    )
  }
  if (s.hospitalDays[s.currentPlayer] > 0) {
    s.hospitalDays[s.currentPlayer] = s.hospitalDays[s.currentPlayer] - 1
  }
  if (s.day > daysInGameMonth(s.month, s.year)) await advanceMonth(g)

  const player = s.currentPlayer
  const month = s.month
  const day = s.day
  if (s.loanDueDays[month][player] === day) {
    const amount = s.loanPrincipal[month][player]
    s.cash[player] = s.cash[player] - amount
    s.debtTotal[player] = s.debtTotal[player] - amount
    s.loanPrincipal[month][player] = 0
    s.loanDueDays[month][player] = 0
    if (s.cash[player] < 0) {
      await bankruptcy(g)
      return false
    }
  }
  if (s.depositDueDays[month][player] === day) {
    const amount = s.depositPrincipal[month][player]
    s.cash[player] = s.cash[player] + amount
    s.depositTotal[player] = s.depositTotal[player] - amount
    s.depositPrincipal[month][player] = 0
    s.depositDueDays[month][player] = 0
  }
  drawHud(g)
  // The unrecovered daily story and minigame dispatcher is not called here.
  if (s.cash[s.currentPlayer] < 0) {
    await bankruptcy(g)
    return false
  }
  return true
}

/** WaitForCommand: advance a day every 1 or 2 clock seconds until a key is waiting. */
export async function waitForCommand(g: Game): Promise<void> {
  const { s, io } = g
  do {
    readGameClock(g)
    const second = s.clockSecond
    if (second % s.paceSeconds === 0 && second !== s.previousSecond) {
      if (!(await advanceFinancialDay(g))) return
    }
    await io.idle()
  } while (!io.keyPressed())
}

/** PauseScreen (0000:57B9): random glyph noise until a key; paused seconds are not scored. */
export async function pauseScreen(g: Game): Promise<void> {
  const { s, random, io, screen } = g
  const image = screen.save()
  s.previousSecond = 0
  let seconds = 0
  let background = random.int(8)
  let attribute = random.int(16) + background * 16
  s.lastKey = PauseGlyphs[random.int(2)]
  const cells = new Map<number, PauseCell>()
  let version = 0
  const id = screen.push({ kind: 'pause', cells, seconds, version })
  let iterations = 0
  do {
    readGameClock(g)
    if (s.clockSecond !== s.previousSecond) {
      s.previousSecond = s.clockSecond
      seconds = word(seconds + 1)
    }
    const cell = random.int(2000) + 1
    if (random.real() < 0.002) {
      background = random.int(8)
      attribute = random.int(16) + background * 16
    }
    if (random.real() < 0.002) s.lastKey = PauseGlyphs[random.int(2)]
    cells.set(cell, { glyph: s.lastKey, attribute })
    // The DOS loop runs flat out; a batch of iterations per browser frame keeps it responsive.
    if (++iterations % 40 === 0) {
      screen.update(id, 'pause', { seconds, version: ++version })
      await io.idle()
    }
  } while (!io.keyPressed())
  s.lastKey = await readGameKey(g)
  s.gameStartSeconds = s.gameStartSeconds + seconds
  screen.restore(image)
}
