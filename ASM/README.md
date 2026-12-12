# Assembly build on MS-DOS 6.22

This directory rebuilds the recovered, unpacked 16-bit DOS executable.
It is the low-level reference, not the partial Pascal rewrite described in
`..\PAS\README.md`. Both builds produce `COMERSNT.EXE`; keep their output
directories separate.

## Requirements

- MS-DOS 6.22 on a PC, or inside a machine emulator actually booting DOS 6.22.
- A DOS-hosted NASM executable. MASM and TASM cannot assemble this source
  unchanged. A Windows or Linux NASM executable will not run under DOS.
- For a DJGPP-based NASM build: a 386 or later CPU, extended memory, and a
  32-bit DPMI host such as `CWSDPMI.EXE`. Plain DOS 6.22 does not supply DPMI.
  These are assembler-host requirements; the output is a 16-bit DOS program.
- An 80-column, 25-row color text display and a CP866 Cyrillic screen font for
  running the game. PC-speaker sound is used; no Sound Blaster driver is needed.
- A writable disk with room for the sources, assembler, output, and any DPMI
  swap file. The toolchain is not included in this project.

An example DOS NASM distribution is available in the
[NASM 2.16.03 DOS download directory](https://www.nasm.us/pub/nasm/releasebuilds/2.16.03/dos/).
For DJGPP builds, obtain CWSDPMI separately if it was not supplied; the
[DJGPP archive](https://www.delorie.com/pub/djgpp/current/v2misc/) provides
`csdpmi7b.zip`.

Download and unpack tools on a modern computer if convenient, then transfer
the DOS executables. For the commands below, put `NASM.EXE` and, when needed,
`CWSDPMI.EXE` together in `C:\NASM`. A full DJGPP compiler installation is not
needed just to run its NASM binary.

## Prepare the source directory

Copy this entire directory to `C:\COMMERS\ASM`. Use DOS 8.3 names and preserve
all these files:

```text
COMERSNT.ASM
MZHEADER.INC
SEG0000.INC
SEG05D0.INC
SEG0AB6.INC
SEG0DB6.INC
SEG13F2.INC
SEG1400.INC
SEG1462.INC
SEG1629.INC
```

The nine `.INC` files are required assembly source, not generated build
artifacts. Do not remove them, change their inclusion order, or replace
explicit `DB` instruction encodings with equivalent mnemonics when checking
the reference build.

## Build

Enter these commands at the DOS `COMMAND.COM` prompt. Adjust drive and
installation paths if necessary:

```bat
C:
CD \COMMERS\ASM
SET PATH=C:\NASM;%PATH%
NASM -v
NASM -f bin COMERSNT.ASM -o COMERSNT.EXE
DIR COMERSNT.EXE
```

Run NASM from this directory so its relative `%include` paths resolve.
The assembly command overwrites an existing `COMERSNT.EXE`.

**No linker is required.** `MZHEADER.INC` supplies the DOS MZ header and
relocation table; the segment includes supply the executable image.
Here, `-f bin` writes an entire `.EXE`, not a `.COM` file. Do not substitute
`-f obj`, add `ORG 100h`, or run TLINK on the result.

## Verify the reference output

For unchanged sources, `COMERSNT.ASM` records this expected unpacked build:

```text
Size:    109472 bytes
SHA-256: 2da3d113198826a93642fa70d581c7f45822902505d4c76c8facb489e021b349
```

DOS 6.22 has no built-in SHA-256 command. Use a separately supplied hash
utility, or copy the output to a modern system for hashing. Matching file
size alone does not establish an exact match.

If you already have a trusted copy of this same reference build, DOS can
compare the files directly:

```bat
FC /B COMERSNT.EXE C:\REF\COMERSNT.EXE
```

That optional command assumes you placed the trusted copy in `C:\REF`.
The original packed distribution executable is not the comparison target.
Do not compress or patch the rebuilt file before checking its hash.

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

Changing the active code-page number alone does not install a Cyrillic font.
Use a DOS 6.22-compatible font/code-page setup; do not assume an English DOS
installation's `EGA.CPI` contains CP866.

The runtime looks in the current directory for optional `COMCASE.CMR` music
and `COMERSxx.REC` high-score tables. These files are not included here.
Missing score tables are initialized in memory; keep the directory writable
so scores can be saved. Back up existing `.REC` files before testing.
Do not create empty placeholder files: existing music and score files must
contain valid binary data.

## Troubleshooting

| Symptom | Check |
|---|---|
| NASM will not start, or reports a missing DPMI host | Use the DOS executable, check its CPU/runtime requirements, and make `CWSDPMI.EXE` available for DJGPP builds. |
| An include cannot be opened | Build from `C:\COMMERS\ASM` with all nine includes present. |
| Size or hash differs | Check that sources, tool options, and NASM version have not changed encoding. The source does not record the version used for its historical reference build. |
| Insufficient memory | Check `MEM`, free conventional/extended memory, and allow space for the DPMI host's swap file. |
| Garbled Russian text or box drawing | Check the active screen font and CP866 setup, not the assembler. |
| Timing problems on a very fast machine | Try a conservative emulated CPU speed. Keep any compatibility-patched executable separate: patching changes the reference hash. |

## Verification status and references

The source header records a previous byte-for-byte NASM verification.
The DOS-hosted toolchain and DOS 6.22 runtime steps above have not been
executed in the current development environment.

- [NASM command-line options and include search](https://www.nasm.us/doc/nasm02.html)
- [NASM: generating DOS executables](https://www.nasm.us/xdoc/2.16.03/html/nasmdoc9.html)
- [DJGPP host requirements](https://www.delorie.com/djgpp/v2faq/faq3_1.html)
- [DJGPP and DPMI services](https://www.delorie.com/djgpp/v2faq/faq4_4.html)
