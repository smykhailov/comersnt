# Commersant DOS for the Web

A React 19 and Vite 8 port of the recovered DOS game "Коммерсантъ" (Rada Ltd., 1991).
The game logic follows the Turbo Pascal reconstruction in `..\PAS` procedure by
procedure, with the same random-number generator, call order, calendar, prices,
bank rules and scoring. The screen is an 80×25 colour text display that keeps
its 640×400 proportions, fills the browser window and stays centred on black.

Press **Alt+Enter** to toggle between the browser-filling view (the default) and
the unscaled 640×400 screen.

## Playing

The keys are the original ones: **F1** bank, **F2** property market, **F3**
exchange, **F4** household, **F8** scores, **F9** secretary, **F10** pause,
**Home** game speed, **Delete** sound, **A** (capital) about, **Esc** retire.
Prompts accept the original answers, such as `1` or capital `Y`.

The browser plays sound only after the first key press. When the program ends,
the black DOS screen returns; any key starts it again.

## Architecture

- `src/engine` is the game, independent of React and the DOM. Its modules mirror
  the Pascal units: `rules.ts` (Recover), `input.ts` (ComUI), `clock.ts`
  (ComTime), `effects.ts` (ComFX), `setup.ts` (ComInit), `scores.ts`
  (ComScore), `shared.ts` (ComShare), `trade.ts` (ComTrade), `exchange.ts`
  (ComExch), `core.ts` (ComCore) and `game.ts` (the main program).
  `state.ts` is `TGameState`, and `pascal.ts` reproduces the Turbo Pascal
  runtime the game depends on: `Random`/`Randomize`, `Trunc`, `Str`/`Write`
  formatting and the `Val` input syntax, as found in the original executable.
- The engine runs as one asynchronous program, as the DOS game did. It reads
  keys, waits and plays sounds through the `GameIO` interface in `io.ts`, and
  describes the screen as a stack of layers in `screen.ts`. A layer is a screen
  or window with the data it showed when drawn, such as `bank` or `dialog`.
  Saving and restoring that stack is how the Pascal code saved and restored
  video memory.
- `src/components` has one React component per layer kind (see
  `LayerView.tsx`): the introduction, menu bar, registration, world screen and
  its HUD, every window and dialog, pause, credits, spiral and the closing
  pages. They lay text out at the Pascal coordinates with the kit below.
- `src/platform` connects the engine to the browser: keys as DOS key codes,
  the PC speaker through the Web Audio API, the clock, and storage.

## DOS text-mode kit

`src/dos/dos.css` reproduces VGA text mode:

- `fg-N` / `bg-N` match Turbo Pascal `TextColor(N)` / `TextBackground(N)` with
  the 16 standard `Crt` colours; backgrounds use only the low three bits, so
  `bg-15` shows light grey, as `TextBackground(15)` does. `dos-blink` blinks.
- `dos-at` (`--x`, `--y`) places text at 1-based cells, and `dos-box`
  (`--w`, `--h`) sizes an area in cells.
- `dos-frame-single`, `dos-frame-double`, `dos-shade` (`▒`) and `dos-shadow`
  draw the box-drawing frames, shade fill and window shadow.

`src/components/primitives` builds on it: `Box` draws a window as `DrawBox` did,
and `TextFlow` lays out `Writeln` text, wrapping and scrolling as a `Crt`
window does.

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
- The keys are the constant names of `PAS\GAMETEXT.PAS` in camelCase, and
  `initialData` holds its `InitialData` arrays. The text is verbatim, including
  the spacing that aligns columns, so translations should keep the same widths.
- The engine never builds text: it passes string keys and values, and the
  components format them as the Pascal `Write` calls and `FormatCash` did,
  including the original rule that picks the currency ending from the last digit.

## Differences from DOS

- Turbo Pascal's 6-byte `Real` is computed with JavaScript numbers. Results
  can differ in the last digits of fractional amounts, and amounts beyond the
  `Real` range do not stop the program. Integer arithmetic, `Random`, `Trunc`
  and the runtime errors for division by zero and invalid `Trunc`/`Ln` are as
  in DOS.
- High-score tables (`ComersNN.rec`) are kept in the browser's local storage.
- `COMCASE.CMR`, the optional music, is loaded from `public/comcase.cmr` when
  that file exists; it is not supplied.
- Layout follows the original coordinates, but it is not pixel-exact: a shadow
  is drawn as `▒` rather than by recolouring whatever is underneath.
- Like the Pascal reconstruction, the game has no daily stories, party, horse
  races or casino; their strings are in the locale file for completeness.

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

## GitHub Pages

The [Deploy to GitHub Pages workflow](../.github/workflows/deploy-pages.yml)
builds the web app with Node.js 26 and publishes only `WEB/dist`. It runs when
changes to `WEB` or the workflow are pushed to `main`, or when started manually
from `main`. Build/upload and deployment run in separate jobs, with deployment
depending on a successful build.

The custom domain is <https://comersnt.cc/>. In the repository's
**Settings > Pages**, set the publishing source to **GitHub Actions** and the
custom domain to `comersnt.cc`. Pages must be enabled before running the
workflow. A `CNAME` file is not required for Actions-based publishing.

At the domain's DNS provider, replace the apex (`@`) parking records with these
GitHub Pages records and point `www` directly to the GitHub Pages hostname:

| Type  | Name | Value                |
| ----- | ---- | -------------------- |
| A     | @    | 185.199.108.153      |
| A     | @    | 185.199.109.153      |
| A     | @    | 185.199.110.153      |
| A     | @    | 185.199.111.153      |
| CNAME | www  | smykhailov.github.io |

Preserve unrelated mail and verification records. Once DNS propagates and
GitHub provisions the certificate, enable **Enforce HTTPS** in Pages settings.
DNS propagation and certificate availability can take up to 24 hours.
See [GitHub's custom-domain documentation](https://docs.github.com/en/pages/configuring-a-custom-domain-for-your-github-pages-site/managing-a-custom-domain-for-your-github-pages-site).

The workflow uses the Pages base path when building, so scripts, styles, fonts
and optional music load correctly at the custom domain's root, or at the default
project URL when no custom domain is configured, without changing local
development.

## Font licence

`src/assets/fonts/WebPlus_IBM_VGA_8x16.woff` is "Px437 IBM VGA 8x16" from
[The Ultimate Oldschool PC Font Pack](https://int10h.org/oldschool-pc-fonts/)
v2.2 by VileR, licensed under CC BY-SA 4.0. See
`src/assets/fonts/LICENSE-oldschool-pc-fonts.txt`.
