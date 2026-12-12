import { useTranslation } from 'react-i18next'

// Publisher heading on row 1, cell-for-cell from the top of DrawMenuBar.
function Header() {
  const { t } = useTranslation()

  return (
    <header className="dos-at dos-box" style={{ '--x': 1, '--y': 1, '--w': 80, '--h': 1 }}>
      <span className="dos-at" style={{ '--x': 2, '--y': 1 }}>
        {t('publisher')}
      </span>
      <span className="dos-at" style={{ '--x': 75, '--y': 1 }}>
        {t('releaseYear')}
      </span>
    </header>
  )
}

export default Header
