import { useTranslation } from 'react-i18next'
import { centerText, formatCash, formatFixed } from '../game/format.ts'

// Sample Game record values shown on the static entry screen.
const game = {
  day: 1,
  month: 1,
  year: 2000,
  weekday: 6,
  cash: 58533,
  openingCash: 58533,
  debtTotal: 0,
  depositTotal: 0,
  houseFeeRate: 0.08,
  landFeeRate: 0.06,
  borrowRate: 10,
  depositRate: 6,
  incomeTaxPercent: 3,
  playerScale: 15,
}

// World window on rows 2-24: the frame and panels of DrawWorldFrame, at its DrawBox
// coordinates, filled with what DrawHud writes, formatted as its Write calls do.
function Main() {
  const { t } = useTranslation()
  const weekdays = t('weekdays', { returnObjects: true })
  const months = t('months', { returnObjects: true })

  return (
    <main
      className="dos-at dos-box dos-frame-single fg-2 bg-1"
      style={{ '--x': 1, '--y': 2, '--w': 80, '--h': 23 }}
      aria-label={t('gameTitle')}
    >
      <div
        className="dos-at dos-box dos-shade fg-15"
        style={{ '--x': 2, '--y': 2, '--w': 78, '--h': 21 }}
      />
      <span className="dos-at fg-15 bg-1" style={{ '--x': 34, '--y': 1 }}>
        {` ${t('gameTitle')} `}
      </span>

      <div
        className="dos-at dos-box dos-frame-double dos-shadow fg-0 bg-3"
        style={{ '--x': 3, '--y': 3, '--w': 28, '--h': 4 }}
      >
        <span className="dos-at" style={{ '--x': 5, '--y': 2 }}>
          {`${t('hud.today')}${formatFixed(game.day, 2)}-${months[game.month - 1]}-${game.year}`}
        </span>
        {/* Weekdays are magenta, the weekend red; the names are centred in 11 cells. */}
        <span
          className={`dos-at ${game.weekday < 6 ? 'fg-5' : 'fg-4'}`}
          style={{ '--x': 9, '--y': 3 }}
        >
          {centerText(weekdays[game.weekday - 1], 11)}
        </span>
      </div>

      <div
        className="dos-at dos-box dos-frame-single dos-shadow fg-0 bg-3"
        style={{ '--x': 3, '--y': 9, '--w': 28, '--h': 6 }}
      >
        <span className="dos-at" style={{ '--x': 3, '--y': 2 }}>
          {`${t('hud.creditInterest')}${formatFixed(game.borrowRate, 4)}`}
        </span>
        <span className="dos-at" style={{ '--x': 3, '--y': 3 }}>
          {`${t('hud.loanInterest')}${formatFixed(game.depositRate, 4)}`}
        </span>
        <span className="dos-at" style={{ '--x': 3, '--y': 4 }}>
          {`${t('hud.incomeTax')}${formatFixed(game.incomeTaxPercent, 2)}`}
        </span>
        <span className="dos-at" style={{ '--x': 3, '--y': 5 }}>
          {`${t('hud.businessStatus')}${formatFixed(game.playerScale, 5)}`}
        </span>
      </div>

      <div
        className="dos-at dos-box dos-frame-single dos-shadow fg-0 bg-3"
        style={{ '--x': 35, '--y': 3, '--w': 43, '--h': 9 }}
      >
        <span className="dos-at" style={{ '--x': 4, '--y': 2 }}>
          {`${t('hud.accountBalance')}${formatCash(game.cash, t)}`}
        </span>
        <span className="dos-at" style={{ '--x': 4, '--y': 3 }}>
          {`${t('hud.debts')}${formatCash(game.debtTotal, t)}`}
        </span>
        <span className="dos-at" style={{ '--x': 4, '--y': 4 }}>
          {`${t('hud.loans')}${formatCash(game.depositTotal, t)}`}
        </span>
        <span className="dos-at" style={{ '--x': 4, '--y': 5 }}>
          {`${t('hud.profit')}${formatCash(game.cash - game.openingCash, t)}`}
        </span>
        <span className="dos-at" style={{ '--x': 3, '--y': 6 }}>
          {'_'.repeat(36)}
        </span>
        <span className="dos-at" style={{ '--x': 4, '--y': 7 }}>
          {`${t('hud.houseFee')}${formatFixed(game.houseFeeRate * 100, 2, 1)}%`}
        </span>
        <span className="dos-at" style={{ '--x': 4, '--y': 8 }}>
          {`${t('hud.landFee')}${formatFixed(game.landFeeRate * 100, 2, 1)}%`}
        </span>
      </div>
    </main>
  )
}

export default Main
