import { useSyncExternalStore } from 'react'
import type { Screen } from '../engine/screen.ts'
import { LayerView } from './LayerView.tsx'

interface DisplayProps {
  screen: Screen
  nativeSize: boolean
}

/** The 80x25 text screen: the engine's layers, bottom first. */
export function Display({ screen, nativeSize }: DisplayProps) {
  const layers = useSyncExternalStore(screen.subscribe, screen.getLayers)
  return (
    <div
      className={`dos-screen fg-7 bg-0${nativeSize ? ' dos-screen-native' : ''}`}
      aria-keyshortcuts="Alt+Enter"
    >
      {layers.map((layer) => (
        <LayerView key={layer.id} layer={layer} />
      ))}
    </div>
  )
}
