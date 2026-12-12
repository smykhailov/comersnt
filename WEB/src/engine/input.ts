import { fromCp866 } from './cp866.ts'
import type { Game } from './io.ts'
import type { Message } from './message.ts'
import { valInteger, valReal } from './pascal.ts'
import type { BoxGeometry, BoxStyle, LayerBody } from './screen.ts'
import type { GameState } from './state.ts'

// ComUI (COMUI.PAS) and Recover.ReadGameKey: keyboard input, boxes and the modal dialog.

/** ReadGameKey (0DB6:01E4): extended keys come back as scan code + 128. */
export async function readGameKey(g: Game): Promise<number> {
  let key = await g.io.readKey()
  let result = 0
  do {
    if (key === 0) {
      key = await g.io.readKey()
      if (key < 128) result = key + 128
      else key = 0
    } else result = key
  } while (key === 0)
  return result
}

/** Readln into a string at the cursor: typed text is echoed, Backspace deletes, Enter ends. */
export async function readLine(g: Game, echo: (input: string) => void): Promise<string> {
  let line = ''
  echo(line)
  for (;;) {
    const key = await g.io.readKey()
    if (key === 0) {
      await g.io.readKey()
    } else if (key === 13) {
      return line
    } else if (key === 8) {
      if (line) {
        line = line.slice(0, -1)
        echo(line)
      }
    } else if (key >= 32 && line.length < 127) {
      line += fromCp866(key)
      echo(line)
    }
  }
}

/** ErrorBell (0DB6:01BC). */
export async function errorBell(g: Game): Promise<void> {
  await g.io.bell()
}

/** ReadIntegerAtCursor (0DB6:0061): retry until Val accepts the line. */
async function readIntegerAtCursor(g: Game, echo: (input: string) => void): Promise<number> {
  for (;;) {
    const value = valInteger(await readLine(g, echo))
    if (value !== undefined) return value
    await errorBell(g)
  }
}

/** ReadIntegerRange (0DB6:00E9). */
export async function readIntegerRange(
  g: Game,
  minimum: number,
  maximum: number,
  echo: (input: string) => void,
): Promise<number> {
  for (;;) {
    const value = await readIntegerAtCursor(g, echo)
    if (value >= minimum && value <= maximum) return value
    await errorBell(g)
    echo('')
  }
}

/** ReadRealAtCursor (0DB6:0234). */
async function readRealAtCursor(g: Game, echo: (input: string) => void): Promise<number> {
  for (;;) {
    const value = valReal(await readLine(g, echo))
    if (value !== undefined) return value
    await errorBell(g)
  }
}

/** ReadRealRange (0DB6:02D8). */
export async function readRealRange(
  g: Game,
  minimum: number,
  maximum: number,
  echo: (input: string) => void,
): Promise<number> {
  for (;;) {
    const value = await readRealAtCursor(g, echo)
    if (value >= minimum && value <= maximum) return value
    await errorBell(g)
    echo('')
  }
}

export function boxStyle(s: GameState): BoxStyle {
  return { fg: s.foreground, bg: s.background, title: s.titleColor, border: s.borderStyle }
}

/** DrawBox (0DB6:0662): a box with a shadow pauses 50 ms after drawing it. */
export async function drawBox(g: Game, box: BoxGeometry, body: LayerBody): Promise<number> {
  const id = g.screen.push(body)
  if (box.x2 < 79 && box.y2 < 24) await g.io.delay(50)
  return id
}

/**
 * GameDialog (0DB6:0909): show a modal message, return the key that closed it, then restore
 * the screen. The UI sizes and centres the box from the text, as CenteredBox does.
 */
export async function gameDialog(g: Game, title: Message, message: Message): Promise<number> {
  const { s, io, screen } = g
  while (io.keyPressed()) s.lastKey = await readGameKey(g)
  const image = screen.save()
  // CenteredBox runs twice, first four columns wide; both boxes have shadows.
  screen.push({ kind: 'dialog', style: boxStyle(s), title, message })
  await io.delay(100)
  const key = await readGameKey(g)
  s.lastKey = key
  screen.restore(image)
  // The four-column box is drawn once more and immediately restored.
  await io.delay(50)
  screen.restore(image)
  io.sound(1000)
  await io.delay(2)
  io.noSound()
  return key
}
