// Turbo Pascal runtime behaviour the game relies on, reproduced from the System and Crt units
// linked into the original executable (ASM/SEG1462.INC and ASM/SEG1400.INC).

/** Runtime error that ends the program, as Turbo Pascal's "Runtime error N" does. */
export class RuntimeError extends Error {
  readonly code: number

  constructor(code: number) {
    super(`Runtime error ${code}`)
    this.code = code
  }
}

/** Halt: ends the program normally. */
export class Halt extends Error {
  constructor() {
    super('Halt')
  }
}

export const byte = (value: number): number => value & 0xff
export const word = (value: number): number => value & 0xffff
export const integer = (value: number): number => (value << 16) >> 16

/** Trunc returns a LongInt; values outside its range raise runtime error 207. */
export function trunc(value: number): number {
  const result = Math.trunc(value)
  if (!Number.isFinite(result) || result > 2147483647 || result < -2147483648) {
    throw new RuntimeError(207)
  }
  return result === 0 ? 0 : result
}

export function ln(value: number): number {
  if (!(value > 0)) throw new RuntimeError(207)
  return Math.log(value)
}

export const sqr = (value: number): number => value * value

/** Real division: dividing by zero raises runtime error 200. */
export function divide(dividend: number, divisor: number): number {
  if (divisor === 0) throw new RuntimeError(200)
  return dividend / divisor
}

/** Random and Randomize of the System unit (1462:0E4F, 0E65, 0E9E, 0ED6). */
export class PascalRandom {
  /** RandSeed as an unsigned 32-bit value. */
  seed = 0

  private next(): number {
    this.seed = (Math.imul(this.seed, 134775813) + 1) >>> 0
    return this.seed
  }

  /** Random(Range): the high word of the new seed modulo Range; 0 when Range is 0. */
  int(range: number): number {
    const seed = this.next()
    const limit = word(range)
    return limit === 0 ? 0 : (seed >>> 16) % limit
  }

  /** Random without arguments: the new seed as an unsigned fraction of 2^32. */
  real(): number {
    return this.next() / 4294967296
  }

  /** Randomize: DOS time, CX = hour:minute in the low word and DX = second:hundredths high. */
  randomize(hour: number, minute: number, second: number, hundredth: number): void {
    this.seed = ((second << 24) | (hundredth << 16) | (hour << 8) | minute) >>> 0
  }
}

/** Write(Value:Width) for strings and integers: right-aligned, never truncated. */
export function pad(text: string, width = 0): string {
  return text.length >= width ? text : ' '.repeat(width - text.length) + text
}

export function strInt(value: number, width = 0): string {
  return pad(String(value), width)
}

function fixed(value: number, decimals: number): string {
  const digits = Math.min(decimals, 11)
  if (Math.abs(value) < 1e21) return value.toFixed(digits)
  const whole = BigInt(Math.round(value)).toString()
  return digits > 0 ? `${whole}.${'0'.repeat(digits)}` : whole
}

/** Str/Write of a Real: Value:Width:Decimals in fixed notation, Value:Width in scientific. */
export function strReal(value: number, width: number, decimals?: number): string {
  if (decimals !== undefined && decimals >= 0) return pad(fixed(value, decimals), width)
  const digits = Math.max(1, Math.min(10, width - 7))
  const [mantissa, exponent] = value.toExponential(digits).split('e')
  const sign = exponent[0] === '-' ? '-' : '+'
  const magnitude = exponent.slice(1).padStart(2, '0')
  return pad(`${value < 0 ? '' : ' '}${mantissa}E${sign}${magnitude}`, width)
}

/** TwoDigits (0DB6:167B): pad one-digit numbers with a leading zero. */
export function twoDigits(value: number): string {
  const text = String(value)
  return text.length === 1 ? `0${text}` : text
}

const REAL_MAX = 1.7014118346046923e38

const isDigit = (ch: string | undefined): boolean => ch !== undefined && ch >= '0' && ch <= '9'

/** Integer parser shared by Val and Real exponents (1462:0F5D): sign, decimal or $hex digits. */
function parseLong(text: string, start: number): { value: number; end: number } | undefined {
  let i = start
  if (i >= text.length) return undefined
  let negative = false
  if (text[i] === '+' || text[i] === '-') {
    negative = text[i] === '-'
    i++
    if (i >= text.length) return undefined
  }
  let value = 0
  if (text[i] === '$') {
    i++
    if (i >= text.length) return undefined
    for (; i < text.length; i++) {
      const digit = parseInt(text[i], 16)
      if (Number.isNaN(digit)) break
      value = value * 16 + digit
      if (value > 0xffffffff) return undefined
    }
    value = value | 0
  } else {
    for (; i < text.length && isDigit(text[i]); i++) {
      if (value >= 0x10000000) return undefined
      value = value * 10 + Number(text[i])
      if (value > 0x7fffffff) return undefined
    }
  }
  return { value: negative ? -value | 0 : value, end: i }
}

/** Val(Text, Integer, Code) (1462:1387): leading blanks are skipped and the low word is kept. */
export function valInteger(text: string): number | undefined {
  let i = 0
  while (text[i] === ' ') i++
  const parsed = parseLong(text, i)
  if (!parsed || parsed.end !== text.length) return undefined
  return integer(parsed.value)
}

/**
 * Val(Text, Real, Code) (1462:141B, 1178): optional sign, digits with an optional fraction
 * ("1.", ".5" and "." are accepted), then an optional E exponent of -63..63.
 */
export function valReal(text: string): number | undefined {
  let i = 0
  while (text[i] === ' ') i++
  if (i >= text.length) return undefined
  const sign = text[i]
  if (sign === ' ' || sign === '+' || sign === '-') i++
  let digits = ''
  const readDigits = (): number | undefined => {
    let count = 0
    while (isDigit(text[i])) {
      digits += text[i]
      if (Number(digits) > REAL_MAX) return undefined
      i++
      count++
    }
    return count
  }
  const whole = readDigits()
  if (whole === undefined) return undefined
  let fraction = 0
  if (whole === 0 || text[i] === '.') {
    if (text[i] !== '.') return undefined
    i++
    const count = readDigits()
    if (count === undefined) return undefined
    fraction = count
  }
  let exponent = -fraction
  if (text[i] === 'E' || text[i] === 'e') {
    const parsed = parseLong(text, i + 1)
    if (!parsed || parsed.value >= 64 || parsed.value <= -64) return undefined
    exponent += parsed.value
    i = parsed.end
  }
  if (i !== text.length) return undefined
  const scale = (exponent << 24) >> 24
  if (scale < -74 || scale > 38) return undefined
  const value = Number(`${digits || '0'}e${scale}`)
  if (value > REAL_MAX) return undefined
  return sign === '-' && value !== 0 ? -value : value
}
