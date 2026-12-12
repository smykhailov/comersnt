import { introductionColors, introductionRows } from './introPicture.ts'
import { at, attribute } from '../primitives/style.ts'

interface Cell {
  ch: string
  attr: number
}

/** BuildIntroductionScreen: the artwork rows with their color runs. */
function buildImage(): Cell[] {
  const image: Cell[] = introductionRows.flatMap((row) => [...row].map((ch) => ({ ch, attr: 7 })))
  for (const [row, column, count, attr] of introductionColors) {
    const start = (row - 1) * 80 + column - 1
    for (let offset = 0; offset < count; offset++) image[start + offset].attr = attr
  }
  return image
}

const source = buildImage()
const blank = (): Cell => ({ ch: ' ', attr: 7 })

/** The screen after Step steps of AnimateImage (0AB6:0097) over the blank startup screen. */
function frame(kind: number, steps: number): Cell[] {
  const canvas: Cell[] = Array.from({ length: 2000 }, blank)
  const copy = (from: number, to: number, count: number) => {
    const cells = source.slice(from, from + count)
    canvas.splice(to, cells.length, ...cells)
  }
  for (let step = 1; step <= steps; step++) {
    if ([1, 2, 5, 6, 9, 10].includes(kind)) {
      for (let row = 0; row <= 24; row++) {
        const base = row * 80
        const left = kind === 1 || (kind === 9 && (row + 1) % 2 === 1)
        const right = kind === 2 || (kind === 9 && (row + 1) % 2 === 0)
        if (left) copy(base + 80 - step, base, step)
        else if (right) copy(base, base + 80 - step, step)
        else if (kind === 5) {
          canvas.splice(base + 1, 79, ...canvas.slice(base, base + 79))
          canvas[base] = source[base + 80 - step]
        } else if (kind === 6) {
          canvas.splice(base, 79, ...canvas.slice(base + 1, base + 80))
          canvas[base + 79] = source[base + step - 1]
        } else if (kind === 10) {
          copy(base + 40 - step, base, step)
          copy(base + 40, base + 80 - step, step)
        }
      }
    } else if (kind === 3) copy((25 - step) * 80, 0, step * 80)
    else if (kind === 4) copy(0, (25 - step) * 80, step * 80)
    else if (kind === 7) {
      canvas.splice(80, 1920, ...canvas.slice(0, 1920))
      copy((25 - step) * 80, 0, 80)
    } else if (kind === 8) {
      canvas.splice(0, 1920, ...canvas.slice(80, 2000))
      copy((step - 1) * 80, 1920, 80)
    }
  }
  return canvas
}

interface IntroPictureProps {
  effect: number
  step: number
}

/** The Contract House introduction picture, revealed by one of ten wipe effects. */
export function IntroPicture({ effect, step }: IntroPictureProps) {
  const canvas = frame(effect, step)
  return (
    <div className="dos-at dos-box bg-0" style={at(1, 1, { '--w': 80, '--h': 25 })}>
      {Array.from({ length: 25 }, (_, row) => {
        const runs: Cell[] = []
        for (const cell of canvas.slice(row * 80, row * 80 + 80)) {
          const last = runs.at(-1)
          if (last && last.attr === cell.attr) last.ch += cell.ch
          else runs.push({ ...cell })
        }
        return (
          <span key={row} className="dos-at" style={at(1, row + 1)}>
            {runs.map((run, index) => (
              <span key={index} className={attribute(run.attr)}>
                {run.ch}
              </span>
            ))}
          </span>
        )
      })}
    </div>
  )
}
