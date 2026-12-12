import type { ReactNode } from 'react'
import type { BoxGeometry, BoxStyle } from '../../engine/screen.ts'
import { at, colors } from './style.ts'

const frames: Record<number, string> = { 1: 'dos-frame-single', 2: 'dos-frame-double' }

interface BoxProps {
  box: BoxGeometry
  style: BoxStyle
  title?: string
  /** Content in window coordinates: (1, 1) is the first cell inside the frame. */
  children?: ReactNode
}

/**
 * DrawBox (0DB6:0662): frame and title in the given colors, a cleared interior and, when the
 * box ends before column 79 and row 24, a shadow. Rows count inside Window(1, 2, 80, 25).
 */
export function Box({ box, style, title = '', children }: BoxProps) {
  const width = box.x2 - box.x1 + 1
  const height = box.y2 - box.y1 + 1
  const shadow = box.x2 < 79 && box.y2 < 24
  const caption = title ? ` ${title} ` : ''
  const titleX = Math.trunc((box.x2 - box.x1 - caption.length) / 2) + 1
  return (
    <div
      className={`dos-at dos-box ${frames[style.border] ?? ''} ${shadow ? 'dos-shadow' : ''} ${colors(style.fg, style.bg)}`}
      style={at(box.x1, box.y1 + 1, { '--w': width, '--h': height })}
    >
      {caption && (
        <span className={`dos-at ${colors(style.title, style.bg)}`} style={at(titleX, 1)}>
          {caption}
        </span>
      )}
      <div
        className={`dos-at dos-box dos-window ${colors(style.title)}`}
        style={at(2, 2, { '--w': width - 2, '--h': height - 2 })}
      >
        {children}
      </div>
    </div>
  )
}
