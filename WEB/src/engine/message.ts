import type strings from '../locales/strings.ru-ru.json'

// Text the engine hands to the UI: references to localizable strings plus values that the UI
// formats the way the Pascal Write calls and FormatCash did. The engine never builds text.

type Strings = typeof strings
type InitialData = Strings['initialData']

export type StringKey = {
  [K in keyof Strings]: Strings[K] extends string ? K : never
}[keyof Strings]

export type ListKey = {
  [K in keyof InitialData]: InitialData[K] extends readonly string[] ? K : never
}[keyof InitialData]

export type Part =
  | { readonly key: StringKey }
  /** InitialData array element, with the Pascal index (arrays keep their declared base). */
  | { readonly list: ListKey; readonly index: number }
  | { readonly text: string }
  /** FormatCash(Value, Currency), right-aligned to Width when given. */
  | { readonly cash: number; readonly currency: boolean; readonly width?: number }
  /** Write(Value:Width) for integers, Write(Value:Width:Decimals) for Reals. */
  | { readonly number: number; readonly width?: number; readonly decimals?: number }
  /** FormatElapsed(Seconds). */
  | { readonly elapsed: number; readonly width?: number }
  /** A message cut to Length characters, as a Pascal short-string length byte cuts it. */
  | { readonly clip: Message; readonly length: number }

export type Message = readonly Part[]

export const key = (name: StringKey): Part => ({ key: name })
export const item = (list: ListKey, index: number): Part => ({ list, index })
export const text = (value: string): Part => ({ text: value })
export const cash = (value: number, currency = true, width?: number): Part => ({
  cash: value,
  currency,
  width,
})
export const num = (value: number, width?: number, decimals?: number): Part => ({
  number: value,
  width,
  decimals,
})
export const elapsed = (seconds: number, width?: number): Part => ({ elapsed: seconds, width })
