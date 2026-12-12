import { playNote } from './clock.ts'
import { openMusic, playMusicStep } from './effects.ts'
import { boxStyle, drawBox, gameDialog, readGameKey, readLine } from './input.ts'
import type { Game } from './io.ts'
import { item, key, text } from './message.ts'
import type { StringKey } from './message.ts'
import { byte, divide, ln, sqr, strInt, trunc, word } from './pascal.ts'
import {
  BaseFrequencies,
  IntroductionNotes,
  Keys,
  musicFrequency,
  PlayerCountKeys,
} from './resources.ts'
import { randomOneThrough, updateMarketParameters, updatePropertyQuotes } from './rules.ts'
import type { BoxStyle } from './screen.ts'

// ComInit (COMINIT.PAS): introduction, registration, starting finances and price charts.

export function randomize(g: Game): void {
  const { hour, minute, second, hundredth } = g.io.time()
  g.random.randomize(hour, minute, second, hundredth)
}

/** AnimateImage (0AB6:0097): reveal the introduction picture with effect Kind (1..10). */
async function animateImage(g: Game, id: number, kind: number, speed: number): Promise<void> {
  const steps = [1, 2, 5, 6, 9, 10].includes(kind) ? (kind === 10 ? 40 : 80) : 25
  for (let step = 1; step <= steps; step++) {
    g.screen.update(id, 'introPicture', { step })
    await g.io.delay(speed)
  }
  g.io.sound(60)
  await g.io.delay(2)
  g.io.noSound()
}

/** DrawBox while Game.IntroBoxes is set: colors follow the box's left column. */
function introBoxStyle(g: Game, x1: number): BoxStyle {
  const shadeColor = Math.trunc(x1 / 4)
  return {
    fg: (shadeColor + 1) & 0x8f,
    bg: shadeColor & 7,
    title: g.s.titleColor,
    border: g.s.borderStyle,
  }
}

/** ShowIntroduction (0AB6:084D). */
export async function showIntroduction(g: Game): Promise<void> {
  const { s, io, screen } = g
  s.colorMusic = 0
  randomize(g)
  const effect = g.random.int(10) + 1
  const pictureId = screen.push({ kind: 'introPicture', effect, step: 0 })
  await animateImage(g, pictureId, effect, 50)
  s.lastKey = await readGameKey(g)
  openMusic(g)
  screen.replace({ kind: 'clear', bg: 3 })
  s.introBoxes = 1
  for (let index = 1; index <= 12; index++) {
    const title = index < 4 ? [item('introductionCaptions', index)] : []
    s.scratch = title
    if (index < 8) {
      const box = { x1: index * 4, y1: index + 1, x2: 80 - index * 4, y2: 24 - index * 2 }
      await drawBox(g, box, { kind: 'box', box, style: introBoxStyle(g, box.x1), title })
    }
    await io.delay(index < 8 ? index * 10 : 160)
    io.noSound()
    await io.delay(10)
    if (s.soundEnabled !== 0) {
      io.sound(word(trunc(musicFrequency(3, IntroductionNotes[index]))))
    }
    if (index === 12) await io.delay(160)
  }
  s.introBoxes = 0
  io.noSound()
  s.scratch = [key('introductionTitle')]

  // The title slides into the last box's one-line window, its color rising with each step.
  const titleId = screen.push({ kind: 'introTitle', fade: 0, letters: [] })
  for (let index = 1; index <= 15; index++) {
    screen.update(titleId, 'introTitle', { fade: index })
    await io.delay(100)
  }
  const letters: (number | undefined)[] = []
  const setLetter = (index: number, color: number) => {
    letters[index] = color
    screen.update(titleId, 'introTitle', { letters: [...letters] })
  }
  let index = 3
  let octave = 5
  s.randomIndex = 1
  s.introIterations = 0
  s.soundEnabled = 1
  do {
    let waited = false
    index = index < 15 ? index + 1 : 4
    setLetter(index, ((index - 4) % 6) + 1)
    if (s.soundEnabled !== 0) {
      await io.delay(80)
      waited = true
    }
    if (index < 8 && s.soundEnabled !== 0) {
      io.sound(word(trunc(musicFrequency(3, IntroductionNotes[index - 3]))))
    } else io.noSound()
    if (index === 13 && s.soundEnabled !== 0) {
      io.sound(word(trunc(musicFrequency(octave, 3))))
      octave = octave > 2 ? octave - 1 : 5
      await io.delay(40)
    }
    s.introIterations = word(s.introIterations + 1)
    if (s.introIterations > 499 && s.musicAvailable !== 0) {
      s.soundEnabled = 0
      await playMusicStep(g)
      s.introIterations = 500
      waited = true
    }
    setLetter(index, 0)
    if (!waited) await io.idle()
  } while (!io.keyPressed())
  io.noSound()
  s.lastKey = await readGameKey(g)
  s.soundEnabled = s.lastKey !== Keys.delete ? 1 : 0
  for (let step = 10; step >= 1; step--) {
    const box = { x1: step * 3, y1: step + 1, x2: 80 - step * 3, y2: 24 - step }
    await drawBox(g, box, {
      kind: 'box',
      box,
      style: boxStyle(s),
      title: [key('introductionEmptyTitle')],
    })
  }
  randomize(g)
}

/** DrawMenuBar (0AB6:0C5C): black screen, publisher line and function-key menu. */
export function drawMenuBar(g: Game): void {
  g.screen.replace({ kind: 'menuBar' })
}

/** ReadPlayers (0AB6:1C3A): registration screens, player count and names. */
export async function readPlayers(g: Game): Promise<void> {
  const { s, io, screen } = g
  screen.push({ kind: 'registration' })
  if (s.soundEnabled !== 0) {
    for (let index = 1; index <= 250; index++) {
      io.sound(word(5020 - index * 20))
      await io.delay(8)
    }
  }
  await io.delay(300)
  io.noSound()
  if (g.random.real() < 0.05) {
    s.lastKey = await gameDialog(g, [key('welcomeTitle')], [key('unluckyBusinessWelcome')])
  }
  let pressed = await gameDialog(g, [key('welcomeTitle')], [key('privateBusinessWelcome')])
  s.soundEnabled = pressed !== Keys.delete ? 1 : 0
  do {
    pressed = await gameDialog(g, [key('playerCountTitle')], [key('playerCountPrompt')])
  } while (!PlayerCountKeys.has(pressed))
  s.playerCount = pressed - 48
  for (let player = 1; player <= s.playerCount; player++) {
    s.currentPlayer = player
    const box = { x1: 15, y1: 10, x2: 65, y2: 16 }
    const id = await drawBox(g, box, {
      kind: 'registrationBox',
      style: boxStyle(s),
      player,
      input: '',
      name: '',
      stage: 'caption',
    })
    if (s.soundEnabled !== 0) io.sound(30)
    if (s.soundEnabled !== 0) await io.delay(700)
    io.noSound()
    screen.update(id, 'registrationBox', { stage: 'prompt' })
    let attempt = 1
    let name: string
    do {
      if (s.soundEnabled !== 0) {
        do {
          io.sound(word(attempt * 10))
          await io.idle()
        } while (!io.keyPressed())
      }
      io.noSound()
      // Readln into the ten-character TPlayerName keeps the first ten characters.
      name = (await readLine(g, (input) => screen.update(id, 'registrationBox', { input }))).slice(
        0,
        10,
      )
      s.playerNames[player] = name
      attempt = byte(attempt + 1)
    } while (name === '')
    screen.update(id, 'registrationBox', { name, stage: 'accepted' })
    if (s.soundEnabled !== 0) {
      for (let index = 1; index <= 200; index++) {
        io.sound(word(20040 - index * 100))
        await io.delay(5)
        io.sound(word(index * 100))
        await io.delay(5)
      }
    }
    await io.delay(200)
    io.noSound()
    screen.update(id, 'registrationBox', { stage: 'started' })
    await io.delay(1500)
  }
}

/** InitializeFinances (0AB6:0D4D): starting assets, accounts, history, quotes and rates. */
export function initializeFinances(g: Game): void {
  const { s, random } = g
  openMusic(g)
  s.houseFeeRate = (random.int(15) + 7) / 100
  s.landFeeRate = (random.int(7) + 1) / 100
  s.landPrice = random.int(200) + 200
  s.oilPrice = random.int(20) + 20
  for (let player = 1; player <= s.playerCount; player++) {
    s.currentPlayer = player
    let value = random.real() * 50000 + 50000
    value = sqr(ln(value) / 3)
    s.playerScale[player] = value
  }
  let randomPart = random.real() * s.playerScale[1]
  randomPart = randomPart / 4
  s.oilConsumption = s.playerScale[1] / 4 + randomPart
  for (let month = 1; month <= 12; month++) {
    s.landHistory[month] = random.int(200) + 200
    s.oilHistory[month] = random.int(20) + 20
    for (let player = 1; player <= s.playerCount; player++) {
      s.currentPlayer = player
      s.loanDueDays[month][player] = 0
      s.depositDueDays[month][player] = 0
      s.depositPrincipal[month][player] = 0
      s.loanPrincipal[month][player] = 0
      s.loanRates[month][player] = 0
      s.depositRates[month][player] = 0
    }
  }
  s.paceSeconds = 2
  s.incomeTaxPercent = random.int(3) + 1
  s.borrowRate = random.int(10) + 8
  s.depositRate = random.int(10) + 8
  s.carInsurancePercent = random.int(50) + 50
  s.houseInsurancePercent = random.int(50) + 50
  for (let index = 0; index <= 11; index++) s.carBroken[index] = 0
  for (let player = 1; player <= s.playerCount; player++) {
    s.currentPlayer = player
    s.depositTotal[player] = 0
    s.debtTotal[player] = 0
    s.land[player] = random.int(50) + 50
    s.oil[player] = random.int(150) + 150
    randomPart = random.int(20000)
    let value = s.land[player] * s.landPrice
    value = value + randomPart
    s.cash[player] = value + 20000
    s.playerCars[player] = random.int(7) + 1
    s.playerRooms[player] = random.int(7) + 1
    updatePropertyQuotes(g)
    updateMarketParameters(g)
    s.carValue = s.carQuotes[s.playerCars[player]]
    s.houseValue = s.houseQuotes[s.playerRooms[player]]
    s.birthdayMonths[player] = randomOneThrough(g, 12)
    s.birthdayDays[player] = randomOneThrough(g, s.birthdayMonths[player] === 2 ? 28 : 30)
    s.mafiaRates[player] = 0
  }
}

/** DrawHistory (0AB6:1327): a twelve-month price chart scaled from a copy of the quotes. */
async function drawHistory(g: Game, values: readonly number[], caption: StringKey): Promise<void> {
  const { s, io, screen } = g
  const history = values.slice()
  const box = { x1: 6, y1: 3, x2: 75, y2: 21 }
  const id = await drawBox(g, box, {
    kind: 'history',
    style: boxStyle(s),
    caption,
    year: s.year,
    axis: [],
    heights: [],
    shown: 0,
  })
  let minimum = 2.0e9
  let maximum = 0
  for (let index = 1; index <= 12; index++) {
    if (history[index] < minimum) minimum = history[index]
    if (history[index] > maximum) maximum = history[index]
  }
  // A constant series divides by zero here, as in the original.
  const scale = divide(13, maximum - minimum)
  const axisStep = (maximum - minimum) / 13
  for (let index = 1; index <= 12; index++) {
    history[index] = trunc((history[index] - minimum) * scale) + 1
  }
  const axis: number[] = []
  for (let row = 3; row <= 15; row += 2) axis[row] = (15 - row) * axisStep + minimum
  screen.update(id, 'history', { axis, heights: history })
  for (let index = 1; index <= 12; index++) {
    if (s.soundEnabled !== 0) {
      let frequency = history[index] / 12
      frequency = frequency * BaseFrequencies[4]
      frequency = frequency + 1
      io.sound(word(trunc(frequency)))
    }
    await io.delay(80)
    io.noSound()
    await io.delay(50)
    screen.update(id, 'history', { shown: index })
  }
  s.lastKey = await readGameKey(g)
}

/** ShowYearSummaries (0AB6:191C): oil and land charts, then the new-year note. */
export async function showYearSummaries(g: Game): Promise<void> {
  const { s, screen } = g
  const image = screen.save()
  await drawHistory(g, s.oilHistory, 'oilHistoryCaption')
  await drawHistory(g, s.landHistory, 'landHistoryCaption')
  const yearText = strInt(word(s.year + 1), 4)
  s.scratch = [text(yearText)]
  if (s.year === 1999) {
    if (s.soundEnabled !== 0) {
      for (let index = 1; index <= 3; index++) {
        await playNote(g, 1, 5, 2)
        await g.io.delay(50)
      }
      await playNote(g, 1, 1, 8)
    }
    s.lastKey = await gameDialog(g, [key('newYearTitle')], [key('newYearEncouragement')])
    s.gameStartSeconds += 2
  } else {
    s.lastKey = await gameDialog(
      g,
      [key('anonymousNoteTitle')],
      [key('newYearGreetingPrefix'), text(yearText), key('newYearGreetingSuffix')],
    )
  }
  screen.restore(image)
}
