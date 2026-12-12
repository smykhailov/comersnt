import i18n from 'i18next'
import LanguageDetector from 'i18next-browser-languagedetector'
import { initReactI18next } from 'react-i18next'

// Each strings.<locale>.json here is a translation, registered under its BCP 47 tag
// (strings.ru-ru.json as ru-RU).
const files = import.meta.glob<Record<string, unknown>>('./strings.*.json', {
  eager: true,
  import: 'default',
})
const resources = Object.fromEntries(
  Object.entries(files).map(([path, translation]) => [
    Intl.getCanonicalLocales(path.replace(/^\.\/strings\.|\.json$/g, ''))[0],
    { translation },
  ]),
)

i18n.on('languageChanged', (language) => {
  document.documentElement.lang = language
})

// The first of the browser's preferred languages with a translation wins; a language
// matches any regional translation of it (en-GB uses en-US). Russian is the fallback,
// for the whole screen and for any key a translation lacks.
void i18n
  .use(LanguageDetector)
  .use(initReactI18next)
  .init({
    resources,
    supportedLngs: Object.keys(resources),
    fallbackLng: 'ru-RU',
    // Several original strings are deliberately empty, such as untitled boxes.
    returnEmptyString: true,
    detection: { order: ['navigator'], caches: [] },
    interpolation: { escapeValue: false },
  })
