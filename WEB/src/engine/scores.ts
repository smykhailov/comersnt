import type { Game } from './io.ts'
import { elapsed } from './message.ts'
import { twoDigits } from './pascal.ts'
import { ScoreFileExtension, ScoreFilePrefix } from './resources.ts'
import { calculateScore } from './rules.ts'
import { emptyScore, ScoreCount, type ScoreRecord } from './state.ts'

// ComScore (COMSCORE.PAS): yearly high-score tables. An empty entry has an empty name and date;
// the UI shows them as EmptyScoreName and EmptyScoreDate.

/** ScoreFileName: file index 0 is the year 2000. */
export function scoreFileName(index: number): string {
  return ScoreFilePrefix + twoDigits(index) + ScoreFileExtension
}

/** LoadScores (0DB6:1783): read the table, or start empty when it cannot be opened. */
export function loadScores(g: Game, index: number): void {
  const records = g.io.readScores(scoreFileName(index))
  for (let row = 1; row <= ScoreCount; row++) {
    g.s.scores[row] = records ? { ...(records[row - 1] ?? emptyScore()) } : emptyScore()
  }
}

/** SaveScores: replace the year's table with the fifteen current entries. */
export function saveScores(g: Game, index: number): void {
  const records: ScoreRecord[] = []
  for (let row = 1; row <= ScoreCount; row++) records.push({ ...g.s.scores[row] })
  g.io.writeScores(scoreFileName(index), records)
}

/** SystemDateText (0DB6:1E2E): the DOS date, day not zero-padded. */
export function systemDateText(g: Game): string {
  const { year, month, day } = g.io.date()
  const shortYear = year < 2000 ? year - 1900 : year - 2000
  return `${day}-${twoDigits(month)}-${twoDigits(shortYear)}`
}

/** InsertCurrentScore (0DB6:1EF8): insert in descending order; ties go after older entries. */
export function insertCurrentScore(g: Game): void {
  const { s } = g
  const player = s.currentPlayer
  s.scratch = [elapsed(s.playerElapsedSeconds[player])]
  const points = calculateScore(g)
  s.currentScore = points
  let position = 0
  let found: boolean
  do {
    position++
    found = position === 16 ? true : points > s.scores[position].points
  } while (!found)
  s.selectedScore = 0
  if (position < 16) {
    s.selectedScore = position
    for (let row = 15; row >= position + 1; row--) s.scores[row] = s.scores[row - 1]
    s.scores[position] = {
      name: s.playerNames[player],
      cash: s.cash[player],
      land: s.land[player],
      oil: s.oil[player],
      duration: s.playerElapsedSeconds[player],
      points,
      dateText: systemDateText(g).slice(0, 8),
    }
  }
}
