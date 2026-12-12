import { at, colors } from './style.ts'

export interface Segment {
  readonly text: string
  readonly fg?: number
  readonly bg?: number
}

/** Text up to a Writeln. */
export type FlowLine = readonly Segment[]

interface TextFlowProps {
  /** Lines ended by Writeln. */
  lines: readonly FlowLine[]
  /** Text written after the last Writeln, without a line break. */
  open?: FlowLine
  width: number
  height: number
}

interface Cell {
  ch: string
  fg?: number
  bg?: number
}

/**
 * Writeln output in a Crt window: text wraps at the right edge (a full-width line leaves the
 * cursor on the next row, so Writeln adds a blank one), and the window scrolls up when the
 * cursor moves below its last row.
 */
export function TextFlow({ lines, open = [], width, height }: TextFlowProps) {
  const rows: Cell[][] = []
  const place = (line: FlowLine) => {
    const cells = line.flatMap((segment) =>
      [...segment.text].map((ch): Cell => ({ ch, fg: segment.fg, bg: segment.bg })),
    )
    for (let start = 0; start <= cells.length; start += width) {
      rows.push(cells.slice(start, start + width))
    }
  }
  lines.forEach(place)
  place(open)
  const visible = rows.slice(Math.max(0, rows.length - height))
  return visible.map((cells, index) => (
    <span key={index} className="dos-at" style={at(1, index + 1)}>
      {runs(cells).map((run, part) => (
        <span key={part} className={colors(run.fg, run.bg)}>
          {run.ch}
        </span>
      ))}
    </span>
  ))
}

/** Merge neighbouring cells of the same colors. */
function runs(cells: readonly Cell[]): Cell[] {
  const result: Cell[] = []
  for (const cell of cells) {
    const last = result.at(-1)
    if (last && last.fg === cell.fg && last.bg === cell.bg) last.ch += cell.ch
    else result.push({ ...cell })
  }
  return result
}
