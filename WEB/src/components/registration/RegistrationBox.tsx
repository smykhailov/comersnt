import type { BoxStyle, LayerOf } from '../../engine/screen.ts'
import { pad } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'

type RegistrationBoxProps = Omit<LayerOf<'registrationBox'>, 'kind' | 'style'> & { style: BoxStyle }

const stages = ['caption', 'prompt', 'accepted', 'started'] as const

/** One player's registration: number, name prompt, then the start message. */
export function RegistrationBox({ style, player, input, name, stage }: RegistrationBoxProps) {
  const { str } = useText()
  const reached = (step: (typeof stages)[number]) => stages.indexOf(stage) >= stages.indexOf(step)
  return (
    <Box box={{ x1: 15, y1: 10, x2: 65, y2: 16 }} style={style} title={str('registrationTitle')}>
      <At x={1} y={1} fg={3}>
        {str('playerNumberCaption') + player + pad(str('registrationRequired'), 40)}
      </At>
      {reached('prompt') && (
        <>
          <At x={1} y={2} fg={4}>
            {str('playerNamePrompt')}
          </At>
          <At x={17} y={2} fg={14}>
            {input}
          </At>
        </>
      )}
      {reached('accepted') && (
        <At x={1} y={3} fg={7}>
          {str('registrationSeparator')}
        </At>
      )}
      {reached('started') && (
        <At x={1} y={4} fg={7}>
          {name + str('startWorkMessage')}
        </At>
      )}
    </Box>
  )
}
