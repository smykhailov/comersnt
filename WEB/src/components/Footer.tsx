import { Fragment } from 'react'
import { useTranslation } from 'react-i18next'

const menuItems = [
  ['F1', 'menu.bank'],
  ['F2', 'menu.market'],
  ['F3', 'menu.exchange'],
  ['F4', 'menu.household'],
  ['F9', 'menu.secretary'],
  ['Esc', 'menu.exit'],
] as const

// Function-key menu on row 25 from the bottom of DrawMenuBar. Items run on one after
// another, so translated captions of any length keep the original spacing.
function Footer() {
  const { t } = useTranslation()

  return (
    <footer className="dos-at dos-box" style={{ '--x': 1, '--y': 25, '--w': 80, '--h': 1 }}>
      <span className="dos-at fg-0 bg-15" style={{ '--x': 8, '--y': 1 }}>
        {' '}
        {menuItems.map(([key, caption]) => (
          <Fragment key={key}>
            <span className="fg-4">{key}</span>
            {`-${t(caption)} `}
          </Fragment>
        ))}
      </span>
    </footer>
  )
}

export default Footer
