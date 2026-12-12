import { useText } from '../text/useText.ts'
import { At, Fill } from '../primitives/Text.tsx'

/** MenuColumns from GameRes. */
const MenuColumns = [1, 9, 18, 27, 40, 54]

/** DrawMenuBar (0AB6:0C5C): black screen, publisher and year, function keys on row 25. */
export function MenuBar() {
  const { str, item } = useText()
  return (
    <>
      <Fill x={1} y={1} w={80} h={25} bg={0} />
      <At x={2} y={1} fg={7} bg={0}>
        {str('publisherCaption')}
      </At>
      <At x={75} y={1} fg={7} bg={0}>
        {str('releaseYearCaption')}
      </At>
      {MenuColumns.map((column, index) => (
        <At key={`key${index}`} x={column + 7} y={25} fg={4} bg={15}>
          {item('menuKeys', index)}
        </At>
      ))}
      {MenuColumns.map((column, index) => (
        <At key={`caption${index}`} x={column + 10} y={25} fg={0} bg={15}>
          {str('menuCaptionPrefix') + item('menuCaptions', index)}
        </At>
      ))}
    </>
  )
}
