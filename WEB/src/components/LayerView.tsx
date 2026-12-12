import type { Layer } from '../engine/screen.ts'
import { ClosingBackground, ClosingProducts, ClosingTools } from './closing/ClosingPages.tsx'
import { BlankScreen } from './effects/BlankScreen.tsx'
import { CreditsAnimation } from './effects/CreditsAnimation.tsx'
import { PauseScreen } from './effects/PauseScreen.tsx'
import { SpiralRestore } from './effects/SpiralRestore.tsx'
import { IntroPicture } from './intro/IntroPicture.tsx'
import { IntroTitle } from './intro/IntroTitle.tsx'
import { PlainBox } from './intro/PlainBox.tsx'
import { MenuBar } from './menu/MenuBar.tsx'
import { Fill } from './primitives/Text.tsx'
import { RegistrationBox } from './registration/RegistrationBox.tsx'
import { RegistrationScreen } from './registration/RegistrationScreen.tsx'
import { BankWindow } from './windows/BankWindow.tsx'
import { Dialog } from './windows/Dialog.tsx'
import { ExchangeWindow } from './windows/ExchangeWindow.tsx'
import { HouseholdWindow } from './windows/HouseholdWindow.tsx'
import { LiquidationWindow } from './windows/LiquidationWindow.tsx'
import { PriceHistoryWindow } from './windows/PriceHistoryWindow.tsx'
import { PropertyWindow } from './windows/PropertyWindow.tsx'
import { ScoresWindow } from './windows/ScoresWindow.tsx'
import { SecretaryWindow } from './windows/SecretaryWindow.tsx'
import { WorldScreen } from './world/WorldScreen.tsx'

/** The component that shows one engine layer. */
export function LayerView({ layer }: { layer: Layer }) {
  switch (layer.kind) {
    case 'blank':
      return <BlankScreen error={layer.error} />
    case 'introPicture':
      return <IntroPicture effect={layer.effect} step={layer.step} />
    case 'clear':
      return <Fill x={1} y={1} w={80} h={25} bg={layer.bg} />
    case 'box':
      return <PlainBox box={layer.box} style={layer.style} title={layer.title} />
    case 'introTitle':
      return <IntroTitle fade={layer.fade} letters={layer.letters} />
    case 'menuBar':
      return <MenuBar />
    case 'registration':
      return <RegistrationScreen />
    case 'registrationBox':
      return <RegistrationBox {...layer} />
    case 'world':
      return <WorldScreen panels={layer.panels} hud={layer.hud} />
    case 'dialog':
      return <Dialog style={layer.style} title={layer.title} message={layer.message} />
    case 'bank':
      return <BankWindow {...layer} />
    case 'property':
      return <PropertyWindow {...layer} />
    case 'exchange':
      return <ExchangeWindow {...layer} />
    case 'household':
      return <HouseholdWindow {...layer} />
    case 'secretary':
      return <SecretaryWindow style={layer.style} report={layer.report} />
    case 'scores':
      return <ScoresWindow {...layer} />
    case 'history':
      return <PriceHistoryWindow {...layer} />
    case 'liquidation':
      return <LiquidationWindow {...layer} />
    case 'pause':
      return <PauseScreen cells={layer.cells} seconds={layer.seconds} />
    case 'credits':
      return <CreditsAnimation bottom={layer.bottom} />
    case 'spiral':
      return <SpiralRestore rounds={layer.rounds} />
    case 'closingBackground':
      return <ClosingBackground />
    case 'closingTools':
      return <ClosingTools style={layer.style} />
    case 'closingProducts':
      return <ClosingProducts style={layer.style} />
  }
}
