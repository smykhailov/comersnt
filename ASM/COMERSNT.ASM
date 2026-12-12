; Commersant V1.0: recovered 16-bit DOS assembly.
; Symbol names are reconstructed, not original.
; Assemble from this directory: nasm -f bin COMERSNT.ASM -o COMERSNT.EXE
; Explicit DB encodings preserve instructions NASM would encode differently.
; A NASM rebuild was verified byte-for-byte before removing build artifacts.
; Rebuilt unpacked EXE: 109472 bytes.
; SHA-256: 2da3d113198826a93642fa70d581c7f45822902505d4c76c8facb489e021b349
bits 16
%include "MZHEADER.INC"
%include "SEG0000.INC"
%include "SEG05D0.INC"
%include "SEG0AB6.INC"
%include "SEG0DB6.INC"
%include "SEG13F2.INC"
%include "SEG1400.INC"
%include "SEG1462.INC"
%include "SEG1629.INC"
