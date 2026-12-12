import type { LayerOf } from '../../engine/screen.ts'
import { pad, strReal } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

type PriceHistoryWindowProps = Omit<LayerOf<'history'>, 'kind'>

const months = Array.from({ length: 12 }, (_, index) => index + 1)

/** DrawHistory (0AB6:1327): the twelve-month chart; bars appear month by month. */
export function PriceHistoryWindow(props: PriceHistoryWindowProps) {
  const { style, caption, year, axis, heights, shown } = props
  const { str, item } = useText()
  const heading = pad(str('priceHistoryPrefix') + str(caption) + str('priceHistoryYearPrefix'), 40)
  const vertical = str('chartVertical')
  return (
    <Box box={{ x1: 6, y1: 3, x2: 75, y2: 21 }} style={style} title={str('priceHistoryTitle')}>
      <At x={1} y={1} fg={0}>
        {heading + year + str('priceHistoryYearSuffix')}
      </At>
      {Array.from({ length: 15 }, (_, index) => (
        <At key={`v${index}`} x={5} y={index + 2} fg={15}>
          {vertical}
        </At>
      ))}
      <At x={6} y={16} fg={15}>
        {str('chartHorizontal').repeat(59)}
      </At>
      <At x={5} y={16} fg={15}>
        {str('chartCorner')}
      </At>
      <At x={5} y={2} fg={15}>
        {str('chartUpArrow')}
      </At>
      <At x={65} y={16} fg={15}>
        {str('chartRightArrow')}
      </At>
      {months.map((month) => (
        <At key={`t${month}`} x={month * 5 + 2} y={16} fg={15}>
          {str('chartBottomTick')}
        </At>
      ))}
      {axis.map((value, row) => (
        <span key={`a${row}`}>
          <At x={2} y={row} fg={15}>
            {strReal(value, 3, 0)}
          </At>
          <At x={5} y={row} fg={15}>
            {str('chartLeftTick')}
          </At>
        </span>
      ))}
      {months.map((month) => (
        <At key={`m${month}`} x={month * 5 + 1} y={17} fg={2}>
          {item('monthNames', month)}
        </At>
      ))}
      {months.slice(0, shown).map((month) => {
        const height = Math.trunc(heights[month])
        const left = (month - 1) * 5 + 6
        return (
          <span key={`b${month}`}>
            {Array.from({ length: height }, (_, row) => (
              <At key={`bar${row}`} x={left} y={15 - row} fg={15}>
                {str('chartBar')}
              </At>
            ))}
            {Array.from({ length: Math.max(0, height - 1) }, (_, row) => (
              <At key={`side${row}`} x={left + 3} y={15 - row} fg={8}>
                {str('chartFullBlock')}
              </At>
            ))}
            <At x={left + 3} y={16 - height} fg={8}>
              {str('chartHalfBlock')}
            </At>
          </span>
        )
      })}
    </Box>
  )
}
