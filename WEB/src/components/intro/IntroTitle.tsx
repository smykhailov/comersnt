import { useText } from '../text/useText.ts'
import { at, colors } from '../primitives/style.ts'

interface IntroTitleProps {
  fade: number
  letters: readonly (number | undefined)[]
}

/**
 * The title inside the last introduction box, whose window is the one row at (29, 10)..(51, 10)
 * on light grey. It first slides in, Copy(Title, 16 - Fade, 15) in color Fade at column 3, then
 * single letters flash in color and turn black.
 */
export function IntroTitle({ fade, letters }: IntroTitleProps) {
  const title = useText().str('introductionTitle')
  return (
    <div className="dos-at dos-box" style={at(29, 10, { '--w': 23, '--h': 1 })}>
      {fade > 0 && (
        <span className={`dos-at ${colors(fade, 7)}`} style={at(3, 1)}>
          {title.slice(15 - fade, 30 - fade)}
        </span>
      )}
      {letters.map((color, index) =>
        color === undefined ? null : (
          <span key={index} className={`dos-at ${colors(color, 7)}`} style={at(index + 2, 1)}>
            {title[index - 1] ?? ' '}
          </span>
        ),
      )}
    </div>
  )
}
