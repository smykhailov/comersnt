import type { BoxGeometry, BoxStyle } from '../../engine/screen.ts'
import type { Message } from '../../engine/message.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'

interface PlainBoxProps {
  box: BoxGeometry
  style: BoxStyle
  title: Message
}

/** An empty DrawBox, as the introduction stacks them. */
export function PlainBox({ box, style, title }: PlainBoxProps) {
  return <Box box={box} style={style} title={useText().format(title)} />
}
