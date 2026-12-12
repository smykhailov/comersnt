import type { TFunction } from 'i18next'

// Pascal Write(Value:Width) / Str(Value:Width:Decimals): right-aligned, never truncated.
export function formatFixed(value: number, width: number, decimals = 0): string {
  return value.toFixed(decimals).padStart(width)
}

// Centre text in Width cells, odd space on the right, as the padded WeekdayNames were.
export function centerText(text: string, width: number): string {
  return text.padStart(text.length + Math.floor((width - text.length) / 2)).padEnd(width)
}

// FormatCash (COMUI.PAS) with currency: the sign goes before the 6-cell number, and amounts
// of a million or more are abbreviated. The currency form follows the language's plural rules.
export function formatCash(value: number, t: TFunction): string {
  const magnitude = Math.abs(value)
  const sign = value < 0 ? '-' : ''
  const scaledCurrency = t('cash.scaledCurrency')

  if (magnitude < 1e6) {
    const number = formatFixed(magnitude, 6)
    return `${sign}${number} ${t('cash.currency', { count: Number(number) })}`
  }

  for (const [scale, suffix] of [
    [1e6, t('cash.million')],
    [1e9, t('cash.billion')],
    [1e12, t('cash.trillion')],
  ] as const) {
    if (magnitude < scale * 1e3) {
      return `${sign}${formatFixed(magnitude / scale, 6, 3)} ${suffix} ${scaledCurrency}`
    }
  }

  // Str(Value:17) gives " d.ddddddddddE+dd"; the original keeps 4 decimals and the exponent.
  const scientific = value.toExponential(10).toUpperCase().padStart(17)
  return `${scientific.slice(0, 7)}${scientific.slice(scientific.indexOf('E'))} ${scaledCurrency}`
}
