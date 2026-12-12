// The PC speaker: one square wave that Sound starts or retunes and NoSound silences.

const PIT_CLOCK = 1193181

export class Speaker {
  private context?: AudioContext
  private oscillator?: OscillatorNode
  private gain?: GainNode

  /** Browsers only allow audio after a user gesture, so the first key press enables it. */
  unlock(): void {
    if (!this.context) this.context = new AudioContext()
    if (this.context.state === 'suspended') void this.context.resume()
  }

  /** Crt.Sound (1400:02C6): 18 Hz and below are ignored; the timer divisor sets the pitch. */
  sound(hertz: number): void {
    const value = hertz & 0xffff
    if (value <= 18 || !this.context) return
    const frequency = PIT_CLOCK / Math.trunc(PIT_CLOCK / value)
    if (!this.oscillator || !this.gain) {
      this.oscillator = this.context.createOscillator()
      this.gain = this.context.createGain()
      this.oscillator.type = 'square'
      this.gain.gain.value = 0
      this.oscillator.connect(this.gain).connect(this.context.destination)
      this.oscillator.start()
    }
    this.oscillator.frequency.setValueAtTime(Math.min(frequency, 20000), this.context.currentTime)
    this.gain.gain.setValueAtTime(0.06, this.context.currentTime)
  }

  /** Crt.NoSound. */
  noSound(): void {
    if (this.context && this.gain) this.gain.gain.setValueAtTime(0, this.context.currentTime)
  }
}
