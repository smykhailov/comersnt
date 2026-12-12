import { boxStyle, drawBox, gameDialog, readGameKey, readRealRange } from './input.ts'
import type { Game } from './io.ts'
import { cash, item, key, num, type Message, type StringKey } from './message.ts'
import { trunc } from './pascal.ts'
import {
  ExchangeBuyKeys,
  ExchangeSaleKeys,
  HouseholdKeys,
  Keys,
  PurchaseAcceptKeys,
  SaleAcceptKeys,
} from './resources.ts'
import { randomOneThrough } from './rules.ts'
import type { Line } from './screen.ts'
import { deniedService } from './shared.ts'
import {
  carBreaksDown,
  holidayNotice,
  noCarMessage,
  noMoneyMessage,
  unavailableMessage,
} from './trade.ts'

// ComExch (COMEXCH.PAS): the exchange and the household sales menu.

const upCase = (code: number): number => (code >= 0x61 && code <= 0x7a ? code - 0x20 : code)

/** The oil or land market a trade works on. */
interface Market {
  holdings: number[]
  history: number[]
  bought: number[]
  sold: number[]
  balance: number[]
  getQuote(): number
  setQuote(value: number): void
  maximum: number
}

function market(g: Game, isOil: boolean): Market {
  const { s } = g
  return isOil
    ? {
        holdings: s.oil,
        history: s.oilHistory,
        bought: s.oilBought,
        sold: s.oilSold,
        balance: s.oilTradingBalance,
        getQuote: () => s.oilPrice,
        setQuote: (value) => (s.oilPrice = value),
        maximum: 1e28,
      }
    : {
        holdings: s.land,
        history: s.landHistory,
        bought: s.landBought,
        sold: s.landSold,
        balance: s.landTradingBalance,
        getQuote: () => s.landPrice,
        setQuote: (value) => (s.landPrice = value),
        maximum: 1e27,
      }
}

/** CarStatusAllowed: refuse players whose car is too modest for their business status. */
async function carStatusAllowed(g: Game): Promise<boolean> {
  const { s } = g
  const player = s.currentPlayer
  const threshold = s.playerScale[player] / 38 - 1
  if (s.playerCars[player] < trunc(threshold) && threshold < 8) {
    await deniedService(g)
    return false
  }
  return true
}

/** PanicCalmed (0000:31B5): the cancelled panic trade closes the exchange until next month. */
async function panicCalmed(g: Game): Promise<void> {
  g.s.lastKey = await gameDialog(g, [key('panicCalmedTitle')], [key('panicCalmedMessage')])
  g.s.marketPanic = 1
}

async function readQuantity(
  g: Game,
  prompt: StringKey,
  maximum: number,
  show: (line: Line) => void,
): Promise<number> {
  const message: Message = [key(prompt)]
  const echo = (input: string) => show({ prompt: message, input })
  echo('')
  return readRealRange(g, 1, maximum, echo)
}

/** BuyHolding: buy oil or land; a large purchase may cause a panic that raises the price. */
async function buyHolding(g: Game, isOil: boolean, show: (line: Line) => void): Promise<void> {
  const { s, random } = g
  const player = s.currentPlayer
  const m = market(g, isOil)
  const quantity = await readQuantity(g, isOil ? 'buyOilPrompt' : 'buyLandPrompt', m.maximum, show)
  s.randomAmount = quantity
  let quote = m.getQuote()
  let cost = quote * quantity
  const cashNow = s.cash[player]
  if (cashNow < cost) return noMoneyMessage(g)
  let halfAvailable = cashNow / quote
  halfAvailable = halfAvailable / 2
  const randomPart = random.real() * halfAvailable
  halfAvailable = cashNow / quote
  halfAvailable = halfAvailable / 2
  const threshold = halfAvailable + randomPart
  s.tradeThreshold = threshold
  if (quantity > threshold) {
    const trigger = isOil ? random.real() * 500000 + 100000 : random.int(10000) + 2000
    if (trigger < quantity) {
      s.lastKey = await gameDialog(g, [key('buyBrokerTitle')], [key('buyingCausedPanic')])
      const factor = isOil ? random.real() * 3 + 2 : random.real() * 2.1 + 2
      s.tradeThreshold = factor
      s.scratch = [num(factor, 1, 2)]
      quote = m.getQuote() * factor
      m.setQuote(quote)
      m.history[s.month] = quote
      s.lastKey = await gameDialog(
        g,
        [key('buyBrokerTitle')],
        [
          key(isOil ? 'oilPriceRise' : 'landPriceRise'),
          num(factor, 1, 2),
          key('priceChangeSuffix'),
          cash(quote, true),
        ],
      )
      cost = quote * quantity
      let pressed: number
      if (s.cash[player] < cost) {
        await noMoneyMessage(g)
        pressed = 0x30
        s.lastKey = pressed
      } else {
        pressed = await gameDialog(g, [key('buyBrokerTitle')], [key('confirmHoldingPurchase')])
      }
      if (!PurchaseAcceptKeys.has(pressed)) {
        await panicCalmed(g)
        // Refusal halves the raised quote; it does not restore the old one.
        quote = m.getQuote() / 2
        m.setQuote(quote)
        m.history[s.month] = quote
        return
      }
    }
  }
  cost = quantity * m.getQuote()
  s.cash[player] = s.cash[player] - cost
  m.holdings[player] = m.holdings[player] + quantity
  m.bought[player] = m.bought[player] + quantity
  m.balance[player] = m.balance[player] - quantity * m.getQuote()
}

/** ExchangeMenu (0000:33A2): quote history, access checks, then an oil or land purchase. */
export async function exchangeMenu(g: Game): Promise<void> {
  const { s, screen, random } = g
  const player = s.currentPlayer
  const month = s.month
  const truncated = (history: readonly number[]) =>
    history.map((value, index) => (index >= 1 && index <= month ? trunc(value) : 0))
  const id = await drawBox(
    g,
    { x1: 7, y1: 9, x2: 73, y2: 20 },
    {
      kind: 'exchange',
      style: boxStyle(s),
      month,
      landHistory: truncated(s.landHistory),
      oilHistory: truncated(s.oilHistory),
      landPrice: trunc(s.landPrice),
      oilPrice: trunc(s.oilPrice),
      help: false,
    },
  )
  if (s.hospitalDays[player] !== 0) return unavailableMessage(g)
  if (s.weekday === 7) {
    s.lastKey = await gameDialog(g, [key('exchangeApologyTitle')], [key('exchangeClosedOnSunday')])
    return
  }
  if (await holidayNotice(g)) return
  if (!(await carStatusAllowed(g))) return
  if (random.real() < 0.08 || s.marketPanic !== 0) {
    // The reason is a short string of at most 80 characters.
    const reason: Message = [
      {
        clip: [
          key('exchangeClosurePrefix'),
          item('exchangeClosureReasons', randomOneThrough(g, 10)),
        ],
        length: 80,
      },
    ]
    s.exchangeReason = reason
    s.lastKey = await gameDialog(g, [key('exchangeClosureTitle')], reason)
    s.marketPanic = 1
    return
  }
  const car = s.playerCars[player]
  if (car === 0) return noCarMessage(g, 'exchangeDestination')
  if (await carBreaksDown(g, car)) return
  screen.update(id, 'exchange', { help: true })
  let pressed: number
  do {
    pressed = await readGameKey(g)
    s.lastKey = pressed
  } while (!ExchangeBuyKeys.has(pressed))
  const show = (prompt: Line) => screen.update(id, 'exchange', { prompt })
  switch (upCase(pressed)) {
    case 0x5a:
      return buyHolding(g, false, show)
    case 0x4e:
      return buyHolding(g, true, show)
  }
}

/** SellHolding: sell oil or land; a large sale may cause a panic that lowers the price. */
async function sellHolding(g: Game, isOil: boolean, show: (line: Line) => void): Promise<void> {
  const { s, random } = g
  const player = s.currentPlayer
  const m = market(g, isOil)
  const quantity = await readQuantity(
    g,
    isOil ? 'sellOilPrompt' : 'sellLandPrompt',
    m.maximum,
    show,
  )
  s.randomAmount = quantity
  const holding = m.holdings[player]
  if (holding < quantity) {
    s.lastKey = await gameDialog(
      g,
      [key('sellApologyTitle')],
      [key(isOil ? 'notEnoughOil' : 'notEnoughLand')],
    )
    return
  }
  let halfHolding = holding / 2
  const randomPart = random.real() * halfHolding
  halfHolding = holding / 2
  const threshold = halfHolding + randomPart
  if (quantity > threshold) {
    const trigger = isOil ? random.real() * 500000 + 100000 : random.real() * 8100 + 2000
    if (trigger < quantity) {
      s.lastKey = await gameDialog(g, [key('sellBrokerTitle')], [key('sellingCausedPanic')])
      const factor = random.real() * 3 + 2
      s.scratch = [num(factor, 1, 2)]
      let quote = m.getQuote() / factor
      m.setQuote(quote)
      m.history[s.month] = quote
      s.lastKey = await gameDialog(
        g,
        [key('sellBrokerTitle')],
        [
          key(isOil ? 'oilPriceFall' : 'landPriceFall'),
          num(factor, 1, 2),
          key('sellPriceChangeSuffix'),
          cash(quote, true),
        ],
      )
      const pressed = await gameDialog(g, [key('sellBrokerTitle')], [key('confirmHoldingSale')])
      if (!SaleAcceptKeys.has(pressed)) {
        await panicCalmed(g)
        // Refusal doubles the lowered quote rather than restoring the old one.
        quote = m.getQuote() * 2
        m.setQuote(quote)
        m.history[s.month] = quote
        return
      }
    }
  }
  const proceeds = quantity * m.getQuote()
  s.cash[player] = s.cash[player] + proceeds
  m.holdings[player] = holding - quantity
  m.sold[player] = m.sold[player] + quantity
  m.balance[player] = m.balance[player] + quantity * m.getQuote()
}

/** HouseholdMenu (0000:4399): owned assets; selling oil or land goes through the exchange. */
export async function householdMenu(g: Game): Promise<void> {
  const { s, screen } = g
  const player = s.currentPlayer
  const id = await drawBox(
    g,
    { x1: 10, y1: 8, x2: 70, y2: 20 },
    {
      kind: 'household',
      style: boxStyle(s),
      rooms: s.playerRooms[player],
      houseValue: s.houseValue,
      car: s.playerCars[player],
      carValue: s.carValue,
      land: s.land[player],
      oil: s.oil[player],
    },
  )
  let pressed: number
  do {
    pressed = await readGameKey(g)
    s.lastKey = pressed
  } while (!HouseholdKeys.has(pressed))
  if (pressed === Keys.escape) return
  if (ExchangeSaleKeys.has(pressed)) {
    if (s.hospitalDays[player] !== 0) return unavailableMessage(g)
    if (s.marketPanic !== 0) {
      s.lastKey = await gameDialog(
        g,
        [key('sellExchangeTitle')],
        [key('exchangeComeBackLater'), ...s.exchangeReason],
      )
      return
    }
    if (s.weekday === 7) {
      s.lastKey = await gameDialog(
        g,
        [key('sellExchangeTitle')],
        [key('sellExchangeClosedOnSunday')],
      )
      return
    }
    const car = s.playerCars[player]
    if (car === 0) return noCarMessage(g, 'sellExchangeDestination')
    if (await carBreaksDown(g, car)) return
    if (!(await carStatusAllowed(g))) return
  }
  const show = (prompt: Line) => screen.update(id, 'household', { prompt })
  switch (upCase(pressed)) {
    case 0x44:
      s.cash[player] = s.cash[player] + s.houseValue
      s.houseValue = 0
      s.playerRooms[player] = 0
      break
    case 0x41:
      s.cash[player] = s.cash[player] + s.carValue
      s.carValue = 0
      s.playerCars[player] = 0
      break
    case 0x5a:
      return sellHolding(g, false, show)
    case 0x4e:
      return sellHolding(g, true, show)
  }
}
