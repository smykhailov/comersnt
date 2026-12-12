import type { DosDate, DosTime, GameIO } from '../engine/io.ts'
import { MusicFileName } from '../engine/resources.ts'
import type { ScoreRecord } from '../engine/state.ts'
import { Speaker } from './speaker.ts'

const sleep = (milliseconds: number) =>
  new Promise<void>((resolve) => setTimeout(resolve, milliseconds))

/** The BIOS keyboard buffer holds fifteen keystrokes. */
const BUFFER_SIZE = 15

/** The engine's machine in a browser: keyboard, clock, speaker, storage and music file. */
export class BrowserIO implements GameIO {
  readonly speaker = new Speaker()
  private readonly buffer: number[][] = []
  private pending: number[] = []
  private waiting?: () => void
  private schedule = performance.now()
  private music?: Uint16Array

  /** Queue a key press, as the BIOS keyboard interrupt does. */
  press(bytes: number[]): void {
    if (this.buffer.length < BUFFER_SIZE) this.buffer.push(bytes)
    this.waiting?.()
  }

  /** Load the optional COMCASE.CMR from the site root. */
  async loadMusic(): Promise<void> {
    try {
      const response = await fetch(`${import.meta.env.BASE_URL}${MusicFileName}`)
      const type = response.headers.get('content-type') ?? ''
      if (!response.ok || type.includes('text/html')) return
      const bytes = await response.arrayBuffer()
      const view = new DataView(bytes)
      this.music = Uint16Array.from({ length: bytes.byteLength >> 1 }, (_, i) =>
        view.getUint16(i * 2, true),
      )
    } catch {
      this.music = undefined
    }
  }

  keyPressed(): boolean {
    return this.pending.length > 0 || this.buffer.length > 0
  }

  async readKey(): Promise<number> {
    while (!this.keyPressed()) {
      await new Promise<void>((resolve) => (this.waiting = resolve))
      this.waiting = undefined
    }
    if (this.pending.length === 0) this.pending = this.buffer.shift() ?? []
    return this.pending.shift() ?? 0
  }

  /** Delays follow a running schedule, so many short ones add up to the intended time. */
  async delay(milliseconds: number): Promise<void> {
    const now = performance.now()
    this.schedule = Math.max(this.schedule, now - 10) + milliseconds
    const wait = this.schedule - now
    if (wait > 0) await sleep(wait)
  }

  async idle(): Promise<void> {
    await sleep(10)
  }

  sound(hertz: number): void {
    this.speaker.sound(hertz)
  }

  noSound(): void {
    this.speaker.noSound()
  }

  /** The BIOS beep: about a quarter second at 896 Hz. */
  async bell(): Promise<void> {
    this.speaker.sound(896)
    await this.delay(250)
    this.speaker.noSound()
  }

  time(): DosTime {
    const now = new Date()
    return {
      hour: now.getHours(),
      minute: now.getMinutes(),
      second: now.getSeconds(),
      hundredth: Math.trunc(now.getMilliseconds() / 10),
    }
  }

  date(): DosDate {
    const now = new Date()
    return { year: now.getFullYear(), month: now.getMonth() + 1, day: now.getDate() }
  }

  readScores(fileName: string): ScoreRecord[] | undefined {
    const stored = localStorage.getItem(`commersant/${fileName}`)
    if (!stored) return undefined
    try {
      const records = JSON.parse(stored) as ScoreRecord[]
      return Array.isArray(records) ? records : undefined
    } catch {
      return undefined
    }
  }

  writeScores(fileName: string, records: readonly ScoreRecord[]): void {
    localStorage.setItem(`commersant/${fileName}`, JSON.stringify(records))
  }

  musicFile(): Uint16Array | undefined {
    return this.music
  }
}
