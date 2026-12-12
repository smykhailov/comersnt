; Original load-relative segment 1462.
section .seg1462 align=1 start=94752 vstart=0

Proc_1462_0000:
    L_1462_0000: mov dx, 0x1629
    L_1462_0003: mov ds, dx
    L_1462_0005: mov word [0x1d02], es
    L_1462_0009: db 0x33, 0xED ; xor bp, bp
    L_1462_000B: db 0x8B, 0xC4 ; mov ax, sp
    L_1462_000D: db 0x05, 0x13, 0x00 ; add ax, 0x13
    L_1462_0010: mov cl, 4
    L_1462_0012: shr ax, cl
    L_1462_0014: mov dx, ss
    L_1462_0016: db 0x03, 0xC2 ; add ax, dx
    L_1462_0018: mov word [0x1cda], ax
    L_1462_001B: mov word [0x1cdc], ax
    L_1462_001E: add ax, word [0x1cd4]
    L_1462_0022: mov word [0x1cde], ax
    L_1462_0025: mov word [0x1ce8], ax
    L_1462_0028: mov word [0x1cec], ax
    L_1462_002B: mov ax, word [es:2]
    L_1462_002F: sub ax, 0x1000
    L_1462_0032: mov word [0x1cf0], ax
    L_1462_0035: mov di, 0x4afe
    L_1462_0038: mov si, 0x1dd
    L_1462_003B: mov cx, 0x12
    L_1462_003E: nop
    L_1462_003F: cld
    L_1462_0040: db 0x2E, 0xAC ; lodsb
    L_1462_0042: mov ah, 0x35
    L_1462_0044: int 0x21
    L_1462_0046: mov word [di], bx
    L_1462_0048: mov word [di + 2], es
    L_1462_004B: add di, 4
    L_1462_004E: loop 0x40
    L_1462_0050: push ds
    L_1462_0051: push cs
    L_1462_0052: pop ds
    L_1462_0053: mov dx, 0xce
    L_1462_0056: mov ax, 0x2500
    L_1462_0059: int 0x21
    L_1462_005B: mov dx, 0xd5
    L_1462_005E: mov ax, 0x2523
    L_1462_0061: int 0x21
    L_1462_0063: mov dx, 0x9d
    L_1462_0066: mov ax, 0x2524
    L_1462_0069: int 0x21
    L_1462_006B: mov dx, 0xc6
    L_1462_006E: mov ax, 0x253f
    L_1462_0071: int 0x21
    L_1462_0073: pop ds
    L_1462_0074: mov ax, 0x48fe
    L_1462_0077: push ds
    L_1462_0078: push ax
    L_1462_0079: push ds
    L_1462_007A: push ax
    L_1462_007B: mov ax, 0x206
    L_1462_007E: push cs
    L_1462_007F: push ax
    L_1462_0080: push cs
    L_1462_0081: call 0x144e
    L_1462_0084: push cs
    L_1462_0085: call 0x14be
    L_1462_0088: mov ax, 0x49fe
    L_1462_008B: push ds
    L_1462_008C: push ax
    L_1462_008D: push ds
    L_1462_008E: push ax
    L_1462_008F: mov ax, 0x206
    L_1462_0092: push cs
    L_1462_0093: push ax
    L_1462_0094: push cs
    L_1462_0095: call 0x144e
    L_1462_0098: push cs
    L_1462_0099: call 0x14c3
    L_1462_009C: retf
    D_1462_009D: db 0xFB, 0x83, 0xC4, 0x06, 0x58, 0x83, 0xE7, 0x1F, 0x81, 0xC7, 0x96, 0x00, 0x80, 0xFC, 0x39, 0x73 ; ....X.........9s
    D_1462_00AD: db 0x03, 0xBF, 0xFF, 0xFF, 0x57, 0xB4, 0x54, 0xCD, 0x21, 0x8B, 0xEC, 0x80, 0x4E, 0x16, 0x01, 0x58 ; ....W.T.!...N..X
    D_1462_00BD: db 0x5B, 0x59, 0x5A, 0x5E, 0x5F, 0x5D, 0x1F, 0x07, 0xCF, 0xB8, 0xD0, 0x00, 0x83, 0xC4, 0x06, 0xEB ; [YZ^_]..........
    D_1462_00CD: db 0x03, 0xB8, 0xC8, 0x00 ; ....
    L_1462_00D1: pop cx
    L_1462_00D2: pop bx
    L_1462_00D3: jmp short 0xdc
    D_1462_00D5: db 0xB8, 0xFF, 0x00 ; ...

Proc_1462_00D8:
    L_1462_00D8: db 0x33, 0xC9 ; xor cx, cx
    L_1462_00DA: db 0x33, 0xDB ; xor bx, bx
    L_1462_00DC: mov dx, 0x1629
    L_1462_00DF: mov ds, dx
    L_1462_00E1: sti
    L_1462_00E2: mov word [0x1cfc], ax
    L_1462_00E5: db 0x8B, 0xC1 ; mov ax, cx
    L_1462_00E7: db 0x0B, 0xC3 ; or ax, bx
    L_1462_00E9: je short 0x10a
    L_1462_00EB: mov ax, word [0x1ce0]
    L_1462_00EE: db 0x0B, 0xC0 ; or ax, ax
    L_1462_00F0: je short 0x103
    L_1462_00F2: mov es, ax
    L_1462_00F4: cmp bx, word [es:0x10]
    L_1462_00F9: je short 0x101
    L_1462_00FB: mov ax, word [es:0x14]
    L_1462_00FF: jmp short 0xee
    L_1462_0101: mov bx, es
    L_1462_0103: sub bx, word [0x1d02]
    L_1462_0107: sub bx, 0x10
    L_1462_010A: mov word [0x1cfe], cx
    L_1462_010E: mov word [0x1d00], bx
    L_1462_0112: les bx, [0x1cf8]
    L_1462_0116: mov ax, es
    L_1462_0118: db 0x0B, 0xC3 ; or ax, bx
    L_1462_011A: je short 0x12f
    L_1462_011C: db 0x33, 0xC0 ; xor ax, ax
    L_1462_011E: mov word [0x1cf8], ax
    L_1462_0121: mov word [0x1cfa], ax
    L_1462_0124: mov word [0x1d06], ax
    L_1462_0127: mov ax, 0x112
    L_1462_012A: push cs
    L_1462_012B: push ax
    L_1462_012C: push es
    L_1462_012D: push bx
    L_1462_012E: retf
    L_1462_012F: mov ax, 0x48fe
    L_1462_0132: push ds
    L_1462_0133: push ax
    L_1462_0134: push cs
    L_1462_0135: call 0x1517
    L_1462_0138: mov ax, 0x49fe
    L_1462_013B: push ds
    L_1462_013C: push ax
    L_1462_013D: push cs
    L_1462_013E: call 0x1517
    L_1462_0141: mov di, 0x4afe
    L_1462_0144: mov si, 0x1dd
    L_1462_0147: mov cx, 0x12
    L_1462_014A: nop
    L_1462_014B: cld
    L_1462_014C: db 0x2E, 0xAC ; lodsb
    L_1462_014E: mov ah, 0x25
    L_1462_0150: push ds
    L_1462_0151: lds dx, [di]
    L_1462_0153: int 0x21
    L_1462_0155: pop ds
    L_1462_0156: add di, 4
    L_1462_0159: loop 0x14c
    L_1462_015B: mov ax, word [0x1cfe]
    L_1462_015E: or ax, word [0x1d00]
    L_1462_0162: je short 0x18d
    L_1462_0164: mov bx, 0x1ef
    L_1462_0167: call 0x194
    L_1462_016A: mov ax, word [0x1cfc]
    L_1462_016D: call 0x1a2
    L_1462_0170: mov bx, 0x1fe
    L_1462_0173: call 0x194
    L_1462_0176: mov ax, word [0x1d00]
    L_1462_0179: call 0x1bc
    L_1462_017C: mov al, 0x3a
    L_1462_017E: call 0x1d6
    L_1462_0181: mov ax, word [0x1cfe]
    L_1462_0184: call 0x1bc
    L_1462_0187: mov bx, 0x203
    L_1462_018A: call 0x194
    L_1462_018D: mov ax, word [0x1cfc]
    L_1462_0190: mov ah, 0x4c
    L_1462_0192: int 0x21

Proc_1462_0194:
    L_1462_0194: mov al, byte [cs:bx]
    L_1462_0197: db 0x0A, 0xC0 ; or al, al
    L_1462_0199: je short 0x1a1
    L_1462_019B: call 0x1d6
    L_1462_019E: inc bx
    L_1462_019F: jmp short 0x194
    L_1462_01A1: ret

Proc_1462_01A2:
    L_1462_01A2: mov cl, 0x64
    L_1462_01A4: call 0x1ae
    L_1462_01A7: mov cl, 0xa
    L_1462_01A9: call 0x1ae
    L_1462_01AC: jmp short 0x1b2

Proc_1462_01AE:
    L_1462_01AE: db 0x32, 0xE4 ; xor ah, ah
    L_1462_01B0: div cl
    L_1462_01B2: add al, 0x30
    L_1462_01B4: push ax
    L_1462_01B5: call 0x1d6
    L_1462_01B8: pop ax
    L_1462_01B9: db 0x8A, 0xC4 ; mov al, ah
    L_1462_01BB: ret

Proc_1462_01BC:
    L_1462_01BC: push ax
    L_1462_01BD: db 0x8A, 0xC4 ; mov al, ah
    L_1462_01BF: call 0x1c3
    L_1462_01C2: pop ax

Proc_1462_01C3:
    L_1462_01C3: push ax
    L_1462_01C4: mov cl, 4
    L_1462_01C6: shr al, cl
    L_1462_01C8: call 0x1ce
    L_1462_01CB: pop ax
    L_1462_01CC: and al, 0xf

Proc_1462_01CE:
    L_1462_01CE: add al, 0x30
    L_1462_01D0: cmp al, 0x3a
    L_1462_01D2: jb short 0x1d6
    L_1462_01D4: add al, 7

Proc_1462_01D6:
    L_1462_01D6: db 0x8A, 0xD0 ; mov dl, al
    L_1462_01D8: mov ah, 6
    L_1462_01DA: int 0x21
    L_1462_01DC: ret
    D_1462_01DD: db 0x00, 0x02, 0x1B, 0x23, 0x24, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E ; ...#$456789:;<=>
    D_1462_01ED: db 0x3F, 0x75, 0x52, 0x75, 0x6E, 0x74, 0x69, 0x6D, 0x65, 0x20, 0x65, 0x72, 0x72, 0x6F, 0x72, 0x20 ; ?uRuntime error 
    D_1462_01FD: db 0x00, 0x20, 0x61, 0x74, 0x20, 0x00, 0x2E, 0x0D, 0x0A, 0x00 ; . at .....

Proc_1462_0207:
    L_1462_0207: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0209: xchg word [0x1d06], ax
    L_1462_020D: retf

Proc_1462_020E:
    L_1462_020E: cmp word [0x1d06], 0
    L_1462_0213: jne short 0x216
    L_1462_0215: retf
    L_1462_0216: mov ax, word [0x1d06]
    L_1462_0219: jmp near 0xd1
    D_1462_021C: db 0x8B, 0xF4, 0x36, 0x8E, 0x44, 0x02, 0x26, 0x3B, 0x55, 0x02, 0x7F, 0x07, 0x7C, 0x14, 0x26, 0x3B ; ..6.D.&;U...|.&;
    D_1462_022C: db 0x05, 0x72, 0x0F, 0x26, 0x3B, 0x55, 0x06, 0x7C, 0x08, 0x7F, 0x07, 0x26, 0x3B, 0x45, 0x04, 0x77 ; .r.&;U.|...&;E.w
    D_1462_023C: db 0x01, 0xCB, 0xB8, 0xC9, 0x00, 0xE9, 0x8D, 0xFE ; ........

Proc_1462_0244:
    L_1462_0244: db 0x8B, 0xF4 ; mov si, sp
    L_1462_0246: db 0x2B, 0xF0 ; sub si, ax
    L_1462_0248: jb short 0x257
    L_1462_024A: sub si, 0x200
    L_1462_024E: jb short 0x257
    L_1462_0250: cmp si, word [0x1d04]
    L_1462_0254: jb short 0x257
    L_1462_0256: retf
    L_1462_0257: mov ax, 0xca
    L_1462_025A: jmp near 0xd1

Proc_1462_025D:
    L_1462_025D: db 0x8B, 0xDC ; mov bx, sp
    L_1462_025F: mov dx, ds
    L_1462_0261: lds si, [ss:bx + 0xa]
    L_1462_0265: les di, [ss:bx + 6]
    L_1462_0269: mov cx, word [ss:bx + 4]
    L_1462_026D: cld
    L_1462_026E: rep movsb
    L_1462_0270: mov ds, dx
    L_1462_0272: retf 0xa
    D_1462_0275: db 0x8B, 0xC8, 0x8B, 0xDA ; ....

Proc_1462_0279:
    L_1462_0279: db 0x8B, 0xF0 ; mov si, ax
    L_1462_027B: db 0x8B, 0xFA ; mov di, dx
    L_1462_027D: mul cx
    L_1462_027F: push ax
    L_1462_0280: push dx
    L_1462_0281: db 0x8B, 0xC6 ; mov ax, si
    L_1462_0283: mul bx
    L_1462_0285: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_0287: db 0x8B, 0xC7 ; mov ax, di
    L_1462_0289: mul cx
    L_1462_028B: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_028D: pop dx
    L_1462_028E: pop ax
    L_1462_028F: db 0x03, 0xD3 ; add dx, bx
    L_1462_0291: db 0x03, 0xD1 ; add dx, cx
    L_1462_0293: retf

Proc_1462_0294:
    L_1462_0294: push bp
    L_1462_0295: db 0x8B, 0xE9 ; mov bp, cx
    L_1462_0297: db 0x0B, 0xEB ; or bp, bx
    L_1462_0299: je short 0x2fb
    L_1462_029B: db 0x0B, 0xDB ; or bx, bx
    L_1462_029D: pushf
    L_1462_029E: jns short 0x2aa
    L_1462_02A0: not cx
    L_1462_02A2: not bx
    L_1462_02A4: add cx, 1
    L_1462_02A7: adc bx, 0
    L_1462_02AA: db 0x0B, 0xD2 ; or dx, dx
    L_1462_02AC: pushf
    L_1462_02AD: jns short 0x2b9
    L_1462_02AF: not ax
    L_1462_02B1: not dx
    L_1462_02B3: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_02B6: adc dx, 0
    L_1462_02B9: db 0x8B, 0xF1 ; mov si, cx
    L_1462_02BB: db 0x8B, 0xFB ; mov di, bx
    L_1462_02BD: db 0x33, 0xC9 ; xor cx, cx
    L_1462_02BF: db 0x33, 0xDB ; xor bx, bx
    L_1462_02C1: mov bp, 0x21
    L_1462_02C4: rcl cx, 1
    L_1462_02C6: rcl bx, 1
    L_1462_02C8: db 0x2B, 0xCE ; sub cx, si
    L_1462_02CA: db 0x1B, 0xDF ; sbb bx, di
    L_1462_02CC: jae short 0x2d2
    L_1462_02CE: db 0x03, 0xCE ; add cx, si
    L_1462_02D0: db 0x13, 0xDF ; adc bx, di
    L_1462_02D2: cmc
    L_1462_02D3: rcl ax, 1
    L_1462_02D5: rcl dx, 1
    L_1462_02D7: dec bp
    L_1462_02D8: jne short 0x2c4
    L_1462_02DA: popf
    L_1462_02DB: jns short 0x2ec
    L_1462_02DD: not cx
    L_1462_02DF: not bx
    L_1462_02E1: add cx, 1
    L_1462_02E4: adc bx, 0
    L_1462_02E7: popf
    L_1462_02E8: jns short 0x2ef
    L_1462_02EA: jmp short 0x2f9
    L_1462_02EC: popf
    L_1462_02ED: jns short 0x2f9
    L_1462_02EF: not ax
    L_1462_02F1: not dx
    L_1462_02F3: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_02F6: adc dx, 0
    L_1462_02F9: pop bp
    L_1462_02FA: retf
    L_1462_02FB: pop bp
    L_1462_02FC: mov ax, 0xc8
    L_1462_02FF: jmp near 0xd1
    D_1462_0302: db 0x83, 0xE1, 0x1F, 0x74, 0x06, 0xD1, 0xEA, 0xD1, 0xD8, 0xE2, 0xFA, 0xCB, 0x83, 0xE1, 0x1F, 0x74 ; ...t...........t
    D_1462_0312: db 0x06, 0xD1, 0xE0, 0xD1, 0xD2, 0xE2, 0xFA, 0xCB, 0x0B, 0xD2, 0x7D, 0x0A, 0xF7, 0xD0, 0xF7, 0xD2 ; ..........}.....
    D_1462_0322: db 0x05, 0x01, 0x00, 0x83, 0xD2, 0x00, 0xCB ; .......

Proc_1462_0329:
    L_1462_0329: cld
    L_1462_032A: db 0x8B, 0xDC ; mov bx, sp
    L_1462_032C: mov dx, ds
    L_1462_032E: les di, [ss:bx + 8]
    L_1462_0332: lds si, [ss:bx + 4]
    L_1462_0336: lodsb
    L_1462_0337: stosb
    L_1462_0338: db 0x8A, 0xC8 ; mov cl, al
    L_1462_033A: db 0x32, 0xED ; xor ch, ch
    L_1462_033C: rep movsb
    L_1462_033E: mov ds, dx
    L_1462_0340: retf 4

Proc_1462_0343:
    L_1462_0343: cld
    L_1462_0344: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0346: mov dx, ds
    L_1462_0348: lds si, [ss:bx + 0xa]
    L_1462_034C: les di, [ss:bx + 6]
    L_1462_0350: mov cx, word [ss:bx + 4]
    L_1462_0354: lodsb
    L_1462_0355: db 0x3A, 0xC1 ; cmp al, cl
    L_1462_0357: jbe short 0x35b
    L_1462_0359: db 0x8A, 0xC1 ; mov al, cl
    L_1462_035B: stosb
    L_1462_035C: db 0x8A, 0xC8 ; mov cl, al
    L_1462_035E: db 0x32, 0xED ; xor ch, ch
    L_1462_0360: rep movsb
    L_1462_0362: mov ds, dx
    L_1462_0364: retf 0xa
    D_1462_0367: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x04, 0x26, 0x8A, 0x05, 0x32, 0xE4, 0xCA, 0x04, 0x00 ; ..6...&..2....

Proc_1462_0375:
    L_1462_0375: cld
    L_1462_0376: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0378: mov dx, ds
    L_1462_037A: les di, [ss:bx + 0xc]
    L_1462_037E: lds si, [ss:bx + 8]
    L_1462_0382: mov al, byte [si]
    L_1462_0384: db 0x32, 0xE4 ; xor ah, ah
    L_1462_0386: mov cx, word [ss:bx + 6]
    L_1462_038A: db 0x0B, 0xC9 ; or cx, cx
    L_1462_038C: jg short 0x391
    L_1462_038E: mov cx, 1
    L_1462_0391: db 0x03, 0xF1 ; add si, cx
    L_1462_0393: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_0395: jb short 0x3aa
    L_1462_0397: inc ax
    L_1462_0398: mov cx, word [ss:bx + 4]
    L_1462_039C: db 0x0B, 0xC9 ; or cx, cx
    L_1462_039E: jge short 0x3a2
    L_1462_03A0: db 0x33, 0xC9 ; xor cx, cx
    L_1462_03A2: db 0x3B, 0xC1 ; cmp ax, cx
    L_1462_03A4: jbe short 0x3ac
    L_1462_03A6: db 0x8B, 0xC1 ; mov ax, cx
    L_1462_03A8: jmp short 0x3ac
    L_1462_03AA: db 0x33, 0xC0 ; xor ax, ax
    L_1462_03AC: stosb
    L_1462_03AD: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_03AF: rep movsb
    L_1462_03B1: mov ds, dx
    L_1462_03B3: retf 8

Proc_1462_03B6:
    L_1462_03B6: cld
    L_1462_03B7: db 0x8B, 0xDC ; mov bx, sp
    L_1462_03B9: mov dx, ds
    L_1462_03BB: les di, [ss:bx + 8]
    L_1462_03BF: lds si, [ss:bx + 4]
    L_1462_03C3: mov cl, byte [es:di]
    L_1462_03C6: db 0x32, 0xED ; xor ch, ch
    L_1462_03C8: lodsb
    L_1462_03C9: add byte [es:di], al
    L_1462_03CC: jae short 0x3d6
    L_1462_03CE: mov byte [es:di], 0xff
    L_1462_03D2: db 0x8A, 0xC1 ; mov al, cl
    L_1462_03D4: not al
    L_1462_03D6: db 0x03, 0xF9 ; add di, cx
    L_1462_03D8: inc di
    L_1462_03D9: db 0x8A, 0xC8 ; mov cl, al
    L_1462_03DB: rep movsb
    L_1462_03DD: mov ds, dx
    L_1462_03DF: retf 4

Proc_1462_03E2:
    L_1462_03E2: cld
    L_1462_03E3: db 0x8B, 0xDC ; mov bx, sp
    L_1462_03E5: push ds
    L_1462_03E6: lds si, [ss:bx + 8]
    L_1462_03EA: les di, [ss:bx + 4]
    L_1462_03EE: mov cl, byte [es:di]
    L_1462_03F1: db 0x32, 0xED ; xor ch, ch
    L_1462_03F3: jcxz 0x41e
    L_1462_03F5: inc di
    L_1462_03F6: lodsb
    L_1462_03F7: cmp al, 1
    L_1462_03F9: jb short 0x424
    L_1462_03FB: ja short 0x405
    L_1462_03FD: lodsb
    L_1462_03FE: repne scasb
    L_1462_0400: jne short 0x41e
    L_1462_0402: dec di
    L_1462_0403: jmp short 0x424
    L_1462_0405: db 0x32, 0xE4 ; xor ah, ah
    L_1462_0407: db 0x8B, 0xD1 ; mov dx, cx
    L_1462_0409: db 0x2B, 0xD0 ; sub dx, ax
    L_1462_040B: jb short 0x41e
    L_1462_040D: inc dx
    L_1462_040E: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_0410: repe cmpsb
    L_1462_0412: je short 0x422
    L_1462_0414: db 0x2B, 0xC8 ; sub cx, ax
    L_1462_0416: db 0x03, 0xF1 ; add si, cx
    L_1462_0418: db 0x03, 0xF9 ; add di, cx
    L_1462_041A: inc di
    L_1462_041B: dec dx
    L_1462_041C: jne short 0x40e
    L_1462_041E: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0420: jmp short 0x42a
    L_1462_0422: db 0x2B, 0xF8 ; sub di, ax
    L_1462_0424: db 0x8B, 0xC7 ; mov ax, di
    L_1462_0426: sub ax, word [ss:bx + 4]
    L_1462_042A: pop ds
    L_1462_042B: retf 8

Proc_1462_042E:
    L_1462_042E: cld
    L_1462_042F: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0431: mov dx, ds
    L_1462_0433: lds si, [ss:bx + 8]
    L_1462_0437: les di, [ss:bx + 4]
    L_1462_043B: lodsb
    L_1462_043C: mov ah, byte [es:di]
    L_1462_043F: inc di
    L_1462_0440: db 0x8A, 0xC8 ; mov cl, al
    L_1462_0442: db 0x3A, 0xCC ; cmp cl, ah
    L_1462_0444: jbe short 0x448
    L_1462_0446: db 0x8A, 0xCC ; mov cl, ah
    L_1462_0448: db 0x0A, 0xC9 ; or cl, cl
    L_1462_044A: je short 0x452
    L_1462_044C: db 0x32, 0xED ; xor ch, ch
    L_1462_044E: repe cmpsb
    L_1462_0450: jne short 0x454
    L_1462_0452: db 0x3A, 0xC4 ; cmp al, ah
    L_1462_0454: mov ds, dx
    L_1462_0456: retf 8

Proc_1462_0459:
    L_1462_0459: cld
    L_1462_045A: db 0x8B, 0xDC ; mov bx, sp
    L_1462_045C: les di, [ss:bx + 6]
    L_1462_0460: mov al, 1
    L_1462_0462: stosb
    L_1462_0463: mov al, byte [ss:bx + 4]
    L_1462_0467: stosb
    L_1462_0468: retf 2
    D_1462_046B: db 0xFC, 0x8B, 0xDC, 0x8C, 0xDA, 0x36, 0xC4, 0x7F, 0x0A, 0x36, 0xC5, 0x77, 0x06, 0x36, 0x8B, 0x47 ; .....6...6.w.6.G
    D_1462_047B: db 0x04, 0xAA, 0x8B, 0xC8, 0xF3, 0xA4, 0x8E, 0xDA, 0xCA, 0x06, 0x00, 0x55, 0x8B, 0xEC, 0x81, 0xEC ; ...........U....
    D_1462_048B: db 0x00, 0x02, 0x8D, 0xBE, 0x00, 0xFF, 0x16, 0x57, 0xC4, 0x7E, 0x0A, 0x06, 0x57, 0xB8, 0x01, 0x00 ; .......W.~..W...
    D_1462_049B: db 0x50, 0x8B, 0x46, 0x06, 0x48, 0x50, 0x0E, 0xE8, 0xD0, 0xFE, 0xC4, 0x7E, 0x0E, 0x06, 0x57, 0x0E ; P.F.HP.....~..W.
    D_1462_04AB: db 0xE8, 0x08, 0xFF, 0x8D, 0xBE, 0x00, 0xFE, 0x16, 0x57, 0xC4, 0x7E, 0x0A, 0x06, 0x57, 0xFF, 0x76 ; ........W.~..W.v
    D_1462_04BB: db 0x06, 0xB8, 0xFF, 0x00, 0x50, 0x0E, 0xE8, 0xB1, 0xFE, 0x0E, 0xE8, 0xEE, 0xFE, 0xC4, 0x7E, 0x0A ; ....P.........~.
    D_1462_04CB: db 0x06, 0x57, 0xFF, 0x76, 0x08, 0x0E, 0xE8, 0x6F, 0xFE, 0x8B, 0xE5, 0x5D, 0xCA, 0x0C, 0x00, 0x55 ; .W.v...o...]...U
    D_1462_04DB: db 0x8B, 0xEC, 0x81, 0xEC, 0x00, 0x02, 0x83, 0x7E, 0x06, 0x00, 0x7E, 0x43, 0x8D, 0xBE, 0x00, 0xFF ; .......~..~C....
    D_1462_04EB: db 0x16, 0x57, 0xC4, 0x7E, 0x0A, 0x06, 0x57, 0xB8, 0x01, 0x00, 0x50, 0x8B, 0x46, 0x08, 0x48, 0x50 ; .W.~..W...P.F.HP
    D_1462_04FB: db 0x0E, 0xE8, 0x76, 0xFE, 0x8D, 0xBE, 0x00, 0xFE, 0x16, 0x57, 0xC4, 0x7E, 0x0A, 0x06, 0x57, 0x8B ; ..v......W.~..W.
    D_1462_050B: db 0x46, 0x08, 0x03, 0x46, 0x06, 0x50, 0xB8, 0xFF, 0x00, 0x50, 0x0E, 0xE8, 0x5C, 0xFE, 0x0E, 0xE8 ; F..F.P...P..\...
    D_1462_051B: db 0x99, 0xFE, 0xC4, 0x7E, 0x0A, 0x06, 0x57, 0xB8, 0xFF, 0x00, 0x50, 0x0E, 0xE8, 0x19, 0xFE, 0x8B ; ...~..W...P.....
    D_1462_052B: db 0xE5, 0x5D, 0xCA, 0x08, 0x00 ; .]...

Proc_1462_0530:
    L_1462_0530: cld
    L_1462_0531: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0533: mov dx, ds
    L_1462_0535: les di, [ss:bx + 0xa]
    L_1462_0539: lds si, [ss:bx + 6]
    L_1462_053D: mov bx, word [ss:bx + 4]
    L_1462_0541: db 0x8A, 0xCF ; mov cl, bh
    L_1462_0543: db 0x32, 0xED ; xor ch, ch
    L_1462_0545: db 0x32, 0xC0 ; xor al, al
    L_1462_0547: rep stosb
    L_1462_0549: db 0x8A, 0xCB ; mov cl, bl
    L_1462_054B: rep movsb
    L_1462_054D: mov cl, 0x20
    L_1462_054F: db 0x2A, 0xCB ; sub cl, bl
    L_1462_0551: db 0x2A, 0xCF ; sub cl, bh
    L_1462_0553: rep stosb
    L_1462_0555: mov ds, dx
    L_1462_0557: retf 6

Proc_1462_055A:
    L_1462_055A: cld
    L_1462_055B: db 0x8B, 0xDC ; mov bx, sp
    L_1462_055D: les di, [ss:bx + 4]
    L_1462_0561: mov cx, 0x10
    L_1462_0564: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0566: rep stosw
    L_1462_0568: retf

Proc_1462_0569:
    L_1462_0569: db 0x8B, 0xDC ; mov bx, sp
    L_1462_056B: les di, [ss:bx + 6]
    L_1462_056F: mov al, byte [ss:bx + 4]
    L_1462_0573: db 0x8A, 0xD8 ; mov bl, al
    L_1462_0575: db 0x32, 0xFF ; xor bh, bh
    L_1462_0577: mov cl, 3
    L_1462_0579: shr bx, cl
    L_1462_057B: db 0x8A, 0xC8 ; mov cl, al
    L_1462_057D: and cl, 7
    L_1462_0580: mov al, 1
    L_1462_0582: shl al, cl
    L_1462_0584: or byte [es:bx + di], al
    L_1462_0587: retf 2
    D_1462_058A: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x08, 0x36, 0x8A, 0x47, 0x06, 0x36, 0x8A, 0x57, 0x04, 0x2A, 0xD0 ; ..6...6.G.6.W.*.
    D_1462_059A: db 0x72, 0x1F, 0xFE, 0xC2, 0x8A, 0xD8, 0x32, 0xFF, 0xB1, 0x03, 0xD3, 0xEB, 0x8A, 0xC8, 0x80, 0xE1 ; r.....2.........
    D_1462_05AA: db 0x07, 0xB0, 0x01, 0xD2, 0xE0, 0x26, 0x08, 0x01, 0xD0, 0xC0, 0x83, 0xD3, 0x00, 0xFE, 0xCA, 0x75 ; .....&.........u
    D_1462_05BA: db 0xF4, 0xCA, 0x04, 0x00 ; ....

Proc_1462_05BE:
    L_1462_05BE: cld
    L_1462_05BF: db 0x8B, 0xDC ; mov bx, sp
    L_1462_05C1: mov dx, ds
    L_1462_05C3: lds si, [ss:bx + 0xa]
    L_1462_05C7: les di, [ss:bx + 6]
    L_1462_05CB: mov bx, word [ss:bx + 4]
    L_1462_05CF: db 0x8A, 0xCF ; mov cl, bh
    L_1462_05D1: db 0x32, 0xED ; xor ch, ch
    L_1462_05D3: db 0x03, 0xF1 ; add si, cx
    L_1462_05D5: db 0x8A, 0xCB ; mov cl, bl
    L_1462_05D7: rep movsb
    L_1462_05D9: mov ds, dx
    L_1462_05DB: retf 0xa

Proc_1462_05DE:
    L_1462_05DE: db 0x8B, 0xDC ; mov bx, sp
    L_1462_05E0: les di, [ss:bx + 4]
    L_1462_05E4: mov al, byte [ss:bx + 8]
    L_1462_05E8: db 0x8A, 0xD8 ; mov bl, al
    L_1462_05EA: db 0x32, 0xFF ; xor bh, bh
    L_1462_05EC: mov cl, 3
    L_1462_05EE: shr bx, cl
    L_1462_05F0: db 0x8A, 0xC8 ; mov cl, al
    L_1462_05F2: and cl, 7
    L_1462_05F5: mov al, 1
    L_1462_05F7: shl al, cl
    L_1462_05F9: test byte [es:bx + di], al
    L_1462_05FC: retf 6

Proc_1462_05FF:
    L_1462_05FF: cld
    L_1462_0600: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0602: mov dx, ds
    L_1462_0604: les di, [ss:bx + 8]
    L_1462_0608: lds si, [ss:bx + 4]
    L_1462_060C: mov cx, 0x10
    L_1462_060F: lodsw
    L_1462_0610: or ax, word [es:di]
    L_1462_0613: stosw
    L_1462_0614: loop 0x60f
    L_1462_0616: mov ds, dx
    L_1462_0618: retf 4
    D_1462_061B: db 0xFC, 0x8B, 0xDC, 0x8C, 0xDA, 0x36, 0xC4, 0x7F, 0x08, 0x36, 0xC5, 0x77, 0x04, 0xB9, 0x10, 0x00 ; .....6...6.w....
    D_1462_062B: db 0xAD, 0xF7, 0xD0, 0x26, 0x23, 0x05, 0xAB, 0xE2, 0xF7, 0x8E, 0xDA, 0xCA, 0x04, 0x00, 0xFC, 0x8B ; ...&#...........
    D_1462_063B: db 0xDC, 0x8C, 0xDA, 0x36, 0xC4, 0x7F, 0x08, 0x36, 0xC5, 0x77, 0x04, 0xB9, 0x10, 0x00, 0xAD, 0x26 ; ...6...6.w.....&
    D_1462_064B: db 0x23, 0x05, 0xAB, 0xE2, 0xF9, 0x8E, 0xDA, 0xCA, 0x04, 0x00, 0xFC, 0x8B, 0xDC, 0x8C, 0xDA, 0x36 ; #..............6
    D_1462_065B: db 0xC4, 0x7F, 0x08, 0x36, 0xC5, 0x77, 0x04, 0xB9, 0x10, 0x00, 0xF3, 0xA7, 0x8E, 0xDA, 0xCA, 0x08 ; ...6.w..........
    D_1462_066B: db 0x00, 0xFC, 0x8B, 0xDC, 0x8C, 0xDA, 0x36, 0xC4, 0x7F, 0x08, 0x36, 0xC5, 0x77, 0x04, 0xB9, 0x10 ; ......6...6.w...
    D_1462_067B: db 0x00, 0xAD, 0x26, 0x0B, 0x05, 0xAF, 0x75, 0x02, 0xE2, 0xF7, 0x8E, 0xDA, 0xCA, 0x08, 0x00 ; ..&...u........

Proc_1462_068A:
    L_1462_068A: xor di, 0x8000

Proc_1462_068E:
    L_1462_068E: db 0x0A, 0xC9 ; or cl, cl
    L_1462_0690: je short 0x70d
    L_1462_0692: db 0x0A, 0xC0 ; or al, al
    L_1462_0694: je short 0x70e
    L_1462_0696: db 0x3A, 0xC1 ; cmp al, cl
    L_1462_0698: jbe short 0x69f
    L_1462_069A: xchg cx, ax
    L_1462_069B: xchg si, bx
    L_1462_069D: xchg di, dx
    L_1462_069F: db 0x2A, 0xC1 ; sub al, cl
    L_1462_06A1: neg al
    L_1462_06A3: cmp al, 0x28
    L_1462_06A5: jae short 0x70e
    L_1462_06A7: xchg cl, al
    L_1462_06A9: push bp
    L_1462_06AA: push ax
    L_1462_06AB: db 0x8A, 0xE6 ; mov ah, dh
    L_1462_06AD: and ah, 0x80
    L_1462_06B0: db 0x8B, 0xE8 ; mov bp, ax
    L_1462_06B2: db 0x33, 0xC7 ; xor ax, di
    L_1462_06B4: pop ax
    L_1462_06B5: pushf
    L_1462_06B6: mov al, 0
    L_1462_06B8: or dh, 0x80
    L_1462_06BB: or di, 0x8000
    L_1462_06BF: cmp cl, 8
    L_1462_06C2: jb short 0x6d5
    L_1462_06C4: db 0x8A, 0xC4 ; mov al, ah
    L_1462_06C6: db 0x8A, 0xE3 ; mov ah, bl
    L_1462_06C8: db 0x8A, 0xDF ; mov bl, bh
    L_1462_06CA: db 0x8A, 0xFA ; mov bh, dl
    L_1462_06CC: db 0x8A, 0xD6 ; mov dl, dh
    L_1462_06CE: db 0x32, 0xF6 ; xor dh, dh
    L_1462_06D0: sub cl, 8
    L_1462_06D3: jmp short 0x6bf
    L_1462_06D5: db 0x0A, 0xC9 ; or cl, cl
    L_1462_06D7: je short 0x6e3
    L_1462_06D9: shr dx, 1
    L_1462_06DB: rcr bx, 1
    L_1462_06DD: rcr ax, 1
    L_1462_06DF: dec cl
    L_1462_06E1: jne short 0x6d9
    L_1462_06E3: popf
    L_1462_06E4: js short 0x71d
    L_1462_06E6: db 0x03, 0xC1 ; add ax, cx
    L_1462_06E8: db 0x13, 0xDE ; adc bx, si
    L_1462_06EA: db 0x13, 0xD7 ; adc dx, di
    L_1462_06EC: db 0x8B, 0xCD ; mov cx, bp
    L_1462_06EE: pop bp
    L_1462_06EF: jae short 0x6fb
    L_1462_06F1: rcr dx, 1
    L_1462_06F3: rcr bx, 1
    L_1462_06F5: rcr ax, 1
    L_1462_06F7: inc cl
    L_1462_06F9: je short 0x71b
    L_1462_06FB: add ax, 0x80
    L_1462_06FE: adc bx, 0
    L_1462_0701: adc dx, 0
    L_1462_0704: jb short 0x715
    L_1462_0706: db 0x8A, 0xC1 ; mov al, cl
    L_1462_0708: and dh, 0x7f
    L_1462_070B: db 0x0A, 0xF5 ; or dh, ch
    L_1462_070D: ret
    L_1462_070E: db 0x8B, 0xC1 ; mov ax, cx
    L_1462_0710: db 0x8B, 0xDE ; mov bx, si
    L_1462_0712: db 0x8B, 0xD7 ; mov dx, di
    L_1462_0714: ret
    L_1462_0715: rcr dx, 1
    L_1462_0717: inc cl
    L_1462_0719: jne short 0x706
    L_1462_071B: stc
    L_1462_071C: ret
    L_1462_071D: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_071F: db 0x1B, 0xDE ; sbb bx, si
    L_1462_0721: db 0x1B, 0xD7 ; sbb dx, di
    L_1462_0723: db 0x8B, 0xCD ; mov cx, bp
    L_1462_0725: pop bp
    L_1462_0726: jae short 0x738
    L_1462_0728: not dx
    L_1462_072A: not bx
    L_1462_072C: neg ax
    L_1462_072E: cmc
    L_1462_072F: adc bx, 0
    L_1462_0732: adc dx, 0
    L_1462_0735: xor ch, 0x80
    L_1462_0738: db 0x8B, 0xFA ; mov di, dx
    L_1462_073A: db 0x0B, 0xFB ; or di, bx
    L_1462_073C: db 0x0B, 0xF8 ; or di, ax
    L_1462_073E: je short 0x70d
    L_1462_0740: db 0x0A, 0xF6 ; or dh, dh
    L_1462_0742: js short 0x6fb
    L_1462_0744: shl ax, 1
    L_1462_0746: rcl bx, 1
    L_1462_0748: rcl dx, 1
    L_1462_074A: dec cl
    L_1462_074C: jne short 0x740
    L_1462_074E: jmp near 0x84f

Proc_1462_0751:
    L_1462_0751: db 0x0A, 0xC0 ; or al, al
    L_1462_0753: je short 0x74e
    L_1462_0755: db 0x0A, 0xC9 ; or cl, cl
    L_1462_0757: je short 0x74e
    L_1462_0759: push bp
    L_1462_075A: db 0x8B, 0xEA ; mov bp, dx
    L_1462_075C: db 0x33, 0xD7 ; xor dx, di
    L_1462_075E: and dx, 0x8000
    L_1462_0762: xchg al, dl
    L_1462_0764: db 0x02, 0xD1 ; add dl, cl
    L_1462_0766: db 0x12, 0xF0 ; adc dh, al
    L_1462_0768: db 0x8A, 0xC8 ; mov cl, al
    L_1462_076A: or bp, 0x8000
    L_1462_076E: or di, 0x8000
    L_1462_0772: push dx
    L_1462_0773: db 0x0A, 0xE4 ; or ah, ah
    L_1462_0775: jne short 0x77b
    L_1462_0777: db 0x0B, 0xDB ; or bx, bx
    L_1462_0779: je short 0x788
    L_1462_077B: db 0x0A, 0xED ; or ch, ch
    L_1462_077D: jne short 0x7a7
    L_1462_077F: db 0x0B, 0xF6 ; or si, si
    L_1462_0781: jne short 0x7a7
    L_1462_0783: xchg cx, ax
    L_1462_0784: xchg si, bx
    L_1462_0786: xchg di, bp
    L_1462_0788: db 0x8B, 0xC5 ; mov ax, bp
    L_1462_078A: db 0x8A, 0xC4 ; mov al, ah
    L_1462_078C: mul ch
    L_1462_078E: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_0790: db 0x8B, 0xC5 ; mov ax, bp
    L_1462_0792: mul si
    L_1462_0794: db 0x03, 0xD8 ; add bx, ax
    L_1462_0796: adc dx, 0
    L_1462_0799: db 0x8B, 0xCA ; mov cx, dx
    L_1462_079B: db 0x8B, 0xC5 ; mov ax, bp
    L_1462_079D: mul di
    L_1462_079F: db 0x03, 0xC1 ; add ax, cx
    L_1462_07A1: adc dx, 0
    L_1462_07A4: jmp short 0x822
    D_1462_07A6: db 0x90 ; .
    L_1462_07A7: push di
    L_1462_07A8: push si
    L_1462_07A9: push cx
    L_1462_07AA: push bp
    L_1462_07AB: push bx
    L_1462_07AC: push ax
    L_1462_07AD: db 0x8B, 0xEC ; mov bp, sp
    L_1462_07AF: db 0x33, 0xC9 ; xor cx, cx
    L_1462_07B1: mov al, byte [bp + 1]
    L_1462_07B4: mul byte [bp + 7]
    L_1462_07B7: db 0x8B, 0xF0 ; mov si, ax
    L_1462_07B9: db 0x8B, 0xF9 ; mov di, cx
    L_1462_07BB: db 0x8B, 0xD9 ; mov bx, cx
    L_1462_07BD: mov ax, word [bp]
    L_1462_07C0: mul word [bp + 8]
    L_1462_07C3: db 0x03, 0xF0 ; add si, ax
    L_1462_07C5: db 0x13, 0xFA ; adc di, dx
    L_1462_07C7: db 0x13, 0xD9 ; adc bx, cx
    L_1462_07C9: mov ax, word [bp + 2]
    L_1462_07CC: mul word [bp + 6]
    L_1462_07CF: db 0x03, 0xF0 ; add si, ax
    L_1462_07D1: db 0x13, 0xFA ; adc di, dx
    L_1462_07D3: db 0x13, 0xD9 ; adc bx, cx
    L_1462_07D5: db 0x8B, 0xF1 ; mov si, cx
    L_1462_07D7: mov ax, word [bp]
    L_1462_07DA: mul word [bp + 0xa]
    L_1462_07DD: db 0x03, 0xF8 ; add di, ax
    L_1462_07DF: db 0x13, 0xDA ; adc bx, dx
    L_1462_07E1: db 0x13, 0xF1 ; adc si, cx
    L_1462_07E3: mov ax, word [bp + 2]
    L_1462_07E6: mul word [bp + 8]
    L_1462_07E9: db 0x03, 0xF8 ; add di, ax
    L_1462_07EB: db 0x13, 0xDA ; adc bx, dx
    L_1462_07ED: db 0x13, 0xF1 ; adc si, cx
    L_1462_07EF: mov ax, word [bp + 4]
    L_1462_07F2: mul word [bp + 6]
    L_1462_07F5: db 0x03, 0xF8 ; add di, ax
    L_1462_07F7: db 0x13, 0xDA ; adc bx, dx
    L_1462_07F9: db 0x13, 0xF1 ; adc si, cx
    L_1462_07FB: db 0x8B, 0xF9 ; mov di, cx
    L_1462_07FD: mov ax, word [bp + 2]
    L_1462_0800: mul word [bp + 0xa]
    L_1462_0803: db 0x03, 0xD8 ; add bx, ax
    L_1462_0805: db 0x13, 0xF2 ; adc si, dx
    L_1462_0807: db 0x13, 0xF9 ; adc di, cx
    L_1462_0809: mov ax, word [bp + 4]
    L_1462_080C: mul word [bp + 8]
    L_1462_080F: db 0x03, 0xD8 ; add bx, ax
    L_1462_0811: db 0x13, 0xF2 ; adc si, dx
    L_1462_0813: db 0x13, 0xF9 ; adc di, cx
    L_1462_0815: mov ax, word [bp + 4]
    L_1462_0818: mul word [bp + 0xa]
    L_1462_081B: db 0x03, 0xC6 ; add ax, si
    L_1462_081D: db 0x13, 0xD7 ; adc dx, di
    L_1462_081F: add sp, 0xc
    L_1462_0822: xchg bx, ax
    L_1462_0823: pop cx
    L_1462_0824: pop bp
    L_1462_0825: db 0x0A, 0xF6 ; or dh, dh
    L_1462_0827: js short 0x830
    L_1462_0829: shl ax, 1
    L_1462_082B: rcl bx, 1
    L_1462_082D: rcl dx, 1
    L_1462_082F: dec cx
    L_1462_0830: sub cx, 0x8081
    L_1462_0834: add ax, 0x80
    L_1462_0837: adc bx, 0
    L_1462_083A: adc dx, 0
    L_1462_083D: jae short 0x842
    L_1462_083F: rcr dx, 1
    L_1462_0841: inc cx
    L_1462_0842: test ch, 0x40
    L_1462_0845: jne short 0x84f
    L_1462_0847: inc cx
    L_1462_0848: db 0x8A, 0xC1 ; mov al, cl
    L_1462_084A: db 0x32, 0xF5 ; xor dh, ch
    L_1462_084C: shr ch, 1
    L_1462_084E: ret
    L_1462_084F: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0851: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_0853: db 0x8B, 0xD0 ; mov dx, ax
    L_1462_0855: ret

Proc_1462_0856:
    L_1462_0856: db 0x0A, 0xC0 ; or al, al
    L_1462_0858: je short 0x84f
    L_1462_085A: push bp
    L_1462_085B: db 0x8B, 0xEA ; mov bp, dx
    L_1462_085D: db 0x33, 0xD7 ; xor dx, di
    L_1462_085F: or di, 0x8000
    L_1462_0863: or bp, 0x8000
    L_1462_0867: and dx, 0x8000
    L_1462_086B: xchg dl, al
    L_1462_086D: db 0x2A, 0xD1 ; sub dl, cl
    L_1462_086F: db 0x1A, 0xF0 ; sbb dh, al
    L_1462_0871: push dx
    L_1462_0872: mov al, 2
    L_1462_0874: mov dx, 1
    L_1462_0877: db 0x3B, 0xEF ; cmp bp, di
    L_1462_0879: jne short 0x881
    L_1462_087B: db 0x3B, 0xDE ; cmp bx, si
    L_1462_087D: jne short 0x881
    L_1462_087F: db 0x3A, 0xE5 ; cmp ah, ch
    L_1462_0881: jb short 0x889
    L_1462_0883: db 0x2A, 0xE5 ; sub ah, ch
    L_1462_0885: db 0x1B, 0xDE ; sbb bx, si
    L_1462_0887: db 0x1B, 0xEF ; sbb bp, di
    L_1462_0889: rcl dx, 1
    L_1462_088B: jb short 0x89e
    L_1462_088D: shl ah, 1
    L_1462_088F: rcl bx, 1
    L_1462_0891: rcl bp, 1
    L_1462_0893: jae short 0x877
    L_1462_0895: db 0x2A, 0xE5 ; sub ah, ch
    L_1462_0897: db 0x1B, 0xDE ; sbb bx, si
    L_1462_0899: db 0x1B, 0xEF ; sbb bp, di
    L_1462_089B: clc
    L_1462_089C: jmp short 0x889
    L_1462_089E: dec al
    L_1462_08A0: js short 0x8ac
    L_1462_08A2: push dx
    L_1462_08A3: mov dx, 1
    L_1462_08A6: jne short 0x88d
    L_1462_08A8: mov dl, 0x40
    L_1462_08AA: jmp short 0x88d
    L_1462_08AC: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_08AE: mov cl, 6
    L_1462_08B0: shl ax, cl
    L_1462_08B2: pop bx
    L_1462_08B3: pop dx
    L_1462_08B4: pop cx
    L_1462_08B5: pop bp
    L_1462_08B6: not ax
    L_1462_08B8: not bx
    L_1462_08BA: xor dx, 0xffff
    L_1462_08BD: js short 0x8c6
    L_1462_08BF: rcl ax, 1
    L_1462_08C1: rcl bx, 1
    L_1462_08C3: rcl dx, 1
    L_1462_08C5: dec cx
    L_1462_08C6: add cx, 0x8080
    L_1462_08CA: jmp near 0x834

Proc_1462_08CD:
    L_1462_08CD: push dx
    L_1462_08CE: db 0x33, 0xD7 ; xor dx, di
    L_1462_08D0: pop dx
    L_1462_08D1: jns short 0x8d8
    L_1462_08D3: push dx
    L_1462_08D4: rcl dx, 1
    L_1462_08D6: pop dx
    L_1462_08D7: ret
    L_1462_08D8: test dh, 0x80
    L_1462_08DB: je short 0x8e4
    L_1462_08DD: call 0x8e4
    L_1462_08E0: je short 0x8f6
    L_1462_08E2: cmc
    L_1462_08E3: ret

Proc_1462_08E4:
    L_1462_08E4: db 0x3A, 0xC1 ; cmp al, cl
    L_1462_08E6: jne short 0x8f6
    L_1462_08E8: db 0x0A, 0xC0 ; or al, al
    L_1462_08EA: je short 0x8f6
    L_1462_08EC: db 0x3B, 0xD7 ; cmp dx, di
    L_1462_08EE: jne short 0x8f6
    L_1462_08F0: db 0x3B, 0xDE ; cmp bx, si
    L_1462_08F2: jne short 0x8f6
    L_1462_08F4: db 0x3A, 0xE5 ; cmp ah, ch
    L_1462_08F6: ret

Proc_1462_08F7:
    L_1462_08F7: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_08F9: db 0x0B, 0xDA ; or bx, dx
    L_1462_08FB: je short 0x935
    L_1462_08FD: db 0x8A, 0xEE ; mov ch, dh
    L_1462_08FF: db 0x0B, 0xD2 ; or dx, dx
    L_1462_0901: jns short 0x90d
    L_1462_0903: not ax
    L_1462_0905: not dx
    L_1462_0907: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_090A: adc dx, 0
    L_1462_090D: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_090F: mov ax, 0xa0
    L_1462_0912: db 0x0B, 0xD2 ; or dx, dx
    L_1462_0914: jne short 0x922
    L_1462_0916: xchg bx, dx
    L_1462_0918: mov al, 0x90
    L_1462_091A: db 0x0A, 0xF6 ; or dh, dh
    L_1462_091C: jne short 0x922
    L_1462_091E: xchg dl, dh
    L_1462_0920: mov al, 0x88
    L_1462_0922: db 0x0B, 0xD2 ; or dx, dx
    L_1462_0924: js short 0x92e
    L_1462_0926: dec al
    L_1462_0928: db 0x03, 0xDB ; add bx, bx
    L_1462_092A: db 0x13, 0xD2 ; adc dx, dx
    L_1462_092C: jns short 0x926
    L_1462_092E: db 0x0A, 0xED ; or ch, ch
    L_1462_0930: js short 0x935
    L_1462_0932: and dh, 0x7f
    L_1462_0935: ret

Proc_1462_0936:
    L_1462_0936: xchg bx, ax
    L_1462_0937: mov cl, 0x9f
    L_1462_0939: db 0x2A, 0xCB ; sub cl, bl
    L_1462_093B: jb short 0x98b
    L_1462_093D: cmp cl, 0x1f
    L_1462_0940: ja short 0x98d
    L_1462_0942: inc cl
    L_1462_0944: db 0x8A, 0xFE ; mov bh, dh
    L_1462_0946: or dh, 0x80
    L_1462_0949: cmp cl, 0x11
    L_1462_094C: jb short 0x955
    L_1462_094E: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_0950: db 0x33, 0xD2 ; xor dx, dx
    L_1462_0952: sub cl, 0x10
    L_1462_0955: cmp cl, 9
    L_1462_0958: jb short 0x965
    L_1462_095A: db 0x8A, 0xC4 ; mov al, ah
    L_1462_095C: db 0x8A, 0xE2 ; mov ah, dl
    L_1462_095E: db 0x8A, 0xD6 ; mov dl, dh
    L_1462_0960: db 0x32, 0xF6 ; xor dh, dh
    L_1462_0962: sub cl, 8
    L_1462_0965: shr dx, 1
    L_1462_0967: rcr ax, 1
    L_1462_0969: dec cl
    L_1462_096B: jne short 0x965
    L_1462_096D: jae short 0x97b
    L_1462_096F: db 0x0A, 0xED ; or ch, ch
    L_1462_0971: je short 0x97b
    L_1462_0973: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_0976: adc dx, 0
    L_1462_0979: js short 0x98b
    L_1462_097B: db 0x0A, 0xFF ; or bh, bh
    L_1462_097D: jns short 0x989
    L_1462_097F: not ax
    L_1462_0981: not dx
    L_1462_0983: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_0986: adc dx, 0
    L_1462_0989: clc
    L_1462_098A: ret
    L_1462_098B: stc
    L_1462_098C: ret
    L_1462_098D: db 0x33, 0xC0 ; xor ax, ax
    L_1462_098F: db 0x33, 0xD2 ; xor dx, dx
    L_1462_0991: ret

Proc_1462_0992:
    L_1462_0992: call 0x68e
    L_1462_0995: jb short 0x9d2
    L_1462_0997: retf

Proc_1462_0998:
    L_1462_0998: call 0x68a
    L_1462_099B: jb short 0x9d2
    L_1462_099D: retf

Proc_1462_099E:
    L_1462_099E: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_09A0: db 0x8B, 0xF3 ; mov si, bx
    L_1462_09A2: db 0x8B, 0xFA ; mov di, dx

Proc_1462_09A4:
    L_1462_09A4: call 0x751
    L_1462_09A7: jb short 0x9d2
    L_1462_09A9: retf

Proc_1462_09AA:
    L_1462_09AA: db 0x0A, 0xC9 ; or cl, cl
    L_1462_09AC: je short 0x9d8
    L_1462_09AE: call 0x856
    L_1462_09B1: jb short 0x9d2
    L_1462_09B3: retf

Proc_1462_09B4:
    L_1462_09B4: call 0x8cd
    L_1462_09B7: retf

Proc_1462_09B8:
    L_1462_09B8: call 0x8f7
    L_1462_09BB: retf
    D_1462_09BC: db 0xB5, 0x00, 0xE8, 0x75, 0xFF, 0x72, 0x09, 0xCB ; ...u.r..

Proc_1462_09C4:
    L_1462_09C4: mov ch, 1
    L_1462_09C6: call 0x936
    L_1462_09C9: jb short 0x9cc
    L_1462_09CB: retf
    L_1462_09CC: mov ax, 0xcf
    L_1462_09CF: jmp near 0xd1
    L_1462_09D2: mov ax, 0xcd
    L_1462_09D5: jmp near 0xd1
    L_1462_09D8: mov ax, 0xc8
    L_1462_09DB: jmp near 0xd1

Proc_1462_09DE:
    L_1462_09DE: push di
    L_1462_09DF: push si
    L_1462_09E0: push cx
    L_1462_09E1: call 0x68e
    L_1462_09E4: pop cx
    L_1462_09E5: pop si
    L_1462_09E6: pop di
    L_1462_09E7: ret
    D_1462_09E8: db 0x57, 0x56, 0x51, 0xE8, 0x9C, 0xFC, 0x59, 0x5E, 0x5F, 0xC3, 0x57, 0x56, 0x51, 0xE8, 0x59, 0xFD ; WVQ...Y^_.WVQ.Y.
    D_1462_09F8: db 0x59, 0x5E, 0x5F, 0xC3, 0x57, 0x56, 0x51, 0xE8, 0x54, 0xFE, 0x59, 0x5E, 0x5F, 0xC3, 0x3C, 0xA8 ; Y^_.WVQ.T.Y^_.<.
    D_1462_0A08: db 0x73, 0x49, 0x8B, 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0x32, 0xE4, 0x33, 0xDB, 0x33, 0xD2, 0x80, 0xE9 ; sI......2.3.3...
    D_1462_0A18: db 0x80, 0x76, 0x39, 0x80, 0xF9, 0x10, 0x72, 0x0C, 0x8A, 0xE7, 0x8B, 0xDA, 0xBA, 0xFF, 0xFF, 0x80 ; .v9...r.........
    D_1462_0A28: db 0xE9, 0x10, 0xEB, 0xEF, 0x80, 0xF9, 0x08, 0x72, 0x0D, 0x8A, 0xE3, 0x8A, 0xDF, 0x8A, 0xFA, 0x8A ; .......r........
    D_1462_0A38: db 0xD6, 0xB6, 0xFF, 0x80, 0xE9, 0x08, 0x0A, 0xC9, 0x74, 0x0B, 0xF9, 0xD1, 0xDA, 0xD1, 0xDB, 0xD0 ; ........t.......
    D_1462_0A48: db 0xDC, 0xFE, 0xC9, 0x75, 0xF5, 0x23, 0xD7, 0x23, 0xDE, 0x22, 0xE5, 0xCB, 0x32, 0xC0, 0xCB, 0x52 ; ...u.#.#."..2..R
    D_1462_0A58: db 0x53, 0x50, 0x0E, 0xE8, 0xA8, 0xFF, 0x8B, 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0x58, 0x5B, 0x5A, 0xE8 ; SP..........X[Z.
    D_1462_0A68: db 0x20, 0xFC, 0xCB, 0x55, 0x8B, 0xEC, 0x83, 0xEC, 0x08, 0x8B, 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0x0A ;  ..U............
    D_1462_0A78: db 0xC0, 0x74, 0x3C, 0xF6, 0xC6, 0x80, 0x75, 0x41, 0x89, 0x46, 0xF8, 0x89, 0x5E, 0xFA, 0x89, 0x56 ; .t<...uA.F..^..V
    D_1462_0A88: db 0xFC, 0x80, 0xC1, 0x80, 0xD0, 0xF9, 0x80, 0xC1, 0x80, 0x8A, 0xC1, 0x2C, 0x14, 0x88, 0x46, 0xFE ; ...........,..F.
    D_1462_0A98: db 0x8B, 0x46, 0xF8, 0x8B, 0x5E, 0xFA, 0x8B, 0x56, 0xFC, 0xE8, 0x58, 0xFF, 0xE8, 0x37, 0xFF, 0xFE ; .F..^..V..X..7..
    D_1462_0AA8: db 0xC8, 0x52, 0x53, 0x50, 0xE8, 0xDB, 0xFB, 0x3A, 0x46, 0xFE, 0x59, 0x5E, 0x5F, 0x73, 0xE1, 0x8B ; .RSP...:F.Y^_s..
    D_1462_0AB8: db 0xC1, 0x8B, 0xDE, 0x8B, 0xD7, 0x8B, 0xE5, 0x5D, 0xCB, 0x5D, 0xB8, 0xCF, 0x00, 0xE9, 0x09, 0xF6 ; .......].]......
    D_1462_0AC8: db 0xB9, 0x81, 0x21, 0xBE, 0xA2, 0xDA, 0xBF, 0x0F, 0xC9, 0xE8, 0xBA, 0xFB, 0x0A, 0xC0, 0x74, 0x03 ; ..!...........t.
    D_1462_0AD8: db 0x80, 0xF6, 0x80, 0x3C, 0x6C, 0x72, 0x5C, 0xB9, 0x83, 0x21, 0xBE, 0xA2, 0xDA, 0xBF, 0x0F, 0x49 ; ...<lr\..!.....I
    D_1462_0AE8: db 0x52, 0x80, 0xE6, 0x7F, 0xE8, 0xDE, 0xFD, 0x5A, 0x72, 0x10, 0xE8, 0x07, 0xFF, 0x57, 0x56, 0x51 ; R......Zr....WVQ
    D_1462_0AF8: db 0x0E, 0xE8, 0x5B, 0xFF, 0x59, 0x5E, 0x5F, 0xE8, 0xF0, 0xFE, 0xF6, 0xC6, 0x80, 0x74, 0x03, 0xE8 ; ..[.Y^_......t..
    D_1462_0B08: db 0xD4, 0xFE, 0xFE, 0xC9, 0xE8, 0xBE, 0xFD, 0x9C, 0x72, 0x03, 0xE8, 0xD3, 0xFE, 0xFE, 0xC9, 0xE8 ; ........r.......
    D_1462_0B18: db 0xB3, 0xFD, 0x72, 0x08, 0xFE, 0xC1, 0x80, 0xCE, 0x80, 0xE8, 0x6A, 0xFB, 0x3C, 0x6C, 0x72, 0x09 ; ..r.......j.<lr.
    D_1462_0B28: db 0xBF, 0x3C, 0x0B, 0xB9, 0x07, 0x00, 0xE8, 0xB6, 0x02, 0x9D, 0x72, 0x07, 0x0A, 0xC0, 0x74, 0x03 ; .<........r...t.
    D_1462_0B38: db 0x80, 0xF6, 0x80, 0xCB, 0x58, 0x9D, 0x39, 0x9F, 0x3F, 0xD7, 0x60, 0x43, 0x9D, 0x30, 0x92, 0x30 ; ....X.9.?.`C.0.0
    D_1462_0B48: db 0x67, 0xAA, 0x3F, 0x28, 0x32, 0xD7, 0x6E, 0xB6, 0x2A, 0x1D, 0xEF, 0x38, 0x74, 0x0D, 0xD0, 0x00 ; g.?(2.n.*..8t...
    D_1462_0B58: db 0x0D, 0xD0, 0x7A, 0x88, 0x88, 0x88, 0x88, 0x08, 0x7E, 0xAB, 0xAA, 0xAA, 0xAA, 0xAA ; ..z.....~.....

Proc_1462_0B66:
    L_1462_0B66: db 0x0A, 0xC0 ; or al, al
    L_1462_0B68: je short 0xb6f
    L_1462_0B6A: test dh, 0x80
    L_1462_0B6D: je short 0xb75
    L_1462_0B6F: mov ax, 0xcf
    L_1462_0B72: jmp near 0xd1
    L_1462_0B75: mov cl, 0x81
    L_1462_0B77: db 0x2A, 0xC1 ; sub al, cl
    L_1462_0B79: push ax
    L_1462_0B7A: db 0x8A, 0xC1 ; mov al, cl
    L_1462_0B7C: mov cx, 0xfb80
    L_1462_0B7F: mov si, 0xf333
    L_1462_0B82: mov di, 0x3504
    L_1462_0B85: call 0x751
    L_1462_0B88: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_0B8A: db 0x8B, 0xF3 ; mov si, bx
    L_1462_0B8C: db 0x8B, 0xFA ; mov di, dx
    L_1462_0B8E: mov ax, 0x81
    L_1462_0B91: db 0x33, 0xDB ; xor bx, bx
    L_1462_0B93: db 0x33, 0xD2 ; xor dx, dx
    L_1462_0B95: call 0x9de
    L_1462_0B98: push dx
    L_1462_0B99: push bx
    L_1462_0B9A: push ax
    L_1462_0B9B: mov ax, 0x81
    L_1462_0B9E: db 0x33, 0xDB ; xor bx, bx
    L_1462_0BA0: mov dx, 0x8000
    L_1462_0BA3: call 0x68e
    L_1462_0BA6: pop cx
    L_1462_0BA7: pop si
    L_1462_0BA8: pop di
    L_1462_0BA9: call 0x856
    L_1462_0BAC: mov di, 0xbeb
    L_1462_0BAF: mov cx, 6
    L_1462_0BB2: call 0xde7
    L_1462_0BB5: inc al
    L_1462_0BB7: mov cx, 0xd27f
    L_1462_0BBA: mov si, 0x17f7
    L_1462_0BBD: mov di, 0x3172
    L_1462_0BC0: call 0x68e
    L_1462_0BC3: pop cx
    L_1462_0BC4: push dx
    L_1462_0BC5: push bx
    L_1462_0BC6: push ax
    L_1462_0BC7: db 0x8A, 0xC1 ; mov al, cl
    L_1462_0BC9: db 0x98 ; cwde
    L_1462_0BCA: db 0x99 ; cdq
    L_1462_0BCB: call 0x8f7
    L_1462_0BCE: mov cx, 0xd280
    L_1462_0BD1: mov si, 0x17f7
    L_1462_0BD4: mov di, 0x3172
    L_1462_0BD7: call 0x751
    L_1462_0BDA: pop cx
    L_1462_0BDB: pop si
    L_1462_0BDC: pop di
    L_1462_0BDD: call 0x68e
    L_1462_0BE0: cmp al, 0x67
    L_1462_0BE2: jae short 0xbea
    L_1462_0BE4: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0BE6: db 0x33, 0xDB ; xor bx, bx
    L_1462_0BE8: db 0x33, 0xD2 ; xor dx, dx
    L_1462_0BEA: retf
    D_1462_0BEB: db 0x7D, 0x8A, 0x9D, 0xD8, 0x89, 0x1D, 0x7D, 0xE9, 0xA2, 0x8B, 0x2E, 0x3A, 0x7D, 0x8E, 0xE3, 0x38 ; }.....}....:}..8
    D_1462_0BFB: db 0x8E, 0x63, 0x7E, 0x49, 0x92, 0x24, 0x49, 0x12, 0x7E, 0xCD, 0xCC, 0xCC, 0xCC, 0x4C, 0x7F, 0xAB ; .c~I.$I.~....L..
    D_1462_0C0B: db 0xAA, 0xAA, 0xAA, 0x2A, 0xF6, 0xC6, 0x80, 0x9C, 0x80, 0xE6, 0x7F, 0xB9, 0x80, 0xD2, 0xBE, 0xF7 ; ...*............
    D_1462_0C1B: db 0x17, 0xBF, 0x72, 0x31, 0xE8, 0x34, 0xFC, 0x3C, 0x88, 0x73, 0x55, 0x52, 0x53, 0x50, 0xFE, 0xC0 ; ..r1.4.<.sURSP..
    D_1462_0C2B: db 0xB5, 0xFF, 0xE8, 0x06, 0xFD, 0x59, 0x5E, 0x5F, 0x50, 0x51, 0xE8, 0xBF, 0xFC, 0x59, 0x0A, 0xC0 ; .....Y^_PQ...Y..
    D_1462_0C3B: db 0x74, 0x02, 0xFE, 0xC8, 0x91, 0x87, 0xDE, 0x87, 0xD7, 0xE8, 0x43, 0xFA, 0xBF, 0x82, 0x0C, 0xB9 ; t.........C.....
    D_1462_0C4B: db 0x08, 0x00, 0xE8, 0xB0, 0x01, 0x59, 0xD1, 0xE9, 0x73, 0x0E, 0x51, 0xB9, 0x81, 0xFB, 0xBE, 0x33 ; .....Y..s.Q....3
    D_1462_0C5B: db 0xF3, 0xBF, 0x04, 0x35, 0xE8, 0xEF, 0xFA, 0x59, 0x02, 0xC1, 0x72, 0x14, 0x9D, 0x74, 0x10, 0x8B ; ...5...Y..r..t..
    D_1462_0C6B: db 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0xB8, 0x81, 0x00, 0x33, 0xDB, 0x33, 0xD2, 0xE8, 0xDC, 0xFB, 0xCB ; ........3.3.....
    D_1462_0C7B: db 0x58, 0xB8, 0xCD, 0x00, 0xE9, 0x4F, 0xF4, 0x6D, 0x2E, 0x1D, 0x11, 0x60, 0x31, 0x70, 0x46, 0x2C ; X....O.m...`1pF,
    D_1462_0C8B: db 0xFE, 0xE5, 0x7F, 0x74, 0x36, 0x7C, 0x89, 0x84, 0x21, 0x77, 0x53, 0x3C, 0xFF, 0xC3, 0x2E, 0x7A ; ...t6|..!wS<...z
    D_1462_0C9B: db 0xD2, 0x7D, 0x5B, 0x95, 0x1D, 0x7C, 0x25, 0xB8, 0x46, 0x58, 0x63, 0x7E, 0x16, 0xFC, 0xEF, 0xFD ; .}[..|%.FXc~....
    D_1462_0CAB: db 0x75, 0x80, 0xD2, 0xF7, 0x17, 0x72, 0x31, 0x55, 0x8B, 0xEC, 0x83, 0xEC, 0x06, 0x0A, 0xC0, 0x75 ; u....r1U.......u
    D_1462_0CBB: db 0x03, 0xE9, 0xD0, 0x00, 0x33, 0xC9, 0xF6, 0xC6, 0x80, 0x74, 0x04, 0x41, 0x80, 0xE6, 0x7F, 0x51 ; ....3....t.A...Q
    D_1462_0CCB: db 0xB9, 0x81, 0x00, 0x33, 0xF6, 0x33, 0xFF, 0xE8, 0xF8, 0xFB, 0x72, 0x0C, 0x91, 0x87, 0xDE, 0x87 ; ...3.3....r.....
    D_1462_0CDB: db 0xD7, 0xE8, 0x77, 0xFB, 0x59, 0x41, 0x41, 0x51, 0xB9, 0x7E, 0x4A, 0xBE, 0x8E, 0xE9, 0xBF, 0x6F ; ..w.YAAQ.~J....o
    D_1462_0CEB: db 0x0C, 0xE8, 0xDE, 0xFB, 0x73, 0x05, 0xE8, 0xED, 0x00, 0xEB, 0x77, 0xBF, 0x93, 0x0D, 0xB9, 0x02 ; ....s.....w.....
    D_1462_0CFB: db 0x00, 0x51, 0x57, 0x2E, 0x8B, 0x0D, 0x2E, 0x8B, 0x75, 0x02, 0x2E, 0x8B, 0x7D, 0x04, 0xE8, 0xC1 ; .QW.....u...}...
    D_1462_0D0B: db 0xFB, 0x5F, 0x59, 0x72, 0x08, 0x83, 0xC7, 0x12, 0xE2, 0xE7, 0x83, 0xEF, 0x06, 0x83, 0xC7, 0x06 ; ._Yr............
    D_1462_0D1B: db 0x89, 0x46, 0xFA, 0x89, 0x5E, 0xFC, 0x89, 0x56, 0xFE, 0x57, 0x2E, 0x8B, 0x0D, 0x2E, 0x8B, 0x75 ; .F..^..V.W.....u
    D_1462_0D2B: db 0x02, 0x2E, 0x8B, 0x7D, 0x04, 0xE8, 0xB5, 0xFC, 0x52, 0x53, 0x50, 0x8B, 0x46, 0xFA, 0x8B, 0x5E ; ...}....RSP.F..^
    D_1462_0D3B: db 0xFC, 0x8B, 0x56, 0xFE, 0xE8, 0x0F, 0xFA, 0xB9, 0x81, 0x00, 0x33, 0xF6, 0x33, 0xFF, 0xE8, 0x42 ; ..V.......3.3..B
    D_1462_0D4B: db 0xF9, 0x8B, 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0x58, 0x5B, 0x5A, 0xE8, 0xFE, 0xFA, 0xE8, 0x86, 0x00 ; .......X[Z......
    D_1462_0D5B: db 0x5F, 0x83, 0xC7, 0x06, 0x2E, 0x8B, 0x0D, 0x2E, 0x8B, 0x75, 0x02, 0x2E, 0x8B, 0x7D, 0x04, 0xE8 ; _........u...}..
    D_1462_0D6B: db 0x21, 0xF9, 0x59, 0xF6, 0xC1, 0x02, 0x74, 0x14, 0x51, 0x8B, 0xC8, 0x8B, 0xF3, 0x8B, 0xFA, 0xB8 ; !.Y...t.Q.......
    D_1462_0D7B: db 0x81, 0x21, 0xBB, 0xA2, 0xDA, 0xBA, 0x0F, 0x49, 0xE8, 0x04, 0xF9, 0x59, 0xF6, 0xC1, 0x01, 0x74 ; .!.....I...Y...t
    D_1462_0D8B: db 0x03, 0x80, 0xCE, 0x80, 0x8B, 0xE5, 0x5D, 0xCB, 0x7F, 0xE7, 0xCF, 0xCC, 0x13, 0x54, 0x7F, 0xF6 ; ......]......T..
    D_1462_0D9B: db 0xF4, 0xA2, 0x30, 0x09, 0x7F, 0x6A, 0xC1, 0x91, 0x0A, 0x06, 0x80, 0xB5, 0x9E, 0x8A, 0x6F, 0x44 ; ..0..j........oD
    D_1462_0DAB: db 0x80, 0x82, 0x2C, 0x3A, 0xCD, 0x13, 0x80, 0x6A, 0xC1, 0x91, 0x0A, 0x06, 0x81, 0x00, 0x00, 0x00 ; ..,:...j........
    D_1462_0DBB: db 0x00, 0x00, 0x80, 0x21, 0xA2, 0xDA, 0x0F, 0x49, 0x7D, 0xE8, 0xA2, 0x8B, 0x2E, 0xBA, 0x7D, 0x8E ; ...!...I}.....}.
    D_1462_0DCB: db 0xE3, 0x38, 0x8E, 0x63, 0x7E, 0x49, 0x92, 0x24, 0x49, 0x92, 0x7E, 0xCD, 0xCC, 0xCC, 0xCC, 0x4C ; .8.c~I.$I.~....L
    D_1462_0DDB: db 0x7F, 0xAB, 0xAA, 0xAA, 0xAA, 0xAA, 0xBF, 0xC3, 0x0D, 0xB9, 0x05, 0x00 ; ............

Proc_1462_0DE7:
    L_1462_0DE7: push dx
    L_1462_0DE8: push bx
    L_1462_0DE9: push ax
    L_1462_0DEA: push cx
    L_1462_0DEB: push di
    L_1462_0DEC: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_0DEE: db 0x8B, 0xF3 ; mov si, bx
    L_1462_0DF0: db 0x8B, 0xFA ; mov di, dx
    L_1462_0DF2: call 0x751
    L_1462_0DF5: pop di
    L_1462_0DF6: pop cx
    L_1462_0DF7: call 0xe00
    L_1462_0DFA: pop cx
    L_1462_0DFB: pop si
    L_1462_0DFC: pop di
    L_1462_0DFD: jmp near 0x751

Proc_1462_0E00:
    L_1462_0E00: push bp
    L_1462_0E01: db 0x8B, 0xEC ; mov bp, sp
    L_1462_0E03: sub sp, 6
    L_1462_0E06: mov word [bp - 6], ax
    L_1462_0E09: mov word [bp - 4], bx
    L_1462_0E0C: mov word [bp - 2], dx
    L_1462_0E0F: mov ax, word [cs:di]
    L_1462_0E12: mov bx, word [cs:di + 2]
    L_1462_0E16: mov dx, word [cs:di + 4]
    L_1462_0E1A: push cx
    L_1462_0E1B: push di
    L_1462_0E1C: jmp short 0xe2e
    D_1462_0E1E: db 0x51, 0x57, 0x2E, 0x8B, 0x0D, 0x2E, 0x8B, 0x75, 0x02, 0x2E, 0x8B, 0x7D, 0x04, 0xE8, 0x60, 0xF8 ; QW.....u...}..`.
    L_1462_0E2E: mov cx, word [bp - 6]
    L_1462_0E31: mov si, word [bp - 4]
    L_1462_0E34: mov di, word [bp - 2]
    L_1462_0E37: call 0x751
    L_1462_0E3A: pop di
    L_1462_0E3B: pop cx
    L_1462_0E3C: add di, 6
    L_1462_0E3F: loop 0xe1e
    L_1462_0E41: mov cx, 0x81
    L_1462_0E44: db 0x33, 0xF6 ; xor si, si
    L_1462_0E46: db 0x33, 0xFF ; xor di, di
    L_1462_0E48: call 0x68e
    L_1462_0E4B: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_0E4D: pop bp
    L_1462_0E4E: ret

Proc_1462_0E4F:
    L_1462_0E4F: call 0xe9e
    L_1462_0E52: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0E54: db 0x8B, 0xDC ; mov bx, sp
    L_1462_0E56: mov bx, word [ss:bx + 4]
    L_1462_0E5A: db 0x0B, 0xDB ; or bx, bx
    L_1462_0E5C: je short 0xe62
    L_1462_0E5E: xchg dx, ax
    L_1462_0E5F: div bx
    L_1462_0E61: xchg dx, ax
    L_1462_0E62: retf 2

Proc_1462_0E65:
    L_1462_0E65: call 0xe9e
    L_1462_0E68: xchg bx, ax
    L_1462_0E69: mov ax, 0x80
    L_1462_0E6C: mov cx, 0x20
    L_1462_0E6F: test dh, 0x80
    L_1462_0E72: jne short 0xe7e
    L_1462_0E74: shl bx, 1
    L_1462_0E76: rcl dx, 1
    L_1462_0E78: dec al
    L_1462_0E7A: loop 0xe6f
    L_1462_0E7C: db 0x32, 0xC0 ; xor al, al
    L_1462_0E7E: and dh, 0x7f
    L_1462_0E81: retf
    D_1462_0E82: db 0xE8, 0x19, 0x00, 0xCD, 0x3C, 0x9F, 0x06, 0x9C, 0x0E, 0xCD, 0x37, 0x06, 0x08, 0x1D, 0xCD, 0x35 ; ....<.....7....5
    D_1462_0E92: db 0xE1, 0xCD, 0x35, 0xFD, 0xCD, 0x39, 0xD9, 0xCD, 0x3D, 0xCB, 0xE1, 0xFF ; ..5..9..=...

Proc_1462_0E9E:
    L_1462_0E9E: mov ax, word [0x1d08]
    L_1462_0EA1: mov bx, word [0x1d0a]
    L_1462_0EA5: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_0EA7: mul word [cs:0xed4]
    L_1462_0EAC: shl cx, 1
    L_1462_0EAE: shl cx, 1
    L_1462_0EB0: shl cx, 1
    L_1462_0EB2: db 0x02, 0xE9 ; add ch, cl
    L_1462_0EB4: db 0x03, 0xD1 ; add dx, cx
    L_1462_0EB6: db 0x03, 0xD3 ; add dx, bx
    L_1462_0EB8: shl bx, 1
    L_1462_0EBA: shl bx, 1
    L_1462_0EBC: db 0x03, 0xD3 ; add dx, bx
    L_1462_0EBE: db 0x02, 0xF3 ; add dh, bl
    L_1462_0EC0: mov cl, 5
    L_1462_0EC2: shl bx, cl
    L_1462_0EC4: db 0x02, 0xF3 ; add dh, bl
    L_1462_0EC6: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_0EC9: adc dx, 0
    L_1462_0ECC: mov word [0x1d08], ax
    L_1462_0ECF: mov word [0x1d0a], dx
    L_1462_0ED3: ret
    D_1462_0ED4: db 0x05, 0x84 ; ..

Proc_1462_0ED6:
    L_1462_0ED6: mov ah, 0x2c
    L_1462_0ED8: int 0x21
    L_1462_0EDA: mov word [0x1d08], cx
    L_1462_0EDE: mov word [0x1d0a], dx
    L_1462_0EE2: retf

Proc_1462_0EE3:
    L_1462_0EE3: push di
    L_1462_0EE4: cld
    L_1462_0EE5: db 0x8B, 0xD8 ; mov bx, ax
    L_1462_0EE7: db 0x0B, 0xD2 ; or dx, dx
    L_1462_0EE9: jge short 0xef8
    L_1462_0EEB: not bx
    L_1462_0EED: not dx
    L_1462_0EEF: add bx, 1
    L_1462_0EF2: adc dx, 0
    L_1462_0EF5: mov al, 0x2d
    L_1462_0EF7: stosb
    L_1462_0EF8: mov si, 0xf35
    L_1462_0EFB: mov cl, 9
    L_1462_0EFD: cmp dx, word [cs:si + 2]
    L_1462_0F01: jb short 0xf0a
    L_1462_0F03: ja short 0xf11
    L_1462_0F05: cmp bx, word [cs:si]
    L_1462_0F08: jae short 0xf11
    L_1462_0F0A: add si, 4
    L_1462_0F0D: dec cl
    L_1462_0F0F: jne short 0xefd
    L_1462_0F11: inc cl
    L_1462_0F13: mov al, 0x2f
    L_1462_0F15: inc al
    L_1462_0F17: sub bx, word [cs:si]
    L_1462_0F1A: sbb dx, word [cs:si + 2]
    L_1462_0F1E: jae short 0xf15
    L_1462_0F20: add bx, word [cs:si]
    L_1462_0F23: adc dx, word [cs:si + 2]
    L_1462_0F27: add si, 4
    L_1462_0F2A: stosb
    L_1462_0F2B: dec cl
    L_1462_0F2D: jne short 0xf13
    L_1462_0F2F: db 0x8B, 0xCF ; mov cx, di
    L_1462_0F31: pop di
    L_1462_0F32: db 0x2B, 0xCF ; sub cx, di
    L_1462_0F34: ret
    D_1462_0F35: db 0x00, 0xCA, 0x9A, 0x3B, 0x00, 0xE1, 0xF5, 0x05, 0x80, 0x96, 0x98, 0x00, 0x40, 0x42, 0x0F, 0x00 ; ...;........@B..
    D_1462_0F45: db 0xA0, 0x86, 0x01, 0x00, 0x10, 0x27, 0x00, 0x00, 0xE8, 0x03, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00 ; .....'......d...
    D_1462_0F55: db 0x0A, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00 ; ........

Proc_1462_0F5D:
    L_1462_0F5D: db 0x33, 0xC0 ; xor ax, ax
    L_1462_0F5F: db 0x33, 0xD2 ; xor dx, dx
    L_1462_0F61: db 0x33, 0xF6 ; xor si, si
    L_1462_0F63: jcxz 0xfbe
    L_1462_0F65: cmp byte [es:di], 0x2b
    L_1462_0F69: je short 0xf72
    L_1462_0F6B: cmp byte [es:di], 0x2d
    L_1462_0F6F: jne short 0xf76
    L_1462_0F71: inc si
    L_1462_0F72: inc di
    L_1462_0F73: dec cx
    L_1462_0F74: jcxz 0xfbe
    L_1462_0F76: cmp byte [es:di], 0x24
    L_1462_0F7A: je short 0xfc0
    L_1462_0F7C: mov bl, byte [es:di]
    L_1462_0F7F: sub bl, 0x3a
    L_1462_0F82: add bl, 0xa
    L_1462_0F85: jae short 0xfaf
    L_1462_0F87: test dx, 0xf000
    L_1462_0F8B: jne short 0xfbe
    L_1462_0F8D: push bx
    L_1462_0F8E: shl ax, 1
    L_1462_0F90: rcl dx, 1
    L_1462_0F92: push dx
    L_1462_0F93: push ax
    L_1462_0F94: shl ax, 1
    L_1462_0F96: rcl dx, 1
    L_1462_0F98: shl ax, 1
    L_1462_0F9A: rcl dx, 1
    L_1462_0F9C: pop bx
    L_1462_0F9D: db 0x03, 0xC3 ; add ax, bx
    L_1462_0F9F: pop bx
    L_1462_0FA0: db 0x13, 0xD3 ; adc dx, bx
    L_1462_0FA2: pop bx
    L_1462_0FA3: db 0x32, 0xFF ; xor bh, bh
    L_1462_0FA5: db 0x03, 0xC3 ; add ax, bx
    L_1462_0FA7: adc dx, 0
    L_1462_0FAA: js short 0xfbe
    L_1462_0FAC: inc di
    L_1462_0FAD: loop 0xf7c
    L_1462_0FAF: dec si
    L_1462_0FB0: jne short 0xfbc
    L_1462_0FB2: not ax
    L_1462_0FB4: not dx
    L_1462_0FB6: db 0x05, 0x01, 0x00 ; add ax, 1
    L_1462_0FB9: adc dx, 0
    L_1462_0FBC: clc
    L_1462_0FBD: ret
    L_1462_0FBE: stc
    L_1462_0FBF: ret
    L_1462_0FC0: inc di
    L_1462_0FC1: dec cx
    L_1462_0FC2: jcxz 0xfbe
    L_1462_0FC4: mov bl, byte [es:di]
    L_1462_0FC7: cmp bl, 0x61
    L_1462_0FCA: jb short 0xfcf
    L_1462_0FCC: sub bl, 0x20
    L_1462_0FCF: sub bl, 0x3a
    L_1462_0FD2: add bl, 0xa
    L_1462_0FD5: jb short 0xfe2
    L_1462_0FD7: sub bl, 0x17
    L_1462_0FDA: add bl, 6
    L_1462_0FDD: jae short 0xfaf
    L_1462_0FDF: add bl, 0xa
    L_1462_0FE2: mov bh, 4
    L_1462_0FE4: shl ax, 1
    L_1462_0FE6: rcl dx, 1
    L_1462_0FE8: jb short 0xfbe
    L_1462_0FEA: dec bh
    L_1462_0FEC: jne short 0xfe4
    L_1462_0FEE: db 0x0A, 0xC3 ; or al, bl
    L_1462_0FF0: inc di
    L_1462_0FF1: loop 0xfc4
    L_1462_0FF3: jmp short 0xfaf

Proc_1462_0FF5:
    L_1462_0FF5: push bp
    L_1462_0FF6: db 0x8B, 0xEC ; mov bp, sp
    L_1462_0FF8: sub sp, 0x14
    L_1462_0FFB: push di
    L_1462_0FFC: cmp cx, 0xb
    L_1462_0FFF: jle short 0x1004
    L_1462_1001: mov cx, 0xb
    L_1462_1004: cmp cx, -0xb
    L_1462_1007: jge short 0x100c
    L_1462_1009: mov cx, 0xfff5
    L_1462_100C: mov word [bp - 2], cx
    L_1462_100F: mov byte [bp - 4], dh
    L_1462_1012: push es
    L_1462_1013: push di
    L_1462_1014: lea di, [bp - 0x14]
    L_1462_1017: push ss
    L_1462_1018: pop es
    L_1462_1019: call 0x10ed
    L_1462_101C: pop di
    L_1462_101D: pop es
    L_1462_101E: mov word [bp - 6], cx
    L_1462_1021: mov si, word [bp - 2]
    L_1462_1024: db 0x0B, 0xF6 ; or si, si
    L_1462_1026: js short 0x1034
    L_1462_1028: add si, word [bp - 6]
    L_1462_102B: inc si
    L_1462_102C: jns short 0x1036
    L_1462_102E: mov byte [bp - 0x14], 0
    L_1462_1032: jmp short 0x1062
    L_1462_1034: neg si
    L_1462_1036: cmp si, 0xc
    L_1462_1039: jb short 0x103e
    L_1462_103B: mov si, 0xb
    L_1462_103E: cmp byte [bp + si - 0x14], 0x35
    L_1462_1042: mov byte [bp + si - 0x14], 0
    L_1462_1046: jb short 0x1062
    L_1462_1048: dec si
    L_1462_1049: js short 0x105a
    L_1462_104B: inc byte [bp + si - 0x14]
    L_1462_104E: cmp byte [bp + si - 0x14], 0x39
    L_1462_1052: jbe short 0x1062
    L_1462_1054: mov byte [bp + si - 0x14], 0
    L_1462_1058: jmp short 0x1048
    L_1462_105A: mov word [bp - 0x14], 0x31
    L_1462_105F: inc word [bp - 6]
    L_1462_1062: db 0x33, 0xF6 ; xor si, si
    L_1462_1064: cld
    L_1462_1065: mov dx, word [bp - 2]
    L_1462_1068: db 0x0B, 0xD2 ; or dx, dx
    L_1462_106A: js short 0x10a1
    L_1462_106C: test byte [bp - 4], 0x80
    L_1462_1070: je short 0x1075
    L_1462_1072: mov al, 0x2d
    L_1462_1074: stosb
    L_1462_1075: mov cx, word [bp - 6]
    L_1462_1078: db 0x0B, 0xC9 ; or cx, cx
    L_1462_107A: jns short 0x1081
    L_1462_107C: mov al, 0x30
    L_1462_107E: stosb
    L_1462_107F: jmp short 0x1088
    L_1462_1081: call 0x10e1
    L_1462_1084: stosb
    L_1462_1085: dec cx
    L_1462_1086: jns short 0x1081
    L_1462_1088: db 0x0B, 0xD2 ; or dx, dx
    L_1462_108A: je short 0x10d8
    L_1462_108C: mov al, 0x2e
    L_1462_108E: stosb
    L_1462_108F: inc cx
    L_1462_1090: je short 0x1098
    L_1462_1092: mov al, 0x30
    L_1462_1094: stosb
    L_1462_1095: dec dx
    L_1462_1096: jne short 0x108f
    L_1462_1098: dec dx
    L_1462_1099: js short 0x10d8
    L_1462_109B: call 0x10e1
    L_1462_109E: stosb
    L_1462_109F: jmp short 0x1098
    L_1462_10A1: mov al, 0x20
    L_1462_10A3: test byte [bp - 4], 0x80
    L_1462_10A7: je short 0x10ab
    L_1462_10A9: mov al, 0x2d
    L_1462_10AB: stosb
    L_1462_10AC: call 0x10e1
    L_1462_10AF: stosb
    L_1462_10B0: inc dx
    L_1462_10B1: je short 0x10bd
    L_1462_10B3: mov al, 0x2e
    L_1462_10B5: stosb
    L_1462_10B6: call 0x10e1
    L_1462_10B9: stosb
    L_1462_10BA: inc dx
    L_1462_10BB: jne short 0x10b6
    L_1462_10BD: mov al, 0x45
    L_1462_10BF: stosb
    L_1462_10C0: mov al, 0x2b
    L_1462_10C2: mov dx, word [bp - 6]
    L_1462_10C5: db 0x0B, 0xD2 ; or dx, dx
    L_1462_10C7: jns short 0x10cd
    L_1462_10C9: mov al, 0x2d
    L_1462_10CB: neg dx
    L_1462_10CD: stosb
    L_1462_10CE: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_10D0: mov dl, 0xa
    L_1462_10D2: idiv dl
    L_1462_10D4: add ax, 0x3030
    L_1462_10D7: stosw
    L_1462_10D8: db 0x8B, 0xCF ; mov cx, di
    L_1462_10DA: pop di
    L_1462_10DB: db 0x2B, 0xCF ; sub cx, di
    L_1462_10DD: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_10DF: pop bp
    L_1462_10E0: ret

Proc_1462_10E1:
    L_1462_10E1: mov al, byte [bp + si - 0x14]
    L_1462_10E4: inc si
    L_1462_10E5: db 0x0A, 0xC0 ; or al, al
    L_1462_10E7: jne short 0x10ec
    L_1462_10E9: mov al, 0x30
    L_1462_10EB: dec si
    L_1462_10EC: ret

Proc_1462_10ED:
    L_1462_10ED: db 0x0A, 0xC0 ; or al, al
    L_1462_10EF: jne short 0x10fe
    L_1462_10F1: mov cx, 6
    L_1462_10F4: mov ax, 0x3030
    L_1462_10F7: cld
    L_1462_10F8: rep stosw
    L_1462_10FA: db 0x32, 0xC0 ; xor al, al
    L_1462_10FC: stosb
    L_1462_10FD: ret
    L_1462_10FE: and dh, 0x7f
    L_1462_1101: push ax
    L_1462_1102: sub al, 0x80
    L_1462_1104: mov ah, 0x4d
    L_1462_1106: imul ah
    L_1462_1108: db 0x05, 0x05, 0x00 ; add ax, 5
    L_1462_110B: db 0x8A, 0xC4 ; mov al, ah
    L_1462_110D: db 0x98 ; cwde
    L_1462_110E: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_1110: pop ax
    L_1462_1111: cmp cx, -0x27
    L_1462_1114: jne short 0x1117
    L_1462_1116: inc cx
    L_1462_1117: push cx
    L_1462_1118: push di
    L_1462_1119: neg cx
    L_1462_111B: call 0x1262
    L_1462_111E: pop di
    L_1462_111F: pop cx
    L_1462_1120: cmp al, 0x81
    L_1462_1122: jae short 0x1128
    L_1462_1124: call 0x12ee
    L_1462_1127: dec cx
    L_1462_1128: push cx
    L_1462_1129: or dh, 0x80
    L_1462_112C: mov cl, 0x84
    L_1462_112E: db 0x2A, 0xC8 ; sub cl, al
    L_1462_1130: mov al, 0
    L_1462_1132: je short 0x113e
    L_1462_1134: shr dx, 1
    L_1462_1136: rcr bx, 1
    L_1462_1138: rcr ax, 1
    L_1462_113A: dec cl
    L_1462_113C: jne short 0x1134
    L_1462_113E: mov si, 0xc
    L_1462_1141: db 0x8A, 0xEE ; mov ch, dh
    L_1462_1143: mov cl, 4
    L_1462_1145: shr ch, cl
    L_1462_1147: add ch, 0x30
    L_1462_114A: mov byte [es:di], ch
    L_1462_114D: and dh, 0xf
    L_1462_1150: push dx
    L_1462_1151: push bx
    L_1462_1152: push ax
    L_1462_1153: shl ax, 1
    L_1462_1155: rcl bx, 1
    L_1462_1157: rcl dx, 1
    L_1462_1159: shl ax, 1
    L_1462_115B: rcl bx, 1
    L_1462_115D: rcl dx, 1
    L_1462_115F: pop cx
    L_1462_1160: db 0x03, 0xC1 ; add ax, cx
    L_1462_1162: pop cx
    L_1462_1163: db 0x13, 0xD9 ; adc bx, cx
    L_1462_1165: pop cx
    L_1462_1166: db 0x13, 0xD1 ; adc dx, cx
    L_1462_1168: shl ax, 1
    L_1462_116A: rcl bx, 1
    L_1462_116C: rcl dx, 1
    L_1462_116E: inc di
    L_1462_116F: dec si
    L_1462_1170: jne short 0x1141
    L_1462_1172: mov byte [es:di], 0
    L_1462_1176: pop cx
    L_1462_1177: ret

Proc_1462_1178:
    L_1462_1178: push bp
    L_1462_1179: db 0x8B, 0xEC ; mov bp, sp
    L_1462_117B: sub sp, 8
    L_1462_117E: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1180: mov word [bp - 8], ax
    L_1462_1183: mov word [bp - 6], ax
    L_1462_1186: mov word [bp - 4], ax
    L_1462_1189: jcxz 0x11ec
    L_1462_118B: mov al, byte [es:di]
    L_1462_118E: mov byte [bp - 2], al
    L_1462_1191: cmp al, 0x20
    L_1462_1193: je short 0x119d
    L_1462_1195: cmp al, 0x2b
    L_1462_1197: je short 0x119d
    L_1462_1199: cmp al, 0x2d
    L_1462_119B: jne short 0x119f
    L_1462_119D: inc di
    L_1462_119E: dec cx
    L_1462_119F: call 0x1224
    L_1462_11A2: jb short 0x11ec
    L_1462_11A4: db 0x0B, 0xDB ; or bx, bx
    L_1462_11A6: je short 0x11b2
    L_1462_11A8: db 0x33, 0xDB ; xor bx, bx
    L_1462_11AA: jcxz 0x11c3
    L_1462_11AC: cmp byte [es:di], 0x2e
    L_1462_11B0: jne short 0x11c3
    L_1462_11B2: jcxz 0x11ec
    L_1462_11B4: cmp byte [es:di], 0x2e
    L_1462_11B8: jne short 0x11ec
    L_1462_11BA: inc di
    L_1462_11BB: dec cx
    L_1462_11BC: call 0x1224
    L_1462_11BF: jb short 0x11ec
    L_1462_11C1: neg bx
    L_1462_11C3: jcxz 0x11ef
    L_1462_11C5: mov al, byte [es:di]
    L_1462_11C8: cmp al, 0x45
    L_1462_11CA: je short 0x11d0
    L_1462_11CC: cmp al, 0x65
    L_1462_11CE: jne short 0x11ef
    L_1462_11D0: inc di
    L_1462_11D1: dec cx
    L_1462_11D2: push bx
    L_1462_11D3: call 0xf5d
    L_1462_11D6: pop bx
    L_1462_11D7: jb short 0x11ec
    L_1462_11D9: db 0x03, 0xD8 ; add bx, ax
    L_1462_11DB: db 0x8B, 0xF2 ; mov si, dx
    L_1462_11DD: db 0x99 ; cdq
    L_1462_11DE: db 0x3B, 0xF2 ; cmp si, dx
    L_1462_11E0: jne short 0x11ec
    L_1462_11E2: db 0x3D, 0x40, 0x00 ; cmp ax, 0x40
    L_1462_11E5: jge short 0x11ec
    L_1462_11E7: db 0x3D, 0xC0, 0xFF ; cmp ax, 0xffc0
    L_1462_11EA: jg short 0x11ef
    L_1462_11EC: stc
    L_1462_11ED: jmp short 0x1220
    L_1462_11EF: push cx
    L_1462_11F0: push di
    L_1462_11F1: db 0x8A, 0xCB ; mov cl, bl
    L_1462_11F3: mov ax, word [bp - 8]
    L_1462_11F6: mov bx, word [bp - 6]
    L_1462_11F9: mov dx, word [bp - 4]
    L_1462_11FC: cmp cl, 0xdc
    L_1462_11FF: jge short 0x120b
    L_1462_1201: push cx
    L_1462_1202: mov cl, 0xdc
    L_1462_1204: call 0x1262
    L_1462_1207: pop cx
    L_1462_1208: add cl, 0x24
    L_1462_120B: call 0x1262
    L_1462_120E: pop di
    L_1462_120F: pop cx
    L_1462_1210: jb short 0x1220
    L_1462_1212: db 0x0A, 0xC0 ; or al, al
    L_1462_1214: je short 0x1220
    L_1462_1216: cmp byte [bp - 2], 0x2d
    L_1462_121A: clc
    L_1462_121B: jne short 0x1220
    L_1462_121D: or dh, 0x80
    L_1462_1220: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_1222: pop bp
    L_1462_1223: ret

Proc_1462_1224:
    L_1462_1224: db 0x33, 0xDB ; xor bx, bx
    L_1462_1226: jcxz 0x1261
    L_1462_1228: mov al, byte [es:di]
    L_1462_122B: sub al, 0x3a
    L_1462_122D: add al, 0xa
    L_1462_122F: jae short 0x1261
    L_1462_1231: inc bx
    L_1462_1232: inc di
    L_1462_1233: dec cx
    L_1462_1234: push bx
    L_1462_1235: push cx
    L_1462_1236: push di
    L_1462_1237: db 0x98 ; cwde
    L_1462_1238: db 0x99 ; cdq
    L_1462_1239: call 0x8f7
    L_1462_123C: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_123E: db 0x8B, 0xF3 ; mov si, bx
    L_1462_1240: db 0x8B, 0xFA ; mov di, dx
    L_1462_1242: mov ax, word [bp - 8]
    L_1462_1245: mov bx, word [bp - 6]
    L_1462_1248: mov dx, word [bp - 4]
    L_1462_124B: call 0x12ee
    L_1462_124E: jb short 0x125c
    L_1462_1250: call 0x68e
    L_1462_1253: mov word [bp - 8], ax
    L_1462_1256: mov word [bp - 6], bx
    L_1462_1259: mov word [bp - 4], dx
    L_1462_125C: pop di
    L_1462_125D: pop cx
    L_1462_125E: pop bx
    L_1462_125F: jae short 0x1226
    L_1462_1261: ret

Proc_1462_1262:
    L_1462_1262: cmp cl, 0xda
    L_1462_1265: jl short 0x12b0
    L_1462_1267: cmp cl, 0x26
    L_1462_126A: jg short 0x12b0
    L_1462_126C: push dx
    L_1462_126D: push bx
    L_1462_126E: push ax
    L_1462_126F: db 0x0A, 0xC9 ; or cl, cl
    L_1462_1271: pushf
    L_1462_1272: jns short 0x1276
    L_1462_1274: neg cl
    L_1462_1276: db 0x8A, 0xD9 ; mov bl, cl
    L_1462_1278: and bl, 0xfc
    L_1462_127B: db 0x8A, 0xFB ; mov bh, bl
    L_1462_127D: shr bl, 1
    L_1462_127F: db 0x02, 0xDF ; add bl, bh
    L_1462_1281: db 0x32, 0xFF ; xor bh, bh
    L_1462_1283: lea di, [bx + 0x12b2]
    L_1462_1287: mov ax, word [cs:di]
    L_1462_128A: mov bx, word [cs:di + 2]
    L_1462_128E: mov dx, word [cs:di + 4]
    L_1462_1292: and cl, 3
    L_1462_1295: je short 0x129e
    L_1462_1297: call 0x12ee
    L_1462_129A: dec cl
    L_1462_129C: jne short 0x1297
    L_1462_129E: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_12A0: db 0x8B, 0xF3 ; mov si, bx
    L_1462_12A2: db 0x8B, 0xFA ; mov di, dx
    L_1462_12A4: popf
    L_1462_12A5: pop ax
    L_1462_12A6: pop bx
    L_1462_12A7: pop dx
    L_1462_12A8: js short 0x12ad
    L_1462_12AA: jmp near 0x751
    L_1462_12AD: jmp near 0x856
    L_1462_12B0: stc
    L_1462_12B1: ret
    D_1462_12B2: db 0x81, 0x00, 0x00, 0x00, 0x00, 0x00, 0x8E, 0x00, 0x00, 0x00, 0x40, 0x1C, 0x9B, 0x00, 0x00, 0x20 ; ..........@.... 
    D_1462_12C2: db 0xBC, 0x3E, 0xA8, 0x00, 0x10, 0xA5, 0xD4, 0x68, 0xB6, 0x04, 0xBF, 0xC9, 0x1B, 0x0E, 0xC3, 0xAC ; .>.....h........
    D_1462_12D2: db 0xC5, 0xEB, 0x78, 0x2D, 0xD0, 0xCD, 0xCE, 0x1B, 0xC2, 0x53, 0xDE, 0xF9, 0x78, 0x39, 0x3F, 0x01 ; ..x-.....S..x9?.
    D_1462_12E2: db 0xEB, 0x2B, 0xA8, 0xAD, 0xC5, 0x1D, 0xF8, 0xC9, 0x7B, 0xCE, 0x97, 0x40 ; .+......{..@

Proc_1462_12EE:
    L_1462_12EE: db 0x0A, 0xC0 ; or al, al
    L_1462_12F0: je short 0x133b
    L_1462_12F2: push cx
    L_1462_12F3: push si
    L_1462_12F4: or dh, 0x80
    L_1462_12F7: db 0x8A, 0xC8 ; mov cl, al
    L_1462_12F9: db 0x32, 0xC0 ; xor al, al
    L_1462_12FB: push dx
    L_1462_12FC: push bx
    L_1462_12FD: push ax
    L_1462_12FE: shr dx, 1
    L_1462_1300: rcr bx, 1
    L_1462_1302: rcr ax, 1
    L_1462_1304: shr dx, 1
    L_1462_1306: rcr bx, 1
    L_1462_1308: rcr ax, 1
    L_1462_130A: pop si
    L_1462_130B: db 0x03, 0xC6 ; add ax, si
    L_1462_130D: pop si
    L_1462_130E: db 0x13, 0xDE ; adc bx, si
    L_1462_1310: pop si
    L_1462_1311: db 0x13, 0xD6 ; adc dx, si
    L_1462_1313: jae short 0x1320
    L_1462_1315: rcr dx, 1
    L_1462_1317: rcr bx, 1
    L_1462_1319: rcr ax, 1
    L_1462_131B: add cl, 1
    L_1462_131E: jb short 0x1339
    L_1462_1320: add ax, 0x80
    L_1462_1323: adc bx, 0
    L_1462_1326: adc dx, 0
    L_1462_1329: jae short 0x1332
    L_1462_132B: rcr dx, 1
    L_1462_132D: add cl, 1
    L_1462_1330: jb short 0x1339
    L_1462_1332: and dh, 0x7f
    L_1462_1335: db 0x8A, 0xC1 ; mov al, cl
    L_1462_1337: add al, 3
    L_1462_1339: pop si
    L_1462_133A: pop cx
    L_1462_133B: ret

Proc_1462_133C:
    L_1462_133C: push bp
    L_1462_133D: db 0x8B, 0xEC ; mov bp, sp
    L_1462_133F: sub sp, 0x20
    L_1462_1342: mov ax, word [bp + 0xe]
    L_1462_1345: mov dx, word [bp + 0x10]
    L_1462_1348: lea di, [bp - 0x20]
    L_1462_134B: push ss
    L_1462_134C: pop es
    L_1462_134D: call 0xee3
    L_1462_1350: push ds
    L_1462_1351: db 0x8B, 0xF7 ; mov si, di
    L_1462_1353: push ss
    L_1462_1354: pop ds
    L_1462_1355: les di, [bp + 8]
    L_1462_1358: mov dx, word [bp + 6]
    L_1462_135B: mov ax, word [bp + 0xc]
    L_1462_135E: db 0x3B, 0xC2 ; cmp ax, dx
    L_1462_1360: jle short 0x1364
    L_1462_1362: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_1364: db 0x3B, 0xCA ; cmp cx, dx
    L_1462_1366: jle short 0x136a
    L_1462_1368: db 0x8B, 0xCA ; mov cx, dx
    L_1462_136A: db 0x3B, 0xC1 ; cmp ax, cx
    L_1462_136C: jge short 0x1370
    L_1462_136E: db 0x8B, 0xC1 ; mov ax, cx
    L_1462_1370: cld
    L_1462_1371: stosb
    L_1462_1372: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_1374: je short 0x137e
    L_1462_1376: push cx
    L_1462_1377: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_1379: mov al, 0x20
    L_1462_137B: rep stosb
    L_1462_137D: pop cx
    L_1462_137E: rep movsb
    L_1462_1380: pop ds
    L_1462_1381: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_1383: pop bp
    L_1462_1384: retf 0xc

Proc_1462_1387:
    L_1462_1387: push bp
    L_1462_1388: db 0x8B, 0xEC ; mov bp, sp
    L_1462_138A: les di, [bp + 0xa]
    L_1462_138D: mov cl, byte [es:di]
    L_1462_1390: db 0x32, 0xED ; xor ch, ch
    L_1462_1392: inc di
    L_1462_1393: jcxz 0x139e
    L_1462_1395: cmp byte [es:di], 0x20
    L_1462_1399: jne short 0x139e
    L_1462_139B: inc di
    L_1462_139C: loop 0x1395
    L_1462_139E: call 0xf5d
    L_1462_13A1: jb short 0x13a5
    L_1462_13A3: jcxz 0x13ae
    L_1462_13A5: db 0x8B, 0xCF ; mov cx, di
    L_1462_13A7: sub cx, word [bp + 0xa]
    L_1462_13AA: db 0x33, 0xC0 ; xor ax, ax
    L_1462_13AC: db 0x33, 0xD2 ; xor dx, dx
    L_1462_13AE: les di, [bp + 6]
    L_1462_13B1: mov word [es:di], cx
    L_1462_13B4: pop bp
    L_1462_13B5: retf 8

Proc_1462_13B8:
    L_1462_13B8: push bp
    L_1462_13B9: db 0x8B, 0xEC ; mov bp, sp
    L_1462_13BB: sub sp, 0x40
    L_1462_13BE: mov ax, word [bp + 0x10]
    L_1462_13C1: mov bx, word [bp + 0x12]
    L_1462_13C4: mov dx, word [bp + 0x14]
    L_1462_13C7: mov cx, word [bp + 0xc]
    L_1462_13CA: db 0x0B, 0xC9 ; or cx, cx
    L_1462_13CC: jns short 0x13dc
    L_1462_13CE: mov cx, 6
    L_1462_13D1: sub cx, word [bp + 0xe]
    L_1462_13D4: cmp cx, -2
    L_1462_13D7: jle short 0x13dc
    L_1462_13D9: mov cx, 0xfffe
    L_1462_13DC: lea di, [bp - 0x40]
    L_1462_13DF: push ss
    L_1462_13E0: pop es
    L_1462_13E1: call 0xff5
    L_1462_13E4: push ds
    L_1462_13E5: db 0x8B, 0xF7 ; mov si, di
    L_1462_13E7: push ss
    L_1462_13E8: pop ds
    L_1462_13E9: les di, [bp + 8]
    L_1462_13EC: mov dx, word [bp + 6]
    L_1462_13EF: mov ax, word [bp + 0xe]
    L_1462_13F2: db 0x3B, 0xC2 ; cmp ax, dx
    L_1462_13F4: jle short 0x13f8
    L_1462_13F6: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_13F8: db 0x3B, 0xCA ; cmp cx, dx
    L_1462_13FA: jle short 0x13fe
    L_1462_13FC: db 0x8B, 0xCA ; mov cx, dx
    L_1462_13FE: db 0x3B, 0xC1 ; cmp ax, cx
    L_1462_1400: jge short 0x1404
    L_1462_1402: db 0x8B, 0xC1 ; mov ax, cx
    L_1462_1404: cld
    L_1462_1405: stosb
    L_1462_1406: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_1408: je short 0x1412
    L_1462_140A: push cx
    L_1462_140B: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_140D: mov al, 0x20
    L_1462_140F: rep stosb
    L_1462_1411: pop cx
    L_1462_1412: rep movsb
    L_1462_1414: pop ds
    L_1462_1415: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_1417: pop bp
    L_1462_1418: retf 0x10

Proc_1462_141B:
    L_1462_141B: push bp
    L_1462_141C: db 0x8B, 0xEC ; mov bp, sp
    L_1462_141E: les di, [bp + 0xa]
    L_1462_1421: mov cl, byte [es:di]
    L_1462_1424: db 0x32, 0xED ; xor ch, ch
    L_1462_1426: inc di
    L_1462_1427: jcxz 0x1432
    L_1462_1429: cmp byte [es:di], 0x20
    L_1462_142D: jne short 0x1432
    L_1462_142F: inc di
    L_1462_1430: loop 0x1429
    L_1462_1432: call 0x1178
    L_1462_1435: jb short 0x1439
    L_1462_1437: jcxz 0x1444
    L_1462_1439: db 0x8B, 0xCF ; mov cx, di
    L_1462_143B: sub cx, word [bp + 0xa]
    L_1462_143E: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1440: db 0x33, 0xDB ; xor bx, bx
    L_1462_1442: db 0x33, 0xD2 ; xor dx, dx
    L_1462_1444: les di, [bp + 6]
    L_1462_1447: mov word [es:di], cx
    L_1462_144A: pop bp
    L_1462_144B: retf 8

Proc_1462_144E:
    L_1462_144E: db 0x8B, 0xDC ; mov bx, sp
    L_1462_1450: push ds
    L_1462_1451: les di, [ss:bx + 8]
    L_1462_1455: lds si, [ss:bx + 4]
    L_1462_1459: cld
    L_1462_145A: db 0x33, 0xC0 ; xor ax, ax
    L_1462_145C: stosw
    L_1462_145D: mov ax, 0xd7b0
    L_1462_1460: stosw
    L_1462_1461: mov ax, 0x80
    L_1462_1464: stosw
    L_1462_1465: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1467: stosw
    L_1462_1468: stosw
    L_1462_1469: stosw
    L_1462_146A: lea ax, [di + 0x74]
    L_1462_146D: stosw
    L_1462_146E: mov ax, es
    L_1462_1470: stosw
    L_1462_1471: mov ax, 0x1563
    L_1462_1474: stosw
    L_1462_1475: mov ax, cs
    L_1462_1477: stosw
    L_1462_1478: db 0x33, 0xC0 ; xor ax, ax
    L_1462_147A: mov cx, 0xe
    L_1462_147D: rep stosw
    L_1462_147F: lodsb
    L_1462_1480: cmp al, 0x4f
    L_1462_1482: jbe short 0x1486
    L_1462_1484: mov al, 0x4f
    L_1462_1486: db 0x8A, 0xC8 ; mov cl, al
    L_1462_1488: db 0x32, 0xED ; xor ch, ch
    L_1462_148A: rep movsb
    L_1462_148C: db 0x32, 0xC0 ; xor al, al
    L_1462_148E: stosb
    L_1462_148F: pop ds
    L_1462_1490: retf 8
    D_1462_1493: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x0A, 0x36, 0x8B, 0x47, 0x04, 0x26, 0x89, 0x45, 0x04, 0x36, 0x8B ; ..6...6.G.&.E.6.
    D_1462_14A3: db 0x47, 0x06, 0x26, 0x89, 0x45, 0x0C, 0x36, 0x8B, 0x47, 0x08, 0x26, 0x89, 0x45, 0x0E, 0x33, 0xC0 ; G.&.E.6.G.&.E.3.
    D_1462_14B3: db 0x26, 0x89, 0x45, 0x08, 0x26, 0x89, 0x45, 0x0A, 0xCA, 0x0A, 0x00 ; &.E.&.E....

Proc_1462_14BE:
    L_1462_14BE: mov dx, 0xd7b1
    L_1462_14C1: jmp short 0x14cb

Proc_1462_14C3:
    L_1462_14C3: mov dx, 0xd7b2
    L_1462_14C6: jmp short 0x14cb
    D_1462_14C8: db 0xBA, 0xB3, 0xD7 ; ...
    L_1462_14CB: db 0x8B, 0xDC ; mov bx, sp
    L_1462_14CD: les di, [ss:bx + 4]
    L_1462_14D1: mov ax, word [es:di + 2]
    L_1462_14D5: cmp ax, 0xd7b1
    L_1462_14D8: je short 0x14ec
    L_1462_14DA: cmp ax, 0xd7b2
    L_1462_14DD: je short 0x14ec
    L_1462_14DF: cmp ax, 0xd7b0
    L_1462_14E2: je short 0x14f4
    L_1462_14E4: mov word [0x1d06], 0x66
    L_1462_14EA: jmp short 0x1510
    L_1462_14EC: push dx
    L_1462_14ED: push es
    L_1462_14EE: push di
    L_1462_14EF: push cs
    L_1462_14F0: call 0x1517
    L_1462_14F3: pop dx
    L_1462_14F4: db 0x33, 0xC0 ; xor ax, ax
    L_1462_14F6: mov word [es:di + 2], dx
    L_1462_14FA: mov word [es:di + 8], ax
    L_1462_14FE: mov word [es:di + 0xa], ax
    L_1462_1502: mov bx, 0x10
    L_1462_1505: call 0x1552
    L_1462_1508: je short 0x1510
    L_1462_150A: mov word [es:di + 2], 0xd7b0
    L_1462_1510: retf 4
    D_1462_1513: db 0xB0, 0x00, 0xEB, 0x02 ; ....

Proc_1462_1517:
    L_1462_1517: mov al, 1
    L_1462_1519: db 0x8B, 0xDC ; mov bx, sp
    L_1462_151B: les di, [ss:bx + 4]
    L_1462_151F: cmp word [es:di + 2], 0xd7b1
    L_1462_1525: je short 0x153f
    L_1462_1527: cmp word [es:di + 2], 0xd7b2
    L_1462_152D: je short 0x1537
    L_1462_152F: mov word [0x1d06], 0x67
    L_1462_1535: jmp short 0x154f
    L_1462_1537: push ax
    L_1462_1538: mov bx, 0x14
    L_1462_153B: call 0x1552
    L_1462_153E: pop ax
    L_1462_153F: db 0x0A, 0xC0 ; or al, al
    L_1462_1541: je short 0x154f
    L_1462_1543: mov bx, 0x1c
    L_1462_1546: call 0x1552
    L_1462_1549: mov word [es:di + 2], 0xd7b0
    L_1462_154F: retf 4

Proc_1462_1552:
    L_1462_1552: push es
    L_1462_1553: push di
    L_1462_1554: push es
    L_1462_1555: push di
    L_1462_1556: call far [es:bx + di]
    L_1462_1559: db 0x0B, 0xC0 ; or ax, ax
    L_1462_155B: je short 0x1560
    L_1462_155D: mov word [0x1d06], ax
    L_1462_1560: pop di
    L_1462_1561: pop es
    L_1462_1562: ret
    D_1462_1563: db 0x8B, 0xDC, 0x1E, 0x36, 0xC5, 0x7F, 0x04, 0x33, 0xC9, 0x89, 0x0D, 0xB8, 0x00, 0x3D, 0x81, 0x7D ; ...6...3.....=.}
    D_1462_1573: db 0x02, 0xB1, 0xD7, 0x74, 0x0D, 0xB0, 0x02, 0xFF, 0x05, 0x81, 0x7D, 0x02, 0xB3, 0xD7, 0x74, 0x02 ; ...t......}...t.
    D_1462_1583: db 0xB4, 0x3C, 0x80, 0x7D, 0x30, 0x00, 0x74, 0x09, 0x8D, 0x55, 0x30, 0xCD, 0x21, 0x72, 0x4F, 0x89 ; .<.}0.t..U0.!rO.
    D_1462_1593: db 0x05, 0xB8, 0x3F, 0x16, 0x33, 0xC9, 0x8B, 0xD9, 0x81, 0x7D, 0x02, 0xB1, 0xD7, 0x74, 0x29, 0x8B ; ..?.3....}...t).
    D_1462_15A3: db 0x1D, 0xB8, 0x00, 0x44, 0xCD, 0x21, 0xB8, 0x94, 0x16, 0x8B, 0xC8, 0x8C, 0xCB, 0xF6, 0xC2, 0x80 ; ...D.!..........
    D_1462_15B3: db 0x75, 0x11, 0x81, 0x7D, 0x02, 0xB3, 0xD7, 0x75, 0x03, 0xE8, 0x26, 0x00, 0xB8, 0x6F, 0x16, 0x33 ; u..}...u..&..o.3
    D_1462_15C3: db 0xC9, 0x8B, 0xD9, 0xC7, 0x45, 0x02, 0xB2, 0xD7, 0x89, 0x45, 0x14, 0x8C, 0x4D, 0x16, 0x89, 0x4D ; ....E....E..M..M
    D_1462_15D3: db 0x18, 0x89, 0x5D, 0x1A, 0xC7, 0x45, 0x1C, 0xB4, 0x16, 0x8C, 0x4D, 0x1E, 0x33, 0xC0, 0x1F, 0xCA ; ..]..E....M.3...
    D_1462_15E3: db 0x04, 0x00, 0x33, 0xD2, 0x33, 0xC9, 0x8B, 0x1D, 0xB8, 0x02, 0x42, 0xCD, 0x21, 0x2D, 0x80, 0x00 ; ..3.3.....B.!-..
    D_1462_15F3: db 0x83, 0xDA, 0x00, 0x73, 0x04, 0x33, 0xC0, 0x33, 0xD2, 0x8B, 0xCA, 0x8B, 0xD0, 0x8B, 0x1D, 0xB8 ; ...s.3.3........
    D_1462_1603: db 0x00, 0x42, 0xCD, 0x21, 0x8D, 0x95, 0x80, 0x00, 0xB9, 0x80, 0x00, 0x8B, 0x1D, 0xB4, 0x3F, 0xCD ; .B.!..........?.
    D_1462_1613: db 0x21, 0x73, 0x02, 0x33, 0xC0, 0x33, 0xDB, 0x3B, 0xD8, 0x74, 0x20, 0x80, 0xB9, 0x80, 0x00, 0x1A ; !s.3.3.;.t .....
    D_1462_1623: db 0x74, 0x03, 0x43, 0xEB, 0xF2, 0x8B, 0xD3, 0x2B, 0xD0, 0xB9, 0xFF, 0xFF, 0x8B, 0x1D, 0xB8, 0x02 ; t.C....+........
    D_1462_1633: db 0x42, 0xCD, 0x21, 0x33, 0xC9, 0x8B, 0x1D, 0xB4, 0x40, 0xCD, 0x21, 0xC3, 0x8B, 0xDC, 0x1E, 0x36 ; B.!3....@.!....6
    D_1462_1643: db 0xC4, 0x7F, 0x04, 0x26, 0xC5, 0x55, 0x0C, 0x26, 0x8B, 0x4D, 0x04, 0x26, 0x8B, 0x1D, 0xB4, 0x3F ; ...&.U.&.M.&...?
    D_1462_1653: db 0xCD, 0x21, 0x72, 0x10, 0x26, 0x89, 0x45, 0x0A, 0x33, 0xC0, 0x26, 0xC7, 0x45, 0x08, 0x00, 0x00 ; .!r.&.E.3.&.E...
    D_1462_1663: db 0x1F, 0xCA, 0x04, 0x00, 0x26, 0xC7, 0x45, 0x0A, 0x00, 0x00, 0xEB, 0xEE, 0x8B, 0xDC, 0x1E, 0x36 ; ....&.E........6
    D_1462_1673: db 0xC4, 0x7F, 0x04, 0x26, 0xC5, 0x55, 0x0C, 0x33, 0xC9, 0x26, 0x87, 0x4D, 0x08, 0x26, 0x8B, 0x1D ; ...&.U.3.&.M.&..
    D_1462_1683: db 0xB4, 0x40, 0xCD, 0x21, 0x72, 0x07, 0x2B, 0xC1, 0x74, 0x03, 0xB8, 0x65, 0x00, 0x1F, 0xCA, 0x04 ; .@.!r.+.t..e....
    D_1462_1693: db 0x00, 0x8B, 0xDC, 0x1E, 0x36, 0xC4, 0x7F, 0x04, 0x26, 0xC5, 0x55, 0x0C, 0x33, 0xC9, 0x26, 0x87 ; ....6...&.U.3.&.
    D_1462_16A3: db 0x4D, 0x08, 0x26, 0x8B, 0x1D, 0xB4, 0x40, 0xCD, 0x21, 0x72, 0x02, 0x33, 0xC0, 0x1F, 0xCA, 0x04 ; M.&...@.!r.3....
    D_1462_16B3: db 0x00, 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x04, 0x26, 0x8B, 0x1D, 0x83, 0xFB, 0x04, 0x76, 0x06, 0xB4 ; ...6...&.....v..
    D_1462_16C3: db 0x3E, 0xCD, 0x21, 0x72, 0x02, 0x33, 0xC0, 0xCA, 0x04, 0x00 ; >.!r.3....

Proc_1462_16CD:
    L_1462_16CD: cmp word [0x1d06], 0
    L_1462_16D2: jne short 0x16dc
    L_1462_16D4: cmp word [es:di + 2], 0xd7b1
    L_1462_16DA: jne short 0x16e9
    L_1462_16DC: mov bx, word [es:di + 8]
    L_1462_16E0: mov dx, word [es:di + 0xa]
    L_1462_16E4: les di, [es:di + 0xc]
    L_1462_16E8: ret
    L_1462_16E9: mov word [0x1d06], 0x68
    L_1462_16EF: jmp short 0x16dc

Proc_1462_16F1:
    L_1462_16F1: db 0x3B, 0xDA ; cmp bx, dx
    L_1462_16F3: je short 0x16fa
    L_1462_16F5: mov al, byte [es:bx + di]
    L_1462_16F8: clc
    L_1462_16F9: ret
    L_1462_16FA: db 0x8B, 0xFC ; mov di, sp
    L_1462_16FC: les di, [ss:di + 2]
    L_1462_1700: call 0x1740
    L_1462_1703: db 0x8B, 0xD0 ; mov dx, ax
    L_1462_1705: db 0x3B, 0xDA ; cmp bx, dx
    L_1462_1707: jne short 0x16f5
    L_1462_1709: mov al, 0x1a
    L_1462_170B: stc
    L_1462_170C: ret

Proc_1462_170D:
    L_1462_170D: cmp word [0x1d06], 0
    L_1462_1712: jne short 0x171c
    L_1462_1714: cmp word [es:di + 2], 0xd7b2
    L_1462_171A: jne short 0x1729
    L_1462_171C: mov bx, word [es:di + 8]
    L_1462_1720: mov dx, word [es:di + 4]
    L_1462_1724: les di, [es:di + 0xc]
    L_1462_1728: ret
    L_1462_1729: mov word [0x1d06], 0x69
    L_1462_172F: jmp short 0x171c

Proc_1462_1731:
    L_1462_1731: mov byte [es:bx + di], al
    L_1462_1734: inc bx
    L_1462_1735: db 0x3B, 0xDA ; cmp bx, dx
    L_1462_1737: je short 0x173a
    L_1462_1739: ret
    L_1462_173A: db 0x8B, 0xFC ; mov di, sp
    L_1462_173C: les di, [ss:di + 2]

Proc_1462_1740:
    L_1462_1740: push cx
    L_1462_1741: push si
    L_1462_1742: push ds
    L_1462_1743: mov dx, 0x1629
    L_1462_1746: mov ds, dx
    L_1462_1748: mov word [es:di + 8], bx
    L_1462_174C: push es
    L_1462_174D: push di
    L_1462_174E: push es
    L_1462_174F: push di
    L_1462_1750: call far [es:di + 0x14]
    L_1462_1754: db 0x0B, 0xC0 ; or ax, ax
    L_1462_1756: je short 0x175b
    L_1462_1758: mov word [0x1d06], ax
    L_1462_175B: pop di
    L_1462_175C: pop es
    L_1462_175D: mov ax, word [es:di + 0xa]
    L_1462_1761: mov bx, word [es:di + 8]
    L_1462_1765: mov dx, word [es:di + 4]
    L_1462_1769: les di, [es:di + 0xc]
    L_1462_176D: pop ds
    L_1462_176E: pop si
    L_1462_176F: pop cx
    L_1462_1770: ret

Proc_1462_1771:
    L_1462_1771: db 0x8B, 0xDC ; mov bx, sp
    L_1462_1773: les di, [ss:bx + 4]
    L_1462_1777: push es
    L_1462_1778: push di
    L_1462_1779: call 0x16cd
    L_1462_177C: jne short 0x1792
    L_1462_177E: call 0x16f1
    L_1462_1781: cmp al, 0x1a
    L_1462_1783: je short 0x1792
    L_1462_1785: inc bx
    L_1462_1786: cmp al, 0xd
    L_1462_1788: jne short 0x177e
    L_1462_178A: call 0x16f1
    L_1462_178D: cmp al, 0xa
    L_1462_178F: jne short 0x1792
    L_1462_1791: inc bx
    L_1462_1792: pop di
    L_1462_1793: pop es
    L_1462_1794: mov word [es:di + 8], bx
    L_1462_1798: jmp short 0x17bf

Proc_1462_179A:
    L_1462_179A: db 0x8B, 0xDC ; mov bx, sp
    L_1462_179C: les di, [ss:bx + 4]
    L_1462_17A0: push es
    L_1462_17A1: push di
    L_1462_17A2: call 0x170d
    L_1462_17A5: jne short 0x17b1
    L_1462_17A7: mov al, 0xd
    L_1462_17A9: call 0x1731
    L_1462_17AC: mov al, 0xa
    L_1462_17AE: call 0x1731
    L_1462_17B1: pop di
    L_1462_17B2: pop es
    L_1462_17B3: mov word [es:di + 8], bx
    L_1462_17B7: jmp short 0x17bf

Proc_1462_17B9:
    L_1462_17B9: db 0x8B, 0xDC ; mov bx, sp
    L_1462_17BB: les di, [ss:bx + 4]
    L_1462_17BF: cmp word [es:di + 0x1a], 0
    L_1462_17C4: jne short 0x17c9
    L_1462_17C6: retf 4
    L_1462_17C9: cmp word [0x1d06], 0
    L_1462_17CE: jne short 0x17c6
    L_1462_17D0: push es
    L_1462_17D1: push di
    L_1462_17D2: call far [es:di + 0x18]
    L_1462_17D6: db 0x0B, 0xC0 ; or ax, ax
    L_1462_17D8: je short 0x17c6
    L_1462_17DA: mov word [0x1d06], ax
    L_1462_17DD: jmp short 0x17c6
    D_1462_17DF: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x04, 0x06, 0x57, 0xE8, 0xE3, 0xFE, 0x75, 0x0D, 0xE8, 0x02, 0xFF ; ..6....W...u....
    D_1462_17EF: db 0x72, 0x01, 0x43, 0x5F, 0x07, 0x26, 0x89, 0x5D, 0x08, 0xCB, 0xB0, 0x1A, 0xEB, 0xF5 ; r.C_.&.]......

Proc_1462_17FD:
    L_1462_17FD: db 0x8B, 0xDC ; mov bx, sp
    L_1462_17FF: les di, [ss:bx + 8]
    L_1462_1803: mov al, byte [ss:bx + 6]
    L_1462_1807: mov cx, word [ss:bx + 4]
    L_1462_180B: push es
    L_1462_180C: push di
    L_1462_180D: call 0x170d
    L_1462_1810: jne short 0x1821
    L_1462_1812: dec cx
    L_1462_1813: jle short 0x181e
    L_1462_1815: xchg si, ax
    L_1462_1816: mov al, 0x20
    L_1462_1818: call 0x1731
    L_1462_181B: loop 0x1816
    L_1462_181D: xchg si, ax
    L_1462_181E: call 0x1731
    L_1462_1821: pop di
    L_1462_1822: pop es
    L_1462_1823: mov word [es:di + 8], bx
    L_1462_1827: retf 4

Proc_1462_182A:
    L_1462_182A: push bp
    L_1462_182B: db 0x8B, 0xEC ; mov bp, sp
    L_1462_182D: push ds
    L_1462_182E: les di, [bp + 0xc]
    L_1462_1831: push es
    L_1462_1832: push di
    L_1462_1833: call 0x16cd
    L_1462_1836: lds si, [bp + 8]
    L_1462_1839: mov cx, 0
    L_1462_183C: jne short 0x1853
    L_1462_183E: call 0x16f1
    L_1462_1841: cmp al, 0xd
    L_1462_1843: je short 0x1853
    L_1462_1845: cmp al, 0x1a
    L_1462_1847: je short 0x1853
    L_1462_1849: inc bx
    L_1462_184A: inc cx
    L_1462_184B: inc si
    L_1462_184C: mov byte [si], al
    L_1462_184E: cmp cx, word [bp + 6]
    L_1462_1851: jne short 0x183e
    L_1462_1853: db 0x2B, 0xF1 ; sub si, cx
    L_1462_1855: mov byte [si], cl
    L_1462_1857: pop di
    L_1462_1858: pop es
    L_1462_1859: mov word [es:di + 8], bx
    L_1462_185D: pop ds
    L_1462_185E: pop bp
    L_1462_185F: retf 6

Proc_1462_1862:
    L_1462_1862: push bp
    L_1462_1863: db 0x8B, 0xEC ; mov bp, sp
    L_1462_1865: push ds
    L_1462_1866: les di, [bp + 0xc]
    L_1462_1869: push es
    L_1462_186A: push di
    L_1462_186B: call 0x170d
    L_1462_186E: jne short 0x1895
    L_1462_1870: lds si, [bp + 8]
    L_1462_1873: mov cx, word [bp + 6]
    L_1462_1876: cld
    L_1462_1877: lodsb
    L_1462_1878: db 0x32, 0xE4 ; xor ah, ah
    L_1462_187A: db 0x2B, 0xC8 ; sub cx, ax
    L_1462_187C: jle short 0x188a
    L_1462_187E: mov al, 0x20
    L_1462_1880: call 0x1731
    L_1462_1883: loop 0x187e
    L_1462_1885: mov al, byte [si - 1]
    L_1462_1888: db 0x32, 0xE4 ; xor ah, ah
    L_1462_188A: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_188C: jcxz 0x1895
    L_1462_188E: cld
    L_1462_188F: lodsb
    L_1462_1890: call 0x1731
    L_1462_1893: loop 0x188e
    L_1462_1895: pop di
    L_1462_1896: pop es
    L_1462_1897: mov word [es:di + 8], bx
    L_1462_189B: pop ds
    L_1462_189C: pop bp
    L_1462_189D: retf 6
    D_1462_18A0: db 0x55, 0x8B, 0xEC, 0x83, 0xEC, 0x20, 0xC4, 0x7E, 0x06, 0x06, 0x57, 0xE8, 0x1F, 0xFE, 0xBE, 0x00 ; U.... .~..W.....
    D_1462_18B0: db 0x00, 0x75, 0x21, 0xE8, 0x3B, 0xFE, 0x3C, 0x1A, 0x74, 0x1A, 0x3C, 0x20, 0x77, 0x03, 0x43, 0xEB ; .u!.;.<.t.< w.C.
    D_1462_18C0: db 0xF2, 0xE8, 0x2D, 0xFE, 0x3C, 0x20, 0x76, 0x0C, 0x43, 0x83, 0xFE, 0x20, 0x74, 0xF3, 0x88, 0x42 ; ..-.< v.C.. t..B
    D_1462_18D0: db 0xE0, 0x46, 0xEB, 0xED, 0x5F, 0x07, 0x26, 0x89, 0x5D, 0x08, 0x8B, 0xCE, 0xE3, 0x12, 0x8D, 0x7E ; .F.._.&.]......~
    D_1462_18E0: db 0xE0, 0x16, 0x07, 0xE8, 0x77, 0xF6, 0x72, 0x02, 0xE3, 0x0A, 0xC7, 0x06, 0x06, 0x1D, 0x6A, 0x00 ; ....w.r.......j.
    D_1462_18F0: db 0x33, 0xC0, 0x8B, 0xD0, 0x8B, 0xE5, 0x5D, 0xCB ; 3.....].

Proc_1462_18F8:
    L_1462_18F8: push bp
    L_1462_18F9: db 0x8B, 0xEC ; mov bp, sp
    L_1462_18FB: sub sp, 0x20
    L_1462_18FE: mov ax, word [bp + 8]
    L_1462_1901: mov dx, word [bp + 0xa]
    L_1462_1904: lea di, [bp - 0x20]
    L_1462_1907: push ss
    L_1462_1908: pop es
    L_1462_1909: call 0xee3
    L_1462_190C: les di, [bp + 0xc]
    L_1462_190F: push es
    L_1462_1910: push di
    L_1462_1911: call 0x170d
    L_1462_1914: jne short 0x1935
    L_1462_1916: mov ax, word [bp + 6]
    L_1462_1919: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_191B: jle short 0x192a
    L_1462_191D: db 0x8B, 0xF1 ; mov si, cx
    L_1462_191F: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_1921: mov al, 0x20
    L_1462_1923: call 0x1731
    L_1462_1926: loop 0x1921
    L_1462_1928: db 0x8B, 0xCE ; mov cx, si
    L_1462_192A: lea si, [bp - 0x20]
    L_1462_192D: cld
    L_1462_192E: db 0x36, 0xAC ; lodsb
    L_1462_1930: call 0x1731
    L_1462_1933: loop 0x192d
    L_1462_1935: pop di
    L_1462_1936: pop es
    L_1462_1937: mov word [es:di + 8], bx
    L_1462_193B: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_193D: pop bp
    L_1462_193E: retf 6
    D_1462_1941: db 0x55, 0x8B, 0xEC, 0x83, 0xEC, 0x40, 0xC4, 0x7E, 0x06, 0x06, 0x57, 0xE8, 0x7E, 0xFD, 0xBE, 0x00 ; U....@.~..W.~...
    D_1462_1951: db 0x00, 0x75, 0x21, 0xE8, 0x9A, 0xFD, 0x3C, 0x1A, 0x74, 0x1A, 0x3C, 0x20, 0x77, 0x03, 0x43, 0xEB ; .u!...<.t.< w.C.
    D_1462_1961: db 0xF2, 0xE8, 0x8C, 0xFD, 0x3C, 0x20, 0x76, 0x0C, 0x43, 0x83, 0xFE, 0x40, 0x74, 0xF3, 0x88, 0x42 ; ....< v.C..@t..B
    D_1462_1971: db 0xC0, 0x46, 0xEB, 0xED, 0x5F, 0x07, 0x26, 0x89, 0x5D, 0x08, 0x8B, 0xCE, 0xE3, 0x12, 0x8D, 0x7E ; .F.._.&.]......~
    D_1462_1981: db 0xC0, 0x16, 0x07, 0xE8, 0xF1, 0xF7, 0x72, 0x02, 0xE3, 0x0C, 0xC7, 0x06, 0x06, 0x1D, 0x6A, 0x00 ; ......r.......j.
    D_1462_1991: db 0x33, 0xC0, 0x8B, 0xD8, 0x8B, 0xD0, 0x8B, 0xE5, 0x5D, 0xCB ; 3.......].

Proc_1462_199B:
    L_1462_199B: push bp
    L_1462_199C: db 0x8B, 0xEC ; mov bp, sp
    L_1462_199E: sub sp, 0x40
    L_1462_19A1: mov ax, word [bp + 0xa]
    L_1462_19A4: mov bx, word [bp + 0xc]
    L_1462_19A7: mov dx, word [bp + 0xe]
    L_1462_19AA: mov cx, word [bp + 6]
    L_1462_19AD: db 0x0B, 0xC9 ; or cx, cx
    L_1462_19AF: jns short 0x19bf
    L_1462_19B1: mov cx, 6
    L_1462_19B4: sub cx, word [bp + 8]
    L_1462_19B7: cmp cx, -2
    L_1462_19BA: jle short 0x19bf
    L_1462_19BC: mov cx, 0xfffe
    L_1462_19BF: lea di, [bp - 0x40]
    L_1462_19C2: push ss
    L_1462_19C3: pop es
    L_1462_19C4: call 0xff5
    L_1462_19C7: les di, [bp + 0x10]
    L_1462_19CA: push es
    L_1462_19CB: push di
    L_1462_19CC: call 0x170d
    L_1462_19CF: jne short 0x19f0
    L_1462_19D1: mov ax, word [bp + 8]
    L_1462_19D4: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_19D6: jle short 0x19e5
    L_1462_19D8: db 0x8B, 0xF1 ; mov si, cx
    L_1462_19DA: db 0x8B, 0xC8 ; mov cx, ax
    L_1462_19DC: mov al, 0x20
    L_1462_19DE: call 0x1731
    L_1462_19E1: loop 0x19dc
    L_1462_19E3: db 0x8B, 0xCE ; mov cx, si
    L_1462_19E5: lea si, [bp - 0x40]
    L_1462_19E8: cld
    L_1462_19E9: db 0x36, 0xAC ; lodsb
    L_1462_19EB: call 0x1731
    L_1462_19EE: loop 0x19e8
    L_1462_19F0: pop di
    L_1462_19F1: pop es
    L_1462_19F2: mov word [es:di + 8], bx
    L_1462_19F6: db 0x8B, 0xE5 ; mov sp, bp
    L_1462_19F8: pop bp
    L_1462_19F9: retf 0xa

Proc_1462_19FC:
    L_1462_19FC: db 0x8B, 0xDC ; mov bx, sp
    L_1462_19FE: push ds
    L_1462_19FF: les di, [ss:bx + 8]
    L_1462_1A03: lds si, [ss:bx + 4]
    L_1462_1A07: cld
    L_1462_1A08: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1A0A: stosw
    L_1462_1A0B: mov ax, 0xd7b0
    L_1462_1A0E: stosw
    L_1462_1A0F: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1A11: mov cx, 0x16
    L_1462_1A14: rep stosw
    L_1462_1A16: lodsb
    L_1462_1A17: cmp al, 0x4f
    L_1462_1A19: jbe short 0x1a1d
    L_1462_1A1B: mov al, 0x4f
    L_1462_1A1D: db 0x8A, 0xC8 ; mov cl, al
    L_1462_1A1F: db 0x32, 0xED ; xor ch, ch
    L_1462_1A21: rep movsb
    L_1462_1A23: db 0x32, 0xC0 ; xor al, al
    L_1462_1A25: stosb
    L_1462_1A26: pop ds
    L_1462_1A27: retf 8

Proc_1462_1A2A:
    L_1462_1A2A: mov al, byte [0x1d0c]
    L_1462_1A2D: mov ah, 0x3d
    L_1462_1A2F: db 0x33, 0xD2 ; xor dx, dx
    L_1462_1A31: jmp short 0x1a39

Proc_1462_1A33:
    L_1462_1A33: mov ax, 0x3c00
    L_1462_1A36: mov dx, 1
    L_1462_1A39: push bp
    L_1462_1A3A: db 0x8B, 0xEC ; mov bp, sp
    L_1462_1A3C: les di, [bp + 8]
    L_1462_1A3F: cmp word [es:di + 2], 0xd7b0
    L_1462_1A45: je short 0x1a61
    L_1462_1A47: cmp word [es:di + 2], 0xd7b3
    L_1462_1A4D: je short 0x1a57
    L_1462_1A4F: mov word [0x1d06], 0x66
    L_1462_1A55: jmp short 0x1a8b
    L_1462_1A57: push ax
    L_1462_1A58: push dx
    L_1462_1A59: push es
    L_1462_1A5A: push di
    L_1462_1A5B: push cs
    L_1462_1A5C: call 0x1aab
    L_1462_1A5F: pop dx
    L_1462_1A60: pop ax
    L_1462_1A61: cmp byte [es:di + 0x30], 0
    L_1462_1A66: je short 0x1a7a
    L_1462_1A68: push ds
    L_1462_1A69: lea dx, [di + 0x30]
    L_1462_1A6C: push es
    L_1462_1A6D: pop ds
    L_1462_1A6E: db 0x33, 0xC9 ; xor cx, cx
    L_1462_1A70: int 0x21
    L_1462_1A72: pop ds
    L_1462_1A73: jae short 0x1a7b
    L_1462_1A75: mov word [0x1d06], ax
    L_1462_1A78: jmp short 0x1a8b
    L_1462_1A7A: xchg dx, ax
    L_1462_1A7B: mov word [es:di + 2], 0xd7b3
    L_1462_1A81: mov word [es:di], ax
    L_1462_1A84: mov ax, word [bp + 6]
    L_1462_1A87: mov word [es:di + 4], ax
    L_1462_1A8B: pop bp
    L_1462_1A8C: retf 6
    D_1462_1A8F: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x04, 0xE8, 0x38, 0x00, 0x75, 0x0E, 0x33, 0xC9, 0x26, 0x8B, 0x1D ; ..6....8.u.3.&..
    D_1462_1A9F: db 0xB4, 0x40, 0xCD, 0x21, 0x73, 0x03, 0xA3, 0x06, 0x1D, 0xCA, 0x04, 0x00 ; .@.!s.......

Proc_1462_1AAB:
    L_1462_1AAB: db 0x8B, 0xDC ; mov bx, sp
    L_1462_1AAD: les di, [ss:bx + 4]
    L_1462_1AB1: call 0x1ad0
    L_1462_1AB4: jne short 0x1acd
    L_1462_1AB6: mov bx, word [es:di]
    L_1462_1AB9: cmp bx, 4
    L_1462_1ABC: jbe short 0x1ac7
    L_1462_1ABE: mov ah, 0x3e
    L_1462_1AC0: int 0x21
    L_1462_1AC2: jae short 0x1ac7
    L_1462_1AC4: mov word [0x1d06], ax
    L_1462_1AC7: mov word [es:di + 2], 0xd7b0
    L_1462_1ACD: retf 4

Proc_1462_1AD0:
    L_1462_1AD0: cmp word [es:di + 2], 0xd7b3
    L_1462_1AD6: je short 0x1ade
    L_1462_1AD8: mov word [0x1d06], 0x67
    L_1462_1ADE: ret

Proc_1462_1ADF:
    L_1462_1ADF: mov ah, 0x3f
    L_1462_1AE1: mov dx, 0x64
    L_1462_1AE4: jmp short 0x1aeb

Proc_1462_1AE6:
    L_1462_1AE6: mov ah, 0x40
    L_1462_1AE8: mov dx, 0x65
    L_1462_1AEB: push bp
    L_1462_1AEC: db 0x8B, 0xEC ; mov bp, sp
    L_1462_1AEE: les di, [bp + 0xa]
    L_1462_1AF1: call 0x1ad0
    L_1462_1AF4: jne short 0x1b11
    L_1462_1AF6: push ds
    L_1462_1AF7: push dx
    L_1462_1AF8: lds dx, [bp + 6]
    L_1462_1AFB: mov cx, word [es:di + 4]
    L_1462_1AFF: mov bx, word [es:di]
    L_1462_1B02: int 0x21
    L_1462_1B04: pop dx
    L_1462_1B05: pop ds
    L_1462_1B06: jb short 0x1b0e
    L_1462_1B08: db 0x3B, 0xC1 ; cmp ax, cx
    L_1462_1B0A: je short 0x1b11
    L_1462_1B0C: db 0x8B, 0xC2 ; mov ax, dx
    L_1462_1B0E: mov word [0x1d06], ax
    L_1462_1B11: pop bp
    L_1462_1B12: retf 4
    D_1462_1B15: db 0xB3, 0x3F, 0xB9, 0x64, 0x00, 0xEB, 0x05, 0xB3, 0x40, 0xB9, 0x65, 0x00, 0x55, 0x8B, 0xEC, 0xC4 ; .?.d....@.e.U...
    D_1462_1B25: db 0x7E, 0x10, 0xE8, 0xA6, 0xFF, 0x75, 0x3F, 0x8B, 0x46, 0x0A, 0x0B, 0xC0, 0x74, 0x1C, 0x1E, 0x51 ; ~....u?.F...t..Q
    D_1462_1B35: db 0x26, 0xF7, 0x65, 0x04, 0x8B, 0xC8, 0xC5, 0x56, 0x0C, 0x8A, 0xE3, 0x26, 0x8B, 0x1D, 0xCD, 0x21 ; &.e....V...&...!
    D_1462_1B45: db 0x59, 0x1F, 0x72, 0x1F, 0x33, 0xD2, 0x26, 0xF7, 0x75, 0x04, 0xC4, 0x7E, 0x06, 0x8C, 0xC2, 0x0B ; Y.r.3.&.u..~....
    D_1462_1B55: db 0xD7, 0x74, 0x05, 0x26, 0x89, 0x05, 0xEB, 0x1C, 0x3B, 0x46, 0x0A, 0x74, 0x17, 0x89, 0x0E, 0x06 ; .t.&....;F.t....
    D_1462_1B65: db 0x1D, 0xEB, 0x11, 0xA3, 0x06, 0x1D, 0xC4, 0x7E, 0x06, 0x8C, 0xC2, 0x0B, 0xD7, 0x74, 0x05, 0x33 ; .......~.....t.3
    D_1462_1B75: db 0xC0, 0x26, 0x89, 0x05, 0x5D, 0xCA, 0x0E, 0x00, 0x55, 0x8B, 0xEC, 0xC4, 0x7E, 0x0A, 0xE8, 0x4A ; .&..]...U...~..J
    D_1462_1B85: db 0xFF, 0x75, 0x21, 0x8B, 0x46, 0x08, 0x26, 0xF7, 0x65, 0x04, 0x8B, 0xC8, 0x8B, 0x46, 0x06, 0x26 ; .u!.F.&.e....F.&
    D_1462_1B95: db 0xF7, 0x65, 0x04, 0x03, 0xCA, 0x8B, 0xD0, 0x26, 0x8B, 0x1D, 0xB8, 0x00, 0x42, 0xCD, 0x21, 0x73 ; .e.....&....B.!s
    D_1462_1BA5: db 0x03, 0xA3, 0x06, 0x1D, 0x5D, 0xCA, 0x08, 0x00, 0xE8, 0x44, 0x00, 0x72, 0x0F, 0x26, 0x8B, 0x4D ; ....]....D.r.&.M
    D_1462_1BB5: db 0x04, 0x83, 0xF9, 0x01, 0x74, 0x06, 0x33, 0xDB, 0x0E, 0xE8, 0xD3, 0xE6, 0xCA, 0x04, 0x00, 0xE8 ; ....t.3.........
    D_1462_1BC5: db 0x2D, 0x00, 0x72, 0x13, 0x8B, 0xC1, 0x8B, 0xD3, 0x26, 0x8B, 0x4D, 0x04, 0x83, 0xF9, 0x01, 0x74 ; -.r.....&.M....t
    D_1462_1BD5: db 0x06, 0x33, 0xDB, 0x0E, 0xE8, 0xB8, 0xE6, 0xCA, 0x04, 0x00 ; .3........

Proc_1462_1BDF:
    L_1462_1BDF: call 0x1bf4
    L_1462_1BE2: jb short 0x1bef
    L_1462_1BE4: db 0x2B, 0xC1 ; sub ax, cx
    L_1462_1BE6: db 0x1B, 0xD3 ; sbb dx, bx
    L_1462_1BE8: jb short 0x1bef
    L_1462_1BEA: mov al, 1
    L_1462_1BEC: retf 4
    L_1462_1BEF: db 0x32, 0xC0 ; xor al, al
    L_1462_1BF1: retf 4

Proc_1462_1BF4:
    L_1462_1BF4: db 0x8B, 0xDC ; mov bx, sp
    L_1462_1BF6: les di, [ss:bx + 6]
    L_1462_1BFA: cmp word [es:di + 2], 0xd7b3
    L_1462_1C00: jne short 0x1c2d
    L_1462_1C02: db 0x33, 0xC9 ; xor cx, cx
    L_1462_1C04: db 0x33, 0xD2 ; xor dx, dx
    L_1462_1C06: mov bx, word [es:di]
    L_1462_1C09: mov ax, 0x4201
    L_1462_1C0C: int 0x21
    L_1462_1C0E: push dx
    L_1462_1C0F: push ax
    L_1462_1C10: db 0x33, 0xC9 ; xor cx, cx
    L_1462_1C12: db 0x33, 0xD2 ; xor dx, dx
    L_1462_1C14: mov bx, word [es:di]
    L_1462_1C17: mov ax, 0x4202
    L_1462_1C1A: int 0x21
    L_1462_1C1C: pop bx
    L_1462_1C1D: pop cx
    L_1462_1C1E: push dx
    L_1462_1C1F: push ax
    L_1462_1C20: db 0x8B, 0xD3 ; mov dx, bx
    L_1462_1C22: mov bx, word [es:di]
    L_1462_1C25: mov ax, 0x4200
    L_1462_1C28: int 0x21
    L_1462_1C2A: pop cx
    L_1462_1C2B: pop bx
    L_1462_1C2C: ret
    L_1462_1C2D: mov word [0x1d06], 0x67
    L_1462_1C33: db 0x33, 0xC0 ; xor ax, ax
    L_1462_1C35: db 0x33, 0xD2 ; xor dx, dx
    L_1462_1C37: stc
    L_1462_1C38: ret

Proc_1462_1C39:
    L_1462_1C39: db 0x8B, 0xDC ; mov bx, sp
    L_1462_1C3B: mov dx, ds
    L_1462_1C3D: lds si, [ss:bx + 0xa]
    L_1462_1C41: les di, [ss:bx + 6]
    L_1462_1C45: mov cx, word [ss:bx + 4]
    L_1462_1C49: cld
    L_1462_1C4A: db 0x3B, 0xF7 ; cmp si, di
    L_1462_1C4C: jae short 0x1c55
    L_1462_1C4E: db 0x03, 0xF1 ; add si, cx
    L_1462_1C50: db 0x03, 0xF9 ; add di, cx
    L_1462_1C52: dec si
    L_1462_1C53: dec di
    L_1462_1C54: std
    L_1462_1C55: rep movsb
    L_1462_1C57: mov ds, dx
    L_1462_1C59: retf 0xa
    D_1462_1C5C: db 0x8B, 0xDC, 0x36, 0xC4, 0x7F, 0x08, 0x36, 0x8B, 0x4F, 0x06, 0x36, 0x8A, 0x47, 0x04, 0xFC, 0xF3 ; ..6...6.O.6.G...
    D_1462_1C6C: db 0xAA, 0xCA, 0x08, 0x00 ; ....
