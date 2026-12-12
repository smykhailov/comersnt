import { boxStyle, drawBox, readGameKey } from './input.ts'
import type { Game } from './io.ts'
import { byte, integer, RuntimeError, trunc, word } from './pascal.ts'
import { musicFrequency } from './resources.ts'

// ComFX (COMFX.PAS): screen effects, the optional music stream and the closing pages.

/** SpiralRestore (0DB6:4454): reveal the startup DOS screen in an inward spiral. */
export async function spiralRestore(g: Game): Promise<void> {
  const id = g.screen.push({ kind: 'spiral', rounds: 0 })
  let top = 1
  let bottom = 25
  let rounds = 0
  do {
    if (top < 13) top++
    if (bottom > 12) bottom--
    rounds++
    g.screen.update(id, 'spiral', { rounds })
    await g.io.delay(35)
  } while (bottom !== 12)
  g.io.sound(2000)
  await g.io.delay(3)
  g.io.noSound()
  g.screen.replace({ kind: 'blank' })
}

/** CloseMusic: safe to call when already closed. */
export function closeMusic(g: Game): void {
  g.music.open = false
  g.s.musicAvailable = 0
}

/** OpenMusic (0DB6:5488): reopen COMCASE.CMR from the start when it exists. */
export function openMusic(g: Game): void {
  closeMusic(g)
  const data = g.io.musicFile()
  if (data) {
    g.music.data = data
    g.music.position = 0
    g.music.open = true
    g.s.musicAvailable = 1
  }
}

/** PlayMusicStep (0DB6:54D3): play one packed note word of COMCASE.CMR. */
export async function playMusicStep(g: Game): Promise<void> {
  const { s, music, io } = g
  if (!music.open) return
  if (music.position >= (music.data?.length ?? 0)) openMusic(g)
  if (!music.open || !music.data) return
  // Reading past the end of an empty file is DOS I/O error 100.
  if (music.position >= music.data.length) throw new RuntimeError(100)
  const encoded = music.data[music.position++]
  const lowByte = encoded & 0xff
  const highByte = encoded >> 8
  s.musicBaseIndex = lowByte % 10
  s.musicPitchIndex = Math.trunc(lowByte / 10)
  let gap = 1
  for (let index = 1; index <= highByte >> 4; index++) gap = byte(gap << 1)
  gap = byte(trunc(gap * 0.8))
  s.musicGap = gap
  let duration = 1
  for (let index = 1; index <= highByte % 16; index++) duration = integer(duration << 1)
  duration = integer(trunc(duration * 0.8))
  s.musicDuration = word(duration)
  if (s.soundEnabled !== 0) {
    io.sound(word(trunc(musicFrequency(s.musicBaseIndex, s.musicPitchIndex))))
  }
  if (s.colorMusic !== 0) {
    // ColorMusic is never set by the recovered game; only its state changes are kept here.
    s.musicColor = byte(s.musicColor + 1)
    if (s.musicColor === 16) s.musicColor = 0
    s.musicPitchIndex = (s.musicPitchIndex + s.musicColor) % 10
    if (s.musicPitchIndex === 7) s.musicPitchIndex = 13
    const limit = byte(Math.trunc(duration / 8))
    for (let index = 1; index <= limit; index++) {
      g.random.int(8)
      g.random.int(s.musicPitchIndex)
      g.random.int(4)
      g.random.int(s.musicBaseIndex)
    }
  }
  await io.delay(word(Math.trunc(duration / 2)))
  io.noSound()
  await io.delay(word(Math.trunc(duration / 4)))
  await io.delay(gap)
}

/** ShowCreditAnimation (0DB6:57AE): the author credits rise over the screen and wait for a key. */
export async function showCreditAnimation(g: Game): Promise<void> {
  const image = g.screen.save()
  for (let bottom = 30; bottom >= 16; bottom--) {
    g.screen.restore(image)
    g.screen.push({ kind: 'credits', bottom })
    await g.io.delay(100)
    if (bottom === 16) g.s.lastKey = await readGameKey(g)
  }
  g.screen.restore(image)
}

/** ShowClosingPages (0DB6:61CC): the tools advertisement, then the other products page. */
export async function showClosingPages(g: Game): Promise<void> {
  const { s } = g
  s.closingAdvertisement = 1
  g.screen.replace({ kind: 'closingBackground' })
  await drawBox(g, { x1: 4, y1: 2, x2: 76, y2: 22 }, { kind: 'closingTools', style: boxStyle(s) })
  s.lastKey = await readGameKey(g)
  s.closingAdvertisement = 0
  s.background = 3
  s.titleColor = 4
  await drawBox(
    g,
    { x1: 3, y1: 3, x2: 77, y2: 12 },
    { kind: 'closingProducts', style: boxStyle(s) },
  )
  s.lastKey = await readGameKey(g)
}
