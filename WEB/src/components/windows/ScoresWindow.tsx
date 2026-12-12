import type { LayerOf } from '../../engine/screen.ts'
import { pad, strInt } from '../../engine/pascal.ts'
import { formatElapsed, useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { TextFlow, type FlowLine } from '../primitives/TextFlow.tsx'

type ScoresWindowProps = Omit<LayerOf<'scores'>, 'kind'>

/** ShowScores (0DB6:40CB): fifteen entries; the score just inserted this year is in red. */
export function ScoresWindow({ style, year, rows, selected }: ScoresWindowProps) {
  const { str, cash } = useText()
  const lines: FlowLine[] = [
    [{ text: str('highScoresColumns'), fg: 15 }],
    [{ text: str('highScoresSeparator'), fg: 14 }],
    ...rows.map((entry, index): FlowLine => {
      const highlight = selected === index + 1 ? 4 : undefined
      return [
        { text: pad(entry.name || str('emptyScoreName'), 10), fg: highlight ?? 3 },
        { text: pad(cash(entry.cash, false), 13), fg: highlight ?? 2 },
        { text: pad(cash(entry.land, false), 13), fg: highlight ?? 2 },
        { text: pad(cash(entry.oil, false), 13), fg: highlight ?? 2 },
        { text: pad(formatElapsed(entry.duration), 9), fg: highlight ?? 14 },
        { text: pad(entry.dateText || str('emptyScoreDate'), 9), fg: highlight ?? 7 },
        { text: strInt(entry.points, 6), fg: 15 },
      ]
    }),
  ]
  const title = str('highScoresTitlePrefix') + strInt(year, 4) + str('highScoresTitleSuffix')
  return (
    <Box box={{ x1: 3, y1: 2, x2: 78, y2: 21 }} style={style} title={title}>
      <TextFlow lines={lines} width={74} height={18} />
    </Box>
  )
}
