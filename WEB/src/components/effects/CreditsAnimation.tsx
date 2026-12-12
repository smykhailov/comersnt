import { useText } from '../text/useText.ts'
import { at, colors } from '../primitives/style.ts'

interface CreditsAnimationProps {
  bottom: number
}

/**
 * ShowCreditAnimation (0DB6:57AE): four credit lines in white on blue (digits green), with a
 * shadow below and to the right, in columns 30..49 with the shadow's bottom row at Bottom.
 */
export function CreditsAnimation({ bottom }: CreditsAnimationProps) {
  const { item } = useText()
  const lines = [1, 2, 3, 4].map((line) => item('creditCharacters', line))
  const cells = []
  for (let delta = 0; delta <= 4; delta++) {
    const row = bottom - delta
    if (row >= 26) continue
    for (let column = 1; column <= 20; column++) {
      const style = at(column + 29, row)
      if ((delta === 0 && column !== 1) || (column === 20 && delta !== 4)) {
        cells.push(
          <span
            key={`${column},${delta}`}
            className="dos-at dos-box dos-shadow-cell"
            style={{ ...style, '--w': 1, '--h': 1 }}
          />,
        )
      } else if (column !== 20 && delta !== 0) {
        const ch = lines[4 - delta][column - 1] ?? ' '
        const fg = ch >= '0' && ch <= '9' ? 2 : 15
        cells.push(
          <span key={`${column},${delta}`} className={`dos-at ${colors(fg, 1)}`} style={style}>
            {ch}
          </span>,
        )
      }
    }
  }
  return <>{cells}</>
}
