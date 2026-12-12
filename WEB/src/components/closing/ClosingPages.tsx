import type { StringKey } from '../../engine/message.ts'
import type { BoxStyle } from '../../engine/screen.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { Fill } from '../primitives/Text.tsx'
import { TextFlow, type FlowLine, type Segment } from '../primitives/TextFlow.tsx'

/**
 * ColoredLine (0DB6:5B45): indented text with digits in black and A..z or '!' in green on the
 * tools page (brown on the products page); other characters yellow there (black here).
 */
function coloredLine(
  text: string,
  indent: number,
  advertisement: boolean,
  lineIndent: string,
): FlowLine {
  const segments: Segment[] = []
  let color: number | undefined
  if (advertisement) segments.push({ text: lineIndent, fg: color })
  segments.push({ text: ' '.repeat(indent), fg: color })
  for (const ch of text) {
    if (ch >= '0' && ch <= '9') color = 0
    else if ((ch >= 'A' && ch <= 'z') || ch === '!') color = advertisement ? 2 : 6
    else color = advertisement ? 14 : 0
    segments.push({ text: ch, fg: color })
  }
  return segments
}

/** ShowClosingPages (0DB6:61CC): green screen filled with brown ▓. */
export function ClosingBackground() {
  return <Fill x={1} y={1} w={80} h={25} fg={6} bg={2} glyph="▓" />
}

const toolsLines: readonly [number, StringKey][] = [
  [0, 'toolsAdvertisementIntro'],
  [19, 'toolsPascalEnvironment'],
  [2, 'toolsUsageIntro'],
  [3, 'toolsDevelopmentSpeed'],
  [3, 'toolsProfessionalAppearance'],
  [5, 'toolsCommercialAppearance'],
  [3, 'toolsHardwareAccess'],
  [5, 'toolsExclusiveHardware'],
  [0, 'toolsWindowFeatures'],
  [0, 'toolsScreenFeatures'],
  [0, 'toolsScreenBlocks'],
  [8, 'toolsVariableTypes'],
  [0, 'toolsMathematics'],
  [0, 'toolsSystemResources'],
  [0, 'toolsSystemCharacteristics'],
  [0, 'toolsExclusiveFeatures'],
]

/** The SoftMaker Tools advertisement. */
export function ClosingTools({ style }: { style: BoxStyle }) {
  const { str } = useText()
  const indent = str('closingLineIndent')
  const line = (spaces: number, key: StringKey) => coloredLine(str(key), spaces, true, indent)
  const lines = [
    ...toolsLines.map(([spaces, key]) => line(spaces, key)),
    [],
    line(16, 'toolsExclusiveCaption'),
  ]
  return (
    <Box
      box={{ x1: 4, y1: 2, x2: 76, y2: 22 }}
      style={style}
      title={str('toolsAdvertisementTitle')}
    >
      <TextFlow
        lines={lines}
        open={[{ text: str('toolsContactCaption'), fg: 0 }]}
        width={71}
        height={19}
      />
    </Box>
  )
}

const productLines: readonly [number, StringKey][] = [
  [0, 'otherProductsHeading'],
  [3, 'radaUtilDescription'],
  [3, 'screenMakerDescription'],
  [17, 'screenMakerScreens'],
  [17, 'screenMakerSlides'],
  [17, 'screenMakerUniqueFeatures'],
  [3, 'goodByeDescription'],
  [3, 'moreProductsDescription'],
]

/** Rada Ltd.'s other programs. */
export function ClosingProducts({ style }: { style: BoxStyle }) {
  const { str } = useText()
  const indent = str('closingLineIndent')
  const lines = productLines.map(([spaces, key]) => coloredLine(str(key), spaces, false, indent))
  return (
    <Box box={{ x1: 3, y1: 3, x2: 77, y2: 12 }} style={style} title={str('otherProductsTitle')}>
      <TextFlow lines={lines} width={73} height={8} />
    </Box>
  )
}
