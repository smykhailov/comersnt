import type { LayerOf } from '../../engine/screen.ts'
import { strInt } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

type ExchangeWindowProps = Omit<LayerOf<'exchange'>, 'kind'>

/** ExchangeMenu (0000:33A2): this year's land and oil quotes, current prices, then a purchase. */
export function ExchangeWindow(props: ExchangeWindowProps) {
  const { style, month, landHistory, oilHistory, landPrice, oilPrice, help, prompt } = props
  const { str, format } = useText()
  const history = (values: readonly number[]) =>
    str('quoteRowIndent') +
    values
      .slice(1, month + 1)
      .map((value) => strInt(value, 5))
      .join('')
  return (
    <Box box={{ x1: 7, y1: 9, x2: 73, y2: 20 }} style={style} title={str('exchangeTitle')}>
      <At x={1} y={1} fg={0}>
        {Array.from({ length: 12 }, (_, index) => strInt(index + 1, 5)).join('')}
      </At>
      <At x={1} y={2} fg={7}>
        {history(landHistory)}
      </At>
      <At x={1} y={3} fg={7}>
        {history(oilHistory)}
      </At>
      <At x={1} y={4} fg={7}>
        {str('quoteSeparator')}
      </At>
      <At x={1} y={5} fg={14}>
        {str('landQuoteCaption') + strInt(landPrice, 5) + str('pricePerAcre')}
      </At>
      <At x={1} y={6} fg={14}>
        {str('oilQuoteCaption') + strInt(oilPrice, 5) + str('pricePerBarrel')}
      </At>
      {help && (
        <At x={1} y={8} fg={14}>
          {str('buyHoldingHelp')}
        </At>
      )}
      {prompt && (
        <At x={1} y={9} fg={14}>
          {format(prompt.prompt) + (prompt.input ?? '')}
        </At>
      )}
    </Box>
  )
}
