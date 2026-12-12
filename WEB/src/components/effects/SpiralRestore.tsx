import { at } from '../primitives/style.ts'

/** Cells SpiralRestore (0DB6:4454) has restored after the given number of rounds. */
function restoredCells(rounds: number): boolean[] {
  const restored = new Array<boolean>(2000).fill(false)
  const restore = (x: number, y: number) => {
    restored[(y - 1) * 80 + x - 1] = true
  }
  let left = 1
  let right = 80
  let top = 1
  let bottom = 25
  let y = 1
  for (let round = 0; round < rounds; round++) {
    for (let x = left; x <= right; x++) restore(x, y)
    let x = right
    if (top < 13) top++
    for (y = top; y <= bottom; y++) restore(x, y)
    y = bottom
    right--
    for (x = right; x >= left; x--) restore(x, y)
    x = left
    if (bottom > 12) bottom--
    for (y = bottom; y >= top; y--) restore(x, y)
    y = top
    left++
  }
  return restored
}

interface SpiralRestoreProps {
  rounds: number
}

/** The startup DOS screen (black) returning in an inward spiral, one ring per round. */
export function SpiralRestore({ rounds }: SpiralRestoreProps) {
  const restored = restoredCells(rounds)
  const runs: { x: number; y: number; w: number }[] = []
  for (let y = 1; y <= 25; y++) {
    for (let x = 1; x <= 80; x++) {
      if (!restored[(y - 1) * 80 + x - 1]) continue
      const last = runs.at(-1)
      if (last && last.y === y && last.x + last.w === x) last.w++
      else runs.push({ x, y, w: 1 })
    }
  }
  return runs.map(({ x, y, w }) => (
    <div
      key={`${x},${y}`}
      className="dos-at dos-box bg-0"
      style={at(x, y, { '--w': w, '--h': 1 })}
    />
  ))
}
