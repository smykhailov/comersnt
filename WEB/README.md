# Commersant DOS Web Prototype

A static React 19 and Vite 8 entry screen for the recovered DOS game, rendered as
an 80×25 colour text screen. It keeps the 80×25 (640×400) proportions, fills as
much of the browser window as possible, stays centred on black like a monitor,
and follows window resizes.

Press **Alt+Enter** to toggle between that browser-filling view (the default) and
the unscaled 640×400 screen (80×25 cells at 8×16 pixels).

## DOS text-mode kit

`src/dos/dos.css` reproduces VGA text mode:

- `fg-N` / `bg-N` match Turbo Pascal `TextColor(N)` / `TextBackground(N)` with
  the 16 standard `Crt` colours; backgrounds use only the low three bits, so
  `bg-15` shows light grey, as `TextBackground(15)` does.
- `dos-at` (`--x`, `--y`) places text at 1-based cells, and `dos-box`
  (`--w`, `--h`) sizes an area in cells.
- `dos-frame-single`, `dos-frame-double`, `dos-shade` (`▒`) and `dos-shadow`
  draw the box-drawing frames, shade fill and window shadow at 8×16 glyph
  pixel precision.

## Strings and localisation

Text is translated with [i18next](https://www.i18next.com/) and `react-i18next`.
Each translation is a `src/locales/strings.<locale>.json` file named with the
lowercase BCP 47 tag; `strings.ru-ru.json` holds the original Russian and is the
source of the typed `t()` keys. To add a language, add a file with the same keys,
such as `strings.en-us.json`; `src/locales/i18n.ts` registers every such file.

- The language comes from the browser's preferred languages, in order. A
  language also matches a regional translation of it (`en-GB` uses `en-US`).
  Without a match the screen is Russian, and any key a translation lacks falls
  back to Russian too. The choice is not stored.
- Captions keep the original column alignment, such as `"Вы должны     :"`.
  Translators should align the colons in the same way.
- Numbers, dates and amounts are not in the file. They are formatted in
  `src/game/format.ts` the way the original `Write` calls and `FormatCash` do.
- Weekday names are centred in code. Currency forms use i18next plural keys
  (`currency_one`, `currency_few`, `currency_many`, `currency_other`); each
  language lists the CLDR categories it needs, English only `_one` and `_other`.

## Requirements

- Node.js 26 or newer
- npm 11 or newer

## Development

```powershell
npm install
npm run dev
```

Open the local URL printed by Vite.

## Quality commands

```powershell
npm run lint
npm run format:check
npm run build
```

Use `npm run format` to apply the repository's Prettier rules.

## Font licence

`src/assets/fonts/WebPlus_IBM_VGA_8x16.woff` is "Px437 IBM VGA 8x16" from
[The Ultimate Oldschool PC Font Pack](https://int10h.org/oldschool-pc-fonts/)
v2.2 by VileR, licensed under CC BY-SA 4.0. See
`src/assets/fonts/LICENSE-oldschool-pc-fonts.txt`.
