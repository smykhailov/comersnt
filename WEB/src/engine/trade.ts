import { bankruptcy } from './shared.ts'
import {
  boxStyle,
  drawBox,
  gameDialog,
  readGameKey,
  readIntegerRange,
  readRealRange,
} from './input.ts'
import type { Game } from './io.ts'
import { cash, item, key, type Message, type StringKey } from './message.ts'
import { byte, divide, sqr, trunc, word } from './pascal.ts'
import { BankActionKeys, InsuranceAcceptKeys, Keys, WinterMonths } from './resources.ts'
import type { Line, PropertyChoice } from './screen.ts'

// ComTrade (COMTRADE.PAS): bank, property market and secretary.

/** NoMoneyMessage (0000:0021). */
export async function noMoneyMessage(g: Game): Promise<void> {
  g.s.lastKey = await gameDialog(g, [key('apologyTitle')], [key('notEnoughMoney')])
}

/** HolidayNotice (0000:0052): True when a public holiday closes the service. */
export async function holidayNotice(g: Game): Promise<boolean> {
  const { s } = g
  let holiday = 0
  if (s.month === 1) {
    if (s.day === 1) holiday = 1
    else if (s.day === 7) holiday = 2
  } else if (s.month === 3 && s.day === 8) holiday = 3
  s.randomIndex = holiday
  if (holiday !== 0) {
    s.lastKey = await gameDialog(
      g,
      [key('holidayTitle')],
      [key('holidayGreetingPrefix'), item('holidayGreetings', holiday)],
    )
  }
  return holiday !== 0
}

/** BrokenCar (0000:1B21): the first breakdown of a tier cuts its value and loses the car. */
export async function brokenCar(g: Game): Promise<void> {
  const { s } = g
  const player = s.currentPlayer
  const car = s.playerCars[player]
  const state = s.carBroken[car]
  s.lastKey = await gameDialog(
    g,
    [key('mechanicTitle')],
    [key('carBreakdownPrefix'), item('carBreakdownEndings', state), key('carBreakdownSuffix')],
  )
  if (state === 0) {
    const divisor = g.random.real() * 16 + 4
    const value = s.carValue / divisor
    s.carValue = value
    s.carQuotes[car] = value
    s.carBroken[car] = 1
    s.playerCars[player] = 0
    s.lastKey = await gameDialog(g, [key('mechanicTitle')], [key('brokenCarResale')])
  }
}

/** NoCarMessage (0000:1C73). */
export async function noCarMessage(g: Game, destination: StringKey): Promise<void> {
  g.s.lastKey = await gameDialog(
    g,
    [key('secretaryTitle')],
    [key('noCarPrefix'), key(destination), key('noCarSuffix')],
  )
}

/** UnavailableMessage (0000:1D0D). */
export async function unavailableMessage(g: Game): Promise<void> {
  g.s.lastKey = await gameDialog(g, [key('doctorTitle')], [key('mustFinishTreatment')])
}

/** The car-breakdown check before bank and exchange visits. */
export async function carBreaksDown(g: Game, car: number): Promise<boolean> {
  const probability = 0.01 / (sqr(car) + 1)
  if (g.random.real() < probability || g.s.carBroken[car] !== 0) {
    await brokenCar(g)
    return true
  }
  return false
}

/** BankMenu (0000:1F4C): monthly balances, then borrowing or a deposit. */
export async function bankMenu(g: Game): Promise<void> {
  const { s, screen, random } = g
  const player = s.currentPlayer
  let maturityMonth = 0
  const id = await drawBox(
    g,
    { x1: 5, y1: 10, x2: 75, y2: 20 },
    {
      kind: 'bank',
      style: boxStyle(s),
      deposits: s.depositPrincipal.map((row) => row[player]),
      loans: s.loanPrincipal.map((row) => row[player]),
    },
  )
  const setLine = (line: 'line7' | 'line8', value: Line) =>
    screen.update(id, 'bank', { [line]: value })
  const prompt = (line: 'line7' | 'line8', message: Message) => (input: string) =>
    setLine(line, { prompt: message, input })

  /** ChooseMaturity (0000:1D4B): a term of 1..11 months, wrapped into 1..12. */
  const chooseMaturity = async () => {
    const echo = prompt('line8', [key('maturityPrompt')])
    echo('')
    maturityMonth = word((await readIntegerRange(g, 1, 11, echo)) + s.month)
    if (maturityMonth > 12) maturityMonth = maturityMonth - 12
  }

  /** SetDueDay: a bucket keeps its first due day; February is capped at day 28. */
  const setDueDay = (dueDays: number[][]) => {
    if (dueDays[maturityMonth][player] === 0) {
      const day = s.day
      dueDays[maturityMonth][player] = day < 29 || maturityMonth !== 2 ? word(day - 1) : 28
    }
  }

  let pressed = await readGameKey(g)
  s.lastKey = pressed
  if (pressed === Keys.escape) return
  if (s.hospitalDays[player] !== 0) return unavailableMessage(g)
  if (s.day === 1) {
    s.lastKey = await gameDialog(g, [key('bankApologyTitle')], [key('bankClosedOnFirst')])
    return
  }
  if (s.weekday === 7) {
    s.lastKey = await gameDialog(g, [key('bankApologyTitle')], [key('bankClosedOnSunday')])
    return
  }
  if (await holidayNotice(g)) return
  const car = s.playerCars[player]
  if (car === 0) return noCarMessage(g, 'bankDestination')
  if (await carBreaksDown(g, car)) return
  do {
    pressed = await gameDialog(g, [key('bankActionTitle')], [key('bankActionPrompt')])
    if (pressed === 0x59) pressed = 0x31
    if (pressed === 0x4e) pressed = 0x30
    s.lastKey = pressed
  } while (!BankActionKeys.has(pressed))
  if (pressed === Keys.escape) return
  let amount: number
  if (pressed === 0x31) {
    if (s.land[player] < s.playerScale[player] && s.cash[player] > 50000) {
      s.lastKey = await gameDialog(g, [key('loanRefusedTitle')], [key('insufficientLoanSecurity')])
      return
    }
    let valid: boolean
    do {
      const echo = prompt('line7', [key('borrowAmountPrompt')])
      echo('')
      amount = await readRealRange(g, 1, 1e29, echo)
      s.randomAmount = amount
      valid = s.cash[player] * 2 > amount
      if (!valid) setLine('line8', { prompt: [key('borrowAmountTooLarge')] })
    } while (!valid)
    s.cash[player] = s.cash[player] + amount
    s.debtTotal[player] = s.debtTotal[player] + amount
    await chooseMaturity()
    setDueDay(s.loanDueDays)
    s.loanPrincipal[maturityMonth][player] = s.loanPrincipal[maturityMonth][player] + amount
    // The bucket keeps only the low byte of the rate, and a new loan replaces it.
    s.loanRates[maturityMonth][player] = byte(s.borrowRate)
    const rate = s.borrowRate
    const count = s.extraCreditCount
    const extra = random.int(word(count * rate))
    s.borrowRate = word(Math.trunc(rate / 2) * count + rate + extra)
    s.extraCreditCount = byte(s.extraCreditCount + 1)
  } else if (pressed === 0x30) {
    let valid: boolean
    do {
      const echo = prompt('line7', [key('depositAmountPrompt')])
      echo('')
      amount = await readRealRange(g, 1, 1e29, echo)
      s.randomAmount = amount
      valid = s.cash[player] > amount
      if (!valid) await noMoneyMessage(g)
    } while (!valid)
    await chooseMaturity()
    setDueDay(s.depositDueDays)
    s.depositPrincipal[maturityMonth][player] = s.depositPrincipal[maturityMonth][player] + amount
    s.cash[player] = s.cash[player] - amount
    s.depositTotal[player] = s.depositTotal[player] + amount
    s.depositRates[maturityMonth][player] = byte(s.depositRate)
  }
}

/** PropertyMenu (0000:298C): trade in a car or house for another tier, with insurance. */
export async function propertyMenu(g: Game): Promise<void> {
  const { s, screen, random } = g
  const player = s.currentPlayer
  const maximum = s.quoteCount
  const id = await drawBox(
    g,
    { x1: 15, y1: 17 - maximum, x2: 65, y2: 22 },
    {
      kind: 'property',
      style: boxStyle(s),
      count: maximum,
      cars: s.carQuotes.slice(),
      houses: s.houseQuotes.slice(),
      choices: [],
    },
  )
  if (s.hospitalDays[player] !== 0) return unavailableMessage(g)
  // DrawChoice rewrites the label at the cursor position; earlier labels stay as drawn.
  const choices = new Map<string, PropertyChoice>()
  const drawChoice = (column: number, row: number, highlighted: boolean) => {
    choices.set(`${column},${row}`, { column, row, highlighted })
    screen.update(id, 'property', { choices: [...choices.values()] })
  }
  let column = 4
  let row = 3
  let pressed: number
  do {
    drawChoice(column, row, true)
    const oldColumn = column
    const oldRow = row
    pressed = await readGameKey(g)
    s.lastKey = pressed
    switch (pressed) {
      case Keys.up:
        if (row > 3) row--
        break
      case Keys.down:
        if (row < maximum + 2) row++
        break
      case Keys.left:
        if (column === 31) column = 4
        break
      case Keys.right:
        if (column === 4) column = 31
        break
      case Keys.escape:
        return
    }
    if (row !== oldRow || column !== oldColumn) drawChoice(oldColumn, oldRow, false)
  } while (pressed !== Keys.enter)

  const selected = row - 2
  let price: number
  if (column === 4) {
    if (s.carBroken[selected] !== 0) {
      s.lastKey = await gameDialog(g, [key('brokenCarTitle')], [key('selectedCarBroken')])
      return
    }
    const available = s.cash[player] + s.carValue
    price = s.carQuotes[selected]
    if (price >= available) return noMoneyMessage(g)
    s.playerCars[player] = selected
    s.cash[player] = available
    s.carValue = price
    s.cash[player] = s.cash[player] - price
  } else {
    // The room count is stored before the affordability test.
    s.playerRooms[player] = selected
    const available = s.cash[player] + s.houseValue
    price = s.houseQuotes[selected]
    if (price >= available) return noMoneyMessage(g)
    s.cash[player] = available
    s.houseValue = price
    s.cash[player] = s.cash[player] - price
  }
  let randomPart = price / 4
  randomPart = random.real() * randomPart
  let premium = price / 10
  premium = premium + randomPart
  const percent = byte(trunc(divide(100 * premium, price) + 70))
  if (column === 4) {
    s.carInsurancePercent = percent
    pressed = await gameDialog(
      g,
      [key('insuranceTitle')],
      [key('carInsurancePrompt'), cash(premium, true), key('insuranceConfirmation')],
    )
    s.carInsuranceSelected = InsuranceAcceptKeys.has(pressed) ? 1 : 0
  } else {
    s.houseInsurancePercent = percent
    pressed = await gameDialog(
      g,
      [key('insuranceTitle')],
      [key('houseInsurancePrompt'), cash(premium, true), key('insuranceConfirmation')],
    )
    s.houseInsuranceSelected = InsuranceAcceptKeys.has(pressed) ? 1 : 0
  }
  // Either stored insurance flag charges the premium, not only the current offer.
  if (s.houseInsuranceSelected !== 0 || s.carInsuranceSelected !== 0) {
    s.cash[player] = s.cash[player] - premium
  }
  if (s.cash[player] < 0) await bankruptcy(g)
}

/** Secretary (0000:5294): oil needs, maturities, birthday, treatment and trade totals. */
export async function secretary(g: Game): Promise<void> {
  const { s } = g
  const player = s.currentPlayer
  const month = s.month
  const days = s.hospitalDays[player]
  let ending = s.scratch
  if (days !== 0) {
    if (days === 1 || days === 21 || days === 31) ending = [key('treatmentOneDay')]
    else if ((days >= 2 && days <= 4) || (days >= 22 && days <= 24))
      ending = [key('treatmentFewDays')]
    else if ((days >= 5 && days <= 20) || (days >= 25 && days <= 30))
      ending = [key('treatmentManyDays')]
    s.scratch = ending
  }
  await drawBox(
    g,
    { x1: 8, y1: 9, x2: 72, y2: 19 },
    {
      kind: 'secretary',
      style: boxStyle(s),
      report: {
        winter: WinterMonths.has(month),
        oilConsumption: s.oilConsumption,
        depositDueDay: s.depositDueDays[month][player],
        loanDueDay: s.loanDueDays[month][player],
        courtCase: s.courtCasePending[player] !== 0,
        birthdayDay: s.birthdayDays[player],
        birthdayMonth: s.birthdayMonths[player],
        hospitalDays: days,
        treatmentEnding: ending,
        oilBought: s.oilBought[player],
        oilSold: s.oilSold[player],
        oilBalance: s.oilTradingBalance[player],
        landBought: s.landBought[player],
        landSold: s.landSold[player],
        landBalance: s.landTradingBalance[player],
      },
    },
  )
  s.lastKey = await readGameKey(g)
}
