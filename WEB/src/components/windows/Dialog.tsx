import type { Message } from '../../engine/message.ts'
import type { BoxStyle } from '../../engine/screen.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

interface DialogProps {
  style: BoxStyle
  title: Message
  message: Message
}

/**
 * GameDialog (0DB6:0909): a box on rows 14..18 as wide as the longer of title and message,
 * centred by CenteredBox; the message follows a blank line and one space.
 */
export function Dialog({ style, title, message }: DialogProps) {
  const { format } = useText()
  const titleText = format(title)
  const messageText = format(message)
  const width = Math.max(messageText.length, titleText.length)
  const left = Math.trunc((76 - width) / 2) + 1
  return (
    <Box box={{ x1: left, y1: 14, x2: left + width + 4, y2: 18 }} style={style} title={titleText}>
      <At x={1} y={2}>
        {` ${messageText}`}
      </At>
    </Box>
  )
}
