import type { BoxStyle, SecretaryReport } from '../../engine/screen.ts'
import { pad, strReal } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { TextFlow, type FlowLine } from '../primitives/TextFlow.tsx'

interface SecretaryWindowProps {
  style: BoxStyle
  report: SecretaryReport
}

/** Secretary (0000:5294): oil needs, maturities, birthday, treatment and trade totals. */
export function SecretaryWindow({ style, report: r }: SecretaryWindowProps) {
  const { str, cash, format } = useText()
  const line = (text: string, fg = 3): FlowLine => [{ text, fg }]
  const energy =
    str('energyUsePrefix') + (r.winter ? str('houseHeatingUse') : '') + str('energyUseDescription')
  const lines: FlowLine[] = [
    line(energy),
    line(str('requiredOilPrefix') + strReal(r.oilConsumption, 3, 0) + str('oilBarrelsSuffix')),
  ]
  if (r.depositDueDay !== 0)
    lines.push(line(str('loanRepaymentNotice') + r.depositDueDay + str('dueDaySuffix')))
  if (r.loanDueDay !== 0)
    lines.push(line(str('debtRepaymentNotice') + r.loanDueDay + str('dueDaySuffix')))
  if (r.courtCase) lines.push(line(str('pendingCourtCase')))
  lines.push(line(`${str('birthdayCaption')}${r.birthdayDay}-${r.birthdayMonth}`))
  if (r.hospitalDays !== 0) {
    lines.push(line(str('remainingTreatmentPrefix') + r.hospitalDays + format(r.treatmentEnding)))
  }
  lines.push(line(str('secretarySeparator')))
  lines.push(line(str('tradingSummaryColumns'), 0))
  const totals = (caption: string, bought: number, sold: number, balance: number) =>
    line(
      caption +
        pad(cash(bought, false), 14) +
        pad(cash(sold, false), 14) +
        pad(cash(balance, true), 15),
      0,
    )
  lines.push(totals(str('oilSummaryCaption'), r.oilBought, r.oilSold, r.oilBalance))
  lines.push(totals(str('landSummaryCaption'), r.landBought, r.landSold, r.landBalance))
  return (
    <Box box={{ x1: 8, y1: 9, x2: 72, y2: 19 }} style={style} title={str('secretaryReportTitle')}>
      <TextFlow lines={lines} width={63} height={9} />
    </Box>
  )
}
