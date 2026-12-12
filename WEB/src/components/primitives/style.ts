import type { CSSProperties } from 'react'

/** Crt TextColor/TextBackground values: foreground 0..15 (+128 blinks), background 0..7. */
export function colors(fg?: number, bg?: number): string {
  const classes: string[] = []
  if (fg !== undefined) {
    classes.push(`fg-${fg & 15}`)
    if (fg & 0x80) classes.push('dos-blink')
  }
  if (bg !== undefined) classes.push(`bg-${bg & 7}`)
  return classes.join(' ')
}

/** One video attribute byte: foreground, background * 16 and the blink bit. */
export function attribute(value: number): string {
  return colors((value & 15) | (value & 0x80), (value >> 4) & 7)
}

/** Position in cells for dos-at, optionally with dos-box size variables. */
export const at = (x: number, y: number, extra?: CSSProperties): CSSProperties => ({
  '--x': x,
  '--y': y,
  ...extra,
})
