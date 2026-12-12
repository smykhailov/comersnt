import { drawWorldFrame, pauseScreen, waitForCommand } from './core.ts'
import { closeMusic, showClosingPages, showCreditAnimation, spiralRestore } from './effects.ts'
import { exchangeMenu, householdMenu } from './exchange.ts'
import { gameDialog, readGameKey } from './input.ts'
import type { Game, GameIO } from './io.ts'
import { key, text } from './message.ts'
import { Halt, PascalRandom, RuntimeError, word } from './pascal.ts'
import { Keys, RetireAcceptKeys } from './resources.ts'
import type { Screen } from './screen.ts'
import { loadScores } from './scores.ts'
import { drawMenuBar, initializeFinances, readPlayers, showIntroduction } from './setup.ts'
import { nextPlayer, showScores } from './shared.ts'
import { createGameState } from './state.ts'
import { bankMenu, propertyMenu, secretary } from './trade.ts'

// COMERSNT.PAS: the main program.

/** RetirePlayer (0000:5C2B): confirm, retire the player and pass the calendar on. */
async function retirePlayer(g: Game): Promise<void> {
  const { s } = g
  const pressed = await gameDialog(
    g,
    [key('retireTitle')],
    [text(s.playerNames[s.currentPlayer]), key('retireConfirmation')],
  )
  s.exitRequested = RetireAcceptKeys.has(pressed) ? 1 : 0
  if (s.exitRequested !== 0) {
    const player = s.currentPlayer
    s.retired[player] = 1
    s.month = 1
    s.day = 1
    await nextPlayer(g)
    if (s.currentPlayer < player) s.year = word(s.year + 1)
  }
}

/** ShowRecordedYears (0000:5748): completed years' tables in order; Escape stops. */
async function showRecordedYears(g: Game): Promise<void> {
  const count = g.s.yearIndex
  for (let index = 0; index < count; index++) {
    loadScores(g, index)
    await showScores(g, index)
    if (g.s.lastKey === Keys.escape) return
  }
}

/** RunGame (0000:5AB0): introduction, registration, then the command loop. */
async function runGame(g: Game): Promise<void> {
  const { s, screen, io } = g
  s.foreground = 2
  s.background = 1
  s.titleColor = 15
  s.borderStyle = 1
  s.extraCreditCount = 0
  s.soundEnabled = 0
  await showIntroduction(g)
  drawMenuBar(g)
  await readPlayers(g)
  initializeFinances(g)
  await drawWorldFrame(g)
  s.foreground = 2
  s.background = 1
  do {
    await waitForCommand(g)
    screen.working = screen.save()
    const pressed = await readGameKey(g)
    s.lastKey = pressed
    switch (pressed) {
      case Keys.f1:
        await bankMenu(g)
        break
      case Keys.f2:
        await propertyMenu(g)
        break
      case Keys.f3:
        await exchangeMenu(g)
        break
      case Keys.f4:
        await householdMenu(g)
        break
      case Keys.f8: {
        let yearIndex: number
        if (s.yearIndex === 0) {
          yearIndex = 0
          loadScores(g, yearIndex)
        } else yearIndex = s.yearIndex - 1
        await showScores(g, yearIndex)
        break
      }
      case Keys.f9:
        await secretary(g)
        break
      case Keys.f10:
        await pauseScreen(g)
        break
      case Keys.home:
        s.paceSeconds = s.paceSeconds === 2 ? 1 : 2
        break
      case Keys.delete:
        s.soundEnabled = s.soundEnabled === 0 ? 1 : 0
        if (s.soundEnabled === 0) io.noSound()
        break
      case 0x41:
        if (
          (await gameDialog(g, [key('copyrightCaption')], [key('aboutCaption')])) === Keys.enter
        ) {
          await showCreditAnimation(g)
        }
        break
      case Keys.escape:
        s.exitRequested = 1
        break
    }
    if (s.exitRequested !== 0) await retirePlayer(g)
    screen.restore(screen.working)
  } while (s.exitRequested === 0)
  await showRecordedYears(g)
  await spiralRestore(g)
  await showClosingPages(g)
  await spiralRestore(g)
}

/** Run the program once; Halt and runtime errors end it, leaving the startup screen. */
async function runProgram(io: GameIO, screen: Screen): Promise<void> {
  const g: Game = {
    s: createGameState(),
    random: new PascalRandom(),
    io,
    screen,
    music: { position: 0, open: false },
  }
  let error: number | undefined
  try {
    await runGame(g)
  } catch (reason) {
    if (reason instanceof RuntimeError) error = reason.code
    else if (!(reason instanceof Halt)) throw reason
  }
  // RestoreEnvironment: close the music, silence the speaker, restore the startup screen.
  closeMusic(g)
  io.noSound()
  screen.replace({ kind: 'blank', error })
}

/** Run the program; when it ends, any key starts it again, like running COMERSNT once more. */
export async function runForever(io: GameIO, screen: Screen): Promise<never> {
  for (;;) {
    await runProgram(io, screen)
    await io.readKey()
    while (io.keyPressed()) await io.readKey()
  }
}
