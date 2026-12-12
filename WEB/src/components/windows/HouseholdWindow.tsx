import type { LayerOf } from '../../engine/screen.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { TextFlow, type FlowLine } from '../primitives/TextFlow.tsx'

type HouseholdWindowProps = Omit<LayerOf<'household'>, 'kind'>

/** HouseholdMenu (0000:4399): owned house, car, land and oil, then a sale. */
export function HouseholdWindow(props: HouseholdWindowProps) {
  const { style, rooms, houseValue, car, carValue, land, oil, prompt } = props
  const { str, item, cash, format } = useText()
  const lines: FlowLine[] = [
    [{ text: str('householdColumns') }],
    [{ text: str('householdSeparator') }],
  ]
  if (rooms !== 0 && houseValue > 0) {
    lines.push([
      {
        text:
          str('houseHoldingCaption') + rooms + str('houseRoomsCaption') + cash(houseValue, true),
      },
    ])
  }
  if (car !== 0 && carValue > 0) {
    lines.push([{ text: str('carHoldingCaption') + item('carNames', car) + cash(carValue, true) }])
  }
  lines.push([{ text: str('landHoldingCaption') + cash(land, false) + str('acresSuffix') }])
  lines.push([{ text: str('oilHoldingCaption') + cash(oil, false) + str('barrelsSuffix') }])
  lines.push([], [{ text: str('sellHoldingHelp'), fg: 5 }])
  const open = prompt ? [{ text: format(prompt.prompt) + (prompt.input ?? ''), fg: 5 }] : []
  return (
    <Box box={{ x1: 10, y1: 8, x2: 70, y2: 20 }} style={style} title={str('householdTitle')}>
      <TextFlow lines={lines} open={open} width={59} height={11} />
    </Box>
  )
}
