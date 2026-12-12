import type { LayerOf } from '../../engine/screen.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { TextFlow } from '../primitives/TextFlow.tsx'

type LiquidationWindowProps = Omit<LayerOf<'liquidation'>, 'kind'>

/** Bankruptcy (0DB6:4796): the bailiff's sale report, written in black as assets are sold. */
export function LiquidationWindow({ style, lines }: LiquidationWindowProps) {
  const { str, format } = useText()
  return (
    <Box box={{ x1: 12, y1: 12, x2: 68, y2: 21 }} style={style} title={str('liquidationTitle')}>
      <TextFlow
        lines={lines.map((line) => [{ text: format(line), fg: 0 }])}
        width={55}
        height={8}
      />
    </Box>
  )
}
