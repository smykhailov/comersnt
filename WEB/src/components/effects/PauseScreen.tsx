import type { PauseCell } from '../../engine/screen.ts'
import { fromCp866 } from '../../engine/cp866.ts'
import { useText } from '../text/useText.ts'
import { At } from '../primitives/Text.tsx'
import { at, attribute } from '../primitives/style.ts'

interface PauseScreenProps {
  cells: ReadonlyMap<number, PauseCell>
  seconds: number
}

/**
 * PauseScreen (0000:57B9): random ░ and ▒ cells pile up over the screen, under the title and
 * the blinking caption written in Window(2, 3, 79, 23) at (28, 10) and (32, 12).
 */
export function PauseScreen({ cells, seconds }: PauseScreenProps) {
  const { str } = useText()
  const caption = str('pauseCaption')
  return (
    <>
      {[...cells].map(([cell, { glyph, attribute: value }]) => (
        <span
          key={cell}
          className={`dos-at ${attribute(value)}`}
          style={at(((cell - 1) % 80) + 1, Math.trunc((cell - 1) / 80) + 1)}
        >
          {fromCp866(glyph)}
        </span>
      ))}
      <At x={29} y={12} fg={15} bg={0}>
        {str('pauseGameTitle')}
      </At>
      <At x={33} y={14} fg={0x8f} bg={0}>
        {caption}
      </At>
      <At x={33 + caption.length} y={14} fg={14} bg={0}>
        {seconds}
      </At>
    </>
  )
}
