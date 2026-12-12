import type { Message, StringKey } from './message.ts'
import type { ScoreRecord } from './state.ts'

// The engine describes what is on screen as an ordered list of layers, bottom first; the UI
// renders one component per layer kind. Layers are immutable, so saving the list keeps the
// screen as it was, like the Pascal SaveScreen / WorkingScreen copies of video memory.

/** Colors captured from Game.Foreground/Background/TitleColor/BorderStyle when drawn. */
export interface BoxStyle {
  readonly fg: number
  readonly bg: number
  readonly title: number
  readonly border: number
}

/** DrawBox coordinates: columns 1..80, rows inside Window(1, 2, 80, 25). */
export interface BoxGeometry {
  readonly x1: number
  readonly y1: number
  readonly x2: number
  readonly y2: number
}

/** What DrawHud wrote the last time it ran. */
export interface Hud {
  readonly day: number
  readonly month: number
  readonly year: number
  readonly weekday: number
  readonly cash: number
  readonly debt: number
  readonly deposit: number
  readonly profit: number
  readonly houseFeeRate: number
  readonly landFeeRate: number
  readonly borrowRate: number
  readonly depositRate: number
  readonly incomeTaxPercent: number
  readonly playerScale: number
}

/** A window line written as a prompt, optionally followed by text typed after it. */
export interface Line {
  readonly prompt: Message
  readonly input?: string
}

export interface PropertyChoice {
  readonly column: number
  readonly row: number
  readonly highlighted: boolean
}

export interface SecretaryReport {
  readonly winter: boolean
  readonly oilConsumption: number
  readonly depositDueDay: number
  readonly loanDueDay: number
  readonly courtCase: boolean
  readonly birthdayDay: number
  readonly birthdayMonth: number
  readonly hospitalDays: number
  readonly treatmentEnding: Message
  readonly oilBought: number
  readonly oilSold: number
  readonly oilBalance: number
  readonly landBought: number
  readonly landSold: number
  readonly landBalance: number
}

export interface PauseCell {
  readonly glyph: number
  readonly attribute: number
}

export type LayerBody =
  | { readonly kind: 'blank'; readonly error?: number }
  | { readonly kind: 'introPicture'; readonly effect: number; readonly step: number }
  | { readonly kind: 'clear'; readonly bg: number }
  | {
      readonly kind: 'box'
      readonly box: BoxGeometry
      readonly style: BoxStyle
      readonly title: Message
    }
  | {
      readonly kind: 'introTitle'
      readonly fade: number
      readonly letters: readonly (number | undefined)[]
    }
  | { readonly kind: 'menuBar' }
  | { readonly kind: 'registration' }
  | {
      readonly kind: 'registrationBox'
      readonly style: BoxStyle
      readonly player: number
      readonly input: string
      readonly name: string
      /** Caption line, then the name prompt, the separator and the start message. */
      readonly stage: 'caption' | 'prompt' | 'accepted' | 'started'
    }
  | { readonly kind: 'world'; readonly panels: number; readonly hud?: Hud }
  | {
      readonly kind: 'dialog'
      readonly style: BoxStyle
      readonly title: Message
      readonly message: Message
    }
  | {
      readonly kind: 'bank'
      readonly style: BoxStyle
      readonly deposits: readonly number[]
      readonly loans: readonly number[]
      readonly line7?: Line
      readonly line8?: Line
    }
  | {
      readonly kind: 'property'
      readonly style: BoxStyle
      readonly count: number
      readonly cars: readonly number[]
      readonly houses: readonly number[]
      readonly choices: readonly PropertyChoice[]
    }
  | {
      readonly kind: 'exchange'
      readonly style: BoxStyle
      readonly month: number
      readonly landHistory: readonly number[]
      readonly oilHistory: readonly number[]
      readonly landPrice: number
      readonly oilPrice: number
      readonly help: boolean
      readonly prompt?: Line
    }
  | {
      readonly kind: 'household'
      readonly style: BoxStyle
      readonly rooms: number
      readonly houseValue: number
      readonly car: number
      readonly carValue: number
      readonly land: number
      readonly oil: number
      readonly prompt?: Line
    }
  | { readonly kind: 'secretary'; readonly style: BoxStyle; readonly report: SecretaryReport }
  | {
      readonly kind: 'scores'
      readonly style: BoxStyle
      readonly year: number
      readonly rows: readonly ScoreRecord[]
      readonly selected: number
    }
  | {
      readonly kind: 'history'
      readonly style: BoxStyle
      readonly caption: StringKey
      readonly year: number
      readonly axis: readonly number[]
      readonly heights: readonly number[]
      readonly shown: number
    }
  | { readonly kind: 'liquidation'; readonly style: BoxStyle; readonly lines: readonly Message[] }
  | {
      readonly kind: 'pause'
      readonly cells: ReadonlyMap<number, PauseCell>
      readonly seconds: number
      readonly version: number
    }
  | { readonly kind: 'credits'; readonly bottom: number }
  | { readonly kind: 'spiral'; readonly rounds: number }
  | { readonly kind: 'closingBackground' }
  | { readonly kind: 'closingTools'; readonly style: BoxStyle }
  | { readonly kind: 'closingProducts'; readonly style: BoxStyle }

export type LayerKind = LayerBody['kind']
export type LayerOf<K extends LayerKind> = Extract<LayerBody, { kind: K }>
export type Layer = LayerBody & { readonly id: number }
export type Snapshot = readonly Layer[]

export class Screen {
  private layers: Snapshot = [{ id: 0, kind: 'blank' }]
  private readonly listeners = new Set<() => void>()
  private nextId = 1
  /** Game.WorkingScreen. */
  working: Snapshot = this.layers

  readonly subscribe = (listener: () => void): (() => void) => {
    this.listeners.add(listener)
    return () => this.listeners.delete(listener)
  }

  readonly getLayers = (): Snapshot => this.layers

  save(): Snapshot {
    return this.layers
  }

  restore(snapshot: Snapshot): void {
    this.set(snapshot)
  }

  /** Draw on top of the current screen. */
  push(body: LayerBody): number {
    const id = this.nextId++
    this.set([...this.layers, { ...body, id }])
    return id
  }

  /** Draw something that covers the whole screen. */
  replace(body: LayerBody): number {
    const id = this.nextId++
    this.set([{ ...body, id }])
    return id
  }

  update<K extends LayerKind>(id: number, kind: K, patch: Partial<Omit<LayerOf<K>, 'kind'>>): void {
    if (!this.layers.some((layer) => layer.id === id && layer.kind === kind)) return
    this.set(
      this.layers.map((layer) => (layer.id === id ? ({ ...layer, ...patch } as Layer) : layer)),
    )
  }

  /** Update the topmost layer of a kind, as DrawHud writes over whatever world is shown. */
  updateLatest<K extends LayerKind>(kind: K, patch: Partial<Omit<LayerOf<K>, 'kind'>>): void {
    const target = this.layers.findLast((layer) => layer.kind === kind)
    if (target) this.update(target.id, kind, patch)
  }

  private set(layers: Snapshot): void {
    this.layers = layers
    for (const listener of this.listeners) listener()
  }
}
