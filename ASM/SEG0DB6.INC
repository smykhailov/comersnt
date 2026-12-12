; Original load-relative segment 0DB6.
section .seg0DB6 align=1 start=67424 vstart=0

Proc_0DB6_0000:
    L_0DB6_0000: push bp
    L_0DB6_0001: mov bp, sp
    L_0DB6_0003: mov ax, 0x14
    L_0DB6_0006: call word 0x1462:0x0244
    L_0DB6_000B: sub sp, 0x14
    L_0DB6_000E: mov byte [bp - 0x13], 1
    L_0DB6_0012: mov al, byte [bp + 8]
    L_0DB6_0015: mov byte [bp - 0xf], al
    L_0DB6_0018: mov al, byte [bp + 6]
    L_0DB6_001B: mov byte [bp - 0x10], al
    L_0DB6_001E: mov al, 0x10
    L_0DB6_0020: push ax
    L_0DB6_0021: lea di, [bp - 0x14]
    L_0DB6_0024: push ss
    L_0DB6_0025: push di
    L_0DB6_0026: call word 0x13F2:0x000B
    L_0DB6_002B: mov sp, bp
    L_0DB6_002D: pop bp
    L_0DB6_002E: retf 4

Proc_0DB6_0031:
    L_0DB6_0031: push bp
    L_0DB6_0032: mov bp, sp
    L_0DB6_0034: xor ax, ax
    L_0DB6_0036: call word 0x1462:0x0244
    L_0DB6_003B: mov al, 0x20
    L_0DB6_003D: push ax
    L_0DB6_003E: mov al, 0
    L_0DB6_0040: push ax
    L_0DB6_0041: push cs
    L_0DB6_0042: call 0
    L_0DB6_0045: mov sp, bp
    L_0DB6_0047: pop bp
    L_0DB6_0048: retf

Proc_0DB6_0049:
    L_0DB6_0049: push bp
    L_0DB6_004A: mov bp, sp
    L_0DB6_004C: xor ax, ax
    L_0DB6_004E: call word 0x1462:0x0244
    L_0DB6_0053: mov al, 6
    L_0DB6_0055: push ax
    L_0DB6_0056: mov al, 7
    L_0DB6_0058: push ax
    L_0DB6_0059: push cs
    L_0DB6_005A: call 0
    L_0DB6_005D: mov sp, bp
    L_0DB6_005F: pop bp
    L_0DB6_0060: retf

Proc_0DB6_0061:
    L_0DB6_0061: push bp
    L_0DB6_0062: mov bp, sp
    L_0DB6_0064: mov ax, 0x108
    L_0DB6_0067: call word 0x1462:0x0244
    L_0DB6_006C: sub sp, 0x108
    L_0DB6_0070: call word 0x1400:0x0241
    L_0DB6_0075: mov byte [bp - 0x107], al
    L_0DB6_0079: call word 0x1400:0x024D
    L_0DB6_007E: mov byte [bp - 0x108], al
    L_0DB6_0082: mov al, byte [bp - 0x107]
    L_0DB6_0086: push ax
    L_0DB6_0087: mov al, byte [bp - 0x108]
    L_0DB6_008B: push ax
    L_0DB6_008C: call word 0x1400:0x0215
    L_0DB6_0091: call word 0x1400:0x01DC
    L_0DB6_0096: mov di, 0x48fe
    L_0DB6_0099: push ds
    L_0DB6_009A: push di
    L_0DB6_009B: lea di, [bp - 0x102]
    L_0DB6_009F: push ss
    L_0DB6_00A0: push di
    L_0DB6_00A1: mov ax, 0xff
    L_0DB6_00A4: push ax
    L_0DB6_00A5: call word 0x1462:0x182A
    L_0DB6_00AA: call word 0x1462:0x1771
    L_0DB6_00AF: call word 0x1462:0x020E
    L_0DB6_00B4: lea di, [bp - 0x102]
    L_0DB6_00B8: push ss
    L_0DB6_00B9: push di
    L_0DB6_00BA: lea di, [bp - 0x106]
    L_0DB6_00BE: push ss
    L_0DB6_00BF: push di
    L_0DB6_00C0: call word 0x1462:0x1387
    L_0DB6_00C5: mov word [bp - 0x104], ax
    L_0DB6_00C9: cmp word [bp - 0x106], 0
    L_0DB6_00CE: je short 0xd4
    L_0DB6_00D0: push cs
    L_0DB6_00D1: call 0x1bc
    L_0DB6_00D4: cmp word [bp - 0x106], 0
    L_0DB6_00D9: jne short 0x82
    L_0DB6_00DB: mov ax, word [bp - 0x104]
    L_0DB6_00DF: mov word [bp - 2], ax
    L_0DB6_00E2: mov ax, word [bp - 2]
    L_0DB6_00E5: mov sp, bp
    L_0DB6_00E7: pop bp
    L_0DB6_00E8: retf

Proc_0DB6_00E9:
    L_0DB6_00E9: push bp
    L_0DB6_00EA: mov bp, sp
    L_0DB6_00EC: mov ax, 6
    L_0DB6_00EF: call word 0x1462:0x0244
    L_0DB6_00F4: sub sp, 6
    L_0DB6_00F7: call word 0x1400:0x0241
    L_0DB6_00FC: mov byte [bp - 5], al
    L_0DB6_00FF: call word 0x1400:0x024D
    L_0DB6_0104: mov byte [bp - 6], al
    L_0DB6_0107: push cs
    L_0DB6_0108: call 0x61
    L_0DB6_010B: mov word [bp - 4], ax
    L_0DB6_010E: mov ax, word [bp + 8]
    L_0DB6_0111: cmp ax, word [bp - 4]
    L_0DB6_0114: jg short 0x11e
    L_0DB6_0116: mov ax, word [bp - 4]
    L_0DB6_0119: cmp ax, word [bp + 6]
    L_0DB6_011C: jle short 0x134
    L_0DB6_011E: push cs
    L_0DB6_011F: call 0x1bc
    L_0DB6_0122: mov al, byte [bp - 5]
    L_0DB6_0125: push ax
    L_0DB6_0126: mov al, byte [bp - 6]
    L_0DB6_0129: push ax
    L_0DB6_012A: call word 0x1400:0x0215
    L_0DB6_012F: call word 0x1400:0x01DC
    L_0DB6_0134: mov ax, word [bp + 8]
    L_0DB6_0137: cmp ax, word [bp - 4]
    L_0DB6_013A: jg short 0x107
    L_0DB6_013C: mov ax, word [bp - 4]
    L_0DB6_013F: cmp ax, word [bp + 6]
    L_0DB6_0142: jg short 0x107
    L_0DB6_0144: mov ax, word [bp - 4]
    L_0DB6_0147: mov word [bp - 2], ax
    L_0DB6_014A: mov ax, word [bp - 2]
    L_0DB6_014D: mov sp, bp
    L_0DB6_014F: pop bp
    L_0DB6_0150: retf 4

Proc_0DB6_0153:
    L_0DB6_0153: push bp
    L_0DB6_0154: mov bp, sp
    L_0DB6_0156: mov ax, 0x182
    L_0DB6_0159: call word 0x1462:0x0244
    L_0DB6_015E: sub sp, 0x182
    L_0DB6_0162: les di, [bp + 6]
    L_0DB6_0165: push es
    L_0DB6_0166: push di
    L_0DB6_0167: lea di, [bp - 0x102]
    L_0DB6_016B: push ss
    L_0DB6_016C: push di
    L_0DB6_016D: mov ax, 0xff
    L_0DB6_0170: push ax
    L_0DB6_0171: call word 0x1462:0x0343
    L_0DB6_0176: lea di, [bp - 0x182]
    L_0DB6_017A: push ss
    L_0DB6_017B: push di
    L_0DB6_017C: lea di, [bp - 0x102]
    L_0DB6_0180: push ss
    L_0DB6_0181: push di
    L_0DB6_0182: call word 0x1462:0x19FC
    L_0DB6_0187: lea di, [bp - 0x182]
    L_0DB6_018B: push ss
    L_0DB6_018C: push di
    L_0DB6_018D: mov ax, 0x80
    L_0DB6_0190: push ax
    L_0DB6_0191: call word 0x1462:0x1A2A
    L_0DB6_0196: lea di, [bp - 0x182]
    L_0DB6_019A: push ss
    L_0DB6_019B: push di
    L_0DB6_019C: call word 0x1462:0x1AAB
    L_0DB6_01A1: call word 0x1462:0x0207
    L_0DB6_01A6: or ax, ax
    L_0DB6_01A8: je short 0x1ae
    L_0DB6_01AA: mov al, 0
    L_0DB6_01AC: jmp short 0x1b0
    L_0DB6_01AE: mov al, 1
    L_0DB6_01B0: mov byte [bp - 1], al
    L_0DB6_01B3: mov al, byte [bp - 1]
    L_0DB6_01B6: mov sp, bp
    L_0DB6_01B8: pop bp
    L_0DB6_01B9: retf 4

Proc_0DB6_01BC:
    L_0DB6_01BC: push bp
    L_0DB6_01BD: mov bp, sp
    L_0DB6_01BF: xor ax, ax
    L_0DB6_01C1: call word 0x1462:0x0244
    L_0DB6_01C6: mov di, 0x49fe
    L_0DB6_01C9: push ds
    L_0DB6_01CA: push di
    L_0DB6_01CB: mov al, 7
    L_0DB6_01CD: push ax
    L_0DB6_01CE: xor ax, ax
    L_0DB6_01D0: push ax
    L_0DB6_01D1: call word 0x1462:0x17FD
    L_0DB6_01D6: call word 0x1462:0x17B9
    L_0DB6_01DB: call word 0x1462:0x020E
    L_0DB6_01E0: mov sp, bp
    L_0DB6_01E2: pop bp
    L_0DB6_01E3: retf

Proc_0DB6_01E4:
    L_0DB6_01E4: push bp
    L_0DB6_01E5: mov bp, sp
    L_0DB6_01E7: mov ax, 2
    L_0DB6_01EA: call word 0x1462:0x0244
    L_0DB6_01EF: sub sp, 2
    L_0DB6_01F2: call word 0x1400:0x030C
    L_0DB6_01F7: mov byte [bp - 2], al
    L_0DB6_01FA: cmp byte [bp - 2], 0
    L_0DB6_01FE: jne short 0x221
    L_0DB6_0200: call word 0x1400:0x030C
    L_0DB6_0205: mov byte [bp - 2], al
    L_0DB6_0208: cmp byte [bp - 2], 0x7f
    L_0DB6_020C: jbe short 0x214
    L_0DB6_020E: mov byte [bp - 2], 0
    L_0DB6_0212: jmp short 0x21f
    L_0DB6_0214: mov al, byte [bp - 2]
    L_0DB6_0217: xor ah, ah
    L_0DB6_0219: add ax, 0x80
    L_0DB6_021C: mov byte [bp - 1], al
    L_0DB6_021F: jmp short 0x227
    L_0DB6_0221: mov al, byte [bp - 2]
    L_0DB6_0224: mov byte [bp - 1], al
    L_0DB6_0227: cmp byte [bp - 2], 0
    L_0DB6_022B: je short 0x1fa
    L_0DB6_022D: mov al, byte [bp - 1]
    L_0DB6_0230: mov sp, bp
    L_0DB6_0232: pop bp
    L_0DB6_0233: retf

Proc_0DB6_0234:
    L_0DB6_0234: push bp
    L_0DB6_0235: mov bp, sp
    L_0DB6_0237: mov ax, 0x110
    L_0DB6_023A: call word 0x1462:0x0244
    L_0DB6_023F: sub sp, 0x110
    L_0DB6_0243: call word 0x1400:0x0241
    L_0DB6_0248: mov byte [bp - 0x10f], al
    L_0DB6_024C: call word 0x1400:0x024D
    L_0DB6_0251: mov byte [bp - 0x110], al
    L_0DB6_0255: mov al, byte [bp - 0x10f]
    L_0DB6_0259: push ax
    L_0DB6_025A: mov al, byte [bp - 0x110]
    L_0DB6_025E: push ax
    L_0DB6_025F: call word 0x1400:0x0215
    L_0DB6_0264: call word 0x1400:0x01DC
    L_0DB6_0269: mov di, 0x48fe
    L_0DB6_026C: push ds
    L_0DB6_026D: push di
    L_0DB6_026E: lea di, [bp - 0x106]
    L_0DB6_0272: push ss
    L_0DB6_0273: push di
    L_0DB6_0274: mov ax, 0xff
    L_0DB6_0277: push ax
    L_0DB6_0278: call word 0x1462:0x182A
    L_0DB6_027D: call word 0x1462:0x1771
    L_0DB6_0282: call word 0x1462:0x020E
    L_0DB6_0287: lea di, [bp - 0x106]
    L_0DB6_028B: push ss
    L_0DB6_028C: push di
    L_0DB6_028D: lea di, [bp - 0x10e]
    L_0DB6_0291: push ss
    L_0DB6_0292: push di
    L_0DB6_0293: call word 0x1462:0x141B
    L_0DB6_0298: mov word [bp - 0x10c], ax
    L_0DB6_029C: mov word [bp - 0x10a], bx
    L_0DB6_02A0: mov word [bp - 0x108], dx
    L_0DB6_02A4: cmp word [bp - 0x10e], 0
    L_0DB6_02A9: je short 0x2af
    L_0DB6_02AB: push cs
    L_0DB6_02AC: call 0x1bc
    L_0DB6_02AF: cmp word [bp - 0x10e], 0
    L_0DB6_02B4: jne short 0x255
    L_0DB6_02B6: mov ax, word [bp - 0x10c]
    L_0DB6_02BA: mov bx, word [bp - 0x10a]
    L_0DB6_02BE: mov dx, word [bp - 0x108]
    L_0DB6_02C2: mov word [bp - 6], ax
    L_0DB6_02C5: mov word [bp - 4], bx
    L_0DB6_02C8: mov word [bp - 2], dx
    L_0DB6_02CB: mov ax, word [bp - 6]
    L_0DB6_02CE: mov bx, word [bp - 4]
    L_0DB6_02D1: mov dx, word [bp - 2]
    L_0DB6_02D4: mov sp, bp
    L_0DB6_02D6: pop bp
    L_0DB6_02D7: retf

Proc_0DB6_02D8:
    L_0DB6_02D8: push bp
    L_0DB6_02D9: mov bp, sp
    L_0DB6_02DB: mov ax, 0xe
    L_0DB6_02DE: call word 0x1462:0x0244
    L_0DB6_02E3: sub sp, 0xe
    L_0DB6_02E6: call word 0x1400:0x0241
    L_0DB6_02EB: mov byte [bp - 0xd], al
    L_0DB6_02EE: call word 0x1400:0x024D
    L_0DB6_02F3: mov byte [bp - 0xe], al
    L_0DB6_02F6: push cs
    L_0DB6_02F7: call 0x234
    L_0DB6_02FA: mov word [bp - 0xc], ax
    L_0DB6_02FD: mov word [bp - 0xa], bx
    L_0DB6_0300: mov word [bp - 8], dx
    L_0DB6_0303: mov ax, word [bp + 0xc]
    L_0DB6_0306: mov bx, word [bp + 0xe]
    L_0DB6_0309: mov dx, word [bp + 0x10]
    L_0DB6_030C: mov cx, word [bp - 0xc]
    L_0DB6_030F: mov si, word [bp - 0xa]
    L_0DB6_0312: mov di, word [bp - 8]
    L_0DB6_0315: call word 0x1462:0x09B4
    L_0DB6_031A: ja short 0x335
    L_0DB6_031C: mov ax, word [bp - 0xc]
    L_0DB6_031F: mov bx, word [bp - 0xa]
    L_0DB6_0322: mov dx, word [bp - 8]
    L_0DB6_0325: mov cx, word [bp + 6]
    L_0DB6_0328: mov si, word [bp + 8]
    L_0DB6_032B: mov di, word [bp + 0xa]
    L_0DB6_032E: call word 0x1462:0x09B4
    L_0DB6_0333: jbe short 0x34b
    L_0DB6_0335: push cs
    L_0DB6_0336: call 0x1bc
    L_0DB6_0339: mov al, byte [bp - 0xd]
    L_0DB6_033C: push ax
    L_0DB6_033D: mov al, byte [bp - 0xe]
    L_0DB6_0340: push ax
    L_0DB6_0341: call word 0x1400:0x0215
    L_0DB6_0346: call word 0x1400:0x01DC
    L_0DB6_034B: mov ax, word [bp + 0xc]
    L_0DB6_034E: mov bx, word [bp + 0xe]
    L_0DB6_0351: mov dx, word [bp + 0x10]
    L_0DB6_0354: mov cx, word [bp - 0xc]
    L_0DB6_0357: mov si, word [bp - 0xa]
    L_0DB6_035A: mov di, word [bp - 8]
    L_0DB6_035D: call word 0x1462:0x09B4
    L_0DB6_0362: ja short 0x2f6
    L_0DB6_0364: mov ax, word [bp - 0xc]
    L_0DB6_0367: mov bx, word [bp - 0xa]
    L_0DB6_036A: mov dx, word [bp - 8]
    L_0DB6_036D: mov cx, word [bp + 6]
    L_0DB6_0370: mov si, word [bp + 8]
    L_0DB6_0373: mov di, word [bp + 0xa]
    L_0DB6_0376: call word 0x1462:0x09B4
    L_0DB6_037B: jbe short 0x380
    L_0DB6_037D: jmp near 0x2f6
    L_0DB6_0380: mov ax, word [bp - 0xc]
    L_0DB6_0383: mov bx, word [bp - 0xa]
    L_0DB6_0386: mov dx, word [bp - 8]
    L_0DB6_0389: mov word [bp - 6], ax
    L_0DB6_038C: mov word [bp - 4], bx
    L_0DB6_038F: mov word [bp - 2], dx
    L_0DB6_0392: mov ax, word [bp - 6]
    L_0DB6_0395: mov bx, word [bp - 4]
    L_0DB6_0398: mov dx, word [bp - 2]
    L_0DB6_039B: mov sp, bp
    L_0DB6_039D: pop bp
    L_0DB6_039E: retf 0xc

Proc_0DB6_03A1:
    L_0DB6_03A1: push bp
    L_0DB6_03A2: mov bp, sp
    L_0DB6_03A4: mov ax, 0x18
    L_0DB6_03A7: call word 0x1462:0x0244
    L_0DB6_03AC: sub sp, 0x18
    L_0DB6_03AF: mov al, 0x11
    L_0DB6_03B1: push ax
    L_0DB6_03B2: lea di, [bp - 0x18]
    L_0DB6_03B5: push ss
    L_0DB6_03B6: push di
    L_0DB6_03B7: call word 0x13F2:0x000B
    L_0DB6_03BC: mov al, byte [bp - 0x18]
    L_0DB6_03BF: and al, 0x1f
    L_0DB6_03C1: xor ah, ah
    L_0DB6_03C3: mov word [bp - 4], ax
    L_0DB6_03C6: cmp word [bp - 4], 0x10
    L_0DB6_03CA: jl short 0x3d0
    L_0DB6_03CC: mov al, 0
    L_0DB6_03CE: jmp short 0x3d2
    L_0DB6_03D0: mov al, 1
    L_0DB6_03D2: mov byte [bp - 1], al
    L_0DB6_03D5: mov al, byte [bp - 1]
    L_0DB6_03D8: mov sp, bp
    L_0DB6_03DA: pop bp
    L_0DB6_03DB: retf

Proc_0DB6_03DC:
    L_0DB6_03DC: push bp
    L_0DB6_03DD: mov bp, sp
    L_0DB6_03DF: mov ax, 2
    L_0DB6_03E2: call word 0x1462:0x0244
    L_0DB6_03E7: sub sp, 2
    L_0DB6_03EA: mov ax, word [bp + 6]
    L_0DB6_03ED: dec ax
    L_0DB6_03EE: mov cx, 0x50
    L_0DB6_03F1: imul cx
    L_0DB6_03F3: add ax, word [bp + 8]
    L_0DB6_03F6: mov word [bp - 2], ax
    L_0DB6_03F9: mov ax, word [bp - 2]
    L_0DB6_03FC: mov sp, bp
    L_0DB6_03FE: pop bp
    L_0DB6_03FF: retf 4

Proc_0DB6_0402:
    L_0DB6_0402: push bp
    L_0DB6_0403: mov bp, sp
    L_0DB6_0405: xor ax, ax
    L_0DB6_0407: call word 0x1462:0x0244
    L_0DB6_040C: push cs
    L_0DB6_040D: call 0x3a1
    L_0DB6_0410: or al, al
    L_0DB6_0412: je short 0x434
    L_0DB6_0414: mov al, byte [bp + 8]
    L_0DB6_0417: xor ah, ah
    L_0DB6_0419: push ax
    L_0DB6_041A: mov al, byte [bp + 6]
    L_0DB6_041D: xor ah, ah
    L_0DB6_041F: push ax
    L_0DB6_0420: push cs
    L_0DB6_0421: call 0x3dc
    L_0DB6_0424: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0426: shl di, 1
    L_0DB6_0428: mov si, 0xb800
    L_0DB6_042B: mov es, si
    L_0DB6_042D: mov byte [es:di - 1], 7
    L_0DB6_0432: jmp short 0x452
    L_0DB6_0434: mov al, byte [bp + 8]
    L_0DB6_0437: xor ah, ah
    L_0DB6_0439: push ax
    L_0DB6_043A: mov al, byte [bp + 6]
    L_0DB6_043D: xor ah, ah
    L_0DB6_043F: push ax
    L_0DB6_0440: push cs
    L_0DB6_0441: call 0x3dc
    L_0DB6_0444: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0446: shl di, 1
    L_0DB6_0448: mov si, 0xb000
    L_0DB6_044B: mov es, si
    L_0DB6_044D: mov byte [es:di - 1], 0
    L_0DB6_0452: mov sp, bp
    L_0DB6_0454: pop bp
    L_0DB6_0455: retf 4

Proc_0DB6_0458:
    L_0DB6_0458: push bp
    L_0DB6_0459: mov bp, sp
    L_0DB6_045B: mov ax, 0x100
    L_0DB6_045E: call word 0x1462:0x0244
    L_0DB6_0463: sub sp, 0x100
    L_0DB6_0467: les di, [bp + 6]
    L_0DB6_046A: push es
    L_0DB6_046B: push di
    L_0DB6_046C: lea di, [bp - 0x100]
    L_0DB6_0470: push ss
    L_0DB6_0471: push di
    L_0DB6_0472: mov ax, 0xff
    L_0DB6_0475: push ax
    L_0DB6_0476: call word 0x1462:0x0343
    L_0DB6_047B: mov al, byte [bp + 0xc]
    L_0DB6_047E: push ax
    L_0DB6_047F: mov al, byte [bp + 0xa]
    L_0DB6_0482: push ax
    L_0DB6_0483: call word 0x1400:0x0215
    L_0DB6_0488: mov di, 0x49fe
    L_0DB6_048B: push ds
    L_0DB6_048C: push di
    L_0DB6_048D: lea di, [bp - 0x100]
    L_0DB6_0491: push ss
    L_0DB6_0492: push di
    L_0DB6_0493: xor ax, ax
    L_0DB6_0495: push ax
    L_0DB6_0496: call word 0x1462:0x1862
    L_0DB6_049B: call word 0x1462:0x17B9
    L_0DB6_04A0: call word 0x1462:0x020E
    L_0DB6_04A5: mov sp, bp
    L_0DB6_04A7: pop bp
    L_0DB6_04A8: retf 8

Proc_0DB6_04AB:
    L_0DB6_04AB: push bp
    L_0DB6_04AC: mov bp, sp
    L_0DB6_04AE: mov ax, 0x102
    L_0DB6_04B1: call word 0x1462:0x0244
    L_0DB6_04B6: sub sp, 0x102
    L_0DB6_04BA: mov al, byte [bp + 0xc]
    L_0DB6_04BD: push ax
    L_0DB6_04BE: mov al, byte [bp + 0xa]
    L_0DB6_04C1: push ax
    L_0DB6_04C2: lea di, [bp - 0x102]
    L_0DB6_04C6: push ss
    L_0DB6_04C7: push di
    L_0DB6_04C8: mov al, byte [0x48e8]
    L_0DB6_04CB: xor ah, ah
    L_0DB6_04CD: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_04CF: shl di, 1
    L_0DB6_04D1: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_04D3: shl di, 1
    L_0DB6_04D5: db 0x03, 0xFE ; add di, si
    L_0DB6_04D7: mov al, byte [di + 0x178]
    L_0DB6_04DB: push ax
    L_0DB6_04DC: call word 0x1462:0x0459
    L_0DB6_04E1: push cs
    L_0DB6_04E2: call 0x458
    L_0DB6_04E5: mov al, byte [bp + 8]
    L_0DB6_04E8: push ax
    L_0DB6_04E9: mov al, byte [bp + 0xa]
    L_0DB6_04EC: push ax
    L_0DB6_04ED: lea di, [bp - 0x102]
    L_0DB6_04F1: push ss
    L_0DB6_04F2: push di
    L_0DB6_04F3: mov al, byte [0x48e8]
    L_0DB6_04F6: xor ah, ah
    L_0DB6_04F8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_04FA: shl di, 1
    L_0DB6_04FC: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_04FE: shl di, 1
    L_0DB6_0500: db 0x03, 0xFE ; add di, si
    L_0DB6_0502: mov al, byte [di + 0x179]
    L_0DB6_0506: push ax
    L_0DB6_0507: call word 0x1462:0x0459
    L_0DB6_050C: push cs
    L_0DB6_050D: call 0x458
    L_0DB6_0510: mov al, byte [bp + 8]
    L_0DB6_0513: push ax
    L_0DB6_0514: mov al, byte [bp + 6]
    L_0DB6_0517: push ax
    L_0DB6_0518: lea di, [bp - 0x102]
    L_0DB6_051C: push ss
    L_0DB6_051D: push di
    L_0DB6_051E: mov al, byte [0x48e8]
    L_0DB6_0521: xor ah, ah
    L_0DB6_0523: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0525: shl di, 1
    L_0DB6_0527: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_0529: shl di, 1
    L_0DB6_052B: db 0x03, 0xFE ; add di, si
    L_0DB6_052D: mov al, byte [di + 0x17a]
    L_0DB6_0531: push ax
    L_0DB6_0532: call word 0x1462:0x0459
    L_0DB6_0537: push cs
    L_0DB6_0538: call 0x458
    L_0DB6_053B: mov al, byte [bp + 0xc]
    L_0DB6_053E: push ax
    L_0DB6_053F: mov al, byte [bp + 6]
    L_0DB6_0542: push ax
    L_0DB6_0543: lea di, [bp - 0x102]
    L_0DB6_0547: push ss
    L_0DB6_0548: push di
    L_0DB6_0549: mov al, byte [0x48e8]
    L_0DB6_054C: xor ah, ah
    L_0DB6_054E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0550: shl di, 1
    L_0DB6_0552: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_0554: shl di, 1
    L_0DB6_0556: db 0x03, 0xFE ; add di, si
    L_0DB6_0558: mov al, byte [di + 0x17b]
    L_0DB6_055C: push ax
    L_0DB6_055D: call word 0x1462:0x0459
    L_0DB6_0562: push cs
    L_0DB6_0563: call 0x458
    L_0DB6_0566: mov al, byte [bp + 8]
    L_0DB6_0569: xor ah, ah
    L_0DB6_056B: dec ax
    L_0DB6_056C: mov byte [bp - 2], al
    L_0DB6_056F: mov al, byte [bp + 0xc]
    L_0DB6_0572: xor ah, ah
    L_0DB6_0574: inc ax
    L_0DB6_0575: cmp al, byte [bp - 2]
    L_0DB6_0578: ja short 0x5e0
    L_0DB6_057A: mov byte [bp - 1], al
    L_0DB6_057D: jmp short 0x582
    L_0DB6_057F: inc byte [bp - 1]
    L_0DB6_0582: mov al, byte [bp - 1]
    L_0DB6_0585: push ax
    L_0DB6_0586: mov al, byte [bp + 0xa]
    L_0DB6_0589: push ax
    L_0DB6_058A: lea di, [bp - 0x102]
    L_0DB6_058E: push ss
    L_0DB6_058F: push di
    L_0DB6_0590: mov al, byte [0x48e8]
    L_0DB6_0593: xor ah, ah
    L_0DB6_0595: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0597: shl di, 1
    L_0DB6_0599: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_059B: shl di, 1
    L_0DB6_059D: db 0x03, 0xFE ; add di, si
    L_0DB6_059F: mov al, byte [di + 0x17c]
    L_0DB6_05A3: push ax
    L_0DB6_05A4: call word 0x1462:0x0459
    L_0DB6_05A9: push cs
    L_0DB6_05AA: call 0x458
    L_0DB6_05AD: mov al, byte [bp - 1]
    L_0DB6_05B0: push ax
    L_0DB6_05B1: mov al, byte [bp + 6]
    L_0DB6_05B4: push ax
    L_0DB6_05B5: lea di, [bp - 0x102]
    L_0DB6_05B9: push ss
    L_0DB6_05BA: push di
    L_0DB6_05BB: mov al, byte [0x48e8]
    L_0DB6_05BE: xor ah, ah
    L_0DB6_05C0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_05C2: shl di, 1
    L_0DB6_05C4: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_05C6: shl di, 1
    L_0DB6_05C8: db 0x03, 0xFE ; add di, si
    L_0DB6_05CA: mov al, byte [di + 0x17c]
    L_0DB6_05CE: push ax
    L_0DB6_05CF: call word 0x1462:0x0459
    L_0DB6_05D4: push cs
    L_0DB6_05D5: call 0x458
    L_0DB6_05D8: mov al, byte [bp - 1]
    L_0DB6_05DB: cmp al, byte [bp - 2]
    L_0DB6_05DE: jne short 0x57f
    L_0DB6_05E0: mov al, byte [bp + 6]
    L_0DB6_05E3: xor ah, ah
    L_0DB6_05E5: dec ax
    L_0DB6_05E6: mov byte [bp - 2], al
    L_0DB6_05E9: mov al, byte [bp + 0xa]
    L_0DB6_05EC: xor ah, ah
    L_0DB6_05EE: inc ax
    L_0DB6_05EF: cmp al, byte [bp - 2]
    L_0DB6_05F2: ja short 0x65a
    L_0DB6_05F4: mov byte [bp - 1], al
    L_0DB6_05F7: jmp short 0x5fc
    L_0DB6_05F9: inc byte [bp - 1]
    L_0DB6_05FC: mov al, byte [bp + 0xc]
    L_0DB6_05FF: push ax
    L_0DB6_0600: mov al, byte [bp - 1]
    L_0DB6_0603: push ax
    L_0DB6_0604: lea di, [bp - 0x102]
    L_0DB6_0608: push ss
    L_0DB6_0609: push di
    L_0DB6_060A: mov al, byte [0x48e8]
    L_0DB6_060D: xor ah, ah
    L_0DB6_060F: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0611: shl di, 1
    L_0DB6_0613: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_0615: shl di, 1
    L_0DB6_0617: db 0x03, 0xFE ; add di, si
    L_0DB6_0619: mov al, byte [di + 0x17d]
    L_0DB6_061D: push ax
    L_0DB6_061E: call word 0x1462:0x0459
    L_0DB6_0623: push cs
    L_0DB6_0624: call 0x458
    L_0DB6_0627: mov al, byte [bp + 8]
    L_0DB6_062A: push ax
    L_0DB6_062B: mov al, byte [bp - 1]
    L_0DB6_062E: push ax
    L_0DB6_062F: lea di, [bp - 0x102]
    L_0DB6_0633: push ss
    L_0DB6_0634: push di
    L_0DB6_0635: mov al, byte [0x48e8]
    L_0DB6_0638: xor ah, ah
    L_0DB6_063A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_063C: shl di, 1
    L_0DB6_063E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_0640: shl di, 1
    L_0DB6_0642: db 0x03, 0xFE ; add di, si
    L_0DB6_0644: mov al, byte [di + 0x17d]
    L_0DB6_0648: push ax
    L_0DB6_0649: call word 0x1462:0x0459
    L_0DB6_064E: push cs
    L_0DB6_064F: call 0x458
    L_0DB6_0652: mov al, byte [bp - 1]
    L_0DB6_0655: cmp al, byte [bp - 2]
    L_0DB6_0658: jne short 0x5f9
    L_0DB6_065A: mov sp, bp
    L_0DB6_065C: pop bp
    L_0DB6_065D: retf 8
    D_0DB6_0660: db 0x01, 0x20 ; . 

Proc_0DB6_0662:
    L_0DB6_0662: push bp
    L_0DB6_0663: mov bp, sp
    L_0DB6_0665: mov ax, 0x206
    L_0DB6_0668: call word 0x1462:0x0244
    L_0DB6_066D: sub sp, 0x206
    L_0DB6_0671: les di, [bp + 6]
    L_0DB6_0674: push es
    L_0DB6_0675: push di
    L_0DB6_0676: lea di, [bp - 0x100]
    L_0DB6_067A: push ss
    L_0DB6_067B: push di
    L_0DB6_067C: mov ax, 0xff
    L_0DB6_067F: push ax
    L_0DB6_0680: call word 0x1462:0x0343
    L_0DB6_0685: mov al, 1
    L_0DB6_0687: push ax
    L_0DB6_0688: mov al, 2
    L_0DB6_068A: push ax
    L_0DB6_068B: mov al, 0x50
    L_0DB6_068D: push ax
    L_0DB6_068E: mov al, 0x19
    L_0DB6_0690: push ax
    L_0DB6_0691: call word 0x1400:0x0182
    L_0DB6_0696: mov al, byte [bp + 0x10]
    L_0DB6_0699: xor ah, ah
    L_0DB6_069B: db 0x99 ; cdq
    L_0DB6_069C: mov cx, 4
    L_0DB6_069F: idiv cx
    L_0DB6_06A1: mov word [bp - 0x106], ax
    L_0DB6_06A5: cmp byte [0x4699], 0
    L_0DB6_06AA: je short 0x6b9
    L_0DB6_06AC: mov ax, word [bp - 0x106]
    L_0DB6_06B0: inc ax
    L_0DB6_06B1: push ax
    L_0DB6_06B2: call word 0x1400:0x0259
    L_0DB6_06B7: jmp short 0x6c2
    L_0DB6_06B9: mov al, byte [0x48e5]
    L_0DB6_06BC: push ax
    L_0DB6_06BD: call word 0x1400:0x0259
    L_0DB6_06C2: cmp byte [0x4699], 0
    L_0DB6_06C7: je short 0x6d5
    L_0DB6_06C9: mov al, byte [bp - 0x106]
    L_0DB6_06CD: push ax
    L_0DB6_06CE: call word 0x1400:0x0273
    L_0DB6_06D3: jmp short 0x6de
    L_0DB6_06D5: mov al, byte [0x48e6]
    L_0DB6_06D8: push ax
    L_0DB6_06D9: call word 0x1400:0x0273
    L_0DB6_06DE: mov al, byte [bp + 0x10]
    L_0DB6_06E1: push ax
    L_0DB6_06E2: mov al, byte [bp + 0xe]
    L_0DB6_06E5: push ax
    L_0DB6_06E6: mov al, byte [bp + 0xc]
    L_0DB6_06E9: push ax
    L_0DB6_06EA: mov al, byte [bp + 0xa]
    L_0DB6_06ED: push ax
    L_0DB6_06EE: push cs
    L_0DB6_06EF: call 0x4ab
    L_0DB6_06F2: cmp byte [bp + 0xc], 0x4f
    L_0DB6_06F6: jb short 0x6fb
    L_0DB6_06F8: jmp near 0x7a8
    L_0DB6_06FB: cmp byte [bp + 0xa], 0x18
    L_0DB6_06FF: jb short 0x704
    L_0DB6_0701: jmp near 0x7a8
    L_0DB6_0704: mov al, byte [bp + 0xa]
    L_0DB6_0707: xor ah, ah
    L_0DB6_0709: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_070C: mov word [bp - 0x104], ax
    L_0DB6_0710: mov al, byte [bp + 0xc]
    L_0DB6_0713: xor ah, ah
    L_0DB6_0715: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_0718: mov word [bp - 0x108], ax
    L_0DB6_071C: mov al, byte [bp + 0x10]
    L_0DB6_071F: xor ah, ah
    L_0DB6_0721: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_0724: cmp ax, word [bp - 0x108]
    L_0DB6_0728: ja short 0x74c
    L_0DB6_072A: mov word [bp - 0x102], ax
    L_0DB6_072E: jmp short 0x734
    L_0DB6_0730: inc word [bp - 0x102]
    L_0DB6_0734: mov al, byte [bp - 0x102]
    L_0DB6_0738: push ax
    L_0DB6_0739: mov al, byte [bp - 0x104]
    L_0DB6_073D: push ax
    L_0DB6_073E: push cs
    L_0DB6_073F: call 0x402
    L_0DB6_0742: mov ax, word [bp - 0x102]
    L_0DB6_0746: cmp ax, word [bp - 0x108]
    L_0DB6_074A: jne short 0x730
    L_0DB6_074C: mov al, byte [bp + 0xc]
    L_0DB6_074F: xor ah, ah
    L_0DB6_0751: inc ax
    L_0DB6_0752: mov word [bp - 0x102], ax
    L_0DB6_0756: mov al, byte [bp + 0xa]
    L_0DB6_0759: xor ah, ah
    L_0DB6_075B: inc ax
    L_0DB6_075C: mov word [bp - 0x108], ax
    L_0DB6_0760: mov al, byte [bp + 0xe]
    L_0DB6_0763: xor ah, ah
    L_0DB6_0765: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_0768: cmp ax, word [bp - 0x108]
    L_0DB6_076C: ja short 0x79f
    L_0DB6_076E: mov word [bp - 0x104], ax
    L_0DB6_0772: jmp short 0x778
    L_0DB6_0774: inc word [bp - 0x104]
    L_0DB6_0778: mov al, byte [bp - 0x102]
    L_0DB6_077C: push ax
    L_0DB6_077D: mov al, byte [bp - 0x104]
    L_0DB6_0781: push ax
    L_0DB6_0782: push cs
    L_0DB6_0783: call 0x402
    L_0DB6_0786: mov ax, word [bp - 0x102]
    L_0DB6_078A: inc ax
    L_0DB6_078B: push ax
    L_0DB6_078C: mov al, byte [bp - 0x104]
    L_0DB6_0790: push ax
    L_0DB6_0791: push cs
    L_0DB6_0792: call 0x402
    L_0DB6_0795: mov ax, word [bp - 0x104]
    L_0DB6_0799: cmp ax, word [bp - 0x108]
    L_0DB6_079D: jne short 0x774
    L_0DB6_079F: mov ax, 0x32
    L_0DB6_07A2: push ax
    L_0DB6_07A3: call word 0x1400:0x029E
    L_0DB6_07A8: mov al, byte [0x48e7]
    L_0DB6_07AB: push ax
    L_0DB6_07AC: call word 0x1400:0x0259
    L_0DB6_07B1: cmp byte [bp - 0x100], 0
    L_0DB6_07B6: je short 0x7ec
    L_0DB6_07B8: lea di, [bp - 0x206]
    L_0DB6_07BC: push ss
    L_0DB6_07BD: push di
    L_0DB6_07BE: mov di, 0x660
    L_0DB6_07C1: push cs
    L_0DB6_07C2: push di
    L_0DB6_07C3: call word 0x1462:0x0329
    L_0DB6_07C8: lea di, [bp - 0x100]
    L_0DB6_07CC: push ss
    L_0DB6_07CD: push di
    L_0DB6_07CE: call word 0x1462:0x03B6
    L_0DB6_07D3: mov di, 0x660
    L_0DB6_07D6: push cs
    L_0DB6_07D7: push di
    L_0DB6_07D8: call word 0x1462:0x03B6
    L_0DB6_07DD: lea di, [bp - 0x100]
    L_0DB6_07E1: push ss
    L_0DB6_07E2: push di
    L_0DB6_07E3: mov ax, 0xff
    L_0DB6_07E6: push ax
    L_0DB6_07E7: call word 0x1462:0x0343
    L_0DB6_07EC: mov al, byte [bp - 0x100]
    L_0DB6_07F0: xor ah, ah
    L_0DB6_07F2: db 0x8B, 0xC8 ; mov cx, ax
    L_0DB6_07F4: mov al, byte [bp + 0x10]
    L_0DB6_07F7: xor ah, ah
    L_0DB6_07F9: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_07FB: mov al, byte [bp + 0xc]
    L_0DB6_07FE: xor ah, ah
    L_0DB6_0800: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_0802: db 0x2B, 0xC1 ; sub ax, cx
    L_0DB6_0804: db 0x99 ; cdq
    L_0DB6_0805: mov cx, 2
    L_0DB6_0808: idiv cx
    L_0DB6_080A: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_080C: mov al, byte [bp + 0x10]
    L_0DB6_080F: xor ah, ah
    L_0DB6_0811: db 0x03, 0xC2 ; add ax, dx
    L_0DB6_0813: push ax
    L_0DB6_0814: mov al, byte [bp + 0xe]
    L_0DB6_0817: push ax
    L_0DB6_0818: lea di, [bp - 0x100]
    L_0DB6_081C: push ss
    L_0DB6_081D: push di
    L_0DB6_081E: push cs
    L_0DB6_081F: call 0x458
    L_0DB6_0822: mov al, byte [bp + 0x10]
    L_0DB6_0825: xor ah, ah
    L_0DB6_0827: inc ax
    L_0DB6_0828: push ax
    L_0DB6_0829: mov al, byte [bp + 0xe]
    L_0DB6_082C: xor ah, ah
    L_0DB6_082E: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_0831: push ax
    L_0DB6_0832: mov al, byte [bp + 0xc]
    L_0DB6_0835: xor ah, ah
    L_0DB6_0837: dec ax
    L_0DB6_0838: push ax
    L_0DB6_0839: mov al, byte [bp + 0xa]
    L_0DB6_083C: push ax
    L_0DB6_083D: call word 0x1400:0x0182
    L_0DB6_0842: call word 0x1400:0x01C2
    L_0DB6_0847: mov sp, bp
    L_0DB6_0849: pop bp
    L_0DB6_084A: retf 0xc

Proc_0DB6_084D:
    L_0DB6_084D: push bp
    L_0DB6_084E: mov bp, sp
    L_0DB6_0850: xor ax, ax
    L_0DB6_0852: call word 0x1462:0x0244
    L_0DB6_0857: mov ax, word [0x48f4]
    L_0DB6_085A: les di, [bp + 0xe]
    L_0DB6_085D: mov word [es:di], ax
    L_0DB6_0860: mov ax, word [0x48f2]
    L_0DB6_0863: les di, [bp + 0xa]
    L_0DB6_0866: mov word [es:di], ax
    L_0DB6_0869: mov al, byte [0x48f0]
    L_0DB6_086C: xor ah, ah
    L_0DB6_086E: les di, [bp + 6]
    L_0DB6_0871: mov word [es:di], ax
    L_0DB6_0874: mov sp, bp
    L_0DB6_0876: pop bp
    L_0DB6_0877: retf 0xc

Proc_0DB6_087A:
    L_0DB6_087A: push bp
    L_0DB6_087B: mov bp, sp
    L_0DB6_087D: xor ax, ax
    L_0DB6_087F: call word 0x1462:0x0244
    L_0DB6_0884: mov al, byte [bp + 8]
    L_0DB6_0887: xor ah, ah
    L_0DB6_0889: inc ax
    L_0DB6_088A: push ax
    L_0DB6_088B: mov al, byte [bp + 9]
    L_0DB6_088E: xor ah, ah
    L_0DB6_0890: inc ax
    L_0DB6_0891: push ax
    L_0DB6_0892: mov al, byte [bp + 0xa]
    L_0DB6_0895: xor ah, ah
    L_0DB6_0897: inc ax
    L_0DB6_0898: push ax
    L_0DB6_0899: mov al, byte [bp + 0xb]
    L_0DB6_089C: xor ah, ah
    L_0DB6_089E: inc ax
    L_0DB6_089F: push ax
    L_0DB6_08A0: call word 0x1400:0x0182
    L_0DB6_08A5: mov al, byte [bp + 6]
    L_0DB6_08A8: mov byte [0x48f0], al
    L_0DB6_08AB: mov sp, bp
    L_0DB6_08AD: pop bp
    L_0DB6_08AE: retf 6

Proc_0DB6_08B1:
    L_0DB6_08B1: push bp
    L_0DB6_08B2: mov bp, sp
    L_0DB6_08B4: mov ax, 4
    L_0DB6_08B7: call word 0x1462:0x0244
    L_0DB6_08BC: sub sp, 4
    L_0DB6_08BF: mov ax, 0x4c
    L_0DB6_08C2: mov di, word [bp + 4]
    L_0DB6_08C5: sub ax, word [ss:di - 0x11a4]
    L_0DB6_08CA: xor dx, dx
    L_0DB6_08CC: mov cx, 2
    L_0DB6_08CF: div cx
    L_0DB6_08D1: inc ax
    L_0DB6_08D2: mov word [bp - 2], ax
    L_0DB6_08D5: mov ax, word [bp - 2]
    L_0DB6_08D8: mov di, word [bp + 4]
    L_0DB6_08DB: add ax, word [ss:di - 0x11a4]
    L_0DB6_08E0: db 0x05, 0x04, 0x00 ; add ax, 4
    L_0DB6_08E3: mov word [bp - 4], ax
    L_0DB6_08E6: mov al, byte [bp - 2]
    L_0DB6_08E9: push ax
    L_0DB6_08EA: mov al, 0xe
    L_0DB6_08EC: push ax
    L_0DB6_08ED: mov al, byte [bp - 4]
    L_0DB6_08F0: push ax
    L_0DB6_08F1: mov al, 0x12
    L_0DB6_08F3: push ax
    L_0DB6_08F4: mov di, word [bp + 4]
    L_0DB6_08F7: add di, 0xfefe
    L_0DB6_08FB: push ss
    L_0DB6_08FC: push di
    L_0DB6_08FD: push cs
    L_0DB6_08FE: call 0x662
    L_0DB6_0901: mov sp, bp
    L_0DB6_0903: pop bp
    L_0DB6_0904: ret 2
    D_0DB6_0907: db 0x01, 0x20 ; . 

Proc_0DB6_0909:
    L_0DB6_0909: push bp
    L_0DB6_090A: mov bp, sp
    L_0DB6_090C: mov ax, 0x12aa
    L_0DB6_090F: call word 0x1462:0x0244
    L_0DB6_0914: sub sp, 0x12aa
    L_0DB6_0918: les di, [bp + 0xa]
    L_0DB6_091B: push es
    L_0DB6_091C: push di
    L_0DB6_091D: lea di, [bp - 0x102]
    L_0DB6_0921: push ss
    L_0DB6_0922: push di
    L_0DB6_0923: mov ax, 0xff
    L_0DB6_0926: push ax
    L_0DB6_0927: call word 0x1462:0x0343
    L_0DB6_092C: les di, [bp + 6]
    L_0DB6_092F: push es
    L_0DB6_0930: push di
    L_0DB6_0931: lea di, [bp - 0x202]
    L_0DB6_0935: push ss
    L_0DB6_0936: push di
    L_0DB6_0937: mov ax, 0xff
    L_0DB6_093A: push ax
    L_0DB6_093B: call word 0x1462:0x0343
    L_0DB6_0940: call word 0x1400:0x02FA
    L_0DB6_0945: or al, al
    L_0DB6_0947: je short 0x952
    L_0DB6_0949: push cs
    L_0DB6_094A: call 0x1e4
    L_0DB6_094D: mov byte [0x1d0f], al
    L_0DB6_0950: jmp short 0x940
    L_0DB6_0952: lea di, [bp - 0x11a6]
    L_0DB6_0956: push ss
    L_0DB6_0957: push di
    L_0DB6_0958: lea di, [bp - 0x11a8]
    L_0DB6_095C: push ss
    L_0DB6_095D: push di
    L_0DB6_095E: lea di, [bp - 0x11aa]
    L_0DB6_0962: push ss
    L_0DB6_0963: push di
    L_0DB6_0964: push cs
    L_0DB6_0965: call 0x84d
    L_0DB6_0968: push cs
    L_0DB6_0969: call 0x3a1
    L_0DB6_096C: or al, al
    L_0DB6_096E: je short 0x98b
    L_0DB6_0970: mov si, 0xb800
    L_0DB6_0973: mov es, si
    L_0DB6_0975: mov di, 0
    L_0DB6_0978: push es
    L_0DB6_0979: push di
    L_0DB6_097A: lea di, [bp - 0x11a2]
    L_0DB6_097E: push ss
    L_0DB6_097F: push di
    L_0DB6_0980: mov ax, 0xfa0
    L_0DB6_0983: push ax
    L_0DB6_0984: call word 0x1462:0x025D
    L_0DB6_0989: jmp short 0x9a4
    L_0DB6_098B: mov si, 0xb000
    L_0DB6_098E: mov es, si
    L_0DB6_0990: mov di, 0
    L_0DB6_0993: push es
    L_0DB6_0994: push di
    L_0DB6_0995: lea di, [bp - 0x11a2]
    L_0DB6_0999: push ss
    L_0DB6_099A: push di
    L_0DB6_099B: mov ax, 0xfa0
    L_0DB6_099E: push ax
    L_0DB6_099F: call word 0x1462:0x025D
    L_0DB6_09A4: mov word [bp - 0x11a4], 4
    L_0DB6_09AA: push bp
    L_0DB6_09AB: call 0x8b1
    L_0DB6_09AE: mov al, byte [bp - 0x202]
    L_0DB6_09B2: xor ah, ah
    L_0DB6_09B4: mov word [bp - 0x11a4], ax
    L_0DB6_09B8: mov al, byte [bp - 0x102]
    L_0DB6_09BC: xor ah, ah
    L_0DB6_09BE: cmp ax, word [bp - 0x11a4]
    L_0DB6_09C2: jbe short 0x9ce
    L_0DB6_09C4: mov al, byte [bp - 0x102]
    L_0DB6_09C8: xor ah, ah
    L_0DB6_09CA: mov word [bp - 0x11a4], ax
    L_0DB6_09CE: push bp
    L_0DB6_09CF: call 0x8b1
    L_0DB6_09D2: mov di, 0x49fe
    L_0DB6_09D5: push ds
    L_0DB6_09D6: push di
    L_0DB6_09D7: call word 0x1462:0x179A
    L_0DB6_09DC: call word 0x1462:0x020E
    L_0DB6_09E1: mov di, 0x49fe
    L_0DB6_09E4: push ds
    L_0DB6_09E5: push di
    L_0DB6_09E6: lea di, [bp - 0x12aa]
    L_0DB6_09EA: push ss
    L_0DB6_09EB: push di
    L_0DB6_09EC: mov di, 0x907
    L_0DB6_09EF: push cs
    L_0DB6_09F0: push di
    L_0DB6_09F1: call word 0x1462:0x0329
    L_0DB6_09F6: lea di, [bp - 0x202]
    L_0DB6_09FA: push ss
    L_0DB6_09FB: push di
    L_0DB6_09FC: call word 0x1462:0x03B6
    L_0DB6_0A01: xor ax, ax
    L_0DB6_0A03: push ax
    L_0DB6_0A04: call word 0x1462:0x1862
    L_0DB6_0A09: call word 0x1462:0x17B9
    L_0DB6_0A0E: call word 0x1462:0x020E
    L_0DB6_0A13: push cs
    L_0DB6_0A14: call 0x1e4
    L_0DB6_0A17: mov byte [0x1d0f], al
    L_0DB6_0A1A: push cs
    L_0DB6_0A1B: call 0x3a1
    L_0DB6_0A1E: or al, al
    L_0DB6_0A20: je short 0xa3d
    L_0DB6_0A22: lea di, [bp - 0x11a2]
    L_0DB6_0A26: push ss
    L_0DB6_0A27: push di
    L_0DB6_0A28: mov si, 0xb800
    L_0DB6_0A2B: mov es, si
    L_0DB6_0A2D: mov di, 0
    L_0DB6_0A30: push es
    L_0DB6_0A31: push di
    L_0DB6_0A32: mov ax, 0xfa0
    L_0DB6_0A35: push ax
    L_0DB6_0A36: call word 0x1462:0x025D
    L_0DB6_0A3B: jmp short 0xa56
    L_0DB6_0A3D: lea di, [bp - 0x11a2]
    L_0DB6_0A41: push ss
    L_0DB6_0A42: push di
    L_0DB6_0A43: mov si, 0xb000
    L_0DB6_0A46: mov es, si
    L_0DB6_0A48: mov di, 0
    L_0DB6_0A4B: push es
    L_0DB6_0A4C: push di
    L_0DB6_0A4D: mov ax, 0xfa0
    L_0DB6_0A50: push ax
    L_0DB6_0A51: call word 0x1462:0x025D
    L_0DB6_0A56: mov word [bp - 0x11a4], 4
    L_0DB6_0A5C: push bp
    L_0DB6_0A5D: call 0x8b1
    L_0DB6_0A60: push cs
    L_0DB6_0A61: call 0x3a1
    L_0DB6_0A64: or al, al
    L_0DB6_0A66: je short 0xa83
    L_0DB6_0A68: lea di, [bp - 0x11a2]
    L_0DB6_0A6C: push ss
    L_0DB6_0A6D: push di
    L_0DB6_0A6E: mov si, 0xb800
    L_0DB6_0A71: mov es, si
    L_0DB6_0A73: mov di, 0
    L_0DB6_0A76: push es
    L_0DB6_0A77: push di
    L_0DB6_0A78: mov ax, 0xfa0
    L_0DB6_0A7B: push ax
    L_0DB6_0A7C: call word 0x1462:0x025D
    L_0DB6_0A81: jmp short 0xa9c
    L_0DB6_0A83: lea di, [bp - 0x11a2]
    L_0DB6_0A87: push ss
    L_0DB6_0A88: push di
    L_0DB6_0A89: mov si, 0xb000
    L_0DB6_0A8C: mov es, si
    L_0DB6_0A8E: mov di, 0
    L_0DB6_0A91: push es
    L_0DB6_0A92: push di
    L_0DB6_0A93: mov ax, 0xfa0
    L_0DB6_0A96: push ax
    L_0DB6_0A97: call word 0x1462:0x025D
    L_0DB6_0A9C: push word [bp - 0x11a6]
    L_0DB6_0AA0: push word [bp - 0x11a8]
    L_0DB6_0AA4: push word [bp - 0x11aa]
    L_0DB6_0AA8: push cs
    L_0DB6_0AA9: call 0x87a
    L_0DB6_0AAC: mov al, byte [0x1d0f]
    L_0DB6_0AAF: mov byte [bp - 1], al
    L_0DB6_0AB2: mov ax, 0x3e8
    L_0DB6_0AB5: push ax
    L_0DB6_0AB6: call word 0x1400:0x02C6
    L_0DB6_0ABB: mov ax, 2
    L_0DB6_0ABE: push ax
    L_0DB6_0ABF: call word 0x1400:0x029E
    L_0DB6_0AC4: call word 0x1400:0x02F3
    L_0DB6_0AC9: mov al, byte [bp - 1]
    L_0DB6_0ACC: mov sp, bp
    L_0DB6_0ACE: pop bp
    L_0DB6_0ACF: retf 8
    D_0DB6_0AD2: db 0x02, 0xEC, 0x20, 0x02, 0xEF, 0x20, 0x02, 0xA5, 0xA9, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x1E ; .. .. ..........
    D_0DB6_0AE2: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_0AF2: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x20, 0x83, 0xE0, 0xAE, 0xA1, 0xAB ; .......... .....
    D_0DB6_0B02: db 0x08, 0x20, 0x83, 0xE0, 0xAE, 0xA1, 0xAB, 0xA5, 0xA9, 0x04, 0x20, 0xAC, 0xAB, 0xAD, 0x05, 0x20 ; . ........ .... 
    D_0DB6_0B12: db 0xAC, 0xAB, 0xE0, 0xA4, 0x05, 0x20, 0xE2, 0xE0, 0xAB, 0xAD, 0x01, 0x45 ; ..... .....E

Proc_0DB6_0B1E:
    L_0DB6_0B1E: push bp
    L_0DB6_0B1F: mov bp, sp
    L_0DB6_0B21: mov ax, 0x242
    L_0DB6_0B24: call word 0x1462:0x0244
    L_0DB6_0B29: sub sp, 0x242
    L_0DB6_0B2D: mov ax, word [bp + 8]
    L_0DB6_0B30: mov bx, word [bp + 0xa]
    L_0DB6_0B33: mov dx, word [bp + 0xc]
    L_0DB6_0B36: xor cx, cx
    L_0DB6_0B38: xor si, si
    L_0DB6_0B3A: xor di, di
    L_0DB6_0B3C: call word 0x1462:0x09B4
    L_0DB6_0B41: jb short 0xb47
    L_0DB6_0B43: mov al, 0
    L_0DB6_0B45: jmp short 0xb49
    L_0DB6_0B47: mov al, 1
    L_0DB6_0B49: mov byte [bp - 0x41], al
    L_0DB6_0B4C: mov ax, word [bp + 8]
    L_0DB6_0B4F: mov bx, word [bp + 0xa]
    L_0DB6_0B52: mov dx, word [bp + 0xc]
    L_0DB6_0B55: and dh, 0x7f
    L_0DB6_0B58: mov word [bp - 6], ax
    L_0DB6_0B5B: mov word [bp - 4], bx
    L_0DB6_0B5E: mov word [bp - 2], dx
    L_0DB6_0B61: push word [bp - 2]
    L_0DB6_0B64: push word [bp - 4]
    L_0DB6_0B67: push word [bp - 6]
    L_0DB6_0B6A: mov ax, 6
    L_0DB6_0B6D: push ax
    L_0DB6_0B6E: xor ax, ax
    L_0DB6_0B70: push ax
    L_0DB6_0B71: lea di, [bp - 0x1e]
    L_0DB6_0B74: push ss
    L_0DB6_0B75: push di
    L_0DB6_0B76: mov ax, 0x14
    L_0DB6_0B79: push ax
    L_0DB6_0B7A: call word 0x1462:0x13B8
    L_0DB6_0B7F: cmp byte [bp + 6], 0
    L_0DB6_0B83: jne short 0xb88
    L_0DB6_0B85: jmp near 0xc6b
    L_0DB6_0B88: mov al, byte [bp - 0x1e]
    L_0DB6_0B8B: mov byte [bp - 0x35], al
    L_0DB6_0B8E: mov al, byte [bp - 0x35]
    L_0DB6_0B91: xor ah, ah
    L_0DB6_0B93: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0B95: mov al, byte [bp + di - 0x1e]
    L_0DB6_0B98: mov byte [bp - 7], al
    L_0DB6_0B9B: cmp byte [bp - 0x35], 1
    L_0DB6_0B9F: jbe short 0xbb1
    L_0DB6_0BA1: mov al, byte [bp - 0x35]
    L_0DB6_0BA4: xor ah, ah
    L_0DB6_0BA6: dec ax
    L_0DB6_0BA7: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0BA9: mov al, byte [bp + di - 0x1e]
    L_0DB6_0BAC: mov byte [bp - 8], al
    L_0DB6_0BAF: jmp short 0xbb5
    L_0DB6_0BB1: mov byte [bp - 8], 0x30
    L_0DB6_0BB5: mov al, byte [bp - 7]
    L_0DB6_0BB8: cmp al, 0x31
    L_0DB6_0BBA: jne short 0xbd1
    L_0DB6_0BBC: mov di, 0xad2
    L_0DB6_0BBF: push cs
    L_0DB6_0BC0: push di
    L_0DB6_0BC1: lea di, [bp - 0x34]
    L_0DB6_0BC4: push ss
    L_0DB6_0BC5: push di
    L_0DB6_0BC6: mov ax, 0x14
    L_0DB6_0BC9: push ax
    L_0DB6_0BCA: call word 0x1462:0x0343
    L_0DB6_0BCF: jmp short 0xc2e
    L_0DB6_0BD1: cmp al, 0x32
    L_0DB6_0BD3: je short 0xbdd
    L_0DB6_0BD5: cmp al, 0x33
    L_0DB6_0BD7: je short 0xbdd
    L_0DB6_0BD9: cmp al, 0x34
    L_0DB6_0BDB: jne short 0xbf2
    L_0DB6_0BDD: mov di, 0xad5
    L_0DB6_0BE0: push cs
    L_0DB6_0BE1: push di
    L_0DB6_0BE2: lea di, [bp - 0x34]
    L_0DB6_0BE5: push ss
    L_0DB6_0BE6: push di
    L_0DB6_0BE7: mov ax, 0x14
    L_0DB6_0BEA: push ax
    L_0DB6_0BEB: call word 0x1462:0x0343
    L_0DB6_0BF0: jmp short 0xc2e
    L_0DB6_0BF2: mov di, 0xad8
    L_0DB6_0BF5: push cs
    L_0DB6_0BF6: push di
    L_0DB6_0BF7: lea di, [bp - 0x34]
    L_0DB6_0BFA: push ss
    L_0DB6_0BFB: push di
    L_0DB6_0BFC: mov ax, 0x14
    L_0DB6_0BFF: push ax
    L_0DB6_0C00: call word 0x1462:0x0343
    L_0DB6_0C05: cmp byte [bp - 8], 0x31
    L_0DB6_0C09: jne short 0xc2e
    L_0DB6_0C0B: mov al, byte [bp - 7]
    L_0DB6_0C0E: push ax
    L_0DB6_0C0F: mov di, 0xadb
    L_0DB6_0C12: push cs
    L_0DB6_0C13: push di
    L_0DB6_0C14: call word 0x1462:0x05DE
    L_0DB6_0C19: je short 0xc2e
    L_0DB6_0C1B: mov di, 0xad8
    L_0DB6_0C1E: push cs
    L_0DB6_0C1F: push di
    L_0DB6_0C20: lea di, [bp - 0x34]
    L_0DB6_0C23: push ss
    L_0DB6_0C24: push di
    L_0DB6_0C25: mov ax, 0x14
    L_0DB6_0C28: push ax
    L_0DB6_0C29: call word 0x1462:0x0343
    L_0DB6_0C2E: lea di, [bp - 0x142]
    L_0DB6_0C32: push ss
    L_0DB6_0C33: push di
    L_0DB6_0C34: mov di, 0xafb
    L_0DB6_0C37: push cs
    L_0DB6_0C38: push di
    L_0DB6_0C39: call word 0x1462:0x0329
    L_0DB6_0C3E: lea di, [bp - 0x34]
    L_0DB6_0C41: push ss
    L_0DB6_0C42: push di
    L_0DB6_0C43: call word 0x1462:0x03B6
    L_0DB6_0C48: lea di, [bp - 0x34]
    L_0DB6_0C4B: push ss
    L_0DB6_0C4C: push di
    L_0DB6_0C4D: mov ax, 0x14
    L_0DB6_0C50: push ax
    L_0DB6_0C51: call word 0x1462:0x0343
    L_0DB6_0C56: mov di, 0xb02
    L_0DB6_0C59: push cs
    L_0DB6_0C5A: push di
    L_0DB6_0C5B: lea di, [bp - 0x40]
    L_0DB6_0C5E: push ss
    L_0DB6_0C5F: push di
    L_0DB6_0C60: mov ax, 8
    L_0DB6_0C63: push ax
    L_0DB6_0C64: call word 0x1462:0x0343
    L_0DB6_0C69: jmp short 0xc73
    L_0DB6_0C6B: mov byte [bp - 0x34], 0
    L_0DB6_0C6F: mov byte [bp - 0x40], 0
    L_0DB6_0C73: mov ax, word [bp - 6]
    L_0DB6_0C76: mov bx, word [bp - 4]
    L_0DB6_0C79: mov dx, word [bp - 2]
    L_0DB6_0C7C: mov cx, 0x94
    L_0DB6_0C7F: xor si, si
    L_0DB6_0C81: mov di, 0x7424
    L_0DB6_0C84: call word 0x1462:0x09B4
    L_0DB6_0C89: jae short 0xcc9
    L_0DB6_0C8B: lea di, [bp - 0x142]
    L_0DB6_0C8F: push ss
    L_0DB6_0C90: push di
    L_0DB6_0C91: mov al, byte [bp - 0x41]
    L_0DB6_0C94: db 0x98 ; cwde
    L_0DB6_0C95: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0C97: shl di, 1
    L_0DB6_0C99: add di, 0x18a
    L_0DB6_0C9D: push ds
    L_0DB6_0C9E: push di
    L_0DB6_0C9F: call word 0x1462:0x0329
    L_0DB6_0CA4: lea di, [bp - 0x1e]
    L_0DB6_0CA7: push ss
    L_0DB6_0CA8: push di
    L_0DB6_0CA9: call word 0x1462:0x03B6
    L_0DB6_0CAE: lea di, [bp - 0x34]
    L_0DB6_0CB1: push ss
    L_0DB6_0CB2: push di
    L_0DB6_0CB3: call word 0x1462:0x03B6
    L_0DB6_0CB8: les di, [bp + 0xe]
    L_0DB6_0CBB: push es
    L_0DB6_0CBC: push di
    L_0DB6_0CBD: mov ax, 0xff
    L_0DB6_0CC0: push ax
    L_0DB6_0CC1: call word 0x1462:0x0343
    L_0DB6_0CC6: jmp near 0xf63
    L_0DB6_0CC9: mov ax, word [bp - 6]
    L_0DB6_0CCC: mov bx, word [bp - 4]
    L_0DB6_0CCF: mov dx, word [bp - 2]
    L_0DB6_0CD2: mov cx, 0x9e
    L_0DB6_0CD5: mov si, 0x2800
    L_0DB6_0CD8: mov di, 0x6e6b
    L_0DB6_0CDB: call word 0x1462:0x09B4
    L_0DB6_0CE0: jb short 0xce5
    L_0DB6_0CE2: jmp near 0xd6b
    L_0DB6_0CE5: mov ax, word [bp - 6]
    L_0DB6_0CE8: mov bx, word [bp - 4]
    L_0DB6_0CEB: mov dx, word [bp - 2]
    L_0DB6_0CEE: mov cx, 0x94
    L_0DB6_0CF1: xor si, si
    L_0DB6_0CF3: mov di, 0x7424
    L_0DB6_0CF6: call word 0x1462:0x09AA
    L_0DB6_0CFB: mov word [bp - 6], ax
    L_0DB6_0CFE: mov word [bp - 4], bx
    L_0DB6_0D01: mov word [bp - 2], dx
    L_0DB6_0D04: push word [bp - 2]
    L_0DB6_0D07: push word [bp - 4]
    L_0DB6_0D0A: push word [bp - 6]
    L_0DB6_0D0D: mov ax, 6
    L_0DB6_0D10: push ax
    L_0DB6_0D11: mov ax, 3
    L_0DB6_0D14: push ax
    L_0DB6_0D15: lea di, [bp - 0x1e]
    L_0DB6_0D18: push ss
    L_0DB6_0D19: push di
    L_0DB6_0D1A: mov ax, 0x14
    L_0DB6_0D1D: push ax
    L_0DB6_0D1E: call word 0x1462:0x13B8
    L_0DB6_0D23: lea di, [bp - 0x142]
    L_0DB6_0D27: push ss
    L_0DB6_0D28: push di
    L_0DB6_0D29: mov al, byte [bp - 0x41]
    L_0DB6_0D2C: db 0x98 ; cwde
    L_0DB6_0D2D: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0D2F: shl di, 1
    L_0DB6_0D31: add di, 0x18a
    L_0DB6_0D35: push ds
    L_0DB6_0D36: push di
    L_0DB6_0D37: call word 0x1462:0x0329
    L_0DB6_0D3C: lea di, [bp - 0x1e]
    L_0DB6_0D3F: push ss
    L_0DB6_0D40: push di
    L_0DB6_0D41: call word 0x1462:0x03B6
    L_0DB6_0D46: mov di, 0xb0b
    L_0DB6_0D49: push cs
    L_0DB6_0D4A: push di
    L_0DB6_0D4B: call word 0x1462:0x03B6
    L_0DB6_0D50: lea di, [bp - 0x40]
    L_0DB6_0D53: push ss
    L_0DB6_0D54: push di
    L_0DB6_0D55: call word 0x1462:0x03B6
    L_0DB6_0D5A: les di, [bp + 0xe]
    L_0DB6_0D5D: push es
    L_0DB6_0D5E: push di
    L_0DB6_0D5F: mov ax, 0xff
    L_0DB6_0D62: push ax
    L_0DB6_0D63: call word 0x1462:0x0343
    L_0DB6_0D68: jmp near 0xf63
    L_0DB6_0D6B: mov ax, word [bp - 6]
    L_0DB6_0D6E: mov bx, word [bp - 4]
    L_0DB6_0D71: mov dx, word [bp - 2]
    L_0DB6_0D74: mov cx, 0xa8
    L_0DB6_0D77: mov si, 0xa510
    L_0DB6_0D7A: mov di, 0x68d4
    L_0DB6_0D7D: call word 0x1462:0x09B4
    L_0DB6_0D82: jb short 0xd87
    L_0DB6_0D84: jmp near 0xe0e
    L_0DB6_0D87: mov ax, word [bp - 6]
    L_0DB6_0D8A: mov bx, word [bp - 4]
    L_0DB6_0D8D: mov dx, word [bp - 2]
    L_0DB6_0D90: mov cx, 0x9e
    L_0DB6_0D93: mov si, 0x2800
    L_0DB6_0D96: mov di, 0x6e6b
    L_0DB6_0D99: call word 0x1462:0x09AA
    L_0DB6_0D9E: mov word [bp - 6], ax
    L_0DB6_0DA1: mov word [bp - 4], bx
    L_0DB6_0DA4: mov word [bp - 2], dx
    L_0DB6_0DA7: push word [bp - 2]
    L_0DB6_0DAA: push word [bp - 4]
    L_0DB6_0DAD: push word [bp - 6]
    L_0DB6_0DB0: mov ax, 6
    L_0DB6_0DB3: push ax
    L_0DB6_0DB4: mov ax, 3
    L_0DB6_0DB7: push ax
    L_0DB6_0DB8: lea di, [bp - 0x1e]
    L_0DB6_0DBB: push ss
    L_0DB6_0DBC: push di
    L_0DB6_0DBD: mov ax, 0x14
    L_0DB6_0DC0: push ax
    L_0DB6_0DC1: call word 0x1462:0x13B8
    L_0DB6_0DC6: lea di, [bp - 0x142]
    L_0DB6_0DCA: push ss
    L_0DB6_0DCB: push di
    L_0DB6_0DCC: mov al, byte [bp - 0x41]
    L_0DB6_0DCF: db 0x98 ; cwde
    L_0DB6_0DD0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0DD2: shl di, 1
    L_0DB6_0DD4: add di, 0x18a
    L_0DB6_0DD8: push ds
    L_0DB6_0DD9: push di
    L_0DB6_0DDA: call word 0x1462:0x0329
    L_0DB6_0DDF: lea di, [bp - 0x1e]
    L_0DB6_0DE2: push ss
    L_0DB6_0DE3: push di
    L_0DB6_0DE4: call word 0x1462:0x03B6
    L_0DB6_0DE9: mov di, 0xb10
    L_0DB6_0DEC: push cs
    L_0DB6_0DED: push di
    L_0DB6_0DEE: call word 0x1462:0x03B6
    L_0DB6_0DF3: lea di, [bp - 0x40]
    L_0DB6_0DF6: push ss
    L_0DB6_0DF7: push di
    L_0DB6_0DF8: call word 0x1462:0x03B6
    L_0DB6_0DFD: les di, [bp + 0xe]
    L_0DB6_0E00: push es
    L_0DB6_0E01: push di
    L_0DB6_0E02: mov ax, 0xff
    L_0DB6_0E05: push ax
    L_0DB6_0E06: call word 0x1462:0x0343
    L_0DB6_0E0B: jmp near 0xf63
    L_0DB6_0E0E: mov ax, word [bp - 6]
    L_0DB6_0E11: mov bx, word [bp - 4]
    L_0DB6_0E14: mov dx, word [bp - 2]
    L_0DB6_0E17: mov cx, 0xa0b2
    L_0DB6_0E1A: mov si, 0xa931
    L_0DB6_0E1D: mov di, 0x635f
    L_0DB6_0E20: call word 0x1462:0x09B4
    L_0DB6_0E25: jb short 0xe2a
    L_0DB6_0E27: jmp near 0xeb1
    L_0DB6_0E2A: mov ax, word [bp - 6]
    L_0DB6_0E2D: mov bx, word [bp - 4]
    L_0DB6_0E30: mov dx, word [bp - 2]
    L_0DB6_0E33: mov cx, 0xa8
    L_0DB6_0E36: mov si, 0xa510
    L_0DB6_0E39: mov di, 0x68d4
    L_0DB6_0E3C: call word 0x1462:0x09AA
    L_0DB6_0E41: mov word [bp - 6], ax
    L_0DB6_0E44: mov word [bp - 4], bx
    L_0DB6_0E47: mov word [bp - 2], dx
    L_0DB6_0E4A: push word [bp - 2]
    L_0DB6_0E4D: push word [bp - 4]
    L_0DB6_0E50: push word [bp - 6]
    L_0DB6_0E53: mov ax, 6
    L_0DB6_0E56: push ax
    L_0DB6_0E57: mov ax, 3
    L_0DB6_0E5A: push ax
    L_0DB6_0E5B: lea di, [bp - 0x1e]
    L_0DB6_0E5E: push ss
    L_0DB6_0E5F: push di
    L_0DB6_0E60: mov ax, 0x14
    L_0DB6_0E63: push ax
    L_0DB6_0E64: call word 0x1462:0x13B8
    L_0DB6_0E69: lea di, [bp - 0x142]
    L_0DB6_0E6D: push ss
    L_0DB6_0E6E: push di
    L_0DB6_0E6F: mov al, byte [bp - 0x41]
    L_0DB6_0E72: db 0x98 ; cwde
    L_0DB6_0E73: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0E75: shl di, 1
    L_0DB6_0E77: add di, 0x18a
    L_0DB6_0E7B: push ds
    L_0DB6_0E7C: push di
    L_0DB6_0E7D: call word 0x1462:0x0329
    L_0DB6_0E82: lea di, [bp - 0x1e]
    L_0DB6_0E85: push ss
    L_0DB6_0E86: push di
    L_0DB6_0E87: call word 0x1462:0x03B6
    L_0DB6_0E8C: mov di, 0xb16
    L_0DB6_0E8F: push cs
    L_0DB6_0E90: push di
    L_0DB6_0E91: call word 0x1462:0x03B6
    L_0DB6_0E96: lea di, [bp - 0x40]
    L_0DB6_0E99: push ss
    L_0DB6_0E9A: push di
    L_0DB6_0E9B: call word 0x1462:0x03B6
    L_0DB6_0EA0: les di, [bp + 0xe]
    L_0DB6_0EA3: push es
    L_0DB6_0EA4: push di
    L_0DB6_0EA5: mov ax, 0xff
    L_0DB6_0EA8: push ax
    L_0DB6_0EA9: call word 0x1462:0x0343
    L_0DB6_0EAE: jmp near 0xf63
    L_0DB6_0EB1: push word [bp + 0xc]
    L_0DB6_0EB4: push word [bp + 0xa]
    L_0DB6_0EB7: push word [bp + 8]
    L_0DB6_0EBA: mov ax, 0x11
    L_0DB6_0EBD: push ax
    L_0DB6_0EBE: mov ax, 0xffff
    L_0DB6_0EC1: push ax
    L_0DB6_0EC2: lea di, [bp - 0x1e]
    L_0DB6_0EC5: push ss
    L_0DB6_0EC6: push di
    L_0DB6_0EC7: mov ax, 0x14
    L_0DB6_0ECA: push ax
    L_0DB6_0ECB: call word 0x1462:0x13B8
    L_0DB6_0ED0: mov di, 0xb1c
    L_0DB6_0ED3: push cs
    L_0DB6_0ED4: push di
    L_0DB6_0ED5: lea di, [bp - 0x1e]
    L_0DB6_0ED8: push ss
    L_0DB6_0ED9: push di
    L_0DB6_0EDA: call word 0x1462:0x03E2
    L_0DB6_0EDF: mov byte [bp - 0x36], al
    L_0DB6_0EE2: cmp byte [bp - 0x36], 0xa
    L_0DB6_0EE6: jae short 0xf12
    L_0DB6_0EE8: lea di, [bp - 0x142]
    L_0DB6_0EEC: push ss
    L_0DB6_0EED: push di
    L_0DB6_0EEE: lea di, [bp - 0x1e]
    L_0DB6_0EF1: push ss
    L_0DB6_0EF2: push di
    L_0DB6_0EF3: call word 0x1462:0x0329
    L_0DB6_0EF8: lea di, [bp - 0x40]
    L_0DB6_0EFB: push ss
    L_0DB6_0EFC: push di
    L_0DB6_0EFD: call word 0x1462:0x03B6
    L_0DB6_0F02: les di, [bp + 0xe]
    L_0DB6_0F05: push es
    L_0DB6_0F06: push di
    L_0DB6_0F07: mov ax, 0xff
    L_0DB6_0F0A: push ax
    L_0DB6_0F0B: call word 0x1462:0x0343
    L_0DB6_0F10: jmp short 0xf63
    L_0DB6_0F12: lea di, [bp - 0x142]
    L_0DB6_0F16: push ss
    L_0DB6_0F17: push di
    L_0DB6_0F18: lea di, [bp - 0x1e]
    L_0DB6_0F1B: push ss
    L_0DB6_0F1C: push di
    L_0DB6_0F1D: mov ax, 1
    L_0DB6_0F20: push ax
    L_0DB6_0F21: mov ax, 7
    L_0DB6_0F24: push ax
    L_0DB6_0F25: call word 0x1462:0x0375
    L_0DB6_0F2A: lea di, [bp - 0x242]
    L_0DB6_0F2E: push ss
    L_0DB6_0F2F: push di
    L_0DB6_0F30: lea di, [bp - 0x1e]
    L_0DB6_0F33: push ss
    L_0DB6_0F34: push di
    L_0DB6_0F35: mov al, byte [bp - 0x36]
    L_0DB6_0F38: xor ah, ah
    L_0DB6_0F3A: push ax
    L_0DB6_0F3B: mov al, byte [bp - 0x1e]
    L_0DB6_0F3E: xor ah, ah
    L_0DB6_0F40: push ax
    L_0DB6_0F41: call word 0x1462:0x0375
    L_0DB6_0F46: call word 0x1462:0x03B6
    L_0DB6_0F4B: lea di, [bp - 0x40]
    L_0DB6_0F4E: push ss
    L_0DB6_0F4F: push di
    L_0DB6_0F50: call word 0x1462:0x03B6
    L_0DB6_0F55: les di, [bp + 0xe]
    L_0DB6_0F58: push es
    L_0DB6_0F59: push di
    L_0DB6_0F5A: mov ax, 0xff
    L_0DB6_0F5D: push ax
    L_0DB6_0F5E: call word 0x1462:0x0343
    L_0DB6_0F63: mov sp, bp
    L_0DB6_0F65: pop bp
    L_0DB6_0F66: retf 8

Proc_0DB6_0F69:
    L_0DB6_0F69: push bp
    L_0DB6_0F6A: mov bp, sp
    L_0DB6_0F6C: mov ax, 0x300
    L_0DB6_0F6F: call word 0x1462:0x0244
    L_0DB6_0F74: sub sp, 0x300
    L_0DB6_0F78: les di, [bp + 0xc]
    L_0DB6_0F7B: push es
    L_0DB6_0F7C: push di
    L_0DB6_0F7D: lea di, [bp - 0x100]
    L_0DB6_0F81: push ss
    L_0DB6_0F82: push di
    L_0DB6_0F83: mov ax, 0xff
    L_0DB6_0F86: push ax
    L_0DB6_0F87: call word 0x1462:0x0343
    L_0DB6_0F8C: mov al, 0
    L_0DB6_0F8E: push ax
    L_0DB6_0F8F: call word 0x1400:0x0259
    L_0DB6_0F94: mov al, 0x25
    L_0DB6_0F96: push ax
    L_0DB6_0F97: mov al, byte [bp + 0x10]
    L_0DB6_0F9A: push ax
    L_0DB6_0F9B: lea di, [bp - 0x300]
    L_0DB6_0F9F: push ss
    L_0DB6_0FA0: push di
    L_0DB6_0FA1: lea di, [bp - 0x100]
    L_0DB6_0FA5: push ss
    L_0DB6_0FA6: push di
    L_0DB6_0FA7: call word 0x1462:0x0329
    L_0DB6_0FAC: lea di, [bp - 0x200]
    L_0DB6_0FB0: push ss
    L_0DB6_0FB1: push di
    L_0DB6_0FB2: push word [bp + 0xa]
    L_0DB6_0FB5: push word [bp + 8]
    L_0DB6_0FB8: push word [bp + 6]
    L_0DB6_0FBB: mov al, 1
    L_0DB6_0FBD: push ax
    L_0DB6_0FBE: push cs
    L_0DB6_0FBF: call 0xb1e
    L_0DB6_0FC2: call word 0x1462:0x03B6
    L_0DB6_0FC7: push cs
    L_0DB6_0FC8: call 0x458
    L_0DB6_0FCB: mov sp, bp
    L_0DB6_0FCD: pop bp
    L_0DB6_0FCE: retf 0xc

Proc_0DB6_0FD1:
    L_0DB6_0FD1: push bp
    L_0DB6_0FD2: mov bp, sp
    L_0DB6_0FD4: mov ax, 0xe
    L_0DB6_0FD7: call word 0x1462:0x0244
    L_0DB6_0FDC: sub sp, 0xe
    L_0DB6_0FDF: mov al, byte [0x4695]
    L_0DB6_0FE2: xor ah, ah
    L_0DB6_0FE4: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_0FE6: shl di, 1
    L_0DB6_0FE8: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_0FEA: shl di, 1
    L_0DB6_0FEC: db 0x03, 0xFE ; add di, si
    L_0DB6_0FEE: mov ax, word [di + 0x44d4]
    L_0DB6_0FF2: mov bx, word [di + 0x44d6]
    L_0DB6_0FF6: mov dx, word [di + 0x44d8]
    L_0DB6_0FFA: mov cx, 0x85
    L_0DB6_0FFD: xor si, si
    L_0DB6_0FFF: mov di, 0x2000
    L_0DB6_1002: call word 0x1462:0x09AA
    L_0DB6_1007: call word 0x1462:0x09C4
    L_0DB6_100C: db 0x05, 0x06, 0x00 ; add ax, 6
    L_0DB6_100F: adc dx, 0
    L_0DB6_1012: mov byte [0x4693], al
    L_0DB6_1015: cmp byte [0x4693], 0xb
    L_0DB6_101A: jbe short 0x1021
    L_0DB6_101C: mov byte [0x4693], 0xb
    L_0DB6_1021: mov al, byte [0x4695]
    L_0DB6_1024: xor ah, ah
    L_0DB6_1026: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1028: mov al, byte [di + 0x4878]
    L_0DB6_102C: cmp al, byte [0x4693]
    L_0DB6_1030: jbe short 0x1040
    L_0DB6_1032: mov al, byte [0x4695]
    L_0DB6_1035: xor ah, ah
    L_0DB6_1037: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1039: mov al, byte [di + 0x4878]
    L_0DB6_103D: mov byte [0x4693], al
    L_0DB6_1040: mov al, byte [0x4695]
    L_0DB6_1043: xor ah, ah
    L_0DB6_1045: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1047: mov al, byte [di + 0x487e]
    L_0DB6_104B: cmp al, byte [0x4693]
    L_0DB6_104F: jbe short 0x105f
    L_0DB6_1051: mov al, byte [0x4695]
    L_0DB6_1054: xor ah, ah
    L_0DB6_1056: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1058: mov al, byte [di + 0x487e]
    L_0DB6_105C: mov byte [0x4693], al
    L_0DB6_105F: mov al, byte [0x4693]
    L_0DB6_1062: mov byte [bp - 0xd], al
    L_0DB6_1065: mov al, 1
    L_0DB6_1067: cmp al, byte [bp - 0xd]
    L_0DB6_106A: jbe short 0x106f
    L_0DB6_106C: jmp near 0x1275
    L_0DB6_106F: mov byte [0x468c], al
    L_0DB6_1072: jmp short 0x1078
    L_0DB6_1074: inc byte [0x468c]
    L_0DB6_1078: cmp byte [0x468c], 8
    L_0DB6_107D: jae short 0x1090
    L_0DB6_107F: mov word [bp - 0xc], 0x81
    L_0DB6_1084: mov word [bp - 0xa], 0
    L_0DB6_1089: mov word [bp - 8], 0
    L_0DB6_108E: jmp short 0x10aa
    L_0DB6_1090: call word 0x1462:0x0E65
    L_0DB6_1095: mov cx, 0x81
    L_0DB6_1098: xor si, si
    L_0DB6_109A: xor di, di
    L_0DB6_109C: call word 0x1462:0x0992
    L_0DB6_10A1: mov word [bp - 0xc], ax
    L_0DB6_10A4: mov word [bp - 0xa], bx
    L_0DB6_10A7: mov word [bp - 8], dx
    L_0DB6_10AA: mov al, byte [0x468c]
    L_0DB6_10AD: xor ah, ah
    L_0DB6_10AF: xor dx, dx
    L_0DB6_10B1: call word 0x1462:0x09B8
    L_0DB6_10B6: mov word [bp - 6], ax
    L_0DB6_10B9: mov word [bp - 4], bx
    L_0DB6_10BC: mov word [bp - 2], dx
    L_0DB6_10BF: call word 0x1462:0x0E65
    L_0DB6_10C4: mov cx, 0x8c
    L_0DB6_10C7: xor si, si
    L_0DB6_10C9: mov di, 0x3b80
    L_0DB6_10CC: call word 0x1462:0x09A4
    L_0DB6_10D1: mov cx, word [bp - 6]
    L_0DB6_10D4: mov si, word [bp - 4]
    L_0DB6_10D7: mov di, word [bp - 2]
    L_0DB6_10DA: call word 0x1462:0x09A4
    L_0DB6_10DF: mov cx, 0x82
    L_0DB6_10E2: xor si, si
    L_0DB6_10E4: xor di, di
    L_0DB6_10E6: call word 0x1462:0x09AA
    L_0DB6_10EB: push dx
    L_0DB6_10EC: push bx
    L_0DB6_10ED: push ax
    L_0DB6_10EE: mov ax, word [bp - 6]
    L_0DB6_10F1: mov bx, word [bp - 4]
    L_0DB6_10F4: mov dx, word [bp - 2]
    L_0DB6_10F7: mov cx, 0x81
    L_0DB6_10FA: xor si, si
    L_0DB6_10FC: xor di, di
    L_0DB6_10FE: call word 0x1462:0x0998
    L_0DB6_1103: mov cx, 0x8c
    L_0DB6_1106: xor si, si
    L_0DB6_1108: mov di, 0x3b80
    L_0DB6_110B: call word 0x1462:0x09A4
    L_0DB6_1110: push dx
    L_0DB6_1111: push bx
    L_0DB6_1112: push ax
    L_0DB6_1113: call word 0x1462:0x0E65
    L_0DB6_1118: pop cx
    L_0DB6_1119: pop si
    L_0DB6_111A: pop di
    L_0DB6_111B: call word 0x1462:0x09A4
    L_0DB6_1120: push dx
    L_0DB6_1121: push bx
    L_0DB6_1122: push ax
    L_0DB6_1123: mov ax, 0x8d
    L_0DB6_1126: xor bx, bx
    L_0DB6_1128: mov dx, 0x5ac0
    L_0DB6_112B: mov cx, word [bp - 6]
    L_0DB6_112E: mov si, word [bp - 4]
    L_0DB6_1131: mov di, word [bp - 2]
    L_0DB6_1134: call word 0x1462:0x09A4
    L_0DB6_1139: pop cx
    L_0DB6_113A: pop si
    L_0DB6_113B: pop di
    L_0DB6_113C: call word 0x1462:0x0992
    L_0DB6_1141: pop cx
    L_0DB6_1142: pop si
    L_0DB6_1143: pop di
    L_0DB6_1144: call word 0x1462:0x0992
    L_0DB6_1149: mov cx, word [bp - 0xc]
    L_0DB6_114C: mov si, word [bp - 0xa]
    L_0DB6_114F: mov di, word [bp - 8]
    L_0DB6_1152: call word 0x1462:0x09A4
    L_0DB6_1157: call word 0x1462:0x09C4
    L_0DB6_115C: call word 0x1462:0x09B8
    L_0DB6_1161: push dx
    L_0DB6_1162: push bx
    L_0DB6_1163: push ax
    L_0DB6_1164: mov al, byte [0x468c]
    L_0DB6_1167: xor ah, ah
    L_0DB6_1169: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_116B: shl di, 1
    L_0DB6_116D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_116F: shl di, 1
    L_0DB6_1171: db 0x03, 0xFE ; add di, si
    L_0DB6_1173: pop ax
    L_0DB6_1174: pop bx
    L_0DB6_1175: pop dx
    L_0DB6_1176: mov word [di + 0x45e4], ax
    L_0DB6_117A: mov word [di + 0x45e6], bx
    L_0DB6_117E: mov word [di + 0x45e8], dx
    L_0DB6_1182: mov al, byte [0x4695]
    L_0DB6_1185: xor ah, ah
    L_0DB6_1187: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1189: shl di, 1
    L_0DB6_118B: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_118D: shl di, 1
    L_0DB6_118F: db 0x03, 0xFE ; add di, si
    L_0DB6_1191: mov ax, word [di + 0x44d4]
    L_0DB6_1195: mov bx, word [di + 0x44d6]
    L_0DB6_1199: mov dx, word [di + 0x44d8]
    L_0DB6_119D: push dx
    L_0DB6_119E: push bx
    L_0DB6_119F: push ax
    L_0DB6_11A0: call word 0x1462:0x0E65
    L_0DB6_11A5: mov cx, 0x8a
    L_0DB6_11A8: xor si, si
    L_0DB6_11AA: mov di, 0x4800
    L_0DB6_11AD: call word 0x1462:0x09A4
    L_0DB6_11B2: push dx
    L_0DB6_11B3: push bx
    L_0DB6_11B4: push ax
    L_0DB6_11B5: mov ax, word [bp - 6]
    L_0DB6_11B8: mov bx, word [bp - 4]
    L_0DB6_11BB: mov dx, word [bp - 2]
    L_0DB6_11BE: mov cx, 0x81
    L_0DB6_11C1: xor si, si
    L_0DB6_11C3: xor di, di
    L_0DB6_11C5: call word 0x1462:0x0998
    L_0DB6_11CA: mov cx, 0x8a
    L_0DB6_11CD: xor si, si
    L_0DB6_11CF: mov di, 0x4800
    L_0DB6_11D2: call word 0x1462:0x09A4
    L_0DB6_11D7: push dx
    L_0DB6_11D8: push bx
    L_0DB6_11D9: push ax
    L_0DB6_11DA: call word 0x1462:0x0E65
    L_0DB6_11DF: pop cx
    L_0DB6_11E0: pop si
    L_0DB6_11E1: pop di
    L_0DB6_11E2: call word 0x1462:0x09A4
    L_0DB6_11E7: push dx
    L_0DB6_11E8: push bx
    L_0DB6_11E9: push ax
    L_0DB6_11EA: mov ax, 0x8a
    L_0DB6_11ED: xor bx, bx
    L_0DB6_11EF: mov dx, 0x7a00
    L_0DB6_11F2: mov cx, word [bp - 6]
    L_0DB6_11F5: mov si, word [bp - 4]
    L_0DB6_11F8: mov di, word [bp - 2]
    L_0DB6_11FB: call word 0x1462:0x09A4
    L_0DB6_1200: pop cx
    L_0DB6_1201: pop si
    L_0DB6_1202: pop di
    L_0DB6_1203: call word 0x1462:0x0992
    L_0DB6_1208: pop cx
    L_0DB6_1209: pop si
    L_0DB6_120A: pop di
    L_0DB6_120B: call word 0x1462:0x0992
    L_0DB6_1210: pop cx
    L_0DB6_1211: pop si
    L_0DB6_1212: pop di
    L_0DB6_1213: call word 0x1462:0x09A4
    L_0DB6_1218: mov cx, 0x82
    L_0DB6_121B: xor si, si
    L_0DB6_121D: mov di, 0x4000
    L_0DB6_1220: call word 0x1462:0x09AA
    L_0DB6_1225: mov cx, word [bp - 0xc]
    L_0DB6_1228: mov si, word [bp - 0xa]
    L_0DB6_122B: mov di, word [bp - 8]
    L_0DB6_122E: call word 0x1462:0x09A4
    L_0DB6_1233: call word 0x1462:0x09C4
    L_0DB6_1238: call word 0x1462:0x09B8
    L_0DB6_123D: push dx
    L_0DB6_123E: push bx
    L_0DB6_123F: push ax
    L_0DB6_1240: mov al, byte [0x468c]
    L_0DB6_1243: xor ah, ah
    L_0DB6_1245: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1247: shl di, 1
    L_0DB6_1249: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_124B: shl di, 1
    L_0DB6_124D: db 0x03, 0xFE ; add di, si
    L_0DB6_124F: pop ax
    L_0DB6_1250: pop bx
    L_0DB6_1251: pop dx
    L_0DB6_1252: mov word [di + 0x4626], ax
    L_0DB6_1256: mov word [di + 0x4628], bx
    L_0DB6_125A: mov word [di + 0x462a], dx
    L_0DB6_125E: mov al, byte [0x468c]
    L_0DB6_1261: xor ah, ah
    L_0DB6_1263: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1265: mov byte [di + 0x3ff3], 0
    L_0DB6_126A: mov al, byte [0x468c]
    L_0DB6_126D: cmp al, byte [bp - 0xd]
    L_0DB6_1270: je short 0x1275
    L_0DB6_1272: jmp near 0x1074
    L_0DB6_1275: mov al, byte [0x4695]
    L_0DB6_1278: xor ah, ah
    L_0DB6_127A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_127C: cmp byte [di + 0x4878], 0
    L_0DB6_1281: je short 0x12b1
    L_0DB6_1283: mov al, byte [0x4695]
    L_0DB6_1286: xor ah, ah
    L_0DB6_1288: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_128A: mov al, byte [di + 0x4878]
    L_0DB6_128E: xor ah, ah
    L_0DB6_1290: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1292: shl di, 1
    L_0DB6_1294: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1296: shl di, 1
    L_0DB6_1298: db 0x03, 0xFE ; add di, si
    L_0DB6_129A: mov ax, word [di + 0x45e4]
    L_0DB6_129E: mov bx, word [di + 0x45e6]
    L_0DB6_12A2: mov dx, word [di + 0x45e8]
    L_0DB6_12A6: mov word [0x44c2], ax
    L_0DB6_12A9: mov word [0x44c4], bx
    L_0DB6_12AD: mov word [0x44c6], dx
    L_0DB6_12B1: mov al, byte [0x4695]
    L_0DB6_12B4: xor ah, ah
    L_0DB6_12B6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_12B8: cmp byte [di + 0x487e], 0
    L_0DB6_12BD: je short 0x12ed
    L_0DB6_12BF: mov al, byte [0x4695]
    L_0DB6_12C2: xor ah, ah
    L_0DB6_12C4: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_12C6: mov al, byte [di + 0x487e]
    L_0DB6_12CA: xor ah, ah
    L_0DB6_12CC: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_12CE: shl di, 1
    L_0DB6_12D0: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_12D2: shl di, 1
    L_0DB6_12D4: db 0x03, 0xFE ; add di, si
    L_0DB6_12D6: mov ax, word [di + 0x4626]
    L_0DB6_12DA: mov bx, word [di + 0x4628]
    L_0DB6_12DE: mov dx, word [di + 0x462a]
    L_0DB6_12E2: mov word [0x44c8], ax
    L_0DB6_12E5: mov word [0x44ca], bx
    L_0DB6_12E9: mov word [0x44cc], dx
    L_0DB6_12ED: mov sp, bp
    L_0DB6_12EF: pop bp
    L_0DB6_12F0: retf

Proc_0DB6_12F1:
    L_0DB6_12F1: push bp
    L_0DB6_12F2: mov bp, sp
    L_0DB6_12F4: xor ax, ax
    L_0DB6_12F6: call word 0x1462:0x0244
    L_0DB6_12FB: mov ax, word [0x3a6]
    L_0DB6_12FE: mov cx, 0x14
    L_0DB6_1301: mul cx
    L_0DB6_1303: push ax
    L_0DB6_1304: call word 0x1462:0x0E4F
    L_0DB6_1309: xor dx, dx
    L_0DB6_130B: call word 0x1462:0x09B8
    L_0DB6_1310: push dx
    L_0DB6_1311: push bx
    L_0DB6_1312: push ax
    L_0DB6_1313: mov ax, 0xc8
    L_0DB6_1316: push ax
    L_0DB6_1317: call word 0x1462:0x0E4F
    L_0DB6_131C: xor dx, dx
    L_0DB6_131E: call word 0x1462:0x09B8
    L_0DB6_1323: mov cx, word [0x44ce]
    L_0DB6_1327: mov si, word [0x44d0]
    L_0DB6_132B: mov di, word [0x44d2]
    L_0DB6_132F: call word 0x1462:0x0992
    L_0DB6_1334: pop cx
    L_0DB6_1335: pop si
    L_0DB6_1336: pop di
    L_0DB6_1337: call word 0x1462:0x0998
    L_0DB6_133C: mov word [0x44ce], ax
    L_0DB6_133F: mov word [0x44d0], bx
    L_0DB6_1343: mov word [0x44d2], dx
    L_0DB6_1347: mov ax, word [0x44ce]
    L_0DB6_134A: mov bx, word [0x44d0]
    L_0DB6_134E: mov dx, word [0x44d2]
    L_0DB6_1352: mov cx, 0x88
    L_0DB6_1355: xor si, si
    L_0DB6_1357: mov di, 0x1600
    L_0DB6_135A: call word 0x1462:0x09B4
    L_0DB6_135F: jb short 0x137b
    L_0DB6_1361: mov ax, word [0x44ce]
    L_0DB6_1364: mov bx, word [0x44d0]
    L_0DB6_1368: mov dx, word [0x44d2]
    L_0DB6_136C: mov cx, 0x8a
    L_0DB6_136F: xor si, si
    L_0DB6_1371: mov di, 0x4800
    L_0DB6_1374: call word 0x1462:0x09B4
    L_0DB6_1379: jbe short 0x1399
    L_0DB6_137B: mov ax, 0xc8
    L_0DB6_137E: push ax
    L_0DB6_137F: call word 0x1462:0x0E4F
    L_0DB6_1384: add ax, 0xc8
    L_0DB6_1387: xor dx, dx
    L_0DB6_1389: call word 0x1462:0x09B8
    L_0DB6_138E: mov word [0x44ce], ax
    L_0DB6_1391: mov word [0x44d0], bx
    L_0DB6_1395: mov word [0x44d2], dx
    L_0DB6_1399: mov ax, word [0x3a6]
    L_0DB6_139C: shl ax, 1
    L_0DB6_139E: push ax
    L_0DB6_139F: call word 0x1462:0x0E4F
    L_0DB6_13A4: xor dx, dx
    L_0DB6_13A6: call word 0x1462:0x09B8
    L_0DB6_13AB: push dx
    L_0DB6_13AC: push bx
    L_0DB6_13AD: push ax
    L_0DB6_13AE: mov ax, 0x14
    L_0DB6_13B1: push ax
    L_0DB6_13B2: call word 0x1462:0x0E4F
    L_0DB6_13B7: xor dx, dx
    L_0DB6_13B9: call word 0x1462:0x09B8
    L_0DB6_13BE: push dx
    L_0DB6_13BF: push bx
    L_0DB6_13C0: push ax
    L_0DB6_13C1: mov ax, word [0x44d4]
    L_0DB6_13C4: mov bx, word [0x44d6]
    L_0DB6_13C8: mov dx, word [0x44d8]
    L_0DB6_13CC: pop cx
    L_0DB6_13CD: pop si
    L_0DB6_13CE: pop di
    L_0DB6_13CF: call word 0x1462:0x0998
    L_0DB6_13D4: pop cx
    L_0DB6_13D5: pop si
    L_0DB6_13D6: pop di
    L_0DB6_13D7: call word 0x1462:0x0992
    L_0DB6_13DC: mov word [0x44d4], ax
    L_0DB6_13DF: mov word [0x44d6], bx
    L_0DB6_13E3: mov word [0x44d8], dx
    L_0DB6_13E7: mov ax, word [0x44d4]
    L_0DB6_13EA: mov bx, word [0x44d6]
    L_0DB6_13EE: mov dx, word [0x44d8]
    L_0DB6_13F2: mov cx, 0x84
    L_0DB6_13F5: xor si, si
    L_0DB6_13F7: mov di, 0x7000
    L_0DB6_13FA: call word 0x1462:0x09B4
    L_0DB6_13FF: jb short 0x141b
    L_0DB6_1401: mov ax, word [0x44d4]
    L_0DB6_1404: mov bx, word [0x44d6]
    L_0DB6_1408: mov dx, word [0x44d8]
    L_0DB6_140C: mov cx, 0x86
    L_0DB6_140F: xor si, si
    L_0DB6_1411: mov di, 0x7000
    L_0DB6_1414: call word 0x1462:0x09B4
    L_0DB6_1419: jbe short 0x1439
    L_0DB6_141B: mov ax, 0x14
    L_0DB6_141E: push ax
    L_0DB6_141F: call word 0x1462:0x0E4F
    L_0DB6_1424: db 0x05, 0x14, 0x00 ; add ax, 0x14
    L_0DB6_1427: xor dx, dx
    L_0DB6_1429: call word 0x1462:0x09B8
    L_0DB6_142E: mov word [0x44d4], ax
    L_0DB6_1431: mov word [0x44d6], bx
    L_0DB6_1435: mov word [0x44d8], dx
    L_0DB6_1439: mov sp, bp
    L_0DB6_143B: pop bp
    L_0DB6_143C: retf
    D_0DB6_143D: db 0x0A, 0x8A, 0xAE, 0xAC, 0xAC, 0xA5, 0xE0, 0xE1, 0xA0, 0xAD, 0xE2, 0x20, 0x93, 0xA2, 0xEB, 0x2C ; ........... ...,
    D_0DB6_144D: db 0x20, 0x82, 0xEB, 0x20, 0xAE, 0xA1, 0xA0, 0xAD, 0xAA, 0xE0, 0xAE, 0xE2, 0xA8, 0xAB, 0xA8, 0xE1 ;  .. ............
    D_0DB6_145D: db 0xEC, 0x2C, 0x20, 0xAF, 0xE0, 0xAE, 0xE9, 0xA0, 0xA9, 0xE2, 0xA5, 0x21, 0x0B, 0x8A, 0xAE, 0xAC ; ., ........!....
    D_0DB6_146D: db 0xAC, 0xA5, 0xE0, 0xE1, 0xA0, 0xAD, 0xE2, 0xEA, 0x15, 0x2C, 0x20, 0xE2, 0xA5, 0xAF, 0xA5, 0xE0 ; ........., .....
    D_0DB6_147D: db 0xEC, 0x20, 0x82, 0xA0, 0xE8, 0xA0, 0x20, 0xAE, 0xE7, 0xA5, 0xE0, 0xA5, 0xA4, 0xEC ; . .... .......

Proc_0DB6_148B:
    L_0DB6_148B: push bp
    L_0DB6_148C: mov bp, sp
    L_0DB6_148E: mov ax, 0x104
    L_0DB6_1491: call word 0x1462:0x0244
    L_0DB6_1496: sub sp, 0x104
    L_0DB6_149A: mov byte [bp - 2], 1
    L_0DB6_149E: mov al, byte [0x4694]
    L_0DB6_14A1: mov byte [bp - 4], al
    L_0DB6_14A4: mov al, 1
    L_0DB6_14A6: cmp al, byte [bp - 4]
    L_0DB6_14A9: ja short 0x14d8
    L_0DB6_14AB: mov byte [bp - 1], al
    L_0DB6_14AE: jmp short 0x14b3
    L_0DB6_14B0: inc byte [bp - 1]
    L_0DB6_14B3: cmp byte [bp - 2], 0
    L_0DB6_14B7: je short 0x14c7
    L_0DB6_14B9: mov al, byte [bp - 1]
    L_0DB6_14BC: xor ah, ah
    L_0DB6_14BE: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_14C0: cmp byte [di + 0x4dd], 0
    L_0DB6_14C5: jne short 0x14cb
    L_0DB6_14C7: mov al, 0
    L_0DB6_14C9: jmp short 0x14cd
    L_0DB6_14CB: mov al, 1
    L_0DB6_14CD: mov byte [bp - 2], al
    L_0DB6_14D0: mov al, byte [bp - 1]
    L_0DB6_14D3: cmp al, byte [bp - 4]
    L_0DB6_14D6: jne short 0x14b0
    L_0DB6_14D8: cmp byte [bp - 2], 0
    L_0DB6_14DC: je short 0x1505
    L_0DB6_14DE: cmp byte [0x3a0], 0
    L_0DB6_14E3: je short 0x14e8
    L_0DB6_14E5: jmp near 0x15a3
    L_0DB6_14E8: mov di, 0x143d
    L_0DB6_14EB: push cs
    L_0DB6_14EC: push di
    L_0DB6_14ED: mov di, 0x1448
    L_0DB6_14F0: push cs
    L_0DB6_14F1: push di
    L_0DB6_14F2: push cs
    L_0DB6_14F3: call 0x909
    L_0DB6_14F6: mov byte [0x1d0f], al
    L_0DB6_14F9: push cs
    L_0DB6_14FA: call 0x4454
    L_0DB6_14FD: mov ax, 1
    L_0DB6_1500: call word 0x1462:0x00D8
    L_0DB6_1505: mov byte [0x3a0], 0
    L_0DB6_150A: mov al, byte [0x4695]
    L_0DB6_150D: mov byte [bp - 3], al
    L_0DB6_1510: mov al, byte [0x4695]
    L_0DB6_1513: cmp al, byte [0x4694]
    L_0DB6_1517: jae short 0x151f
    L_0DB6_1519: inc byte [0x4695]
    L_0DB6_151D: jmp short 0x1524
    L_0DB6_151F: mov byte [0x4695], 1
    L_0DB6_1524: mov al, byte [0x4695]
    L_0DB6_1527: xor ah, ah
    L_0DB6_1529: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_152B: cmp byte [di + 0x4dd], 0
    L_0DB6_1530: jne short 0x1510
    L_0DB6_1532: mov al, byte [0x4695]
    L_0DB6_1535: cmp al, byte [bp - 3]
    L_0DB6_1538: jbe short 0x153e
    L_0DB6_153A: mov al, 0
    L_0DB6_153C: jmp short 0x1540
    L_0DB6_153E: mov al, 1
    L_0DB6_1540: mov byte [0x3b1], al
    L_0DB6_1543: cmp byte [0x4694], 1
    L_0DB6_1548: jbe short 0x157d
    L_0DB6_154A: mov di, 0x1469
    L_0DB6_154D: push cs
    L_0DB6_154E: push di
    L_0DB6_154F: lea di, [bp - 0x104]
    L_0DB6_1553: push ss
    L_0DB6_1554: push di
    L_0DB6_1555: mov al, byte [0x4695]
    L_0DB6_1558: xor ah, ah
    L_0DB6_155A: mov dx, 0xb
    L_0DB6_155D: mul dx
    L_0DB6_155F: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1561: add di, 0x4831
    L_0DB6_1565: push ds
    L_0DB6_1566: push di
    L_0DB6_1567: call word 0x1462:0x0329
    L_0DB6_156C: mov di, 0x1475
    L_0DB6_156F: push cs
    L_0DB6_1570: push di
    L_0DB6_1571: call word 0x1462:0x03B6
    L_0DB6_1576: push cs
    L_0DB6_1577: call 0x909
    L_0DB6_157A: mov byte [0x1d0f], al
    L_0DB6_157D: mov al, byte [0x4695]
    L_0DB6_1580: xor ah, ah
    L_0DB6_1582: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1584: shl di, 1
    L_0DB6_1586: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1588: shl di, 1
    L_0DB6_158A: db 0x03, 0xFE ; add di, si
    L_0DB6_158C: mov ax, word [di + 0x44f2]
    L_0DB6_1590: mov bx, word [di + 0x44f4]
    L_0DB6_1594: mov dx, word [di + 0x44f6]
    L_0DB6_1598: mov word [0x447a], ax
    L_0DB6_159B: mov word [0x447c], bx
    L_0DB6_159F: mov word [0x447e], dx
    L_0DB6_15A3: mov sp, bp
    L_0DB6_15A5: pop bp
    L_0DB6_15A6: retf
    D_0DB6_15A7: db 0x04, 0x91, 0x9D, 0x90, 0x21, 0x05, 0x81, 0xA8, 0xE0, 0xA6, 0xA0, 0x30, 0x8A, 0x20, 0xA3, 0xAB ; ....!......0. ..
    D_0DB6_15B7: db 0xE3, 0xA1, 0xAE, 0xAA, 0xAE, 0xAC, 0xE3, 0x20, 0xE1, 0xAE, 0xA6, 0xA0, 0xAB, 0xA5, 0xAD, 0xA8 ; ....... ........
    D_0DB6_15C7: db 0xEE, 0x20, 0xAC, 0xEB, 0x20, 0xAD, 0xA5, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xAC, 0x20, 0x82, 0x80 ; . .. .. ..... ..
    D_0DB6_15D7: db 0x91, 0x20, 0xAE, 0xA1, 0xE1, 0xAB, 0xE3, 0xA6, 0xA8, 0xE2, 0xEC, 0x21 ; . .........!

Proc_0DB6_15E3:
    L_0DB6_15E3: push bp
    L_0DB6_15E4: mov bp, sp
    L_0DB6_15E6: mov ax, 0x102
    L_0DB6_15E9: call word 0x1462:0x0244
    L_0DB6_15EE: sub sp, 0x102
    L_0DB6_15F2: mov al, 5
    L_0DB6_15F4: push ax
    L_0DB6_15F5: push cs
    L_0DB6_15F6: call 0x19c0
    L_0DB6_15F9: mov byte [bp - 1], al
    L_0DB6_15FC: cmp byte [bp - 1], 3
    L_0DB6_1600: jne short 0x162c
    L_0DB6_1602: mov al, byte [0x4695]
    L_0DB6_1605: xor ah, ah
    L_0DB6_1607: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1609: mov al, byte [di + 0x4878]
    L_0DB6_160D: xor ah, ah
    L_0DB6_160F: mov dx, 0xd
    L_0DB6_1612: mul dx
    L_0DB6_1614: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1616: add di, 0x16f8
    L_0DB6_161A: push ds
    L_0DB6_161B: push di
    L_0DB6_161C: mov di, 0x46a2
    L_0DB6_161F: push ds
    L_0DB6_1620: push di
    L_0DB6_1621: mov ax, 0x50
    L_0DB6_1624: push ax
    L_0DB6_1625: call word 0x1462:0x0343
    L_0DB6_162A: jmp short 0x1631
    L_0DB6_162C: mov byte [0x46a2], 0
    L_0DB6_1631: mov di, 0x15a7
    L_0DB6_1634: push cs
    L_0DB6_1635: push di
    L_0DB6_1636: lea di, [bp - 0x102]
    L_0DB6_163A: push ss
    L_0DB6_163B: push di
    L_0DB6_163C: mov al, byte [bp - 1]
    L_0DB6_163F: xor ah, ah
    L_0DB6_1641: mov dx, 0x30
    L_0DB6_1644: mul dx
    L_0DB6_1646: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1648: add di, 0x15e
    L_0DB6_164C: push ds
    L_0DB6_164D: push di
    L_0DB6_164E: call word 0x1462:0x0329
    L_0DB6_1653: mov di, 0x46a2
    L_0DB6_1656: push ds
    L_0DB6_1657: push di
    L_0DB6_1658: call word 0x1462:0x03B6
    L_0DB6_165D: push cs
    L_0DB6_165E: call 0x909
    L_0DB6_1661: mov byte [0x1d0f], al
    L_0DB6_1664: mov di, 0x15ac
    L_0DB6_1667: push cs
    L_0DB6_1668: push di
    L_0DB6_1669: mov di, 0x15b2
    L_0DB6_166C: push cs
    L_0DB6_166D: push di
    L_0DB6_166E: push cs
    L_0DB6_166F: call 0x909
    L_0DB6_1672: mov byte [0x1d0f], al
    L_0DB6_1675: mov sp, bp
    L_0DB6_1677: pop bp
    L_0DB6_1678: retf
    D_0DB6_1679: db 0x01, 0x30 ; .0

Proc_0DB6_167B:
    L_0DB6_167B: push bp
    L_0DB6_167C: mov bp, sp
    L_0DB6_167E: mov ax, 0x200
    L_0DB6_1681: call word 0x1462:0x0244
    L_0DB6_1686: sub sp, 0x200
    L_0DB6_168A: mov ax, word [bp + 6]
    L_0DB6_168D: xor dx, dx
    L_0DB6_168F: push dx
    L_0DB6_1690: push ax
    L_0DB6_1691: xor ax, ax
    L_0DB6_1693: push ax
    L_0DB6_1694: lea di, [bp - 0x100]
    L_0DB6_1698: push ss
    L_0DB6_1699: push di
    L_0DB6_169A: mov ax, 0xff
    L_0DB6_169D: push ax
    L_0DB6_169E: call word 0x1462:0x133C
    L_0DB6_16A3: cmp byte [bp - 0x100], 1
    L_0DB6_16A8: jne short 0x16d4
    L_0DB6_16AA: lea di, [bp - 0x200]
    L_0DB6_16AE: push ss
    L_0DB6_16AF: push di
    L_0DB6_16B0: mov di, 0x1679
    L_0DB6_16B3: push cs
    L_0DB6_16B4: push di
    L_0DB6_16B5: call word 0x1462:0x0329
    L_0DB6_16BA: lea di, [bp - 0x100]
    L_0DB6_16BE: push ss
    L_0DB6_16BF: push di
    L_0DB6_16C0: call word 0x1462:0x03B6
    L_0DB6_16C5: lea di, [bp - 0x100]
    L_0DB6_16C9: push ss
    L_0DB6_16CA: push di
    L_0DB6_16CB: mov ax, 0xff
    L_0DB6_16CE: push ax
    L_0DB6_16CF: call word 0x1462:0x0343
    L_0DB6_16D4: lea di, [bp - 0x100]
    L_0DB6_16D8: push ss
    L_0DB6_16D9: push di
    L_0DB6_16DA: les di, [bp + 8]
    L_0DB6_16DD: push es
    L_0DB6_16DE: push di
    L_0DB6_16DF: mov ax, 0xff
    L_0DB6_16E2: push ax
    L_0DB6_16E3: call word 0x1462:0x0343
    L_0DB6_16E8: mov sp, bp
    L_0DB6_16EA: pop bp
    L_0DB6_16EB: retf 2
    D_0DB6_16EE: db 0x01, 0x30 ; .0

Proc_0DB6_16F0:
    L_0DB6_16F0: push bp
    L_0DB6_16F1: mov bp, sp
    L_0DB6_16F3: mov ax, 0x200
    L_0DB6_16F6: call word 0x1462:0x0244
    L_0DB6_16FB: sub sp, 0x200
    L_0DB6_16FF: mov ax, word [bp + 6]
    L_0DB6_1702: xor dx, dx
    L_0DB6_1704: push dx
    L_0DB6_1705: push ax
    L_0DB6_1706: xor ax, ax
    L_0DB6_1708: push ax
    L_0DB6_1709: lea di, [bp - 0x100]
    L_0DB6_170D: push ss
    L_0DB6_170E: push di
    L_0DB6_170F: mov ax, 0xff
    L_0DB6_1712: push ax
    L_0DB6_1713: call word 0x1462:0x133C
    L_0DB6_1718: cmp byte [bp - 0x100], 1
    L_0DB6_171D: jne short 0x1749
    L_0DB6_171F: lea di, [bp - 0x200]
    L_0DB6_1723: push ss
    L_0DB6_1724: push di
    L_0DB6_1725: mov di, 0x16ee
    L_0DB6_1728: push cs
    L_0DB6_1729: push di
    L_0DB6_172A: call word 0x1462:0x0329
    L_0DB6_172F: lea di, [bp - 0x100]
    L_0DB6_1733: push ss
    L_0DB6_1734: push di
    L_0DB6_1735: call word 0x1462:0x03B6
    L_0DB6_173A: lea di, [bp - 0x100]
    L_0DB6_173E: push ss
    L_0DB6_173F: push di
    L_0DB6_1740: mov ax, 0xff
    L_0DB6_1743: push ax
    L_0DB6_1744: call word 0x1462:0x0343
    L_0DB6_1749: lea di, [bp - 0x100]
    L_0DB6_174D: push ss
    L_0DB6_174E: push di
    L_0DB6_174F: les di, [bp + 8]
    L_0DB6_1752: push es
    L_0DB6_1753: push di
    L_0DB6_1754: mov ax, 0xff
    L_0DB6_1757: push ax
    L_0DB6_1758: call word 0x1462:0x0343
    L_0DB6_175D: mov sp, bp
    L_0DB6_175F: pop bp
    L_0DB6_1760: ret 4
    D_0DB6_1763: db 0x06, 0x43, 0x6F, 0x6D, 0x65, 0x72, 0x73, 0x04, 0x2E, 0x72, 0x65, 0x63, 0x0A, 0x2A, 0x2A, 0x2A ; .Comers..rec.***
    D_0DB6_1773: db 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x08, 0x44, 0x44, 0x2D, 0x4D, 0x4D, 0x2D, 0x59, 0x59 ; *******.DD-MM-YY

Proc_0DB6_1783:
    L_0DB6_1783: push bp
    L_0DB6_1784: mov bp, sp
    L_0DB6_1786: mov ax, 0x400
    L_0DB6_1789: call word 0x1462:0x0244
    L_0DB6_178E: sub sp, 0x400
    L_0DB6_1792: lea di, [bp - 0x200]
    L_0DB6_1796: push ss
    L_0DB6_1797: push di
    L_0DB6_1798: mov di, 0x1763
    L_0DB6_179B: push cs
    L_0DB6_179C: push di
    L_0DB6_179D: call word 0x1462:0x0329
    L_0DB6_17A2: lea di, [bp - 0x100]
    L_0DB6_17A6: push ss
    L_0DB6_17A7: push di
    L_0DB6_17A8: mov al, byte [bp + 6]
    L_0DB6_17AB: xor ah, ah
    L_0DB6_17AD: push ax
    L_0DB6_17AE: push bp
    L_0DB6_17AF: call 0x16f0
    L_0DB6_17B2: call word 0x1462:0x03B6
    L_0DB6_17B7: mov di, 0x176a
    L_0DB6_17BA: push cs
    L_0DB6_17BB: push di
    L_0DB6_17BC: call word 0x1462:0x03B6
    L_0DB6_17C1: push cs
    L_0DB6_17C2: call 0x153
    L_0DB6_17C5: or al, al
    L_0DB6_17C7: jne short 0x17cc
    L_0DB6_17C9: jmp near 0x1860
    L_0DB6_17CC: mov di, 0x3ce0
    L_0DB6_17CF: push ds
    L_0DB6_17D0: push di
    L_0DB6_17D1: lea di, [bp - 0x400]
    L_0DB6_17D5: push ss
    L_0DB6_17D6: push di
    L_0DB6_17D7: mov di, 0x1763
    L_0DB6_17DA: push cs
    L_0DB6_17DB: push di
    L_0DB6_17DC: call word 0x1462:0x0329
    L_0DB6_17E1: lea di, [bp - 0x300]
    L_0DB6_17E5: push ss
    L_0DB6_17E6: push di
    L_0DB6_17E7: mov al, byte [bp + 6]
    L_0DB6_17EA: xor ah, ah
    L_0DB6_17EC: push ax
    L_0DB6_17ED: push bp
    L_0DB6_17EE: call 0x16f0
    L_0DB6_17F1: call word 0x1462:0x03B6
    L_0DB6_17F6: mov di, 0x176a
    L_0DB6_17F9: push cs
    L_0DB6_17FA: push di
    L_0DB6_17FB: call word 0x1462:0x03B6
    L_0DB6_1800: call word 0x1462:0x19FC
    L_0DB6_1805: mov di, 0x3ce0
    L_0DB6_1808: push ds
    L_0DB6_1809: push di
    L_0DB6_180A: mov ax, 0x2c
    L_0DB6_180D: push ax
    L_0DB6_180E: call word 0x1462:0x1A2A
    L_0DB6_1813: call word 0x1462:0x020E
    L_0DB6_1818: mov byte [0x468c], 1
    L_0DB6_181D: jmp short 0x1823
    L_0DB6_181F: inc byte [0x468c]
    L_0DB6_1823: mov di, 0x3ce0
    L_0DB6_1826: push ds
    L_0DB6_1827: push di
    L_0DB6_1828: mov al, byte [0x468c]
    L_0DB6_182B: xor ah, ah
    L_0DB6_182D: mov dx, 0x2c
    L_0DB6_1830: mul dx
    L_0DB6_1832: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1834: add di, 0x3d34
    L_0DB6_1838: push ds
    L_0DB6_1839: push di
    L_0DB6_183A: call word 0x1462:0x1ADF
    L_0DB6_183F: add sp, 4
    L_0DB6_1842: call word 0x1462:0x020E
    L_0DB6_1847: cmp byte [0x468c], 0xf
    L_0DB6_184C: jne short 0x181f
    L_0DB6_184E: mov di, 0x3ce0
    L_0DB6_1851: push ds
    L_0DB6_1852: push di
    L_0DB6_1853: call word 0x1462:0x1AAB
    L_0DB6_1858: call word 0x1462:0x020E
    L_0DB6_185D: jmp near 0x1913
    L_0DB6_1860: mov byte [0x468c], 1
    L_0DB6_1865: jmp short 0x186b
    L_0DB6_1867: inc byte [0x468c]
    L_0DB6_186B: mov al, byte [0x468c]
    L_0DB6_186E: xor ah, ah
    L_0DB6_1870: mov dx, 0x2c
    L_0DB6_1873: mul dx
    L_0DB6_1875: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1877: add di, 0x3d34
    L_0DB6_187B: mov word [bp - 0x204], di
    L_0DB6_187F: mov word [bp - 0x202], ds
    L_0DB6_1883: mov di, 0x176f
    L_0DB6_1886: push cs
    L_0DB6_1887: push di
    L_0DB6_1888: les di, [bp - 0x204]
    L_0DB6_188C: push es
    L_0DB6_188D: push di
    L_0DB6_188E: mov ax, 0xa
    L_0DB6_1891: push ax
    L_0DB6_1892: call word 0x1462:0x0343
    L_0DB6_1897: les di, [bp - 0x204]
    L_0DB6_189B: mov word [es:di + 0xb], 0
    L_0DB6_18A1: mov word [es:di + 0xd], 0
    L_0DB6_18A7: mov word [es:di + 0xf], 0
    L_0DB6_18AD: les di, [bp - 0x204]
    L_0DB6_18B1: mov word [es:di + 0x11], 0
    L_0DB6_18B7: mov word [es:di + 0x13], 0
    L_0DB6_18BD: mov word [es:di + 0x15], 0
    L_0DB6_18C3: les di, [bp - 0x204]
    L_0DB6_18C7: mov word [es:di + 0x17], 0
    L_0DB6_18CD: mov word [es:di + 0x19], 0
    L_0DB6_18D3: mov word [es:di + 0x1b], 0
    L_0DB6_18D9: les di, [bp - 0x204]
    L_0DB6_18DD: xor ax, ax
    L_0DB6_18DF: mov word [es:di + 0x1d], ax
    L_0DB6_18E3: mov word [es:di + 0x1f], ax
    L_0DB6_18E7: les di, [bp - 0x204]
    L_0DB6_18EB: xor ax, ax
    L_0DB6_18ED: mov word [es:di + 0x21], ax
    L_0DB6_18F1: mov di, 0x177a
    L_0DB6_18F4: push cs
    L_0DB6_18F5: push di
    L_0DB6_18F6: les di, [bp - 0x204]
    L_0DB6_18FA: db 0x81, 0xC7, 0x23, 0x00 ; add di, 0x23
    L_0DB6_18FE: push es
    L_0DB6_18FF: push di
    L_0DB6_1900: mov ax, 8
    L_0DB6_1903: push ax
    L_0DB6_1904: call word 0x1462:0x0343
    L_0DB6_1909: cmp byte [0x468c], 0xf
    L_0DB6_190E: je short 0x1913
    L_0DB6_1910: jmp near 0x1867
    L_0DB6_1913: mov sp, bp
    L_0DB6_1915: pop bp
    L_0DB6_1916: retf 2

Proc_0DB6_1919:
    L_0DB6_1919: push bp
    L_0DB6_191A: mov bp, sp
    L_0DB6_191C: xor ax, ax
    L_0DB6_191E: call word 0x1462:0x0244
    L_0DB6_1923: mov al, byte [bp + 6]
    L_0DB6_1926: xor ah, ah
    L_0DB6_1928: mov cx, 0x3e8
    L_0DB6_192B: imul cx
    L_0DB6_192D: push ax
    L_0DB6_192E: call word 0x1400:0x029E
    L_0DB6_1933: mov al, byte [bp + 6]
    L_0DB6_1936: xor ah, ah
    L_0DB6_1938: xor dx, dx
    L_0DB6_193A: add ax, word [0x4552]
    L_0DB6_193E: adc dx, word [0x4554]
    L_0DB6_1942: mov word [0x4552], ax
    L_0DB6_1945: mov word [0x4554], dx
    L_0DB6_1949: mov sp, bp
    L_0DB6_194B: pop bp
    L_0DB6_194C: retf 2

Proc_0DB6_194F:
    L_0DB6_194F: push bp
    L_0DB6_1950: mov bp, sp
    L_0DB6_1952: xor ax, ax
    L_0DB6_1954: call word 0x1462:0x0244
    L_0DB6_1959: mov al, byte [bp + 8]
    L_0DB6_195C: xor ah, ah
    L_0DB6_195E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1960: shl di, 1
    L_0DB6_1962: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1964: shl di, 1
    L_0DB6_1966: db 0x03, 0xFE ; add di, si
    L_0DB6_1968: mov ax, word [di + 0x1c84]
    L_0DB6_196C: mov bx, word [di + 0x1c86]
    L_0DB6_1970: mov dx, word [di + 0x1c88]
    L_0DB6_1974: push dx
    L_0DB6_1975: push bx
    L_0DB6_1976: push ax
    L_0DB6_1977: mov al, byte [bp + 0xa]
    L_0DB6_197A: xor ah, ah
    L_0DB6_197C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_197E: shl di, 1
    L_0DB6_1980: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1982: shl di, 1
    L_0DB6_1984: db 0x03, 0xFE ; add di, si
    L_0DB6_1986: mov ax, word [di + 0x1c4e]
    L_0DB6_198A: mov bx, word [di + 0x1c50]
    L_0DB6_198E: mov dx, word [di + 0x1c52]
    L_0DB6_1992: pop cx
    L_0DB6_1993: pop si
    L_0DB6_1994: pop di
    L_0DB6_1995: call word 0x1462:0x09A4
    L_0DB6_199A: call word 0x1462:0x09C4
    L_0DB6_199F: push ax
    L_0DB6_19A0: call word 0x1400:0x02C6
    L_0DB6_19A5: mov al, byte [bp + 6]
    L_0DB6_19A8: xor ah, ah
    L_0DB6_19AA: mov cx, 0x64
    L_0DB6_19AD: imul cx
    L_0DB6_19AF: push ax
    L_0DB6_19B0: call word 0x1400:0x029E
    L_0DB6_19B5: call word 0x1400:0x02F3
    L_0DB6_19BA: mov sp, bp
    L_0DB6_19BC: pop bp
    L_0DB6_19BD: retf 6

Proc_0DB6_19C0:
    L_0DB6_19C0: push bp
    L_0DB6_19C1: mov bp, sp
    L_0DB6_19C3: mov ax, 2
    L_0DB6_19C6: call word 0x1462:0x0244
    L_0DB6_19CB: sub sp, 2
    L_0DB6_19CE: mov al, byte [bp + 6]
    L_0DB6_19D1: xor ah, ah
    L_0DB6_19D3: push ax
    L_0DB6_19D4: call word 0x1462:0x0E4F
    L_0DB6_19D9: inc ax
    L_0DB6_19DA: mov byte [bp - 1], al
    L_0DB6_19DD: mov al, byte [bp - 1]
    L_0DB6_19E0: mov sp, bp
    L_0DB6_19E2: pop bp
    L_0DB6_19E3: retf 2

Proc_0DB6_19E6:
    L_0DB6_19E6: push bp
    L_0DB6_19E7: mov bp, sp
    L_0DB6_19E9: mov ax, 8
    L_0DB6_19EC: call word 0x1462:0x0244
    L_0DB6_19F1: sub sp, 8
    L_0DB6_19F4: mov di, 0x1d10
    L_0DB6_19F7: push ds
    L_0DB6_19F8: push di
    L_0DB6_19F9: mov di, 0x1d12
    L_0DB6_19FC: push ds
    L_0DB6_19FD: push di
    L_0DB6_19FE: mov di, 0x1d16
    L_0DB6_1A01: push ds
    L_0DB6_1A02: push di
    L_0DB6_1A03: mov di, 0x1d18
    L_0DB6_1A06: push ds
    L_0DB6_1A07: push di
    L_0DB6_1A08: call word 0x13F2:0x00A2
    L_0DB6_1A0D: mov ax, word [0x1d10]
    L_0DB6_1A10: xor dx, dx
    L_0DB6_1A12: mov word [bp - 8], ax
    L_0DB6_1A15: mov word [bp - 6], dx
    L_0DB6_1A18: les ax, [bp - 8]
    L_0DB6_1A1B: mov dx, es
    L_0DB6_1A1D: mov cx, 0xe10
    L_0DB6_1A20: xor bx, bx
    L_0DB6_1A22: call word 0x1462:0x0279
    L_0DB6_1A27: push dx
    L_0DB6_1A28: push ax
    L_0DB6_1A29: mov ax, word [0x1d12]
    L_0DB6_1A2C: mov cx, 0x3c
    L_0DB6_1A2F: mul cx
    L_0DB6_1A31: add ax, word [0x1d16]
    L_0DB6_1A35: xor dx, dx
    L_0DB6_1A37: pop cx
    L_0DB6_1A38: pop bx
    L_0DB6_1A39: db 0x03, 0xC1 ; add ax, cx
    L_0DB6_1A3B: db 0x13, 0xD3 ; adc dx, bx
    L_0DB6_1A3D: sub ax, word [0x4552]
    L_0DB6_1A41: sbb dx, word [0x4554]
    L_0DB6_1A45: mov word [bp - 8], ax
    L_0DB6_1A48: mov word [bp - 6], dx
    L_0DB6_1A4B: cmp word [bp - 6], 0
    L_0DB6_1A4F: jl short 0x1a59
    L_0DB6_1A51: jg short 0x1a6a
    L_0DB6_1A53: cmp word [bp - 8], 0
    L_0DB6_1A57: jae short 0x1a6a
    L_0DB6_1A59: les ax, [bp - 8]
    L_0DB6_1A5C: mov dx, es
    L_0DB6_1A5E: add ax, 0x5180
    L_0DB6_1A61: adc dx, 1
    L_0DB6_1A64: mov word [bp - 8], ax
    L_0DB6_1A67: mov word [bp - 6], dx
    L_0DB6_1A6A: les ax, [bp - 8]
    L_0DB6_1A6D: mov dx, es
    L_0DB6_1A6F: mov word [bp - 4], ax
    L_0DB6_1A72: mov word [bp - 2], dx
    L_0DB6_1A75: les ax, [bp - 4]
    L_0DB6_1A78: mov dx, es
    L_0DB6_1A7A: mov sp, bp
    L_0DB6_1A7C: pop bp
    L_0DB6_1A7D: retf
    D_0DB6_1A7E: db 0x01, 0x3A ; .:

Proc_0DB6_1A80:
    L_0DB6_1A80: push bp
    L_0DB6_1A81: mov bp, sp
    L_0DB6_1A83: mov ax, 0x308
    L_0DB6_1A86: call word 0x1462:0x0244
    L_0DB6_1A8B: sub sp, 0x308
    L_0DB6_1A8F: les ax, [bp + 6]
    L_0DB6_1A92: mov dx, es
    L_0DB6_1A94: mov cx, 0x3c
    L_0DB6_1A97: xor bx, bx
    L_0DB6_1A99: call word 0x1462:0x0294
    L_0DB6_1A9E: mov word [bp - 4], ax
    L_0DB6_1AA1: mov word [bp - 2], dx
    L_0DB6_1AA4: les ax, [bp - 4]
    L_0DB6_1AA7: mov dx, es
    L_0DB6_1AA9: mov cx, 0x3c
    L_0DB6_1AAC: xor bx, bx
    L_0DB6_1AAE: call word 0x1462:0x0294
    L_0DB6_1AB3: mov word [bp - 8], ax
    L_0DB6_1AB6: mov word [bp - 6], dx
    L_0DB6_1AB9: lea di, [bp - 0x108]
    L_0DB6_1ABD: push ss
    L_0DB6_1ABE: push di
    L_0DB6_1ABF: push word [bp - 8]
    L_0DB6_1AC2: push cs
    L_0DB6_1AC3: call 0x167b
    L_0DB6_1AC6: mov di, 0x1a7e
    L_0DB6_1AC9: push cs
    L_0DB6_1ACA: push di
    L_0DB6_1ACB: call word 0x1462:0x03B6
    L_0DB6_1AD0: lea di, [bp - 0x208]
    L_0DB6_1AD4: push ss
    L_0DB6_1AD5: push di
    L_0DB6_1AD6: les ax, [bp - 4]
    L_0DB6_1AD9: mov dx, es
    L_0DB6_1ADB: mov cx, 0x3c
    L_0DB6_1ADE: xor bx, bx
    L_0DB6_1AE0: call word 0x1462:0x0294
    L_0DB6_1AE5: mov ax, cx
    L_0DB6_1AE7: mov dx, bx
    L_0DB6_1AE9: push ax
    L_0DB6_1AEA: push cs
    L_0DB6_1AEB: call 0x167b
    L_0DB6_1AEE: call word 0x1462:0x03B6
    L_0DB6_1AF3: mov di, 0x1a7e
    L_0DB6_1AF6: push cs
    L_0DB6_1AF7: push di
    L_0DB6_1AF8: call word 0x1462:0x03B6
    L_0DB6_1AFD: lea di, [bp - 0x308]
    L_0DB6_1B01: push ss
    L_0DB6_1B02: push di
    L_0DB6_1B03: les ax, [bp + 6]
    L_0DB6_1B06: mov dx, es
    L_0DB6_1B08: mov cx, 0x3c
    L_0DB6_1B0B: xor bx, bx
    L_0DB6_1B0D: call word 0x1462:0x0294
    L_0DB6_1B12: mov ax, cx
    L_0DB6_1B14: mov dx, bx
    L_0DB6_1B16: push ax
    L_0DB6_1B17: push cs
    L_0DB6_1B18: call 0x167b
    L_0DB6_1B1B: call word 0x1462:0x03B6
    L_0DB6_1B20: les di, [bp + 0xa]
    L_0DB6_1B23: push es
    L_0DB6_1B24: push di
    L_0DB6_1B25: mov ax, 0xff
    L_0DB6_1B28: push ax
    L_0DB6_1B29: call word 0x1462:0x0343
    L_0DB6_1B2E: mov sp, bp
    L_0DB6_1B30: pop bp
    L_0DB6_1B31: retf 4

Proc_0DB6_1B34:
    L_0DB6_1B34: push bp
    L_0DB6_1B35: mov bp, sp
    L_0DB6_1B37: mov ax, 8
    L_0DB6_1B3A: call word 0x1462:0x0244
    L_0DB6_1B3F: sub sp, 8
    L_0DB6_1B42: mov al, byte [0x4695]
    L_0DB6_1B45: xor ah, ah
    L_0DB6_1B47: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1B49: shl di, 1
    L_0DB6_1B4B: shl di, 1
    L_0DB6_1B4D: cmp word [di + 0x4c8], 0
    L_0DB6_1B52: jl short 0x1b5e
    L_0DB6_1B54: jg short 0x1b75
    L_0DB6_1B56: cmp word [di + 0x4c6], 0x172
    L_0DB6_1B5C: jae short 0x1b75
    L_0DB6_1B5E: mov al, byte [0x4695]
    L_0DB6_1B61: xor ah, ah
    L_0DB6_1B63: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1B65: shl di, 1
    L_0DB6_1B67: shl di, 1
    L_0DB6_1B69: mov word [di + 0x4c6], 0x320
    L_0DB6_1B6F: mov word [di + 0x4c8], 0
    L_0DB6_1B75: mov al, byte [0x4695]
    L_0DB6_1B78: xor ah, ah
    L_0DB6_1B7A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1B7C: shl di, 1
    L_0DB6_1B7E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1B80: shl di, 1
    L_0DB6_1B82: db 0x03, 0xFE ; add di, si
    L_0DB6_1B84: mov ax, word [di + 0x4510]
    L_0DB6_1B88: mov bx, word [di + 0x4512]
    L_0DB6_1B8C: mov dx, word [di + 0x4514]
    L_0DB6_1B90: mov cx, word [0x44ce]
    L_0DB6_1B94: mov si, word [0x44d0]
    L_0DB6_1B98: mov di, word [0x44d2]
    L_0DB6_1B9C: call word 0x1462:0x09A4
    L_0DB6_1BA1: push dx
    L_0DB6_1BA2: push bx
    L_0DB6_1BA3: push ax
    L_0DB6_1BA4: mov al, byte [0x4695]
    L_0DB6_1BA7: xor ah, ah
    L_0DB6_1BA9: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1BAB: shl di, 1
    L_0DB6_1BAD: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1BAF: shl di, 1
    L_0DB6_1BB1: db 0x03, 0xFE ; add di, si
    L_0DB6_1BB3: mov ax, word [di + 0x452e]
    L_0DB6_1BB7: mov bx, word [di + 0x4530]
    L_0DB6_1BBB: mov dx, word [di + 0x4532]
    L_0DB6_1BBF: mov cx, word [0x44d4]
    L_0DB6_1BC3: mov si, word [0x44d6]
    L_0DB6_1BC7: mov di, word [0x44d8]
    L_0DB6_1BCB: call word 0x1462:0x09A4
    L_0DB6_1BD0: push dx
    L_0DB6_1BD1: push bx
    L_0DB6_1BD2: push ax
    L_0DB6_1BD3: mov al, byte [0x4695]
    L_0DB6_1BD6: xor ah, ah
    L_0DB6_1BD8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1BDA: shl di, 1
    L_0DB6_1BDC: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1BDE: shl di, 1
    L_0DB6_1BE0: db 0x03, 0xFE ; add di, si
    L_0DB6_1BE2: mov ax, word [di + 0x4018]
    L_0DB6_1BE6: mov bx, word [di + 0x401a]
    L_0DB6_1BEA: mov dx, word [di + 0x401c]
    L_0DB6_1BEE: push dx
    L_0DB6_1BEF: push bx
    L_0DB6_1BF0: push ax
    L_0DB6_1BF1: mov al, byte [0x4695]
    L_0DB6_1BF4: xor ah, ah
    L_0DB6_1BF6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1BF8: shl di, 1
    L_0DB6_1BFA: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1BFC: shl di, 1
    L_0DB6_1BFE: db 0x03, 0xFE ; add di, si
    L_0DB6_1C00: mov ax, word [di + 0x3ffa]
    L_0DB6_1C04: mov bx, word [di + 0x3ffc]
    L_0DB6_1C08: mov dx, word [di + 0x3ffe]
    L_0DB6_1C0C: push dx
    L_0DB6_1C0D: push bx
    L_0DB6_1C0E: push ax
    L_0DB6_1C0F: mov al, byte [0x4695]
    L_0DB6_1C12: xor ah, ah
    L_0DB6_1C14: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1C16: shl di, 1
    L_0DB6_1C18: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1C1A: shl di, 1
    L_0DB6_1C1C: db 0x03, 0xFE ; add di, si
    L_0DB6_1C1E: mov ax, word [di + 0x44f2]
    L_0DB6_1C22: mov bx, word [di + 0x44f4]
    L_0DB6_1C26: mov dx, word [di + 0x44f6]
    L_0DB6_1C2A: pop cx
    L_0DB6_1C2B: pop si
    L_0DB6_1C2C: pop di
    L_0DB6_1C2D: call word 0x1462:0x0992
    L_0DB6_1C32: pop cx
    L_0DB6_1C33: pop si
    L_0DB6_1C34: pop di
    L_0DB6_1C35: call word 0x1462:0x0998
    L_0DB6_1C3A: mov cx, word [0x44c2]
    L_0DB6_1C3E: mov si, word [0x44c4]
    L_0DB6_1C42: mov di, word [0x44c6]
    L_0DB6_1C46: call word 0x1462:0x0992
    L_0DB6_1C4B: mov cx, word [0x44c8]
    L_0DB6_1C4F: mov si, word [0x44ca]
    L_0DB6_1C53: mov di, word [0x44cc]
    L_0DB6_1C57: call word 0x1462:0x0992
    L_0DB6_1C5C: pop cx
    L_0DB6_1C5D: pop si
    L_0DB6_1C5E: pop di
    L_0DB6_1C5F: call word 0x1462:0x0992
    L_0DB6_1C64: pop cx
    L_0DB6_1C65: pop si
    L_0DB6_1C66: pop di
    L_0DB6_1C67: call word 0x1462:0x0992
    L_0DB6_1C6C: mov word [bp - 8], ax
    L_0DB6_1C6F: mov word [bp - 6], bx
    L_0DB6_1C72: mov word [bp - 4], dx
    L_0DB6_1C75: mov ax, word [bp - 8]
    L_0DB6_1C78: mov bx, word [bp - 6]
    L_0DB6_1C7B: mov dx, word [bp - 4]
    L_0DB6_1C7E: mov cx, 0x81
    L_0DB6_1C81: xor si, si
    L_0DB6_1C83: xor di, di
    L_0DB6_1C85: call word 0x1462:0x09B4
    L_0DB6_1C8A: jae short 0x1caf
    L_0DB6_1C8C: mov al, byte [0x4695]
    L_0DB6_1C8F: xor ah, ah
    L_0DB6_1C91: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1C93: shl di, 1
    L_0DB6_1C95: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1C97: shl di, 1
    L_0DB6_1C99: db 0x03, 0xFE ; add di, si
    L_0DB6_1C9B: mov word [di + 0x44d4], 0x81
    L_0DB6_1CA1: mov word [di + 0x44d6], 0
    L_0DB6_1CA7: mov word [di + 0x44d8], 0
    L_0DB6_1CAD: jmp short 0x1cf0
    L_0DB6_1CAF: mov ax, word [bp - 8]
    L_0DB6_1CB2: mov bx, word [bp - 6]
    L_0DB6_1CB5: mov dx, word [bp - 4]
    L_0DB6_1CB8: call word 0x1462:0x0B66
    L_0DB6_1CBD: mov cx, 0x82
    L_0DB6_1CC0: xor si, si
    L_0DB6_1CC2: mov di, 0x4000
    L_0DB6_1CC5: call word 0x1462:0x09AA
    L_0DB6_1CCA: call word 0x1462:0x099E
    L_0DB6_1CCF: push dx
    L_0DB6_1CD0: push bx
    L_0DB6_1CD1: push ax
    L_0DB6_1CD2: mov al, byte [0x4695]
    L_0DB6_1CD5: xor ah, ah
    L_0DB6_1CD7: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1CD9: shl di, 1
    L_0DB6_1CDB: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1CDD: shl di, 1
    L_0DB6_1CDF: db 0x03, 0xFE ; add di, si
    L_0DB6_1CE1: pop ax
    L_0DB6_1CE2: pop bx
    L_0DB6_1CE3: pop dx
    L_0DB6_1CE4: mov word [di + 0x44d4], ax
    L_0DB6_1CE8: mov word [di + 0x44d6], bx
    L_0DB6_1CEC: mov word [di + 0x44d8], dx
    L_0DB6_1CF0: mov al, byte [0x4695]
    L_0DB6_1CF3: xor ah, ah
    L_0DB6_1CF5: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1CF7: mov al, byte [di + 0x487e]
    L_0DB6_1CFB: xor ah, ah
    L_0DB6_1CFD: imul ax
    L_0DB6_1CFF: db 0x99 ; cdq
    L_0DB6_1D00: call word 0x1462:0x09B8
    L_0DB6_1D05: push dx
    L_0DB6_1D06: push bx
    L_0DB6_1D07: push ax
    L_0DB6_1D08: mov al, byte [0x4695]
    L_0DB6_1D0B: xor ah, ah
    L_0DB6_1D0D: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1D0F: mov al, byte [di + 0x4878]
    L_0DB6_1D13: xor ah, ah
    L_0DB6_1D15: imul ax
    L_0DB6_1D17: db 0x99 ; cdq
    L_0DB6_1D18: call word 0x1462:0x09B8
    L_0DB6_1D1D: push dx
    L_0DB6_1D1E: push bx
    L_0DB6_1D1F: push ax
    L_0DB6_1D20: mov al, byte [0x4695]
    L_0DB6_1D23: xor ah, ah
    L_0DB6_1D25: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1D27: shl di, 1
    L_0DB6_1D29: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1D2B: shl di, 1
    L_0DB6_1D2D: db 0x03, 0xFE ; add di, si
    L_0DB6_1D2F: mov ax, word [di + 0x452e]
    L_0DB6_1D33: mov bx, word [di + 0x4530]
    L_0DB6_1D37: mov dx, word [di + 0x4532]
    L_0DB6_1D3B: mov cx, 0x81
    L_0DB6_1D3E: xor si, si
    L_0DB6_1D40: xor di, di
    L_0DB6_1D42: call word 0x1462:0x0992
    L_0DB6_1D47: call word 0x1462:0x0B66
    L_0DB6_1D4C: push dx
    L_0DB6_1D4D: push bx
    L_0DB6_1D4E: push ax
    L_0DB6_1D4F: mov al, byte [0x4695]
    L_0DB6_1D52: xor ah, ah
    L_0DB6_1D54: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1D56: shl di, 1
    L_0DB6_1D58: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1D5A: shl di, 1
    L_0DB6_1D5C: db 0x03, 0xFE ; add di, si
    L_0DB6_1D5E: mov ax, word [di + 0x4510]
    L_0DB6_1D62: mov bx, word [di + 0x4512]
    L_0DB6_1D66: mov dx, word [di + 0x4514]
    L_0DB6_1D6A: mov cx, 0x81
    L_0DB6_1D6D: xor si, si
    L_0DB6_1D6F: xor di, di
    L_0DB6_1D71: call word 0x1462:0x0992
    L_0DB6_1D76: call word 0x1462:0x0B66
    L_0DB6_1D7B: push dx
    L_0DB6_1D7C: push bx
    L_0DB6_1D7D: push ax
    L_0DB6_1D7E: mov al, byte [0x3a3]
    L_0DB6_1D81: xor ah, ah
    L_0DB6_1D83: inc ax
    L_0DB6_1D84: db 0x99 ; cdq
    L_0DB6_1D85: call word 0x1462:0x09B8
    L_0DB6_1D8A: push dx
    L_0DB6_1D8B: push bx
    L_0DB6_1D8C: push ax
    L_0DB6_1D8D: mov al, byte [0x4695]
    L_0DB6_1D90: xor ah, ah
    L_0DB6_1D92: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1D94: shl di, 1
    L_0DB6_1D96: shl di, 1
    L_0DB6_1D98: les ax, [di + 0x4c6]
    L_0DB6_1D9C: mov dx, es
    L_0DB6_1D9E: call word 0x1462:0x09B8
    L_0DB6_1DA3: pop cx
    L_0DB6_1DA4: pop si
    L_0DB6_1DA5: pop di
    L_0DB6_1DA6: call word 0x1462:0x09AA
    L_0DB6_1DAB: push dx
    L_0DB6_1DAC: push bx
    L_0DB6_1DAD: push ax
    L_0DB6_1DAE: mov ax, 0x87
    L_0DB6_1DB1: xor bx, bx
    L_0DB6_1DB3: mov dx, 0x4800
    L_0DB6_1DB6: pop cx
    L_0DB6_1DB7: pop si
    L_0DB6_1DB8: pop di
    L_0DB6_1DB9: call word 0x1462:0x09AA
    L_0DB6_1DBE: mov cx, 0x81
    L_0DB6_1DC1: xor si, si
    L_0DB6_1DC3: xor di, di
    L_0DB6_1DC5: call word 0x1462:0x0992
    L_0DB6_1DCA: push dx
    L_0DB6_1DCB: push bx
    L_0DB6_1DCC: push ax
    L_0DB6_1DCD: mov al, byte [0x4695]
    L_0DB6_1DD0: xor ah, ah
    L_0DB6_1DD2: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1DD4: shl di, 1
    L_0DB6_1DD6: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1DD8: shl di, 1
    L_0DB6_1DDA: db 0x03, 0xFE ; add di, si
    L_0DB6_1DDC: mov ax, word [di + 0x44d4]
    L_0DB6_1DE0: mov bx, word [di + 0x44d6]
    L_0DB6_1DE4: mov dx, word [di + 0x44d8]
    L_0DB6_1DE8: mov cx, 0x84
    L_0DB6_1DEB: xor si, si
    L_0DB6_1DED: mov di, 0x2000
    L_0DB6_1DF0: call word 0x1462:0x09A4
    L_0DB6_1DF5: pop cx
    L_0DB6_1DF6: pop si
    L_0DB6_1DF7: pop di
    L_0DB6_1DF8: call word 0x1462:0x09A4
    L_0DB6_1DFD: pop cx
    L_0DB6_1DFE: pop si
    L_0DB6_1DFF: pop di
    L_0DB6_1E00: call word 0x1462:0x0992
    L_0DB6_1E05: pop cx
    L_0DB6_1E06: pop si
    L_0DB6_1E07: pop di
    L_0DB6_1E08: call word 0x1462:0x0992
    L_0DB6_1E0D: pop cx
    L_0DB6_1E0E: pop si
    L_0DB6_1E0F: pop di
    L_0DB6_1E10: call word 0x1462:0x0992
    L_0DB6_1E15: pop cx
    L_0DB6_1E16: pop si
    L_0DB6_1E17: pop di
    L_0DB6_1E18: call word 0x1462:0x0992
    L_0DB6_1E1D: call word 0x1462:0x09C4
    L_0DB6_1E22: mov word [bp - 2], ax
    L_0DB6_1E25: mov ax, word [bp - 2]
    L_0DB6_1E28: mov sp, bp
    L_0DB6_1E2A: pop bp
    L_0DB6_1E2B: retf
    D_0DB6_1E2C: db 0x01, 0x2D ; .-

Proc_0DB6_1E2E:
    L_0DB6_1E2E: push bp
    L_0DB6_1E2F: mov bp, sp
    L_0DB6_1E31: mov ax, 0x408
    L_0DB6_1E34: call word 0x1462:0x0244
    L_0DB6_1E39: sub sp, 0x408
    L_0DB6_1E3D: mov byte [bp - 0x100], 0
    L_0DB6_1E42: lea di, [bp - 0x102]
    L_0DB6_1E46: push ss
    L_0DB6_1E47: push di
    L_0DB6_1E48: lea di, [bp - 0x104]
    L_0DB6_1E4C: push ss
    L_0DB6_1E4D: push di
    L_0DB6_1E4E: lea di, [bp - 0x106]
    L_0DB6_1E52: push ss
    L_0DB6_1E53: push di
    L_0DB6_1E54: lea di, [bp - 0x108]
    L_0DB6_1E58: push ss
    L_0DB6_1E59: push di
    L_0DB6_1E5A: call word 0x13F2:0x006C
    L_0DB6_1E5F: mov ax, word [bp - 0x106]
    L_0DB6_1E63: xor dx, dx
    L_0DB6_1E65: push dx
    L_0DB6_1E66: push ax
    L_0DB6_1E67: xor ax, ax
    L_0DB6_1E69: push ax
    L_0DB6_1E6A: lea di, [bp - 0x100]
    L_0DB6_1E6E: push ss
    L_0DB6_1E6F: push di
    L_0DB6_1E70: mov ax, 0xff
    L_0DB6_1E73: push ax
    L_0DB6_1E74: call word 0x1462:0x133C
    L_0DB6_1E79: cmp word [bp - 0x102], 0x7d0
    L_0DB6_1E7F: jae short 0x1e8e
    L_0DB6_1E81: mov ax, word [bp - 0x102]
    L_0DB6_1E85: sub ax, 0x76c
    L_0DB6_1E88: mov word [bp - 0x102], ax
    L_0DB6_1E8C: jmp short 0x1e99
    L_0DB6_1E8E: mov ax, word [bp - 0x102]
    L_0DB6_1E92: sub ax, 0x7d0
    L_0DB6_1E95: mov word [bp - 0x102], ax
    L_0DB6_1E99: lea di, [bp - 0x208]
    L_0DB6_1E9D: push ss
    L_0DB6_1E9E: push di
    L_0DB6_1E9F: lea di, [bp - 0x100]
    L_0DB6_1EA3: push ss
    L_0DB6_1EA4: push di
    L_0DB6_1EA5: call word 0x1462:0x0329
    L_0DB6_1EAA: mov di, 0x1e2c
    L_0DB6_1EAD: push cs
    L_0DB6_1EAE: push di
    L_0DB6_1EAF: call word 0x1462:0x03B6
    L_0DB6_1EB4: lea di, [bp - 0x308]
    L_0DB6_1EB8: push ss
    L_0DB6_1EB9: push di
    L_0DB6_1EBA: push word [bp - 0x104]
    L_0DB6_1EBE: push cs
    L_0DB6_1EBF: call 0x167b
    L_0DB6_1EC2: call word 0x1462:0x03B6
    L_0DB6_1EC7: mov di, 0x1e2c
    L_0DB6_1ECA: push cs
    L_0DB6_1ECB: push di
    L_0DB6_1ECC: call word 0x1462:0x03B6
    L_0DB6_1ED1: lea di, [bp - 0x408]
    L_0DB6_1ED5: push ss
    L_0DB6_1ED6: push di
    L_0DB6_1ED7: push word [bp - 0x102]
    L_0DB6_1EDB: push cs
    L_0DB6_1EDC: call 0x167b
    L_0DB6_1EDF: call word 0x1462:0x03B6
    L_0DB6_1EE4: les di, [bp + 6]
    L_0DB6_1EE7: push es
    L_0DB6_1EE8: push di
    L_0DB6_1EE9: mov ax, 0xff
    L_0DB6_1EEC: push ax
    L_0DB6_1EED: call word 0x1462:0x0343
    L_0DB6_1EF2: mov sp, bp
    L_0DB6_1EF4: pop bp
    L_0DB6_1EF5: ret 2

Proc_0DB6_1EF8:
    L_0DB6_1EF8: push bp
    L_0DB6_1EF9: mov bp, sp
    L_0DB6_1EFB: mov ax, 0x106
    L_0DB6_1EFE: call word 0x1462:0x0244
    L_0DB6_1F03: sub sp, 0x106
    L_0DB6_1F07: mov byte [0x468c], 0
    L_0DB6_1F0C: lea di, [bp - 0x102]
    L_0DB6_1F10: push ss
    L_0DB6_1F11: push di
    L_0DB6_1F12: mov al, byte [0x4695]
    L_0DB6_1F15: xor ah, ah
    L_0DB6_1F17: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1F19: shl di, 1
    L_0DB6_1F1B: shl di, 1
    L_0DB6_1F1D: push word [di + 0x4c8]
    L_0DB6_1F21: push word [di + 0x4c6]
    L_0DB6_1F25: push cs
    L_0DB6_1F26: call 0x1a80
    L_0DB6_1F29: mov di, 0x46a2
    L_0DB6_1F2C: push ds
    L_0DB6_1F2D: push di
    L_0DB6_1F2E: mov ax, 0x50
    L_0DB6_1F31: push ax
    L_0DB6_1F32: call word 0x1462:0x0343
    L_0DB6_1F37: push cs
    L_0DB6_1F38: call 0x1b34
    L_0DB6_1F3B: mov word [0x4876], ax
    L_0DB6_1F3E: inc byte [0x468c]
    L_0DB6_1F42: cmp byte [0x468c], 0x10
    L_0DB6_1F47: je short 0x1f5f
    L_0DB6_1F49: mov al, byte [0x468c]
    L_0DB6_1F4C: xor ah, ah
    L_0DB6_1F4E: mov dx, 0x2c
    L_0DB6_1F51: mul dx
    L_0DB6_1F53: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1F55: mov ax, word [di + 0x3d55]
    L_0DB6_1F59: cmp ax, word [0x4876]
    L_0DB6_1F5D: jae short 0x1f3e
    L_0DB6_1F5F: mov byte [0x3a1], 0
    L_0DB6_1F64: cmp byte [0x468c], 0x10
    L_0DB6_1F69: jb short 0x1f6e
    L_0DB6_1F6B: jmp near 0x20aa
    L_0DB6_1F6E: mov al, byte [0x468c]
    L_0DB6_1F71: mov byte [0x3a1], al
    L_0DB6_1F74: mov byte [bp - 1], 0xf
    L_0DB6_1F78: mov al, byte [bp - 1]
    L_0DB6_1F7B: cmp al, byte [0x468c]
    L_0DB6_1F7F: je short 0x1fb4
    L_0DB6_1F81: mov al, byte [bp - 1]
    L_0DB6_1F84: xor ah, ah
    L_0DB6_1F86: dec ax
    L_0DB6_1F87: mov dx, 0x2c
    L_0DB6_1F8A: mul dx
    L_0DB6_1F8C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1F8E: add di, 0x3d34
    L_0DB6_1F92: push ds
    L_0DB6_1F93: push di
    L_0DB6_1F94: mov al, byte [bp - 1]
    L_0DB6_1F97: xor ah, ah
    L_0DB6_1F99: mov dx, 0x2c
    L_0DB6_1F9C: mul dx
    L_0DB6_1F9E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1FA0: add di, 0x3d34
    L_0DB6_1FA4: push ds
    L_0DB6_1FA5: push di
    L_0DB6_1FA6: mov ax, 0x2c
    L_0DB6_1FA9: push ax
    L_0DB6_1FAA: call word 0x1462:0x025D
    L_0DB6_1FAF: dec byte [bp - 1]
    L_0DB6_1FB2: jmp short 0x1f78
    L_0DB6_1FB4: mov al, byte [0x468c]
    L_0DB6_1FB7: xor ah, ah
    L_0DB6_1FB9: mov dx, 0x2c
    L_0DB6_1FBC: mul dx
    L_0DB6_1FBE: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1FC0: add di, 0x3d34
    L_0DB6_1FC4: mov word [bp - 6], di
    L_0DB6_1FC7: mov word [bp - 4], ds
    L_0DB6_1FCA: mov al, byte [0x4695]
    L_0DB6_1FCD: xor ah, ah
    L_0DB6_1FCF: mov dx, 0xb
    L_0DB6_1FD2: mul dx
    L_0DB6_1FD4: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1FD6: add di, 0x4831
    L_0DB6_1FDA: push ds
    L_0DB6_1FDB: push di
    L_0DB6_1FDC: les di, [bp - 6]
    L_0DB6_1FDF: push es
    L_0DB6_1FE0: push di
    L_0DB6_1FE1: mov ax, 0xa
    L_0DB6_1FE4: push ax
    L_0DB6_1FE5: call word 0x1462:0x0343
    L_0DB6_1FEA: mov al, byte [0x4695]
    L_0DB6_1FED: xor ah, ah
    L_0DB6_1FEF: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_1FF1: shl di, 1
    L_0DB6_1FF3: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_1FF5: shl di, 1
    L_0DB6_1FF7: db 0x03, 0xFE ; add di, si
    L_0DB6_1FF9: mov ax, word [di + 0x44f2]
    L_0DB6_1FFD: mov bx, word [di + 0x44f4]
    L_0DB6_2001: mov dx, word [di + 0x44f6]
    L_0DB6_2005: les di, [bp - 6]
    L_0DB6_2008: mov word [es:di + 0xb], ax
    L_0DB6_200C: mov word [es:di + 0xd], bx
    L_0DB6_2010: mov word [es:di + 0xf], dx
    L_0DB6_2014: mov al, byte [0x4695]
    L_0DB6_2017: xor ah, ah
    L_0DB6_2019: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_201B: shl di, 1
    L_0DB6_201D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_201F: shl di, 1
    L_0DB6_2021: db 0x03, 0xFE ; add di, si
    L_0DB6_2023: mov ax, word [di + 0x4510]
    L_0DB6_2027: mov bx, word [di + 0x4512]
    L_0DB6_202B: mov dx, word [di + 0x4514]
    L_0DB6_202F: les di, [bp - 6]
    L_0DB6_2032: mov word [es:di + 0x11], ax
    L_0DB6_2036: mov word [es:di + 0x13], bx
    L_0DB6_203A: mov word [es:di + 0x15], dx
    L_0DB6_203E: mov al, byte [0x4695]
    L_0DB6_2041: xor ah, ah
    L_0DB6_2043: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2045: shl di, 1
    L_0DB6_2047: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2049: shl di, 1
    L_0DB6_204B: db 0x03, 0xFE ; add di, si
    L_0DB6_204D: mov ax, word [di + 0x452e]
    L_0DB6_2051: mov bx, word [di + 0x4530]
    L_0DB6_2055: mov dx, word [di + 0x4532]
    L_0DB6_2059: les di, [bp - 6]
    L_0DB6_205C: mov word [es:di + 0x17], ax
    L_0DB6_2060: mov word [es:di + 0x19], bx
    L_0DB6_2064: mov word [es:di + 0x1b], dx
    L_0DB6_2068: mov al, byte [0x4695]
    L_0DB6_206B: xor ah, ah
    L_0DB6_206D: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_206F: shl di, 1
    L_0DB6_2071: shl di, 1
    L_0DB6_2073: les ax, [di + 0x4c6]
    L_0DB6_2077: mov dx, es
    L_0DB6_2079: les di, [bp - 6]
    L_0DB6_207C: mov word [es:di + 0x1d], ax
    L_0DB6_2080: mov word [es:di + 0x1f], dx
    L_0DB6_2084: mov ax, word [0x4876]
    L_0DB6_2087: les di, [bp - 6]
    L_0DB6_208A: mov word [es:di + 0x21], ax
    L_0DB6_208E: lea di, [bp - 0x106]
    L_0DB6_2092: push ss
    L_0DB6_2093: push di
    L_0DB6_2094: push bp
    L_0DB6_2095: call 0x1e2e
    L_0DB6_2098: les di, [bp - 6]
    L_0DB6_209B: db 0x81, 0xC7, 0x23, 0x00 ; add di, 0x23
    L_0DB6_209F: push es
    L_0DB6_20A0: push di
    L_0DB6_20A1: mov ax, 8
    L_0DB6_20A4: push ax
    L_0DB6_20A5: call word 0x1462:0x0343
    L_0DB6_20AA: mov sp, bp
    L_0DB6_20AC: pop bp
    L_0DB6_20AD: retf
    D_0DB6_20AE: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_20BE: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_20CE: db 0x08, 0x88, 0xAF, 0xAF, 0xAE, 0xA4, 0xE0, 0xAE, 0xAC, 0x0B, 0x20, 0xE1, 0xE2, 0xA0, 0xA2, 0xAA ; .......... .....
    D_0DB6_20DE: db 0xA0, 0x20, 0x20, 0x31, 0x3A, 0x2E, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; .  1:.__________
    D_0DB6_20EE: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_20FE: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_210E: db 0x5F, 0x5F, 0x5F, 0x5F, 0x10, 0x82, 0xEB, 0x20, 0xE1, 0xE2, 0xA0, 0xA2, 0xA8, 0xE2, 0xA5, 0x20 ; ____... ....... 
    D_0DB6_211E: db 0xAD, 0xA0, 0x20, 0x3A, 0x20, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x1F, 0x00, 0x00, 0x00, 0x00 ; .. : ...........
    D_0DB6_212E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_213E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_214E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_215E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0xAB, 0xAE, 0xE8, 0xA0, 0xA4, 0xEC, 0x20, 0xAF, 0xAE, 0x20 ; ............ .. 
    D_0DB6_216E: db 0xAA, 0xAB, 0xA8, 0xE7, 0xAA, 0xA5, 0x20, 0x0A, 0x20, 0x20, 0x91, 0xAA, 0xAE, 0xAB, 0xEC, 0xAA ; ...... .  ......
    D_0DB6_217E: db 0xAE, 0x3A, 0x09, 0x91, 0xA5, 0xAA, 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x18, 0x93, 0x20, 0x82 ; .:............ .
    D_0DB6_218E: db 0xA0, 0xE1, 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0xE1, 0xE2, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20, 0xA4 ; .. ... ....... .
    D_0DB6_219E: db 0xA5, 0xAD, 0xA5, 0xA3, 0x21, 0x0C, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; ....!.          
    D_0DB6_21AE: db 0x20, 0x20, 0x31, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B ;   1+++++++++++++
    D_0DB6_21BE: db 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B ; ++++++++++++++++
    D_0DB6_21CE: db 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B, 0x2B ; ++++++++++++++++
    D_0DB6_21DE: db 0x2B, 0x2B, 0x2B, 0x2B, 0x03, 0x20, 0x20, 0x0B, 0x05, 0x8A, 0xE0, 0xE3, 0xA3, 0x20, 0x1F, 0x8D ; ++++.  ...... ..
    D_0DB6_21EE: db 0xA0, 0x20, 0xAE, 0xE7, 0xA5, 0xE0, 0xA5, 0xA4, 0xAD, 0xAE, 0xA9, 0x20, 0xAA, 0xE0, 0xE3, 0xA3 ; . ......... ....
    D_0DB6_21FE: db 0x20, 0xA2, 0xEB, 0xE8, 0xAB, 0xA0, 0x20, 0xAB, 0xAE, 0xE8, 0xA0, 0xA4, 0xEC, 0x20, 0x07, 0x8B ;  ..... ...... ..
    D_0DB6_220E: db 0xAE, 0xE8, 0xA0, 0xA4, 0xEC, 0x20, 0x1A, 0x8F, 0xAE, 0xA1, 0xA5, 0xA4, 0xA8, 0xAB, 0xA0, 0x20 ; ..... ......... 
    D_0DB6_221E: db 0xAB, 0xAE, 0xE8, 0xA0, 0xA4, 0xEC, 0x20, 0xAF, 0xAE, 0x20, 0xAA, 0xAB, 0xA8, 0xE7, 0xAA, 0xA5 ; ...... .. ......
    D_0DB6_222E: db 0x20, 0x0B, 0x8F, 0xAE, 0xA7, 0xA4, 0xE0, 0xA0, 0xA2, 0xAB, 0xEF, 0xEE, 0x21, 0x0C, 0x82, 0xEB ;  ...........!...
    D_0DB6_223E: db 0x20, 0xA2, 0xEB, 0xA8, 0xA3, 0xE0, 0xA0, 0xAB, 0xA8, 0x20, 0x04, 0x93, 0xA2, 0xEB, 0x21, 0x0D ;  ........ ....!.
    D_0DB6_224E: db 0x82, 0xEB, 0x20, 0xAF, 0xE0, 0xAE, 0xA8, 0xA3, 0xE0, 0xA0, 0xAB, 0xA8, 0x21 ; .. .........!

Proc_0DB6_225B:
    L_0DB6_225B: push bp
    L_0DB6_225C: mov bp, sp
    L_0DB6_225E: mov ax, 0x248
    L_0DB6_2261: call word 0x1462:0x0244
    L_0DB6_2266: sub sp, 0x248
    L_0DB6_226A: lea di, [bp - 0x68]
    L_0DB6_226D: push ss
    L_0DB6_226E: push di
    L_0DB6_226F: mov di, 0x20ae
    L_0DB6_2272: push cs
    L_0DB6_2273: push di
    L_0DB6_2274: mov ax, 2
    L_0DB6_2277: push ax
    L_0DB6_2278: call word 0x1462:0x0530
    L_0DB6_227D: lea di, [bp - 0x22]
    L_0DB6_2280: push ss
    L_0DB6_2281: push di
    L_0DB6_2282: mov ax, 2
    L_0DB6_2285: push ax
    L_0DB6_2286: call word 0x1462:0x05BE
    L_0DB6_228B: mov al, 3
    L_0DB6_228D: push ax
    L_0DB6_228E: mov al, 5
    L_0DB6_2290: push ax
    L_0DB6_2291: mov al, 0x4d
    L_0DB6_2293: push ax
    L_0DB6_2294: mov al, 0x15
    L_0DB6_2296: push ax
    L_0DB6_2297: mov di, 0x20ce
    L_0DB6_229A: push cs
    L_0DB6_229B: push di
    L_0DB6_229C: push cs
    L_0DB6_229D: call 0x662
    L_0DB6_22A0: mov al, 3
    L_0DB6_22A2: push ax
    L_0DB6_22A3: call word 0x1400:0x0259
    L_0DB6_22A8: mov byte [0x468c], 1
    L_0DB6_22AD: jmp short 0x22b3
    L_0DB6_22AF: inc byte [0x468c]
    L_0DB6_22B3: mov al, byte [0x468c]
    L_0DB6_22B6: xor ah, ah
    L_0DB6_22B8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_22BA: mov byte [bp + di - 9], 0
    L_0DB6_22BE: mov al, byte [0x468c]
    L_0DB6_22C1: xor ah, ah
    L_0DB6_22C3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_22C5: shl di, 1
    L_0DB6_22C7: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_22C9: shl di, 1
    L_0DB6_22CB: db 0x03, 0xFE ; add di, si
    L_0DB6_22CD: mov word [bp + di - 0x26], 0x82
    L_0DB6_22D2: mov word [bp + di - 0x24], 0
    L_0DB6_22D7: mov word [bp + di - 0x22], 0x4000
    L_0DB6_22DC: mov al, byte [0x468c]
    L_0DB6_22DF: xor ah, ah
    L_0DB6_22E1: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_22E4: db 0x99 ; cdq
    L_0DB6_22E5: call word 0x1462:0x09B8
    L_0DB6_22EA: push dx
    L_0DB6_22EB: push bx
    L_0DB6_22EC: push ax
    L_0DB6_22ED: call word 0x1462:0x0E65
    L_0DB6_22F2: pop cx
    L_0DB6_22F3: pop si
    L_0DB6_22F4: pop di
    L_0DB6_22F5: call word 0x1462:0x09A4
    L_0DB6_22FA: mov cx, 0x81
    L_0DB6_22FD: xor si, si
    L_0DB6_22FF: xor di, di
    L_0DB6_2301: call word 0x1462:0x0992
    L_0DB6_2306: push dx
    L_0DB6_2307: push bx
    L_0DB6_2308: push ax
    L_0DB6_2309: mov al, byte [0x468c]
    L_0DB6_230C: xor ah, ah
    L_0DB6_230E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2310: shl di, 1
    L_0DB6_2312: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2314: shl di, 1
    L_0DB6_2316: db 0x03, 0xFE ; add di, si
    L_0DB6_2318: pop ax
    L_0DB6_2319: pop bx
    L_0DB6_231A: pop dx
    L_0DB6_231B: mov word [bp + di - 0x40], ax
    L_0DB6_231E: mov word [bp + di - 0x3e], bx
    L_0DB6_2321: mov word [bp + di - 0x3c], dx
    L_0DB6_2324: mov al, 0xc
    L_0DB6_2326: push ax
    L_0DB6_2327: push cs
    L_0DB6_2328: call 0x19c0
    L_0DB6_232B: mov byte [0x468d], al
    L_0DB6_232E: mov al, byte [0x468d]
    L_0DB6_2331: push ax
    L_0DB6_2332: lea di, [bp - 0x68]
    L_0DB6_2335: push ss
    L_0DB6_2336: push di
    L_0DB6_2337: lea di, [bp - 0x22]
    L_0DB6_233A: push ss
    L_0DB6_233B: push di
    L_0DB6_233C: mov ax, 2
    L_0DB6_233F: push ax
    L_0DB6_2340: call word 0x1462:0x0530
    L_0DB6_2345: call word 0x1462:0x05DE
    L_0DB6_234A: jne short 0x2324
    L_0DB6_234C: lea di, [bp - 0x88]
    L_0DB6_2350: push ss
    L_0DB6_2351: push di
    L_0DB6_2352: lea di, [bp - 0x22]
    L_0DB6_2355: push ss
    L_0DB6_2356: push di
    L_0DB6_2357: mov ax, 2
    L_0DB6_235A: push ax
    L_0DB6_235B: call word 0x1462:0x0530
    L_0DB6_2360: lea di, [bp - 0x68]
    L_0DB6_2363: push ss
    L_0DB6_2364: push di
    L_0DB6_2365: call word 0x1462:0x055A
    L_0DB6_236A: mov al, byte [0x468d]
    L_0DB6_236D: push ax
    L_0DB6_236E: call word 0x1462:0x0569
    L_0DB6_2373: call word 0x1462:0x05FF
    L_0DB6_2378: lea di, [bp - 0x22]
    L_0DB6_237B: push ss
    L_0DB6_237C: push di
    L_0DB6_237D: mov ax, 2
    L_0DB6_2380: push ax
    L_0DB6_2381: call word 0x1462:0x05BE
    L_0DB6_2386: mov dl, byte [0x468d]
    L_0DB6_238A: mov al, byte [0x468c]
    L_0DB6_238D: xor ah, ah
    L_0DB6_238F: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2391: mov byte [bp + di - 5], dl
    L_0DB6_2394: mov di, 0x49fe
    L_0DB6_2397: push ds
    L_0DB6_2398: push di
    L_0DB6_2399: mov al, byte [0x468c]
    L_0DB6_239C: xor ah, ah
    L_0DB6_239E: xor dx, dx
    L_0DB6_23A0: push dx
    L_0DB6_23A1: push ax
    L_0DB6_23A2: xor ax, ax
    L_0DB6_23A4: push ax
    L_0DB6_23A5: call word 0x1462:0x18F8
    L_0DB6_23AA: mov al, 0x2e
    L_0DB6_23AC: push ax
    L_0DB6_23AD: xor ax, ax
    L_0DB6_23AF: push ax
    L_0DB6_23B0: call word 0x1462:0x17FD
    L_0DB6_23B5: mov al, byte [0x468c]
    L_0DB6_23B8: xor ah, ah
    L_0DB6_23BA: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_23BC: mov al, byte [bp + di - 5]
    L_0DB6_23BF: xor ah, ah
    L_0DB6_23C1: mov dx, 0xc
    L_0DB6_23C4: mul dx
    L_0DB6_23C6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_23C8: add di, 0x272
    L_0DB6_23CC: push ds
    L_0DB6_23CD: push di
    L_0DB6_23CE: mov ax, 0xe
    L_0DB6_23D1: push ax
    L_0DB6_23D2: call word 0x1462:0x1862
    L_0DB6_23D7: mov di, 0x20d7
    L_0DB6_23DA: push cs
    L_0DB6_23DB: push di
    L_0DB6_23DC: xor ax, ax
    L_0DB6_23DE: push ax
    L_0DB6_23DF: call word 0x1462:0x1862
    L_0DB6_23E4: mov al, byte [0x468c]
    L_0DB6_23E7: xor ah, ah
    L_0DB6_23E9: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_23EB: shl di, 1
    L_0DB6_23ED: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_23EF: shl di, 1
    L_0DB6_23F1: db 0x03, 0xFE ; add di, si
    L_0DB6_23F3: push word [bp + di - 0x3c]
    L_0DB6_23F6: push word [bp + di - 0x3e]
    L_0DB6_23F9: push word [bp + di - 0x40]
    L_0DB6_23FC: mov ax, 1
    L_0DB6_23FF: push ax
    L_0DB6_2400: mov ax, 1
    L_0DB6_2403: push ax
    L_0DB6_2404: call word 0x1462:0x199B
    L_0DB6_2409: call word 0x1462:0x179A
    L_0DB6_240E: call word 0x1462:0x020E
    L_0DB6_2413: mov al, byte [0x468c]
    L_0DB6_2416: xor ah, ah
    L_0DB6_2418: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_241A: mov byte [bp + di - 0x3f], 1
    L_0DB6_241E: mov al, byte [0x468c]
    L_0DB6_2421: xor ah, ah
    L_0DB6_2423: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2425: mov byte [bp + di - 0x43], 1
    L_0DB6_2429: cmp byte [0x468c], 4
    L_0DB6_242E: je short 0x2433
    L_0DB6_2430: jmp near 0x22af
    L_0DB6_2433: mov di, 0x49fe
    L_0DB6_2436: push ds
    L_0DB6_2437: push di
    L_0DB6_2438: mov di, 0x20e3
    L_0DB6_243B: push cs
    L_0DB6_243C: push di
    L_0DB6_243D: xor ax, ax
    L_0DB6_243F: push ax
    L_0DB6_2440: call word 0x1462:0x1862
    L_0DB6_2445: call word 0x1462:0x179A
    L_0DB6_244A: call word 0x1462:0x020E
    L_0DB6_244F: mov al, 0
    L_0DB6_2451: push ax
    L_0DB6_2452: call word 0x1400:0x0259
    L_0DB6_2457: mov di, 0x49fe
    L_0DB6_245A: push ds
    L_0DB6_245B: push di
    L_0DB6_245C: mov di, 0x2112
    L_0DB6_245F: push cs
    L_0DB6_2460: push di
    L_0DB6_2461: xor ax, ax
    L_0DB6_2463: push ax
    L_0DB6_2464: call word 0x1462:0x1862
    L_0DB6_2469: call word 0x1462:0x17B9
    L_0DB6_246E: call word 0x1462:0x020E
    L_0DB6_2473: push cs
    L_0DB6_2474: call 0x1e4
    L_0DB6_2477: mov byte [0x1d0f], al
    L_0DB6_247A: mov al, byte [0x1d0f]
    L_0DB6_247D: push ax
    L_0DB6_247E: mov di, 0x2123
    L_0DB6_2481: push cs
    L_0DB6_2482: push di
    L_0DB6_2483: call word 0x1462:0x05DE
    L_0DB6_2488: je short 0x2473
    L_0DB6_248A: mov al, byte [0x1d0f]
    L_0DB6_248D: push ax
    L_0DB6_248E: mov di, 0x2143
    L_0DB6_2491: push cs
    L_0DB6_2492: push di
    L_0DB6_2493: call word 0x1462:0x05DE
    L_0DB6_2498: je short 0x249d
    L_0DB6_249A: jmp near 0x2a85
    L_0DB6_249D: mov di, 0x49fe
    L_0DB6_24A0: push ds
    L_0DB6_24A1: push di
    L_0DB6_24A2: mov di, 0x2163
    L_0DB6_24A5: push cs
    L_0DB6_24A6: push di
    L_0DB6_24A7: xor ax, ax
    L_0DB6_24A9: push ax
    L_0DB6_24AA: call word 0x1462:0x1862
    L_0DB6_24AF: call word 0x1462:0x17B9
    L_0DB6_24B4: call word 0x1462:0x020E
    L_0DB6_24B9: mov al, 4
    L_0DB6_24BB: push ax
    L_0DB6_24BC: call word 0x1400:0x0259
    L_0DB6_24C1: mov al, byte [0x1d0f]
    L_0DB6_24C4: xor ah, ah
    L_0DB6_24C6: db 0x2D, 0x30, 0x00 ; sub ax, 0x30
    L_0DB6_24C9: mov byte [0x468c], al
    L_0DB6_24CC: mov di, 0x49fe
    L_0DB6_24CF: push ds
    L_0DB6_24D0: push di
    L_0DB6_24D1: mov al, byte [0x468c]
    L_0DB6_24D4: xor ah, ah
    L_0DB6_24D6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_24D8: mov al, byte [bp + di - 5]
    L_0DB6_24DB: xor ah, ah
    L_0DB6_24DD: mov dx, 0xc
    L_0DB6_24E0: mul dx
    L_0DB6_24E2: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_24E4: add di, 0x272
    L_0DB6_24E8: push ds
    L_0DB6_24E9: push di
    L_0DB6_24EA: xor ax, ax
    L_0DB6_24EC: push ax
    L_0DB6_24ED: call word 0x1462:0x1862
    L_0DB6_24F2: call word 0x1462:0x17B9
    L_0DB6_24F7: call word 0x1462:0x020E
    L_0DB6_24FC: mov al, 0
    L_0DB6_24FE: push ax
    L_0DB6_24FF: call word 0x1400:0x0259
    L_0DB6_2504: mov al, 0x2d
    L_0DB6_2506: push ax
    L_0DB6_2507: mov al, 6
    L_0DB6_2509: push ax
    L_0DB6_250A: mov di, 0x2175
    L_0DB6_250D: push cs
    L_0DB6_250E: push di
    L_0DB6_250F: push cs
    L_0DB6_2510: call 0x458
    L_0DB6_2513: mov ax, 0x81
    L_0DB6_2516: xor bx, bx
    L_0DB6_2518: xor dx, dx
    L_0DB6_251A: push dx
    L_0DB6_251B: push bx
    L_0DB6_251C: push ax
    L_0DB6_251D: mov ax, 0x86fc
    L_0DB6_2520: mov bx, 0x4b63
    L_0DB6_2523: mov dx, 0x4ca1
    L_0DB6_2526: push dx
    L_0DB6_2527: push bx
    L_0DB6_2528: push ax
    L_0DB6_2529: push cs
    L_0DB6_252A: call 0x2d8
    L_0DB6_252D: mov word [0x448c], ax
    L_0DB6_2530: mov word [0x448e], bx
    L_0DB6_2534: mov word [0x4490], dx
    L_0DB6_2538: mov al, byte [0x4695]
    L_0DB6_253B: xor ah, ah
    L_0DB6_253D: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_253F: shl di, 1
    L_0DB6_2541: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2543: shl di, 1
    L_0DB6_2545: db 0x03, 0xFE ; add di, si
    L_0DB6_2547: mov ax, word [di + 0x44f2]
    L_0DB6_254B: mov bx, word [di + 0x44f4]
    L_0DB6_254F: mov dx, word [di + 0x44f6]
    L_0DB6_2553: mov cx, word [0x448c]
    L_0DB6_2557: mov si, word [0x448e]
    L_0DB6_255B: mov di, word [0x4490]
    L_0DB6_255F: call word 0x1462:0x09B4
    L_0DB6_2564: jae short 0x2586
    L_0DB6_2566: mov di, 0x2180
    L_0DB6_2569: push cs
    L_0DB6_256A: push di
    L_0DB6_256B: mov di, 0x218a
    L_0DB6_256E: push cs
    L_0DB6_256F: push di
    L_0DB6_2570: push cs
    L_0DB6_2571: call 0x909
    L_0DB6_2574: mov byte [0x1d0f], al
    L_0DB6_2577: mov al, 0x28
    L_0DB6_2579: push ax
    L_0DB6_257A: mov al, 6
    L_0DB6_257C: push ax
    L_0DB6_257D: mov di, 0x21a3
    L_0DB6_2580: push cs
    L_0DB6_2581: push di
    L_0DB6_2582: push cs
    L_0DB6_2583: call 0x458
    L_0DB6_2586: mov al, byte [0x4695]
    L_0DB6_2589: xor ah, ah
    L_0DB6_258B: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_258D: shl di, 1
    L_0DB6_258F: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2591: shl di, 1
    L_0DB6_2593: db 0x03, 0xFE ; add di, si
    L_0DB6_2595: mov ax, word [di + 0x44f2]
    L_0DB6_2599: mov bx, word [di + 0x44f4]
    L_0DB6_259D: mov dx, word [di + 0x44f6]
    L_0DB6_25A1: mov cx, word [0x448c]
    L_0DB6_25A5: mov si, word [0x448e]
    L_0DB6_25A9: mov di, word [0x4490]
    L_0DB6_25AD: call word 0x1462:0x09B4
    L_0DB6_25B2: ja short 0x25b7
    L_0DB6_25B4: jmp near 0x2504
    L_0DB6_25B7: mov al, byte [0x4695]
    L_0DB6_25BA: xor ah, ah
    L_0DB6_25BC: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_25BE: shl di, 1
    L_0DB6_25C0: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_25C2: shl di, 1
    L_0DB6_25C4: db 0x03, 0xFE ; add di, si
    L_0DB6_25C6: mov ax, word [di + 0x44f2]
    L_0DB6_25CA: mov bx, word [di + 0x44f4]
    L_0DB6_25CE: mov dx, word [di + 0x44f6]
    L_0DB6_25D2: mov cx, word [0x448c]
    L_0DB6_25D6: mov si, word [0x448e]
    L_0DB6_25DA: mov di, word [0x4490]
    L_0DB6_25DE: call word 0x1462:0x0998
    L_0DB6_25E3: push dx
    L_0DB6_25E4: push bx
    L_0DB6_25E5: push ax
    L_0DB6_25E6: mov al, byte [0x4695]
    L_0DB6_25E9: xor ah, ah
    L_0DB6_25EB: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_25ED: shl di, 1
    L_0DB6_25EF: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_25F1: shl di, 1
    L_0DB6_25F3: db 0x03, 0xFE ; add di, si
    L_0DB6_25F5: pop ax
    L_0DB6_25F6: pop bx
    L_0DB6_25F7: pop dx
    L_0DB6_25F8: mov word [di + 0x44f2], ax
    L_0DB6_25FC: mov word [di + 0x44f4], bx
    L_0DB6_2600: mov word [di + 0x44f6], dx
    L_0DB6_2604: mov di, 0x49fe
    L_0DB6_2607: push ds
    L_0DB6_2608: push di
    L_0DB6_2609: mov di, 0x21b0
    L_0DB6_260C: push cs
    L_0DB6_260D: push di
    L_0DB6_260E: xor ax, ax
    L_0DB6_2610: push ax
    L_0DB6_2611: call word 0x1462:0x1862
    L_0DB6_2616: call word 0x1462:0x179A
    L_0DB6_261B: call word 0x1462:0x020E
    L_0DB6_2620: cmp byte [0x469e], 0
    L_0DB6_2625: je short 0x2630
    L_0DB6_2627: mov ax, 0x190
    L_0DB6_262A: push ax
    L_0DB6_262B: call word 0x1400:0x02C6
    L_0DB6_2630: mov al, 2
    L_0DB6_2632: push ax
    L_0DB6_2633: push cs
    L_0DB6_2634: call 0x1919
    L_0DB6_2637: call word 0x1400:0x02F3
    L_0DB6_263C: mov byte [bp - 0x43], 0
    L_0DB6_2640: push cs
    L_0DB6_2641: call 0x19e6
    L_0DB6_2644: mov word [bp - 0x48], ax
    L_0DB6_2647: mov word [bp - 0x46], dx
    L_0DB6_264A: mov byte [0x468d], 1
    L_0DB6_264F: jmp short 0x2655
    L_0DB6_2651: inc byte [0x468d]
    L_0DB6_2655: mov al, byte [0x468d]
    L_0DB6_2658: xor ah, ah
    L_0DB6_265A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_265C: cmp byte [bp + di - 0x3f], 0
    L_0DB6_2660: jne short 0x2665
    L_0DB6_2662: jmp near 0x2895
    L_0DB6_2665: mov al, byte [0x468d]
    L_0DB6_2668: xor ah, ah
    L_0DB6_266A: inc ax
    L_0DB6_266B: push ax
    L_0DB6_266C: call word 0x1400:0x0259
    L_0DB6_2671: mov al, byte [0x468d]
    L_0DB6_2674: xor ah, ah
    L_0DB6_2676: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2678: shl di, 1
    L_0DB6_267A: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_267C: shl di, 1
    L_0DB6_267E: db 0x03, 0xFE ; add di, si
    L_0DB6_2680: mov ax, word [bp + di - 0x26]
    L_0DB6_2683: mov bx, word [bp + di - 0x24]
    L_0DB6_2686: mov dx, word [bp + di - 0x22]
    L_0DB6_2689: call word 0x1462:0x09C4
    L_0DB6_268E: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0DB6_2691: sbb dx, 0
    L_0DB6_2694: push ax
    L_0DB6_2695: mov al, byte [0x468d]
    L_0DB6_2698: xor ah, ah
    L_0DB6_269A: db 0x05, 0x08, 0x00 ; add ax, 8
    L_0DB6_269D: push ax
    L_0DB6_269E: mov di, 0x21e2
    L_0DB6_26A1: push cs
    L_0DB6_26A2: push di
    L_0DB6_26A3: push cs
    L_0DB6_26A4: call 0x458
    L_0DB6_26A7: mov al, byte [0x468d]
    L_0DB6_26AA: xor ah, ah
    L_0DB6_26AC: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_26AE: shl di, 1
    L_0DB6_26B0: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_26B2: shl di, 1
    L_0DB6_26B4: db 0x03, 0xFE ; add di, si
    L_0DB6_26B6: mov ax, word [bp + di - 0x40]
    L_0DB6_26B9: mov bx, word [bp + di - 0x3e]
    L_0DB6_26BC: mov dx, word [bp + di - 0x3c]
    L_0DB6_26BF: push dx
    L_0DB6_26C0: push bx
    L_0DB6_26C1: push ax
    L_0DB6_26C2: call word 0x1462:0x0E65
    L_0DB6_26C7: pop cx
    L_0DB6_26C8: pop si
    L_0DB6_26C9: pop di
    L_0DB6_26CA: call word 0x1462:0x09AA
    L_0DB6_26CF: mov cx, 0x9a7f
    L_0DB6_26D2: mov si, 0x9999
    L_0DB6_26D5: mov di, 0x1999
    L_0DB6_26D8: call word 0x1462:0x09A4
    L_0DB6_26DD: push dx
    L_0DB6_26DE: push bx
    L_0DB6_26DF: push ax
    L_0DB6_26E0: mov ax, 2
    L_0DB6_26E3: push ax
    L_0DB6_26E4: call word 0x1462:0x0E4F
    L_0DB6_26E9: xor dx, dx
    L_0DB6_26EB: call word 0x1462:0x09B8
    L_0DB6_26F0: push dx
    L_0DB6_26F1: push bx
    L_0DB6_26F2: push ax
    L_0DB6_26F3: mov al, byte [0x468d]
    L_0DB6_26F6: xor ah, ah
    L_0DB6_26F8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_26FA: shl di, 1
    L_0DB6_26FC: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_26FE: shl di, 1
    L_0DB6_2700: db 0x03, 0xFE ; add di, si
    L_0DB6_2702: mov ax, word [bp + di - 0x26]
    L_0DB6_2705: mov bx, word [bp + di - 0x24]
    L_0DB6_2708: mov dx, word [bp + di - 0x22]
    L_0DB6_270B: pop cx
    L_0DB6_270C: pop si
    L_0DB6_270D: pop di
    L_0DB6_270E: call word 0x1462:0x0992
    L_0DB6_2713: pop cx
    L_0DB6_2714: pop si
    L_0DB6_2715: pop di
    L_0DB6_2716: call word 0x1462:0x0992
    L_0DB6_271B: push dx
    L_0DB6_271C: push bx
    L_0DB6_271D: push ax
    L_0DB6_271E: mov al, byte [0x468d]
    L_0DB6_2721: xor ah, ah
    L_0DB6_2723: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2725: shl di, 1
    L_0DB6_2727: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2729: shl di, 1
    L_0DB6_272B: db 0x03, 0xFE ; add di, si
    L_0DB6_272D: pop ax
    L_0DB6_272E: pop bx
    L_0DB6_272F: pop dx
    L_0DB6_2730: mov word [bp + di - 0x26], ax
    L_0DB6_2733: mov word [bp + di - 0x24], bx
    L_0DB6_2736: mov word [bp + di - 0x22], dx
    L_0DB6_2739: call word 0x1462:0x0E65
    L_0DB6_273E: mov cx, 0xaa75
    L_0DB6_2741: mov si, 0x5182
    L_0DB6_2744: mov di, 0x1d49
    L_0DB6_2747: call word 0x1462:0x09B4
    L_0DB6_274C: ja short 0x2752
    L_0DB6_274E: mov al, 0
    L_0DB6_2750: jmp short 0x2754
    L_0DB6_2752: mov al, 1
    L_0DB6_2754: db 0x8A, 0xD0 ; mov dl, al
    L_0DB6_2756: mov al, byte [0x468d]
    L_0DB6_2759: xor ah, ah
    L_0DB6_275B: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_275D: mov byte [bp + di - 0x3f], dl
    L_0DB6_2760: mov al, byte [0x468d]
    L_0DB6_2763: xor ah, ah
    L_0DB6_2765: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2767: shl di, 1
    L_0DB6_2769: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_276B: shl di, 1
    L_0DB6_276D: db 0x03, 0xFE ; add di, si
    L_0DB6_276F: mov ax, word [bp + di - 0x26]
    L_0DB6_2772: mov bx, word [bp + di - 0x24]
    L_0DB6_2775: mov dx, word [bp + di - 0x22]
    L_0DB6_2778: call word 0x1462:0x09C4
    L_0DB6_277D: cmp dx, 0
    L_0DB6_2780: jg short 0x278f
    L_0DB6_2782: jge short 0x2787
    L_0DB6_2784: jmp near 0x2893
    L_0DB6_2787: db 0x3D, 0x46, 0x00 ; cmp ax, 0x46
    L_0DB6_278A: jae short 0x278f
    L_0DB6_278C: jmp near 0x2893
    L_0DB6_278F: mov al, 1
    L_0DB6_2791: push ax
    L_0DB6_2792: mov al, byte [0x468d]
    L_0DB6_2795: xor ah, ah
    L_0DB6_2797: db 0x05, 0x08, 0x00 ; add ax, 8
    L_0DB6_279A: push ax
    L_0DB6_279B: call word 0x1400:0x0215
    L_0DB6_27A0: call word 0x1400:0x01DC
    L_0DB6_27A5: mov al, byte [0x468d]
    L_0DB6_27A8: xor ah, ah
    L_0DB6_27AA: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_27AC: shl di, 1
    L_0DB6_27AE: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_27B0: shl di, 1
    L_0DB6_27B2: db 0x03, 0xFE ; add di, si
    L_0DB6_27B4: mov word [bp + di - 0x26], 0x82
    L_0DB6_27B9: mov word [bp + di - 0x24], 0
    L_0DB6_27BE: mov word [bp + di - 0x22], 0x4000
    L_0DB6_27C3: mov al, byte [0x468d]
    L_0DB6_27C6: xor ah, ah
    L_0DB6_27C8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_27CA: inc byte [bp + di - 9]
    L_0DB6_27CD: mov al, 1
    L_0DB6_27CF: push ax
    L_0DB6_27D0: mov al, 0xe
    L_0DB6_27D2: push ax
    L_0DB6_27D3: call word 0x1400:0x0215
    L_0DB6_27D8: call word 0x1400:0x01DC
    L_0DB6_27DD: mov al, 1
    L_0DB6_27DF: push ax
    L_0DB6_27E0: mov al, 0xe
    L_0DB6_27E2: push ax
    L_0DB6_27E3: mov di, 0x21e6
    L_0DB6_27E6: push cs
    L_0DB6_27E7: push di
    L_0DB6_27E8: push cs
    L_0DB6_27E9: call 0x458
    L_0DB6_27EC: mov di, 0x49fe
    L_0DB6_27EF: push ds
    L_0DB6_27F0: push di
    L_0DB6_27F1: mov al, byte [0x468d]
    L_0DB6_27F4: xor ah, ah
    L_0DB6_27F6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_27F8: mov al, byte [bp + di - 9]
    L_0DB6_27FB: xor ah, ah
    L_0DB6_27FD: xor dx, dx
    L_0DB6_27FF: push dx
    L_0DB6_2800: push ax
    L_0DB6_2801: xor ax, ax
    L_0DB6_2803: push ax
    L_0DB6_2804: call word 0x1462:0x18F8
    L_0DB6_2809: call word 0x1462:0x17B9
    L_0DB6_280E: call word 0x1462:0x020E
    L_0DB6_2813: cmp byte [0x469e], 0
    L_0DB6_2818: je short 0x2831
    L_0DB6_281A: mov al, byte [0x468d]
    L_0DB6_281D: xor ah, ah
    L_0DB6_281F: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2821: mov al, byte [bp + di - 9]
    L_0DB6_2824: xor ah, ah
    L_0DB6_2826: mov cx, 0x3e8
    L_0DB6_2829: imul cx
    L_0DB6_282B: push ax
    L_0DB6_282C: call word 0x1400:0x02C6
    L_0DB6_2831: mov ax, 0x190
    L_0DB6_2834: push ax
    L_0DB6_2835: call word 0x1400:0x029E
    L_0DB6_283A: call word 0x1400:0x02F3
    L_0DB6_283F: mov al, 9
    L_0DB6_2841: push ax
    L_0DB6_2842: mov al, 0xe
    L_0DB6_2844: push ax
    L_0DB6_2845: lea di, [bp - 0x148]
    L_0DB6_2849: push ss
    L_0DB6_284A: push di
    L_0DB6_284B: mov di, 0x21ec
    L_0DB6_284E: push cs
    L_0DB6_284F: push di
    L_0DB6_2850: call word 0x1462:0x0329
    L_0DB6_2855: mov al, byte [0x468d]
    L_0DB6_2858: xor ah, ah
    L_0DB6_285A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_285C: mov al, byte [bp + di - 5]
    L_0DB6_285F: xor ah, ah
    L_0DB6_2861: mov dx, 0xc
    L_0DB6_2864: mul dx
    L_0DB6_2866: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2868: add di, 0x272
    L_0DB6_286C: push ds
    L_0DB6_286D: push di
    L_0DB6_286E: call word 0x1462:0x03B6
    L_0DB6_2873: push cs
    L_0DB6_2874: call 0x458
    L_0DB6_2877: mov al, byte [0x468d]
    L_0DB6_287A: xor ah, ah
    L_0DB6_287C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_287E: cmp byte [bp + di - 9], 4
    L_0DB6_2882: je short 0x2888
    L_0DB6_2884: mov al, 0
    L_0DB6_2886: jmp short 0x288a
    L_0DB6_2888: mov al, 1
    L_0DB6_288A: mov byte [bp - 0x43], al
    L_0DB6_288D: mov al, byte [0x468d]
    L_0DB6_2890: mov byte [bp - 0x44], al
    L_0DB6_2893: jmp short 0x2900
    L_0DB6_2895: mov al, byte [0x468d]
    L_0DB6_2898: xor ah, ah
    L_0DB6_289A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_289C: cmp byte [bp + di - 0x43], 0
    L_0DB6_28A0: je short 0x2900
    L_0DB6_28A2: mov al, 9
    L_0DB6_28A4: push ax
    L_0DB6_28A5: mov al, 0xf
    L_0DB6_28A7: push ax
    L_0DB6_28A8: lea di, [bp - 0x148]
    L_0DB6_28AC: push ss
    L_0DB6_28AD: push di
    L_0DB6_28AE: mov di, 0x220c
    L_0DB6_28B1: push cs
    L_0DB6_28B2: push di
    L_0DB6_28B3: call word 0x1462:0x0329
    L_0DB6_28B8: mov al, byte [0x468d]
    L_0DB6_28BB: xor ah, ah
    L_0DB6_28BD: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_28BF: mov al, byte [bp + di - 5]
    L_0DB6_28C2: xor ah, ah
    L_0DB6_28C4: mov dx, 0xc
    L_0DB6_28C7: mul dx
    L_0DB6_28C9: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_28CB: add di, 0x272
    L_0DB6_28CF: push ds
    L_0DB6_28D0: push di
    L_0DB6_28D1: call word 0x1462:0x03B6
    L_0DB6_28D6: mov al, 3
    L_0DB6_28D8: push ax
    L_0DB6_28D9: push cs
    L_0DB6_28DA: call 0x19c0
    L_0DB6_28DD: xor ah, ah
    L_0DB6_28DF: mov dx, 0x14
    L_0DB6_28E2: mul dx
    L_0DB6_28E4: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_28E6: add di, 0x2fa
    L_0DB6_28EA: push ds
    L_0DB6_28EB: push di
    L_0DB6_28EC: call word 0x1462:0x03B6
    L_0DB6_28F1: push cs
    L_0DB6_28F2: call 0x458
    L_0DB6_28F5: mov al, byte [0x468d]
    L_0DB6_28F8: xor ah, ah
    L_0DB6_28FA: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_28FC: mov byte [bp + di - 0x43], 0
    L_0DB6_2900: cmp byte [0x469e], 0
    L_0DB6_2905: je short 0x2917
    L_0DB6_2907: mov al, byte [0x468d]
    L_0DB6_290A: xor ah, ah
    L_0DB6_290C: mov cx, 0x14
    L_0DB6_290F: imul cx
    L_0DB6_2911: push ax
    L_0DB6_2912: call word 0x1400:0x02C6
    L_0DB6_2917: mov al, byte [0x468d]
    L_0DB6_291A: xor ah, ah
    L_0DB6_291C: push ax
    L_0DB6_291D: call word 0x1400:0x029E
    L_0DB6_2922: call word 0x1400:0x02F3
    L_0DB6_2927: mov al, byte [0x468d]
    L_0DB6_292A: xor ah, ah
    L_0DB6_292C: mov cx, 0xa
    L_0DB6_292F: imul cx
    L_0DB6_2931: push ax
    L_0DB6_2932: call word 0x1400:0x029E
    L_0DB6_2937: cmp byte [0x468d], 4
    L_0DB6_293C: je short 0x2941
    L_0DB6_293E: jmp near 0x2651
    L_0DB6_2941: cmp byte [bp - 0x43], 0
    L_0DB6_2945: jne short 0x294a
    L_0DB6_2947: jmp near 0x264a
    L_0DB6_294A: push cs
    L_0DB6_294B: call 0x19e6
    L_0DB6_294E: sub ax, word [bp - 0x48]
    L_0DB6_2951: sbb dx, word [bp - 0x46]
    L_0DB6_2954: add ax, word [0x4552]
    L_0DB6_2958: adc dx, word [0x4554]
    L_0DB6_295C: mov word [0x4552], ax
    L_0DB6_295F: mov word [0x4554], dx
    L_0DB6_2963: mov al, 1
    L_0DB6_2965: push ax
    L_0DB6_2966: mov al, 0xe
    L_0DB6_2968: push ax
    L_0DB6_2969: call word 0x1400:0x0215
    L_0DB6_296E: call word 0x1400:0x01DC
    L_0DB6_2973: mov al, 1
    L_0DB6_2975: push ax
    L_0DB6_2976: mov al, 0xe
    L_0DB6_2978: push ax
    L_0DB6_2979: lea di, [bp - 0x148]
    L_0DB6_297D: push ss
    L_0DB6_297E: push di
    L_0DB6_297F: mov di, 0x2214
    L_0DB6_2982: push cs
    L_0DB6_2983: push di
    L_0DB6_2984: call word 0x1462:0x0329
    L_0DB6_2989: mov al, byte [bp - 0x44]
    L_0DB6_298C: xor ah, ah
    L_0DB6_298E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2990: mov al, byte [bp + di - 5]
    L_0DB6_2993: xor ah, ah
    L_0DB6_2995: mov dx, 0xc
    L_0DB6_2998: mul dx
    L_0DB6_299A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_299C: add di, 0x272
    L_0DB6_29A0: push ds
    L_0DB6_29A1: push di
    L_0DB6_29A2: call word 0x1462:0x03B6
    L_0DB6_29A7: push cs
    L_0DB6_29A8: call 0x458
    L_0DB6_29AB: mov al, byte [bp - 0x44]
    L_0DB6_29AE: cmp al, byte [0x468c]
    L_0DB6_29B2: je short 0x29b7
    L_0DB6_29B4: jmp near 0x2a74
    L_0DB6_29B7: mov al, byte [bp - 0x44]
    L_0DB6_29BA: xor ah, ah
    L_0DB6_29BC: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_29BE: shl di, 1
    L_0DB6_29C0: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_29C2: shl di, 1
    L_0DB6_29C4: db 0x03, 0xFE ; add di, si
    L_0DB6_29C6: mov ax, word [bp + di - 0x40]
    L_0DB6_29C9: mov bx, word [bp + di - 0x3e]
    L_0DB6_29CC: mov dx, word [bp + di - 0x3c]
    L_0DB6_29CF: mov cx, word [0x448c]
    L_0DB6_29D3: mov si, word [0x448e]
    L_0DB6_29D7: mov di, word [0x4490]
    L_0DB6_29DB: call word 0x1462:0x09A4
    L_0DB6_29E0: mov word [0x448c], ax
    L_0DB6_29E3: mov word [0x448e], bx
    L_0DB6_29E7: mov word [0x4490], dx
    L_0DB6_29EB: mov di, 0x222f
    L_0DB6_29EE: push cs
    L_0DB6_29EF: push di
    L_0DB6_29F0: lea di, [bp - 0x248]
    L_0DB6_29F4: push ss
    L_0DB6_29F5: push di
    L_0DB6_29F6: mov di, 0x223b
    L_0DB6_29F9: push cs
    L_0DB6_29FA: push di
    L_0DB6_29FB: call word 0x1462:0x0329
    L_0DB6_2A00: lea di, [bp - 0x148]
    L_0DB6_2A04: push ss
    L_0DB6_2A05: push di
    L_0DB6_2A06: push word [0x4490]
    L_0DB6_2A0A: push word [0x448e]
    L_0DB6_2A0E: push word [0x448c]
    L_0DB6_2A12: mov al, 1
    L_0DB6_2A14: push ax
    L_0DB6_2A15: push cs
    L_0DB6_2A16: call 0xb1e
    L_0DB6_2A19: call word 0x1462:0x03B6
    L_0DB6_2A1E: push cs
    L_0DB6_2A1F: call 0x909
    L_0DB6_2A22: mov byte [0x1d0f], al
    L_0DB6_2A25: mov al, byte [0x4695]
    L_0DB6_2A28: xor ah, ah
    L_0DB6_2A2A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2A2C: shl di, 1
    L_0DB6_2A2E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2A30: shl di, 1
    L_0DB6_2A32: db 0x03, 0xFE ; add di, si
    L_0DB6_2A34: mov ax, word [di + 0x44f2]
    L_0DB6_2A38: mov bx, word [di + 0x44f4]
    L_0DB6_2A3C: mov dx, word [di + 0x44f6]
    L_0DB6_2A40: mov cx, word [0x448c]
    L_0DB6_2A44: mov si, word [0x448e]
    L_0DB6_2A48: mov di, word [0x4490]
    L_0DB6_2A4C: call word 0x1462:0x0992
    L_0DB6_2A51: push dx
    L_0DB6_2A52: push bx
    L_0DB6_2A53: push ax
    L_0DB6_2A54: mov al, byte [0x4695]
    L_0DB6_2A57: xor ah, ah
    L_0DB6_2A59: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2A5B: shl di, 1
    L_0DB6_2A5D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2A5F: shl di, 1
    L_0DB6_2A61: db 0x03, 0xFE ; add di, si
    L_0DB6_2A63: pop ax
    L_0DB6_2A64: pop bx
    L_0DB6_2A65: pop dx
    L_0DB6_2A66: mov word [di + 0x44f2], ax
    L_0DB6_2A6A: mov word [di + 0x44f4], bx
    L_0DB6_2A6E: mov word [di + 0x44f6], dx
    L_0DB6_2A72: jmp short 0x2a85
    L_0DB6_2A74: mov di, 0x2248
    L_0DB6_2A77: push cs
    L_0DB6_2A78: push di
    L_0DB6_2A79: mov di, 0x224d
    L_0DB6_2A7C: push cs
    L_0DB6_2A7D: push di
    L_0DB6_2A7E: push cs
    L_0DB6_2A7F: call 0x909
    L_0DB6_2A82: mov byte [0x1d0f], al
    L_0DB6_2A85: mov sp, bp
    L_0DB6_2A87: pop bp
    L_0DB6_2A88: retf
    D_0DB6_2A89: db 0x01, 0x20 ; . 

Proc_0DB6_2A8B:
    L_0DB6_2A8B: push bp
    L_0DB6_2A8C: mov bp, sp
    L_0DB6_2A8E: mov ax, 0x202
    L_0DB6_2A91: call word 0x1462:0x0244
    L_0DB6_2A96: sub sp, 0x202
    L_0DB6_2A9A: mov al, byte [bp + 6]
    L_0DB6_2A9D: mov byte [bp - 1], al
    L_0DB6_2AA0: cmp byte [bp - 1], 8
    L_0DB6_2AA4: jne short 0x2aa9
    L_0DB6_2AA6: inc byte [bp - 1]
    L_0DB6_2AA9: mov al, byte [bp - 1]
    L_0DB6_2AAC: push ax
    L_0DB6_2AAD: call word 0x1400:0x0259
    L_0DB6_2AB2: mov al, byte [bp + 8]
    L_0DB6_2AB5: push ax
    L_0DB6_2AB6: mov al, 4
    L_0DB6_2AB8: push ax
    L_0DB6_2AB9: lea di, [bp - 0x202]
    L_0DB6_2ABD: push ss
    L_0DB6_2ABE: push di
    L_0DB6_2ABF: mov di, 0x2a89
    L_0DB6_2AC2: push cs
    L_0DB6_2AC3: push di
    L_0DB6_2AC4: call word 0x1462:0x0329
    L_0DB6_2AC9: lea di, [bp - 0x102]
    L_0DB6_2ACD: push ss
    L_0DB6_2ACE: push di
    L_0DB6_2ACF: mov al, byte [bp + 6]
    L_0DB6_2AD2: xor ah, ah
    L_0DB6_2AD4: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2AD6: mov al, byte [di + 0x349]
    L_0DB6_2ADA: push ax
    L_0DB6_2ADB: call word 0x1462:0x0459
    L_0DB6_2AE0: call word 0x1462:0x03B6
    L_0DB6_2AE5: mov di, 0x2a89
    L_0DB6_2AE8: push cs
    L_0DB6_2AE9: push di
    L_0DB6_2AEA: call word 0x1462:0x03B6
    L_0DB6_2AEF: push cs
    L_0DB6_2AF0: call 0x458
    L_0DB6_2AF3: mov sp, bp
    L_0DB6_2AF5: pop bp
    L_0DB6_2AF6: ret 6

Proc_0DB6_2AF9:
    L_0DB6_2AF9: push bp
    L_0DB6_2AFA: mov bp, sp
    L_0DB6_2AFC: xor ax, ax
    L_0DB6_2AFE: call word 0x1462:0x0244
    L_0DB6_2B03: mov al, 0
    L_0DB6_2B05: push ax
    L_0DB6_2B06: call word 0x1400:0x0273
    L_0DB6_2B0B: mov al, 0x30
    L_0DB6_2B0D: push ax
    L_0DB6_2B0E: mov di, word [bp + 4]
    L_0DB6_2B11: mov al, byte [ss:di - 1]
    L_0DB6_2B15: push ax
    L_0DB6_2B16: push bp
    L_0DB6_2B17: call 0x2a8b
    L_0DB6_2B1A: mov al, 0x32
    L_0DB6_2B1C: push ax
    L_0DB6_2B1D: mov di, word [bp + 4]
    L_0DB6_2B20: mov al, byte [ss:di - 2]
    L_0DB6_2B24: push ax
    L_0DB6_2B25: push bp
    L_0DB6_2B26: call 0x2a8b
    L_0DB6_2B29: mov al, 0x34
    L_0DB6_2B2B: push ax
    L_0DB6_2B2C: mov di, word [bp + 4]
    L_0DB6_2B2F: mov al, byte [ss:di - 3]
    L_0DB6_2B33: push ax
    L_0DB6_2B34: push bp
    L_0DB6_2B35: call 0x2a8b
    L_0DB6_2B38: mov al, 2
    L_0DB6_2B3A: push ax
    L_0DB6_2B3B: mov al, 0xa
    L_0DB6_2B3D: push ax
    L_0DB6_2B3E: call word 0x1400:0x0215
    L_0DB6_2B43: mov al, 1
    L_0DB6_2B45: push ax
    L_0DB6_2B46: call word 0x1400:0x0273
    L_0DB6_2B4B: mov sp, bp
    L_0DB6_2B4D: pop bp
    L_0DB6_2B4E: ret 2
    D_0DB6_2B51: db 0x01, 0x0F ; ..

Proc_0DB6_2B53:
    L_0DB6_2B53: push bp
    L_0DB6_2B54: mov bp, sp
    L_0DB6_2B56: mov ax, 4
    L_0DB6_2B59: call word 0x1462:0x0244
    L_0DB6_2B5E: sub sp, 4
    L_0DB6_2B61: mov di, word [bp + 4]
    L_0DB6_2B64: mov al, byte [ss:di - 0x21]
    L_0DB6_2B68: mov byte [bp - 1], al
    L_0DB6_2B6B: mov di, word [bp + 4]
    L_0DB6_2B6E: cmp byte [ss:di - 0x21], 7
    L_0DB6_2B73: jae short 0x2b7e
    L_0DB6_2B75: mov di, word [bp + 4]
    L_0DB6_2B78: inc byte [ss:di - 0x21]
    L_0DB6_2B7C: jmp short 0x2b86
    L_0DB6_2B7E: mov di, word [bp + 4]
    L_0DB6_2B81: mov byte [ss:di - 0x21], 1
    L_0DB6_2B86: mov al, 0xc
    L_0DB6_2B88: push ax
    L_0DB6_2B89: call word 0x1400:0x0259
    L_0DB6_2B8E: mov di, word [bp + 4]
    L_0DB6_2B91: mov al, byte [ss:di - 0x21]
    L_0DB6_2B95: xor ah, ah
    L_0DB6_2B97: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_2B99: mov ax, 0x37
    L_0DB6_2B9C: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_2B9E: push ax
    L_0DB6_2B9F: mov al, 6
    L_0DB6_2BA1: push ax
    L_0DB6_2BA2: mov di, 0x2b51
    L_0DB6_2BA5: push cs
    L_0DB6_2BA6: push di
    L_0DB6_2BA7: push cs
    L_0DB6_2BA8: call 0x458
    L_0DB6_2BAB: mov al, 0xf
    L_0DB6_2BAD: push ax
    L_0DB6_2BAE: call word 0x1400:0x0259
    L_0DB6_2BB3: mov al, byte [bp - 1]
    L_0DB6_2BB6: xor ah, ah
    L_0DB6_2BB8: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_2BBA: mov ax, 0x37
    L_0DB6_2BBD: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_2BBF: push ax
    L_0DB6_2BC0: mov al, 6
    L_0DB6_2BC2: push ax
    L_0DB6_2BC3: mov di, 0x2b51
    L_0DB6_2BC6: push cs
    L_0DB6_2BC7: push di
    L_0DB6_2BC8: push cs
    L_0DB6_2BC9: call 0x458
    L_0DB6_2BCC: mov byte [bp - 3], 1
    L_0DB6_2BD0: jmp short 0x2bd5
    L_0DB6_2BD2: inc byte [bp - 3]
    L_0DB6_2BD5: mov ax, 7
    L_0DB6_2BD8: push ax
    L_0DB6_2BD9: call word 0x1462:0x0E4F
    L_0DB6_2BDE: mov byte [bp - 2], al
    L_0DB6_2BE1: mov al, byte [bp - 2]
    L_0DB6_2BE4: xor ah, ah
    L_0DB6_2BE6: db 0x05, 0x30, 0x00 ; add ax, 0x30
    L_0DB6_2BE9: push ax
    L_0DB6_2BEA: mov al, 2
    L_0DB6_2BEC: push ax
    L_0DB6_2BED: call word 0x1400:0x0215
    L_0DB6_2BF2: mov ax, 0xe
    L_0DB6_2BF5: push ax
    L_0DB6_2BF6: call word 0x1462:0x0E4F
    L_0DB6_2BFB: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_2BFE: mov byte [bp - 2], al
    L_0DB6_2C01: mov al, byte [bp - 2]
    L_0DB6_2C04: push ax
    L_0DB6_2C05: call word 0x1400:0x0259
    L_0DB6_2C0A: mov di, 0x49fe
    L_0DB6_2C0D: push ds
    L_0DB6_2C0E: push di
    L_0DB6_2C0F: mov al, 0xf
    L_0DB6_2C11: push ax
    L_0DB6_2C12: xor ax, ax
    L_0DB6_2C14: push ax
    L_0DB6_2C15: call word 0x1462:0x17FD
    L_0DB6_2C1A: call word 0x1462:0x17B9
    L_0DB6_2C1F: call word 0x1462:0x020E
    L_0DB6_2C24: cmp byte [bp - 3], 3
    L_0DB6_2C28: jne short 0x2bd2
    L_0DB6_2C2A: mov sp, bp
    L_0DB6_2C2C: pop bp
    L_0DB6_2C2D: ret 2

Proc_0DB6_2C30:
    L_0DB6_2C30: push bp
    L_0DB6_2C31: mov bp, sp
    L_0DB6_2C33: mov ax, 2
    L_0DB6_2C36: call word 0x1462:0x0244
    L_0DB6_2C3B: sub sp, 2
    L_0DB6_2C3E: mov al, byte [bp + 6]
    L_0DB6_2C41: xor ah, ah
    L_0DB6_2C43: db 0x99 ; cdq
    L_0DB6_2C44: mov cx, 6
    L_0DB6_2C47: idiv cx
    L_0DB6_2C49: xchg dx, ax
    L_0DB6_2C4A: mov cx, 3
    L_0DB6_2C4D: imul cx
    L_0DB6_2C4F: db 0x05, 0x2C, 0x00 ; add ax, 0x2c
    L_0DB6_2C52: mov byte [bp - 1], al
    L_0DB6_2C55: mov al, byte [bp + 6]
    L_0DB6_2C58: xor ah, ah
    L_0DB6_2C5A: db 0x99 ; cdq
    L_0DB6_2C5B: mov cx, 6
    L_0DB6_2C5E: idiv cx
    L_0DB6_2C60: inc ax
    L_0DB6_2C61: mov byte [bp - 2], al
    L_0DB6_2C64: mov al, byte [bp - 1]
    L_0DB6_2C67: push ax
    L_0DB6_2C68: mov al, byte [bp - 2]
    L_0DB6_2C6B: push ax
    L_0DB6_2C6C: call word 0x1400:0x0215
    L_0DB6_2C71: mov di, 0x49fe
    L_0DB6_2C74: push ds
    L_0DB6_2C75: push di
    L_0DB6_2C76: mov al, byte [bp + 6]
    L_0DB6_2C79: xor ah, ah
    L_0DB6_2C7B: xor dx, dx
    L_0DB6_2C7D: push dx
    L_0DB6_2C7E: push ax
    L_0DB6_2C7F: mov ax, 3
    L_0DB6_2C82: push ax
    L_0DB6_2C83: call word 0x1462:0x18F8
    L_0DB6_2C88: call word 0x1462:0x17B9
    L_0DB6_2C8D: call word 0x1462:0x020E
    L_0DB6_2C92: mov sp, bp
    L_0DB6_2C94: pop bp
    L_0DB6_2C95: ret 4
    D_0DB6_2C98: db 0xC7, 0x71, 0x1C, 0xC7, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; .q..............
    D_0DB6_2CA8: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................

Proc_0DB6_2CB8:
    L_0DB6_2CB8: push bp
    L_0DB6_2CB9: mov bp, sp
    L_0DB6_2CBB: mov ax, 2
    L_0DB6_2CBE: call word 0x1462:0x0244
    L_0DB6_2CC3: sub sp, 2
    L_0DB6_2CC6: mov al, byte [bp + 6]
    L_0DB6_2CC9: push ax
    L_0DB6_2CCA: mov di, 0x2c98
    L_0DB6_2CCD: push cs
    L_0DB6_2CCE: push di
    L_0DB6_2CCF: call word 0x1462:0x05DE
    L_0DB6_2CD4: je short 0x2ce0
    L_0DB6_2CD6: mov al, 0
    L_0DB6_2CD8: push ax
    L_0DB6_2CD9: call word 0x1400:0x0273
    L_0DB6_2CDE: jmp short 0x2ce8
    L_0DB6_2CE0: mov al, 4
    L_0DB6_2CE2: push ax
    L_0DB6_2CE3: call word 0x1400:0x0273
    L_0DB6_2CE8: cmp byte [bp + 6], 0
    L_0DB6_2CEC: jne short 0x2cf4
    L_0DB6_2CEE: mov byte [bp - 1], 0x23
    L_0DB6_2CF2: jmp short 0x2cfd
    L_0DB6_2CF4: mov al, byte [bp + 6]
    L_0DB6_2CF7: xor ah, ah
    L_0DB6_2CF9: dec ax
    L_0DB6_2CFA: mov byte [bp - 1], al
    L_0DB6_2CFD: cmp byte [bp + 6], 0
    L_0DB6_2D01: jne short 0x2d0d
    L_0DB6_2D03: mov al, 4
    L_0DB6_2D05: push ax
    L_0DB6_2D06: call word 0x1400:0x0259
    L_0DB6_2D0B: jmp short 0x2d15
    L_0DB6_2D0D: mov al, 2
    L_0DB6_2D0F: push ax
    L_0DB6_2D10: call word 0x1400:0x0259
    L_0DB6_2D15: mov al, byte [bp + 6]
    L_0DB6_2D18: push ax
    L_0DB6_2D19: push bp
    L_0DB6_2D1A: call 0x2c30
    L_0DB6_2D1D: mov al, 0xf
    L_0DB6_2D1F: push ax
    L_0DB6_2D20: call word 0x1400:0x0259
    L_0DB6_2D25: mov al, byte [bp - 1]
    L_0DB6_2D28: push ax
    L_0DB6_2D29: mov di, 0x2c98
    L_0DB6_2D2C: push cs
    L_0DB6_2D2D: push di
    L_0DB6_2D2E: call word 0x1462:0x05DE
    L_0DB6_2D33: je short 0x2d3f
    L_0DB6_2D35: mov al, 0
    L_0DB6_2D37: push ax
    L_0DB6_2D38: call word 0x1400:0x0273
    L_0DB6_2D3D: jmp short 0x2d47
    L_0DB6_2D3F: mov al, 4
    L_0DB6_2D41: push ax
    L_0DB6_2D42: call word 0x1400:0x0273
    L_0DB6_2D47: mov al, byte [bp - 1]
    L_0DB6_2D4A: push ax
    L_0DB6_2D4B: push bp
    L_0DB6_2D4C: call 0x2c30
    L_0DB6_2D4F: mov sp, bp
    L_0DB6_2D51: pop bp
    L_0DB6_2D52: ret 4
    D_0DB6_2D55: db 0x08, 0x82, 0xEB, 0xE8, 0xA8, 0xA1, 0xA0, 0xAB, 0xA0, 0x15, 0x93, 0xA6, 0xA5, 0x20, 0xAF, 0xAE ; ............. ..
    D_0DB6_2D65: db 0xA7, 0xA4, 0xAD, 0xAE, 0x2C, 0x20, 0xA7, 0xA0, 0xAA, 0xE0, 0xEB, 0xA2, 0xA0, 0xA5, 0xAC, 0x0C ; ...., ..........
    D_0DB6_2D75: db 0x82, 0xA0, 0xE8, 0xA0, 0x20, 0x91, 0xE2, 0xA0, 0xA2, 0xAA, 0xA0, 0x3A, 0x09, 0x91, 0xA5, 0xAA ; .... ......:....
    D_0DB6_2D85: db 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x18, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAD, 0xA5, 0xE2 ; ........ ... ...
    D_0DB6_2D95: db 0x20, 0xE1, 0xE2, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20, 0xA4, 0xA5, 0xAD, 0xA5, 0xA3, 0x21 ;  ....... .....!

Proc_0DB6_2DA4:
    L_0DB6_2DA4: push bp
    L_0DB6_2DA5: mov bp, sp
    L_0DB6_2DA7: xor ax, ax
    L_0DB6_2DA9: call word 0x1462:0x0244
    L_0DB6_2DAE: mov di, word [bp + 4]
    L_0DB6_2DB1: cmp byte [ss:di - 6], 0
    L_0DB6_2DB6: jne short 0x2dd4
    L_0DB6_2DB8: mov di, 0x2d55
    L_0DB6_2DBB: push cs
    L_0DB6_2DBC: push di
    L_0DB6_2DBD: mov di, 0x2d5e
    L_0DB6_2DC0: push cs
    L_0DB6_2DC1: push di
    L_0DB6_2DC2: push cs
    L_0DB6_2DC3: call 0x909
    L_0DB6_2DC6: mov byte [0x1d0f], al
    L_0DB6_2DC9: mov di, word [bp + 4]
    L_0DB6_2DCC: mov byte [ss:di - 0x13], 1
    L_0DB6_2DD1: jmp near 0x2ee3
    L_0DB6_2DD4: mov al, 7
    L_0DB6_2DD6: push ax
    L_0DB6_2DD7: call word 0x1400:0x0259
    L_0DB6_2DDC: mov al, 2
    L_0DB6_2DDE: push ax
    L_0DB6_2DDF: mov al, 8
    L_0DB6_2DE1: push ax
    L_0DB6_2DE2: call word 0x1400:0x0215
    L_0DB6_2DE7: call word 0x1400:0x01DC
    L_0DB6_2DEC: mov al, 2
    L_0DB6_2DEE: push ax
    L_0DB6_2DEF: mov al, 8
    L_0DB6_2DF1: push ax
    L_0DB6_2DF2: mov di, 0x2d74
    L_0DB6_2DF5: push cs
    L_0DB6_2DF6: push di
    L_0DB6_2DF7: push cs
    L_0DB6_2DF8: call 0x458
    L_0DB6_2DFB: xor ax, ax
    L_0DB6_2DFD: xor bx, bx
    L_0DB6_2DFF: xor dx, dx
    L_0DB6_2E01: push dx
    L_0DB6_2E02: push bx
    L_0DB6_2E03: push ax
    L_0DB6_2E04: mov ax, 0x86fc
    L_0DB6_2E07: mov bx, 0x4b63
    L_0DB6_2E0A: mov dx, 0x4ca1
    L_0DB6_2E0D: push dx
    L_0DB6_2E0E: push bx
    L_0DB6_2E0F: push ax
    L_0DB6_2E10: push cs
    L_0DB6_2E11: call 0x2d8
    L_0DB6_2E14: mov word [0x448c], ax
    L_0DB6_2E17: mov word [0x448e], bx
    L_0DB6_2E1B: mov word [0x4490], dx
    L_0DB6_2E1F: mov al, byte [0x4695]
    L_0DB6_2E22: xor ah, ah
    L_0DB6_2E24: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2E26: shl di, 1
    L_0DB6_2E28: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2E2A: shl di, 1
    L_0DB6_2E2C: db 0x03, 0xFE ; add di, si
    L_0DB6_2E2E: mov ax, word [di + 0x44f2]
    L_0DB6_2E32: mov bx, word [di + 0x44f4]
    L_0DB6_2E36: mov dx, word [di + 0x44f6]
    L_0DB6_2E3A: mov cx, word [0x448c]
    L_0DB6_2E3E: mov si, word [0x448e]
    L_0DB6_2E42: mov di, word [0x4490]
    L_0DB6_2E46: call word 0x1462:0x09B4
    L_0DB6_2E4B: jae short 0x2e5e
    L_0DB6_2E4D: mov di, 0x2d81
    L_0DB6_2E50: push cs
    L_0DB6_2E51: push di
    L_0DB6_2E52: mov di, 0x2d8b
    L_0DB6_2E55: push cs
    L_0DB6_2E56: push di
    L_0DB6_2E57: push cs
    L_0DB6_2E58: call 0x909
    L_0DB6_2E5B: mov byte [0x1d0f], al
    L_0DB6_2E5E: mov al, byte [0x4695]
    L_0DB6_2E61: xor ah, ah
    L_0DB6_2E63: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2E65: shl di, 1
    L_0DB6_2E67: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2E69: shl di, 1
    L_0DB6_2E6B: db 0x03, 0xFE ; add di, si
    L_0DB6_2E6D: mov ax, word [di + 0x44f2]
    L_0DB6_2E71: mov bx, word [di + 0x44f4]
    L_0DB6_2E75: mov dx, word [di + 0x44f6]
    L_0DB6_2E79: mov cx, word [0x448c]
    L_0DB6_2E7D: mov si, word [0x448e]
    L_0DB6_2E81: mov di, word [0x4490]
    L_0DB6_2E85: call word 0x1462:0x09B4
    L_0DB6_2E8A: jae short 0x2e8f
    L_0DB6_2E8C: jmp near 0x2dd4
    L_0DB6_2E8F: mov al, byte [0x4695]
    L_0DB6_2E92: xor ah, ah
    L_0DB6_2E94: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2E96: shl di, 1
    L_0DB6_2E98: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2E9A: shl di, 1
    L_0DB6_2E9C: db 0x03, 0xFE ; add di, si
    L_0DB6_2E9E: mov ax, word [di + 0x44f2]
    L_0DB6_2EA2: mov bx, word [di + 0x44f4]
    L_0DB6_2EA6: mov dx, word [di + 0x44f6]
    L_0DB6_2EAA: mov cx, word [0x448c]
    L_0DB6_2EAE: mov si, word [0x448e]
    L_0DB6_2EB2: mov di, word [0x4490]
    L_0DB6_2EB6: call word 0x1462:0x0998
    L_0DB6_2EBB: push dx
    L_0DB6_2EBC: push bx
    L_0DB6_2EBD: push ax
    L_0DB6_2EBE: mov al, byte [0x4695]
    L_0DB6_2EC1: xor ah, ah
    L_0DB6_2EC3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2EC5: shl di, 1
    L_0DB6_2EC7: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2EC9: shl di, 1
    L_0DB6_2ECB: db 0x03, 0xFE ; add di, si
    L_0DB6_2ECD: pop ax
    L_0DB6_2ECE: pop bx
    L_0DB6_2ECF: pop dx
    L_0DB6_2ED0: mov word [di + 0x44f2], ax
    L_0DB6_2ED4: mov word [di + 0x44f4], bx
    L_0DB6_2ED8: mov word [di + 0x44f6], dx
    L_0DB6_2EDC: mov di, word [bp + 4]
    L_0DB6_2EDF: dec byte [ss:di - 6]
    L_0DB6_2EE3: mov sp, bp
    L_0DB6_2EE5: pop bp
    L_0DB6_2EE6: ret 2
    D_0DB6_2EE9: db 0x10, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAD, 0xA0, 0x20, 0xE1, 0xE7, 0xA5, 0xE2, 0xE3, 0x20 ; .. ... .. ..... 
    D_0DB6_2EF9: db 0x3A, 0x09, 0x91, 0xA5, 0xAA, 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x24, 0x82, 0xEB, 0x20, 0xAF ; :..........$.. .
    D_0DB6_2F09: db 0xE0, 0xAE, 0xA8, 0xA3, 0xE0, 0xA0, 0xAB, 0xA8, 0xE1, 0xEC, 0x20, 0xA2, 0xE7, 0xA8, 0xE1, 0xE2 ; .......... .....
    D_0DB6_2F19: db 0xE3, 0xEE, 0x2C, 0x20, 0xAF, 0xAE, 0xE8, 0xAB, 0xA8, 0x20, 0xA4, 0xAE, 0xAC, 0xAE, 0xA9, 0x21 ; .., ..... .....!

Proc_0DB6_2F29:
    L_0DB6_2F29: push bp
    L_0DB6_2F2A: mov bp, sp
    L_0DB6_2F2C: mov ax, 0x200
    L_0DB6_2F2F: call word 0x1462:0x0244
    L_0DB6_2F34: sub sp, 0x200
    L_0DB6_2F38: mov al, 2
    L_0DB6_2F3A: push ax
    L_0DB6_2F3B: mov al, 0xa
    L_0DB6_2F3D: push ax
    L_0DB6_2F3E: call word 0x1400:0x0215
    L_0DB6_2F43: call word 0x1400:0x01DC
    L_0DB6_2F48: mov al, 0xf
    L_0DB6_2F4A: push ax
    L_0DB6_2F4B: call word 0x1400:0x0259
    L_0DB6_2F50: mov al, 2
    L_0DB6_2F52: push ax
    L_0DB6_2F53: mov al, 0xa
    L_0DB6_2F55: push ax
    L_0DB6_2F56: lea di, [bp - 0x200]
    L_0DB6_2F5A: push ss
    L_0DB6_2F5B: push di
    L_0DB6_2F5C: mov di, 0x2ee9
    L_0DB6_2F5F: push cs
    L_0DB6_2F60: push di
    L_0DB6_2F61: call word 0x1462:0x0329
    L_0DB6_2F66: lea di, [bp - 0x100]
    L_0DB6_2F6A: push ss
    L_0DB6_2F6B: push di
    L_0DB6_2F6C: mov al, byte [0x4695]
    L_0DB6_2F6F: xor ah, ah
    L_0DB6_2F71: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2F73: shl di, 1
    L_0DB6_2F75: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2F77: shl di, 1
    L_0DB6_2F79: db 0x03, 0xFE ; add di, si
    L_0DB6_2F7B: push word [di + 0x44f6]
    L_0DB6_2F7F: push word [di + 0x44f4]
    L_0DB6_2F83: push word [di + 0x44f2]
    L_0DB6_2F87: mov al, 1
    L_0DB6_2F89: push ax
    L_0DB6_2F8A: push cs
    L_0DB6_2F8B: call 0xb1e
    L_0DB6_2F8E: call word 0x1462:0x03B6
    L_0DB6_2F93: push cs
    L_0DB6_2F94: call 0x458
    L_0DB6_2F97: mov al, byte [0x4695]
    L_0DB6_2F9A: xor ah, ah
    L_0DB6_2F9C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_2F9E: shl di, 1
    L_0DB6_2FA0: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_2FA2: shl di, 1
    L_0DB6_2FA4: db 0x03, 0xFE ; add di, si
    L_0DB6_2FA6: mov ax, word [di + 0x44f2]
    L_0DB6_2FAA: mov bx, word [di + 0x44f4]
    L_0DB6_2FAE: mov dx, word [di + 0x44f6]
    L_0DB6_2FB2: xor cx, cx
    L_0DB6_2FB4: xor si, si
    L_0DB6_2FB6: xor di, di
    L_0DB6_2FB8: call word 0x1462:0x09B4
    L_0DB6_2FBD: jne short 0x2fdd
    L_0DB6_2FBF: mov di, 0x2efa
    L_0DB6_2FC2: push cs
    L_0DB6_2FC3: push di
    L_0DB6_2FC4: mov di, 0x2f04
    L_0DB6_2FC7: push cs
    L_0DB6_2FC8: push di
    L_0DB6_2FC9: push cs
    L_0DB6_2FCA: call 0x909
    L_0DB6_2FCD: mov byte [0x1d0f], al
    L_0DB6_2FD0: mov byte [0x1d0f], 0x1b
    L_0DB6_2FD5: mov di, word [bp + 4]
    L_0DB6_2FD8: mov byte [ss:di - 0xf], 1
    L_0DB6_2FDD: mov sp, bp
    L_0DB6_2FDF: pop bp
    L_0DB6_2FE0: ret 2
    D_0DB6_2FE3: db 0x01, 0x24, 0x03, 0x24, 0x24, 0x24 ; .$.$$$

Proc_0DB6_2FE9:
    L_0DB6_2FE9: push bp
    L_0DB6_2FEA: mov bp, sp
    L_0DB6_2FEC: mov ax, 0x306
    L_0DB6_2FEF: call word 0x1462:0x0244
    L_0DB6_2FF4: sub sp, 0x306
    L_0DB6_2FF8: lea di, [bp - 0x106]
    L_0DB6_2FFC: push ss
    L_0DB6_2FFD: push di
    L_0DB6_2FFE: mov di, word [bp + 4]
    L_0DB6_3001: mov al, byte [ss:di - 1]
    L_0DB6_3005: xor ah, ah
    L_0DB6_3007: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3009: mov al, byte [di + 0x349]
    L_0DB6_300D: push ax
    L_0DB6_300E: call word 0x1462:0x0459
    L_0DB6_3013: lea di, [bp - 0x206]
    L_0DB6_3017: push ss
    L_0DB6_3018: push di
    L_0DB6_3019: mov di, word [bp + 4]
    L_0DB6_301C: mov al, byte [ss:di - 2]
    L_0DB6_3020: xor ah, ah
    L_0DB6_3022: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3024: mov al, byte [di + 0x349]
    L_0DB6_3028: push ax
    L_0DB6_3029: call word 0x1462:0x0459
    L_0DB6_302E: call word 0x1462:0x03B6
    L_0DB6_3033: lea di, [bp - 0x306]
    L_0DB6_3037: push ss
    L_0DB6_3038: push di
    L_0DB6_3039: mov di, word [bp + 4]
    L_0DB6_303C: mov al, byte [ss:di - 3]
    L_0DB6_3040: xor ah, ah
    L_0DB6_3042: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3044: mov al, byte [di + 0x349]
    L_0DB6_3048: push ax
    L_0DB6_3049: call word 0x1462:0x0459
    L_0DB6_304E: call word 0x1462:0x03B6
    L_0DB6_3053: lea di, [bp - 6]
    L_0DB6_3056: push ss
    L_0DB6_3057: push di
    L_0DB6_3058: mov ax, 3
    L_0DB6_305B: push ax
    L_0DB6_305C: call word 0x1462:0x0343
    L_0DB6_3061: mov di, 0x2fe3
    L_0DB6_3064: push cs
    L_0DB6_3065: push di
    L_0DB6_3066: lea di, [bp - 6]
    L_0DB6_3069: push ss
    L_0DB6_306A: push di
    L_0DB6_306B: call word 0x1462:0x03E2
    L_0DB6_3070: mov byte [bp - 1], al
    L_0DB6_3073: cmp byte [bp - 1], 0
    L_0DB6_3077: jne short 0x3090
    L_0DB6_3079: mov di, word [bp + 4]
    L_0DB6_307C: mov word [ss:di - 0x20], 0
    L_0DB6_3082: mov word [ss:di - 0x1e], 0
    L_0DB6_3088: mov word [ss:di - 0x1c], 0
    L_0DB6_308E: jmp short 0x30a5
    L_0DB6_3090: mov di, word [bp + 4]
    L_0DB6_3093: mov word [ss:di - 0x20], 0x82
    L_0DB6_3099: mov word [ss:di - 0x1e], 0
    L_0DB6_309F: mov word [ss:di - 0x1c], 0
    L_0DB6_30A5: lea di, [bp - 6]
    L_0DB6_30A8: push ss
    L_0DB6_30A9: push di
    L_0DB6_30AA: mov di, 0x2fe5
    L_0DB6_30AD: push cs
    L_0DB6_30AE: push di
    L_0DB6_30AF: call word 0x1462:0x042E
    L_0DB6_30B4: jne short 0x30ce
    L_0DB6_30B6: mov di, word [bp + 4]
    L_0DB6_30B9: mov word [ss:di - 0x20], 0x8a
    L_0DB6_30BF: mov word [ss:di - 0x1e], 0
    L_0DB6_30C5: mov word [ss:di - 0x1c], 0x7a00
    L_0DB6_30CB: jmp near 0x31fe
    L_0DB6_30CE: mov di, word [bp + 4]
    L_0DB6_30D1: mov al, byte [ss:di - 1]
    L_0DB6_30D5: mov di, word [bp + 4]
    L_0DB6_30D8: cmp al, byte [ss:di - 2]
    L_0DB6_30DC: jne short 0x3106
    L_0DB6_30DE: mov di, word [bp + 4]
    L_0DB6_30E1: mov al, byte [ss:di - 2]
    L_0DB6_30E5: mov di, word [bp + 4]
    L_0DB6_30E8: cmp al, byte [ss:di - 3]
    L_0DB6_30EC: jne short 0x3106
    L_0DB6_30EE: mov di, word [bp + 4]
    L_0DB6_30F1: mov word [ss:di - 0x20], 0x86
    L_0DB6_30F7: mov word [ss:di - 0x1e], 0
    L_0DB6_30FD: mov word [ss:di - 0x1c], 0x4800
    L_0DB6_3103: jmp near 0x31fe
    L_0DB6_3106: mov di, word [bp + 4]
    L_0DB6_3109: mov al, byte [ss:di - 1]
    L_0DB6_310D: mov di, word [bp + 4]
    L_0DB6_3110: cmp al, byte [ss:di - 2]
    L_0DB6_3114: je short 0x3139
    L_0DB6_3116: mov di, word [bp + 4]
    L_0DB6_3119: mov al, byte [ss:di - 2]
    L_0DB6_311D: mov di, word [bp + 4]
    L_0DB6_3120: cmp al, byte [ss:di - 3]
    L_0DB6_3124: je short 0x3139
    L_0DB6_3126: mov di, word [bp + 4]
    L_0DB6_3129: mov al, byte [ss:di - 1]
    L_0DB6_312D: mov di, word [bp + 4]
    L_0DB6_3130: cmp al, byte [ss:di - 3]
    L_0DB6_3134: je short 0x3139
    L_0DB6_3136: jmp near 0x31fe
    L_0DB6_3139: cmp byte [bp - 1], 0
    L_0DB6_313D: jne short 0x3194
    L_0DB6_313F: mov di, word [bp + 4]
    L_0DB6_3142: cmp byte [ss:di - 1], 3
    L_0DB6_3147: jne short 0x3153
    L_0DB6_3149: mov di, word [bp + 4]
    L_0DB6_314C: cmp byte [ss:di - 2], 3
    L_0DB6_3151: je short 0x317b
    L_0DB6_3153: mov di, word [bp + 4]
    L_0DB6_3156: cmp byte [ss:di - 2], 3
    L_0DB6_315B: jne short 0x3167
    L_0DB6_315D: mov di, word [bp + 4]
    L_0DB6_3160: cmp byte [ss:di - 3], 3
    L_0DB6_3165: je short 0x317b
    L_0DB6_3167: mov di, word [bp + 4]
    L_0DB6_316A: cmp byte [ss:di - 1], 3
    L_0DB6_316F: jne short 0x3190
    L_0DB6_3171: mov di, word [bp + 4]
    L_0DB6_3174: cmp byte [ss:di - 3], 3
    L_0DB6_3179: jne short 0x3190
    L_0DB6_317B: mov di, word [bp + 4]
    L_0DB6_317E: mov word [ss:di - 0x20], 0x84
    L_0DB6_3184: mov word [ss:di - 0x1e], 0
    L_0DB6_318A: mov word [ss:di - 0x1c], 0x2000
    L_0DB6_3190: jmp short 0x31fe
    D_0DB6_3192: db 0xEB, 0x6A ; .j
    L_0DB6_3194: mov di, word [bp + 4]
    L_0DB6_3197: cmp byte [ss:di - 1], 0xa
    L_0DB6_319C: jne short 0x31a8
    L_0DB6_319E: mov di, word [bp + 4]
    L_0DB6_31A1: cmp byte [ss:di - 2], 0xa
    L_0DB6_31A6: je short 0x31d0
    L_0DB6_31A8: mov di, word [bp + 4]
    L_0DB6_31AB: cmp byte [ss:di - 2], 0xa
    L_0DB6_31B0: jne short 0x31bc
    L_0DB6_31B2: mov di, word [bp + 4]
    L_0DB6_31B5: cmp byte [ss:di - 3], 0xa
    L_0DB6_31BA: je short 0x31d0
    L_0DB6_31BC: mov di, word [bp + 4]
    L_0DB6_31BF: cmp byte [ss:di - 1], 0xa
    L_0DB6_31C4: jne short 0x31e9
    L_0DB6_31C6: mov di, word [bp + 4]
    L_0DB6_31C9: cmp byte [ss:di - 3], 0xa
    L_0DB6_31CE: jne short 0x31e9
    L_0DB6_31D0: mov di, word [bp + 4]
    L_0DB6_31D3: mov word [ss:di - 0x20], 0x86
    L_0DB6_31D9: mov word [ss:di - 0x1e], 0
    L_0DB6_31DF: mov word [ss:di - 0x1c], 0x4800
    L_0DB6_31E5: jmp short 0x31fe
    D_0DB6_31E7: db 0xEB, 0x15 ; ..
    L_0DB6_31E9: mov di, word [bp + 4]
    L_0DB6_31EC: mov word [ss:di - 0x20], 0x84
    L_0DB6_31F2: mov word [ss:di - 0x1e], 0
    L_0DB6_31F8: mov word [ss:di - 0x1c], 0x2000
    L_0DB6_31FE: mov sp, bp
    L_0DB6_3200: pop bp
    L_0DB6_3201: ret 2
    D_0DB6_3204: db 0x06, 0x8A, 0xA0, 0xA7, 0xA8, 0xAD, 0xAE, 0x2F, 0x46, 0x31, 0x20, 0x2D, 0x20, 0x8E, 0xA4, 0xAD ; ......./F1 - ...
    D_0DB6_3214: db 0xAE, 0xE0, 0xE3, 0xAA, 0xA8, 0xA9, 0x20, 0x84, 0xA6, 0xAE, 0x20, 0x20, 0x20, 0x20, 0x46, 0x32 ; ...... ...    F2
    D_0DB6_3224: db 0x20, 0x2D, 0x20, 0x90, 0xE3, 0xAB, 0xA5, 0xE2, 0xAA, 0xA0, 0x20, 0x20, 0x45, 0x73, 0x63, 0x20 ;  - .......  Esc 
    D_0DB6_3234: db 0x2D, 0x20, 0x82, 0xEB, 0xE5, 0xAE, 0xA4, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00 ; - ..............
    D_0DB6_3244: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x18, 0x00 ; ................
    D_0DB6_3254: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0D, 0x8E, 0xA4, 0xAD, 0xAE, 0xE0, 0xE3, 0xAA, 0xA8 ; ................
    D_0DB6_3264: db 0xA9, 0x20, 0x84, 0xA6, 0xAE, 0x24, 0x24, 0x24, 0x24, 0x20, 0x2D, 0x20, 0x31, 0x3A, 0x31, 0x30 ; . ...$$$$ - 1:10
    D_0DB6_3274: db 0x30, 0x30, 0x20, 0x20, 0x20, 0x20, 0x24, 0x24, 0x20, 0x2D, 0x20, 0x31, 0x3A, 0x35, 0x30, 0x20 ; 00    $$ - 1:50 
    D_0DB6_3284: db 0x20, 0x20, 0x20, 0x24, 0x20, 0x2D, 0x20, 0x31, 0x3A, 0x32, 0x19, 0x92, 0xE0, 0xA8, 0x20, 0xAE ;    $ - 1:2.... .
    D_0DB6_3294: db 0xA4, 0xA8, 0xAD, 0xA0, 0xAA, 0xAE, 0xA2, 0xEB, 0xE5, 0x20, 0x20, 0x20, 0x20, 0x20, 0x2D, 0x20 ; .........     - 
    D_0DB6_32A4: db 0x31, 0x3A, 0x35, 0x30, 0x19, 0x84, 0xA2, 0xA5, 0x20, 0xAE, 0xA4, 0xA8, 0xAD, 0xA0, 0xAA, 0xAE ; 1:50.... .......
    D_0DB6_32B4: db 0xA2, 0xEB, 0xE5, 0x20, 0x2B, 0x20, 0x24, 0x20, 0x2D, 0x20, 0x31, 0x3A, 0x31, 0x30, 0x19, 0x03 ; ... + $ - 1:10..
    D_0DB6_32C4: db 0x03, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; .               
    D_0DB6_32D4: db 0x20, 0x20, 0x2D, 0x20, 0x31, 0x3A, 0x31, 0x30, 0x09, 0xDA, 0xC4, 0xC4, 0xC4, 0xC4, 0xC4, 0xC4 ;   - 1:10........
    D_0DB6_32E4: db 0xC4, 0xBF, 0x09, 0xB3, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0xB3, 0x09, 0xC6, 0xCD, 0xCD ; ....       .....
    D_0DB6_32F4: db 0xCD, 0xCD, 0xCD, 0xCD, 0xCD, 0xB5, 0x09, 0xC0, 0xC4, 0xC4, 0xC4, 0xC4, 0xC4, 0xC4, 0xC4, 0xD9 ; ................
    D_0DB6_3304: db 0x0D, 0x82, 0x9B, 0x20, 0x8F, 0x90, 0x8E, 0x88, 0x83, 0x90, 0x80, 0x8B, 0x88, 0x21, 0x0E, 0x82 ; ... .........!..
    D_0DB6_3314: db 0x80, 0x98, 0x20, 0x82, 0x9B, 0x88, 0x83, 0x90, 0x9B, 0x98, 0x20, 0x3A, 0x20, 0x07, 0x90, 0xE3 ; .. ....... : ...
    D_0DB6_3324: db 0xAB, 0xA5, 0xE2, 0xAA, 0xA0, 0x28, 0x46, 0x31, 0x20, 0x2D, 0x20, 0x20, 0x96, 0xA2, 0xA5, 0xE2 ; .....(F1 -  ....
    D_0DB6_3334: db 0x20, 0x31, 0x20, 0x2D, 0x20, 0x97, 0xA5, 0xE0, 0xAD, 0xEB, 0xA9, 0x20, 0x20, 0x30, 0x20, 0x2D ;  1 - ......  0 -
    D_0DB6_3344: db 0x20, 0x8A, 0xE0, 0xA0, 0xE1, 0xAD, 0xEB, 0xA9, 0x20, 0x3E, 0x20, 0x31, 0x3A, 0x32, 0x28, 0x46 ;  ....... > 1:2(F
    D_0DB6_3354: db 0x32, 0x20, 0x2D, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x31, 0x20, 0x2D, 0x20, 0x8D, 0xA5 ; 2 -       1 - ..
    D_0DB6_3364: db 0xE7, 0xA5, 0xE2, 0x20, 0x20, 0x20, 0x30, 0x20, 0x2D, 0x20, 0x97, 0xA5, 0xE2, 0x20, 0x20, 0x20 ; ...   0 - ...   
    D_0DB6_3374: db 0x20, 0x20, 0x3E, 0x20, 0x31, 0x3A, 0x32, 0x15, 0x46, 0x33, 0x20, 0x2D, 0x20, 0x97, 0xA8, 0xE1 ;   > 1:2.F3 - ...
    D_0DB6_3384: db 0xAB, 0xAE, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3E, 0x20, 0x31, 0x3A, 0x33, 0x36, 0x0B, 0x45, 0x73 ; ..     > 1:36.Es
    D_0DB6_3394: db 0x63, 0x20, 0x2D, 0x20, 0x82, 0xEB, 0xE5, 0xAE, 0xA4, 0x24, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D ; c - .....$------
    D_0DB6_33A4: db 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D ; ----------------
    D_0DB6_33B4: db 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x22, 0x20 ; --------------" 
    D_0DB6_33C4: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ;                 
    D_0DB6_33D4: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ;                 
    D_0DB6_33E4: db 0x20, 0x0E, 0x82, 0xEB, 0x20, 0xE1, 0xE2, 0xA0, 0xA2, 0xA8, 0xE2, 0xA5, 0x20, 0xAD, 0xA0, 0x20 ;  ... ....... .. 
    D_0DB6_33F4: db 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_3404: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x38, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; .......8........
    D_0DB6_3414: db 0x08, 0x20, 0xE6, 0xA2, 0xA5, 0xE2, 0x20, 0x2D, 0x20, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x03 ; . .... - .......
    D_0DB6_3424: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_3434: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x07, 0x8A, 0xE0, 0xA0, 0xE1, 0xAD, 0xEB ; ................
    D_0DB6_3444: db 0xA9, 0x06, 0x97, 0xA5, 0xE0, 0xAD, 0xEB, 0xA9, 0x06, 0x20, 0x46, 0x32, 0x20, 0x2D, 0x20, 0x04 ; ......... F2 - .
    D_0DB6_3454: db 0x20, 0x97, 0xA5, 0xE2, 0x06, 0x20, 0x8D, 0xA5, 0xE7, 0xA5, 0xE2, 0x0C, 0x97, 0xA8, 0xE1, 0xAB ;  .... ..........
    D_0DB6_3464: db 0xAE, 0x3A, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0xC7, 0x71, 0x1C, 0xC7, 0x01, 0x00, 0x00, 0x00 ; .:      .q......
    D_0DB6_3474: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_3484: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x8A, 0xE0, 0xE3, 0xAF, 0xEC, 0xA5, 0x18 ; ................
    D_0DB6_3494: db 0x82, 0xEB, 0x20, 0xE3, 0xA6, 0xA5, 0x20, 0xE3, 0xE5, 0xAE, 0xA4, 0xA8, 0xE2, 0xA5, 0x3F, 0x20 ; .. ... .......? 
    D_0DB6_34A4: db 0x5B, 0x31, 0x20, 0x2D, 0x20, 0x84, 0xA0, 0x5D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00 ; [1 - ..]........
    D_0DB6_34B4: db 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_34C4: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ........

Proc_0DB6_34CC:
    L_0DB6_34CC: push bp
    L_0DB6_34CD: mov bp, sp
    L_0DB6_34CF: mov ax, 0x122
    L_0DB6_34D2: call word 0x1462:0x0244
    L_0DB6_34D7: sub sp, 0x122
    L_0DB6_34DB: mov al, 3
    L_0DB6_34DD: push ax
    L_0DB6_34DE: mov al, 4
    L_0DB6_34E0: push ax
    L_0DB6_34E1: mov al, 0x4d
    L_0DB6_34E3: push ax
    L_0DB6_34E4: mov al, 0x14
    L_0DB6_34E6: push ax
    L_0DB6_34E7: mov di, 0x3204
    L_0DB6_34EA: push cs
    L_0DB6_34EB: push di
    L_0DB6_34EC: push cs
    L_0DB6_34ED: call 0x662
    L_0DB6_34F0: mov al, 0xa
    L_0DB6_34F2: push ax
    L_0DB6_34F3: mov al, 1
    L_0DB6_34F5: push ax
    L_0DB6_34F6: mov di, 0x320b
    L_0DB6_34F9: push cs
    L_0DB6_34FA: push di
    L_0DB6_34FB: push cs
    L_0DB6_34FC: call 0x458
    L_0DB6_34FF: mov byte [bp - 5], 0x23
    L_0DB6_3503: mov al, 0xa
    L_0DB6_3505: push ax
    L_0DB6_3506: push cs
    L_0DB6_3507: call 0x19c0
    L_0DB6_350A: xor ah, ah
    L_0DB6_350C: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_0DB6_350F: mov byte [bp - 6], al
    L_0DB6_3512: mov byte [bp - 0x13], 0
    L_0DB6_3516: mov byte [bp - 0xf], 0
    L_0DB6_351A: push cs
    L_0DB6_351B: call 0x1e4
    L_0DB6_351E: mov byte [0x1d0f], al
    L_0DB6_3521: mov al, byte [0x1d0f]
    L_0DB6_3524: push ax
    L_0DB6_3525: mov di, 0x323b
    L_0DB6_3528: push cs
    L_0DB6_3529: push di
    L_0DB6_352A: call word 0x1462:0x05DE
    L_0DB6_352F: je short 0x351a
    L_0DB6_3531: mov al, 0xb2
    L_0DB6_3533: push ax
    L_0DB6_3534: push cs
    L_0DB6_3535: call 0x5aab
    L_0DB6_3538: cmp byte [0x1d0f], 0xbb
    L_0DB6_353D: je short 0x3542
    L_0DB6_353F: jmp near 0x3a06
    L_0DB6_3542: mov byte [bp - 0x21], 1
    L_0DB6_3546: mov al, 8
    L_0DB6_3548: push ax
    L_0DB6_3549: mov al, 6
    L_0DB6_354B: push ax
    L_0DB6_354C: mov al, 0x48
    L_0DB6_354E: push ax
    L_0DB6_354F: mov al, 0x12
    L_0DB6_3551: push ax
    L_0DB6_3552: mov di, 0x325b
    L_0DB6_3555: push cs
    L_0DB6_3556: push di
    L_0DB6_3557: push cs
    L_0DB6_3558: call 0x662
    L_0DB6_355B: mov al, 0xa
    L_0DB6_355D: push ax
    L_0DB6_355E: push cs
    L_0DB6_355F: call 0x19c0
    L_0DB6_3562: mov byte [bp - 1], al
    L_0DB6_3565: mov al, 0xa
    L_0DB6_3567: push ax
    L_0DB6_3568: push cs
    L_0DB6_3569: call 0x19c0
    L_0DB6_356C: mov byte [bp - 2], al
    L_0DB6_356F: mov al, 0xa
    L_0DB6_3571: push ax
    L_0DB6_3572: push cs
    L_0DB6_3573: call 0x19c0
    L_0DB6_3576: mov byte [bp - 3], al
    L_0DB6_3579: mov di, 0x49fe
    L_0DB6_357C: push ds
    L_0DB6_357D: push di
    L_0DB6_357E: mov di, 0x3269
    L_0DB6_3581: push cs
    L_0DB6_3582: push di
    L_0DB6_3583: xor ax, ax
    L_0DB6_3585: push ax
    L_0DB6_3586: call word 0x1462:0x1862
    L_0DB6_358B: call word 0x1462:0x179A
    L_0DB6_3590: call word 0x1462:0x020E
    L_0DB6_3595: mov di, 0x49fe
    L_0DB6_3598: push ds
    L_0DB6_3599: push di
    L_0DB6_359A: mov di, 0x328e
    L_0DB6_359D: push cs
    L_0DB6_359E: push di
    L_0DB6_359F: xor ax, ax
    L_0DB6_35A1: push ax
    L_0DB6_35A2: call word 0x1462:0x1862
    L_0DB6_35A7: call word 0x1462:0x179A
    L_0DB6_35AC: call word 0x1462:0x020E
    L_0DB6_35B1: mov di, 0x49fe
    L_0DB6_35B4: push ds
    L_0DB6_35B5: push di
    L_0DB6_35B6: mov di, 0x32a8
    L_0DB6_35B9: push cs
    L_0DB6_35BA: push di
    L_0DB6_35BB: xor ax, ax
    L_0DB6_35BD: push ax
    L_0DB6_35BE: call word 0x1462:0x1862
    L_0DB6_35C3: call word 0x1462:0x179A
    L_0DB6_35C8: call word 0x1462:0x020E
    L_0DB6_35CD: mov di, 0x49fe
    L_0DB6_35D0: push ds
    L_0DB6_35D1: push di
    L_0DB6_35D2: mov di, 0x32c2
    L_0DB6_35D5: push cs
    L_0DB6_35D6: push di
    L_0DB6_35D7: xor ax, ax
    L_0DB6_35D9: push ax
    L_0DB6_35DA: call word 0x1462:0x1862
    L_0DB6_35DF: call word 0x1462:0x179A
    L_0DB6_35E4: call word 0x1462:0x020E
    L_0DB6_35E9: mov al, 0x2f
    L_0DB6_35EB: push ax
    L_0DB6_35EC: mov al, 1
    L_0DB6_35EE: push ax
    L_0DB6_35EF: mov di, 0x32dc
    L_0DB6_35F2: push cs
    L_0DB6_35F3: push di
    L_0DB6_35F4: push cs
    L_0DB6_35F5: call 0x458
    L_0DB6_35F8: mov al, 0x2f
    L_0DB6_35FA: push ax
    L_0DB6_35FB: mov al, 2
    L_0DB6_35FD: push ax
    L_0DB6_35FE: mov di, 0x32e6
    L_0DB6_3601: push cs
    L_0DB6_3602: push di
    L_0DB6_3603: push cs
    L_0DB6_3604: call 0x458
    L_0DB6_3607: mov al, 0x2f
    L_0DB6_3609: push ax
    L_0DB6_360A: mov al, 3
    L_0DB6_360C: push ax
    L_0DB6_360D: mov di, 0x32f0
    L_0DB6_3610: push cs
    L_0DB6_3611: push di
    L_0DB6_3612: push cs
    L_0DB6_3613: call 0x458
    L_0DB6_3616: mov al, 0x2f
    L_0DB6_3618: push ax
    L_0DB6_3619: mov al, 4
    L_0DB6_361B: push ax
    L_0DB6_361C: mov di, 0x32e6
    L_0DB6_361F: push cs
    L_0DB6_3620: push di
    L_0DB6_3621: push cs
    L_0DB6_3622: call 0x458
    L_0DB6_3625: mov al, 0x2f
    L_0DB6_3627: push ax
    L_0DB6_3628: mov al, 5
    L_0DB6_362A: push ax
    L_0DB6_362B: mov di, 0x32f0
    L_0DB6_362E: push cs
    L_0DB6_362F: push di
    L_0DB6_3630: push cs
    L_0DB6_3631: call 0x458
    L_0DB6_3634: mov al, 0x2f
    L_0DB6_3636: push ax
    L_0DB6_3637: mov al, 6
    L_0DB6_3639: push ax
    L_0DB6_363A: mov di, 0x32e6
    L_0DB6_363D: push cs
    L_0DB6_363E: push di
    L_0DB6_363F: push cs
    L_0DB6_3640: call 0x458
    L_0DB6_3643: mov al, 0x2f
    L_0DB6_3645: push ax
    L_0DB6_3646: mov al, 7
    L_0DB6_3648: push ax
    L_0DB6_3649: mov di, 0x32fa
    L_0DB6_364C: push cs
    L_0DB6_364D: push di
    L_0DB6_364E: push cs
    L_0DB6_364F: call 0x458
    L_0DB6_3652: push bp
    L_0DB6_3653: call 0x2af9
    L_0DB6_3656: push bp
    L_0DB6_3657: call 0x2f29
    L_0DB6_365A: push bp
    L_0DB6_365B: call 0x2da4
    L_0DB6_365E: cmp byte [bp - 0x13], 0
    L_0DB6_3662: je short 0x3667
    L_0DB6_3664: jmp near 0x3fae
    L_0DB6_3667: mov ax, word [0x448c]
    L_0DB6_366A: mov bx, word [0x448e]
    L_0DB6_366E: mov dx, word [0x4490]
    L_0DB6_3672: xor cx, cx
    L_0DB6_3674: xor si, si
    L_0DB6_3676: xor di, di
    L_0DB6_3678: call word 0x1462:0x09B4
    L_0DB6_367D: ja short 0x3682
    L_0DB6_367F: jmp near 0x39eb
    L_0DB6_3682: mov al, 0
    L_0DB6_3684: push ax
    L_0DB6_3685: call word 0x1400:0x0273
    L_0DB6_368A: mov al, 4
    L_0DB6_368C: push ax
    L_0DB6_368D: call word 0x1400:0x0259
    L_0DB6_3692: mov ax, 0x12c
    L_0DB6_3695: push ax
    L_0DB6_3696: call word 0x1462:0x0E4F
    L_0DB6_369B: add ax, 0x12c
    L_0DB6_369E: mov word [bp - 0xc], ax
    L_0DB6_36A1: mov ax, word [bp - 0xc]
    L_0DB6_36A4: xor dx, dx
    L_0DB6_36A6: mov cx, 2
    L_0DB6_36A9: div cx
    L_0DB6_36AB: push ax
    L_0DB6_36AC: call word 0x1462:0x0E4F
    L_0DB6_36B1: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_36B3: mov ax, word [bp - 0xc]
    L_0DB6_36B6: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_36B8: mov word [bp - 0xa], ax
    L_0DB6_36BB: mov ax, word [bp - 0xa]
    L_0DB6_36BE: xor dx, dx
    L_0DB6_36C0: mov cx, 2
    L_0DB6_36C3: div cx
    L_0DB6_36C5: push ax
    L_0DB6_36C6: call word 0x1462:0x0E4F
    L_0DB6_36CB: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_36CD: mov ax, word [bp - 0xa]
    L_0DB6_36D0: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_36D2: mov word [bp - 8], ax
    L_0DB6_36D5: mov word [bp - 0x1a], 0
    L_0DB6_36DA: mov word [bp - 0x18], 0
    L_0DB6_36DF: mov word [bp - 0x16], 0
    L_0DB6_36E4: mov ax, word [bp - 0xc]
    L_0DB6_36E7: mov word [bp - 0x24], ax
    L_0DB6_36EA: mov ax, 1
    L_0DB6_36ED: cmp ax, word [bp - 0x24]
    L_0DB6_36F0: jbe short 0x36f5
    L_0DB6_36F2: jmp near 0x37f6
    L_0DB6_36F5: mov word [bp - 0xe], ax
    L_0DB6_36F8: jmp short 0x36fd
    L_0DB6_36FA: inc word [bp - 0xe]
    L_0DB6_36FD: cmp byte [bp - 3], 0xa
    L_0DB6_3701: jne short 0x3709
    L_0DB6_3703: mov byte [bp - 3], 1
    L_0DB6_3707: jmp short 0x370c
    L_0DB6_3709: inc byte [bp - 3]
    L_0DB6_370C: mov ax, word [bp - 0xe]
    L_0DB6_370F: cmp ax, word [bp - 0xa]
    L_0DB6_3712: jae short 0x3723
    L_0DB6_3714: cmp byte [bp - 2], 0xa
    L_0DB6_3718: jne short 0x3720
    L_0DB6_371A: mov byte [bp - 2], 1
    L_0DB6_371E: jmp short 0x3723
    L_0DB6_3720: inc byte [bp - 2]
    L_0DB6_3723: mov ax, word [bp - 0xe]
    L_0DB6_3726: cmp ax, word [bp - 8]
    L_0DB6_3729: jae short 0x373a
    L_0DB6_372B: cmp byte [bp - 1], 0xa
    L_0DB6_372F: jne short 0x3737
    L_0DB6_3731: mov byte [bp - 1], 1
    L_0DB6_3735: jmp short 0x373a
    L_0DB6_3737: inc byte [bp - 1]
    L_0DB6_373A: push bp
    L_0DB6_373B: call 0x2b53
    L_0DB6_373E: push bp
    L_0DB6_373F: call 0x2af9
    L_0DB6_3742: cmp byte [0x469e], 0
    L_0DB6_3747: je short 0x3758
    L_0DB6_3749: mov ax, word [bp - 0xc]
    L_0DB6_374C: db 0x05, 0x28, 0x00 ; add ax, 0x28
    L_0DB6_374F: sub ax, word [bp - 0xe]
    L_0DB6_3752: push ax
    L_0DB6_3753: call word 0x1400:0x02C6
    L_0DB6_3758: mov al, byte [bp - 0xe]
    L_0DB6_375B: shr al, 1
    L_0DB6_375D: jae short 0x376a
    L_0DB6_375F: mov ax, 2
    L_0DB6_3762: push ax
    L_0DB6_3763: call word 0x1400:0x029E
    L_0DB6_3768: jmp short 0x3773
    L_0DB6_376A: mov ax, 4
    L_0DB6_376D: push ax
    L_0DB6_376E: call word 0x1400:0x029E
    L_0DB6_3773: call word 0x1400:0x02F3
    L_0DB6_3778: mov ax, word [bp - 0xe]
    L_0DB6_377B: xor dx, dx
    L_0DB6_377D: mov cx, 0xa
    L_0DB6_3780: div cx
    L_0DB6_3782: db 0x05, 0x08, 0x00 ; add ax, 8
    L_0DB6_3785: push ax
    L_0DB6_3786: call word 0x1400:0x029E
    L_0DB6_378B: mov ax, word [bp - 0xe]
    L_0DB6_378E: cmp ax, word [bp - 0xa]
    L_0DB6_3791: jne short 0x379c
    L_0DB6_3793: mov ax, 0x19
    L_0DB6_3796: push ax
    L_0DB6_3797: call word 0x1400:0x029E
    L_0DB6_379C: mov ax, word [bp - 0xe]
    L_0DB6_379F: cmp ax, word [bp - 8]
    L_0DB6_37A2: jne short 0x37ad
    L_0DB6_37A4: mov ax, 0x32
    L_0DB6_37A7: push ax
    L_0DB6_37A8: call word 0x1400:0x029E
    L_0DB6_37AD: mov ax, word [bp - 0xe]
    L_0DB6_37B0: xor dx, dx
    L_0DB6_37B2: mov cx, 0xa
    L_0DB6_37B5: div cx
    L_0DB6_37B7: db 0x05, 0x08, 0x00 ; add ax, 8
    L_0DB6_37BA: xor dx, dx
    L_0DB6_37BC: call word 0x1462:0x09B8
    L_0DB6_37C1: push dx
    L_0DB6_37C2: push bx
    L_0DB6_37C3: push ax
    L_0DB6_37C4: mov ax, word [bp - 0x1a]
    L_0DB6_37C7: mov bx, word [bp - 0x18]
    L_0DB6_37CA: mov dx, word [bp - 0x16]
    L_0DB6_37CD: mov cx, 0x82
    L_0DB6_37D0: xor si, si
    L_0DB6_37D2: mov di, 0x4000
    L_0DB6_37D5: call word 0x1462:0x0992
    L_0DB6_37DA: pop cx
    L_0DB6_37DB: pop si
    L_0DB6_37DC: pop di
    L_0DB6_37DD: call word 0x1462:0x0992
    L_0DB6_37E2: mov word [bp - 0x1a], ax
    L_0DB6_37E5: mov word [bp - 0x18], bx
    L_0DB6_37E8: mov word [bp - 0x16], dx
    L_0DB6_37EB: mov ax, word [bp - 0xe]
    L_0DB6_37EE: cmp ax, word [bp - 0x24]
    L_0DB6_37F1: je short 0x37f6
    L_0DB6_37F3: jmp near 0x36fa
    L_0DB6_37F6: mov ax, word [bp - 0x1a]
    L_0DB6_37F9: mov bx, word [bp - 0x18]
    L_0DB6_37FC: mov dx, word [bp - 0x16]
    L_0DB6_37FF: mov cx, 0x8a
    L_0DB6_3802: xor si, si
    L_0DB6_3804: mov di, 0x7a00
    L_0DB6_3807: call word 0x1462:0x09AA
    L_0DB6_380C: call word 0x1462:0x09C4
    L_0DB6_3811: add ax, word [0x4552]
    L_0DB6_3815: adc dx, word [0x4554]
    L_0DB6_3819: mov word [0x4552], ax
    L_0DB6_381C: mov word [0x4554], dx
    L_0DB6_3820: push bp
    L_0DB6_3821: call 0x2fe9
    L_0DB6_3824: mov ax, word [bp - 0x20]
    L_0DB6_3827: mov bx, word [bp - 0x1e]
    L_0DB6_382A: mov dx, word [bp - 0x1c]
    L_0DB6_382D: xor cx, cx
    L_0DB6_382F: xor si, si
    L_0DB6_3831: xor di, di
    L_0DB6_3833: call word 0x1462:0x09B4
    L_0DB6_3838: jne short 0x3894
    L_0DB6_383A: mov al, 0x84
    L_0DB6_383C: push ax
    L_0DB6_383D: call word 0x1400:0x0259
    L_0DB6_3842: mov al, 0x2d
    L_0DB6_3844: push ax
    L_0DB6_3845: mov al, 8
    L_0DB6_3847: push ax
    L_0DB6_3848: mov di, 0x3304
    L_0DB6_384B: push cs
    L_0DB6_384C: push di
    L_0DB6_384D: push cs
    L_0DB6_384E: call 0x458
    L_0DB6_3851: cmp byte [0x469e], 0
    L_0DB6_3856: je short 0x3891
    L_0DB6_3858: mov word [bp - 0xc], 0x1f4
    L_0DB6_385D: jmp short 0x3862
    L_0DB6_385F: inc word [bp - 0xc]
    L_0DB6_3862: push word [bp - 0xc]
    L_0DB6_3865: call word 0x1400:0x02C6
    L_0DB6_386A: cmp word [bp - 0xc], 0x9c4
    L_0DB6_386F: jne short 0x385f
    L_0DB6_3871: mov ax, 0x14
    L_0DB6_3874: push ax
    L_0DB6_3875: call word 0x1400:0x029E
    L_0DB6_387A: call word 0x1400:0x02F3
    L_0DB6_387F: mov ax, 0x28
    L_0DB6_3882: push ax
    L_0DB6_3883: call word 0x1400:0x029E
    L_0DB6_3888: call word 0x1400:0x02FA
    L_0DB6_388D: or al, al
    L_0DB6_388F: je short 0x3858
    L_0DB6_3891: jmp near 0x397b
    L_0DB6_3894: mov al, 6
    L_0DB6_3896: push ax
    L_0DB6_3897: call word 0x1400:0x0259
    L_0DB6_389C: mov al, 0x1e
    L_0DB6_389E: push ax
    L_0DB6_389F: mov al, 8
    L_0DB6_38A1: push ax
    L_0DB6_38A2: mov di, 0x3312
    L_0DB6_38A5: push cs
    L_0DB6_38A6: push di
    L_0DB6_38A7: push cs
    L_0DB6_38A8: call 0x458
    L_0DB6_38AB: mov di, 0x49fe
    L_0DB6_38AE: push ds
    L_0DB6_38AF: push di
    L_0DB6_38B0: lea di, [bp - 0x122]
    L_0DB6_38B4: push ss
    L_0DB6_38B5: push di
    L_0DB6_38B6: mov ax, word [0x448c]
    L_0DB6_38B9: mov bx, word [0x448e]
    L_0DB6_38BD: mov dx, word [0x4490]
    L_0DB6_38C1: mov cx, word [bp - 0x20]
    L_0DB6_38C4: mov si, word [bp - 0x1e]
    L_0DB6_38C7: mov di, word [bp - 0x1c]
    L_0DB6_38CA: call word 0x1462:0x09A4
    L_0DB6_38CF: push dx
    L_0DB6_38D0: push bx
    L_0DB6_38D1: push ax
    L_0DB6_38D2: mov al, 1
    L_0DB6_38D4: push ax
    L_0DB6_38D5: push cs
    L_0DB6_38D6: call 0xb1e
    L_0DB6_38D9: xor ax, ax
    L_0DB6_38DB: push ax
    L_0DB6_38DC: call word 0x1462:0x1862
    L_0DB6_38E1: call word 0x1462:0x17B9
    L_0DB6_38E6: call word 0x1462:0x020E
    L_0DB6_38EB: mov word [bp - 0xa], 0x190
    L_0DB6_38F0: cmp byte [0x469e], 0
    L_0DB6_38F5: jne short 0x38fa
    L_0DB6_38F7: jmp near 0x397b
    L_0DB6_38FA: mov word [bp - 0xc], 1
    L_0DB6_38FF: jmp short 0x3904
    L_0DB6_3901: inc word [bp - 0xc]
    L_0DB6_3904: mov ax, word [bp - 0xa]
    L_0DB6_3907: xor dx, dx
    L_0DB6_3909: mov cx, 0xc
    L_0DB6_390C: div cx
    L_0DB6_390E: add ax, word [bp - 0xa]
    L_0DB6_3911: mov word [bp - 0xa], ax
    L_0DB6_3914: push word [bp - 0xa]
    L_0DB6_3917: call word 0x1400:0x02C6
    L_0DB6_391C: mov ax, word [bp - 0xc]
    L_0DB6_391F: mov cx, 0xa
    L_0DB6_3922: mul cx
    L_0DB6_3924: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_3926: mov ax, 0xc8
    L_0DB6_3929: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_392B: push ax
    L_0DB6_392C: call word 0x1400:0x029E
    L_0DB6_3931: call word 0x1400:0x02F3
    L_0DB6_3936: mov ax, word [bp - 0xc]
    L_0DB6_3939: shl ax, 1
    L_0DB6_393B: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_393D: mov ax, 0x28
    L_0DB6_3940: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_3942: push ax
    L_0DB6_3943: call word 0x1400:0x029E
    L_0DB6_3948: cmp word [bp - 0xc], 6
    L_0DB6_394C: jne short 0x3901
    L_0DB6_394E: mov ax, word [bp - 0xa]
    L_0DB6_3951: cmp ax, 0x190
    L_0DB6_3954: jb short 0x3976
    L_0DB6_3956: mov word [bp - 0xc], ax
    L_0DB6_3959: jmp short 0x395e
    L_0DB6_395B: dec word [bp - 0xc]
    L_0DB6_395E: push word [bp - 0xc]
    L_0DB6_3961: call word 0x1400:0x02C6
    L_0DB6_3966: mov ax, 1
    L_0DB6_3969: push ax
    L_0DB6_396A: call word 0x1400:0x029E
    L_0DB6_396F: cmp word [bp - 0xc], 0x190
    L_0DB6_3974: jne short 0x395b
    L_0DB6_3976: call word 0x1400:0x02F3
    L_0DB6_397B: push cs
    L_0DB6_397C: call 0x1e4
    L_0DB6_397F: mov byte [0x1d0f], al
    L_0DB6_3982: call word 0x1400:0x02F3
    L_0DB6_3987: mov ax, word [0x448c]
    L_0DB6_398A: mov bx, word [0x448e]
    L_0DB6_398E: mov dx, word [0x4490]
    L_0DB6_3992: mov cx, word [bp - 0x20]
    L_0DB6_3995: mov si, word [bp - 0x1e]
    L_0DB6_3998: mov di, word [bp - 0x1c]
    L_0DB6_399B: call word 0x1462:0x09A4
    L_0DB6_39A0: push dx
    L_0DB6_39A1: push bx
    L_0DB6_39A2: push ax
    L_0DB6_39A3: mov al, byte [0x4695]
    L_0DB6_39A6: xor ah, ah
    L_0DB6_39A8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_39AA: shl di, 1
    L_0DB6_39AC: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_39AE: shl di, 1
    L_0DB6_39B0: db 0x03, 0xFE ; add di, si
    L_0DB6_39B2: mov ax, word [di + 0x44f2]
    L_0DB6_39B6: mov bx, word [di + 0x44f4]
    L_0DB6_39BA: mov dx, word [di + 0x44f6]
    L_0DB6_39BE: pop cx
    L_0DB6_39BF: pop si
    L_0DB6_39C0: pop di
    L_0DB6_39C1: call word 0x1462:0x0992
    L_0DB6_39C6: push dx
    L_0DB6_39C7: push bx
    L_0DB6_39C8: push ax
    L_0DB6_39C9: mov al, byte [0x4695]
    L_0DB6_39CC: xor ah, ah
    L_0DB6_39CE: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_39D0: shl di, 1
    L_0DB6_39D2: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_39D4: shl di, 1
    L_0DB6_39D6: db 0x03, 0xFE ; add di, si
    L_0DB6_39D8: pop ax
    L_0DB6_39D9: pop bx
    L_0DB6_39DA: pop dx
    L_0DB6_39DB: mov word [di + 0x44f2], ax
    L_0DB6_39DF: mov word [di + 0x44f4], bx
    L_0DB6_39E3: mov word [di + 0x44f6], dx
    L_0DB6_39E7: push bp
    L_0DB6_39E8: call 0x2f29
    L_0DB6_39EB: mov ax, word [0x448c]
    L_0DB6_39EE: mov bx, word [0x448e]
    L_0DB6_39F2: mov dx, word [0x4490]
    L_0DB6_39F6: xor cx, cx
    L_0DB6_39F8: xor si, si
    L_0DB6_39FA: xor di, di
    L_0DB6_39FC: call word 0x1462:0x09B4
    L_0DB6_3A01: je short 0x3a06
    L_0DB6_3A03: jmp near 0x365a
    L_0DB6_3A06: cmp byte [0x1d0f], 0xbc
    L_0DB6_3A0B: je short 0x3a10
    L_0DB6_3A0D: jmp near 0x3f8a
    L_0DB6_3A10: mov al, 9
    L_0DB6_3A12: push ax
    L_0DB6_3A13: mov al, 6
    L_0DB6_3A15: push ax
    L_0DB6_3A16: mov al, 0x47
    L_0DB6_3A18: push ax
    L_0DB6_3A19: mov al, 0x12
    L_0DB6_3A1B: push ax
    L_0DB6_3A1C: mov di, 0x3321
    L_0DB6_3A1F: push cs
    L_0DB6_3A20: push di
    L_0DB6_3A21: push cs
    L_0DB6_3A22: call 0x662
    L_0DB6_3A25: mov byte [0x468c], 0
    L_0DB6_3A2A: jmp short 0x3a30
    L_0DB6_3A2C: inc byte [0x468c]
    L_0DB6_3A30: mov al, byte [0x468c]
    L_0DB6_3A33: push ax
    L_0DB6_3A34: push bp
    L_0DB6_3A35: call 0x2cb8
    L_0DB6_3A38: cmp byte [0x468c], 0x23
    L_0DB6_3A3D: jne short 0x3a2c
    L_0DB6_3A3F: mov al, 1
    L_0DB6_3A41: push ax
    L_0DB6_3A42: call word 0x1400:0x0273
    L_0DB6_3A47: mov al, 2
    L_0DB6_3A49: push ax
    L_0DB6_3A4A: call word 0x1400:0x0259
    L_0DB6_3A4F: mov byte [bp - 0xf], 0
    L_0DB6_3A53: mov al, 1
    L_0DB6_3A55: push ax
    L_0DB6_3A56: mov al, 1
    L_0DB6_3A58: push ax
    L_0DB6_3A59: call word 0x1400:0x0215
    L_0DB6_3A5E: mov di, 0x49fe
    L_0DB6_3A61: push ds
    L_0DB6_3A62: push di
    L_0DB6_3A63: mov di, 0x3329
    L_0DB6_3A66: push cs
    L_0DB6_3A67: push di
    L_0DB6_3A68: xor ax, ax
    L_0DB6_3A6A: push ax
    L_0DB6_3A6B: call word 0x1462:0x1862
    L_0DB6_3A70: call word 0x1462:0x179A
    L_0DB6_3A75: call word 0x1462:0x020E
    L_0DB6_3A7A: mov di, 0x49fe
    L_0DB6_3A7D: push ds
    L_0DB6_3A7E: push di
    L_0DB6_3A7F: mov di, 0x3352
    L_0DB6_3A82: push cs
    L_0DB6_3A83: push di
    L_0DB6_3A84: xor ax, ax
    L_0DB6_3A86: push ax
    L_0DB6_3A87: call word 0x1462:0x1862
    L_0DB6_3A8C: call word 0x1462:0x179A
    L_0DB6_3A91: call word 0x1462:0x020E
    L_0DB6_3A96: mov di, 0x49fe
    L_0DB6_3A99: push ds
    L_0DB6_3A9A: push di
    L_0DB6_3A9B: mov di, 0x337b
    L_0DB6_3A9E: push cs
    L_0DB6_3A9F: push di
    L_0DB6_3AA0: xor ax, ax
    L_0DB6_3AA2: push ax
    L_0DB6_3AA3: call word 0x1462:0x1862
    L_0DB6_3AA8: call word 0x1462:0x179A
    L_0DB6_3AAD: call word 0x1462:0x020E
    L_0DB6_3AB2: mov di, 0x49fe
    L_0DB6_3AB5: push ds
    L_0DB6_3AB6: push di
    L_0DB6_3AB7: mov di, 0x3391
    L_0DB6_3ABA: push cs
    L_0DB6_3ABB: push di
    L_0DB6_3ABC: xor ax, ax
    L_0DB6_3ABE: push ax
    L_0DB6_3ABF: call word 0x1462:0x1862
    L_0DB6_3AC4: call word 0x1462:0x179A
    L_0DB6_3AC9: call word 0x1462:0x020E
    L_0DB6_3ACE: mov di, 0x49fe
    L_0DB6_3AD1: push ds
    L_0DB6_3AD2: push di
    L_0DB6_3AD3: mov di, 0x339d
    L_0DB6_3AD6: push cs
    L_0DB6_3AD7: push di
    L_0DB6_3AD8: xor ax, ax
    L_0DB6_3ADA: push ax
    L_0DB6_3ADB: call word 0x1462:0x1862
    L_0DB6_3AE0: call word 0x1462:0x179A
    L_0DB6_3AE5: call word 0x1462:0x020E
    L_0DB6_3AEA: mov byte [bp - 5], 0x23
    L_0DB6_3AEE: mov al, 1
    L_0DB6_3AF0: push ax
    L_0DB6_3AF1: call word 0x1400:0x0273
    L_0DB6_3AF6: push bp
    L_0DB6_3AF7: call 0x2f29
    L_0DB6_3AFA: mov byte [bp - 0x10], 0
    L_0DB6_3AFE: mov byte [bp - 0x11], 0
    L_0DB6_3B02: mov byte [bp - 0x12], 0
    L_0DB6_3B06: mov byte [bp - 4], 0
    L_0DB6_3B0A: mov al, 2
    L_0DB6_3B0C: push ax
    L_0DB6_3B0D: mov al, 7
    L_0DB6_3B0F: push ax
    L_0DB6_3B10: mov di, 0x33c2
    L_0DB6_3B13: push cs
    L_0DB6_3B14: push di
    L_0DB6_3B15: push cs
    L_0DB6_3B16: call 0x458
    L_0DB6_3B19: mov al, 2
    L_0DB6_3B1B: push ax
    L_0DB6_3B1C: mov al, 7
    L_0DB6_3B1E: push ax
    L_0DB6_3B1F: mov di, 0x33e5
    L_0DB6_3B22: push cs
    L_0DB6_3B23: push di
    L_0DB6_3B24: push cs
    L_0DB6_3B25: call 0x458
    L_0DB6_3B28: push cs
    L_0DB6_3B29: call 0x1e4
    L_0DB6_3B2C: mov byte [0x1d0f], al
    L_0DB6_3B2F: mov al, byte [0x1d0f]
    L_0DB6_3B32: push ax
    L_0DB6_3B33: mov di, 0x33f4
    L_0DB6_3B36: push cs
    L_0DB6_3B37: push di
    L_0DB6_3B38: call word 0x1462:0x05DE
    L_0DB6_3B3D: je short 0x3b28
    L_0DB6_3B3F: mov al, byte [0x1d0f]
    L_0DB6_3B42: cmp al, 0xbb
    L_0DB6_3B44: je short 0x3b49
    L_0DB6_3B46: jmp near 0x3bed
    L_0DB6_3B49: mov di, 0x49fe
    L_0DB6_3B4C: push ds
    L_0DB6_3B4D: push di
    L_0DB6_3B4E: mov di, 0x3414
    L_0DB6_3B51: push cs
    L_0DB6_3B52: push di
    L_0DB6_3B53: xor ax, ax
    L_0DB6_3B55: push ax
    L_0DB6_3B56: call word 0x1462:0x1862
    L_0DB6_3B5B: call word 0x1462:0x17B9
    L_0DB6_3B60: call word 0x1462:0x020E
    L_0DB6_3B65: push cs
    L_0DB6_3B66: call 0x1e4
    L_0DB6_3B69: mov byte [0x1d0f], al
    L_0DB6_3B6C: mov al, byte [0x1d0f]
    L_0DB6_3B6F: push ax
    L_0DB6_3B70: mov di, 0x341d
    L_0DB6_3B73: push cs
    L_0DB6_3B74: push di
    L_0DB6_3B75: call word 0x1462:0x05DE
    L_0DB6_3B7A: je short 0x3b65
    L_0DB6_3B7C: mov al, byte [0x1d0f]
    L_0DB6_3B7F: cmp al, 0x30
    L_0DB6_3B81: jne short 0x3ba9
    L_0DB6_3B83: mov al, 4
    L_0DB6_3B85: push ax
    L_0DB6_3B86: call word 0x1400:0x0259
    L_0DB6_3B8B: mov di, 0x49fe
    L_0DB6_3B8E: push ds
    L_0DB6_3B8F: push di
    L_0DB6_3B90: mov di, 0x343d
    L_0DB6_3B93: push cs
    L_0DB6_3B94: push di
    L_0DB6_3B95: xor ax, ax
    L_0DB6_3B97: push ax
    L_0DB6_3B98: call word 0x1462:0x1862
    L_0DB6_3B9D: call word 0x1462:0x17B9
    L_0DB6_3BA2: call word 0x1462:0x020E
    L_0DB6_3BA7: jmp short 0x3bdb
    L_0DB6_3BA9: cmp al, 0x31
    L_0DB6_3BAB: jne short 0x3bd3
    L_0DB6_3BAD: mov al, 0
    L_0DB6_3BAF: push ax
    L_0DB6_3BB0: call word 0x1400:0x0259
    L_0DB6_3BB5: mov di, 0x49fe
    L_0DB6_3BB8: push ds
    L_0DB6_3BB9: push di
    L_0DB6_3BBA: mov di, 0x3445
    L_0DB6_3BBD: push cs
    L_0DB6_3BBE: push di
    L_0DB6_3BBF: xor ax, ax
    L_0DB6_3BC1: push ax
    L_0DB6_3BC2: call word 0x1462:0x1862
    L_0DB6_3BC7: call word 0x1462:0x17B9
    L_0DB6_3BCC: call word 0x1462:0x020E
    L_0DB6_3BD1: jmp short 0x3bdb
    L_0DB6_3BD3: cmp al, 0x1b
    L_0DB6_3BD5: jne short 0x3bdb
    L_0DB6_3BD7: mov byte [bp - 0xf], 1
    L_0DB6_3BDB: mov byte [bp - 0x10], 1
    L_0DB6_3BDF: mov al, byte [0x1d0f]
    L_0DB6_3BE2: xor ah, ah
    L_0DB6_3BE4: db 0x2D, 0x30, 0x00 ; sub ax, 0x30
    L_0DB6_3BE7: mov byte [bp - 4], al
    L_0DB6_3BEA: jmp near 0x3cc1
    L_0DB6_3BED: cmp al, 0xbc
    L_0DB6_3BEF: je short 0x3bf4
    L_0DB6_3BF1: jmp near 0x3c87
    L_0DB6_3BF4: mov di, 0x49fe
    L_0DB6_3BF7: push ds
    L_0DB6_3BF8: push di
    L_0DB6_3BF9: mov di, 0x344c
    L_0DB6_3BFC: push cs
    L_0DB6_3BFD: push di
    L_0DB6_3BFE: xor ax, ax
    L_0DB6_3C00: push ax
    L_0DB6_3C01: call word 0x1462:0x1862
    L_0DB6_3C06: call word 0x1462:0x17B9
    L_0DB6_3C0B: call word 0x1462:0x020E
    L_0DB6_3C10: push cs
    L_0DB6_3C11: call 0x1e4
    L_0DB6_3C14: mov byte [0x1d0f], al
    L_0DB6_3C17: mov al, byte [0x1d0f]
    L_0DB6_3C1A: push ax
    L_0DB6_3C1B: mov di, 0x341d
    L_0DB6_3C1E: push cs
    L_0DB6_3C1F: push di
    L_0DB6_3C20: call word 0x1462:0x05DE
    L_0DB6_3C25: je short 0x3c10
    L_0DB6_3C27: mov byte [bp - 0x11], 1
    L_0DB6_3C2B: mov al, byte [0x1d0f]
    L_0DB6_3C2E: xor ah, ah
    L_0DB6_3C30: db 0x2D, 0x30, 0x00 ; sub ax, 0x30
    L_0DB6_3C33: mov byte [bp - 4], al
    L_0DB6_3C36: mov al, byte [0x1d0f]
    L_0DB6_3C39: cmp al, 0x30
    L_0DB6_3C3B: jne short 0x3c5b
    L_0DB6_3C3D: mov di, 0x49fe
    L_0DB6_3C40: push ds
    L_0DB6_3C41: push di
    L_0DB6_3C42: mov di, 0x3453
    L_0DB6_3C45: push cs
    L_0DB6_3C46: push di
    L_0DB6_3C47: xor ax, ax
    L_0DB6_3C49: push ax
    L_0DB6_3C4A: call word 0x1462:0x1862
    L_0DB6_3C4F: call word 0x1462:0x17B9
    L_0DB6_3C54: call word 0x1462:0x020E
    L_0DB6_3C59: jmp short 0x3c85
    L_0DB6_3C5B: cmp al, 0x31
    L_0DB6_3C5D: jne short 0x3c7d
    L_0DB6_3C5F: mov di, 0x49fe
    L_0DB6_3C62: push ds
    L_0DB6_3C63: push di
    L_0DB6_3C64: mov di, 0x3458
    L_0DB6_3C67: push cs
    L_0DB6_3C68: push di
    L_0DB6_3C69: xor ax, ax
    L_0DB6_3C6B: push ax
    L_0DB6_3C6C: call word 0x1462:0x1862
    L_0DB6_3C71: call word 0x1462:0x17B9
    L_0DB6_3C76: call word 0x1462:0x020E
    L_0DB6_3C7B: jmp short 0x3c85
    L_0DB6_3C7D: cmp al, 0x1b
    L_0DB6_3C7F: jne short 0x3c85
    L_0DB6_3C81: mov byte [bp - 0xf], 1
    L_0DB6_3C85: jmp short 0x3cc1
    L_0DB6_3C87: cmp al, 0xbd
    L_0DB6_3C89: jne short 0x3cb9
    L_0DB6_3C8B: mov al, 0x10
    L_0DB6_3C8D: push ax
    L_0DB6_3C8E: mov al, 7
    L_0DB6_3C90: push ax
    L_0DB6_3C91: mov di, 0x345f
    L_0DB6_3C94: push cs
    L_0DB6_3C95: push di
    L_0DB6_3C96: push cs
    L_0DB6_3C97: call 0x458
    L_0DB6_3C9A: mov al, 0x17
    L_0DB6_3C9C: push ax
    L_0DB6_3C9D: mov al, 7
    L_0DB6_3C9F: push ax
    L_0DB6_3CA0: call word 0x1400:0x0215
    L_0DB6_3CA5: xor ax, ax
    L_0DB6_3CA7: push ax
    L_0DB6_3CA8: mov ax, 0x23
    L_0DB6_3CAB: push ax
    L_0DB6_3CAC: push cs
    L_0DB6_3CAD: call 0xe9
    L_0DB6_3CB0: mov byte [bp - 4], al
    L_0DB6_3CB3: mov byte [bp - 0x12], 1
    L_0DB6_3CB7: jmp short 0x3cc1
    L_0DB6_3CB9: cmp al, 0x1b
    L_0DB6_3CBB: jne short 0x3cc1
    L_0DB6_3CBD: mov byte [bp - 0xf], 1
    L_0DB6_3CC1: cmp byte [bp - 0xf], 0
    L_0DB6_3CC5: je short 0x3cca
    L_0DB6_3CC7: jmp near 0x3f7d
    L_0DB6_3CCA: push bp
    L_0DB6_3CCB: call 0x2da4
    L_0DB6_3CCE: cmp byte [bp - 0x13], 0
    L_0DB6_3CD2: je short 0x3cd7
    L_0DB6_3CD4: jmp near 0x3fae
    L_0DB6_3CD7: mov ax, word [0x448c]
    L_0DB6_3CDA: mov bx, word [0x448e]
    L_0DB6_3CDE: mov dx, word [0x4490]
    L_0DB6_3CE2: xor cx, cx
    L_0DB6_3CE4: xor si, si
    L_0DB6_3CE6: xor di, di
    L_0DB6_3CE8: call word 0x1462:0x09B4
    L_0DB6_3CED: ja short 0x3cf2
    L_0DB6_3CEF: jmp near 0x3f7d
    L_0DB6_3CF2: mov ax, 0xc8
    L_0DB6_3CF5: push ax
    L_0DB6_3CF6: call word 0x1462:0x0E4F
    L_0DB6_3CFB: add ax, 0xc8
    L_0DB6_3CFE: mov word [bp - 8], ax
    L_0DB6_3D01: mov word [bp - 0x1a], 0
    L_0DB6_3D06: mov word [bp - 0x18], 0
    L_0DB6_3D0B: mov word [bp - 0x16], 0
    L_0DB6_3D10: mov ax, word [bp - 8]
    L_0DB6_3D13: mov word [bp - 0x24], ax
    L_0DB6_3D16: mov ax, 1
    L_0DB6_3D19: cmp ax, word [bp - 0x24]
    L_0DB6_3D1C: jbe short 0x3d21
    L_0DB6_3D1E: jmp near 0x3db1
    L_0DB6_3D21: mov word [bp - 0xe], ax
    L_0DB6_3D24: jmp short 0x3d29
    L_0DB6_3D26: inc word [bp - 0xe]
    L_0DB6_3D29: inc byte [bp - 5]
    L_0DB6_3D2C: cmp byte [bp - 5], 0x24
    L_0DB6_3D30: jne short 0x3d36
    L_0DB6_3D32: mov byte [bp - 5], 0
    L_0DB6_3D36: mov al, byte [bp - 5]
    L_0DB6_3D39: push ax
    L_0DB6_3D3A: push bp
    L_0DB6_3D3B: call 0x2cb8
    L_0DB6_3D3E: cmp byte [0x469e], 0
    L_0DB6_3D43: je short 0x3d4e
    L_0DB6_3D45: mov ax, 0x64
    L_0DB6_3D48: push ax
    L_0DB6_3D49: call word 0x1400:0x02C6
    L_0DB6_3D4E: mov ax, 2
    L_0DB6_3D51: push ax
    L_0DB6_3D52: call word 0x1400:0x029E
    L_0DB6_3D57: call word 0x1400:0x02F3
    L_0DB6_3D5C: mov ax, word [bp - 0xe]
    L_0DB6_3D5F: xor dx, dx
    L_0DB6_3D61: mov cx, 2
    L_0DB6_3D64: div cx
    L_0DB6_3D66: push ax
    L_0DB6_3D67: call word 0x1400:0x029E
    L_0DB6_3D6C: mov ax, word [bp - 0xe]
    L_0DB6_3D6F: xor dx, dx
    L_0DB6_3D71: mov cx, 2
    L_0DB6_3D74: div cx
    L_0DB6_3D76: xor dx, dx
    L_0DB6_3D78: call word 0x1462:0x09B8
    L_0DB6_3D7D: push dx
    L_0DB6_3D7E: push bx
    L_0DB6_3D7F: push ax
    L_0DB6_3D80: mov ax, word [bp - 0x1a]
    L_0DB6_3D83: mov bx, word [bp - 0x18]
    L_0DB6_3D86: mov dx, word [bp - 0x16]
    L_0DB6_3D89: mov cx, 0x82
    L_0DB6_3D8C: xor si, si
    L_0DB6_3D8E: xor di, di
    L_0DB6_3D90: call word 0x1462:0x0992
    L_0DB6_3D95: pop cx
    L_0DB6_3D96: pop si
    L_0DB6_3D97: pop di
    L_0DB6_3D98: call word 0x1462:0x0992
    L_0DB6_3D9D: mov word [bp - 0x1a], ax
    L_0DB6_3DA0: mov word [bp - 0x18], bx
    L_0DB6_3DA3: mov word [bp - 0x16], dx
    L_0DB6_3DA6: mov ax, word [bp - 0xe]
    L_0DB6_3DA9: cmp ax, word [bp - 0x24]
    L_0DB6_3DAC: je short 0x3db1
    L_0DB6_3DAE: jmp near 0x3d26
    L_0DB6_3DB1: mov ax, word [bp - 0x1a]
    L_0DB6_3DB4: mov bx, word [bp - 0x18]
    L_0DB6_3DB7: mov dx, word [bp - 0x16]
    L_0DB6_3DBA: mov cx, 0x8a
    L_0DB6_3DBD: xor si, si
    L_0DB6_3DBF: mov di, 0x7a00
    L_0DB6_3DC2: call word 0x1462:0x09AA
    L_0DB6_3DC7: call word 0x1462:0x09C4
    L_0DB6_3DCC: db 0x8B, 0xC8 ; mov cx, ax
    L_0DB6_3DCE: db 0x8B, 0xDA ; mov bx, dx
    L_0DB6_3DD0: les ax, [0x4552]
    L_0DB6_3DD4: mov dx, es
    L_0DB6_3DD6: db 0x2B, 0xC1 ; sub ax, cx
    L_0DB6_3DD8: db 0x1B, 0xD3 ; sbb dx, bx
    L_0DB6_3DDA: mov word [0x4552], ax
    L_0DB6_3DDD: mov word [0x4554], dx
    L_0DB6_3DE1: mov ax, 0x7d0
    L_0DB6_3DE4: push ax
    L_0DB6_3DE5: call word 0x1400:0x02C6
    L_0DB6_3DEA: mov al, 1
    L_0DB6_3DEC: push ax
    L_0DB6_3DED: push cs
    L_0DB6_3DEE: call 0x1919
    L_0DB6_3DF1: call word 0x1400:0x02F3
    L_0DB6_3DF6: cmp byte [bp - 0x12], 0
    L_0DB6_3DFA: je short 0x3e63
    L_0DB6_3DFC: mov al, byte [bp - 4]
    L_0DB6_3DFF: cmp al, byte [bp - 5]
    L_0DB6_3E02: jne short 0x3e63
    L_0DB6_3E04: mov ax, word [0x448c]
    L_0DB6_3E07: mov bx, word [0x448e]
    L_0DB6_3E0B: mov dx, word [0x4490]
    L_0DB6_3E0F: mov cx, 0x86
    L_0DB6_3E12: xor si, si
    L_0DB6_3E14: mov di, 0x1000
    L_0DB6_3E17: call word 0x1462:0x09A4
    L_0DB6_3E1C: push dx
    L_0DB6_3E1D: push bx
    L_0DB6_3E1E: push ax
    L_0DB6_3E1F: mov al, byte [0x4695]
    L_0DB6_3E22: xor ah, ah
    L_0DB6_3E24: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3E26: shl di, 1
    L_0DB6_3E28: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3E2A: shl di, 1
    L_0DB6_3E2C: db 0x03, 0xFE ; add di, si
    L_0DB6_3E2E: mov ax, word [di + 0x44f2]
    L_0DB6_3E32: mov bx, word [di + 0x44f4]
    L_0DB6_3E36: mov dx, word [di + 0x44f6]
    L_0DB6_3E3A: pop cx
    L_0DB6_3E3B: pop si
    L_0DB6_3E3C: pop di
    L_0DB6_3E3D: call word 0x1462:0x0992
    L_0DB6_3E42: push dx
    L_0DB6_3E43: push bx
    L_0DB6_3E44: push ax
    L_0DB6_3E45: mov al, byte [0x4695]
    L_0DB6_3E48: xor ah, ah
    L_0DB6_3E4A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3E4C: shl di, 1
    L_0DB6_3E4E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3E50: shl di, 1
    L_0DB6_3E52: db 0x03, 0xFE ; add di, si
    L_0DB6_3E54: pop ax
    L_0DB6_3E55: pop bx
    L_0DB6_3E56: pop dx
    L_0DB6_3E57: mov word [di + 0x44f2], ax
    L_0DB6_3E5B: mov word [di + 0x44f4], bx
    L_0DB6_3E5F: mov word [di + 0x44f6], dx
    L_0DB6_3E63: cmp byte [bp - 0x11], 0
    L_0DB6_3E67: jne short 0x3e6c
    L_0DB6_3E69: jmp near 0x3eea
    L_0DB6_3E6C: mov al, byte [bp - 4]
    L_0DB6_3E6F: xor ah, ah
    L_0DB6_3E71: inc ax
    L_0DB6_3E72: db 0x99 ; cdq
    L_0DB6_3E73: mov cx, 2
    L_0DB6_3E76: idiv cx
    L_0DB6_3E78: xchg dx, ax
    L_0DB6_3E79: db 0x8B, 0xD8 ; mov bx, ax
    L_0DB6_3E7B: mov al, byte [bp - 5]
    L_0DB6_3E7E: xor ah, ah
    L_0DB6_3E80: inc ax
    L_0DB6_3E81: db 0x99 ; cdq
    L_0DB6_3E82: mov cx, 2
    L_0DB6_3E85: idiv cx
    L_0DB6_3E87: xchg dx, ax
    L_0DB6_3E88: db 0x3B, 0xC3 ; cmp ax, bx
    L_0DB6_3E8A: jne short 0x3eea
    L_0DB6_3E8C: mov ax, word [0x448c]
    L_0DB6_3E8F: mov bx, word [0x448e]
    L_0DB6_3E93: mov dx, word [0x4490]
    L_0DB6_3E97: mov cx, 0x82
    L_0DB6_3E9A: xor si, si
    L_0DB6_3E9C: xor di, di
    L_0DB6_3E9E: call word 0x1462:0x09A4
    L_0DB6_3EA3: push dx
    L_0DB6_3EA4: push bx
    L_0DB6_3EA5: push ax
    L_0DB6_3EA6: mov al, byte [0x4695]
    L_0DB6_3EA9: xor ah, ah
    L_0DB6_3EAB: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3EAD: shl di, 1
    L_0DB6_3EAF: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3EB1: shl di, 1
    L_0DB6_3EB3: db 0x03, 0xFE ; add di, si
    L_0DB6_3EB5: mov ax, word [di + 0x44f2]
    L_0DB6_3EB9: mov bx, word [di + 0x44f4]
    L_0DB6_3EBD: mov dx, word [di + 0x44f6]
    L_0DB6_3EC1: pop cx
    L_0DB6_3EC2: pop si
    L_0DB6_3EC3: pop di
    L_0DB6_3EC4: call word 0x1462:0x0992
    L_0DB6_3EC9: push dx
    L_0DB6_3ECA: push bx
    L_0DB6_3ECB: push ax
    L_0DB6_3ECC: mov al, byte [0x4695]
    L_0DB6_3ECF: xor ah, ah
    L_0DB6_3ED1: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3ED3: shl di, 1
    L_0DB6_3ED5: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3ED7: shl di, 1
    L_0DB6_3ED9: db 0x03, 0xFE ; add di, si
    L_0DB6_3EDB: pop ax
    L_0DB6_3EDC: pop bx
    L_0DB6_3EDD: pop dx
    L_0DB6_3EDE: mov word [di + 0x44f2], ax
    L_0DB6_3EE2: mov word [di + 0x44f4], bx
    L_0DB6_3EE6: mov word [di + 0x44f6], dx
    L_0DB6_3EEA: cmp byte [bp - 0x10], 0
    L_0DB6_3EEE: jne short 0x3ef3
    L_0DB6_3EF0: jmp near 0x3f7d
    L_0DB6_3EF3: cmp byte [bp - 4], 0
    L_0DB6_3EF7: jne short 0x3f09
    L_0DB6_3EF9: mov al, byte [bp - 5]
    L_0DB6_3EFC: push ax
    L_0DB6_3EFD: mov di, 0x346c
    L_0DB6_3F00: push cs
    L_0DB6_3F01: push di
    L_0DB6_3F02: call word 0x1462:0x05DE
    L_0DB6_3F07: je short 0x3f1f
    L_0DB6_3F09: cmp byte [bp - 4], 1
    L_0DB6_3F0D: jne short 0x3f7d
    L_0DB6_3F0F: mov al, byte [bp - 5]
    L_0DB6_3F12: push ax
    L_0DB6_3F13: mov di, 0x346c
    L_0DB6_3F16: push cs
    L_0DB6_3F17: push di
    L_0DB6_3F18: call word 0x1462:0x05DE
    L_0DB6_3F1D: je short 0x3f7d
    L_0DB6_3F1F: mov ax, word [0x448c]
    L_0DB6_3F22: mov bx, word [0x448e]
    L_0DB6_3F26: mov dx, word [0x4490]
    L_0DB6_3F2A: mov cx, 0x82
    L_0DB6_3F2D: xor si, si
    L_0DB6_3F2F: xor di, di
    L_0DB6_3F31: call word 0x1462:0x09A4
    L_0DB6_3F36: push dx
    L_0DB6_3F37: push bx
    L_0DB6_3F38: push ax
    L_0DB6_3F39: mov al, byte [0x4695]
    L_0DB6_3F3C: xor ah, ah
    L_0DB6_3F3E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3F40: shl di, 1
    L_0DB6_3F42: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3F44: shl di, 1
    L_0DB6_3F46: db 0x03, 0xFE ; add di, si
    L_0DB6_3F48: mov ax, word [di + 0x44f2]
    L_0DB6_3F4C: mov bx, word [di + 0x44f4]
    L_0DB6_3F50: mov dx, word [di + 0x44f6]
    L_0DB6_3F54: pop cx
    L_0DB6_3F55: pop si
    L_0DB6_3F56: pop di
    L_0DB6_3F57: call word 0x1462:0x0992
    L_0DB6_3F5C: push dx
    L_0DB6_3F5D: push bx
    L_0DB6_3F5E: push ax
    L_0DB6_3F5F: mov al, byte [0x4695]
    L_0DB6_3F62: xor ah, ah
    L_0DB6_3F64: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_3F66: shl di, 1
    L_0DB6_3F68: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_3F6A: shl di, 1
    L_0DB6_3F6C: db 0x03, 0xFE ; add di, si
    L_0DB6_3F6E: pop ax
    L_0DB6_3F6F: pop bx
    L_0DB6_3F70: pop dx
    L_0DB6_3F71: mov word [di + 0x44f2], ax
    L_0DB6_3F75: mov word [di + 0x44f4], bx
    L_0DB6_3F79: mov word [di + 0x44f6], dx
    L_0DB6_3F7D: push bp
    L_0DB6_3F7E: call 0x2f29
    L_0DB6_3F81: cmp byte [bp - 0xf], 0
    L_0DB6_3F85: jne short 0x3f8a
    L_0DB6_3F87: jmp near 0x3aee
    L_0DB6_3F8A: mov di, 0x348c
    L_0DB6_3F8D: push cs
    L_0DB6_3F8E: push di
    L_0DB6_3F8F: mov di, 0x3493
    L_0DB6_3F92: push cs
    L_0DB6_3F93: push di
    L_0DB6_3F94: push cs
    L_0DB6_3F95: call 0x909
    L_0DB6_3F98: mov byte [0x1d0f], al
    L_0DB6_3F9B: mov al, byte [0x1d0f]
    L_0DB6_3F9E: push ax
    L_0DB6_3F9F: mov di, 0x34ac
    L_0DB6_3FA2: push cs
    L_0DB6_3FA3: push di
    L_0DB6_3FA4: call word 0x1462:0x05DE
    L_0DB6_3FA9: jne short 0x3fae
    L_0DB6_3FAB: jmp near 0x3516
    L_0DB6_3FAE: mov sp, bp
    L_0DB6_3FB0: pop bp
    L_0DB6_3FB1: retf
    D_0DB6_3FB2: db 0x13, 0x8B, 0xE3, 0xE7, 0xE8, 0xA8, 0xA5, 0x20, 0xAA, 0xAE, 0xAC, 0xAC, 0xA5, 0xE0, 0xE1, 0xA0 ; ....... ........
    D_0DB6_3FC2: db 0xAD, 0xE2, 0xEB, 0x20, 0x05, 0x20, 0xA3, 0xAE, 0xA4, 0xA0, 0x48, 0x20, 0x20, 0x20, 0x20, 0x88 ; ... . ....H    .
    D_0DB6_3FD2: db 0x8C, 0x9F, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x83, 0x90, 0x8E, 0x81 ; ..          ....
    D_0DB6_3FE2: db 0x8B, 0x88, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x87, 0x85, 0x8C, 0x8B, 0x9F, 0x20, 0x20 ; ..       .....  
    D_0DB6_3FF2: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x8D, 0x85, 0x94, 0x92, 0x9C, 0x20, 0x20, 0x20, 0x82 ;        .....   .
    D_0DB6_4002: db 0x90, 0x85, 0x8C, 0x9F, 0x20, 0x20, 0x20, 0x84, 0x80, 0x92, 0x80, 0x20, 0x20, 0x20, 0x88, 0x92 ; ....   ....   ..
    D_0DB6_4012: db 0x8E, 0x83, 0x8E, 0x49, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ...I____________
    D_0DB6_4022: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4032: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4042: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4052: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x23, 0x8F, 0xE0 ; _____________#..
    D_0DB6_4062: db 0xA0, 0xA2, 0xA8, 0xAB, 0xAE, 0x20, 0xAF, 0xAE, 0xA4, 0xE1, 0xE7, 0xA5, 0xE2, 0xA0, 0x20, 0xAE ; ..... ........ .
    D_0DB6_4072: db 0xE7, 0xAA, 0xAE, 0xA2, 0x20, 0xA2, 0x20, 0xAA, 0xAE, 0xAD, 0xE6, 0xA5, 0x20, 0xA8, 0xA3, 0xE0 ; .... . ..... ...
    D_0DB6_4082: db 0xEB, 0x47, 0x93, 0xE7, 0xA8, 0xE2, 0xEB, 0xA2, 0xA0, 0xA5, 0xE2, 0xE1, 0xEF, 0x20, 0xE1, 0xE2 ; .G........... ..
    D_0DB6_4092: db 0xAE, 0xA8, 0xAC, 0xAE, 0xE1, 0xE2, 0xEC, 0x20, 0xA2, 0xE1, 0xA5, 0xA3, 0xAE, 0x20, 0xA8, 0xAC ; ....... ..... ..
    D_0DB6_40A2: db 0xE3, 0xE9, 0xA5, 0xE1, 0xE2, 0xA2, 0xA0, 0x2C, 0x20, 0xAE, 0xE2, 0xAD, 0xAE, 0xE8, 0xA5, 0xAD ; ......., .......
    D_0DB6_40B2: db 0xA8, 0xEF, 0x20, 0xE1, 0x20, 0xAA, 0xE0, 0xA5, 0xA4, 0xA8, 0xE2, 0xAE, 0xE0, 0xA0, 0xAC, 0xA8 ; .. . ...........
    D_0DB6_40C2: db 0x20, 0xA8, 0x20, 0xA2, 0xE0, 0xA5, 0xAC, 0xEF, 0x2E ;  . ......

Proc_0DB6_40CB:
    L_0DB6_40CB: push bp
    L_0DB6_40CC: mov bp, sp
    L_0DB6_40CE: mov ax, 0x306
    L_0DB6_40D1: call word 0x1462:0x0244
    L_0DB6_40D6: sub sp, 0x306
    L_0DB6_40DA: mov si, 0xb800
    L_0DB6_40DD: mov es, si
    L_0DB6_40DF: mov di, 0
    L_0DB6_40E2: push es
    L_0DB6_40E3: push di
    L_0DB6_40E4: mov di, 0x2cba
    L_0DB6_40E7: push ds
    L_0DB6_40E8: push di
    L_0DB6_40E9: mov ax, 0xfa0
    L_0DB6_40EC: push ax
    L_0DB6_40ED: call word 0x1462:0x025D
    L_0DB6_40F2: mov al, byte [bp + 6]
    L_0DB6_40F5: xor ah, ah
    L_0DB6_40F7: add ax, 0x7d0
    L_0DB6_40FA: db 0x99 ; cdq
    L_0DB6_40FB: push dx
    L_0DB6_40FC: push ax
    L_0DB6_40FD: mov ax, 4
    L_0DB6_4100: push ax
    L_0DB6_4101: mov di, 0x46a2
    L_0DB6_4104: push ds
    L_0DB6_4105: push di
    L_0DB6_4106: mov ax, 0x50
    L_0DB6_4109: push ax
    L_0DB6_410A: call word 0x1462:0x133C
    L_0DB6_410F: mov al, 3
    L_0DB6_4111: push ax
    L_0DB6_4112: mov al, 2
    L_0DB6_4114: push ax
    L_0DB6_4115: mov al, 0x4e
    L_0DB6_4117: push ax
    L_0DB6_4118: mov al, 0x15
    L_0DB6_411A: push ax
    L_0DB6_411B: lea di, [bp - 0x102]
    L_0DB6_411F: push ss
    L_0DB6_4120: push di
    L_0DB6_4121: mov di, 0x3fb2
    L_0DB6_4124: push cs
    L_0DB6_4125: push di
    L_0DB6_4126: call word 0x1462:0x0329
    L_0DB6_412B: mov di, 0x46a2
    L_0DB6_412E: push ds
    L_0DB6_412F: push di
    L_0DB6_4130: call word 0x1462:0x03B6
    L_0DB6_4135: mov di, 0x3fc6
    L_0DB6_4138: push cs
    L_0DB6_4139: push di
    L_0DB6_413A: call word 0x1462:0x03B6
    L_0DB6_413F: push cs
    L_0DB6_4140: call 0x662
    L_0DB6_4143: mov al, 0xf
    L_0DB6_4145: push ax
    L_0DB6_4146: call word 0x1400:0x0259
    L_0DB6_414B: mov di, 0x49fe
    L_0DB6_414E: push ds
    L_0DB6_414F: push di
    L_0DB6_4150: mov di, 0x3fcc
    L_0DB6_4153: push cs
    L_0DB6_4154: push di
    L_0DB6_4155: xor ax, ax
    L_0DB6_4157: push ax
    L_0DB6_4158: call word 0x1462:0x1862
    L_0DB6_415D: call word 0x1462:0x179A
    L_0DB6_4162: call word 0x1462:0x020E
    L_0DB6_4167: mov al, 0xe
    L_0DB6_4169: push ax
    L_0DB6_416A: call word 0x1400:0x0259
    L_0DB6_416F: mov di, 0x49fe
    L_0DB6_4172: push ds
    L_0DB6_4173: push di
    L_0DB6_4174: mov di, 0x4015
    L_0DB6_4177: push cs
    L_0DB6_4178: push di
    L_0DB6_4179: xor ax, ax
    L_0DB6_417B: push ax
    L_0DB6_417C: call word 0x1462:0x1862
    L_0DB6_4181: call word 0x1462:0x179A
    L_0DB6_4186: call word 0x1462:0x020E
    L_0DB6_418B: mov byte [0x468c], 1
    L_0DB6_4190: jmp short 0x4196
    L_0DB6_4192: inc byte [0x468c]
    L_0DB6_4196: mov al, byte [0x3a1]
    L_0DB6_4199: cmp al, byte [0x468c]
    L_0DB6_419D: jne short 0x41b0
    L_0DB6_419F: mov al, byte [0x3a3]
    L_0DB6_41A2: xor ah, ah
    L_0DB6_41A4: dec ax
    L_0DB6_41A5: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_41A7: mov al, byte [bp + 6]
    L_0DB6_41AA: xor ah, ah
    L_0DB6_41AC: db 0x3B, 0xC2 ; cmp ax, dx
    L_0DB6_41AE: je short 0x41b4
    L_0DB6_41B0: mov al, 0
    L_0DB6_41B2: jmp short 0x41b6
    L_0DB6_41B4: mov al, 1
    L_0DB6_41B6: mov byte [bp - 1], al
    L_0DB6_41B9: mov al, byte [0x468c]
    L_0DB6_41BC: xor ah, ah
    L_0DB6_41BE: mov dx, 0x2c
    L_0DB6_41C1: mul dx
    L_0DB6_41C3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_41C5: add di, 0x3d34
    L_0DB6_41C9: mov word [bp - 6], di
    L_0DB6_41CC: mov word [bp - 4], ds
    L_0DB6_41CF: cmp byte [bp - 1], 0
    L_0DB6_41D3: je short 0x41df
    L_0DB6_41D5: mov al, 4
    L_0DB6_41D7: push ax
    L_0DB6_41D8: call word 0x1400:0x0259
    L_0DB6_41DD: jmp short 0x41e7
    L_0DB6_41DF: mov al, 3
    L_0DB6_41E1: push ax
    L_0DB6_41E2: call word 0x1400:0x0259
    L_0DB6_41E7: mov di, 0x49fe
    L_0DB6_41EA: push ds
    L_0DB6_41EB: push di
    L_0DB6_41EC: les di, [bp - 6]
    L_0DB6_41EF: push es
    L_0DB6_41F0: push di
    L_0DB6_41F1: mov ax, 0xa
    L_0DB6_41F4: push ax
    L_0DB6_41F5: call word 0x1462:0x1862
    L_0DB6_41FA: call word 0x1462:0x17B9
    L_0DB6_41FF: call word 0x1462:0x020E
    L_0DB6_4204: cmp byte [bp - 1], 0
    L_0DB6_4208: jne short 0x4212
    L_0DB6_420A: mov al, 2
    L_0DB6_420C: push ax
    L_0DB6_420D: call word 0x1400:0x0259
    L_0DB6_4212: mov di, 0x49fe
    L_0DB6_4215: push ds
    L_0DB6_4216: push di
    L_0DB6_4217: lea di, [bp - 0x106]
    L_0DB6_421B: push ss
    L_0DB6_421C: push di
    L_0DB6_421D: les di, [bp - 6]
    L_0DB6_4220: push word [es:di + 0xf]
    L_0DB6_4224: push word [es:di + 0xd]
    L_0DB6_4228: push word [es:di + 0xb]
    L_0DB6_422C: mov al, 0
    L_0DB6_422E: push ax
    L_0DB6_422F: push cs
    L_0DB6_4230: call 0xb1e
    L_0DB6_4233: mov ax, 0xd
    L_0DB6_4236: push ax
    L_0DB6_4237: call word 0x1462:0x1862
    L_0DB6_423C: lea di, [bp - 0x206]
    L_0DB6_4240: push ss
    L_0DB6_4241: push di
    L_0DB6_4242: les di, [bp - 6]
    L_0DB6_4245: push word [es:di + 0x15]
    L_0DB6_4249: push word [es:di + 0x13]
    L_0DB6_424D: push word [es:di + 0x11]
    L_0DB6_4251: mov al, 0
    L_0DB6_4253: push ax
    L_0DB6_4254: push cs
    L_0DB6_4255: call 0xb1e
    L_0DB6_4258: mov ax, 0xd
    L_0DB6_425B: push ax
    L_0DB6_425C: call word 0x1462:0x1862
    L_0DB6_4261: lea di, [bp - 0x306]
    L_0DB6_4265: push ss
    L_0DB6_4266: push di
    L_0DB6_4267: les di, [bp - 6]
    L_0DB6_426A: push word [es:di + 0x1b]
    L_0DB6_426E: push word [es:di + 0x19]
    L_0DB6_4272: push word [es:di + 0x17]
    L_0DB6_4276: mov al, 0
    L_0DB6_4278: push ax
    L_0DB6_4279: push cs
    L_0DB6_427A: call 0xb1e
    L_0DB6_427D: mov ax, 0xd
    L_0DB6_4280: push ax
    L_0DB6_4281: call word 0x1462:0x1862
    L_0DB6_4286: call word 0x1462:0x17B9
    L_0DB6_428B: call word 0x1462:0x020E
    L_0DB6_4290: cmp byte [bp - 1], 0
    L_0DB6_4294: jne short 0x429e
    L_0DB6_4296: mov al, 0xe
    L_0DB6_4298: push ax
    L_0DB6_4299: call word 0x1400:0x0259
    L_0DB6_429E: mov di, 0x49fe
    L_0DB6_42A1: push ds
    L_0DB6_42A2: push di
    L_0DB6_42A3: lea di, [bp - 0x106]
    L_0DB6_42A7: push ss
    L_0DB6_42A8: push di
    L_0DB6_42A9: les di, [bp - 6]
    L_0DB6_42AC: push word [es:di + 0x1f]
    L_0DB6_42B0: push word [es:di + 0x1d]
    L_0DB6_42B4: push cs
    L_0DB6_42B5: call 0x1a80
    L_0DB6_42B8: mov ax, 9
    L_0DB6_42BB: push ax
    L_0DB6_42BC: call word 0x1462:0x1862
    L_0DB6_42C1: call word 0x1462:0x17B9
    L_0DB6_42C6: call word 0x1462:0x020E
    L_0DB6_42CB: cmp byte [bp - 1], 0
    L_0DB6_42CF: jne short 0x42d9
    L_0DB6_42D1: mov al, 7
    L_0DB6_42D3: push ax
    L_0DB6_42D4: call word 0x1400:0x0259
    L_0DB6_42D9: mov di, 0x49fe
    L_0DB6_42DC: push ds
    L_0DB6_42DD: push di
    L_0DB6_42DE: les di, [bp - 6]
    L_0DB6_42E1: db 0x81, 0xC7, 0x23, 0x00 ; add di, 0x23
    L_0DB6_42E5: push es
    L_0DB6_42E6: push di
    L_0DB6_42E7: mov ax, 9
    L_0DB6_42EA: push ax
    L_0DB6_42EB: call word 0x1462:0x1862
    L_0DB6_42F0: call word 0x1462:0x17B9
    L_0DB6_42F5: call word 0x1462:0x020E
    L_0DB6_42FA: mov al, 0xf
    L_0DB6_42FC: push ax
    L_0DB6_42FD: call word 0x1400:0x0259
    L_0DB6_4302: mov di, 0x49fe
    L_0DB6_4305: push ds
    L_0DB6_4306: push di
    L_0DB6_4307: les di, [bp - 6]
    L_0DB6_430A: mov ax, word [es:di + 0x21]
    L_0DB6_430E: xor dx, dx
    L_0DB6_4310: push dx
    L_0DB6_4311: push ax
    L_0DB6_4312: mov ax, 6
    L_0DB6_4315: push ax
    L_0DB6_4316: call word 0x1462:0x18F8
    L_0DB6_431B: call word 0x1462:0x179A
    L_0DB6_4320: call word 0x1462:0x020E
    L_0DB6_4325: cmp byte [0x468c], 0xf
    L_0DB6_432A: je short 0x432f
    L_0DB6_432C: jmp near 0x4192
    L_0DB6_432F: cmp byte [0x469e], 0
    L_0DB6_4334: je short 0x43b0
    L_0DB6_4336: mov al, 2
    L_0DB6_4338: push ax
    L_0DB6_4339: mov al, 1
    L_0DB6_433B: push ax
    L_0DB6_433C: mov al, 2
    L_0DB6_433E: push ax
    L_0DB6_433F: push cs
    L_0DB6_4340: call 0x194f
    L_0DB6_4343: mov al, 2
    L_0DB6_4345: push ax
    L_0DB6_4346: mov al, 3
    L_0DB6_4348: push ax
    L_0DB6_4349: mov al, 2
    L_0DB6_434B: push ax
    L_0DB6_434C: push cs
    L_0DB6_434D: call 0x194f
    L_0DB6_4350: mov al, 2
    L_0DB6_4352: push ax
    L_0DB6_4353: mov al, 5
    L_0DB6_4355: push ax
    L_0DB6_4356: mov al, 4
    L_0DB6_4358: push ax
    L_0DB6_4359: push cs
    L_0DB6_435A: call 0x194f
    L_0DB6_435D: mov ax, 0xc8
    L_0DB6_4360: push ax
    L_0DB6_4361: call word 0x1400:0x029E
    L_0DB6_4366: mov al, 3
    L_0DB6_4368: push ax
    L_0DB6_4369: mov al, 1
    L_0DB6_436B: push ax
    L_0DB6_436C: mov al, 8
    L_0DB6_436E: push ax
    L_0DB6_436F: push cs
    L_0DB6_4370: call 0x194f
    L_0DB6_4373: mov al, 3
    L_0DB6_4375: push ax
    L_0DB6_4376: mov al, 5
    L_0DB6_4378: push ax
    L_0DB6_4379: mov al, 2
    L_0DB6_437B: push ax
    L_0DB6_437C: push cs
    L_0DB6_437D: call 0x194f
    L_0DB6_4380: mov al, 3
    L_0DB6_4382: push ax
    L_0DB6_4383: mov al, 3
    L_0DB6_4385: push ax
    L_0DB6_4386: mov al, 2
    L_0DB6_4388: push ax
    L_0DB6_4389: push cs
    L_0DB6_438A: call 0x194f
    L_0DB6_438D: mov al, 3
    L_0DB6_438F: push ax
    L_0DB6_4390: mov al, 1
    L_0DB6_4392: push ax
    L_0DB6_4393: mov al, 4
    L_0DB6_4395: push ax
    L_0DB6_4396: push cs
    L_0DB6_4397: call 0x194f
    L_0DB6_439A: mov ax, 0xc8
    L_0DB6_439D: push ax
    L_0DB6_439E: call word 0x1400:0x029E
    L_0DB6_43A3: mov al, 2
    L_0DB6_43A5: push ax
    L_0DB6_43A6: mov al, 1
    L_0DB6_43A8: push ax
    L_0DB6_43A9: mov al, 8
    L_0DB6_43AB: push ax
    L_0DB6_43AC: push cs
    L_0DB6_43AD: call 0x194f
    L_0DB6_43B0: push cs
    L_0DB6_43B1: call 0x1e4
    L_0DB6_43B4: mov byte [0x1d0f], al
    L_0DB6_43B7: cmp byte [0x1d0f], 0x20
    L_0DB6_43BC: jne short 0x43cf
    L_0DB6_43BE: mov di, 0x405f
    L_0DB6_43C1: push cs
    L_0DB6_43C2: push di
    L_0DB6_43C3: mov di, 0x4083
    L_0DB6_43C6: push cs
    L_0DB6_43C7: push di
    L_0DB6_43C8: push cs
    L_0DB6_43C9: call 0x909
    L_0DB6_43CC: mov byte [0x1d0f], al
    L_0DB6_43CF: mov di, 0x2cba
    L_0DB6_43D2: push ds
    L_0DB6_43D3: push di
    L_0DB6_43D4: mov si, 0xb800
    L_0DB6_43D7: mov es, si
    L_0DB6_43D9: mov di, 0
    L_0DB6_43DC: push es
    L_0DB6_43DD: push di
    L_0DB6_43DE: mov ax, 0xfa0
    L_0DB6_43E1: push ax
    L_0DB6_43E2: call word 0x1462:0x025D
    L_0DB6_43E7: mov sp, bp
    L_0DB6_43E9: pop bp
    L_0DB6_43EA: retf 2

Proc_0DB6_43ED:
    L_0DB6_43ED: push bp
    L_0DB6_43EE: mov bp, sp
    L_0DB6_43F0: mov ax, 2
    L_0DB6_43F3: call word 0x1462:0x0244
    L_0DB6_43F8: sub sp, 2
    L_0DB6_43FB: mov di, word [bp + 4]
    L_0DB6_43FE: mov al, byte [ss:di - 5]
    L_0DB6_4402: xor ah, ah
    L_0DB6_4404: push ax
    L_0DB6_4405: mov di, word [bp + 4]
    L_0DB6_4408: mov al, byte [ss:di - 6]
    L_0DB6_440C: xor ah, ah
    L_0DB6_440E: push ax
    L_0DB6_440F: push cs
    L_0DB6_4410: call 0x3dc
    L_0DB6_4413: mov word [bp - 2], ax
    L_0DB6_4416: push cs
    L_0DB6_4417: call 0x3a1
    L_0DB6_441A: or al, al
    L_0DB6_441C: je short 0x4437
    L_0DB6_441E: mov di, word [bp - 2]
    L_0DB6_4421: shl di, 1
    L_0DB6_4423: mov ax, word [di + 0x1d18]
    L_0DB6_4427: mov di, word [bp - 2]
    L_0DB6_442A: shl di, 1
    L_0DB6_442C: mov si, 0xb800
    L_0DB6_442F: mov es, si
    L_0DB6_4431: mov word [es:di - 2], ax
    L_0DB6_4435: jmp short 0x444e
    L_0DB6_4437: mov di, word [bp - 2]
    L_0DB6_443A: shl di, 1
    L_0DB6_443C: mov ax, word [di + 0x1d18]
    L_0DB6_4440: mov di, word [bp - 2]
    L_0DB6_4443: shl di, 1
    L_0DB6_4445: mov si, 0xb000
    L_0DB6_4448: mov es, si
    L_0DB6_444A: mov word [es:di - 2], ax
    L_0DB6_444E: mov sp, bp
    L_0DB6_4450: pop bp
    L_0DB6_4451: ret 2

Proc_0DB6_4454:
    L_0DB6_4454: push bp
    L_0DB6_4455: mov bp, sp
    L_0DB6_4457: mov ax, 8
    L_0DB6_445A: call word 0x1462:0x0244
    L_0DB6_445F: sub sp, 8
    L_0DB6_4462: mov byte [bp - 1], 1
    L_0DB6_4466: mov byte [bp - 2], 0x50
    L_0DB6_446A: mov byte [bp - 3], 1
    L_0DB6_446E: mov byte [bp - 4], 0x19
    L_0DB6_4472: mov byte [bp - 6], 1
    L_0DB6_4476: mov al, byte [bp - 2]
    L_0DB6_4479: mov byte [bp - 7], al
    L_0DB6_447C: mov al, byte [bp - 1]
    L_0DB6_447F: cmp al, byte [bp - 7]
    L_0DB6_4482: ja short 0x4498
    L_0DB6_4484: mov byte [bp - 5], al
    L_0DB6_4487: jmp short 0x448c
    L_0DB6_4489: inc byte [bp - 5]
    L_0DB6_448C: push bp
    L_0DB6_448D: call 0x43ed
    L_0DB6_4490: mov al, byte [bp - 5]
    L_0DB6_4493: cmp al, byte [bp - 7]
    L_0DB6_4496: jne short 0x4489
    L_0DB6_4498: mov al, byte [bp - 2]
    L_0DB6_449B: mov byte [bp - 5], al
    L_0DB6_449E: cmp byte [bp - 3], 0xd
    L_0DB6_44A2: jae short 0x44a7
    L_0DB6_44A4: inc byte [bp - 3]
    L_0DB6_44A7: mov al, byte [bp - 4]
    L_0DB6_44AA: mov byte [bp - 7], al
    L_0DB6_44AD: mov al, byte [bp - 3]
    L_0DB6_44B0: cmp al, byte [bp - 7]
    L_0DB6_44B3: ja short 0x44c9
    L_0DB6_44B5: mov byte [bp - 6], al
    L_0DB6_44B8: jmp short 0x44bd
    L_0DB6_44BA: inc byte [bp - 6]
    L_0DB6_44BD: push bp
    L_0DB6_44BE: call 0x43ed
    L_0DB6_44C1: mov al, byte [bp - 6]
    L_0DB6_44C4: cmp al, byte [bp - 7]
    L_0DB6_44C7: jne short 0x44ba
    L_0DB6_44C9: mov al, byte [bp - 4]
    L_0DB6_44CC: mov byte [bp - 6], al
    L_0DB6_44CF: dec byte [bp - 2]
    L_0DB6_44D2: mov al, byte [bp - 1]
    L_0DB6_44D5: mov byte [bp - 7], al
    L_0DB6_44D8: mov al, byte [bp - 2]
    L_0DB6_44DB: cmp al, byte [bp - 7]
    L_0DB6_44DE: jb short 0x44f4
    L_0DB6_44E0: mov byte [bp - 5], al
    L_0DB6_44E3: jmp short 0x44e8
    L_0DB6_44E5: dec byte [bp - 5]
    L_0DB6_44E8: push bp
    L_0DB6_44E9: call 0x43ed
    L_0DB6_44EC: mov al, byte [bp - 5]
    L_0DB6_44EF: cmp al, byte [bp - 7]
    L_0DB6_44F2: jne short 0x44e5
    L_0DB6_44F4: mov al, byte [bp - 1]
    L_0DB6_44F7: mov byte [bp - 5], al
    L_0DB6_44FA: cmp byte [bp - 4], 0xc
    L_0DB6_44FE: jbe short 0x4503
    L_0DB6_4500: dec byte [bp - 4]
    L_0DB6_4503: mov al, byte [bp - 3]
    L_0DB6_4506: mov byte [bp - 7], al
    L_0DB6_4509: mov al, byte [bp - 4]
    L_0DB6_450C: cmp al, byte [bp - 7]
    L_0DB6_450F: jb short 0x4525
    L_0DB6_4511: mov byte [bp - 6], al
    L_0DB6_4514: jmp short 0x4519
    L_0DB6_4516: dec byte [bp - 6]
    L_0DB6_4519: push bp
    L_0DB6_451A: call 0x43ed
    L_0DB6_451D: mov al, byte [bp - 6]
    L_0DB6_4520: cmp al, byte [bp - 7]
    L_0DB6_4523: jne short 0x4516
    L_0DB6_4525: mov al, byte [bp - 3]
    L_0DB6_4528: mov byte [bp - 6], al
    L_0DB6_452B: inc byte [bp - 1]
    L_0DB6_452E: mov ax, 0x23
    L_0DB6_4531: push ax
    L_0DB6_4532: call word 0x1400:0x029E
    L_0DB6_4537: cmp byte [bp - 4], 0xc
    L_0DB6_453B: je short 0x4540
    L_0DB6_453D: jmp near 0x4476
    L_0DB6_4540: mov ax, 0x7d0
    L_0DB6_4543: push ax
    L_0DB6_4544: call word 0x1400:0x02C6
    L_0DB6_4549: mov ax, 3
    L_0DB6_454C: push ax
    L_0DB6_454D: call word 0x1400:0x029E
    L_0DB6_4552: call word 0x1400:0x02F3
    L_0DB6_4557: mov sp, bp
    L_0DB6_4559: pop bp
    L_0DB6_455A: retf
    D_0DB6_455B: db 0x14, 0x91, 0xE3, 0xA4, 0xA5, 0xA1, 0xAD, 0xEB, 0xA9, 0x20, 0xA8, 0xE1, 0xAF, 0xAE, 0xAB, 0xAD ; ......... ......
    D_0DB6_456B: db 0xA8, 0xE2, 0xA5, 0xAB, 0xEC, 0x28, 0x82, 0xA0, 0xAC, 0x20, 0xE3, 0xA4, 0xA0, 0xAB, 0xAE, 0xE1 ; .....(... ......
    D_0DB6_457B: db 0xEC, 0x20, 0xA8, 0xA7, 0xA1, 0xA5, 0xA6, 0xA0, 0xE2, 0xEC, 0x20, 0xAA, 0xE0, 0xA0, 0xE5, 0xA0 ; . ........ .....
    D_0DB6_458B: db 0x2C, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xAE, 0xAB, 0xA6, 0xA0, 0xA9, 0xE2, 0xA5, 0x21 ; , ...........!

Proc_0DB6_4599:
    L_0DB6_4599: push bp
    L_0DB6_459A: mov bp, sp
    L_0DB6_459C: xor ax, ax
    L_0DB6_459E: call word 0x1462:0x0244
    L_0DB6_45A3: mov di, 0x455b
    L_0DB6_45A6: push cs
    L_0DB6_45A7: push di
    L_0DB6_45A8: mov di, 0x4570
    L_0DB6_45AB: push cs
    L_0DB6_45AC: push di
    L_0DB6_45AD: push cs
    L_0DB6_45AE: call 0x909
    L_0DB6_45B1: mov byte [0x1d0f], al
    L_0DB6_45B4: mov di, 0x2cba
    L_0DB6_45B7: push ds
    L_0DB6_45B8: push di
    L_0DB6_45B9: mov si, 0xb800
    L_0DB6_45BC: mov es, si
    L_0DB6_45BE: mov di, 0
    L_0DB6_45C1: push es
    L_0DB6_45C2: push di
    L_0DB6_45C3: mov ax, 0xfa0
    L_0DB6_45C6: push ax
    L_0DB6_45C7: call word 0x1462:0x025D
    L_0DB6_45CC: mov sp, bp
    L_0DB6_45CE: pop bp
    L_0DB6_45CF: ret 2
    D_0DB6_45D2: db 0x08, 0x81, 0xA0, 0xAD, 0xAA, 0xE0, 0xAE, 0xE2, 0x21, 0x25, 0x8F, 0xE0, 0xAE, 0xE1, 0xE2, 0xA8 ; ........!%......
    D_0DB6_45E2: db 0xE2, 0xA5, 0x2C, 0x20, 0xAD, 0xAE, 0x20, 0x82, 0xEB, 0x20, 0xAF, 0xE0, 0xAE, 0xA3, 0xAE, 0xE0 ; .., .. .. ......
    D_0DB6_45F2: db 0xA5, 0xAB, 0xA8, 0x21, 0x20, 0x82, 0xEB, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xEB, 0x20, 0x14 ; ...! .. ...... .
    D_0DB6_4602: db 0x91, 0xE3, 0xA4, 0xA5, 0xA1, 0xAD, 0xEB, 0xA9, 0x20, 0xA8, 0xE1, 0xAF, 0xAE, 0xAB, 0xAD, 0xA8 ; ........ .......
    D_0DB6_4612: db 0xE2, 0xA5, 0xAB, 0xEC, 0x2A, 0x81, 0xE3, 0xA4, 0xA5, 0xAC, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xA0 ; ....*..... .....
    D_0DB6_4622: db 0xA2, 0xA0, 0xE2, 0xEC, 0x20, 0x82, 0xA0, 0xE8, 0xA5, 0x20, 0xA8, 0xAC, 0xE3, 0xE9, 0xA5, 0xE1 ; .... .... ......
    D_0DB6_4632: db 0xE2, 0xA2, 0xAE, 0x20, 0xAF, 0xAE, 0x20, 0xE6, 0xA5, 0xAD, 0xA0, 0xAC, 0x20, 0xA2, 0x20, 0x16 ; ... .. ..... . .
    D_0DB6_4642: db 0x20, 0xE0, 0xA0, 0xA7, 0x20, 0xAD, 0xA8, 0xA6, 0xA5, 0x20, 0xE1, 0xE3, 0xE9, 0xA5, 0xE1, 0xE2 ;  ... .... ......
    D_0DB6_4652: db 0xA2, 0xE3, 0xEE, 0xE9, 0xA8, 0xE5, 0x18, 0x80, 0xAA, 0xE2, 0x20, 0xAD, 0xA0, 0x20, 0xAF, 0xE0 ; .......... .. ..
    D_0DB6_4662: db 0xAE, 0xA4, 0xA0, 0xA6, 0xE3, 0x20, 0xA8, 0xAC, 0xE3, 0xE9, 0xA5, 0xE1, 0xE2, 0xA2, 0xA0, 0x0E ; ..... ..........
    D_0DB6_4672: db 0x31, 0x2E, 0x20, 0x80, 0xA2, 0xE2, 0xAE, 0xAC, 0xAE, 0xA1, 0xA8, 0xAB, 0xEC, 0x20, 0x11, 0x20 ; 1. .......... . 
    D_0DB6_4682: db 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x20 ; ............... 
    D_0DB6_4692: db 0x07, 0x32, 0x2E, 0x20, 0x84, 0xAE, 0xAC, 0x20, 0x23, 0x2D, 0xAA, 0xAE, 0xAC, 0xAD, 0xA0, 0xE2 ; .2. ... #-......
    D_0DB6_46A2: db 0xAD, 0xEB, 0xA9, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E ; ...        .....
    D_0DB6_46B2: db 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x20, 0x0B, 0x33, 0x2E, 0x20 ; ........... .3. 
    D_0DB6_46C2: db 0x8D, 0xA5, 0xE4, 0xE2, 0xEC, 0x20, 0x2D, 0x20, 0x0B, 0x20, 0x81, 0xA0, 0xE0, 0xE0, 0xAB, 0x2E ; ..... - . ......
    D_0DB6_46D2: db 0x20, 0xAF, 0xAE, 0x20, 0x09, 0x2E, 0x20, 0x88, 0xE2, 0xAE, 0xA3, 0xAE, 0x20, 0x3A, 0x0B, 0x34 ;  .. .. ..... :.4
    D_0DB6_46E2: db 0x2E, 0x20, 0x87, 0xA5, 0xAC, 0xAB, 0xEF, 0x20, 0x2D, 0x20, 0x09, 0x20, 0xA0, 0xAA, 0xE0, 0x2E ; . ..... - . ....
    D_0DB6_46F2: db 0x20, 0xAF, 0xAE, 0x20, 0x0C, 0x35, 0x2E, 0x20, 0x84, 0xAE, 0xAB, 0xA3, 0x20, 0xA1, 0xA5, 0xA7 ;  .. .5. .... ...
    D_0DB6_4702: db 0x20, 0x0D, 0x20, 0xAF, 0xE0, 0xAE, 0xE6, 0xA5, 0xAD, 0xE2, 0xAE, 0xA2, 0x20, 0x2D, 0x20, 0x30 ;  . ......... - 0
    D_0DB6_4712: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4722: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4732: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0DB6_4742: db 0x14, 0x88, 0xE2, 0xAE, 0xA3, 0xAE, 0x20, 0x8E, 0xE1, 0xE2, 0xA0, 0xE2, 0xAE, 0xAA, 0x20, 0x84 ; ...... ....... .
    D_0DB6_4752: db 0xAE, 0xAB, 0xA3, 0xA0, 0x3A, 0x09, 0x8F, 0xE0, 0xAE, 0xE9, 0xA0, 0xA9, 0xE2, 0xA5, 0x20, 0x34 ; ....:......... 4
    D_0DB6_4762: db 0x81, 0xE3, 0xA4, 0xE3, 0x20, 0x90, 0xA0, 0xA4, 0xA0, 0x20, 0xA2, 0xA8, 0xA4, 0xA5, 0xE2, 0xEC ; .... .... ......
    D_0DB6_4772: db 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xA2, 0x20, 0xAB, 0xEE, 0xA1, 0xAE, 0xA9, 0x20, 0xE3, 0xA4, 0xAE ;  ... . ..... ...
    D_0DB6_4782: db 0xA1, 0xAD, 0xEB, 0xA9, 0x20, 0xA4, 0xAB, 0xEF, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAC, 0xAE, 0xAC ; .... ... ... ...
    D_0DB6_4792: db 0xA5, 0xAD, 0xE2, 0x21 ; ...!

Proc_0DB6_4796:
    L_0DB6_4796: push bp
    L_0DB6_4797: mov bp, sp
    L_0DB6_4799: mov ax, 0x41e
    L_0DB6_479C: call word 0x1462:0x0244
    L_0DB6_47A1: sub sp, 0x41e
    L_0DB6_47A5: mov di, 0x45d2
    L_0DB6_47A8: push cs
    L_0DB6_47A9: push di
    L_0DB6_47AA: lea di, [bp - 0x21e]
    L_0DB6_47AE: push ss
    L_0DB6_47AF: push di
    L_0DB6_47B0: mov di, 0x45db
    L_0DB6_47B3: push cs
    L_0DB6_47B4: push di
    L_0DB6_47B5: call word 0x1462:0x0329
    L_0DB6_47BA: lea di, [bp - 0x11e]
    L_0DB6_47BE: push ss
    L_0DB6_47BF: push di
    L_0DB6_47C0: mov al, byte [0x4695]
    L_0DB6_47C3: xor ah, ah
    L_0DB6_47C5: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_47C7: shl di, 1
    L_0DB6_47C9: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_47CB: shl di, 1
    L_0DB6_47CD: db 0x03, 0xFE ; add di, si
    L_0DB6_47CF: push word [di + 0x44f6]
    L_0DB6_47D3: push word [di + 0x44f4]
    L_0DB6_47D7: push word [di + 0x44f2]
    L_0DB6_47DB: mov al, 1
    L_0DB6_47DD: push ax
    L_0DB6_47DE: push cs
    L_0DB6_47DF: call 0xb1e
    L_0DB6_47E2: call word 0x1462:0x03B6
    L_0DB6_47E7: push cs
    L_0DB6_47E8: call 0x909
    L_0DB6_47EB: mov byte [0x1d0f], al
    L_0DB6_47EE: mov ax, 2
    L_0DB6_47F1: push ax
    L_0DB6_47F2: call word 0x1462:0x0E4F
    L_0DB6_47F7: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0DB6_47FA: xor dx, dx
    L_0DB6_47FC: call word 0x1462:0x09B8
    L_0DB6_4801: mov word [bp - 0x1e], ax
    L_0DB6_4804: mov word [bp - 0x1c], bx
    L_0DB6_4807: mov word [bp - 0x1a], dx
    L_0DB6_480A: push word [bp - 0x1a]
    L_0DB6_480D: push word [bp - 0x1c]
    L_0DB6_4810: push word [bp - 0x1e]
    L_0DB6_4813: mov ax, 1
    L_0DB6_4816: push ax
    L_0DB6_4817: mov ax, 2
    L_0DB6_481A: push ax
    L_0DB6_481B: mov di, 0x46a2
    L_0DB6_481E: push ds
    L_0DB6_481F: push di
    L_0DB6_4820: mov ax, 0x50
    L_0DB6_4823: push ax
    L_0DB6_4824: call word 0x1462:0x13B8
    L_0DB6_4829: mov di, 0x4601
    L_0DB6_482C: push cs
    L_0DB6_482D: push di
    L_0DB6_482E: lea di, [bp - 0x11e]
    L_0DB6_4832: push ss
    L_0DB6_4833: push di
    L_0DB6_4834: mov di, 0x4616
    L_0DB6_4837: push cs
    L_0DB6_4838: push di
    L_0DB6_4839: call word 0x1462:0x0329
    L_0DB6_483E: mov di, 0x46a2
    L_0DB6_4841: push ds
    L_0DB6_4842: push di
    L_0DB6_4843: call word 0x1462:0x03B6
    L_0DB6_4848: mov di, 0x4641
    L_0DB6_484B: push cs
    L_0DB6_484C: push di
    L_0DB6_484D: call word 0x1462:0x03B6
    L_0DB6_4852: push cs
    L_0DB6_4853: call 0x909
    L_0DB6_4856: mov byte [0x1d0f], al
    L_0DB6_4859: mov si, 0xb800
    L_0DB6_485C: mov es, si
    L_0DB6_485E: mov di, 0
    L_0DB6_4861: push es
    L_0DB6_4862: push di
    L_0DB6_4863: mov di, 0x2cba
    L_0DB6_4866: push ds
    L_0DB6_4867: push di
    L_0DB6_4868: mov ax, 0xfa0
    L_0DB6_486B: push ax
    L_0DB6_486C: call word 0x1462:0x025D
    L_0DB6_4871: mov al, 0xc
    L_0DB6_4873: push ax
    L_0DB6_4874: mov al, 0xc
    L_0DB6_4876: push ax
    L_0DB6_4877: mov al, 0x44
    L_0DB6_4879: push ax
    L_0DB6_487A: mov al, 0x15
    L_0DB6_487C: push ax
    L_0DB6_487D: mov di, 0x4658
    L_0DB6_4880: push cs
    L_0DB6_4881: push di
    L_0DB6_4882: push cs
    L_0DB6_4883: call 0x662
    L_0DB6_4886: mov al, 0
    L_0DB6_4888: push ax
    L_0DB6_4889: call word 0x1400:0x0259
    L_0DB6_488E: mov ax, word [0x44c2]
    L_0DB6_4891: mov bx, word [0x44c4]
    L_0DB6_4895: mov dx, word [0x44c6]
    L_0DB6_4899: mov cx, word [bp - 0x1e]
    L_0DB6_489C: mov si, word [bp - 0x1c]
    L_0DB6_489F: mov di, word [bp - 0x1a]
    L_0DB6_48A2: call word 0x1462:0x09AA
    L_0DB6_48A7: call word 0x1462:0x09C4
    L_0DB6_48AC: call word 0x1462:0x09B8
    L_0DB6_48B1: mov word [0x44c2], ax
    L_0DB6_48B4: mov word [0x44c4], bx
    L_0DB6_48B8: mov word [0x44c6], dx
    L_0DB6_48BC: mov di, 0x49fe
    L_0DB6_48BF: push ds
    L_0DB6_48C0: push di
    L_0DB6_48C1: mov di, 0x4671
    L_0DB6_48C4: push cs
    L_0DB6_48C5: push di
    L_0DB6_48C6: xor ax, ax
    L_0DB6_48C8: push ax
    L_0DB6_48C9: call word 0x1462:0x1862
    L_0DB6_48CE: mov al, byte [0x4695]
    L_0DB6_48D1: xor ah, ah
    L_0DB6_48D3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_48D5: mov al, byte [di + 0x4878]
    L_0DB6_48D9: xor ah, ah
    L_0DB6_48DB: mov dx, 0xd
    L_0DB6_48DE: mul dx
    L_0DB6_48E0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_48E2: add di, 0x16f8
    L_0DB6_48E6: push ds
    L_0DB6_48E7: push di
    L_0DB6_48E8: xor ax, ax
    L_0DB6_48EA: push ax
    L_0DB6_48EB: call word 0x1462:0x1862
    L_0DB6_48F0: mov di, 0x4680
    L_0DB6_48F3: push cs
    L_0DB6_48F4: push di
    L_0DB6_48F5: xor ax, ax
    L_0DB6_48F7: push ax
    L_0DB6_48F8: call word 0x1462:0x1862
    L_0DB6_48FD: lea di, [bp - 0x11e]
    L_0DB6_4901: push ss
    L_0DB6_4902: push di
    L_0DB6_4903: push word [0x44c6]
    L_0DB6_4907: push word [0x44c4]
    L_0DB6_490B: push word [0x44c2]
    L_0DB6_490F: mov al, 1
    L_0DB6_4911: push ax
    L_0DB6_4912: push cs
    L_0DB6_4913: call 0xb1e
    L_0DB6_4916: xor ax, ax
    L_0DB6_4918: push ax
    L_0DB6_4919: call word 0x1462:0x1862
    L_0DB6_491E: call word 0x1462:0x179A
    L_0DB6_4923: call word 0x1462:0x020E
    L_0DB6_4928: mov al, 2
    L_0DB6_492A: push ax
    L_0DB6_492B: push cs
    L_0DB6_492C: call 0x1919
    L_0DB6_492F: mov al, byte [0x4695]
    L_0DB6_4932: xor ah, ah
    L_0DB6_4934: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4936: shl di, 1
    L_0DB6_4938: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_493A: shl di, 1
    L_0DB6_493C: db 0x03, 0xFE ; add di, si
    L_0DB6_493E: mov ax, word [di + 0x44f2]
    L_0DB6_4942: mov bx, word [di + 0x44f4]
    L_0DB6_4946: mov dx, word [di + 0x44f6]
    L_0DB6_494A: mov cx, word [0x44c2]
    L_0DB6_494E: mov si, word [0x44c4]
    L_0DB6_4952: mov di, word [0x44c6]
    L_0DB6_4956: call word 0x1462:0x0992
    L_0DB6_495B: push dx
    L_0DB6_495C: push bx
    L_0DB6_495D: push ax
    L_0DB6_495E: mov al, byte [0x4695]
    L_0DB6_4961: xor ah, ah
    L_0DB6_4963: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4965: shl di, 1
    L_0DB6_4967: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4969: shl di, 1
    L_0DB6_496B: db 0x03, 0xFE ; add di, si
    L_0DB6_496D: pop ax
    L_0DB6_496E: pop bx
    L_0DB6_496F: pop dx
    L_0DB6_4970: mov word [di + 0x44f2], ax
    L_0DB6_4974: mov word [di + 0x44f4], bx
    L_0DB6_4978: mov word [di + 0x44f6], dx
    L_0DB6_497C: mov word [0x44c2], 0
    L_0DB6_4982: mov word [0x44c4], 0
    L_0DB6_4988: mov word [0x44c6], 0
    L_0DB6_498E: mov al, byte [0x4695]
    L_0DB6_4991: xor ah, ah
    L_0DB6_4993: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4995: shl di, 1
    L_0DB6_4997: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4999: shl di, 1
    L_0DB6_499B: db 0x03, 0xFE ; add di, si
    L_0DB6_499D: mov ax, word [di + 0x44f2]
    L_0DB6_49A1: mov bx, word [di + 0x44f4]
    L_0DB6_49A5: mov dx, word [di + 0x44f6]
    L_0DB6_49A9: xor cx, cx
    L_0DB6_49AB: xor si, si
    L_0DB6_49AD: xor di, di
    L_0DB6_49AF: call word 0x1462:0x09B4
    L_0DB6_49B4: jbe short 0x49bd
    L_0DB6_49B6: push bp
    L_0DB6_49B7: call 0x4599
    L_0DB6_49BA: jmp near 0x546c
    L_0DB6_49BD: mov ax, word [0x44c8]
    L_0DB6_49C0: mov bx, word [0x44ca]
    L_0DB6_49C4: mov dx, word [0x44cc]
    L_0DB6_49C8: mov cx, word [bp - 0x1e]
    L_0DB6_49CB: mov si, word [bp - 0x1c]
    L_0DB6_49CE: mov di, word [bp - 0x1a]
    L_0DB6_49D1: call word 0x1462:0x09AA
    L_0DB6_49D6: call word 0x1462:0x09C4
    L_0DB6_49DB: call word 0x1462:0x09B8
    L_0DB6_49E0: mov word [0x44c8], ax
    L_0DB6_49E3: mov word [0x44ca], bx
    L_0DB6_49E7: mov word [0x44cc], dx
    L_0DB6_49EB: mov di, 0x49fe
    L_0DB6_49EE: push ds
    L_0DB6_49EF: push di
    L_0DB6_49F0: mov di, 0x4692
    L_0DB6_49F3: push cs
    L_0DB6_49F4: push di
    L_0DB6_49F5: xor ax, ax
    L_0DB6_49F7: push ax
    L_0DB6_49F8: call word 0x1462:0x1862
    L_0DB6_49FD: mov al, byte [0x4695]
    L_0DB6_4A00: xor ah, ah
    L_0DB6_4A02: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4A04: mov al, byte [di + 0x487e]
    L_0DB6_4A08: xor ah, ah
    L_0DB6_4A0A: xor dx, dx
    L_0DB6_4A0C: push dx
    L_0DB6_4A0D: push ax
    L_0DB6_4A0E: xor ax, ax
    L_0DB6_4A10: push ax
    L_0DB6_4A11: call word 0x1462:0x18F8
    L_0DB6_4A16: mov di, 0x469a
    L_0DB6_4A19: push cs
    L_0DB6_4A1A: push di
    L_0DB6_4A1B: xor ax, ax
    L_0DB6_4A1D: push ax
    L_0DB6_4A1E: call word 0x1462:0x1862
    L_0DB6_4A23: lea di, [bp - 0x11e]
    L_0DB6_4A27: push ss
    L_0DB6_4A28: push di
    L_0DB6_4A29: push word [0x44cc]
    L_0DB6_4A2D: push word [0x44ca]
    L_0DB6_4A31: push word [0x44c8]
    L_0DB6_4A35: mov al, 1
    L_0DB6_4A37: push ax
    L_0DB6_4A38: push cs
    L_0DB6_4A39: call 0xb1e
    L_0DB6_4A3C: xor ax, ax
    L_0DB6_4A3E: push ax
    L_0DB6_4A3F: call word 0x1462:0x1862
    L_0DB6_4A44: call word 0x1462:0x179A
    L_0DB6_4A49: call word 0x1462:0x020E
    L_0DB6_4A4E: mov al, 2
    L_0DB6_4A50: push ax
    L_0DB6_4A51: push cs
    L_0DB6_4A52: call 0x1919
    L_0DB6_4A55: mov al, byte [0x4695]
    L_0DB6_4A58: xor ah, ah
    L_0DB6_4A5A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4A5C: shl di, 1
    L_0DB6_4A5E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4A60: shl di, 1
    L_0DB6_4A62: db 0x03, 0xFE ; add di, si
    L_0DB6_4A64: mov ax, word [di + 0x44f2]
    L_0DB6_4A68: mov bx, word [di + 0x44f4]
    L_0DB6_4A6C: mov dx, word [di + 0x44f6]
    L_0DB6_4A70: mov cx, word [0x44c8]
    L_0DB6_4A74: mov si, word [0x44ca]
    L_0DB6_4A78: mov di, word [0x44cc]
    L_0DB6_4A7C: call word 0x1462:0x0992
    L_0DB6_4A81: push dx
    L_0DB6_4A82: push bx
    L_0DB6_4A83: push ax
    L_0DB6_4A84: mov al, byte [0x4695]
    L_0DB6_4A87: xor ah, ah
    L_0DB6_4A89: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4A8B: shl di, 1
    L_0DB6_4A8D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4A8F: shl di, 1
    L_0DB6_4A91: db 0x03, 0xFE ; add di, si
    L_0DB6_4A93: pop ax
    L_0DB6_4A94: pop bx
    L_0DB6_4A95: pop dx
    L_0DB6_4A96: mov word [di + 0x44f2], ax
    L_0DB6_4A9A: mov word [di + 0x44f4], bx
    L_0DB6_4A9E: mov word [di + 0x44f6], dx
    L_0DB6_4AA2: mov word [0x44c8], 0
    L_0DB6_4AA8: mov word [0x44ca], 0
    L_0DB6_4AAE: mov word [0x44cc], 0
    L_0DB6_4AB4: mov al, byte [0x4695]
    L_0DB6_4AB7: xor ah, ah
    L_0DB6_4AB9: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4ABB: shl di, 1
    L_0DB6_4ABD: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4ABF: shl di, 1
    L_0DB6_4AC1: db 0x03, 0xFE ; add di, si
    L_0DB6_4AC3: mov ax, word [di + 0x44f2]
    L_0DB6_4AC7: mov bx, word [di + 0x44f4]
    L_0DB6_4ACB: mov dx, word [di + 0x44f6]
    L_0DB6_4ACF: xor cx, cx
    L_0DB6_4AD1: xor si, si
    L_0DB6_4AD3: xor di, di
    L_0DB6_4AD5: call word 0x1462:0x09B4
    L_0DB6_4ADA: jbe short 0x4ae3
    L_0DB6_4ADC: push bp
    L_0DB6_4ADD: call 0x4599
    L_0DB6_4AE0: jmp near 0x546c
    L_0DB6_4AE3: mov ax, word [0x44d4]
    L_0DB6_4AE6: mov bx, word [0x44d6]
    L_0DB6_4AEA: mov dx, word [0x44d8]
    L_0DB6_4AEE: mov cx, word [bp - 0x1e]
    L_0DB6_4AF1: mov si, word [bp - 0x1c]
    L_0DB6_4AF4: mov di, word [bp - 0x1a]
    L_0DB6_4AF7: call word 0x1462:0x09AA
    L_0DB6_4AFC: mov word [bp - 6], ax
    L_0DB6_4AFF: mov word [bp - 4], bx
    L_0DB6_4B02: mov word [bp - 2], dx
    L_0DB6_4B05: mov al, byte [0x4695]
    L_0DB6_4B08: xor ah, ah
    L_0DB6_4B0A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4B0C: shl di, 1
    L_0DB6_4B0E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4B10: shl di, 1
    L_0DB6_4B12: db 0x03, 0xFE ; add di, si
    L_0DB6_4B14: mov ax, word [di + 0x452e]
    L_0DB6_4B18: mov bx, word [di + 0x4530]
    L_0DB6_4B1C: mov dx, word [di + 0x4532]
    L_0DB6_4B20: mov cx, word [bp - 6]
    L_0DB6_4B23: mov si, word [bp - 4]
    L_0DB6_4B26: mov di, word [bp - 2]
    L_0DB6_4B29: call word 0x1462:0x09A4
    L_0DB6_4B2E: mov word [0x448c], ax
    L_0DB6_4B31: mov word [0x448e], bx
    L_0DB6_4B35: mov word [0x4490], dx
    L_0DB6_4B39: mov al, byte [0x4695]
    L_0DB6_4B3C: xor ah, ah
    L_0DB6_4B3E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4B40: shl di, 1
    L_0DB6_4B42: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4B44: shl di, 1
    L_0DB6_4B46: db 0x03, 0xFE ; add di, si
    L_0DB6_4B48: mov ax, word [di + 0x452e]
    L_0DB6_4B4C: mov bx, word [di + 0x4530]
    L_0DB6_4B50: mov dx, word [di + 0x4532]
    L_0DB6_4B54: mov word [bp - 0x12], ax
    L_0DB6_4B57: mov word [bp - 0x10], bx
    L_0DB6_4B5A: mov word [bp - 0xe], dx
    L_0DB6_4B5D: mov al, byte [0x4695]
    L_0DB6_4B60: xor ah, ah
    L_0DB6_4B62: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4B64: shl di, 1
    L_0DB6_4B66: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4B68: shl di, 1
    L_0DB6_4B6A: db 0x03, 0xFE ; add di, si
    L_0DB6_4B6C: mov ax, word [di + 0x44f2]
    L_0DB6_4B70: mov bx, word [di + 0x44f4]
    L_0DB6_4B74: mov dx, word [di + 0x44f6]
    L_0DB6_4B78: and dh, 0x7f
    L_0DB6_4B7B: mov cx, word [0x448c]
    L_0DB6_4B7F: mov si, word [0x448e]
    L_0DB6_4B83: mov di, word [0x4490]
    L_0DB6_4B87: call word 0x1462:0x09B4
    L_0DB6_4B8C: jae short 0x4bf1
    L_0DB6_4B8E: mov al, byte [0x4695]
    L_0DB6_4B91: xor ah, ah
    L_0DB6_4B93: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4B95: shl di, 1
    L_0DB6_4B97: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4B99: shl di, 1
    L_0DB6_4B9B: db 0x03, 0xFE ; add di, si
    L_0DB6_4B9D: mov ax, word [di + 0x44f2]
    L_0DB6_4BA1: mov bx, word [di + 0x44f4]
    L_0DB6_4BA5: mov dx, word [di + 0x44f6]
    L_0DB6_4BA9: and dh, 0x7f
    L_0DB6_4BAC: mov cx, word [bp - 6]
    L_0DB6_4BAF: mov si, word [bp - 4]
    L_0DB6_4BB2: mov di, word [bp - 2]
    L_0DB6_4BB5: call word 0x1462:0x09AA
    L_0DB6_4BBA: mov cx, 0x81
    L_0DB6_4BBD: xor si, si
    L_0DB6_4BBF: xor di, di
    L_0DB6_4BC1: call word 0x1462:0x0992
    L_0DB6_4BC6: mov word [bp - 0x12], ax
    L_0DB6_4BC9: mov word [bp - 0x10], bx
    L_0DB6_4BCC: mov word [bp - 0xe], dx
    L_0DB6_4BCF: mov ax, word [bp - 0x12]
    L_0DB6_4BD2: mov bx, word [bp - 0x10]
    L_0DB6_4BD5: mov dx, word [bp - 0xe]
    L_0DB6_4BD8: mov cx, word [bp - 6]
    L_0DB6_4BDB: mov si, word [bp - 4]
    L_0DB6_4BDE: mov di, word [bp - 2]
    L_0DB6_4BE1: call word 0x1462:0x09A4
    L_0DB6_4BE6: mov word [0x448c], ax
    L_0DB6_4BE9: mov word [0x448e], bx
    L_0DB6_4BED: mov word [0x4490], dx
    L_0DB6_4BF1: mov al, byte [0x4695]
    L_0DB6_4BF4: xor ah, ah
    L_0DB6_4BF6: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4BF8: shl di, 1
    L_0DB6_4BFA: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4BFC: shl di, 1
    L_0DB6_4BFE: db 0x03, 0xFE ; add di, si
    L_0DB6_4C00: mov ax, word [di + 0x452e]
    L_0DB6_4C04: mov bx, word [di + 0x4530]
    L_0DB6_4C08: mov dx, word [di + 0x4532]
    L_0DB6_4C0C: mov cx, word [bp - 0x12]
    L_0DB6_4C0F: mov si, word [bp - 0x10]
    L_0DB6_4C12: mov di, word [bp - 0xe]
    L_0DB6_4C15: call word 0x1462:0x0998
    L_0DB6_4C1A: push dx
    L_0DB6_4C1B: push bx
    L_0DB6_4C1C: push ax
    L_0DB6_4C1D: mov al, byte [0x4695]
    L_0DB6_4C20: xor ah, ah
    L_0DB6_4C22: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4C24: shl di, 1
    L_0DB6_4C26: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4C28: shl di, 1
    L_0DB6_4C2A: db 0x03, 0xFE ; add di, si
    L_0DB6_4C2C: pop ax
    L_0DB6_4C2D: pop bx
    L_0DB6_4C2E: pop dx
    L_0DB6_4C2F: mov word [di + 0x452e], ax
    L_0DB6_4C33: mov word [di + 0x4530], bx
    L_0DB6_4C37: mov word [di + 0x4532], dx
    L_0DB6_4C3B: mov al, byte [0x4695]
    L_0DB6_4C3E: xor ah, ah
    L_0DB6_4C40: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4C42: shl di, 1
    L_0DB6_4C44: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4C46: shl di, 1
    L_0DB6_4C48: db 0x03, 0xFE ; add di, si
    L_0DB6_4C4A: mov ax, word [di + 0x452e]
    L_0DB6_4C4E: mov bx, word [di + 0x4530]
    L_0DB6_4C52: mov dx, word [di + 0x4532]
    L_0DB6_4C56: xor cx, cx
    L_0DB6_4C58: xor si, si
    L_0DB6_4C5A: xor di, di
    L_0DB6_4C5C: call word 0x1462:0x09B4
    L_0DB6_4C61: jae short 0x4c84
    L_0DB6_4C63: mov al, byte [0x4695]
    L_0DB6_4C66: xor ah, ah
    L_0DB6_4C68: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4C6A: shl di, 1
    L_0DB6_4C6C: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4C6E: shl di, 1
    L_0DB6_4C70: db 0x03, 0xFE ; add di, si
    L_0DB6_4C72: mov word [di + 0x452e], 0
    L_0DB6_4C78: mov word [di + 0x4530], 0
    L_0DB6_4C7E: mov word [di + 0x4532], 0
    L_0DB6_4C84: mov al, byte [0x4695]
    L_0DB6_4C87: xor ah, ah
    L_0DB6_4C89: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4C8B: shl di, 1
    L_0DB6_4C8D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4C8F: shl di, 1
    L_0DB6_4C91: db 0x03, 0xFE ; add di, si
    L_0DB6_4C93: mov ax, word [di + 0x44f2]
    L_0DB6_4C97: mov bx, word [di + 0x44f4]
    L_0DB6_4C9B: mov dx, word [di + 0x44f6]
    L_0DB6_4C9F: mov cx, word [0x448c]
    L_0DB6_4CA3: mov si, word [0x448e]
    L_0DB6_4CA7: mov di, word [0x4490]
    L_0DB6_4CAB: call word 0x1462:0x0992
    L_0DB6_4CB0: push dx
    L_0DB6_4CB1: push bx
    L_0DB6_4CB2: push ax
    L_0DB6_4CB3: mov al, byte [0x4695]
    L_0DB6_4CB6: xor ah, ah
    L_0DB6_4CB8: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4CBA: shl di, 1
    L_0DB6_4CBC: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4CBE: shl di, 1
    L_0DB6_4CC0: db 0x03, 0xFE ; add di, si
    L_0DB6_4CC2: pop ax
    L_0DB6_4CC3: pop bx
    L_0DB6_4CC4: pop dx
    L_0DB6_4CC5: mov word [di + 0x44f2], ax
    L_0DB6_4CC9: mov word [di + 0x44f4], bx
    L_0DB6_4CCD: mov word [di + 0x44f6], dx
    L_0DB6_4CD1: mov di, 0x49fe
    L_0DB6_4CD4: push ds
    L_0DB6_4CD5: push di
    L_0DB6_4CD6: lea di, [bp - 0x21e]
    L_0DB6_4CDA: push ss
    L_0DB6_4CDB: push di
    L_0DB6_4CDC: mov di, 0x46be
    L_0DB6_4CDF: push cs
    L_0DB6_4CE0: push di
    L_0DB6_4CE1: call word 0x1462:0x0329
    L_0DB6_4CE6: lea di, [bp - 0x11e]
    L_0DB6_4CEA: push ss
    L_0DB6_4CEB: push di
    L_0DB6_4CEC: push word [bp - 0xe]
    L_0DB6_4CEF: push word [bp - 0x10]
    L_0DB6_4CF2: push word [bp - 0x12]
    L_0DB6_4CF5: mov al, 0
    L_0DB6_4CF7: push ax
    L_0DB6_4CF8: push cs
    L_0DB6_4CF9: call 0xb1e
    L_0DB6_4CFC: call word 0x1462:0x03B6
    L_0DB6_4D01: mov di, 0x46ca
    L_0DB6_4D04: push cs
    L_0DB6_4D05: push di
    L_0DB6_4D06: call word 0x1462:0x03B6
    L_0DB6_4D0B: lea di, [bp - 0x31e]
    L_0DB6_4D0F: push ss
    L_0DB6_4D10: push di
    L_0DB6_4D11: push word [bp - 2]
    L_0DB6_4D14: push word [bp - 4]
    L_0DB6_4D17: push word [bp - 6]
    L_0DB6_4D1A: mov al, 1
    L_0DB6_4D1C: push ax
    L_0DB6_4D1D: push cs
    L_0DB6_4D1E: call 0xb1e
    L_0DB6_4D21: call word 0x1462:0x03B6
    L_0DB6_4D26: xor ax, ax
    L_0DB6_4D28: push ax
    L_0DB6_4D29: call word 0x1462:0x1862
    L_0DB6_4D2E: mov di, 0x46d6
    L_0DB6_4D31: push cs
    L_0DB6_4D32: push di
    L_0DB6_4D33: xor ax, ax
    L_0DB6_4D35: push ax
    L_0DB6_4D36: call word 0x1462:0x1862
    L_0DB6_4D3B: lea di, [bp - 0x41e]
    L_0DB6_4D3F: push ss
    L_0DB6_4D40: push di
    L_0DB6_4D41: push word [0x4490]
    L_0DB6_4D45: push word [0x448e]
    L_0DB6_4D49: push word [0x448c]
    L_0DB6_4D4D: mov al, 1
    L_0DB6_4D4F: push ax
    L_0DB6_4D50: push cs
    L_0DB6_4D51: call 0xb1e
    L_0DB6_4D54: xor ax, ax
    L_0DB6_4D56: push ax
    L_0DB6_4D57: call word 0x1462:0x1862
    L_0DB6_4D5C: call word 0x1462:0x179A
    L_0DB6_4D61: call word 0x1462:0x020E
    L_0DB6_4D66: mov al, 2
    L_0DB6_4D68: push ax
    L_0DB6_4D69: push cs
    L_0DB6_4D6A: call 0x1919
    L_0DB6_4D6D: mov al, byte [0x4695]
    L_0DB6_4D70: xor ah, ah
    L_0DB6_4D72: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4D74: shl di, 1
    L_0DB6_4D76: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4D78: shl di, 1
    L_0DB6_4D7A: db 0x03, 0xFE ; add di, si
    L_0DB6_4D7C: mov ax, word [di + 0x44f2]
    L_0DB6_4D80: mov bx, word [di + 0x44f4]
    L_0DB6_4D84: mov dx, word [di + 0x44f6]
    L_0DB6_4D88: xor cx, cx
    L_0DB6_4D8A: xor si, si
    L_0DB6_4D8C: xor di, di
    L_0DB6_4D8E: call word 0x1462:0x09B4
    L_0DB6_4D93: jbe short 0x4d9c
    L_0DB6_4D95: push bp
    L_0DB6_4D96: call 0x4599
    L_0DB6_4D99: jmp near 0x546c
    L_0DB6_4D9C: mov ax, word [0x44ce]
    L_0DB6_4D9F: mov bx, word [0x44d0]
    L_0DB6_4DA3: mov dx, word [0x44d2]
    L_0DB6_4DA7: mov cx, word [bp - 0x1e]
    L_0DB6_4DAA: mov si, word [bp - 0x1c]
    L_0DB6_4DAD: mov di, word [bp - 0x1a]
    L_0DB6_4DB0: call word 0x1462:0x09AA
    L_0DB6_4DB5: mov word [bp - 0xc], ax
    L_0DB6_4DB8: mov word [bp - 0xa], bx
    L_0DB6_4DBB: mov word [bp - 8], dx
    L_0DB6_4DBE: mov al, byte [0x4695]
    L_0DB6_4DC1: xor ah, ah
    L_0DB6_4DC3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4DC5: shl di, 1
    L_0DB6_4DC7: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4DC9: shl di, 1
    L_0DB6_4DCB: db 0x03, 0xFE ; add di, si
    L_0DB6_4DCD: mov ax, word [di + 0x4510]
    L_0DB6_4DD1: mov bx, word [di + 0x4512]
    L_0DB6_4DD5: mov dx, word [di + 0x4514]
    L_0DB6_4DD9: mov cx, word [bp - 0xc]
    L_0DB6_4DDC: mov si, word [bp - 0xa]
    L_0DB6_4DDF: mov di, word [bp - 8]
    L_0DB6_4DE2: call word 0x1462:0x09A4
    L_0DB6_4DE7: mov word [0x448c], ax
    L_0DB6_4DEA: mov word [0x448e], bx
    L_0DB6_4DEE: mov word [0x4490], dx
    L_0DB6_4DF2: mov al, byte [0x4695]
    L_0DB6_4DF5: xor ah, ah
    L_0DB6_4DF7: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4DF9: shl di, 1
    L_0DB6_4DFB: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4DFD: shl di, 1
    L_0DB6_4DFF: db 0x03, 0xFE ; add di, si
    L_0DB6_4E01: mov ax, word [di + 0x4510]
    L_0DB6_4E05: mov bx, word [di + 0x4512]
    L_0DB6_4E09: mov dx, word [di + 0x4514]
    L_0DB6_4E0D: mov word [bp - 0x18], ax
    L_0DB6_4E10: mov word [bp - 0x16], bx
    L_0DB6_4E13: mov word [bp - 0x14], dx
    L_0DB6_4E16: mov al, byte [0x4695]
    L_0DB6_4E19: xor ah, ah
    L_0DB6_4E1B: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4E1D: shl di, 1
    L_0DB6_4E1F: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4E21: shl di, 1
    L_0DB6_4E23: db 0x03, 0xFE ; add di, si
    L_0DB6_4E25: mov ax, word [di + 0x44f2]
    L_0DB6_4E29: mov bx, word [di + 0x44f4]
    L_0DB6_4E2D: mov dx, word [di + 0x44f6]
    L_0DB6_4E31: and dh, 0x7f
    L_0DB6_4E34: mov cx, word [0x448c]
    L_0DB6_4E38: mov si, word [0x448e]
    L_0DB6_4E3C: mov di, word [0x4490]
    L_0DB6_4E40: call word 0x1462:0x09B4
    L_0DB6_4E45: jae short 0x4eaa
    L_0DB6_4E47: mov al, byte [0x4695]
    L_0DB6_4E4A: xor ah, ah
    L_0DB6_4E4C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4E4E: shl di, 1
    L_0DB6_4E50: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4E52: shl di, 1
    L_0DB6_4E54: db 0x03, 0xFE ; add di, si
    L_0DB6_4E56: mov ax, word [di + 0x44f2]
    L_0DB6_4E5A: mov bx, word [di + 0x44f4]
    L_0DB6_4E5E: mov dx, word [di + 0x44f6]
    L_0DB6_4E62: and dh, 0x7f
    L_0DB6_4E65: mov cx, word [bp - 0xc]
    L_0DB6_4E68: mov si, word [bp - 0xa]
    L_0DB6_4E6B: mov di, word [bp - 8]
    L_0DB6_4E6E: call word 0x1462:0x09AA
    L_0DB6_4E73: mov cx, 0x81
    L_0DB6_4E76: xor si, si
    L_0DB6_4E78: xor di, di
    L_0DB6_4E7A: call word 0x1462:0x0992
    L_0DB6_4E7F: mov word [bp - 0x18], ax
    L_0DB6_4E82: mov word [bp - 0x16], bx
    L_0DB6_4E85: mov word [bp - 0x14], dx
    L_0DB6_4E88: mov ax, word [bp - 0x18]
    L_0DB6_4E8B: mov bx, word [bp - 0x16]
    L_0DB6_4E8E: mov dx, word [bp - 0x14]
    L_0DB6_4E91: mov cx, word [bp - 0xc]
    L_0DB6_4E94: mov si, word [bp - 0xa]
    L_0DB6_4E97: mov di, word [bp - 8]
    L_0DB6_4E9A: call word 0x1462:0x09A4
    L_0DB6_4E9F: mov word [0x448c], ax
    L_0DB6_4EA2: mov word [0x448e], bx
    L_0DB6_4EA6: mov word [0x4490], dx
    L_0DB6_4EAA: mov al, byte [0x4695]
    L_0DB6_4EAD: xor ah, ah
    L_0DB6_4EAF: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4EB1: shl di, 1
    L_0DB6_4EB3: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4EB5: shl di, 1
    L_0DB6_4EB7: db 0x03, 0xFE ; add di, si
    L_0DB6_4EB9: mov ax, word [di + 0x4510]
    L_0DB6_4EBD: mov bx, word [di + 0x4512]
    L_0DB6_4EC1: mov dx, word [di + 0x4514]
    L_0DB6_4EC5: mov cx, word [bp - 0x18]
    L_0DB6_4EC8: mov si, word [bp - 0x16]
    L_0DB6_4ECB: mov di, word [bp - 0x14]
    L_0DB6_4ECE: call word 0x1462:0x0998
    L_0DB6_4ED3: push dx
    L_0DB6_4ED4: push bx
    L_0DB6_4ED5: push ax
    L_0DB6_4ED6: mov al, byte [0x4695]
    L_0DB6_4ED9: xor ah, ah
    L_0DB6_4EDB: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4EDD: shl di, 1
    L_0DB6_4EDF: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4EE1: shl di, 1
    L_0DB6_4EE3: db 0x03, 0xFE ; add di, si
    L_0DB6_4EE5: pop ax
    L_0DB6_4EE6: pop bx
    L_0DB6_4EE7: pop dx
    L_0DB6_4EE8: mov word [di + 0x4510], ax
    L_0DB6_4EEC: mov word [di + 0x4512], bx
    L_0DB6_4EF0: mov word [di + 0x4514], dx
    L_0DB6_4EF4: mov al, byte [0x4695]
    L_0DB6_4EF7: xor ah, ah
    L_0DB6_4EF9: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4EFB: shl di, 1
    L_0DB6_4EFD: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4EFF: shl di, 1
    L_0DB6_4F01: db 0x03, 0xFE ; add di, si
    L_0DB6_4F03: mov ax, word [di + 0x4510]
    L_0DB6_4F07: mov bx, word [di + 0x4512]
    L_0DB6_4F0B: mov dx, word [di + 0x4514]
    L_0DB6_4F0F: xor cx, cx
    L_0DB6_4F11: xor si, si
    L_0DB6_4F13: xor di, di
    L_0DB6_4F15: call word 0x1462:0x09B4
    L_0DB6_4F1A: jae short 0x4f3d
    L_0DB6_4F1C: mov al, byte [0x4695]
    L_0DB6_4F1F: xor ah, ah
    L_0DB6_4F21: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4F23: shl di, 1
    L_0DB6_4F25: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4F27: shl di, 1
    L_0DB6_4F29: db 0x03, 0xFE ; add di, si
    L_0DB6_4F2B: mov word [di + 0x4510], 0
    L_0DB6_4F31: mov word [di + 0x4512], 0
    L_0DB6_4F37: mov word [di + 0x4514], 0
    L_0DB6_4F3D: mov al, byte [0x4695]
    L_0DB6_4F40: xor ah, ah
    L_0DB6_4F42: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4F44: shl di, 1
    L_0DB6_4F46: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4F48: shl di, 1
    L_0DB6_4F4A: db 0x03, 0xFE ; add di, si
    L_0DB6_4F4C: mov ax, word [di + 0x44f2]
    L_0DB6_4F50: mov bx, word [di + 0x44f4]
    L_0DB6_4F54: mov dx, word [di + 0x44f6]
    L_0DB6_4F58: mov cx, word [0x448c]
    L_0DB6_4F5C: mov si, word [0x448e]
    L_0DB6_4F60: mov di, word [0x4490]
    L_0DB6_4F64: call word 0x1462:0x0992
    L_0DB6_4F69: push dx
    L_0DB6_4F6A: push bx
    L_0DB6_4F6B: push ax
    L_0DB6_4F6C: mov al, byte [0x4695]
    L_0DB6_4F6F: xor ah, ah
    L_0DB6_4F71: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_4F73: shl di, 1
    L_0DB6_4F75: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_4F77: shl di, 1
    L_0DB6_4F79: db 0x03, 0xFE ; add di, si
    L_0DB6_4F7B: pop ax
    L_0DB6_4F7C: pop bx
    L_0DB6_4F7D: pop dx
    L_0DB6_4F7E: mov word [di + 0x44f2], ax
    L_0DB6_4F82: mov word [di + 0x44f4], bx
    L_0DB6_4F86: mov word [di + 0x44f6], dx
    L_0DB6_4F8A: mov di, 0x49fe
    L_0DB6_4F8D: push ds
    L_0DB6_4F8E: push di
    L_0DB6_4F8F: mov di, 0x46e0
    L_0DB6_4F92: push cs
    L_0DB6_4F93: push di
    L_0DB6_4F94: xor ax, ax
    L_0DB6_4F96: push ax
    L_0DB6_4F97: call word 0x1462:0x1862
    L_0DB6_4F9C: lea di, [bp - 0x11e]
    L_0DB6_4FA0: push ss
    L_0DB6_4FA1: push di
    L_0DB6_4FA2: push word [bp - 0x14]
    L_0DB6_4FA5: push word [bp - 0x16]
    L_0DB6_4FA8: push word [bp - 0x18]
    L_0DB6_4FAB: mov al, 0
    L_0DB6_4FAD: push ax
    L_0DB6_4FAE: push cs
    L_0DB6_4FAF: call 0xb1e
    L_0DB6_4FB2: xor ax, ax
    L_0DB6_4FB4: push ax
    L_0DB6_4FB5: call word 0x1462:0x1862
    L_0DB6_4FBA: mov di, 0x46ec
    L_0DB6_4FBD: push cs
    L_0DB6_4FBE: push di
    L_0DB6_4FBF: xor ax, ax
    L_0DB6_4FC1: push ax
    L_0DB6_4FC2: call word 0x1462:0x1862
    L_0DB6_4FC7: lea di, [bp - 0x21e]
    L_0DB6_4FCB: push ss
    L_0DB6_4FCC: push di
    L_0DB6_4FCD: push word [bp - 8]
    L_0DB6_4FD0: push word [bp - 0xa]
    L_0DB6_4FD3: push word [bp - 0xc]
    L_0DB6_4FD6: mov al, 1
    L_0DB6_4FD8: push ax
    L_0DB6_4FD9: push cs
    L_0DB6_4FDA: call 0xb1e
    L_0DB6_4FDD: xor ax, ax
    L_0DB6_4FDF: push ax
    L_0DB6_4FE0: call word 0x1462:0x1862
    L_0DB6_4FE5: mov di, 0x46d6
    L_0DB6_4FE8: push cs
    L_0DB6_4FE9: push di
    L_0DB6_4FEA: xor ax, ax
    L_0DB6_4FEC: push ax
    L_0DB6_4FED: call word 0x1462:0x1862
    L_0DB6_4FF2: lea di, [bp - 0x31e]
    L_0DB6_4FF6: push ss
    L_0DB6_4FF7: push di
    L_0DB6_4FF8: push word [0x4490]
    L_0DB6_4FFC: push word [0x448e]
    L_0DB6_5000: push word [0x448c]
    L_0DB6_5004: mov al, 1
    L_0DB6_5006: push ax
    L_0DB6_5007: push cs
    L_0DB6_5008: call 0xb1e
    L_0DB6_500B: xor ax, ax
    L_0DB6_500D: push ax
    L_0DB6_500E: call word 0x1462:0x1862
    L_0DB6_5013: call word 0x1462:0x179A
    L_0DB6_5018: call word 0x1462:0x020E
    L_0DB6_501D: mov al, 2
    L_0DB6_501F: push ax
    L_0DB6_5020: push cs
    L_0DB6_5021: call 0x1919
    L_0DB6_5024: mov al, byte [0x4695]
    L_0DB6_5027: xor ah, ah
    L_0DB6_5029: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_502B: shl di, 1
    L_0DB6_502D: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_502F: shl di, 1
    L_0DB6_5031: db 0x03, 0xFE ; add di, si
    L_0DB6_5033: mov ax, word [di + 0x44f2]
    L_0DB6_5037: mov bx, word [di + 0x44f4]
    L_0DB6_503B: mov dx, word [di + 0x44f6]
    L_0DB6_503F: xor cx, cx
    L_0DB6_5041: xor si, si
    L_0DB6_5043: xor di, di
    L_0DB6_5045: call word 0x1462:0x09B4
    L_0DB6_504A: jbe short 0x5053
    L_0DB6_504C: push bp
    L_0DB6_504D: call 0x4599
    L_0DB6_5050: jmp near 0x546c
    L_0DB6_5053: mov ax, 0x1e
    L_0DB6_5056: push ax
    L_0DB6_5057: call word 0x1462:0x0E4F
    L_0DB6_505C: db 0x05, 0x1E, 0x00 ; add ax, 0x1e
    L_0DB6_505F: xor dx, dx
    L_0DB6_5061: call word 0x1462:0x09B8
    L_0DB6_5066: mov word [0x448c], ax
    L_0DB6_5069: mov word [0x448e], bx
    L_0DB6_506D: mov word [0x4490], dx
    L_0DB6_5071: mov al, byte [0x4695]
    L_0DB6_5074: xor ah, ah
    L_0DB6_5076: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5078: shl di, 1
    L_0DB6_507A: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_507C: shl di, 1
    L_0DB6_507E: db 0x03, 0xFE ; add di, si
    L_0DB6_5080: mov ax, word [di + 0x3ffa]
    L_0DB6_5084: mov bx, word [di + 0x3ffc]
    L_0DB6_5088: mov dx, word [di + 0x3ffe]
    L_0DB6_508C: mov cx, word [0x448c]
    L_0DB6_5090: mov si, word [0x448e]
    L_0DB6_5094: mov di, word [0x4490]
    L_0DB6_5098: call word 0x1462:0x09A4
    L_0DB6_509D: mov cx, 0x87
    L_0DB6_50A0: xor si, si
    L_0DB6_50A2: mov di, 0x4800
    L_0DB6_50A5: call word 0x1462:0x09AA
    L_0DB6_50AA: push dx
    L_0DB6_50AB: push bx
    L_0DB6_50AC: push ax
    L_0DB6_50AD: mov al, byte [0x4695]
    L_0DB6_50B0: xor ah, ah
    L_0DB6_50B2: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_50B4: shl di, 1
    L_0DB6_50B6: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_50B8: shl di, 1
    L_0DB6_50BA: db 0x03, 0xFE ; add di, si
    L_0DB6_50BC: pop ax
    L_0DB6_50BD: pop bx
    L_0DB6_50BE: pop dx
    L_0DB6_50BF: mov word [di + 0x3ffa], ax
    L_0DB6_50C3: mov word [di + 0x3ffc], bx
    L_0DB6_50C7: mov word [di + 0x3ffe], dx
    L_0DB6_50CB: mov al, byte [0x4695]
    L_0DB6_50CE: xor ah, ah
    L_0DB6_50D0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_50D2: shl di, 1
    L_0DB6_50D4: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_50D6: shl di, 1
    L_0DB6_50D8: db 0x03, 0xFE ; add di, si
    L_0DB6_50DA: mov ax, word [di + 0x3ffa]
    L_0DB6_50DE: mov bx, word [di + 0x3ffc]
    L_0DB6_50E2: mov dx, word [di + 0x3ffe]
    L_0DB6_50E6: xor cx, cx
    L_0DB6_50E8: xor si, si
    L_0DB6_50EA: xor di, di
    L_0DB6_50EC: call word 0x1462:0x09B4
    L_0DB6_50F1: ja short 0x50f6
    L_0DB6_50F3: jmp near 0x522b
    L_0DB6_50F6: mov di, 0x49fe
    L_0DB6_50F9: push ds
    L_0DB6_50FA: push di
    L_0DB6_50FB: mov di, 0x46f6
    L_0DB6_50FE: push cs
    L_0DB6_50FF: push di
    L_0DB6_5100: xor ax, ax
    L_0DB6_5102: push ax
    L_0DB6_5103: call word 0x1462:0x1862
    L_0DB6_5108: push word [0x4490]
    L_0DB6_510C: push word [0x448e]
    L_0DB6_5110: push word [0x448c]
    L_0DB6_5114: mov ax, 2
    L_0DB6_5117: push ax
    L_0DB6_5118: xor ax, ax
    L_0DB6_511A: push ax
    L_0DB6_511B: call word 0x1462:0x199B
    L_0DB6_5120: mov di, 0x4703
    L_0DB6_5123: push cs
    L_0DB6_5124: push di
    L_0DB6_5125: xor ax, ax
    L_0DB6_5127: push ax
    L_0DB6_5128: call word 0x1462:0x1862
    L_0DB6_512D: lea di, [bp - 0x11e]
    L_0DB6_5131: push ss
    L_0DB6_5132: push di
    L_0DB6_5133: mov al, byte [0x4695]
    L_0DB6_5136: xor ah, ah
    L_0DB6_5138: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_513A: shl di, 1
    L_0DB6_513C: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_513E: shl di, 1
    L_0DB6_5140: db 0x03, 0xFE ; add di, si
    L_0DB6_5142: push word [di + 0x3ffe]
    L_0DB6_5146: push word [di + 0x3ffc]
    L_0DB6_514A: push word [di + 0x3ffa]
    L_0DB6_514E: mov al, 1
    L_0DB6_5150: push ax
    L_0DB6_5151: push cs
    L_0DB6_5152: call 0xb1e
    L_0DB6_5155: xor ax, ax
    L_0DB6_5157: push ax
    L_0DB6_5158: call word 0x1462:0x1862
    L_0DB6_515D: call word 0x1462:0x179A
    L_0DB6_5162: call word 0x1462:0x020E
    L_0DB6_5167: mov al, byte [0x4695]
    L_0DB6_516A: xor ah, ah
    L_0DB6_516C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_516E: shl di, 1
    L_0DB6_5170: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_5172: shl di, 1
    L_0DB6_5174: db 0x03, 0xFE ; add di, si
    L_0DB6_5176: mov ax, word [di + 0x3ffa]
    L_0DB6_517A: mov bx, word [di + 0x3ffc]
    L_0DB6_517E: mov dx, word [di + 0x3ffe]
    L_0DB6_5182: push dx
    L_0DB6_5183: push bx
    L_0DB6_5184: push ax
    L_0DB6_5185: mov al, byte [0x4695]
    L_0DB6_5188: xor ah, ah
    L_0DB6_518A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_518C: shl di, 1
    L_0DB6_518E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_5190: shl di, 1
    L_0DB6_5192: db 0x03, 0xFE ; add di, si
    L_0DB6_5194: mov ax, word [di + 0x44f2]
    L_0DB6_5198: mov bx, word [di + 0x44f4]
    L_0DB6_519C: mov dx, word [di + 0x44f6]
    L_0DB6_51A0: pop cx
    L_0DB6_51A1: pop si
    L_0DB6_51A2: pop di
    L_0DB6_51A3: call word 0x1462:0x0992
    L_0DB6_51A8: push dx
    L_0DB6_51A9: push bx
    L_0DB6_51AA: push ax
    L_0DB6_51AB: mov al, byte [0x4695]
    L_0DB6_51AE: xor ah, ah
    L_0DB6_51B0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_51B2: shl di, 1
    L_0DB6_51B4: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_51B6: shl di, 1
    L_0DB6_51B8: db 0x03, 0xFE ; add di, si
    L_0DB6_51BA: pop ax
    L_0DB6_51BB: pop bx
    L_0DB6_51BC: pop dx
    L_0DB6_51BD: mov word [di + 0x44f2], ax
    L_0DB6_51C1: mov word [di + 0x44f4], bx
    L_0DB6_51C5: mov word [di + 0x44f6], dx
    L_0DB6_51C9: mov al, byte [0x4695]
    L_0DB6_51CC: xor ah, ah
    L_0DB6_51CE: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_51D0: shl di, 1
    L_0DB6_51D2: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_51D4: shl di, 1
    L_0DB6_51D6: db 0x03, 0xFE ; add di, si
    L_0DB6_51D8: mov word [di + 0x3ffa], 0
    L_0DB6_51DE: mov word [di + 0x3ffc], 0
    L_0DB6_51E4: mov word [di + 0x3ffe], 0
    L_0DB6_51EA: mov byte [0x468e], 1
    L_0DB6_51EF: jmp short 0x51f5
    L_0DB6_51F1: inc byte [0x468e]
    L_0DB6_51F5: mov al, byte [0x4695]
    L_0DB6_51F8: xor ah, ah
    L_0DB6_51FA: shl ax, 1
    L_0DB6_51FC: db 0x8B, 0xF0 ; mov si, ax
    L_0DB6_51FE: shl ax, 1
    L_0DB6_5200: db 0x03, 0xC6 ; add ax, si
    L_0DB6_5202: db 0x8B, 0xC8 ; mov cx, ax
    L_0DB6_5204: mov al, byte [0x468e]
    L_0DB6_5207: xor ah, ah
    L_0DB6_5209: mov dx, 0x1e
    L_0DB6_520C: mul dx
    L_0DB6_520E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5210: db 0x03, 0xF9 ; add di, cx
    L_0DB6_5212: mov word [di + 0x401e], 0
    L_0DB6_5218: mov word [di + 0x4020], 0
    L_0DB6_521E: mov word [di + 0x4022], 0
    L_0DB6_5224: cmp byte [0x468e], 0xc
    L_0DB6_5229: jne short 0x51f1
    L_0DB6_522B: mov al, byte [0x4695]
    L_0DB6_522E: xor ah, ah
    L_0DB6_5230: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5232: shl di, 1
    L_0DB6_5234: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_5236: shl di, 1
    L_0DB6_5238: db 0x03, 0xFE ; add di, si
    L_0DB6_523A: mov ax, word [di + 0x44f2]
    L_0DB6_523E: mov bx, word [di + 0x44f4]
    L_0DB6_5242: mov dx, word [di + 0x44f6]
    L_0DB6_5246: xor cx, cx
    L_0DB6_5248: xor si, si
    L_0DB6_524A: xor di, di
    L_0DB6_524C: call word 0x1462:0x09B4
    L_0DB6_5251: jbe short 0x525a
    L_0DB6_5253: push bp
    L_0DB6_5254: call 0x4599
    L_0DB6_5257: jmp near 0x546c
    L_0DB6_525A: mov di, 0x49fe
    L_0DB6_525D: push ds
    L_0DB6_525E: push di
    L_0DB6_525F: mov di, 0x4711
    L_0DB6_5262: push cs
    L_0DB6_5263: push di
    L_0DB6_5264: xor ax, ax
    L_0DB6_5266: push ax
    L_0DB6_5267: call word 0x1462:0x1862
    L_0DB6_526C: call word 0x1462:0x179A
    L_0DB6_5271: call word 0x1462:0x020E
    L_0DB6_5276: mov di, 0x49fe
    L_0DB6_5279: push ds
    L_0DB6_527A: push di
    L_0DB6_527B: mov di, 0x4742
    L_0DB6_527E: push cs
    L_0DB6_527F: push di
    L_0DB6_5280: xor ax, ax
    L_0DB6_5282: push ax
    L_0DB6_5283: call word 0x1462:0x1862
    L_0DB6_5288: lea di, [bp - 0x11e]
    L_0DB6_528C: push ss
    L_0DB6_528D: push di
    L_0DB6_528E: mov al, byte [0x4695]
    L_0DB6_5291: xor ah, ah
    L_0DB6_5293: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5295: shl di, 1
    L_0DB6_5297: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_5299: shl di, 1
    L_0DB6_529B: db 0x03, 0xFE ; add di, si
    L_0DB6_529D: mov ax, word [di + 0x44f2]
    L_0DB6_52A1: mov bx, word [di + 0x44f4]
    L_0DB6_52A5: mov dx, word [di + 0x44f6]
    L_0DB6_52A9: and dh, 0x7f
    L_0DB6_52AC: push dx
    L_0DB6_52AD: push bx
    L_0DB6_52AE: push ax
    L_0DB6_52AF: mov al, 1
    L_0DB6_52B1: push ax
    L_0DB6_52B2: push cs
    L_0DB6_52B3: call 0xb1e
    L_0DB6_52B6: xor ax, ax
    L_0DB6_52B8: push ax
    L_0DB6_52B9: call word 0x1462:0x1862
    L_0DB6_52BE: call word 0x1462:0x179A
    L_0DB6_52C3: call word 0x1462:0x020E
    L_0DB6_52C8: cmp byte [0x469e], 0
    L_0DB6_52CD: jne short 0x52d2
    L_0DB6_52CF: jmp near 0x53c4
    L_0DB6_52D2: mov al, 1
    L_0DB6_52D4: push ax
    L_0DB6_52D5: mov al, 5
    L_0DB6_52D7: push ax
    L_0DB6_52D8: mov al, 0xa
    L_0DB6_52DA: push ax
    L_0DB6_52DB: push cs
    L_0DB6_52DC: call 0x194f
    L_0DB6_52DF: mov ax, 0x64
    L_0DB6_52E2: push ax
    L_0DB6_52E3: call word 0x1400:0x029E
    L_0DB6_52E8: mov al, 1
    L_0DB6_52EA: push ax
    L_0DB6_52EB: mov al, 5
    L_0DB6_52ED: push ax
    L_0DB6_52EE: mov al, 0xa
    L_0DB6_52F0: push ax
    L_0DB6_52F1: push cs
    L_0DB6_52F2: call 0x194f
    L_0DB6_52F5: mov ax, 0x32
    L_0DB6_52F8: push ax
    L_0DB6_52F9: call word 0x1400:0x029E
    L_0DB6_52FE: mov al, 1
    L_0DB6_5300: push ax
    L_0DB6_5301: mov al, 5
    L_0DB6_5303: push ax
    L_0DB6_5304: mov al, 3
    L_0DB6_5306: push ax
    L_0DB6_5307: push cs
    L_0DB6_5308: call 0x194f
    L_0DB6_530B: mov ax, 0x32
    L_0DB6_530E: push ax
    L_0DB6_530F: call word 0x1400:0x029E
    L_0DB6_5314: mov al, 1
    L_0DB6_5316: push ax
    L_0DB6_5317: mov al, 5
    L_0DB6_5319: push ax
    L_0DB6_531A: mov al, 7
    L_0DB6_531C: push ax
    L_0DB6_531D: push cs
    L_0DB6_531E: call 0x194f
    L_0DB6_5321: mov ax, 0xc8
    L_0DB6_5324: push ax
    L_0DB6_5325: call word 0x1400:0x029E
    L_0DB6_532A: mov al, 1
    L_0DB6_532C: push ax
    L_0DB6_532D: mov al, 8
    L_0DB6_532F: push ax
    L_0DB6_5330: mov al, 0xa
    L_0DB6_5332: push ax
    L_0DB6_5333: push cs
    L_0DB6_5334: call 0x194f
    L_0DB6_5337: mov ax, 0xc8
    L_0DB6_533A: push ax
    L_0DB6_533B: call word 0x1400:0x029E
    L_0DB6_5340: mov al, 1
    L_0DB6_5342: push ax
    L_0DB6_5343: mov al, 7
    L_0DB6_5345: push ax
    L_0DB6_5346: mov al, 3
    L_0DB6_5348: push ax
    L_0DB6_5349: push cs
    L_0DB6_534A: call 0x194f
    L_0DB6_534D: mov ax, 0x32
    L_0DB6_5350: push ax
    L_0DB6_5351: call word 0x1400:0x029E
    L_0DB6_5356: mov al, 1
    L_0DB6_5358: push ax
    L_0DB6_5359: mov al, 7
    L_0DB6_535B: push ax
    L_0DB6_535C: mov al, 7
    L_0DB6_535E: push ax
    L_0DB6_535F: push cs
    L_0DB6_5360: call 0x194f
    L_0DB6_5363: mov ax, 0x64
    L_0DB6_5366: push ax
    L_0DB6_5367: call word 0x1400:0x029E
    L_0DB6_536C: mov al, 1
    L_0DB6_536E: push ax
    L_0DB6_536F: mov al, 5
    L_0DB6_5371: push ax
    L_0DB6_5372: mov al, 3
    L_0DB6_5374: push ax
    L_0DB6_5375: push cs
    L_0DB6_5376: call 0x194f
    L_0DB6_5379: mov ax, 0x32
    L_0DB6_537C: push ax
    L_0DB6_537D: call word 0x1400:0x029E
    L_0DB6_5382: mov al, 1
    L_0DB6_5384: push ax
    L_0DB6_5385: mov al, 5
    L_0DB6_5387: push ax
    L_0DB6_5388: mov al, 7
    L_0DB6_538A: push ax
    L_0DB6_538B: push cs
    L_0DB6_538C: call 0x194f
    L_0DB6_538F: mov ax, 0x64
    L_0DB6_5392: push ax
    L_0DB6_5393: call word 0x1400:0x029E
    L_0DB6_5398: mov al, 1
    L_0DB6_539A: push ax
    L_0DB6_539B: mov al, 5
    L_0DB6_539D: push ax
    L_0DB6_539E: mov al, 3
    L_0DB6_53A0: push ax
    L_0DB6_53A1: push cs
    L_0DB6_53A2: call 0x194f
    L_0DB6_53A5: mov ax, 0x32
    L_0DB6_53A8: push ax
    L_0DB6_53A9: call word 0x1400:0x029E
    L_0DB6_53AE: mov al, 1
    L_0DB6_53B0: push ax
    L_0DB6_53B1: mov al, 5
    L_0DB6_53B3: push ax
    L_0DB6_53B4: mov al, 7
    L_0DB6_53B6: push ax
    L_0DB6_53B7: push cs
    L_0DB6_53B8: call 0x194f
    L_0DB6_53BB: mov ax, 0x320
    L_0DB6_53BE: push ax
    L_0DB6_53BF: call word 0x1400:0x029E
    L_0DB6_53C4: lea di, [bp - 0x11e]
    L_0DB6_53C8: push ss
    L_0DB6_53C9: push di
    L_0DB6_53CA: mov di, 0x4757
    L_0DB6_53CD: push cs
    L_0DB6_53CE: push di
    L_0DB6_53CF: call word 0x1462:0x0329
    L_0DB6_53D4: mov al, byte [0x4695]
    L_0DB6_53D7: xor ah, ah
    L_0DB6_53D9: mov dx, 0xb
    L_0DB6_53DC: mul dx
    L_0DB6_53DE: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_53E0: add di, 0x4831
    L_0DB6_53E4: push ds
    L_0DB6_53E5: push di
    L_0DB6_53E6: call word 0x1462:0x03B6
    L_0DB6_53EB: mov di, 0x4761
    L_0DB6_53EE: push cs
    L_0DB6_53EF: push di
    L_0DB6_53F0: push cs
    L_0DB6_53F1: call 0x909
    L_0DB6_53F4: mov byte [0x1d0f], al
    L_0DB6_53F7: mov di, 0x2cba
    L_0DB6_53FA: push ds
    L_0DB6_53FB: push di
    L_0DB6_53FC: mov si, 0xb800
    L_0DB6_53FF: mov es, si
    L_0DB6_5401: mov di, 0
    L_0DB6_5404: push es
    L_0DB6_5405: push di
    L_0DB6_5406: mov ax, 0xfa0
    L_0DB6_5409: push ax
    L_0DB6_540A: call word 0x1462:0x025D
    L_0DB6_540F: cmp byte [0x4694], 1
    L_0DB6_5414: jne short 0x543d
    L_0DB6_5416: mov al, byte [0x3a3]
    L_0DB6_5419: push ax
    L_0DB6_541A: push cs
    L_0DB6_541B: call 0x40cb
    L_0DB6_541E: mov al, 1
    L_0DB6_5420: push ax
    L_0DB6_5421: mov al, 1
    L_0DB6_5423: push ax
    L_0DB6_5424: mov al, 0x50
    L_0DB6_5426: push ax
    L_0DB6_5427: mov al, 0x19
    L_0DB6_5429: push ax
    L_0DB6_542A: call word 0x1400:0x0182
    L_0DB6_542F: push cs
    L_0DB6_5430: call 0x4454
    L_0DB6_5433: mov ax, 1
    L_0DB6_5436: call word 0x1462:0x00D8
    L_0DB6_543B: jmp short 0x546c
    L_0DB6_543D: mov al, byte [0x4695]
    L_0DB6_5440: xor ah, ah
    L_0DB6_5442: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5444: mov byte [di + 0x4dd], 1
    L_0DB6_5449: mov al, byte [0x4695]
    L_0DB6_544C: mov byte [0x468e], al
    L_0DB6_544F: push cs
    L_0DB6_5450: call 0x148b
    L_0DB6_5453: mov word [0x3a6], 1
    L_0DB6_5459: mov word [0x3a4], 1
    L_0DB6_545F: mov al, byte [0x4695]
    L_0DB6_5462: cmp al, byte [0x468e]
    L_0DB6_5466: jae short 0x546c
    L_0DB6_5468: inc word [0x3a8]
    L_0DB6_546C: mov sp, bp
    L_0DB6_546E: pop bp
    L_0DB6_546F: retf
    D_0DB6_5470: db 0x0B, 0x43, 0x6F, 0x6D, 0x63, 0x61, 0x73, 0x65, 0x2E, 0x63, 0x6D, 0x72, 0x0B, 0x63, 0x6F, 0x6D ; .Comcase.cmr.com
    D_0DB6_5480: db 0x63, 0x61, 0x73, 0x65, 0x2E, 0x63, 0x6D, 0x72 ; case.cmr

Proc_0DB6_5488:
    L_0DB6_5488: push bp
    L_0DB6_5489: mov bp, sp
    L_0DB6_548B: xor ax, ax
    L_0DB6_548D: call word 0x1462:0x0244
    L_0DB6_5492: mov di, 0x5470
    L_0DB6_5495: push cs
    L_0DB6_5496: push di
    L_0DB6_5497: push cs
    L_0DB6_5498: call 0x153
    L_0DB6_549B: or al, al
    L_0DB6_549D: je short 0x54c8
    L_0DB6_549F: mov di, 0x3c5a
    L_0DB6_54A2: push ds
    L_0DB6_54A3: push di
    L_0DB6_54A4: mov di, 0x547c
    L_0DB6_54A7: push cs
    L_0DB6_54A8: push di
    L_0DB6_54A9: call word 0x1462:0x19FC
    L_0DB6_54AE: mov di, 0x3c5a
    L_0DB6_54B1: push ds
    L_0DB6_54B2: push di
    L_0DB6_54B3: mov ax, 2
    L_0DB6_54B6: push ax
    L_0DB6_54B7: call word 0x1462:0x1A2A
    L_0DB6_54BC: call word 0x1462:0x020E
    L_0DB6_54C1: mov byte [0x46a1], 1
    L_0DB6_54C6: jmp short 0x54cd
    L_0DB6_54C8: mov byte [0x46a1], 0
    L_0DB6_54CD: mov sp, bp
    L_0DB6_54CF: pop bp
    L_0DB6_54D0: retf
    D_0DB6_54D1: db 0x01, 0x20 ; . 

Proc_0DB6_54D3:
    L_0DB6_54D3: push bp
    L_0DB6_54D4: mov bp, sp
    L_0DB6_54D6: mov ax, 0x21a
    L_0DB6_54D9: call word 0x1462:0x0244
    L_0DB6_54DE: sub sp, 0x21a
    L_0DB6_54E2: mov di, 0x3c5a
    L_0DB6_54E5: push ds
    L_0DB6_54E6: push di
    L_0DB6_54E7: call word 0x1462:0x1BDF
    L_0DB6_54EC: call word 0x1462:0x020E
    L_0DB6_54F1: or al, al
    L_0DB6_54F3: jne short 0x550e
    L_0DB6_54F5: mov di, 0x3c5a
    L_0DB6_54F8: push ds
    L_0DB6_54F9: push di
    L_0DB6_54FA: lea di, [bp - 0x1a]
    L_0DB6_54FD: push ss
    L_0DB6_54FE: push di
    L_0DB6_54FF: call word 0x1462:0x1ADF
    L_0DB6_5504: add sp, 4
    L_0DB6_5507: call word 0x1462:0x020E
    L_0DB6_550C: jmp short 0x5538
    L_0DB6_550E: mov di, 0x3c5a
    L_0DB6_5511: push ds
    L_0DB6_5512: push di
    L_0DB6_5513: call word 0x1462:0x1AAB
    L_0DB6_5518: call word 0x1462:0x020E
    L_0DB6_551D: push cs
    L_0DB6_551E: call 0x5488
    L_0DB6_5521: mov di, 0x3c5a
    L_0DB6_5524: push ds
    L_0DB6_5525: push di
    L_0DB6_5526: lea di, [bp - 0x1a]
    L_0DB6_5529: push ss
    L_0DB6_552A: push di
    L_0DB6_552B: call word 0x1462:0x1ADF
    L_0DB6_5530: add sp, 4
    L_0DB6_5533: call word 0x1462:0x020E
    L_0DB6_5538: mov al, byte [bp - 0x1a]
    L_0DB6_553B: xor ah, ah
    L_0DB6_553D: db 0x99 ; cdq
    L_0DB6_553E: mov cx, 0xa
    L_0DB6_5541: idiv cx
    L_0DB6_5543: xchg dx, ax
    L_0DB6_5544: mov byte [0x3cda], al
    L_0DB6_5547: mov al, byte [bp - 0x1a]
    L_0DB6_554A: xor ah, ah
    L_0DB6_554C: db 0x99 ; cdq
    L_0DB6_554D: mov cx, 0xa
    L_0DB6_5550: idiv cx
    L_0DB6_5552: mov byte [0x3cdb], al
    L_0DB6_5555: mov byte [0x3cdc], 1
    L_0DB6_555A: mov word [0x3cdd], 1
    L_0DB6_5560: mov al, byte [bp - 0x19]
    L_0DB6_5563: xor ah, ah
    L_0DB6_5565: db 0x99 ; cdq
    L_0DB6_5566: mov cx, 0x10
    L_0DB6_5569: idiv cx
    L_0DB6_556B: mov byte [bp - 0x1b], al
    L_0DB6_556E: mov al, 1
    L_0DB6_5570: cmp al, byte [bp - 0x1b]
    L_0DB6_5573: ja short 0x558f
    L_0DB6_5575: mov byte [bp - 0x17], al
    L_0DB6_5578: jmp short 0x557d
    L_0DB6_557A: inc byte [bp - 0x17]
    L_0DB6_557D: mov al, byte [0x3cdc]
    L_0DB6_5580: xor ah, ah
    L_0DB6_5582: shl ax, 1
    L_0DB6_5584: mov byte [0x3cdc], al
    L_0DB6_5587: mov al, byte [bp - 0x17]
    L_0DB6_558A: cmp al, byte [bp - 0x1b]
    L_0DB6_558D: jne short 0x557a
    L_0DB6_558F: mov al, byte [0x3cdc]
    L_0DB6_5592: xor ah, ah
    L_0DB6_5594: xor dx, dx
    L_0DB6_5596: call word 0x1462:0x09B8
    L_0DB6_559B: mov cx, 0xcd80
    L_0DB6_559E: mov si, 0xcccc
    L_0DB6_55A1: mov di, 0x4ccc
    L_0DB6_55A4: call word 0x1462:0x09A4
    L_0DB6_55A9: call word 0x1462:0x09C4
    L_0DB6_55AE: mov byte [0x3cdc], al
    L_0DB6_55B1: mov al, byte [bp - 0x19]
    L_0DB6_55B4: xor ah, ah
    L_0DB6_55B6: db 0x99 ; cdq
    L_0DB6_55B7: mov cx, 0x10
    L_0DB6_55BA: idiv cx
    L_0DB6_55BC: xchg dx, ax
    L_0DB6_55BD: mov byte [bp - 0x1b], al
    L_0DB6_55C0: mov al, 1
    L_0DB6_55C2: cmp al, byte [bp - 0x1b]
    L_0DB6_55C5: ja short 0x55df
    L_0DB6_55C7: mov byte [bp - 0x17], al
    L_0DB6_55CA: jmp short 0x55cf
    L_0DB6_55CC: inc byte [bp - 0x17]
    L_0DB6_55CF: mov ax, word [0x3cdd]
    L_0DB6_55D2: shl ax, 1
    L_0DB6_55D4: mov word [0x3cdd], ax
    L_0DB6_55D7: mov al, byte [bp - 0x17]
    L_0DB6_55DA: cmp al, byte [bp - 0x1b]
    L_0DB6_55DD: jne short 0x55cc
    L_0DB6_55DF: mov ax, word [0x3cdd]
    L_0DB6_55E2: db 0x99 ; cdq
    L_0DB6_55E3: call word 0x1462:0x09B8
    L_0DB6_55E8: mov cx, 0xcd80
    L_0DB6_55EB: mov si, 0xcccc
    L_0DB6_55EE: mov di, 0x4ccc
    L_0DB6_55F1: call word 0x1462:0x09A4
    L_0DB6_55F6: call word 0x1462:0x09C4
    L_0DB6_55FB: mov word [0x3cdd], ax
    L_0DB6_55FE: cmp byte [0x469e], 0
    L_0DB6_5603: je short 0x5651
    L_0DB6_5605: mov al, byte [0x3cdb]
    L_0DB6_5608: xor ah, ah
    L_0DB6_560A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_560C: shl di, 1
    L_0DB6_560E: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_5610: shl di, 1
    L_0DB6_5612: db 0x03, 0xFE ; add di, si
    L_0DB6_5614: mov ax, word [di + 0x1c84]
    L_0DB6_5618: mov bx, word [di + 0x1c86]
    L_0DB6_561C: mov dx, word [di + 0x1c88]
    L_0DB6_5620: push dx
    L_0DB6_5621: push bx
    L_0DB6_5622: push ax
    L_0DB6_5623: mov al, byte [0x3cda]
    L_0DB6_5626: xor ah, ah
    L_0DB6_5628: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_562A: shl di, 1
    L_0DB6_562C: db 0x8B, 0xF7 ; mov si, di
    L_0DB6_562E: shl di, 1
    L_0DB6_5630: db 0x03, 0xFE ; add di, si
    L_0DB6_5632: mov ax, word [di + 0x1c4e]
    L_0DB6_5636: mov bx, word [di + 0x1c50]
    L_0DB6_563A: mov dx, word [di + 0x1c52]
    L_0DB6_563E: pop cx
    L_0DB6_563F: pop si
    L_0DB6_5640: pop di
    L_0DB6_5641: call word 0x1462:0x09A4
    L_0DB6_5646: call word 0x1462:0x09C4
    L_0DB6_564B: push ax
    L_0DB6_564C: call word 0x1400:0x02C6
    L_0DB6_5651: cmp byte [0x469c], 0
    L_0DB6_5656: jne short 0x565b
    L_0DB6_5658: jmp near 0x575c
    L_0DB6_565B: mov al, byte [0x4696]
    L_0DB6_565E: xor ah, ah
    L_0DB6_5660: inc ax
    L_0DB6_5661: mov byte [0x4696], al
    L_0DB6_5664: cmp byte [0x4696], 0x10
    L_0DB6_5669: jne short 0x5670
    L_0DB6_566B: mov byte [0x4696], 0
    L_0DB6_5670: mov al, byte [0x4696]
    L_0DB6_5673: xor ah, ah
    L_0DB6_5675: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5677: mov al, byte [0x3cdb]
    L_0DB6_567A: xor ah, ah
    L_0DB6_567C: db 0x03, 0xC2 ; add ax, dx
    L_0DB6_567E: db 0x99 ; cdq
    L_0DB6_567F: mov cx, 0xa
    L_0DB6_5682: idiv cx
    L_0DB6_5684: xchg dx, ax
    L_0DB6_5685: mov byte [0x3cdb], al
    L_0DB6_5688: mov al, byte [0x3cdb]
    L_0DB6_568B: push ax
    L_0DB6_568C: call word 0x1400:0x0273
    L_0DB6_5691: mov al, 1
    L_0DB6_5693: push ax
    L_0DB6_5694: mov al, byte [0x3cdb]
    L_0DB6_5697: push ax
    L_0DB6_5698: call word 0x1400:0x0215
    L_0DB6_569D: mov al, byte [0x3cdb]
    L_0DB6_56A0: push ax
    L_0DB6_56A1: call word 0x1400:0x0259
    L_0DB6_56A6: mov byte [bp - 0x16], 0
    L_0DB6_56AA: cmp byte [0x3cdb], 7
    L_0DB6_56AF: jne short 0x56b6
    L_0DB6_56B1: mov byte [0x3cdb], 0xd
    L_0DB6_56B6: mov byte [bp - 0x17], 1
    L_0DB6_56BA: jmp short 0x56bf
    L_0DB6_56BC: inc byte [bp - 0x17]
    L_0DB6_56BF: lea di, [bp - 0x21a]
    L_0DB6_56C3: push ss
    L_0DB6_56C4: push di
    L_0DB6_56C5: lea di, [bp - 0x16]
    L_0DB6_56C8: push ss
    L_0DB6_56C9: push di
    L_0DB6_56CA: call word 0x1462:0x0329
    L_0DB6_56CF: lea di, [bp - 0x11a]
    L_0DB6_56D3: push ss
    L_0DB6_56D4: push di
    L_0DB6_56D5: mov al, byte [0x3cdb]
    L_0DB6_56D8: push ax
    L_0DB6_56D9: call word 0x1462:0x0459
    L_0DB6_56DE: call word 0x1462:0x03B6
    L_0DB6_56E3: lea di, [bp - 0x16]
    L_0DB6_56E6: push ss
    L_0DB6_56E7: push di
    L_0DB6_56E8: mov ax, 0x14
    L_0DB6_56EB: push ax
    L_0DB6_56EC: call word 0x1462:0x0343
    L_0DB6_56F1: cmp byte [bp - 0x17], 0xa
    L_0DB6_56F5: jne short 0x56bc
    L_0DB6_56F7: call word 0x1400:0x01DC
    L_0DB6_56FC: mov ax, word [0x3cdd]
    L_0DB6_56FF: db 0x99 ; cdq
    L_0DB6_5700: mov cx, 8
    L_0DB6_5703: idiv cx
    L_0DB6_5705: mov byte [bp - 0x1b], al
    L_0DB6_5708: mov al, 1
    L_0DB6_570A: cmp al, byte [bp - 0x1b]
    L_0DB6_570D: ja short 0x575c
    L_0DB6_570F: mov byte [bp - 0x17], al
    L_0DB6_5712: jmp short 0x5717
    L_0DB6_5714: inc byte [bp - 0x17]
    L_0DB6_5717: mov ax, 8
    L_0DB6_571A: push ax
    L_0DB6_571B: call word 0x1462:0x0E4F
    L_0DB6_5720: push ax
    L_0DB6_5721: mov al, byte [0x3cdb]
    L_0DB6_5724: xor ah, ah
    L_0DB6_5726: push ax
    L_0DB6_5727: call word 0x1462:0x0E4F
    L_0DB6_572C: inc ax
    L_0DB6_572D: pop dx
    L_0DB6_572E: db 0x03, 0xC2 ; add ax, dx
    L_0DB6_5730: push ax
    L_0DB6_5731: mov ax, 4
    L_0DB6_5734: push ax
    L_0DB6_5735: call word 0x1462:0x0E4F
    L_0DB6_573A: push ax
    L_0DB6_573B: mov al, byte [0x3cda]
    L_0DB6_573E: xor ah, ah
    L_0DB6_5740: push ax
    L_0DB6_5741: call word 0x1462:0x0E4F
    L_0DB6_5746: inc ax
    L_0DB6_5747: pop dx
    L_0DB6_5748: db 0x03, 0xC2 ; add ax, dx
    L_0DB6_574A: push ax
    L_0DB6_574B: mov di, 0x54d1
    L_0DB6_574E: push cs
    L_0DB6_574F: push di
    L_0DB6_5750: push cs
    L_0DB6_5751: call 0x458
    L_0DB6_5754: mov al, byte [bp - 0x17]
    L_0DB6_5757: cmp al, byte [bp - 0x1b]
    L_0DB6_575A: jne short 0x5714
    L_0DB6_575C: mov ax, word [0x3cdd]
    L_0DB6_575F: db 0x99 ; cdq
    L_0DB6_5760: mov cx, 2
    L_0DB6_5763: idiv cx
    L_0DB6_5765: push ax
    L_0DB6_5766: call word 0x1400:0x029E
    L_0DB6_576B: call word 0x1400:0x02F3
    L_0DB6_5770: mov ax, word [0x3cdd]
    L_0DB6_5773: db 0x99 ; cdq
    L_0DB6_5774: mov cx, 4
    L_0DB6_5777: idiv cx
    L_0DB6_5779: push ax
    L_0DB6_577A: call word 0x1400:0x029E
    L_0DB6_577F: mov al, byte [0x3cdc]
    L_0DB6_5782: xor ah, ah
    L_0DB6_5784: push ax
    L_0DB6_5785: call word 0x1400:0x029E
    L_0DB6_578A: mov sp, bp
    L_0DB6_578C: pop bp
    L_0DB6_578D: retf
    D_0DB6_578E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0DB6_579E: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................

Proc_0DB6_57AE:
    L_0DB6_57AE: push bp
    L_0DB6_57AF: mov bp, sp
    L_0DB6_57B1: mov ax, 0x46a
    L_0DB6_57B4: call word 0x1462:0x0244
    L_0DB6_57B9: sub sp, 0x46a
    L_0DB6_57BD: mov byte [bp - 2], 1
    L_0DB6_57C1: jmp short 0x57c6
    L_0DB6_57C3: inc byte [bp - 2]
    L_0DB6_57C6: mov al, byte [bp - 2]
    L_0DB6_57C9: xor ah, ah
    L_0DB6_57CB: mov dx, 0x14
    L_0DB6_57CE: mul dx
    L_0DB6_57D0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_57D2: mov byte [bp + di - 0x92], 0
    L_0DB6_57D7: mov byte [bp - 1], 1
    L_0DB6_57DB: jmp short 0x57e0
    L_0DB6_57DD: inc byte [bp - 1]
    L_0DB6_57E0: lea di, [bp - 0x46a]
    L_0DB6_57E4: push ss
    L_0DB6_57E5: push di
    L_0DB6_57E6: mov al, byte [bp - 2]
    L_0DB6_57E9: xor ah, ah
    L_0DB6_57EB: mov dx, 0x14
    L_0DB6_57EE: mul dx
    L_0DB6_57F0: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_57F2: lea di, [bp + di - 0x92]
    L_0DB6_57F6: push ss
    L_0DB6_57F7: push di
    L_0DB6_57F8: call word 0x1462:0x0329
    L_0DB6_57FD: lea di, [bp - 0x36a]
    L_0DB6_5801: push ss
    L_0DB6_5802: push di
    L_0DB6_5803: mov al, byte [bp - 1]
    L_0DB6_5806: xor ah, ah
    L_0DB6_5808: db 0x8B, 0xD8 ; mov bx, ax
    L_0DB6_580A: mov al, byte [bp - 1]
    L_0DB6_580D: xor ah, ah
    L_0DB6_580F: db 0x8B, 0xC8 ; mov cx, ax
    L_0DB6_5811: mov al, byte [bp - 2]
    L_0DB6_5814: xor ah, ah
    L_0DB6_5816: mov dx, 0x13
    L_0DB6_5819: mul dx
    L_0DB6_581B: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_581D: db 0x03, 0xF9 ; add di, cx
    L_0DB6_581F: mov al, byte [di + 0x340]
    L_0DB6_5823: xor ah, ah
    L_0DB6_5825: db 0x03, 0xC3 ; add ax, bx
    L_0DB6_5827: push ax
    L_0DB6_5828: call word 0x1462:0x0459
    L_0DB6_582D: call word 0x1462:0x03B6
    L_0DB6_5832: mov al, byte [bp - 2]
    L_0DB6_5835: xor ah, ah
    L_0DB6_5837: mov dx, 0x14
    L_0DB6_583A: mul dx
    L_0DB6_583C: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_583E: lea di, [bp + di - 0x92]
    L_0DB6_5842: push ss
    L_0DB6_5843: push di
    L_0DB6_5844: mov ax, 0x13
    L_0DB6_5847: push ax
    L_0DB6_5848: call word 0x1462:0x0343
    L_0DB6_584D: cmp byte [bp - 1], 0x13
    L_0DB6_5851: jne short 0x57dd
    L_0DB6_5853: cmp byte [bp - 2], 4
    L_0DB6_5857: je short 0x585c
    L_0DB6_5859: jmp near 0x57c3
    L_0DB6_585C: mov byte [bp - 3], 0x1e
    L_0DB6_5860: push cs
    L_0DB6_5861: call 0x3a1
    L_0DB6_5864: or al, al
    L_0DB6_5866: jne short 0x586b
    L_0DB6_5868: jmp near 0x5a76
    L_0DB6_586B: mov byte [bp - 4], 0
    L_0DB6_586F: jmp short 0x5874
    L_0DB6_5871: inc byte [bp - 4]
    L_0DB6_5874: mov byte [bp - 2], 1
    L_0DB6_5878: jmp short 0x587d
    L_0DB6_587A: inc byte [bp - 2]
    L_0DB6_587D: mov al, byte [bp - 4]
    L_0DB6_5880: xor ah, ah
    L_0DB6_5882: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5884: mov al, byte [bp - 3]
    L_0DB6_5887: xor ah, ah
    L_0DB6_5889: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_588B: db 0x3D, 0x1A, 0x00 ; cmp ax, 0x1a
    L_0DB6_588E: jl short 0x5893
    L_0DB6_5890: jmp near 0x59cb
    L_0DB6_5893: mov al, byte [bp - 2]
    L_0DB6_5896: xor ah, ah
    L_0DB6_5898: db 0x05, 0x1D, 0x00 ; add ax, 0x1d
    L_0DB6_589B: push ax
    L_0DB6_589C: mov al, byte [bp - 4]
    L_0DB6_589F: xor ah, ah
    L_0DB6_58A1: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_58A3: mov al, byte [bp - 3]
    L_0DB6_58A6: xor ah, ah
    L_0DB6_58A8: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_58AA: push ax
    L_0DB6_58AB: push cs
    L_0DB6_58AC: call 0x3dc
    L_0DB6_58AF: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_58B1: shl di, 1
    L_0DB6_58B3: mov si, 0xb800
    L_0DB6_58B6: mov es, si
    L_0DB6_58B8: mov bx, word [es:di - 2]
    L_0DB6_58BC: mov al, byte [bp - 4]
    L_0DB6_58BF: xor ah, ah
    L_0DB6_58C1: shl ax, 1
    L_0DB6_58C3: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_58C5: mov al, byte [bp - 2]
    L_0DB6_58C8: xor ah, ah
    L_0DB6_58CA: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_58CC: mov cl, 4
    L_0DB6_58CE: shl di, cl
    L_0DB6_58D0: db 0x03, 0xFA ; add di, dx
    L_0DB6_58D2: mov word [bp + di - 0x26a], bx
    L_0DB6_58D6: cmp byte [bp - 4], 0
    L_0DB6_58DA: jne short 0x58e2
    L_0DB6_58DC: cmp byte [bp - 2], 1
    L_0DB6_58E0: jne short 0x58ee
    L_0DB6_58E2: cmp byte [bp - 2], 0x14
    L_0DB6_58E6: jne short 0x591b
    L_0DB6_58E8: cmp byte [bp - 4], 4
    L_0DB6_58EC: je short 0x591b
    L_0DB6_58EE: mov al, byte [bp - 2]
    L_0DB6_58F1: xor ah, ah
    L_0DB6_58F3: db 0x05, 0x1D, 0x00 ; add ax, 0x1d
    L_0DB6_58F6: push ax
    L_0DB6_58F7: mov al, byte [bp - 4]
    L_0DB6_58FA: xor ah, ah
    L_0DB6_58FC: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_58FE: mov al, byte [bp - 3]
    L_0DB6_5901: xor ah, ah
    L_0DB6_5903: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_5905: push ax
    L_0DB6_5906: push cs
    L_0DB6_5907: call 0x3dc
    L_0DB6_590A: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_590C: shl di, 1
    L_0DB6_590E: mov si, 0xb800
    L_0DB6_5911: mov es, si
    L_0DB6_5913: mov byte [es:di - 1], 7
    L_0DB6_5918: jmp near 0x59cb
    L_0DB6_591B: cmp byte [bp - 2], 0x14
    L_0DB6_591F: jne short 0x5924
    L_0DB6_5921: jmp near 0x59cb
    L_0DB6_5924: cmp byte [bp - 4], 0
    L_0DB6_5928: jne short 0x592d
    L_0DB6_592A: jmp near 0x59cb
    L_0DB6_592D: mov al, byte [bp - 2]
    L_0DB6_5930: xor ah, ah
    L_0DB6_5932: db 0x8B, 0xC8 ; mov cx, ax
    L_0DB6_5934: mov al, byte [bp - 4]
    L_0DB6_5937: xor ah, ah
    L_0DB6_5939: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_593B: mov ax, 5
    L_0DB6_593E: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_5940: mov dx, 0x14
    L_0DB6_5943: mul dx
    L_0DB6_5945: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5947: db 0x03, 0xF9 ; add di, cx
    L_0DB6_5949: mov al, byte [bp + di - 0x92]
    L_0DB6_594D: mov byte [0x1d0f], al
    L_0DB6_5950: mov al, byte [0x1d0f]
    L_0DB6_5953: push ax
    L_0DB6_5954: mov al, byte [bp - 2]
    L_0DB6_5957: xor ah, ah
    L_0DB6_5959: db 0x05, 0x1D, 0x00 ; add ax, 0x1d
    L_0DB6_595C: push ax
    L_0DB6_595D: mov al, byte [bp - 4]
    L_0DB6_5960: xor ah, ah
    L_0DB6_5962: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5964: mov al, byte [bp - 3]
    L_0DB6_5967: xor ah, ah
    L_0DB6_5969: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_596B: push ax
    L_0DB6_596C: push cs
    L_0DB6_596D: call 0x3dc
    L_0DB6_5970: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5972: shl di, 1
    L_0DB6_5974: mov si, 0xb800
    L_0DB6_5977: mov es, si
    L_0DB6_5979: pop ax
    L_0DB6_597A: mov byte [es:di - 2], al
    L_0DB6_597E: mov al, byte [0x1d0f]
    L_0DB6_5981: push ax
    L_0DB6_5982: mov di, 0x578e
    L_0DB6_5985: push cs
    L_0DB6_5986: push di
    L_0DB6_5987: call word 0x1462:0x05DE
    L_0DB6_598C: je short 0x5994
    L_0DB6_598E: mov byte [bp - 5], 0xf
    L_0DB6_5992: jmp short 0x5998
    L_0DB6_5994: mov byte [bp - 5], 2
    L_0DB6_5998: mov al, byte [bp - 5]
    L_0DB6_599B: xor ah, ah
    L_0DB6_599D: db 0x05, 0x10, 0x00 ; add ax, 0x10
    L_0DB6_59A0: push ax
    L_0DB6_59A1: mov al, byte [bp - 2]
    L_0DB6_59A4: xor ah, ah
    L_0DB6_59A6: db 0x05, 0x1D, 0x00 ; add ax, 0x1d
    L_0DB6_59A9: push ax
    L_0DB6_59AA: mov al, byte [bp - 4]
    L_0DB6_59AD: xor ah, ah
    L_0DB6_59AF: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_59B1: mov al, byte [bp - 3]
    L_0DB6_59B4: xor ah, ah
    L_0DB6_59B6: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_59B8: push ax
    L_0DB6_59B9: push cs
    L_0DB6_59BA: call 0x3dc
    L_0DB6_59BD: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_59BF: shl di, 1
    L_0DB6_59C1: mov si, 0xb800
    L_0DB6_59C4: mov es, si
    L_0DB6_59C6: pop ax
    L_0DB6_59C7: mov byte [es:di - 1], al
    L_0DB6_59CB: cmp byte [bp - 2], 0x14
    L_0DB6_59CF: je short 0x59d4
    L_0DB6_59D1: jmp near 0x587a
    L_0DB6_59D4: cmp byte [bp - 4], 4
    L_0DB6_59D8: je short 0x59dd
    L_0DB6_59DA: jmp near 0x5871
    L_0DB6_59DD: mov ax, 0x64
    L_0DB6_59E0: push ax
    L_0DB6_59E1: call word 0x1400:0x029E
    L_0DB6_59E6: cmp byte [bp - 3], 0x10
    L_0DB6_59EA: jne short 0x59f3
    L_0DB6_59EC: push cs
    L_0DB6_59ED: call 0x1e4
    L_0DB6_59F0: mov byte [0x1d0f], al
    L_0DB6_59F3: mov byte [bp - 4], 0
    L_0DB6_59F7: jmp short 0x59fc
    L_0DB6_59F9: inc byte [bp - 4]
    L_0DB6_59FC: mov byte [bp - 2], 1
    L_0DB6_5A00: jmp short 0x5a05
    L_0DB6_5A02: inc byte [bp - 2]
    L_0DB6_5A05: mov al, byte [bp - 4]
    L_0DB6_5A08: xor ah, ah
    L_0DB6_5A0A: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5A0C: mov al, byte [bp - 3]
    L_0DB6_5A0F: xor ah, ah
    L_0DB6_5A11: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_5A13: db 0x3D, 0x1A, 0x00 ; cmp ax, 0x1a
    L_0DB6_5A16: jge short 0x5a5c
    L_0DB6_5A18: mov al, byte [bp - 4]
    L_0DB6_5A1B: xor ah, ah
    L_0DB6_5A1D: shl ax, 1
    L_0DB6_5A1F: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5A21: mov al, byte [bp - 2]
    L_0DB6_5A24: xor ah, ah
    L_0DB6_5A26: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5A28: mov cl, 4
    L_0DB6_5A2A: shl di, cl
    L_0DB6_5A2C: db 0x03, 0xFA ; add di, dx
    L_0DB6_5A2E: push word [bp + di - 0x26a]
    L_0DB6_5A32: mov al, byte [bp - 2]
    L_0DB6_5A35: xor ah, ah
    L_0DB6_5A37: db 0x05, 0x1D, 0x00 ; add ax, 0x1d
    L_0DB6_5A3A: push ax
    L_0DB6_5A3B: mov al, byte [bp - 4]
    L_0DB6_5A3E: xor ah, ah
    L_0DB6_5A40: db 0x8B, 0xD0 ; mov dx, ax
    L_0DB6_5A42: mov al, byte [bp - 3]
    L_0DB6_5A45: xor ah, ah
    L_0DB6_5A47: db 0x2B, 0xC2 ; sub ax, dx
    L_0DB6_5A49: push ax
    L_0DB6_5A4A: push cs
    L_0DB6_5A4B: call 0x3dc
    L_0DB6_5A4E: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5A50: shl di, 1
    L_0DB6_5A52: mov si, 0xb800
    L_0DB6_5A55: mov es, si
    L_0DB6_5A57: pop ax
    L_0DB6_5A58: mov word [es:di - 2], ax
    L_0DB6_5A5C: cmp byte [bp - 2], 0x14
    L_0DB6_5A60: jne short 0x5a02
    L_0DB6_5A62: cmp byte [bp - 4], 4
    L_0DB6_5A66: jne short 0x59f9
    L_0DB6_5A68: dec byte [bp - 3]
    L_0DB6_5A6B: cmp byte [bp - 3], 0xf
    L_0DB6_5A6F: je short 0x5a74
    L_0DB6_5A71: jmp near 0x586b
    L_0DB6_5A74: jmp short 0x5aa7
    L_0DB6_5A76: mov byte [bp - 2], 1
    L_0DB6_5A7A: jmp short 0x5a7f
    L_0DB6_5A7C: inc byte [bp - 2]
    L_0DB6_5A7F: mov al, 0x1e
    L_0DB6_5A81: push ax
    L_0DB6_5A82: mov al, byte [bp - 2]
    L_0DB6_5A85: xor ah, ah
    L_0DB6_5A87: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_0DB6_5A8A: push ax
    L_0DB6_5A8B: mov al, byte [bp - 2]
    L_0DB6_5A8E: xor ah, ah
    L_0DB6_5A90: mov dx, 0x14
    L_0DB6_5A93: mul dx
    L_0DB6_5A95: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5A97: lea di, [bp + di - 0x92]
    L_0DB6_5A9B: push ss
    L_0DB6_5A9C: push di
    L_0DB6_5A9D: push cs
    L_0DB6_5A9E: call 0x458
    L_0DB6_5AA1: cmp byte [bp - 2], 6
    L_0DB6_5AA5: jne short 0x5a7c
    L_0DB6_5AA7: mov sp, bp
    L_0DB6_5AA9: pop bp
    L_0DB6_5AAA: retf

Proc_0DB6_5AAB:
    L_0DB6_5AAB: push bp
    L_0DB6_5AAC: mov bp, sp
    L_0DB6_5AAE: mov ax, 8
    L_0DB6_5AB1: call word 0x1462:0x0244
    L_0DB6_5AB6: sub sp, 8
    L_0DB6_5AB9: mov al, byte [0x48f2]
    L_0DB6_5ABC: xor ah, ah
    L_0DB6_5ABE: inc ax
    L_0DB6_5ABF: mov byte [bp - 3], al
    L_0DB6_5AC2: mov al, byte [0x48f3]
    L_0DB6_5AC5: xor ah, ah
    L_0DB6_5AC7: inc ax
    L_0DB6_5AC8: mov byte [bp - 4], al
    L_0DB6_5ACB: mov al, byte [0x48f4]
    L_0DB6_5ACE: xor ah, ah
    L_0DB6_5AD0: inc ax
    L_0DB6_5AD1: mov byte [bp - 5], al
    L_0DB6_5AD4: mov al, byte [0x48f5]
    L_0DB6_5AD7: xor ah, ah
    L_0DB6_5AD9: inc ax
    L_0DB6_5ADA: mov byte [bp - 6], al
    L_0DB6_5ADD: mov al, byte [bp - 5]
    L_0DB6_5AE0: mov byte [bp - 7], al
    L_0DB6_5AE3: mov al, byte [bp - 3]
    L_0DB6_5AE6: cmp al, byte [bp - 7]
    L_0DB6_5AE9: ja short 0x5b3b
    L_0DB6_5AEB: mov byte [bp - 1], al
    L_0DB6_5AEE: jmp short 0x5af3
    L_0DB6_5AF0: inc byte [bp - 1]
    L_0DB6_5AF3: mov al, byte [bp - 6]
    L_0DB6_5AF6: mov byte [bp - 8], al
    L_0DB6_5AF9: mov al, byte [bp - 4]
    L_0DB6_5AFC: cmp al, byte [bp - 8]
    L_0DB6_5AFF: ja short 0x5b33
    L_0DB6_5B01: mov byte [bp - 2], al
    L_0DB6_5B04: jmp short 0x5b09
    L_0DB6_5B06: inc byte [bp - 2]
    L_0DB6_5B09: mov al, byte [bp + 6]
    L_0DB6_5B0C: push ax
    L_0DB6_5B0D: mov al, byte [bp - 1]
    L_0DB6_5B10: xor ah, ah
    L_0DB6_5B12: push ax
    L_0DB6_5B13: mov al, byte [bp - 2]
    L_0DB6_5B16: xor ah, ah
    L_0DB6_5B18: push ax
    L_0DB6_5B19: push cs
    L_0DB6_5B1A: call 0x3dc
    L_0DB6_5B1D: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5B1F: shl di, 1
    L_0DB6_5B21: mov si, 0xb800
    L_0DB6_5B24: mov es, si
    L_0DB6_5B26: pop ax
    L_0DB6_5B27: mov byte [es:di - 2], al
    L_0DB6_5B2B: mov al, byte [bp - 2]
    L_0DB6_5B2E: cmp al, byte [bp - 8]
    L_0DB6_5B31: jne short 0x5b06
    L_0DB6_5B33: mov al, byte [bp - 1]
    L_0DB6_5B36: cmp al, byte [bp - 7]
    L_0DB6_5B39: jne short 0x5af0
    L_0DB6_5B3B: mov sp, bp
    L_0DB6_5B3D: pop bp
    L_0DB6_5B3E: retf 2
    D_0DB6_5B41: db 0x03, 0x20, 0x20, 0x20 ; .   

Proc_0DB6_5B45:
    L_0DB6_5B45: push bp
    L_0DB6_5B46: mov bp, sp
    L_0DB6_5B48: mov ax, 0x104
    L_0DB6_5B4B: call word 0x1462:0x0244
    L_0DB6_5B50: sub sp, 0x104
    L_0DB6_5B54: les di, [bp + 6]
    L_0DB6_5B57: push es
    L_0DB6_5B58: push di
    L_0DB6_5B59: lea di, [bp - 0x100]
    L_0DB6_5B5D: push ss
    L_0DB6_5B5E: push di
    L_0DB6_5B5F: mov ax, 0xff
    L_0DB6_5B62: push ax
    L_0DB6_5B63: call word 0x1462:0x0343
    L_0DB6_5B68: mov al, byte [bp - 0x100]
    L_0DB6_5B6C: mov byte [bp - 0x102], al
    L_0DB6_5B70: cmp byte [0x469d], 0
    L_0DB6_5B75: je short 0x5b93
    L_0DB6_5B77: mov di, 0x49fe
    L_0DB6_5B7A: push ds
    L_0DB6_5B7B: push di
    L_0DB6_5B7C: mov di, 0x5b41
    L_0DB6_5B7F: push cs
    L_0DB6_5B80: push di
    L_0DB6_5B81: xor ax, ax
    L_0DB6_5B83: push ax
    L_0DB6_5B84: call word 0x1462:0x1862
    L_0DB6_5B89: call word 0x1462:0x17B9
    L_0DB6_5B8E: call word 0x1462:0x020E
    L_0DB6_5B93: mov al, byte [bp + 0xa]
    L_0DB6_5B96: mov byte [bp - 0x104], al
    L_0DB6_5B9A: mov al, 1
    L_0DB6_5B9C: cmp al, byte [bp - 0x104]
    L_0DB6_5BA0: ja short 0x5bd0
    L_0DB6_5BA2: mov byte [bp - 0x101], al
    L_0DB6_5BA6: jmp short 0x5bac
    L_0DB6_5BA8: inc byte [bp - 0x101]
    L_0DB6_5BAC: mov di, 0x49fe
    L_0DB6_5BAF: push ds
    L_0DB6_5BB0: push di
    L_0DB6_5BB1: mov al, 0x20
    L_0DB6_5BB3: push ax
    L_0DB6_5BB4: xor ax, ax
    L_0DB6_5BB6: push ax
    L_0DB6_5BB7: call word 0x1462:0x17FD
    L_0DB6_5BBC: call word 0x1462:0x17B9
    L_0DB6_5BC1: call word 0x1462:0x020E
    L_0DB6_5BC6: mov al, byte [bp - 0x101]
    L_0DB6_5BCA: cmp al, byte [bp - 0x104]
    L_0DB6_5BCE: jne short 0x5ba8
    L_0DB6_5BD0: mov al, byte [bp - 0x102]
    L_0DB6_5BD4: mov byte [bp - 0x104], al
    L_0DB6_5BD8: mov al, 1
    L_0DB6_5BDA: cmp al, byte [bp - 0x104]
    L_0DB6_5BDE: jbe short 0x5be3
    L_0DB6_5BE0: jmp near 0x5c7c
    L_0DB6_5BE3: mov byte [bp - 0x101], al
    L_0DB6_5BE7: jmp short 0x5bed
    L_0DB6_5BE9: inc byte [bp - 0x101]
    L_0DB6_5BED: mov al, byte [bp - 0x101]
    L_0DB6_5BF1: xor ah, ah
    L_0DB6_5BF3: db 0x8B, 0xF8 ; mov di, ax
    L_0DB6_5BF5: mov al, byte [bp + di - 0x100]
    L_0DB6_5BF9: mov byte [bp - 0x103], al
    L_0DB6_5BFD: mov al, byte [bp - 0x103]
    L_0DB6_5C01: cmp al, 0x30
    L_0DB6_5C03: jb short 0x5c13
    L_0DB6_5C05: cmp al, 0x39
    L_0DB6_5C07: ja short 0x5c13
    L_0DB6_5C09: mov al, 0
    L_0DB6_5C0B: push ax
    L_0DB6_5C0C: call word 0x1400:0x0259
    L_0DB6_5C11: jmp short 0x5c53
    L_0DB6_5C13: cmp al, 0x41
    L_0DB6_5C15: jb short 0x5c1b
    L_0DB6_5C17: cmp al, 0x7a
    L_0DB6_5C19: jbe short 0x5c1f
    L_0DB6_5C1B: cmp al, 0x21
    L_0DB6_5C1D: jne short 0x5c3a
    L_0DB6_5C1F: cmp byte [0x469d], 0
    L_0DB6_5C24: je short 0x5c30
    L_0DB6_5C26: mov al, 2
    L_0DB6_5C28: push ax
    L_0DB6_5C29: call word 0x1400:0x0259
    L_0DB6_5C2E: jmp short 0x5c38
    L_0DB6_5C30: mov al, 6
    L_0DB6_5C32: push ax
    L_0DB6_5C33: call word 0x1400:0x0259
    L_0DB6_5C38: jmp short 0x5c53
    L_0DB6_5C3A: cmp byte [0x469d], 0
    L_0DB6_5C3F: je short 0x5c4b
    L_0DB6_5C41: mov al, 0xe
    L_0DB6_5C43: push ax
    L_0DB6_5C44: call word 0x1400:0x0259
    L_0DB6_5C49: jmp short 0x5c53
    L_0DB6_5C4B: mov al, 0
    L_0DB6_5C4D: push ax
    L_0DB6_5C4E: call word 0x1400:0x0259
    L_0DB6_5C53: mov di, 0x49fe
    L_0DB6_5C56: push ds
    L_0DB6_5C57: push di
    L_0DB6_5C58: mov al, byte [bp - 0x103]
    L_0DB6_5C5C: push ax
    L_0DB6_5C5D: xor ax, ax
    L_0DB6_5C5F: push ax
    L_0DB6_5C60: call word 0x1462:0x17FD
    L_0DB6_5C65: call word 0x1462:0x17B9
    L_0DB6_5C6A: call word 0x1462:0x020E
    L_0DB6_5C6F: mov al, byte [bp - 0x101]
    L_0DB6_5C73: cmp al, byte [bp - 0x104]
    L_0DB6_5C77: je short 0x5c7c
    L_0DB6_5C79: jmp near 0x5be9
    L_0DB6_5C7C: mov di, 0x49fe
    L_0DB6_5C7F: push ds
    L_0DB6_5C80: push di
    L_0DB6_5C81: call word 0x1462:0x179A
    L_0DB6_5C86: call word 0x1462:0x020E
    L_0DB6_5C8B: mov sp, bp
    L_0DB6_5C8D: pop bp
    L_0DB6_5C8E: retf 6
    D_0DB6_5C91: db 0x17, 0x52, 0x61, 0x64, 0x61, 0x20, 0x4C, 0x74, 0x64, 0x2E, 0x20, 0x8F, 0xE0, 0xA5, 0xA4, 0xAB ; .Rada Ltd. .....
    D_0DB6_5CA1: db 0xA0, 0xA3, 0xA0, 0xA5, 0xE2, 0x2E, 0x2E, 0x2E, 0x41, 0x53, 0x6F, 0x66, 0x74, 0x4D, 0x61, 0x6B ; ........ASoftMak
    D_0DB6_5CB1: db 0x65, 0x72, 0x20, 0x54, 0x6F, 0x6F, 0x6C, 0x73, 0x21, 0x20, 0x2D, 0x20, 0x9D, 0xE2, 0xAE, 0x20 ; er Tools! - ... 
    D_0DB6_5CC1: db 0xAC, 0xAE, 0xE9, 0xAD, 0xA0, 0xEF, 0x20, 0xA8, 0xAD, 0xE1, 0xE2, 0xE0, 0xE3, 0xAC, 0xA5, 0xAD ; ...... .........
    D_0DB6_5CD1: db 0xE2, 0xA0, 0xAB, 0xEC, 0xAD, 0xA0, 0xEF, 0x20, 0xE1, 0xE0, 0xA5, 0xA4, 0xA0, 0x20, 0xE0, 0xA0 ; ....... ..... ..
    D_0DB6_5CE1: db 0xA7, 0xE0, 0xA0, 0xA1, 0xAE, 0xE2, 0xE7, 0xA8, 0xAA, 0xA0, 0x14, 0xA2, 0x20, 0xE1, 0xE0, 0xA5 ; ............ ...
    D_0DB6_5CF1: db 0xA4, 0xA5, 0x20, 0x54, 0x75, 0x72, 0x62, 0x6F, 0x20, 0x50, 0x61, 0x73, 0x63, 0x61, 0x6C, 0x35 ; .. Turbo Pascal5
    D_0DB6_5D01: db 0x88, 0xE1, 0xAF, 0xAE, 0xAB, 0xEC, 0xA7, 0xE3, 0xEF, 0x20, 0xAF, 0xE0, 0xAE, 0xE6, 0xA5, 0xA4 ; ......... ......
    D_0DB6_5D11: db 0xE3, 0xE0, 0xEB, 0x20, 0xA8, 0x20, 0xE4, 0xE3, 0xAD, 0xAA, 0xE6, 0xA8, 0xA8, 0x20, 0x53, 0x6F ; ... . ....... So
    D_0DB6_5D21: db 0x66, 0x74, 0x4D, 0x61, 0x6B, 0x65, 0x72, 0x20, 0x54, 0x6F, 0x6F, 0x6C, 0x73, 0x21, 0x2C, 0x20 ; ftMaker Tools!, 
    D_0DB6_5D31: db 0x82, 0xEB, 0x20, 0x2D, 0x20, 0x2C, 0x2D, 0x20, 0x93, 0xE1, 0xAA, 0xAE, 0xE0, 0xA8, 0xE2, 0xA5 ; .. - ,- ........
    D_0DB6_5D41: db 0x20, 0xE0, 0xA0, 0xA7, 0xE0, 0xA0, 0xA1, 0xAE, 0xE2, 0xAA, 0xE3, 0x20, 0xAF, 0xE0, 0xAE, 0xA3 ;  .......... ....
    D_0DB6_5D51: db 0xE0, 0xA0, 0xAC, 0xAC, 0x20, 0xA2, 0x20, 0xA4, 0xA5, 0xE1, 0xEF, 0xE2, 0xAA, 0xA8, 0x20, 0xE0 ; .... . ....... .
    D_0DB6_5D61: db 0xA0, 0xA7, 0x33, 0x2D, 0x20, 0x8F, 0xE0, 0xA8, 0xA4, 0xA0, 0xA4, 0xA8, 0xE2, 0xA5, 0x20, 0xAF ; ..3- ......... .
    D_0DB6_5D71: db 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0xA0, 0xAC, 0x20, 0xAF, 0xE0, 0xAE, 0xE4, 0xA5, 0xE1 ; ......... ......
    D_0DB6_5D81: db 0xA8, 0xAE, 0xAD, 0xA0, 0xAB, 0xEC, 0xAD, 0xEB, 0xA9, 0x20, 0xA2, 0xAD, 0xA5, 0xE8, 0xAD, 0xA8 ; ......... ......
    D_0DB6_5D91: db 0xA9, 0x20, 0xA2, 0xA8, 0xA4, 0x2C, 0x31, 0xA0, 0x20, 0x20, 0xED, 0xE2, 0xAE, 0x20, 0x20, 0xA4 ; . ...,1.  ...  .
    D_0DB6_5DA1: db 0xAB, 0xEF, 0x20, 0x20, 0xAA, 0xAE, 0xAC, 0xAC, 0xA5, 0xE0, 0xE7, 0xA5, 0xE1, 0xAA, 0xA8, 0xE5 ; ..  ............
    D_0DB6_5DB1: db 0x20, 0x20, 0xAF, 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0x20, 0xAA, 0xE0, 0xA0, 0xA9, 0xAD ;   ........ .....
    D_0DB6_5DC1: db 0xA5, 0x20, 0xA2, 0xA0, 0xA6, 0xAD, 0xAE, 0x3B, 0x37, 0x2D, 0x20, 0x8F, 0xAE, 0xAB, 0xE3, 0xE7 ; . .....;7- .....
    D_0DB6_5DD1: db 0xA8, 0xE2, 0xA5, 0x20, 0xA4, 0xAE, 0xE1, 0xE2, 0xE3, 0xAF, 0x20, 0xAA, 0x20, 0xA0, 0xAF, 0xAF ; ... ...... . ...
    D_0DB6_5DE1: db 0xA0, 0xE0, 0xA0, 0xE2, 0xAD, 0xEB, 0xAC, 0x20, 0xA2, 0xAE, 0xA7, 0xAC, 0xAE, 0xA6, 0xAD, 0xAE ; ....... ........
    D_0DB6_5DF1: db 0xE1, 0xE2, 0xEF, 0xAC, 0x20, 0xAA, 0xAE, 0xAC, 0xAF, 0xEC, 0xEE, 0xE2, 0xA5, 0xE0, 0xA0, 0x2C ; .... ..........,
    D_0DB6_5E01: db 0x35, 0xED, 0xE2, 0xAE, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xE2, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0xAF ; 5... ..... ... .
    D_0DB6_5E11: db 0xE0, 0xA5, 0xA4, 0xAB, 0xAE, 0xA6, 0xA8, 0xE2, 0x20, 0x20, 0x20, 0x92, 0x8E, 0x8B, 0x9C, 0x8A ; ........   .....
    D_0DB6_5E21: db 0x8E, 0x20, 0x20, 0x20, 0x20, 0x20, 0x53, 0x6F, 0x66, 0x74, 0x4D, 0x61, 0x6B, 0x65, 0x72, 0x20 ; .     SoftMaker 
    D_0DB6_5E31: db 0x54, 0x6F, 0x6F, 0x6C, 0x73, 0x21, 0x42, 0x90, 0xA0, 0xA1, 0xAE, 0xE2, 0xA0, 0x20, 0xE1, 0x20 ; Tools!B...... . 
    D_0DB6_5E41: db 0xAE, 0xAA, 0xAD, 0xA0, 0xAC, 0xA8, 0x20, 0xA8, 0x20, 0xAF, 0xE1, 0xA5, 0xA2, 0xA4, 0xAE, 0xAE ; ...... . .......
    D_0DB6_5E51: db 0xAA, 0xAD, 0xA0, 0xAC, 0xA8, 0x2E, 0x20, 0x20, 0x8F, 0xAE, 0xA4, 0xA4, 0xA5, 0xE0, 0xA6, 0xAA ; ......  ........
    D_0DB6_5E61: db 0xA0, 0x20, 0x22, 0x8C, 0xEB, 0xE8, 0xAA, 0xA8, 0x22, 0x2E, 0x20, 0x20, 0x91, 0xA8, 0xE1, 0xE2 ; . ".....".  ....
    D_0DB6_5E71: db 0xA5, 0xAC, 0xA0, 0x20, 0xAC, 0xA5, 0xAD, 0xEE, 0x2E, 0x42, 0x90, 0xA0, 0xA1, 0xAE, 0xE2, 0xA0 ; ... .....B......
    D_0DB6_5E81: db 0x20, 0xE1, 0x20, 0xED, 0xAA, 0xE0, 0xA0, 0xAD, 0xAE, 0xAC, 0x20, 0x2D, 0x20, 0xE1, 0xAA, 0xE0 ;  . ....... - ...
    D_0DB6_5E91: db 0xAE, 0xAB, 0xAB, 0xA8, 0xAD, 0xA3, 0x2C, 0x20, 0xAF, 0xE0, 0xA5, 0xAE, 0xA1, 0xE0, 0xA0, 0xA7 ; ......, ........
    D_0DB6_5EA1: db 0xAE, 0xA2, 0xA0, 0xAD, 0xA8, 0xA5, 0x2C, 0x20, 0xAF, 0xA5, 0xE0, 0xA5, 0xAD, 0xAE, 0xE1, 0x2C ; ......, .......,
    D_0DB6_5EB1: db 0x20, 0xA7, 0xA0, 0xAF, 0xAE, 0xAC, 0xA8, 0xAD, 0xA0, 0xAD, 0xA8, 0xA5, 0x28, 0xAA, 0xA0, 0xAA ;  ...........(...
    D_0DB6_5EC1: db 0x20, 0xA2, 0xE1, 0xA5, 0xA3, 0xAE, 0x20, 0xED, 0xAA, 0xE0, 0xA0, 0xAD, 0xA0, 0x20, 0xE2, 0xA0 ;  ..... ...... ..
    D_0DB6_5ED1: db 0xAA, 0x20, 0xA8, 0x20, 0xAE, 0xE2, 0xA4, 0xA5, 0xAB, 0xEC, 0xAD, 0xEB, 0xE5, 0x20, 0xA1, 0xAB ; . . ......... ..
    D_0DB6_5EE1: db 0xAE, 0xAA, 0xAE, 0xA2, 0x2E, 0x23, 0x8D, 0xAE, 0xA2, 0xEB, 0xA5, 0x20, 0xE2, 0xA8, 0xAF, 0xEB ; .....#..... ....
    D_0DB6_5EF1: db 0x20, 0xAF, 0xA5, 0xE0, 0xA5, 0xAC, 0xA5, 0xAD, 0xAD, 0xEB, 0xE5, 0x20, 0x53, 0x63, 0x72, 0x65 ;  .......... Scre
    D_0DB6_5F01: db 0x65, 0x6E, 0x20, 0xA8, 0x20, 0x42, 0x69, 0x74, 0x2E, 0x3F, 0x8F, 0xAE, 0xA4, 0xA4, 0xA5, 0xE0 ; en . Bit.?......
    D_0DB6_5F11: db 0xA6, 0xAA, 0xA0, 0x20, 0xE0, 0xA0, 0xE1, 0xE8, 0xA8, 0xE0, 0xA5, 0xAD, 0xAD, 0xAE, 0xA9, 0x20 ; ... ........... 
    D_0DB6_5F21: db 0xAC, 0xA0, 0xE2, 0xA5, 0xAC, 0xA0, 0xE2, 0xA8, 0xAA, 0xA8, 0x2C, 0x20, 0x20, 0xA2, 0x20, 0xE2 ; ..........,  . .
    D_0DB6_5F31: db 0xAE, 0xAC, 0x20, 0xE7, 0xA8, 0xE1, 0xAB, 0xA5, 0x20, 0xA8, 0x20, 0xE1, 0x20, 0xAA, 0xAE, 0xAC ; .. ..... . . ...
    D_0DB6_5F41: db 0xAF, 0xAB, 0xA5, 0xAA, 0xE1, 0xAD, 0xEB, 0xAC, 0xA8, 0x3F, 0xE7, 0xA8, 0xE1, 0xAB, 0xA0, 0xAC ; .........?......
    D_0DB6_5F51: db 0xA8, 0x2E, 0x20, 0x91, 0xA8, 0xE1, 0xE2, 0xA5, 0xAC, 0xAD, 0xEB, 0xA5, 0x20, 0xE0, 0xA5, 0xE1 ; .. ......... ...
    D_0DB6_5F61: db 0xE1, 0xE3, 0xE0, 0xE1, 0xEB, 0x20, 0xAA, 0xAE, 0xAC, 0xAF, 0xEC, 0xEE, 0xE2, 0xA5, 0xE0, 0xA0 ; ..... ..........
    D_0DB6_5F71: db 0x20, 0x20, 0x2D, 0x20, 0x20, 0xAE, 0xAF, 0xE0, 0xA5, 0xA4, 0xA5, 0xAB, 0xA5, 0xAD, 0xA8, 0xA5 ;   -  ...........
    D_0DB6_5F81: db 0x20, 0xA5, 0xA3, 0xAE, 0x20, 0xE2, 0xA8, 0xAF, 0xA0, 0x40, 0xA8, 0x20, 0xE0, 0xA0, 0xA7, 0xAB ;  ... ....@. ....
    D_0DB6_5F91: db 0xA8, 0xE7, 0xAD, 0xEB, 0xE5, 0x20, 0xE5, 0xA0, 0xE0, 0xA0, 0xAA, 0xE2, 0xA5, 0xE0, 0xA8, 0xE1 ; ..... ..........
    D_0DB6_5FA1: db 0xE2, 0xA8, 0xAA, 0x20, 0xA8, 0xA7, 0xAD, 0xE3, 0xE2, 0xE0, 0xA8, 0x20, 0xAF, 0xE0, 0xAE, 0xA3 ; ... ....... ....
    D_0DB6_5FB1: db 0xE0, 0xA0, 0xAC, 0xAC, 0xAC, 0xEB, 0x20, 0x2D, 0x20, 0xE2, 0xA0, 0xAA, 0xA8, 0xA5, 0x20, 0xA2 ; ...... - ..... .
    D_0DB6_5FC1: db 0xAE, 0xA7, 0xAC, 0xAE, 0xA6, 0xAD, 0xAE, 0xE1, 0xE2, 0xA8, 0x2D, 0xA8, 0xA7, 0xAE, 0x20, 0xA2 ; ..........-... .
    D_0DB6_5FD1: db 0xE1, 0xA5, 0xE5, 0x20, 0xE1, 0xE3, 0xE9, 0xA5, 0xE1, 0xE2, 0xA2, 0xE3, 0xEE, 0xE9, 0xA8, 0xE5 ; ... ............
    D_0DB6_5FE1: db 0x20, 0xE1, 0xA8, 0xE1, 0xE2, 0xA5, 0xAC, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xE2, 0x20, 0xAF, 0xE0 ;  ...... ..... ..
    D_0DB6_5FF1: db 0xA5, 0xA4, 0xAB, 0xAE, 0xA6, 0xA8, 0xE2, 0xEC, 0x1A, 0x92, 0x8E, 0x8B, 0x9C, 0x8A, 0x8E, 0x20 ; ............... 
    D_0DB6_6001: db 0x20, 0x20, 0x20, 0x53, 0x6F, 0x66, 0x74, 0x4D, 0x61, 0x6B, 0x65, 0x72, 0x20, 0x54, 0x6F, 0x6F ;    SoftMaker Too
    D_0DB6_6011: db 0x6C, 0x73, 0x21, 0x30, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; ls!0            
    D_0DB6_6021: db 0x20, 0x20, 0x20, 0x20, 0x52, 0x61, 0x64, 0x61, 0x20, 0x4C, 0x74, 0x64, 0x2E, 0x2C, 0x20, 0x4B ;     Rada Ltd., K
    D_0DB6_6031: db 0x69, 0x65, 0x76, 0x20, 0x20, 0x28, 0x30, 0x34, 0x34, 0x29, 0x20, 0x34, 0x34, 0x33, 0x2D, 0x30 ; iev  (044) 443-0
    D_0DB6_6041: db 0x31, 0x2D, 0x35, 0x34, 0x0A, 0x8A, 0x90, 0x8E, 0x8C, 0x85, 0x20, 0x92, 0x8E, 0x83, 0x8E, 0x0A ; 1-54...... .....
    D_0DB6_6051: db 0x8F, 0x90, 0x8E, 0x83, 0x90, 0x80, 0x8C, 0x8C, 0x9B, 0x3A, 0x3F, 0x52, 0x61, 0x64, 0x61, 0x55 ; .........:?RadaU
    D_0DB6_6061: db 0x74, 0x69, 0x6C, 0x20, 0x3A, 0x20, 0xAC, 0xAE, 0xE9, 0xAD, 0xEB, 0xA9, 0x20, 0xAF, 0xA0, 0xAA ; til : ...... ...
    D_0DB6_6071: db 0xA5, 0xE2, 0x20, 0xE3, 0xE2, 0xA8, 0xAB, 0xA8, 0xE2, 0x20, 0xA4, 0xAB, 0xEF, 0x20, 0xE0, 0xA0 ; .. ...... ... ..
    D_0DB6_6081: db 0xA1, 0xAE, 0xE2, 0xEB, 0x20, 0xE1, 0x20, 0xED, 0xAA, 0xE0, 0xA0, 0xAD, 0xA0, 0xAC, 0xA8, 0x20 ; .... . ........ 
    D_0DB6_6091: db 0x28, 0xE1, 0xAB, 0xA0, 0xA9, 0xA4, 0xA0, 0xAC, 0xA8, 0x29, 0x40, 0x53, 0x63, 0x72, 0x65, 0x65 ; (........)@Scree
    D_0DB6_60A1: db 0x6E, 0x4D, 0x61, 0x6B, 0x65, 0x72, 0x20, 0x3A, 0x20, 0xAF, 0xE1, 0xA5, 0xA2, 0xA4, 0xAE, 0xA3 ; nMaker : .......
    D_0DB6_60B1: db 0xE0, 0xA0, 0xE4, 0xA8, 0xE7, 0xA5, 0xE1, 0xAA, 0xA8, 0xA9, 0x20, 0xE0, 0xA5, 0xA4, 0xA0, 0xAA ; .......... .....
    D_0DB6_60C1: db 0xE2, 0xAE, 0xE0, 0x20, 0xA4, 0xAB, 0xEF, 0x20, 0xE0, 0xA0, 0xA7, 0xE0, 0xA0, 0xA1, 0xAE, 0xE2 ; ... ... ........
    D_0DB6_60D1: db 0xAA, 0xA8, 0x20, 0xA2, 0xAD, 0xA5, 0xE8, 0xAD, 0xA5, 0xA3, 0xAE, 0x34, 0xA2, 0xA8, 0xA4, 0xA0 ; .. ........4....
    D_0DB6_60E1: db 0x20, 0x82, 0xA0, 0xE8, 0xA8, 0xE5, 0x20, 0xAF, 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0x2C ;  ..... ........,
    D_0DB6_60F1: db 0x20, 0xED, 0xAA, 0xE0, 0xA0, 0xAD, 0xAE, 0xA2, 0x2D, 0xA7, 0xA0, 0xE1, 0xE2, 0xA0, 0xA2, 0xAE ;  .......-.......
    D_0DB6_6101: db 0xAA, 0x20, 0xA8, 0x20, 0x48, 0x65, 0x6C, 0x70, 0x2D, 0xED, 0xAA, 0xE0, 0xA0, 0xAD, 0xAE, 0xA2 ; . . Help-.......
    D_0DB6_6111: db 0x33, 0xE1, 0xAE, 0xA7, 0xA4, 0xA0, 0xAD, 0xA8, 0xEF, 0x20, 0xE1, 0xAB, 0xA0, 0xA9, 0xA4, 0xAE ; 3........ ......
    D_0DB6_6121: db 0xE4, 0xA8, 0xAB, 0xEC, 0xAC, 0xAE, 0xA2, 0x20, 0x28, 0x20, 0xE0, 0xA5, 0xAA, 0xAB, 0xA0, 0xAC ; ....... ( ......
    D_0DB6_6131: db 0xAD, 0xEB, 0xE5, 0x2C, 0x20, 0xAE, 0xA1, 0xE3, 0xE7, 0xA0, 0xEE, 0xE9, 0xA8, 0xE5, 0x20, 0xA8 ; ..., ......... .
    D_0DB6_6141: db 0x20, 0xA4, 0xE0, 0x2E, 0x27, 0xA2, 0x20, 0xE1, 0xA8, 0xAC, 0xA2, 0xAE, 0xAB, 0xEC, 0xAD, 0xAE ;  ...'. .........
    D_0DB6_6151: db 0xAC, 0x20, 0xE0, 0xA5, 0xA6, 0xA8, 0xAC, 0xA5, 0x20, 0x2D, 0x20, 0x8D, 0xA5, 0x20, 0x88, 0xAC ; . ...... - .. ..
    D_0DB6_6161: db 0xA5, 0xA5, 0xE2, 0x20, 0x80, 0xAD, 0xA0, 0xAB, 0xAE, 0xA3, 0xAE, 0xA2, 0x37, 0x44, 0x72, 0x2E ; ... ........7Dr.
    D_0DB6_6171: db 0x20, 0x47, 0x6F, 0x6F, 0x64, 0x42, 0x79, 0x65, 0x20, 0x3A, 0x20, 0xAF, 0xE0, 0xAE, 0xA3, 0xE0 ;  GoodBye : .....
    D_0DB6_6181: db 0xA0, 0xAC, 0xAC, 0xA0, 0x20, 0xA7, 0xA0, 0xA2, 0xA5, 0xE0, 0xE8, 0xA5, 0xAD, 0xA8, 0xEF, 0x20 ; .... .......... 
    D_0DB6_6191: db 0xE0, 0xA0, 0xA1, 0xAE, 0xE2, 0xEB, 0x20, 0xE1, 0x20, 0xAA, 0xAE, 0xAC, 0xAF, 0xEC, 0xEE, 0xE2 ; ...... . .......
    D_0DB6_61A1: db 0xA5, 0xE0, 0xAE, 0xAC, 0x26, 0x42, 0x6F, 0x79, 0x2C, 0x20, 0x48, 0x65, 0x6C, 0x70, 0x20, 0xA8 ; ....&Boy, Help .
    D_0DB6_61B1: db 0x20, 0xAC, 0xAD, 0xAE, 0xA3, 0xA8, 0xA5, 0x20, 0xA4, 0xE0, 0xE3, 0xA3, 0xA8, 0xA5, 0x20, 0xAF ;  ...... ...... .
    D_0DB6_61C1: db 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0xEB, 0x2E, 0x2E, 0x2E ; ...........

Proc_0DB6_61CC:
    L_0DB6_61CC: push bp
    L_0DB6_61CD: mov bp, sp
    L_0DB6_61CF: xor ax, ax
    L_0DB6_61D1: call word 0x1462:0x0244
    L_0DB6_61D6: mov byte [0x469d], 1
    L_0DB6_61DB: mov al, 1
    L_0DB6_61DD: push ax
    L_0DB6_61DE: mov al, 1
    L_0DB6_61E0: push ax
    L_0DB6_61E1: mov al, 0x50
    L_0DB6_61E3: push ax
    L_0DB6_61E4: mov al, 0x19
    L_0DB6_61E6: push ax
    L_0DB6_61E7: call word 0x1400:0x0182
    L_0DB6_61EC: mov al, 2
    L_0DB6_61EE: push ax
    L_0DB6_61EF: call word 0x1400:0x0273
    L_0DB6_61F4: mov al, 6
    L_0DB6_61F6: push ax
    L_0DB6_61F7: call word 0x1400:0x0259
    L_0DB6_61FC: call word 0x1400:0x01C2
    L_0DB6_6201: mov al, 0xb2
    L_0DB6_6203: push ax
    L_0DB6_6204: push cs
    L_0DB6_6205: call 0x5aab
    L_0DB6_6208: mov al, 4
    L_0DB6_620A: push ax
    L_0DB6_620B: mov al, 2
    L_0DB6_620D: push ax
    L_0DB6_620E: mov al, 0x4c
    L_0DB6_6210: push ax
    L_0DB6_6211: mov al, 0x16
    L_0DB6_6213: push ax
    L_0DB6_6214: mov di, 0x5c91
    L_0DB6_6217: push cs
    L_0DB6_6218: push di
    L_0DB6_6219: push cs
    L_0DB6_621A: call 0x662
    L_0DB6_621D: mov al, 0
    L_0DB6_621F: push ax
    L_0DB6_6220: mov di, 0x5ca9
    L_0DB6_6223: push cs
    L_0DB6_6224: push di
    L_0DB6_6225: push cs
    L_0DB6_6226: call 0x5b45
    L_0DB6_6229: mov al, 0x13
    L_0DB6_622B: push ax
    L_0DB6_622C: mov di, 0x5ceb
    L_0DB6_622F: push cs
    L_0DB6_6230: push di
    L_0DB6_6231: push cs
    L_0DB6_6232: call 0x5b45
    L_0DB6_6235: mov al, 2
    L_0DB6_6237: push ax
    L_0DB6_6238: mov di, 0x5d00
    L_0DB6_623B: push cs
    L_0DB6_623C: push di
    L_0DB6_623D: push cs
    L_0DB6_623E: call 0x5b45
    L_0DB6_6241: mov al, 3
    L_0DB6_6243: push ax
    L_0DB6_6244: mov di, 0x5d36
    L_0DB6_6247: push cs
    L_0DB6_6248: push di
    L_0DB6_6249: push cs
    L_0DB6_624A: call 0x5b45
    L_0DB6_624D: mov al, 3
    L_0DB6_624F: push ax
    L_0DB6_6250: mov di, 0x5d63
    L_0DB6_6253: push cs
    L_0DB6_6254: push di
    L_0DB6_6255: push cs
    L_0DB6_6256: call 0x5b45
    L_0DB6_6259: mov al, 5
    L_0DB6_625B: push ax
    L_0DB6_625C: mov di, 0x5d97
    L_0DB6_625F: push cs
    L_0DB6_6260: push di
    L_0DB6_6261: push cs
    L_0DB6_6262: call 0x5b45
    L_0DB6_6265: mov al, 3
    L_0DB6_6267: push ax
    L_0DB6_6268: mov di, 0x5dc9
    L_0DB6_626B: push cs
    L_0DB6_626C: push di
    L_0DB6_626D: push cs
    L_0DB6_626E: call 0x5b45
    L_0DB6_6271: mov al, 5
    L_0DB6_6273: push ax
    L_0DB6_6274: mov di, 0x5e01
    L_0DB6_6277: push cs
    L_0DB6_6278: push di
    L_0DB6_6279: push cs
    L_0DB6_627A: call 0x5b45
    L_0DB6_627D: mov al, 0
    L_0DB6_627F: push ax
    L_0DB6_6280: mov di, 0x5e37
    L_0DB6_6283: push cs
    L_0DB6_6284: push di
    L_0DB6_6285: push cs
    L_0DB6_6286: call 0x5b45
    L_0DB6_6289: mov al, 0
    L_0DB6_628B: push ax
    L_0DB6_628C: mov di, 0x5e7a
    L_0DB6_628F: push cs
    L_0DB6_6290: push di
    L_0DB6_6291: push cs
    L_0DB6_6292: call 0x5b45
    L_0DB6_6295: mov al, 0
    L_0DB6_6297: push ax
    L_0DB6_6298: mov di, 0x5ebd
    L_0DB6_629B: push cs
    L_0DB6_629C: push di
    L_0DB6_629D: push cs
    L_0DB6_629E: call 0x5b45
    L_0DB6_62A1: mov al, 8
    L_0DB6_62A3: push ax
    L_0DB6_62A4: mov di, 0x5ee6
    L_0DB6_62A7: push cs
    L_0DB6_62A8: push di
    L_0DB6_62A9: push cs
    L_0DB6_62AA: call 0x5b45
    L_0DB6_62AD: mov al, 0
    L_0DB6_62AF: push ax
    L_0DB6_62B0: mov di, 0x5f0a
    L_0DB6_62B3: push cs
    L_0DB6_62B4: push di
    L_0DB6_62B5: push cs
    L_0DB6_62B6: call 0x5b45
    L_0DB6_62B9: mov al, 0
    L_0DB6_62BB: push ax
    L_0DB6_62BC: mov di, 0x5f4a
    L_0DB6_62BF: push cs
    L_0DB6_62C0: push di
    L_0DB6_62C1: push cs
    L_0DB6_62C2: call 0x5b45
    L_0DB6_62C5: mov al, 0
    L_0DB6_62C7: push ax
    L_0DB6_62C8: mov di, 0x5f8a
    L_0DB6_62CB: push cs
    L_0DB6_62CC: push di
    L_0DB6_62CD: push cs
    L_0DB6_62CE: call 0x5b45
    L_0DB6_62D1: mov al, 0
    L_0DB6_62D3: push ax
    L_0DB6_62D4: mov di, 0x5fcb
    L_0DB6_62D7: push cs
    L_0DB6_62D8: push di
    L_0DB6_62D9: push cs
    L_0DB6_62DA: call 0x5b45
    L_0DB6_62DD: mov di, 0x49fe
    L_0DB6_62E0: push ds
    L_0DB6_62E1: push di
    L_0DB6_62E2: call word 0x1462:0x179A
    L_0DB6_62E7: call word 0x1462:0x020E
    L_0DB6_62EC: mov al, 0x10
    L_0DB6_62EE: push ax
    L_0DB6_62EF: mov di, 0x5ff9
    L_0DB6_62F2: push cs
    L_0DB6_62F3: push di
    L_0DB6_62F4: push cs
    L_0DB6_62F5: call 0x5b45
    L_0DB6_62F8: mov al, 0
    L_0DB6_62FA: push ax
    L_0DB6_62FB: call word 0x1400:0x0259
    L_0DB6_6300: mov di, 0x49fe
    L_0DB6_6303: push ds
    L_0DB6_6304: push di
    L_0DB6_6305: mov di, 0x6014
    L_0DB6_6308: push cs
    L_0DB6_6309: push di
    L_0DB6_630A: xor ax, ax
    L_0DB6_630C: push ax
    L_0DB6_630D: call word 0x1462:0x1862
    L_0DB6_6312: call word 0x1462:0x17B9
    L_0DB6_6317: call word 0x1462:0x020E
    L_0DB6_631C: push cs
    L_0DB6_631D: call 0x1e4
    L_0DB6_6320: mov byte [0x1d0f], al
    L_0DB6_6323: mov byte [0x469d], 0
    L_0DB6_6328: mov byte [0x48e6], 3
    L_0DB6_632D: mov byte [0x48e7], 4
    L_0DB6_6332: mov al, 3
    L_0DB6_6334: push ax
    L_0DB6_6335: mov al, 3
    L_0DB6_6337: push ax
    L_0DB6_6338: mov al, 0x4d
    L_0DB6_633A: push ax
    L_0DB6_633B: mov al, 0xc
    L_0DB6_633D: push ax
    L_0DB6_633E: mov di, 0x6045
    L_0DB6_6341: push cs
    L_0DB6_6342: push di
    L_0DB6_6343: push cs
    L_0DB6_6344: call 0x662
    L_0DB6_6347: mov al, 0
    L_0DB6_6349: push ax
    L_0DB6_634A: mov di, 0x6050
    L_0DB6_634D: push cs
    L_0DB6_634E: push di
    L_0DB6_634F: push cs
    L_0DB6_6350: call 0x5b45
    L_0DB6_6353: mov al, 3
    L_0DB6_6355: push ax
    L_0DB6_6356: mov di, 0x605b
    L_0DB6_6359: push cs
    L_0DB6_635A: push di
    L_0DB6_635B: push cs
    L_0DB6_635C: call 0x5b45
    L_0DB6_635F: mov al, 3
    L_0DB6_6361: push ax
    L_0DB6_6362: mov di, 0x609b
    L_0DB6_6365: push cs
    L_0DB6_6366: push di
    L_0DB6_6367: push cs
    L_0DB6_6368: call 0x5b45
    L_0DB6_636B: mov al, 0x11
    L_0DB6_636D: push ax
    L_0DB6_636E: mov di, 0x60dc
    L_0DB6_6371: push cs
    L_0DB6_6372: push di
    L_0DB6_6373: push cs
    L_0DB6_6374: call 0x5b45
    L_0DB6_6377: mov al, 0x11
    L_0DB6_6379: push ax
    L_0DB6_637A: mov di, 0x6111
    L_0DB6_637D: push cs
    L_0DB6_637E: push di
    L_0DB6_637F: push cs
    L_0DB6_6380: call 0x5b45
    L_0DB6_6383: mov al, 0x11
    L_0DB6_6385: push ax
    L_0DB6_6386: mov di, 0x6145
    L_0DB6_6389: push cs
    L_0DB6_638A: push di
    L_0DB6_638B: push cs
    L_0DB6_638C: call 0x5b45
    L_0DB6_638F: mov al, 3
    L_0DB6_6391: push ax
    L_0DB6_6392: mov di, 0x616d
    L_0DB6_6395: push cs
    L_0DB6_6396: push di
    L_0DB6_6397: push cs
    L_0DB6_6398: call 0x5b45
    L_0DB6_639B: mov al, 3
    L_0DB6_639D: push ax
    L_0DB6_639E: mov di, 0x61a5
    L_0DB6_63A1: push cs
    L_0DB6_63A2: push di
    L_0DB6_63A3: push cs
    L_0DB6_63A4: call 0x5b45
    L_0DB6_63A7: push cs
    L_0DB6_63A8: call 0x1e4
    L_0DB6_63AB: mov byte [0x1d0f], al
    L_0DB6_63AE: mov sp, bp
    L_0DB6_63B0: pop bp
    L_0DB6_63B1: retf
    D_0DB6_63B2: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ..............
