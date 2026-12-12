import type { Game } from './io.ts'
import { trunc, word } from './pascal.ts'
import { musicFrequency } from './resources.ts'

// ComTime (COMTIME.PAS): the scoring clock and table-driven notes.

/** ReadGameClock: snapshot the DOS time of day. */
export function readGameClock(g: Game): void {
  const time = g.io.time()
  g.s.clockHour = time.hour
  g.s.clockMinute = time.minute
  g.s.clockSecond = time.second
  g.s.clockHundredth = time.hundredth
}

/** StartGameClock: the scoring origin in seconds since midnight. */
export function startGameClock(g: Game): void {
  readGameClock(g)
  g.s.gameStartSeconds = g.s.clockHour * 3600 + g.s.clockMinute * 60 + g.s.clockSecond
}

/** PauseSeconds (0DB6:1919): wait, and move the scoring origin so the wait is not counted. */
export async function pauseSeconds(g: Game, seconds: number): Promise<void> {
  await g.io.delay(seconds * 1000)
  g.s.gameStartSeconds += seconds
}

/** PlayNote (0DB6:194F): Duration is in tenths of a second. */
export async function playNote(
  g: Game,
  note: number,
  octave: number,
  duration: number,
): Promise<void> {
  g.io.sound(word(trunc(musicFrequency(note, octave))))
  await g.io.delay(duration * 100)
  g.io.noSound()
}

/** ElapsedSeconds (0DB6:19E6): one midnight crossing is compensated. */
export function elapsedSeconds(g: Game): number {
  readGameClock(g)
  let elapsed = g.s.clockHour * 3600 + g.s.clockMinute * 60 + g.s.clockSecond - g.s.gameStartSeconds
  if (elapsed < 0) elapsed += 86400
  return elapsed
}
