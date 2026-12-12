import { useMemo } from 'react'
import { useTranslation } from 'react-i18next'
import type { ListKey, Message, Part, StringKey } from '../../engine/message.ts'
import { pad, strInt, strReal, twoDigits, word } from '../../engine/pascal.ts'

// Turns engine messages into text with the active translation, formatting numbers the way
// the Pascal Write calls, FormatCash and FormatElapsed did.

/** InitialData arrays declared from index 0; all others start at 1. */
const zeroBased: ReadonlySet<ListKey> = new Set<ListKey>([
  'carBreakdownEndings',
  'companionNames',
  'menuKeys',
  'menuCaptions',
  'moneySigns',
  'carNames',
  'oilPriceChanges',
])

export interface Text {
  str(key: StringKey): string
  /** InitialData element by its Pascal index. */
  item(list: ListKey, index: number): string
  format(message: Message): string
  /** FormatCash (0DB6:0B1E). */
  cash(value: number, currency: boolean): string
}

/** FormatElapsed (0DB6:1A80): hours:minutes:seconds. */
export function formatElapsed(seconds: number): string {
  const hours = word(Math.trunc(seconds / 3600))
  const minutes = Math.trunc((seconds % 3600) / 60)
  const rest = seconds % 60
  return `${twoDigits(hours)}:${twoDigits(minutes)}:${twoDigits(rest)}`
}

export function useText(): Text {
  const { t } = useTranslation()
  return useMemo(() => {
    const str = (key: StringKey): string => t(key)
    const item = (list: ListKey, index: number): string => {
      const values = t(`initialData.${list}`, { returnObjects: true }) as readonly string[]
      return values[zeroBased.has(list) ? index : index - 1] ?? ''
    }
    const cash = (value: number, currency: boolean): string => {
      const magnitude = Math.abs(value)
      const numberText = strReal(magnitude, 6, 0)
      const sign = item('moneySigns', value < 0 ? 1 : 0)
      let ending = ''
      let currencyText = ''
      if (currency) {
        // The original picks the ending from the last digit only.
        const last = numberText[numberText.length - 1]
        if (last === '1') ending = str('currencyOneEnding')
        else if (last === '2' || last === '3' || last === '4') ending = str('currencyFewEnding')
        else ending = str('currencyManyEnding')
        ending = str('currencyStem') + ending
        currencyText = str('currencyPlural')
      }
      if (magnitude < 1e6) return sign + numberText + ending
      if (magnitude < 1e9)
        return sign + strReal(magnitude / 1e6, 6, 3) + str('millionSuffix') + currencyText
      if (magnitude < 1e12)
        return sign + strReal(magnitude / 1e9, 6, 3) + str('billionSuffix') + currencyText
      if (magnitude < 1e15)
        return sign + strReal(magnitude / 1e12, 6, 3) + str('trillionSuffix') + currencyText
      const scientific = strReal(value, 17)
      const exponent = scientific.indexOf('E') + 1
      if (exponent < 10) return scientific + currencyText
      return scientific.slice(0, 7) + scientific.slice(exponent - 1) + currencyText
    }
    const part = (p: Part): string => {
      if ('key' in p) return str(p.key)
      if ('list' in p) return item(p.list, p.index)
      if ('text' in p) return p.text
      if ('cash' in p) return pad(cash(p.cash, p.currency), p.width)
      if ('number' in p) {
        return p.decimals === undefined
          ? strInt(p.number, p.width)
          : strReal(p.number, p.width ?? 0, p.decimals)
      }
      if ('elapsed' in p) return pad(formatElapsed(p.elapsed), p.width)
      return format(p.clip).slice(0, p.length)
    }
    const format = (message: Message): string => message.map(part).join('')
    return { str, item, format, cash }
  }, [t])
}
