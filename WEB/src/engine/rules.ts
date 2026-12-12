import type { Game } from './io.ts'
import { divide, integer, ln, sqr, trunc, word } from './pascal.ts'

// Recover (RECOVER.PAS): the recovered financial rules. Random calls keep the original order.

/** RandomOneThrough (0DB6:19C0). */
export function randomOneThrough(g: Game, limit: number): number {
  return g.random.int(limit) + 1
}

/** ChangeCash (05D0:0000): randomized cash change; the amount before Multiplier is kept. */
export function changeCash(
  g: Game,
  baseAmount: number,
  variation: number,
  multiplier: number,
): void {
  const { s } = g
  if (variation <= 0) variation = Math.abs(variation) * baseAmount
  let amount = g.random.real() * variation + baseAmount
  s.randomAmount = amount
  if (amount === 0) {
    amount = 1
    s.randomAmount = amount
  }
  s.cash[s.currentPlayer] = s.cash[s.currentPlayer] + multiplier * amount
}

/** UpdatePropertyQuotes (0DB6:0FD1): reprice car and house tiers and owned assets. */
export function updatePropertyQuotes(g: Game): void {
  const { s, random } = g
  const player = s.currentPlayer
  const playerScale = s.playerScale[player]
  let count = trunc(playerScale / 20) + 6
  if (count > 11) count = 11
  if (count < s.playerCars[player]) count = s.playerCars[player]
  if (count < s.playerRooms[player]) count = s.playerRooms[player]
  s.quoteCount = count

  for (let item = 1; item <= count; item++) {
    const factor = item < 8 ? 1 : random.real() + 1
    const itemValue = item

    let firstPart = random.real() * 3000
    firstPart = firstPart * itemValue
    firstPart = firstPart / 2
    let secondPart = (itemValue - 1) * 3000
    secondPart = random.real() * secondPart
    let amount = 7000 * itemValue
    amount = amount + secondPart
    amount = amount + firstPart
    amount = amount * factor
    s.carQuotes[item] = trunc(amount)

    firstPart = random.real() * 800
    secondPart = (itemValue - 1) * 800
    secondPart = random.real() * secondPart
    amount = 1000 * itemValue
    amount = amount + secondPart
    amount = amount + firstPart
    amount = playerScale * amount
    amount = amount / 3
    amount = amount * factor
    s.houseQuotes[item] = trunc(amount)
    s.carBroken[item] = 0
  }

  const car = s.playerCars[player]
  if (car !== 0) s.carValue = s.carQuotes[car]
  const rooms = s.playerRooms[player]
  if (rooms !== 0) s.houseValue = s.houseQuotes[rooms]
}

/** UpdateMarketParameters (0DB6:12F1): random land and oil moves, reset when out of range. */
export function updateMarketParameters(g: Game): void {
  const { s, random } = g
  const month = s.month
  let firstRandom = random.int(word(month * 20))
  let secondRandom = random.int(200)
  let value = secondRandom + s.landPrice
  value = value - firstRandom
  if (value < 150 || value > 800) value = random.int(200) + 200
  s.landPrice = value

  firstRandom = random.int(word(month * 2))
  secondRandom = random.int(20)
  value = s.oilPrice - secondRandom
  value = value + firstRandom
  if (value < 15 || value > 60) value = random.int(20) + 20
  s.oilPrice = value
}

/** CalculateScore (0DB6:1B34): points, also updating the player's business scale. */
export function calculateScore(g: Game): number {
  const { s } = g
  const player = s.currentPlayer
  let duration = s.playerElapsedSeconds[player]
  // Times below 370 seconds are replaced with 800, and the replacement is stored.
  if (duration < 370) {
    duration = 800
    s.playerElapsedSeconds[player] = duration
  }
  const landHolding = s.land[player]
  const oilHolding = s.oil[player]
  const firstAsset = landHolding * s.landPrice
  const secondAsset = oilHolding * s.oilPrice
  let wealth = s.cash[player] + s.depositTotal[player]
  wealth = wealth - s.debtTotal[player]
  wealth = wealth + s.carValue
  wealth = wealth + s.houseValue
  wealth = wealth + secondAsset
  wealth = wealth + firstAsset
  const scale = wealth < 1 ? 1 : sqr(ln(wealth) / 3)
  s.playerScale[player] = scale

  let timeFactor = duration
  timeFactor = divide(timeFactor, s.yearIndex + 1)
  timeFactor = divide(100, timeFactor)
  timeFactor = timeFactor + 1
  let score = scale * 10
  score = score * timeFactor
  score = score + ln(landHolding + 1)
  score = score + ln(oilHolding + 1)
  score = score + integer(sqr(s.playerCars[player]))
  score = score + integer(sqr(s.playerRooms[player]))
  return word(trunc(score))
}

/** AllPlayersRetired: every registered player retired or went bankrupt. */
export function allPlayersRetired(g: Game): boolean {
  const { s } = g
  let allRetired = true
  for (let player = 1; player <= s.playerCount; player++) {
    allRetired = allRetired && s.retired[player] !== 0
  }
  return allRetired
}

/** SelectNextActivePlayer: next player still in play; False when none remain. */
export function selectNextActivePlayer(g: Game): boolean {
  const { s } = g
  if (allPlayersRetired(g)) return false
  s.exitRequested = 0
  const previousPlayer = s.currentPlayer
  let player = previousPlayer
  do {
    if (player < s.playerCount) player++
    else player = 1
  } while (s.retired[player] !== 0)
  s.currentPlayer = player
  s.completedRound = player <= previousPlayer ? 1 : 0
  s.openingCash = s.cash[player]
  return true
}
