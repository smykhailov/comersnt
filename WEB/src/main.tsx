import { StrictMode } from 'react'
import { createRoot } from 'react-dom/client'
import './locales/i18n.ts'
import './dos/dos.css'
import App from './App.tsx'
import { runForever } from './engine/game.ts'
import { Screen } from './engine/screen.ts'
import { BrowserIO } from './platform/browserIo.ts'

// The game runs outside React, like the DOS program it reproduces; React only shows its screen.
const screen = new Screen()
const io = new BrowserIO()
void io.loadMusic().then(() => runForever(io, screen))

createRoot(document.getElementById('root')!).render(
  <StrictMode>
    <App screen={screen} io={io} />
  </StrictMode>,
)
