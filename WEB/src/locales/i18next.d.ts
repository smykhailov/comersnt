import type ruRu from './strings.ru-ru.json'

// Type t() keys from the Russian source strings.
declare module 'i18next' {
  interface CustomTypeOptions {
    resources: { translation: typeof ruRu }
    returnEmptyString: true
  }
}
