import type { LayerOf } from '../../engine/screen.ts'
import { strInt, strReal } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

type BankWindowProps = Omit<LayerOf<'bank'>, 'kind'>

/** BankMenu (0000:1F4C): deposits (+) and loans (-) by maturity month, then the prompts. */
export function BankWindow({ style, deposits, loans, line7, line8 }: BankWindowProps) {
  const { str, format } = useText()
  const months = (values: readonly number[], first: number) =>
    values
      .slice(first, first + 6)
      .map((value) => strReal(value, 10, 0))
      .join('')
  const header = [1, 2, 3, 4, 5, 6].map((index) => strInt(index, 10)).join('')
  const depositPrefix = str('depositRowPrefix')
  const loanPrefix = str('loanRowPrefix')
  return (
    <Box box={{ x1: 5, y1: 10, x2: 75, y2: 20 }} style={style} title={str('bankTitle')}>
      <At x={1} y={1}>
        {header}
      </At>
      <At x={1} y={2} fg={7}>
        {depositPrefix + months(deposits, 1)}
      </At>
      <At x={1} y={3} fg={7}>
        {depositPrefix + months(deposits, 7)}
      </At>
      <At x={1} y={4} fg={3}>
        {loanPrefix + months(loans, 1)}
      </At>
      <At x={1} y={5} fg={3}>
        {loanPrefix + months(loans, 7)}
      </At>
      <At x={1} y={6} fg={3}>
        {str('bankSeparator')}
      </At>
      {[line7, line8].map(
        (line, index) =>
          line && (
            <At key={index} x={1} y={7 + index} fg={3}>
              {format(line.prompt) + (line.input ?? '')}
            </At>
          ),
      )}
    </Box>
  )
}
