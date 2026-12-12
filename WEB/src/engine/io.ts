import type { PascalRandom } from './pascal.ts'
import type { Screen } from './screen.ts'
import type { GameState, ScoreRecord } from './state.ts'

// Everything the engine needs from the machine it runs on: the DOS clock, keyboard buffer,
// PC speaker and files. The browser implementation lives in src/platform.

export interface DosTime {
  hour: number
  minute: number
  second: number
  hundredth: number
}

export interface DosDate {
  year: number
  month: number
  day: number
}

export interface GameIO {
  /** Crt.KeyPressed. */
  keyPressed(): boolean
  /** Crt.ReadKey: a character code, or 0 followed by the scan code for extended keys. */
  readKey(): Promise<number>
  /** Crt.Delay. */
  delay(milliseconds: number): Promise<void>
  /** Let the browser run between iterations of a loop that polls the keyboard or clock. */
  idle(): Promise<void>
  /** Crt.Sound / NoSound on the PC speaker. */
  sound(hertz: number): void
  noSound(): void
  /** Write(#7): the BIOS beep. */
  bell(): Promise<void>
  /** Dos.GetTime / GetDate. */
  time(): DosTime
  date(): DosDate
  /** COMERSxx.REC score tables; undefined when the file cannot be opened. */
  readScores(fileName: string): ScoreRecord[] | undefined
  writeScores(fileName: string, records: readonly ScoreRecord[]): void
  /** COMCASE.CMR as little-endian words; undefined when the file is missing. */
  musicFile(): Uint16Array | undefined
}

/** ComFX's MusicFile and MusicOpen. */
export interface MusicStream {
  data?: Uint16Array
  position: number
  open: boolean
}

export interface Game {
  readonly s: GameState
  readonly random: PascalRandom
  readonly io: GameIO
  readonly screen: Screen
  readonly music: MusicStream
}
