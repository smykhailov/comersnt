import { useEffect, useState } from 'react'
import { Display } from './components/Display.tsx'
import type { Screen } from './engine/screen.ts'
import type { BrowserIO } from './platform/browserIo.ts'
import { dosKey } from './platform/keyboard.ts'

interface AppProps {
  screen: Screen
  io: BrowserIO
}

/** Shows the game screen and feeds key presses to the engine; Alt+Enter toggles the size. */
function App({ screen, io }: AppProps) {
  const [isNativeSize, setIsNativeSize] = useState(false)

  useEffect(() => {
    function handleKeyDown(event: KeyboardEvent) {
      if (
        event.key === 'Enter' &&
        event.altKey &&
        !event.ctrlKey &&
        !event.metaKey &&
        !event.shiftKey
      ) {
        event.preventDefault()
        if (!event.repeat) {
          setIsNativeSize((nativeSize) => !nativeSize)
        }
        return
      }
      io.speaker.unlock()
      const bytes = dosKey(event)
      if (bytes) {
        event.preventDefault()
        io.press(bytes)
      }
    }

    window.addEventListener('keydown', handleKeyDown)
    return () => window.removeEventListener('keydown', handleKeyDown)
  }, [io])

  return <Display screen={screen} nativeSize={isNativeSize} />
}

export default App
