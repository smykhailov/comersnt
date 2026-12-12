# Pascal build on MS-DOS 6.22

This directory contains a native Turbo Pascal reconstruction of the recovered
financial game. It is **not a complete recreation of the original game**:
daily random stories, party, horse-racing, and casino logic remain unrecovered.
The reference assembly build is documented separately in `..\ASM\README.md`.
Both builds produce `COMERSNT.EXE`; keep their output directories separate.

**Build status:** these Pascal sources have not yet been compiled or run with
Turbo Pascal on DOS 6.22. The instructions below describe the intended build,
not a verified successful DOS compilation.

## Requirements

- MS-DOS 6.22 on a PC, or inside a machine emulator actually booting DOS 6.22.
- A licensed DOS installation of **Turbo Pascal 7.0**, recommended, including
  `TPC.EXE` and its matching `TURBO.TPL` standard-unit library.
  Turbo Pascal 6.0 is also an intended source target, but neither version has
  been compiler-tested here.
- The standard `System`, `Crt`, and `Dos` units from that compiler installation.
  Do not mix units or libraries from different compiler versions.
- An 80-column, 25-row color text display and a CP866 Cyrillic screen font.
  Sound uses the PC speaker. An x87 coprocessor is not required: the sources
  select software floating point with `{$N-}`.
- Sufficient free conventional memory for the compiler and game, and a
  writable working directory. An exact memory minimum has not been measured.

Use the **16-bit DOS** compiler, not Delphi, Turbo Pascal for Windows, or an
ordinary 32/64-bit Free Pascal build. The program uses DOS BIOS/video-memory
access and Turbo Pascal's six-byte `Real` representation.

## Prepare tools and sources

The examples assume the compiler and its standard-unit library are installed
as follows:

```text
C:\TP\BIN\TPC.EXE
C:\TP\BIN\TURBO.TPL
```

Keep the matching `TURBO.TPL` accessible to the compiler; follow your compiler
installation's configuration if its directory layout differs.

Copy **all fourteen `.PAS` files** from this directory to `C:\COMMERS\PAS`.
They include the main program and these units:

```text
COMERSNT.PAS
COMCORE.PAS   COMEXCH.PAS   COMFX.PAS     COMINIT.PAS
COMSCORE.PAS  COMSHARE.PAS  COMTIME.PAS   COMTRADE.PAS
COMUI.PAS    GAMERES.PAS   GAMESTAT.PAS  GAMETEXT.PAS
RECOVER.PAS
```

The Pascal build does not use any `.INC` files or require the `ASM` directory.
Text, artwork, sets, music tables, and initial state are compiled from the
supplied Pascal units.

### Preserve source encoding

`GAMETEXT.PAS` and `GAMERES.PAS` contain **DOS CP866 bytes**, including Cyrillic
and box-drawing characters. Transfer them without character-set conversion.
When editing on a modern computer, explicitly select CP866; do not resave
them as UTF-8 or add a UTF-8 BOM.

Use short DOS paths such as `C:\COMMERS\PAS`, rather than relying on long
Windows directory names.

## Build with the command-line compiler

Enter these commands at the DOS `COMMAND.COM` prompt:

```bat
C:
CD \COMMERS\PAS
SET PATH=C:\TP\BIN;%PATH%
TPC COMERSNT.PAS /B
DIR COMERSNT.EXE
```

`/B` requests a full rebuild of the project units. Build from the source
directory so all local units can be found. The compiler links the program
itself; NASM and a separate linker are not needed.

With normal output-directory settings, a successful build produces
`COMERSNT.EXE` and compiled `.TPU` files in this directory. If `TPC.CFG`
redirects output, check the configured destination instead. Keep all source
files and compiler libraries available when rebuilding.

Do not change `Real` to `Double` or change the packed score-record layout.
The program checks at startup that `SizeOf(Real) = 6` and the score record is
44 bytes. This is necessary for the existing high-score file format.
The compiled Pascal executable is **not** expected to match the assembly
executable's size or SHA-256 hash.

## Run

Select 80-column color mode first:

```bat
MODE CO80
```

Load a DOS 6.22-compatible CP866 Cyrillic screen font after the mode change
(which can reset a directly loaded font), then run:

```bat
COMERSNT
```

An active code-page number is not enough if the required font has not been
loaded. English DOS distributions may not provide CP866 in their `EGA.CPI`.

Press a key to leave the introduction, register one player for an initial
smoke test, and check the main display and keyboard input. Some services may
legitimately refuse access because of the game date or player status.
Escape opens the retirement confirmation rather than immediately quitting.

| Key | Action |
|---|---|
| F1 / F2 / F3 / F4 | Bank / property market / exchange / household |
| F8 / F9 / F10 | Scores / secretary / pause |
| Delete / Home | Toggle sound / change game speed |
| A / Escape | About and credits / retire |

## Runtime files

Files are read from and written to the **current DOS directory**, not a
separately configured data directory:

| File | Purpose |
|---|---|
| `COMCASE.CMR` | Optional binary music stream. Omit it if you do not have the original file. |
| `COMERS00.REC`, `COMERS01.REC`, ... | High-score tables, starting with game year 2000; these are not full game saves. |

Neither file type is supplied in this source-only tree. Missing score tables
start empty in memory and are written when the game saves a score table.
Do not create empty placeholder `.CMR` or `.REC` files: an existing file must
contain valid binary data. Back up existing scores and use a writable directory.

## Troubleshooting

| Symptom | Check |
|---|---|
| `Bad command or file name` for TPC | Verify the DOS compiler installation and `PATH`, or invoke `C:\TP\BIN\TPC.EXE` directly. |
| A project unit cannot be found | Copy every `.PAS` file and compile from `C:\COMMERS\PAS`. |
| `TURBO.TPL`, `Crt`, or `Dos` cannot be found | Restore the compiler's matching standard library and check its library/unit paths. |
| Unit-version mismatch | Use one compiler version and rebuild with `/B`; do not reuse another version's `.TPU` files. |
| Garbled text or damaged artwork | Check both source-file CP866 encoding and the runtime screen font. |
| Insufficient memory | Check `MEM`, close unnecessary TSRs, and compile with TPC rather than keeping the IDE resident. |
| Runtime error 200 before the game starts on a fast CPU | Stock TP7 `Crt` delay calibration has a known fast-CPU defect. Use a conservative emulated CPU speed, or an appropriate corrected TP7 `Crt` library and rebuild. This project does not include that fix. |
| A different compilation or gameplay failure | Record the compiler version, error text, source line, and machine/emulator setup; this reconstruction is not yet compiler/runtime-validated. |

Do not treat every divide-by-zero during gameplay as the TP7 startup defect.
For example, the recovered chart scaler assumes the price history is not
constant; legacy edge cases remain in the reconstruction.

For background on the separate TP7 startup issue, see
[the CRT runtime-error explanation](https://www.kennedysoftware.ie/patchcrt.htm).
