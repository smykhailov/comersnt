import { useEffect, useState } from 'react'
import Footer from './components/Footer.tsx'
import Header from './components/Header.tsx'
import Main from './components/Main.tsx'
import './dos/dos.css'

// Static entry screen. fg-N / bg-N in the components are the TextColor(N) /
// TextBackground(N) calls of the Pascal routines they reproduce.
function App() {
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
      }
    }

    window.addEventListener('keydown', handleKeyDown)
    return () => window.removeEventListener('keydown', handleKeyDown)
  }, [])

  return (
    <div
      className={`dos-screen fg-7 bg-0${isNativeSize ? ' dos-screen-native' : ''}`}
      aria-keyshortcuts="Alt+Enter"
    >
      <Header />
      <Main />
      <Footer />
    </div>
  )
}

export default App
