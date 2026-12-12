import type { BoxStyle, Hud as HudModel } from '../../engine/screen.ts'
import { strInt, strReal } from '../../engine/pascal.ts'
import { useText } from '../text/useText.ts'
import { Box } from '../primitives/Box.tsx'
import { At } from '../primitives/Text.tsx'
import { at } from '../primitives/style.ts'

// DrawWorldFrame (0000:1A62) and DrawHud. Colors are those RunGame sets before drawing.
const frameStyle: BoxStyle = { fg: 2, bg: 1, title: 15, border: 1 }
const panels = [
  { box: { x1: 3, y1: 3, x2: 30, y2: 6 }, border: 2 },
  { box: { x1: 3, y1: 9, x2: 30, y2: 14 }, border: 1 },
  { box: { x1: 35, y1: 3, x2: 77, y2: 11 }, border: 1 },
]

/** DrawHud, written in Window(2, 3, 79, 23) in black on cyan. */
function Hud({ hud }: { hud: HudModel }) {
  const { str, item, cash } = useText()
  const amount = (row: number, caption: string, value: number) => (
    <At x={37} y={row} fg={0} bg={3}>
      {caption + cash(value, true)}
    </At>
  )
  const houseFee = str('houseFeeCaption')
  const landFee = str('landFeeCaption')
  const credit = str('creditInterestCaption')
  const loan = str('loanInterestCaption')
  const tax = str('incomeTaxCaption')
  const status = str('businessStatusCaption')
  return (
    <div className="dos-at dos-box" style={at(2, 3, { '--w': 78, '--h': 21 })}>
      <At x={6} y={3} fg={0} bg={3}>
        {`${str('todayCaption')}${strInt(hud.day, 2)}-${item('monthNames', hud.month)}-${hud.year}`}
      </At>
      <At x={10} y={4} fg={hud.weekday < 6 ? 5 : 4} bg={3}>
        {item('weekdayNames', hud.weekday)}
      </At>
      {amount(3, str('accountBalanceCaption'), hud.cash)}
      {amount(4, str('debtsCaption'), hud.debt)}
      {amount(5, str('loansCaption'), hud.deposit)}
      {amount(6, str('profitCaption'), hud.profit)}
      <At x={36} y={7} fg={0} bg={3}>
        {str('hudSeparator')}
      </At>
      <At x={37} y={8} fg={0} bg={3}>
        {`${houseFee}${strReal(hud.houseFeeRate * 100, 2, 1)}%`}
      </At>
      <At x={37} y={9} fg={0} bg={3}>
        {`${landFee}${strReal(hud.landFeeRate * 100, 2, 1)}%`}
      </At>
      <At x={4} y={9} fg={0} bg={3}>
        {credit + strInt(hud.borrowRate, 4)}
      </At>
      <At x={4} y={10} fg={0} bg={3}>
        {loan + strInt(hud.depositRate, 4)}
      </At>
      <At x={4} y={11} fg={0} bg={3}>
        {tax + strReal(hud.incomeTaxPercent, 2, 0)}
      </At>
      <At x={4} y={12} fg={0} bg={3}>
        {status + strReal(hud.playerScale, 5, 0)}
      </At>
    </div>
  )
}

interface WorldScreenProps {
  panels: number
  hud?: HudModel
}

/** The game frame shaded with ▒, its three panels and, once a day has passed, the HUD. */
export function WorldScreen({ panels: shown, hud }: WorldScreenProps) {
  const { str } = useText()
  return (
    <>
      <Box box={{ x1: 1, y1: 1, x2: 80, y2: 23 }} style={frameStyle} title={str('gameTitle')}>
        <div
          className="dos-at dos-box dos-shade fg-15"
          style={at(1, 1, { '--w': 78, '--h': 21 })}
        />
      </Box>
      {panels.slice(0, shown).map(({ box, border }) => (
        <Box key={box.y1 * 100 + box.x1} box={box} style={{ fg: 0, bg: 3, title: 15, border }} />
      ))}
      {hud && <Hud hud={hud} />}
    </>
  )
}
