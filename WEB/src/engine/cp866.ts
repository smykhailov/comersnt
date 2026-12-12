// DOS code page 866, the character set of the original game's text and keyboard input.

const table = new TextDecoder('ibm866').decode(Uint8Array.from({ length: 256 }, (_, i) => i))
const codes = new Map<string, number>([...table].map((ch, code) => [ch, code]))

export const fromCp866 = (code: number): string => table[code & 0xff]

/** The CP866 code of a typed character, or undefined if DOS could not produce it. */
export const toCp866 = (ch: string): number | undefined => codes.get(ch)
