// GameRes constants used by the game logic. Keys are DOS character codes; extended keys are
// scan code + 128, as ReadGameKey returns them.

export const Keys = {
  enter: 13,
  escape: 27,
  space: 32,
  f1: 0xbb,
  f2: 0xbc,
  f3: 0xbd,
  f4: 0xbe,
  f8: 0xc2,
  f9: 0xc3,
  f10: 0xc4,
  home: 0xc7,
  up: 0xc8,
  left: 0xcb,
  right: 0xcd,
  down: 0xd0,
  delete: 0xd3,
} as const

const codes = (...chars: (string | number)[]): ReadonlySet<number> =>
  new Set(chars.map((ch) => (typeof ch === 'number' ? ch : ch.charCodeAt(0))))

export const BankActionKeys = codes(27, '0', '1')
export const InsuranceAcceptKeys = codes('1', 'Y')
export const ExchangeBuyKeys = codes(27, 'N', 'Z', 'n', 'z')
export const PurchaseAcceptKeys = codes('1', 'Y')
export const HouseholdKeys = codes(27, 'A', 'D', 'N', 'Z', 'a', 'd', 'n', 'z')
export const ExchangeSaleKeys = codes('N', 'Z', 'n', 'z')
export const SaleAcceptKeys = codes('1', 'Y')
export const RetireAcceptKeys = codes('1', 'Y')
export const PlayerCountKeys = codes('1', '2', '3', '4', '5')
export const WinterMonths: ReadonlySet<number> = new Set([1, 2, 3, 10, 11, 12])

/** CP866 codes of ░ and ▒. */
export const PauseGlyphs = [0xb0, 0xb1] as const

export const IntroductionNotes = [0, 1, 3, 5, 3, 5, 6, 5, 6, 8, 8, 5, 1] as const

export const BaseFrequencies = [
  0, 32.70319566258695, 65.4063913251739, 130.8127826503478, 261.6255653006956, 523.2511306013912,
  1046.5022612027824, 2093.004522405565, 4186.00904481113, 8372.01808962226,
] as const

/** Index 0 repeats BaseFrequencies[9], as in the recovered table. */
export const PitchMultipliers = [
  8372.01808962226, 1, 1.0594630943596712, 1.1224620483098988, 1.189207115003228,
  1.2599210498956381, 1.3348398541693314, 1.4142135623733338, 1.4983070768776088,
  1.5874010519673902, 1.6817928305081296, 1.7817974362806126, 1.887748625364111,
] as const

/** MusicFrequency: out-of-table notes are rests. */
export function musicFrequency(baseIndex: number, pitchIndex: number): number {
  return baseIndex <= 9 && pitchIndex <= 12
    ? BaseFrequencies[baseIndex] * PitchMultipliers[pitchIndex]
    : 0
}

/** File names are not translatable, so they stay out of the locale files. */
export const ScoreFilePrefix = 'Comers'
export const ScoreFileExtension = '.rec'
export const MusicFileName = 'comcase.cmr'
