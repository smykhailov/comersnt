import type { ReactNode } from 'react'
import { at, colors } from './style.ts'

interface AtProps {
  x: number
  y: number
  fg?: number
  bg?: number
  children: ReactNode
}

/** Text written at one-based coordinates inside the enclosing window. */
export function At({ x, y, fg, bg, children }: AtProps) {
  return (
    <span className={`dos-at ${colors(fg, bg)}`} style={at(x, y)}>
      {children}
    </span>
  )
}

interface FillProps {
  x: number
  y: number
  w: number
  h: number
  fg?: number
  bg?: number
  /** A glyph repeated over the area, as FillWindowCharacters writes it. */
  glyph?: string
}

/** A cleared or glyph-filled rectangle, as ClrScr and FillWindowCharacters leave a window. */
export function Fill({ x, y, w, h, fg, bg, glyph }: FillProps) {
  return (
    <div className={`dos-at dos-box ${colors(fg, bg)}`} style={at(x, y, { '--w': w, '--h': h })}>
      {glyph ? Array.from({ length: h }, () => glyph.repeat(w)).join('\n') : null}
    </div>
  )
}
