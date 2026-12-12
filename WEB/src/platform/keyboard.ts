import { toCp866 } from '../engine/cp866.ts'

// Browser keys as the BIOS keyboard buffer holds them: a CP866 character, or 0 followed by
// the scan code for function and cursor keys.

const scanCodes: Record<string, number> = {
  F1: 0x3b,
  F2: 0x3c,
  F3: 0x3d,
  F4: 0x3e,
  F5: 0x3f,
  F6: 0x40,
  F7: 0x41,
  F8: 0x42,
  F9: 0x43,
  F10: 0x44,
  Home: 0x47,
  ArrowUp: 0x48,
  PageUp: 0x49,
  ArrowLeft: 0x4b,
  ArrowRight: 0x4d,
  End: 0x4f,
  ArrowDown: 0x50,
  PageDown: 0x51,
  Insert: 0x52,
  Delete: 0x53,
}

const controlKeys: Record<string, number> = { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }

/** The bytes DOS would queue for a key press, or undefined for keys the game never sees. */
export function dosKey(event: KeyboardEvent): number[] | undefined {
  if (event.altKey || event.ctrlKey || event.metaKey) return undefined
  const scan = scanCodes[event.key]
  if (scan !== undefined) return event.shiftKey ? undefined : [0, scan]
  const control = controlKeys[event.key]
  if (control !== undefined) return [control]
  if (event.key.length !== 1) return undefined
  const code = toCp866(event.key)
  return code !== undefined && code >= 32 ? [code] : undefined
}
