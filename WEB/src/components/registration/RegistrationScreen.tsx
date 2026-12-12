import { useText } from '../text/useText.ts'
import { At, Fill } from '../primitives/Text.tsx'
import { at } from '../primitives/style.ts'

/**
 * ReadPlayers' backdrop: Window(2, 2, 79, 24) in cyan filled with brown '$', and the black
 * licence panel in Window(11, 3, 69, 10). Panel text uses that window's coordinates.
 */
export function RegistrationScreen() {
  const { str } = useText()
  const decoration = str('registrationDecoration')
  const caption = str('licenseGameCaption')
  const phone = str('contactPhoneNumber')
  return (
    <>
      <Fill x={2} y={2} w={78} h={23} fg={6} bg={3} glyph="$" />
      <div className="dos-at dos-box bg-0" style={at(11, 3, { '--w': 59, '--h': 8 })}>
        <At x={2} y={1} fg={7}>
          {decoration}
        </At>
        <At x={58} y={1} fg={7}>
          {decoration}
        </At>
        <At x={2} y={8} fg={7}>
          {decoration}
        </At>
        <At x={58} y={8} fg={7}>
          {decoration}
        </At>
        <At x={6} y={2} fg={12}>
          {caption}
        </At>
        <At x={6 + caption.length} y={2} fg={3}>
          {str('nonCommercialNotice')}
        </At>
        <At x={20} y={3} fg={3}>
          {str('freeCopyingNotice')}
        </At>
        <At x={5} y={4} fg={3}>
          {str('feedbackRequest')}
        </At>
        <At x={17} y={6} fg={15}>
          {str('contactPhoneHeading')}
        </At>
        <At x={14} y={7} fg={9}>
          {phone}
        </At>
        <At x={14 + phone.length} y={7} fg={14}>
          {str('publisherLocation')}
        </At>
      </div>
    </>
  )
}
