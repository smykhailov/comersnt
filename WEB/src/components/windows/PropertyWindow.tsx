import type { LayerOf } from '../../engine/screen.ts'
import { strReal } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

type PropertyWindowProps = Omit<LayerOf<'property'>, 'kind'>

/**
 * PropertyMenu (0000:298C): car and house quotes by tier. The cursor redraws the car name at
 * column 4 or the room label at column 31, highlighted in black on grey; labels it leaves are
 * redrawn in yellow on blue at those columns, even where the row's text started elsewhere.
 */
export function PropertyWindow({ style, count, cars, houses, choices }: PropertyWindowProps) {
  const { str, item } = useText()
  const tiers = Array.from({ length: count }, (_, index) => index + 1)
  return (
    <Box
      box={{ x1: 15, y1: 17 - count, x2: 65, y2: 22 }}
      style={style}
      title={str('propertyMarketTitle')}
    >
      <At x={1} y={1} fg={5}>
        {str('propertyColumns')}
      </At>
      <At x={1} y={2} fg={5}>
        {str('propertySeparator')}
      </At>
      {tiers.map((tier) => (
        <At key={tier} x={1} y={tier + 2} fg={14}>
          {`${tier}${str('propertyNumberSuffix')}${item('carNames', tier)}-${strReal(cars[tier], 6, 0)}` +
            `${str('propertyColumnDivider')}${tier}${str('roomCountSuffix')}${strReal(houses[tier], 7, 0)}`}
        </At>
      ))}
      <At x={1} y={count + 4} fg={4}>
        {str('propertySelectionHelp')}
      </At>
      {choices.map(({ column, row, highlighted }) => (
        <At
          key={`${column},${row}`}
          x={column}
          y={row}
          fg={highlighted ? 0 : 14}
          bg={highlighted ? 15 : 1}
        >
          {column === 4 ? item('carNames', row - 2) : str('roomCountSuffix')}
        </At>
      ))}
    </Box>
  )
}
