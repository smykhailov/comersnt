import { useText } from '../text/useText.ts'
import { Fill } from '../primitives/Text.tsx'

interface BlankScreenProps {
  error?: number
}

/**
 * The DOS screen before the game started and after it ends: black, with the runtime error
 * message when Turbo Pascal stopped the program. Any key starts the game again.
 */
export function BlankScreen({ error }: BlankScreenProps) {
  const { str } = useText()
  return (
    <>
      <Fill x={1} y={1} w={80} h={25} bg={0} />
      {error !== undefined && (
        <span className="dos-at fg-7" style={{ '--x': 1, '--y': 1 }}>
          {`${str('runtimeErrorPrefix')}${error}`}
        </span>
      )}
    </>
  )
}
