import { pauseSeconds, playNote } from './clock.ts'
import { spiralRestore } from './effects.ts'
import { boxStyle, drawBox, gameDialog, readGameKey } from './input.ts'
import type { Game } from './io.ts'
import { cash, item, key, num, text, type Message, type StringKey } from './message.ts'
import { Halt, strInt, trunc, word } from './pascal.ts'
import { Keys } from './resources.ts'
import { allPlayersRetired, randomOneThrough, selectNextActivePlayer } from './rules.ts'

// ComShare (COMSHARE.PAS): player rotation, refusals, score tables and bankruptcy.

/** Notes as [note, octave, tenths of a second, pause after in ms]. */
type Tune = readonly (readonly [number, number, number, number])[]

async function playTune(g: Game, tune: Tune): Promise<void> {
  for (const [note, octave, duration, pause] of tune) {
    await playNote(g, note, octave, duration)
    if (pause) await g.io.delay(pause)
  }
}

const ScoresTune: Tune = [
  [2, 1, 2, 0],
  [2, 3, 2, 0],
  [2, 5, 4, 200],
  [3, 1, 8, 0],
  [3, 5, 2, 0],
  [3, 3, 2, 0],
  [3, 1, 4, 200],
  [2, 1, 8, 0],
]

const FarewellTune: Tune = [
  [1, 5, 10, 100],
  [1, 5, 10, 50],
  [1, 5, 3, 50],
  [1, 5, 7, 200],
  [1, 8, 10, 200],
  [1, 7, 3, 50],
  [1, 7, 7, 100],
  [1, 5, 3, 50],
  [1, 5, 7, 100],
  [1, 5, 3, 50],
  [1, 5, 7, 800],
]

/** NextPlayer (0DB6:148B): hand over to the next active player; end play when none remain. */
export async function nextPlayer(g: Game): Promise<void> {
  const { s } = g
  if (allPlayersRetired(g)) {
    if (s.exitRequested !== 0) return
    s.lastKey = await gameDialog(g, [key('gameOverTitle')], [key('allPlayersBankrupt')])
    await spiralRestore(g)
    throw new Halt()
  }
  const changed = selectNextActivePlayer(g)
  if (changed && s.playerCount > 1) {
    s.lastKey = await gameDialog(
      g,
      [key('nextPlayerTitle')],
      [text(s.playerNames[s.currentPlayer]), key('nextPlayerMessage')],
    )
  }
}

/** DeniedService (0DB6:15E3): a random refusal, naming the car in message 3. */
export async function deniedService(g: Game): Promise<void> {
  const { s } = g
  const index = randomOneThrough(g, 5)
  const suffix: Message = index === 3 ? [item('carNames', s.playerCars[s.currentPlayer])] : []
  s.scratch = suffix
  s.lastKey = await gameDialog(
    g,
    [key('deniedServiceTitle')],
    [item('deniedServiceMessages', index), ...suffix],
  )
  s.lastKey = await gameDialog(g, [key('deniedExchangeTitle')], [key('deniedServiceApology')])
}

/** ShowScores (0DB6:40CB): one year's table; the newly inserted score is highlighted. */
export async function showScores(g: Game, yearIndex: number): Promise<void> {
  const { s, screen } = g
  screen.working = screen.save()
  const year = word(yearIndex + 2000)
  s.scratch = [text(strInt(year, 4))]
  let selected = 0
  for (let row = 1; row <= 15; row++) {
    if (s.selectedScore === row && yearIndex === s.yearIndex - 1) selected = row
  }
  await drawBox(
    g,
    { x1: 3, y1: 2, x2: 78, y2: 21 },
    { kind: 'scores', style: boxStyle(s), year, rows: s.scores.slice(1, 16), selected },
  )
  if (s.soundEnabled !== 0) await playTune(g, ScoresTune)
  s.lastKey = await readGameKey(g)
  if (s.lastKey === Keys.space) {
    s.lastKey = await gameDialog(g, [key('scoringRulesTitle')], [key('scoringRulesMessage')])
  }
  screen.restore(screen.working)
}

/** Bankruptcy (0DB6:4796): sell assets in the original order until cash is positive. */
export async function bankruptcy(g: Game): Promise<void> {
  const { s, screen, random } = g
  const player = s.currentPlayer
  const currentCash = () => s.cash[player]
  const addCash = (value: number) => {
    s.cash[player] = currentCash() + value
  }
  const lines: Message[] = []
  let liquidationId = 0
  const writeln = (line: Message) => {
    lines.push(line)
    screen.update(liquidationId, 'liquidation', { lines: [...lines] })
  }
  let discount = 0

  const recoveredFromDebt = async () => {
    s.lastKey = await gameDialog(g, [key('debtRecoveryTitle')], [key('debtRecoveryMessage')])
    screen.restore(screen.working)
  }

  const sellHolding = async (
    holdings: number[],
    marketPrice: number,
    heading: StringKey,
    unitCaption: StringKey,
  ) => {
    const price = marketPrice / discount
    const holding = holdings[player]
    let proceeds = holding * price
    s.randomAmount = proceeds
    let quantity = holding
    if (Math.abs(currentCash()) < proceeds) {
      // One extra unit, in Reals, aims to leave the cash positive.
      quantity = Math.abs(currentCash()) / price + 1
      proceeds = quantity * price
      s.randomAmount = proceeds
    }
    let remaining = holding - quantity
    if (remaining < 0) remaining = 0
    holdings[player] = remaining
    addCash(proceeds)
    writeln([
      key(heading),
      cash(quantity, false),
      key(unitCaption),
      cash(price, true),
      key('liquidationProceedsCaption'),
      cash(proceeds, true),
    ])
    await pauseSeconds(g, 2)
  }

  s.lastKey = await gameDialog(
    g,
    [key('bankruptcyTitle')],
    [key('bankruptcyDebtPrefix'), cash(currentCash(), true)],
  )
  discount = random.int(2) + 2
  s.scratch = [num(discount, 1, 2)]
  s.lastKey = await gameDialog(
    g,
    [key('bailiffTitle')],
    [key('liquidationDiscountPrefix'), num(discount, 1, 2), key('liquidationDiscountSuffix')],
  )
  screen.working = screen.save()
  liquidationId = await drawBox(
    g,
    { x1: 12, y1: 12, x2: 68, y2: 21 },
    { kind: 'liquidation', style: boxStyle(s), lines: [] },
  )

  let amount = trunc(s.carValue / discount)
  s.carValue = amount
  writeln([
    key('liquidationCarCaption'),
    item('carNames', s.playerCars[player]),
    key('liquidationCarDivider'),
    cash(amount, true),
  ])
  await pauseSeconds(g, 2)
  addCash(amount)
  s.carValue = 0
  if (currentCash() > 0) return recoveredFromDebt()

  amount = trunc(s.houseValue / discount)
  s.houseValue = amount
  writeln([
    key('liquidationHouseCaption'),
    num(s.playerRooms[player]),
    key('liquidationHouseDivider'),
    cash(amount, true),
  ])
  await pauseSeconds(g, 2)
  addCash(amount)
  s.houseValue = 0
  if (currentCash() > 0) return recoveredFromDebt()

  await sellHolding(s.oil, s.oilPrice, 'liquidationOilCaption', 'liquidationOilUnit')
  if (currentCash() > 0) return recoveredFromDebt()
  await sellHolding(s.land, s.landPrice, 'liquidationLandCaption', 'liquidationLandUnit')
  if (currentCash() > 0) return recoveredFromDebt()

  // Only 30..59 percent of deposits comes back; all deposit principal is then cleared.
  const percentValue = random.int(30) + 30
  s.randomAmount = percentValue
  amount = s.depositTotal[player] * percentValue
  amount = amount / 100
  s.depositTotal[player] = amount
  if (amount > 0) {
    writeln([
      key('liquidationDebtCaption'),
      num(percentValue, 2, 0),
      key('liquidationDebtSuffix'),
      cash(amount, true),
    ])
    addCash(amount)
    s.depositTotal[player] = 0
    for (let month = 1; month <= 12; month++) s.depositPrincipal[month][player] = 0
  }
  if (currentCash() > 0) return recoveredFromDebt()

  writeln([key('liquidationSeparator')])
  writeln([key('remainingDebtCaption'), cash(Math.abs(currentCash()), true)])
  if (s.soundEnabled !== 0) await playTune(g, FarewellTune)
  s.lastKey = await gameDialog(
    g,
    [key('farewellTitlePrefix'), text(s.playerNames[player])],
    [key('farewellMessage')],
  )
  screen.restore(screen.working)
  if (s.playerCount === 1) {
    await showScores(g, s.yearIndex)
    await spiralRestore(g)
    throw new Halt()
  }
  s.retired[player] = 1
  const previousPlayer = player
  await nextPlayer(g)
  s.month = 1
  s.day = 1
  if (s.currentPlayer < previousPlayer) s.year = word(s.year + 1)
}
