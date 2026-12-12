; Original load-relative segment 0000.
section .seg0000 align=1 start=11264 vstart=0
    D_0000_0000: db 0x08, 0x8F, 0xE0, 0xAE, 0xE1, 0xE2, 0xA8, 0xE2, 0xA5, 0x17, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20 ; ........... ... 
    D_0000_0010: db 0xAD, 0xA5, 0xE2, 0x20, 0xE1, 0xE2, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20, 0xA4, 0xA5, 0xAD, 0xA5 ; ... ....... ....
    D_0000_0020: db 0xA3 ; .

Proc_0000_0021:
    L_0000_0021: push bp
    L_0000_0022: mov bp, sp
    L_0000_0024: xor ax, ax
    L_0000_0026: call word 0x1462:0x0244
    L_0000_002B: mov di, 0
    L_0000_002E: push cs
    L_0000_002F: push di
    L_0000_0030: mov di, 9
    L_0000_0033: push cs
    L_0000_0034: push di
    L_0000_0035: call word 0x0DB6:0x0909
    L_0000_003A: mov byte [0x1d0f], al
    L_0000_003D: mov sp, bp
    L_0000_003F: pop bp
    L_0000_0040: ret
    D_0000_0041: db 0x0D, 0x91, 0x20, 0xAF, 0xE0, 0xA0, 0xA7, 0xA4, 0xAD, 0xA8, 0xAA, 0xAE, 0xAC, 0x21, 0x02, 0x43 ; .. ..........!.C
    D_0000_0051: db 0x20 ;  

Proc_0000_0052:
    L_0000_0052: push bp
    L_0000_0053: mov bp, sp
    L_0000_0055: mov ax, 0x102
    L_0000_0058: call word 0x1462:0x0244
    L_0000_005D: sub sp, 0x102
    L_0000_0061: mov byte [0x468d], 0
    L_0000_0066: mov ax, word [0x3a6]
    L_0000_0069: db 0x3D, 0x01, 0x00 ; cmp ax, 1
    L_0000_006C: jne short 0x89
    L_0000_006E: mov ax, word [0x3a4]
    L_0000_0071: db 0x3D, 0x01, 0x00 ; cmp ax, 1
    L_0000_0074: jne short 0x7d
    L_0000_0076: mov byte [0x468d], 1
    L_0000_007B: jmp short 0x87
    L_0000_007D: db 0x3D, 0x07, 0x00 ; cmp ax, 7
    L_0000_0080: jne short 0x87
    L_0000_0082: mov byte [0x468d], 2
    L_0000_0087: jmp short 0x9a
    L_0000_0089: db 0x3D, 0x03, 0x00 ; cmp ax, 3
    L_0000_008C: jne short 0x9a
    L_0000_008E: cmp word [0x3a4], 8
    L_0000_0093: jne short 0x9a
    L_0000_0095: mov byte [0x468d], 3
    L_0000_009A: cmp byte [0x468d], 0
    L_0000_009F: jbe short 0xd5
    L_0000_00A1: mov di, 0x41
    L_0000_00A4: push cs
    L_0000_00A5: push di
    L_0000_00A6: lea di, [bp - 0x102]
    L_0000_00AA: push ss
    L_0000_00AB: push di
    L_0000_00AC: mov di, 0x4f
    L_0000_00AF: push cs
    L_0000_00B0: push di
    L_0000_00B1: call word 0x1462:0x0329
    L_0000_00B6: mov al, byte [0x468d]
    L_0000_00B9: xor ah, ah
    L_0000_00BB: mov dx, 0x1c
    L_0000_00BE: mul dx
    L_0000_00C0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_00C2: db 0x81, 0xC7, 0xE6, 0xFF ; add di, 0xffe6
    L_0000_00C6: push ds
    L_0000_00C7: push di
    L_0000_00C8: call word 0x1462:0x03B6
    L_0000_00CD: call word 0x0DB6:0x0909
    L_0000_00D2: mov byte [0x1d0f], al
    L_0000_00D5: cmp byte [0x468d], 0
    L_0000_00DA: ja short 0xe0
    L_0000_00DC: mov al, 0
    L_0000_00DE: jmp short 0xe2
    L_0000_00E0: mov al, 1
    L_0000_00E2: mov byte [bp - 1], al
    L_0000_00E5: mov al, byte [bp - 1]
    L_0000_00E8: mov sp, bp
    L_0000_00EA: pop bp
    L_0000_00EB: ret
    D_0000_00EC: db 0x08, 0x84, 0xAE, 0xE0, 0xAE, 0xA3, 0xAE, 0xA9, 0x20, 0x01, 0x21, 0x19, 0x8D, 0xA0, 0x20, 0xED ; ........ .!... .
    D_0000_00FC: db 0xE2, 0xA8, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x20, 0x82, 0xEB, 0x20, 0xE1, 0xAC, 0xAE ; .. ...... .. ...
    D_0000_010C: db 0xA6, 0xA5, 0xE2, 0xA5, 0x20 ; .... 

Proc_0000_0111:
    L_0000_0111: push bp
    L_0000_0112: mov bp, sp
    L_0000_0114: mov ax, 0x200
    L_0000_0117: call word 0x1462:0x0244
    L_0000_011C: sub sp, 0x200
    L_0000_0120: lea di, [bp - 0x100]
    L_0000_0124: push ss
    L_0000_0125: push di
    L_0000_0126: mov di, 0xec
    L_0000_0129: push cs
    L_0000_012A: push di
    L_0000_012B: call word 0x1462:0x0329
    L_0000_0130: mov al, byte [0x4695]
    L_0000_0133: xor ah, ah
    L_0000_0135: mov dx, 0xb
    L_0000_0138: mul dx
    L_0000_013A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_013C: add di, 0x4831
    L_0000_0140: push ds
    L_0000_0141: push di
    L_0000_0142: call word 0x1462:0x03B6
    L_0000_0147: mov di, 0xf5
    L_0000_014A: push cs
    L_0000_014B: push di
    L_0000_014C: call word 0x1462:0x03B6
    L_0000_0151: lea di, [bp - 0x200]
    L_0000_0155: push ss
    L_0000_0156: push di
    L_0000_0157: mov di, 0xf7
    L_0000_015A: push cs
    L_0000_015B: push di
    L_0000_015C: call word 0x1462:0x0329
    L_0000_0161: mov al, 3
    L_0000_0163: push ax
    L_0000_0164: call word 0x0DB6:0x19C0
    L_0000_0169: xor ah, ah
    L_0000_016B: mov dx, 0x2c
    L_0000_016E: mul dx
    L_0000_0170: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0172: db 0x81, 0xC7, 0x2A, 0x00 ; add di, 0x2a
    L_0000_0176: push ds
    L_0000_0177: push di
    L_0000_0178: call word 0x1462:0x03B6
    L_0000_017D: call word 0x0DB6:0x0909
    L_0000_0182: mov byte [0x1d0f], al
    L_0000_0185: mov sp, bp
    L_0000_0187: pop bp
    L_0000_0188: ret
    D_0000_0189: db 0x19, 0x91, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xA7, 0xA0, 0x20, 0xAF, 0xE0, 0xAE, 0xE8, 0xAB, 0xEB ; .. ... .. ......
    D_0000_0199: db 0xA9, 0x20, 0xAC, 0xA5, 0xE1, 0xEF, 0xE6, 0x20, 0x2D, 0x20, 0x13, 0x8D, 0xA0, 0xAB, 0xAE, 0xA3 ; . ..... - ......
    D_0000_01A9: db 0xAE, 0xA2, 0xA0, 0xEF, 0x20, 0xA8, 0xAD, 0xE1, 0xAF, 0xA5, 0xAA, 0xE6, 0xA8, 0xEF, 0x17, 0x91 ; .... ...........
    D_0000_01B9: db 0x20, 0xA2, 0xA0, 0xE8, 0xA5, 0xA3, 0xAE, 0x20, 0xE1, 0xE7, 0xA5, 0xE2, 0xA0, 0x20, 0xE1, 0xAD ;  ...... ..... ..
    D_0000_01C9: db 0xA8, 0xAC, 0xA0, 0xA5, 0xAC, 0x20, 0x05, 0x8C, 0xA0, 0xE4, 0xA8, 0xEF, 0x07, 0x84, 0xAE, 0xAB ; ..... ..........
    D_0000_01D9: db 0xA6, 0xAE, 0xAA, 0x20, 0x0B, 0x91, 0xE7, 0xA5, 0xE2, 0x20, 0xA7, 0xA0, 0x20, 0xA4, 0xAE, 0xAC ; ... ..... .. ...
    D_0000_01E9: db 0x0A, 0x82, 0xEB, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xEB, 0x20, 0x0D, 0x91, 0xE7, 0xA5, 0xE2 ; ... ...... .....
    D_0000_01F9: db 0x20, 0xA7, 0xA0, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xEE, 0x06, 0x43, 0x6F, 0x6D, 0x65, 0x72, 0x73 ;  .. ......Comers
    D_0000_0209: db 0x04, 0x2E, 0x72, 0x65, 0x63 ; ..rec

Proc_0000_020E:
    L_0000_020E: push bp
    L_0000_020F: mov bp, sp
    L_0000_0211: mov ax, 0x208
    L_0000_0214: call word 0x1462:0x0244
    L_0000_0219: sub sp, 0x208
    L_0000_021D: cmp word [0x3c4], 0
    L_0000_0222: ja short 0x227
    L_0000_0224: jmp near 0x933
    L_0000_0227: mov word [bp - 8], 0
    L_0000_022C: mov word [bp - 6], 0
    L_0000_0231: mov word [bp - 4], 0
    L_0000_0236: mov al, byte [0x4695]
    L_0000_0239: xor ah, ah
    L_0000_023B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_023D: shl di, 1
    L_0000_023F: db 0x8B, 0xF7 ; mov si, di
    L_0000_0241: shl di, 1
    L_0000_0243: db 0x03, 0xFE ; add di, si
    L_0000_0245: mov ax, word [di + 0x44f2]
    L_0000_0249: mov bx, word [di + 0x44f4]
    L_0000_024D: mov dx, word [di + 0x44f6]
    L_0000_0251: mov cx, word [0x447a]
    L_0000_0255: mov si, word [0x447c]
    L_0000_0259: mov di, word [0x447e]
    L_0000_025D: call word 0x1462:0x0998
    L_0000_0262: mov word [0x4498], ax
    L_0000_0265: mov word [0x449a], bx
    L_0000_0269: mov word [0x449c], dx
    L_0000_026D: mov al, byte [0x4695]
    L_0000_0270: xor ah, ah
    L_0000_0272: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0274: cmp byte [di + 0x4fb], 0
    L_0000_0279: jne short 0x27e
    L_0000_027B: jmp near 0x322
    L_0000_027E: mov al, byte [0x4695]
    L_0000_0281: xor ah, ah
    L_0000_0283: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0285: shl di, 1
    L_0000_0287: db 0x8B, 0xF7 ; mov si, di
    L_0000_0289: shl di, 1
    L_0000_028B: db 0x03, 0xFE ; add di, si
    L_0000_028D: mov ax, word [di + 0x4a6]
    L_0000_0291: mov bx, word [di + 0x4a8]
    L_0000_0295: mov dx, word [di + 0x4aa]
    L_0000_0299: xor cx, cx
    L_0000_029B: xor si, si
    L_0000_029D: xor di, di
    L_0000_029F: call word 0x1462:0x09B4
    L_0000_02A4: jbe short 0x322
    L_0000_02A6: mov al, byte [0x4695]
    L_0000_02A9: xor ah, ah
    L_0000_02AB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_02AD: shl di, 1
    L_0000_02AF: db 0x8B, 0xF7 ; mov si, di
    L_0000_02B1: shl di, 1
    L_0000_02B3: db 0x03, 0xFE ; add di, si
    L_0000_02B5: mov ax, word [di + 0x4a6]
    L_0000_02B9: mov bx, word [di + 0x4a8]
    L_0000_02BD: mov dx, word [di + 0x4aa]
    L_0000_02C1: mov word [bp - 8], ax
    L_0000_02C4: mov word [bp - 6], bx
    L_0000_02C7: mov word [bp - 4], dx
    L_0000_02CA: mov al, byte [0x4695]
    L_0000_02CD: xor ah, ah
    L_0000_02CF: mov dx, 0x11
    L_0000_02D2: mul dx
    L_0000_02D4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_02D6: add di, 0x487f
    L_0000_02DA: push ds
    L_0000_02DB: push di
    L_0000_02DC: lea di, [bp - 0x208]
    L_0000_02E0: push ss
    L_0000_02E1: push di
    L_0000_02E2: mov di, 0x189
    L_0000_02E5: push cs
    L_0000_02E6: push di
    L_0000_02E7: call word 0x1462:0x0329
    L_0000_02EC: lea di, [bp - 0x108]
    L_0000_02F0: push ss
    L_0000_02F1: push di
    L_0000_02F2: mov al, byte [0x4695]
    L_0000_02F5: xor ah, ah
    L_0000_02F7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_02F9: shl di, 1
    L_0000_02FB: db 0x8B, 0xF7 ; mov si, di
    L_0000_02FD: shl di, 1
    L_0000_02FF: db 0x03, 0xFE ; add di, si
    L_0000_0301: push word [di + 0x4aa]
    L_0000_0305: push word [di + 0x4a8]
    L_0000_0309: push word [di + 0x4a6]
    L_0000_030D: mov al, 1
    L_0000_030F: push ax
    L_0000_0310: call word 0x0DB6:0x0B1E
    L_0000_0315: call word 0x1462:0x03B6
    L_0000_031A: call word 0x0DB6:0x0909
    L_0000_031F: mov byte [0x1d0f], al
    L_0000_0322: mov al, byte [0x4695]
    L_0000_0325: xor ah, ah
    L_0000_0327: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0329: shl di, 1
    L_0000_032B: db 0x8B, 0xF7 ; mov si, di
    L_0000_032D: shl di, 1
    L_0000_032F: db 0x03, 0xFE ; add di, si
    L_0000_0331: mov ax, word [di + 0x44f2]
    L_0000_0335: mov bx, word [di + 0x44f4]
    L_0000_0339: mov dx, word [di + 0x44f6]
    L_0000_033D: mov word [0x447a], ax
    L_0000_0340: mov word [0x447c], bx
    L_0000_0344: mov word [0x447e], dx
    L_0000_0348: mov ax, word [0x4498]
    L_0000_034B: mov bx, word [0x449a]
    L_0000_034F: mov dx, word [0x449c]
    L_0000_0353: xor cx, cx
    L_0000_0355: xor si, si
    L_0000_0357: xor di, di
    L_0000_0359: call word 0x1462:0x09B4
    L_0000_035E: ja short 0x363
    L_0000_0360: jmp near 0x4a3
    L_0000_0363: mov ax, word [0x4498]
    L_0000_0366: mov bx, word [0x449a]
    L_0000_036A: mov dx, word [0x449c]
    L_0000_036E: mov cx, word [0x449e]
    L_0000_0372: mov si, word [0x44a0]
    L_0000_0376: mov di, word [0x44a2]
    L_0000_037A: call word 0x1462:0x09A4
    L_0000_037F: mov cx, 0x87
    L_0000_0382: xor si, si
    L_0000_0384: mov di, 0x4800
    L_0000_0387: call word 0x1462:0x09AA
    L_0000_038C: mov word [0x44a4], ax
    L_0000_038F: mov word [0x44a6], bx
    L_0000_0393: mov word [0x44a8], dx
    L_0000_0397: mov di, 0x1a3
    L_0000_039A: push cs
    L_0000_039B: push di
    L_0000_039C: lea di, [bp - 0x208]
    L_0000_03A0: push ss
    L_0000_03A1: push di
    L_0000_03A2: mov di, 0x1b7
    L_0000_03A5: push cs
    L_0000_03A6: push di
    L_0000_03A7: call word 0x1462:0x0329
    L_0000_03AC: lea di, [bp - 0x108]
    L_0000_03B0: push ss
    L_0000_03B1: push di
    L_0000_03B2: push word [0x44a8]
    L_0000_03B6: push word [0x44a6]
    L_0000_03BA: push word [0x44a4]
    L_0000_03BE: mov al, 1
    L_0000_03C0: push ax
    L_0000_03C1: call word 0x0DB6:0x0B1E
    L_0000_03C6: call word 0x1462:0x03B6
    L_0000_03CB: call word 0x0DB6:0x0909
    L_0000_03D0: mov byte [0x1d0f], al
    L_0000_03D3: mov ax, word [bp - 8]
    L_0000_03D6: mov bx, word [bp - 6]
    L_0000_03D9: mov dx, word [bp - 4]
    L_0000_03DC: mov cx, word [0x44a4]
    L_0000_03E0: mov si, word [0x44a6]
    L_0000_03E4: mov di, word [0x44a8]
    L_0000_03E8: call word 0x1462:0x0992
    L_0000_03ED: mov word [bp - 8], ax
    L_0000_03F0: mov word [bp - 6], bx
    L_0000_03F3: mov word [bp - 4], dx
    L_0000_03F6: mov al, byte [0x4695]
    L_0000_03F9: xor ah, ah
    L_0000_03FB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_03FD: cmp byte [di + 0x403b], 0
    L_0000_0402: ja short 0x407
    L_0000_0404: jmp near 0x4a3
    L_0000_0407: mov al, byte [0x4695]
    L_0000_040A: xor ah, ah
    L_0000_040C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_040E: mov al, byte [di + 0x403b]
    L_0000_0412: xor ah, ah
    L_0000_0414: xor dx, dx
    L_0000_0416: call word 0x1462:0x09B8
    L_0000_041B: mov cx, word [0x4498]
    L_0000_041F: mov si, word [0x449a]
    L_0000_0423: mov di, word [0x449c]
    L_0000_0427: call word 0x1462:0x09A4
    L_0000_042C: mov cx, 0x87
    L_0000_042F: xor si, si
    L_0000_0431: mov di, 0x4800
    L_0000_0434: call word 0x1462:0x09AA
    L_0000_0439: mov word [0x44a4], ax
    L_0000_043C: mov word [0x44a6], bx
    L_0000_0440: mov word [0x44a8], dx
    L_0000_0444: mov di, 0x1cf
    L_0000_0447: push cs
    L_0000_0448: push di
    L_0000_0449: lea di, [bp - 0x208]
    L_0000_044D: push ss
    L_0000_044E: push di
    L_0000_044F: mov di, 0x1d5
    L_0000_0452: push cs
    L_0000_0453: push di
    L_0000_0454: call word 0x1462:0x0329
    L_0000_0459: lea di, [bp - 0x108]
    L_0000_045D: push ss
    L_0000_045E: push di
    L_0000_045F: push word [0x44a8]
    L_0000_0463: push word [0x44a6]
    L_0000_0467: push word [0x44a4]
    L_0000_046B: mov al, 1
    L_0000_046D: push ax
    L_0000_046E: call word 0x0DB6:0x0B1E
    L_0000_0473: call word 0x1462:0x03B6
    L_0000_0478: call word 0x0DB6:0x0909
    L_0000_047D: mov byte [0x1d0f], al
    L_0000_0480: mov ax, word [bp - 8]
    L_0000_0483: mov bx, word [bp - 6]
    L_0000_0486: mov dx, word [bp - 4]
    L_0000_0489: mov cx, word [0x44a4]
    L_0000_048D: mov si, word [0x44a6]
    L_0000_0491: mov di, word [0x44a8]
    L_0000_0495: call word 0x1462:0x0992
    L_0000_049A: mov word [bp - 8], ax
    L_0000_049D: mov word [bp - 6], bx
    L_0000_04A0: mov word [bp - 4], dx
    L_0000_04A3: mov al, byte [0x4695]
    L_0000_04A6: xor ah, ah
    L_0000_04A8: db 0x8B, 0xF8 ; mov di, ax
    L_0000_04AA: shl di, 1
    L_0000_04AC: db 0x8B, 0xF7 ; mov si, di
    L_0000_04AE: shl di, 1
    L_0000_04B0: db 0x03, 0xFE ; add di, si
    L_0000_04B2: mov ax, word [di + 0x452e]
    L_0000_04B6: mov bx, word [di + 0x4530]
    L_0000_04BA: mov dx, word [di + 0x4532]
    L_0000_04BE: mov cx, word [0x44b6]
    L_0000_04C2: mov si, word [0x44b8]
    L_0000_04C6: mov di, word [0x44ba]
    L_0000_04CA: call word 0x1462:0x0998
    L_0000_04CF: push dx
    L_0000_04D0: push bx
    L_0000_04D1: push ax
    L_0000_04D2: mov al, byte [0x4695]
    L_0000_04D5: xor ah, ah
    L_0000_04D7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_04D9: shl di, 1
    L_0000_04DB: db 0x8B, 0xF7 ; mov si, di
    L_0000_04DD: shl di, 1
    L_0000_04DF: db 0x03, 0xFE ; add di, si
    L_0000_04E1: pop ax
    L_0000_04E2: pop bx
    L_0000_04E3: pop dx
    L_0000_04E4: mov word [di + 0x452e], ax
    L_0000_04E8: mov word [di + 0x4530], bx
    L_0000_04EC: mov word [di + 0x4532], dx
    L_0000_04F0: mov al, byte [0x4695]
    L_0000_04F3: xor ah, ah
    L_0000_04F5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_04F7: shl di, 1
    L_0000_04F9: db 0x8B, 0xF7 ; mov si, di
    L_0000_04FB: shl di, 1
    L_0000_04FD: db 0x03, 0xFE ; add di, si
    L_0000_04FF: mov ax, word [di + 0x452e]
    L_0000_0503: mov bx, word [di + 0x4530]
    L_0000_0507: mov dx, word [di + 0x4532]
    L_0000_050B: xor cx, cx
    L_0000_050D: xor si, si
    L_0000_050F: xor di, di
    L_0000_0511: call word 0x1462:0x09B4
    L_0000_0516: jae short 0x539
    L_0000_0518: mov al, byte [0x4695]
    L_0000_051B: xor ah, ah
    L_0000_051D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_051F: shl di, 1
    L_0000_0521: db 0x8B, 0xF7 ; mov si, di
    L_0000_0523: shl di, 1
    L_0000_0525: db 0x03, 0xFE ; add di, si
    L_0000_0527: mov word [di + 0x452e], 0
    L_0000_052D: mov word [di + 0x4530], 0
    L_0000_0533: mov word [di + 0x4532], 0
    L_0000_0539: mov ax, word [0x3a6]
    L_0000_053C: db 0x3D, 0x01, 0x00 ; cmp ax, 1
    L_0000_053F: je short 0x550
    L_0000_0541: db 0x3D, 0x02, 0x00 ; cmp ax, 2
    L_0000_0544: je short 0x550
    L_0000_0546: db 0x3D, 0x0B, 0x00 ; cmp ax, 0xb
    L_0000_0549: je short 0x550
    L_0000_054B: db 0x3D, 0x0C, 0x00 ; cmp ax, 0xc
    L_0000_054E: jne short 0x5c7
    L_0000_0550: mov al, byte [0x4695]
    L_0000_0553: xor ah, ah
    L_0000_0555: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0557: shl di, 1
    L_0000_0559: db 0x8B, 0xF7 ; mov si, di
    L_0000_055B: shl di, 1
    L_0000_055D: db 0x03, 0xFE ; add di, si
    L_0000_055F: mov ax, word [di + 0x44d4]
    L_0000_0563: mov bx, word [di + 0x44d6]
    L_0000_0567: mov dx, word [di + 0x44d8]
    L_0000_056B: mov cx, 0x82
    L_0000_056E: xor si, si
    L_0000_0570: xor di, di
    L_0000_0572: call word 0x1462:0x09AA
    L_0000_0577: push dx
    L_0000_0578: push bx
    L_0000_0579: push ax
    L_0000_057A: call word 0x1462:0x0E65
    L_0000_057F: pop cx
    L_0000_0580: pop si
    L_0000_0581: pop di
    L_0000_0582: call word 0x1462:0x09A4
    L_0000_0587: push dx
    L_0000_0588: push bx
    L_0000_0589: push ax
    L_0000_058A: mov al, byte [0x4695]
    L_0000_058D: xor ah, ah
    L_0000_058F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0591: shl di, 1
    L_0000_0593: db 0x8B, 0xF7 ; mov si, di
    L_0000_0595: shl di, 1
    L_0000_0597: db 0x03, 0xFE ; add di, si
    L_0000_0599: mov ax, word [di + 0x44d4]
    L_0000_059D: mov bx, word [di + 0x44d6]
    L_0000_05A1: mov dx, word [di + 0x44d8]
    L_0000_05A5: mov cx, 0x82
    L_0000_05A8: xor si, si
    L_0000_05AA: xor di, di
    L_0000_05AC: call word 0x1462:0x09AA
    L_0000_05B1: pop cx
    L_0000_05B2: pop si
    L_0000_05B3: pop di
    L_0000_05B4: call word 0x1462:0x0992
    L_0000_05B9: mov word [0x44b6], ax
    L_0000_05BC: mov word [0x44b8], bx
    L_0000_05C0: mov word [0x44ba], dx
    L_0000_05C4: jmp near 0x6bd
    L_0000_05C7: db 0x3D, 0x03, 0x00 ; cmp ax, 3
    L_0000_05CA: je short 0x5d1
    L_0000_05CC: db 0x3D, 0x0A, 0x00 ; cmp ax, 0xa
    L_0000_05CF: jne short 0x649
    L_0000_05D1: mov al, byte [0x4695]
    L_0000_05D4: xor ah, ah
    L_0000_05D6: db 0x8B, 0xF8 ; mov di, ax
    L_0000_05D8: shl di, 1
    L_0000_05DA: db 0x8B, 0xF7 ; mov si, di
    L_0000_05DC: shl di, 1
    L_0000_05DE: db 0x03, 0xFE ; add di, si
    L_0000_05E0: mov ax, word [di + 0x44d4]
    L_0000_05E4: mov bx, word [di + 0x44d6]
    L_0000_05E8: mov dx, word [di + 0x44d8]
    L_0000_05EC: mov cx, 0x82
    L_0000_05EF: xor si, si
    L_0000_05F1: mov di, 0x4000
    L_0000_05F4: call word 0x1462:0x09AA
    L_0000_05F9: push dx
    L_0000_05FA: push bx
    L_0000_05FB: push ax
    L_0000_05FC: call word 0x1462:0x0E65
    L_0000_0601: pop cx
    L_0000_0602: pop si
    L_0000_0603: pop di
    L_0000_0604: call word 0x1462:0x09A4
    L_0000_0609: push dx
    L_0000_060A: push bx
    L_0000_060B: push ax
    L_0000_060C: mov al, byte [0x4695]
    L_0000_060F: xor ah, ah
    L_0000_0611: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0613: shl di, 1
    L_0000_0615: db 0x8B, 0xF7 ; mov si, di
    L_0000_0617: shl di, 1
    L_0000_0619: db 0x03, 0xFE ; add di, si
    L_0000_061B: mov ax, word [di + 0x44d4]
    L_0000_061F: mov bx, word [di + 0x44d6]
    L_0000_0623: mov dx, word [di + 0x44d8]
    L_0000_0627: mov cx, 0x82
    L_0000_062A: xor si, si
    L_0000_062C: mov di, 0x4000
    L_0000_062F: call word 0x1462:0x09AA
    L_0000_0634: pop cx
    L_0000_0635: pop si
    L_0000_0636: pop di
    L_0000_0637: call word 0x1462:0x0992
    L_0000_063C: mov word [0x44b6], ax
    L_0000_063F: mov word [0x44b8], bx
    L_0000_0643: mov word [0x44ba], dx
    L_0000_0647: jmp short 0x6bd
    L_0000_0649: mov al, byte [0x4695]
    L_0000_064C: xor ah, ah
    L_0000_064E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0650: shl di, 1
    L_0000_0652: db 0x8B, 0xF7 ; mov si, di
    L_0000_0654: shl di, 1
    L_0000_0656: db 0x03, 0xFE ; add di, si
    L_0000_0658: mov ax, word [di + 0x44d4]
    L_0000_065C: mov bx, word [di + 0x44d6]
    L_0000_0660: mov dx, word [di + 0x44d8]
    L_0000_0664: mov cx, 0x83
    L_0000_0667: xor si, si
    L_0000_0669: xor di, di
    L_0000_066B: call word 0x1462:0x09AA
    L_0000_0670: push dx
    L_0000_0671: push bx
    L_0000_0672: push ax
    L_0000_0673: call word 0x1462:0x0E65
    L_0000_0678: pop cx
    L_0000_0679: pop si
    L_0000_067A: pop di
    L_0000_067B: call word 0x1462:0x09A4
    L_0000_0680: push dx
    L_0000_0681: push bx
    L_0000_0682: push ax
    L_0000_0683: mov al, byte [0x4695]
    L_0000_0686: xor ah, ah
    L_0000_0688: db 0x8B, 0xF8 ; mov di, ax
    L_0000_068A: shl di, 1
    L_0000_068C: db 0x8B, 0xF7 ; mov si, di
    L_0000_068E: shl di, 1
    L_0000_0690: db 0x03, 0xFE ; add di, si
    L_0000_0692: mov ax, word [di + 0x44d4]
    L_0000_0696: mov bx, word [di + 0x44d6]
    L_0000_069A: mov dx, word [di + 0x44d8]
    L_0000_069E: mov cx, 0x83
    L_0000_06A1: xor si, si
    L_0000_06A3: xor di, di
    L_0000_06A5: call word 0x1462:0x09AA
    L_0000_06AA: pop cx
    L_0000_06AB: pop si
    L_0000_06AC: pop di
    L_0000_06AD: call word 0x1462:0x0992
    L_0000_06B2: mov word [0x44b6], ax
    L_0000_06B5: mov word [0x44b8], bx
    L_0000_06B9: mov word [0x44ba], dx
    L_0000_06BD: mov ax, word [0x3a6]
    L_0000_06C0: xor dx, dx
    L_0000_06C2: mov cx, 3
    L_0000_06C5: div cx
    L_0000_06C7: xchg dx, ax
    L_0000_06C8: or ax, ax
    L_0000_06CA: je short 0x6cf
    L_0000_06CC: jmp near 0x7ab
    L_0000_06CF: mov ax, word [0x44c8]
    L_0000_06D2: mov bx, word [0x44ca]
    L_0000_06D6: mov dx, word [0x44cc]
    L_0000_06DA: xor cx, cx
    L_0000_06DC: xor si, si
    L_0000_06DE: xor di, di
    L_0000_06E0: call word 0x1462:0x09B4
    L_0000_06E5: ja short 0x6ea
    L_0000_06E7: jmp near 0x7ab
    L_0000_06EA: mov ax, word [0x44c8]
    L_0000_06ED: mov bx, word [0x44ca]
    L_0000_06F1: mov dx, word [0x44cc]
    L_0000_06F5: mov cx, word [0x4480]
    L_0000_06F9: mov si, word [0x4482]
    L_0000_06FD: mov di, word [0x4484]
    L_0000_0701: call word 0x1462:0x09A4
    L_0000_0706: mov cx, word [bp - 8]
    L_0000_0709: mov si, word [bp - 6]
    L_0000_070C: mov di, word [bp - 4]
    L_0000_070F: call word 0x1462:0x0992
    L_0000_0714: mov word [bp - 8], ax
    L_0000_0717: mov word [bp - 6], bx
    L_0000_071A: mov word [bp - 4], dx
    L_0000_071D: mov ax, 0xf
    L_0000_0720: push ax
    L_0000_0721: call word 0x1462:0x0E4F
    L_0000_0726: db 0x05, 0x07, 0x00 ; add ax, 7
    L_0000_0729: xor dx, dx
    L_0000_072B: call word 0x1462:0x09B8
    L_0000_0730: mov cx, 0x87
    L_0000_0733: xor si, si
    L_0000_0735: mov di, 0x4800
    L_0000_0738: call word 0x1462:0x09AA
    L_0000_073D: mov word [0x4480], ax
    L_0000_0740: mov word [0x4482], bx
    L_0000_0744: mov word [0x4484], dx
    L_0000_0748: mov ax, word [0x4480]
    L_0000_074B: mov bx, word [0x4482]
    L_0000_074F: mov dx, word [0x4484]
    L_0000_0753: mov cx, word [0x44c8]
    L_0000_0757: mov si, word [0x44ca]
    L_0000_075B: mov di, word [0x44cc]
    L_0000_075F: call word 0x1462:0x09A4
    L_0000_0764: mov word [0x448c], ax
    L_0000_0767: mov word [0x448e], bx
    L_0000_076B: mov word [0x4490], dx
    L_0000_076F: mov di, 0x1dd
    L_0000_0772: push cs
    L_0000_0773: push di
    L_0000_0774: lea di, [bp - 0x208]
    L_0000_0778: push ss
    L_0000_0779: push di
    L_0000_077A: mov di, 0x1e9
    L_0000_077D: push cs
    L_0000_077E: push di
    L_0000_077F: call word 0x1462:0x0329
    L_0000_0784: lea di, [bp - 0x108]
    L_0000_0788: push ss
    L_0000_0789: push di
    L_0000_078A: push word [0x4490]
    L_0000_078E: push word [0x448e]
    L_0000_0792: push word [0x448c]
    L_0000_0796: mov al, 1
    L_0000_0798: push ax
    L_0000_0799: call word 0x0DB6:0x0B1E
    L_0000_079E: call word 0x1462:0x03B6
    L_0000_07A3: call word 0x0DB6:0x0909
    L_0000_07A8: mov byte [0x1d0f], al
    L_0000_07AB: mov ax, word [0x3a6]
    L_0000_07AE: xor dx, dx
    L_0000_07B0: mov cx, 4
    L_0000_07B3: div cx
    L_0000_07B5: xchg dx, ax
    L_0000_07B6: or ax, ax
    L_0000_07B8: je short 0x7bd
    L_0000_07BA: jmp near 0x8e9
    L_0000_07BD: mov al, byte [0x4695]
    L_0000_07C0: xor ah, ah
    L_0000_07C2: db 0x8B, 0xF8 ; mov di, ax
    L_0000_07C4: shl di, 1
    L_0000_07C6: db 0x8B, 0xF7 ; mov si, di
    L_0000_07C8: shl di, 1
    L_0000_07CA: db 0x03, 0xFE ; add di, si
    L_0000_07CC: mov ax, word [di + 0x4510]
    L_0000_07D0: mov bx, word [di + 0x4512]
    L_0000_07D4: mov dx, word [di + 0x4514]
    L_0000_07D8: xor cx, cx
    L_0000_07DA: xor si, si
    L_0000_07DC: xor di, di
    L_0000_07DE: call word 0x1462:0x09B4
    L_0000_07E3: ja short 0x7e8
    L_0000_07E5: jmp near 0x8e9
    L_0000_07E8: mov al, byte [0x4695]
    L_0000_07EB: xor ah, ah
    L_0000_07ED: db 0x8B, 0xF8 ; mov di, ax
    L_0000_07EF: shl di, 1
    L_0000_07F1: db 0x8B, 0xF7 ; mov si, di
    L_0000_07F3: shl di, 1
    L_0000_07F5: db 0x03, 0xFE ; add di, si
    L_0000_07F7: mov ax, word [di + 0x4510]
    L_0000_07FB: mov bx, word [di + 0x4512]
    L_0000_07FF: mov dx, word [di + 0x4514]
    L_0000_0803: mov cx, word [0x44ce]
    L_0000_0807: mov si, word [0x44d0]
    L_0000_080B: mov di, word [0x44d2]
    L_0000_080F: call word 0x1462:0x09A4
    L_0000_0814: mov cx, word [0x4486]
    L_0000_0818: mov si, word [0x4488]
    L_0000_081C: mov di, word [0x448a]
    L_0000_0820: call word 0x1462:0x09A4
    L_0000_0825: mov cx, word [bp - 8]
    L_0000_0828: mov si, word [bp - 6]
    L_0000_082B: mov di, word [bp - 4]
    L_0000_082E: call word 0x1462:0x0992
    L_0000_0833: mov word [bp - 8], ax
    L_0000_0836: mov word [bp - 6], bx
    L_0000_0839: mov word [bp - 4], dx
    L_0000_083C: mov ax, 7
    L_0000_083F: push ax
    L_0000_0840: call word 0x1462:0x0E4F
    L_0000_0845: inc ax
    L_0000_0846: xor dx, dx
    L_0000_0848: call word 0x1462:0x09B8
    L_0000_084D: mov cx, 0x87
    L_0000_0850: xor si, si
    L_0000_0852: mov di, 0x4800
    L_0000_0855: call word 0x1462:0x09AA
    L_0000_085A: mov word [0x4486], ax
    L_0000_085D: mov word [0x4488], bx
    L_0000_0861: mov word [0x448a], dx
    L_0000_0865: mov al, byte [0x4695]
    L_0000_0868: xor ah, ah
    L_0000_086A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_086C: shl di, 1
    L_0000_086E: db 0x8B, 0xF7 ; mov si, di
    L_0000_0870: shl di, 1
    L_0000_0872: db 0x03, 0xFE ; add di, si
    L_0000_0874: mov ax, word [di + 0x4510]
    L_0000_0878: mov bx, word [di + 0x4512]
    L_0000_087C: mov dx, word [di + 0x4514]
    L_0000_0880: mov cx, word [0x4486]
    L_0000_0884: mov si, word [0x4488]
    L_0000_0888: mov di, word [0x448a]
    L_0000_088C: call word 0x1462:0x09A4
    L_0000_0891: mov cx, word [0x44ce]
    L_0000_0895: mov si, word [0x44d0]
    L_0000_0899: mov di, word [0x44d2]
    L_0000_089D: call word 0x1462:0x09A4
    L_0000_08A2: mov word [0x448c], ax
    L_0000_08A5: mov word [0x448e], bx
    L_0000_08A9: mov word [0x4490], dx
    L_0000_08AD: mov di, 0x1f4
    L_0000_08B0: push cs
    L_0000_08B1: push di
    L_0000_08B2: lea di, [bp - 0x208]
    L_0000_08B6: push ss
    L_0000_08B7: push di
    L_0000_08B8: mov di, 0x1e9
    L_0000_08BB: push cs
    L_0000_08BC: push di
    L_0000_08BD: call word 0x1462:0x0329
    L_0000_08C2: lea di, [bp - 0x108]
    L_0000_08C6: push ss
    L_0000_08C7: push di
    L_0000_08C8: push word [0x4490]
    L_0000_08CC: push word [0x448e]
    L_0000_08D0: push word [0x448c]
    L_0000_08D4: mov al, 1
    L_0000_08D6: push ax
    L_0000_08D7: call word 0x0DB6:0x0B1E
    L_0000_08DC: call word 0x1462:0x03B6
    L_0000_08E1: call word 0x0DB6:0x0909
    L_0000_08E6: mov byte [0x1d0f], al
    L_0000_08E9: mov al, byte [0x4695]
    L_0000_08EC: xor ah, ah
    L_0000_08EE: db 0x8B, 0xF8 ; mov di, ax
    L_0000_08F0: shl di, 1
    L_0000_08F2: db 0x8B, 0xF7 ; mov si, di
    L_0000_08F4: shl di, 1
    L_0000_08F6: db 0x03, 0xFE ; add di, si
    L_0000_08F8: mov ax, word [di + 0x44f2]
    L_0000_08FC: mov bx, word [di + 0x44f4]
    L_0000_0900: mov dx, word [di + 0x44f6]
    L_0000_0904: mov cx, word [bp - 8]
    L_0000_0907: mov si, word [bp - 6]
    L_0000_090A: mov di, word [bp - 4]
    L_0000_090D: call word 0x1462:0x0998
    L_0000_0912: push dx
    L_0000_0913: push bx
    L_0000_0914: push ax
    L_0000_0915: mov al, byte [0x4695]
    L_0000_0918: xor ah, ah
    L_0000_091A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_091C: shl di, 1
    L_0000_091E: db 0x8B, 0xF7 ; mov si, di
    L_0000_0920: shl di, 1
    L_0000_0922: db 0x03, 0xFE ; add di, si
    L_0000_0924: pop ax
    L_0000_0925: pop bx
    L_0000_0926: pop dx
    L_0000_0927: mov word [di + 0x44f2], ax
    L_0000_092B: mov word [di + 0x44f4], bx
    L_0000_092F: mov word [di + 0x44f6], dx
    L_0000_0933: mov word [0x3a4], 1
    L_0000_0939: mov byte [0x469b], 0
    L_0000_093E: inc word [0x3a6]
    L_0000_0942: mov al, byte [0x3a3]
    L_0000_0945: xor ah, ah
    L_0000_0947: mov cx, 0xc
    L_0000_094A: imul cx
    L_0000_094C: add ax, word [0x3a6]
    L_0000_0950: mov word [0x3c4], ax
    L_0000_0953: cmp byte [0x1d0e], 0
    L_0000_0958: jbe short 0x968
    L_0000_095A: mov al, byte [0x1d0e]
    L_0000_095D: xor ah, ah
    L_0000_095F: db 0x99 ; cdq
    L_0000_0960: mov cx, 2
    L_0000_0963: idiv cx
    L_0000_0965: mov byte [0x1d0e], al
    L_0000_0968: cmp word [0x3a6], 0xd
    L_0000_096D: je short 0x972
    L_0000_096F: jmp near 0xb4c
    L_0000_0972: call word 0x0AB6:0x191C
    L_0000_0977: cmp byte [0x3a3], 0
    L_0000_097C: ja short 0x981
    L_0000_097E: jmp near 0xa6f
    L_0000_0981: call word 0x0DB6:0x19E6
    L_0000_0986: mov word [0x4556], ax
    L_0000_0989: mov word [0x4558], dx
    L_0000_098D: mov al, byte [0x4695]
    L_0000_0990: xor ah, ah
    L_0000_0992: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0994: shl di, 1
    L_0000_0996: shl di, 1
    L_0000_0998: les ax, [di + 0x4c6]
    L_0000_099C: mov dx, es
    L_0000_099E: add ax, word [0x4556]
    L_0000_09A2: adc dx, word [0x4558]
    L_0000_09A6: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_09A8: db 0x8B, 0xDA ; mov bx, dx
    L_0000_09AA: mov al, byte [0x4695]
    L_0000_09AD: xor ah, ah
    L_0000_09AF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_09B1: shl di, 1
    L_0000_09B3: shl di, 1
    L_0000_09B5: mov word [di + 0x4c6], cx
    L_0000_09B9: mov word [di + 0x4c8], bx
    L_0000_09BD: call word 0x0DB6:0x1EF8
    L_0000_09C2: mov al, byte [0x3a3]
    L_0000_09C5: xor ah, ah
    L_0000_09C7: dec ax
    L_0000_09C8: push ax
    L_0000_09C9: call word 0x0DB6:0x40CB
    L_0000_09CE: mov di, 0x3ce0
    L_0000_09D1: push ds
    L_0000_09D2: push di
    L_0000_09D3: lea di, [bp - 0x208]
    L_0000_09D7: push ss
    L_0000_09D8: push di
    L_0000_09D9: mov di, 0x202
    L_0000_09DC: push cs
    L_0000_09DD: push di
    L_0000_09DE: call word 0x1462:0x0329
    L_0000_09E3: lea di, [bp - 0x108]
    L_0000_09E7: push ss
    L_0000_09E8: push di
    L_0000_09E9: mov al, byte [0x3a3]
    L_0000_09EC: xor ah, ah
    L_0000_09EE: dec ax
    L_0000_09EF: push ax
    L_0000_09F0: call word 0x0DB6:0x167B
    L_0000_09F5: call word 0x1462:0x03B6
    L_0000_09FA: mov di, 0x209
    L_0000_09FD: push cs
    L_0000_09FE: push di
    L_0000_09FF: call word 0x1462:0x03B6
    L_0000_0A04: call word 0x1462:0x19FC
    L_0000_0A09: mov di, 0x3ce0
    L_0000_0A0C: push ds
    L_0000_0A0D: push di
    L_0000_0A0E: mov ax, 0x2c
    L_0000_0A11: push ax
    L_0000_0A12: call word 0x1462:0x1A33
    L_0000_0A17: call word 0x1462:0x020E
    L_0000_0A1C: mov byte [bp - 1], 1
    L_0000_0A20: jmp short 0xa25
    L_0000_0A22: inc byte [bp - 1]
    L_0000_0A25: mov di, 0x3ce0
    L_0000_0A28: push ds
    L_0000_0A29: push di
    L_0000_0A2A: mov al, byte [bp - 1]
    L_0000_0A2D: xor ah, ah
    L_0000_0A2F: mov dx, 0x2c
    L_0000_0A32: mul dx
    L_0000_0A34: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0A36: add di, 0x3d34
    L_0000_0A3A: push ds
    L_0000_0A3B: push di
    L_0000_0A3C: call word 0x1462:0x1AE6
    L_0000_0A41: add sp, 4
    L_0000_0A44: call word 0x1462:0x020E
    L_0000_0A49: cmp byte [bp - 1], 0xf
    L_0000_0A4D: jne short 0xa22
    L_0000_0A4F: mov di, 0x3ce0
    L_0000_0A52: push ds
    L_0000_0A53: push di
    L_0000_0A54: call word 0x1462:0x1AAB
    L_0000_0A59: call word 0x1462:0x020E
    L_0000_0A5E: mov al, 2
    L_0000_0A60: push ax
    L_0000_0A61: mov al, 3
    L_0000_0A63: push ax
    L_0000_0A64: mov al, 0x4f
    L_0000_0A66: push ax
    L_0000_0A67: mov al, 0x17
    L_0000_0A69: push ax
    L_0000_0A6A: call word 0x1400:0x0182
    L_0000_0A6F: mov di, 0x1d10
    L_0000_0A72: push ds
    L_0000_0A73: push di
    L_0000_0A74: mov di, 0x1d12
    L_0000_0A77: push ds
    L_0000_0A78: push di
    L_0000_0A79: mov di, 0x1d16
    L_0000_0A7C: push ds
    L_0000_0A7D: push di
    L_0000_0A7E: mov di, 0x1d18
    L_0000_0A81: push ds
    L_0000_0A82: push di
    L_0000_0A83: call word 0x13F2:0x00A2
    L_0000_0A88: mov ax, word [0x1d10]
    L_0000_0A8B: xor dx, dx
    L_0000_0A8D: mov word [0x4552], ax
    L_0000_0A90: mov word [0x4554], dx
    L_0000_0A94: les ax, [0x4552]
    L_0000_0A98: mov dx, es
    L_0000_0A9A: mov cx, 0xe10
    L_0000_0A9D: xor bx, bx
    L_0000_0A9F: call word 0x1462:0x0279
    L_0000_0AA4: push dx
    L_0000_0AA5: push ax
    L_0000_0AA6: mov ax, word [0x1d12]
    L_0000_0AA9: mov cx, 0x3c
    L_0000_0AAC: mul cx
    L_0000_0AAE: add ax, word [0x1d16]
    L_0000_0AB2: xor dx, dx
    L_0000_0AB4: pop cx
    L_0000_0AB5: pop bx
    L_0000_0AB6: db 0x03, 0xC1 ; add ax, cx
    L_0000_0AB8: db 0x13, 0xD3 ; adc dx, bx
    L_0000_0ABA: mov word [0x4552], ax
    L_0000_0ABD: mov word [0x4554], dx
    L_0000_0AC1: mov word [0x3a6], 1
    L_0000_0AC7: call word 0x0DB6:0x148B
    L_0000_0ACC: mov byte [0x469f], 0
    L_0000_0AD1: cmp word [0x3a8], 0x7d0
    L_0000_0AD7: jbe short 0xae8
    L_0000_0AD9: mov ax, word [0x3a8]
    L_0000_0ADC: xor dx, dx
    L_0000_0ADE: mov cx, 5
    L_0000_0AE1: div cx
    L_0000_0AE3: xchg dx, ax
    L_0000_0AE4: or ax, ax
    L_0000_0AE6: je short 0xaec
    L_0000_0AE8: mov al, 0
    L_0000_0AEA: jmp short 0xaee
    L_0000_0AEC: mov al, 1
    L_0000_0AEE: mov byte [0x46a0], al
    L_0000_0AF1: cmp byte [0x3b1], 0
    L_0000_0AF6: je short 0xafc
    L_0000_0AF8: inc word [0x3a8]
    L_0000_0AFC: mov byte [0x3b1], 0
    L_0000_0B01: mov ax, word [0x3a8]
    L_0000_0B04: sub ax, 0x7cf
    L_0000_0B07: mov byte [0x3a3], al
    L_0000_0B0A: mov al, byte [0x3a3]
    L_0000_0B0D: xor ah, ah
    L_0000_0B0F: dec ax
    L_0000_0B10: push ax
    L_0000_0B11: call word 0x0DB6:0x1783
    L_0000_0B16: cmp byte [0x469e], 0
    L_0000_0B1B: je short 0xb4c
    L_0000_0B1D: mov byte [bp - 1], 1
    L_0000_0B21: jmp short 0xb26
    L_0000_0B23: inc byte [bp - 1]
    L_0000_0B26: mov al, byte [bp - 1]
    L_0000_0B29: xor ah, ah
    L_0000_0B2B: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_0B2D: mov ax, 0xd
    L_0000_0B30: db 0x2B, 0xC2 ; sub ax, dx
    L_0000_0B32: mov cx, 0x64
    L_0000_0B35: imul cx
    L_0000_0B37: push ax
    L_0000_0B38: call word 0x1400:0x02C6
    L_0000_0B3D: mov ax, 0x64
    L_0000_0B40: push ax
    L_0000_0B41: call word 0x1400:0x029E
    L_0000_0B46: cmp byte [bp - 1], 0xb
    L_0000_0B4A: jne short 0xb23
    L_0000_0B4C: mov al, byte [0x4695]
    L_0000_0B4F: xor ah, ah
    L_0000_0B51: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0B53: shl di, 1
    L_0000_0B55: db 0x8B, 0xF7 ; mov si, di
    L_0000_0B57: shl di, 1
    L_0000_0B59: db 0x03, 0xFE ; add di, si
    L_0000_0B5B: mov word [di + 0x4018], 0
    L_0000_0B61: mov word [di + 0x401a], 0
    L_0000_0B67: mov word [di + 0x401c], 0
    L_0000_0B6D: mov al, byte [0x4695]
    L_0000_0B70: xor ah, ah
    L_0000_0B72: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0B74: shl di, 1
    L_0000_0B76: db 0x8B, 0xF7 ; mov si, di
    L_0000_0B78: shl di, 1
    L_0000_0B7A: db 0x03, 0xFE ; add di, si
    L_0000_0B7C: mov word [di + 0x3ffa], 0
    L_0000_0B82: mov word [di + 0x3ffc], 0
    L_0000_0B88: mov word [di + 0x3ffe], 0
    L_0000_0B8E: mov byte [0x468e], 1
    L_0000_0B93: jmp short 0xb99
    L_0000_0B95: inc byte [0x468e]
    L_0000_0B99: mov al, byte [0x4695]
    L_0000_0B9C: xor ah, ah
    L_0000_0B9E: shl ax, 1
    L_0000_0BA0: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0BA2: shl ax, 1
    L_0000_0BA4: db 0x03, 0xC6 ; add ax, si
    L_0000_0BA6: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0BA8: mov al, byte [0x468e]
    L_0000_0BAB: xor ah, ah
    L_0000_0BAD: mov dx, 0x1e
    L_0000_0BB0: mul dx
    L_0000_0BB2: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0BB4: db 0x03, 0xF9 ; add di, cx
    L_0000_0BB6: mov ax, word [di + 0x4186]
    L_0000_0BBA: mov bx, word [di + 0x4188]
    L_0000_0BBE: mov dx, word [di + 0x418a]
    L_0000_0BC2: xor cx, cx
    L_0000_0BC4: xor si, si
    L_0000_0BC6: xor di, di
    L_0000_0BC8: call word 0x1462:0x09B4
    L_0000_0BCD: ja short 0xbd2
    L_0000_0BCF: jmp near 0xd08
    L_0000_0BD2: mov al, byte [0x4695]
    L_0000_0BD5: xor ah, ah
    L_0000_0BD7: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0BD9: mov al, byte [0x468e]
    L_0000_0BDC: xor ah, ah
    L_0000_0BDE: mov dx, 5
    L_0000_0BE1: mul dx
    L_0000_0BE3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0BE5: db 0x03, 0xF9 ; add di, cx
    L_0000_0BE7: mov al, byte [di + 0x430c]
    L_0000_0BEB: xor ah, ah
    L_0000_0BED: xor dx, dx
    L_0000_0BEF: call word 0x1462:0x09B8
    L_0000_0BF4: push dx
    L_0000_0BF5: push bx
    L_0000_0BF6: push ax
    L_0000_0BF7: mov al, byte [0x4695]
    L_0000_0BFA: xor ah, ah
    L_0000_0BFC: shl ax, 1
    L_0000_0BFE: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0C00: shl ax, 1
    L_0000_0C02: db 0x03, 0xC6 ; add ax, si
    L_0000_0C04: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0C06: mov al, byte [0x468e]
    L_0000_0C09: xor ah, ah
    L_0000_0C0B: mov dx, 0x1e
    L_0000_0C0E: mul dx
    L_0000_0C10: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0C12: db 0x03, 0xF9 ; add di, cx
    L_0000_0C14: mov ax, word [di + 0x4186]
    L_0000_0C18: mov bx, word [di + 0x4188]
    L_0000_0C1C: mov dx, word [di + 0x418a]
    L_0000_0C20: pop cx
    L_0000_0C21: pop si
    L_0000_0C22: pop di
    L_0000_0C23: call word 0x1462:0x09A4
    L_0000_0C28: mov cx, 0x87
    L_0000_0C2B: xor si, si
    L_0000_0C2D: mov di, 0x4800
    L_0000_0C30: call word 0x1462:0x09AA
    L_0000_0C35: push dx
    L_0000_0C36: push bx
    L_0000_0C37: push ax
    L_0000_0C38: mov al, byte [0x4695]
    L_0000_0C3B: xor ah, ah
    L_0000_0C3D: shl ax, 1
    L_0000_0C3F: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0C41: shl ax, 1
    L_0000_0C43: db 0x03, 0xC6 ; add ax, si
    L_0000_0C45: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0C47: mov al, byte [0x468e]
    L_0000_0C4A: xor ah, ah
    L_0000_0C4C: mov dx, 0x1e
    L_0000_0C4F: mul dx
    L_0000_0C51: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0C53: db 0x03, 0xF9 ; add di, cx
    L_0000_0C55: mov ax, word [di + 0x4186]
    L_0000_0C59: mov bx, word [di + 0x4188]
    L_0000_0C5D: mov dx, word [di + 0x418a]
    L_0000_0C61: pop cx
    L_0000_0C62: pop si
    L_0000_0C63: pop di
    L_0000_0C64: call word 0x1462:0x0992
    L_0000_0C69: push dx
    L_0000_0C6A: push bx
    L_0000_0C6B: push ax
    L_0000_0C6C: mov al, byte [0x4695]
    L_0000_0C6F: xor ah, ah
    L_0000_0C71: shl ax, 1
    L_0000_0C73: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0C75: shl ax, 1
    L_0000_0C77: db 0x03, 0xC6 ; add ax, si
    L_0000_0C79: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0C7B: mov al, byte [0x468e]
    L_0000_0C7E: xor ah, ah
    L_0000_0C80: mov dx, 0x1e
    L_0000_0C83: mul dx
    L_0000_0C85: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0C87: db 0x03, 0xF9 ; add di, cx
    L_0000_0C89: pop ax
    L_0000_0C8A: pop bx
    L_0000_0C8B: pop dx
    L_0000_0C8C: mov word [di + 0x4186], ax
    L_0000_0C90: mov word [di + 0x4188], bx
    L_0000_0C94: mov word [di + 0x418a], dx
    L_0000_0C98: mov al, byte [0x4695]
    L_0000_0C9B: xor ah, ah
    L_0000_0C9D: shl ax, 1
    L_0000_0C9F: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0CA1: shl ax, 1
    L_0000_0CA3: db 0x03, 0xC6 ; add ax, si
    L_0000_0CA5: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0CA7: mov al, byte [0x468e]
    L_0000_0CAA: xor ah, ah
    L_0000_0CAC: mov dx, 0x1e
    L_0000_0CAF: mul dx
    L_0000_0CB1: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0CB3: db 0x03, 0xF9 ; add di, cx
    L_0000_0CB5: mov ax, word [di + 0x4186]
    L_0000_0CB9: mov bx, word [di + 0x4188]
    L_0000_0CBD: mov dx, word [di + 0x418a]
    L_0000_0CC1: push dx
    L_0000_0CC2: push bx
    L_0000_0CC3: push ax
    L_0000_0CC4: mov al, byte [0x4695]
    L_0000_0CC7: xor ah, ah
    L_0000_0CC9: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0CCB: shl di, 1
    L_0000_0CCD: db 0x8B, 0xF7 ; mov si, di
    L_0000_0CCF: shl di, 1
    L_0000_0CD1: db 0x03, 0xFE ; add di, si
    L_0000_0CD3: mov ax, word [di + 0x4018]
    L_0000_0CD7: mov bx, word [di + 0x401a]
    L_0000_0CDB: mov dx, word [di + 0x401c]
    L_0000_0CDF: pop cx
    L_0000_0CE0: pop si
    L_0000_0CE1: pop di
    L_0000_0CE2: call word 0x1462:0x0992
    L_0000_0CE7: push dx
    L_0000_0CE8: push bx
    L_0000_0CE9: push ax
    L_0000_0CEA: mov al, byte [0x4695]
    L_0000_0CED: xor ah, ah
    L_0000_0CEF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0CF1: shl di, 1
    L_0000_0CF3: db 0x8B, 0xF7 ; mov si, di
    L_0000_0CF5: shl di, 1
    L_0000_0CF7: db 0x03, 0xFE ; add di, si
    L_0000_0CF9: pop ax
    L_0000_0CFA: pop bx
    L_0000_0CFB: pop dx
    L_0000_0CFC: mov word [di + 0x4018], ax
    L_0000_0D00: mov word [di + 0x401a], bx
    L_0000_0D04: mov word [di + 0x401c], dx
    L_0000_0D08: mov al, byte [0x4695]
    L_0000_0D0B: xor ah, ah
    L_0000_0D0D: shl ax, 1
    L_0000_0D0F: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0D11: shl ax, 1
    L_0000_0D13: db 0x03, 0xC6 ; add ax, si
    L_0000_0D15: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0D17: mov al, byte [0x468e]
    L_0000_0D1A: xor ah, ah
    L_0000_0D1C: mov dx, 0x1e
    L_0000_0D1F: mul dx
    L_0000_0D21: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0D23: db 0x03, 0xF9 ; add di, cx
    L_0000_0D25: mov ax, word [di + 0x401e]
    L_0000_0D29: mov bx, word [di + 0x4020]
    L_0000_0D2D: mov dx, word [di + 0x4022]
    L_0000_0D31: xor cx, cx
    L_0000_0D33: xor si, si
    L_0000_0D35: xor di, di
    L_0000_0D37: call word 0x1462:0x09B4
    L_0000_0D3C: ja short 0xd41
    L_0000_0D3E: jmp near 0xe77
    L_0000_0D41: mov al, byte [0x4695]
    L_0000_0D44: xor ah, ah
    L_0000_0D46: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0D48: mov al, byte [0x468e]
    L_0000_0D4B: xor ah, ah
    L_0000_0D4D: mov dx, 5
    L_0000_0D50: mul dx
    L_0000_0D52: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0D54: db 0x03, 0xF9 ; add di, cx
    L_0000_0D56: mov al, byte [di + 0x4348]
    L_0000_0D5A: xor ah, ah
    L_0000_0D5C: xor dx, dx
    L_0000_0D5E: call word 0x1462:0x09B8
    L_0000_0D63: push dx
    L_0000_0D64: push bx
    L_0000_0D65: push ax
    L_0000_0D66: mov al, byte [0x4695]
    L_0000_0D69: xor ah, ah
    L_0000_0D6B: shl ax, 1
    L_0000_0D6D: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0D6F: shl ax, 1
    L_0000_0D71: db 0x03, 0xC6 ; add ax, si
    L_0000_0D73: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0D75: mov al, byte [0x468e]
    L_0000_0D78: xor ah, ah
    L_0000_0D7A: mov dx, 0x1e
    L_0000_0D7D: mul dx
    L_0000_0D7F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0D81: db 0x03, 0xF9 ; add di, cx
    L_0000_0D83: mov ax, word [di + 0x401e]
    L_0000_0D87: mov bx, word [di + 0x4020]
    L_0000_0D8B: mov dx, word [di + 0x4022]
    L_0000_0D8F: pop cx
    L_0000_0D90: pop si
    L_0000_0D91: pop di
    L_0000_0D92: call word 0x1462:0x09A4
    L_0000_0D97: mov cx, 0x87
    L_0000_0D9A: xor si, si
    L_0000_0D9C: mov di, 0x4800
    L_0000_0D9F: call word 0x1462:0x09AA
    L_0000_0DA4: push dx
    L_0000_0DA5: push bx
    L_0000_0DA6: push ax
    L_0000_0DA7: mov al, byte [0x4695]
    L_0000_0DAA: xor ah, ah
    L_0000_0DAC: shl ax, 1
    L_0000_0DAE: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0DB0: shl ax, 1
    L_0000_0DB2: db 0x03, 0xC6 ; add ax, si
    L_0000_0DB4: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0DB6: mov al, byte [0x468e]
    L_0000_0DB9: xor ah, ah
    L_0000_0DBB: mov dx, 0x1e
    L_0000_0DBE: mul dx
    L_0000_0DC0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0DC2: db 0x03, 0xF9 ; add di, cx
    L_0000_0DC4: mov ax, word [di + 0x401e]
    L_0000_0DC8: mov bx, word [di + 0x4020]
    L_0000_0DCC: mov dx, word [di + 0x4022]
    L_0000_0DD0: pop cx
    L_0000_0DD1: pop si
    L_0000_0DD2: pop di
    L_0000_0DD3: call word 0x1462:0x0992
    L_0000_0DD8: push dx
    L_0000_0DD9: push bx
    L_0000_0DDA: push ax
    L_0000_0DDB: mov al, byte [0x4695]
    L_0000_0DDE: xor ah, ah
    L_0000_0DE0: shl ax, 1
    L_0000_0DE2: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0DE4: shl ax, 1
    L_0000_0DE6: db 0x03, 0xC6 ; add ax, si
    L_0000_0DE8: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0DEA: mov al, byte [0x468e]
    L_0000_0DED: xor ah, ah
    L_0000_0DEF: mov dx, 0x1e
    L_0000_0DF2: mul dx
    L_0000_0DF4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0DF6: db 0x03, 0xF9 ; add di, cx
    L_0000_0DF8: pop ax
    L_0000_0DF9: pop bx
    L_0000_0DFA: pop dx
    L_0000_0DFB: mov word [di + 0x401e], ax
    L_0000_0DFF: mov word [di + 0x4020], bx
    L_0000_0E03: mov word [di + 0x4022], dx
    L_0000_0E07: mov al, byte [0x4695]
    L_0000_0E0A: xor ah, ah
    L_0000_0E0C: shl ax, 1
    L_0000_0E0E: db 0x8B, 0xF0 ; mov si, ax
    L_0000_0E10: shl ax, 1
    L_0000_0E12: db 0x03, 0xC6 ; add ax, si
    L_0000_0E14: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_0E16: mov al, byte [0x468e]
    L_0000_0E19: xor ah, ah
    L_0000_0E1B: mov dx, 0x1e
    L_0000_0E1E: mul dx
    L_0000_0E20: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0E22: db 0x03, 0xF9 ; add di, cx
    L_0000_0E24: mov ax, word [di + 0x401e]
    L_0000_0E28: mov bx, word [di + 0x4020]
    L_0000_0E2C: mov dx, word [di + 0x4022]
    L_0000_0E30: push dx
    L_0000_0E31: push bx
    L_0000_0E32: push ax
    L_0000_0E33: mov al, byte [0x4695]
    L_0000_0E36: xor ah, ah
    L_0000_0E38: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0E3A: shl di, 1
    L_0000_0E3C: db 0x8B, 0xF7 ; mov si, di
    L_0000_0E3E: shl di, 1
    L_0000_0E40: db 0x03, 0xFE ; add di, si
    L_0000_0E42: mov ax, word [di + 0x3ffa]
    L_0000_0E46: mov bx, word [di + 0x3ffc]
    L_0000_0E4A: mov dx, word [di + 0x3ffe]
    L_0000_0E4E: pop cx
    L_0000_0E4F: pop si
    L_0000_0E50: pop di
    L_0000_0E51: call word 0x1462:0x0992
    L_0000_0E56: push dx
    L_0000_0E57: push bx
    L_0000_0E58: push ax
    L_0000_0E59: mov al, byte [0x4695]
    L_0000_0E5C: xor ah, ah
    L_0000_0E5E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0E60: shl di, 1
    L_0000_0E62: db 0x8B, 0xF7 ; mov si, di
    L_0000_0E64: shl di, 1
    L_0000_0E66: db 0x03, 0xFE ; add di, si
    L_0000_0E68: pop ax
    L_0000_0E69: pop bx
    L_0000_0E6A: pop dx
    L_0000_0E6B: mov word [di + 0x3ffa], ax
    L_0000_0E6F: mov word [di + 0x3ffc], bx
    L_0000_0E73: mov word [di + 0x3ffe], dx
    L_0000_0E77: cmp byte [0x468e], 0xc
    L_0000_0E7C: je short 0xe81
    L_0000_0E7E: jmp near 0xb95
    L_0000_0E81: mov ax, word [0x3a6]
    L_0000_0E84: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0000_0E87: xor dx, dx
    L_0000_0E89: call word 0x1462:0x09B8
    L_0000_0E8E: push dx
    L_0000_0E8F: push bx
    L_0000_0E90: push ax
    L_0000_0E91: mov al, byte [0x4695]
    L_0000_0E94: xor ah, ah
    L_0000_0E96: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0E98: shl di, 1
    L_0000_0E9A: db 0x8B, 0xF7 ; mov si, di
    L_0000_0E9C: shl di, 1
    L_0000_0E9E: db 0x03, 0xFE ; add di, si
    L_0000_0EA0: mov ax, word [di + 0x44d4]
    L_0000_0EA4: mov bx, word [di + 0x44d6]
    L_0000_0EA8: mov dx, word [di + 0x44d8]
    L_0000_0EAC: pop cx
    L_0000_0EAD: pop si
    L_0000_0EAE: pop di
    L_0000_0EAF: call word 0x1462:0x09AA
    L_0000_0EB4: push dx
    L_0000_0EB5: push bx
    L_0000_0EB6: push ax
    L_0000_0EB7: call word 0x1462:0x0E65
    L_0000_0EBC: pop cx
    L_0000_0EBD: pop si
    L_0000_0EBE: pop di
    L_0000_0EBF: call word 0x1462:0x09A4
    L_0000_0EC4: push dx
    L_0000_0EC5: push bx
    L_0000_0EC6: push ax
    L_0000_0EC7: mov al, byte [0x4695]
    L_0000_0ECA: xor ah, ah
    L_0000_0ECC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0ECE: shl di, 1
    L_0000_0ED0: db 0x8B, 0xF7 ; mov si, di
    L_0000_0ED2: shl di, 1
    L_0000_0ED4: db 0x03, 0xFE ; add di, si
    L_0000_0ED6: mov ax, word [di + 0x44d4]
    L_0000_0EDA: mov bx, word [di + 0x44d6]
    L_0000_0EDE: mov dx, word [di + 0x44d8]
    L_0000_0EE2: mov cx, 0x84
    L_0000_0EE5: xor si, si
    L_0000_0EE7: xor di, di
    L_0000_0EE9: call word 0x1462:0x09AA
    L_0000_0EEE: push dx
    L_0000_0EEF: push bx
    L_0000_0EF0: push ax
    L_0000_0EF1: call word 0x1462:0x0E65
    L_0000_0EF6: pop cx
    L_0000_0EF7: pop si
    L_0000_0EF8: pop di
    L_0000_0EF9: call word 0x1462:0x09A4
    L_0000_0EFE: push dx
    L_0000_0EFF: push bx
    L_0000_0F00: push ax
    L_0000_0F01: mov al, byte [0x4695]
    L_0000_0F04: xor ah, ah
    L_0000_0F06: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0F08: shl di, 1
    L_0000_0F0A: db 0x8B, 0xF7 ; mov si, di
    L_0000_0F0C: shl di, 1
    L_0000_0F0E: db 0x03, 0xFE ; add di, si
    L_0000_0F10: mov ax, word [di + 0x44d4]
    L_0000_0F14: mov bx, word [di + 0x44d6]
    L_0000_0F18: mov dx, word [di + 0x44d8]
    L_0000_0F1C: mov cx, 0x84
    L_0000_0F1F: xor si, si
    L_0000_0F21: mov di, 0x2000
    L_0000_0F24: call word 0x1462:0x09AA
    L_0000_0F29: pop cx
    L_0000_0F2A: pop si
    L_0000_0F2B: pop di
    L_0000_0F2C: call word 0x1462:0x0992
    L_0000_0F31: pop cx
    L_0000_0F32: pop si
    L_0000_0F33: pop di
    L_0000_0F34: call word 0x1462:0x0992
    L_0000_0F39: call word 0x1462:0x09C4
    L_0000_0F3E: db 0x05, 0x03, 0x00 ; add ax, 3
    L_0000_0F41: adc dx, 0
    L_0000_0F44: mov word [0x468a], ax
    L_0000_0F47: mov ax, word [0x3a6]
    L_0000_0F4A: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0000_0F4D: xor dx, dx
    L_0000_0F4F: call word 0x1462:0x09B8
    L_0000_0F54: push dx
    L_0000_0F55: push bx
    L_0000_0F56: push ax
    L_0000_0F57: mov al, byte [0x4695]
    L_0000_0F5A: xor ah, ah
    L_0000_0F5C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0F5E: shl di, 1
    L_0000_0F60: db 0x8B, 0xF7 ; mov si, di
    L_0000_0F62: shl di, 1
    L_0000_0F64: db 0x03, 0xFE ; add di, si
    L_0000_0F66: mov ax, word [di + 0x44d4]
    L_0000_0F6A: mov bx, word [di + 0x44d6]
    L_0000_0F6E: mov dx, word [di + 0x44d8]
    L_0000_0F72: pop cx
    L_0000_0F73: pop si
    L_0000_0F74: pop di
    L_0000_0F75: call word 0x1462:0x09AA
    L_0000_0F7A: push dx
    L_0000_0F7B: push bx
    L_0000_0F7C: push ax
    L_0000_0F7D: call word 0x1462:0x0E65
    L_0000_0F82: pop cx
    L_0000_0F83: pop si
    L_0000_0F84: pop di
    L_0000_0F85: call word 0x1462:0x09A4
    L_0000_0F8A: push dx
    L_0000_0F8B: push bx
    L_0000_0F8C: push ax
    L_0000_0F8D: mov al, byte [0x4695]
    L_0000_0F90: xor ah, ah
    L_0000_0F92: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0F94: shl di, 1
    L_0000_0F96: db 0x8B, 0xF7 ; mov si, di
    L_0000_0F98: shl di, 1
    L_0000_0F9A: db 0x03, 0xFE ; add di, si
    L_0000_0F9C: mov ax, word [di + 0x44d4]
    L_0000_0FA0: mov bx, word [di + 0x44d6]
    L_0000_0FA4: mov dx, word [di + 0x44d8]
    L_0000_0FA8: mov cx, 0x84
    L_0000_0FAB: xor si, si
    L_0000_0FAD: xor di, di
    L_0000_0FAF: call word 0x1462:0x09AA
    L_0000_0FB4: push dx
    L_0000_0FB5: push bx
    L_0000_0FB6: push ax
    L_0000_0FB7: call word 0x1462:0x0E65
    L_0000_0FBC: pop cx
    L_0000_0FBD: pop si
    L_0000_0FBE: pop di
    L_0000_0FBF: call word 0x1462:0x09A4
    L_0000_0FC4: push dx
    L_0000_0FC5: push bx
    L_0000_0FC6: push ax
    L_0000_0FC7: mov al, byte [0x4695]
    L_0000_0FCA: xor ah, ah
    L_0000_0FCC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_0FCE: shl di, 1
    L_0000_0FD0: db 0x8B, 0xF7 ; mov si, di
    L_0000_0FD2: shl di, 1
    L_0000_0FD4: db 0x03, 0xFE ; add di, si
    L_0000_0FD6: mov ax, word [di + 0x44d4]
    L_0000_0FDA: mov bx, word [di + 0x44d6]
    L_0000_0FDE: mov dx, word [di + 0x44d8]
    L_0000_0FE2: mov cx, 0x84
    L_0000_0FE5: xor si, si
    L_0000_0FE7: mov di, 0x2000
    L_0000_0FEA: call word 0x1462:0x09AA
    L_0000_0FEF: pop cx
    L_0000_0FF0: pop si
    L_0000_0FF1: pop di
    L_0000_0FF2: call word 0x1462:0x0992
    L_0000_0FF7: pop cx
    L_0000_0FF8: pop si
    L_0000_0FF9: pop di
    L_0000_0FFA: call word 0x1462:0x0992
    L_0000_0FFF: call word 0x1462:0x09C4
    L_0000_1004: db 0x05, 0x03, 0x00 ; add ax, 3
    L_0000_1007: adc dx, 0
    L_0000_100A: mov word [0x4688], ax
    L_0000_100D: cmp word [0x468a], 0x28
    L_0000_1012: jbe short 0x1024
    L_0000_1014: mov al, 9
    L_0000_1016: push ax
    L_0000_1017: call word 0x0DB6:0x19C0
    L_0000_101C: xor ah, ah
    L_0000_101E: db 0x05, 0x1E, 0x00 ; add ax, 0x1e
    L_0000_1021: mov word [0x468a], ax
    L_0000_1024: call word 0x1462:0x0E65
    L_0000_1029: mov cx, 0x3380
    L_0000_102C: mov si, 0x3333
    L_0000_102F: mov di, 0x3333
    L_0000_1032: call word 0x1462:0x09B4
    L_0000_1037: jae short 0x103e
    L_0000_1039: call word 0x0DB6:0x0FD1
    L_0000_103E: call word 0x1462:0x0E65
    L_0000_1043: mov cx, 0x80
    L_0000_1046: xor si, si
    L_0000_1048: mov di, 0x4000
    L_0000_104B: call word 0x1462:0x09B4
    L_0000_1050: jae short 0x1057
    L_0000_1052: call word 0x0DB6:0x12F1
    L_0000_1057: mov ax, word [0x44ce]
    L_0000_105A: mov bx, word [0x44d0]
    L_0000_105E: mov dx, word [0x44d2]
    L_0000_1062: mov di, word [0x3a6]
    L_0000_1066: shl di, 1
    L_0000_1068: db 0x8B, 0xF7 ; mov si, di
    L_0000_106A: shl di, 1
    L_0000_106C: db 0x03, 0xFE ; add di, si
    L_0000_106E: mov word [di + 0x459c], ax
    L_0000_1072: mov word [di + 0x459e], bx
    L_0000_1076: mov word [di + 0x45a0], dx
    L_0000_107A: mov ax, word [0x44d4]
    L_0000_107D: mov bx, word [0x44d6]
    L_0000_1081: mov dx, word [0x44d8]
    L_0000_1085: mov di, word [0x3a6]
    L_0000_1089: shl di, 1
    L_0000_108B: db 0x8B, 0xF7 ; mov si, di
    L_0000_108D: shl di, 1
    L_0000_108F: db 0x03, 0xFE ; add di, si
    L_0000_1091: mov word [di + 0x4554], ax
    L_0000_1095: mov word [di + 0x4556], bx
    L_0000_1099: mov word [di + 0x4558], dx
    L_0000_109D: mov ax, word [0x3a6]
    L_0000_10A0: mov cx, 0x64
    L_0000_10A3: mul cx
    L_0000_10A5: push ax
    L_0000_10A6: call word 0x1400:0x02C6
    L_0000_10AB: mov ax, 0x64
    L_0000_10AE: push ax
    L_0000_10AF: call word 0x1400:0x029E
    L_0000_10B4: call word 0x1400:0x02F3
    L_0000_10B9: mov sp, bp
    L_0000_10BB: pop bp
    L_0000_10BC: ret 2
    D_0000_10BF: db 0x0F, 0x43, 0xE7, 0xA5, 0xE2, 0x20, 0xA7, 0xA0, 0x20, 0xAB, 0xA5, 0xE7, 0xA5, 0xAD, 0xA8, 0xA5 ; .C... .. .......
    D_0000_10CF: db 0x13, 0x8B, 0xA5, 0xE7, 0xA5, 0xAD, 0xA8, 0xA5, 0x20, 0xE1, 0xE2, 0xAE, 0xA8, 0xAB, 0xAE, 0x20 ; ........ ...... 
    D_0000_10DF: db 0x82, 0xA0, 0xAC, 0x20, 0x09, 0x91, 0xA5, 0xA3, 0xAE, 0xA4, 0xAD, 0xEF, 0x20, 0x3A, 0x18, 0x20 ; ... ........ :. 
    D_0000_10EF: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ;                 
    D_0000_10FF: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x0F, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAD, 0xA0 ;        .. ... ..
    D_0000_110F: db 0x20, 0xE1, 0xE7, 0xA5, 0xE2, 0xE3, 0x3A, 0x0F, 0x82, 0xEB, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD ;  .....:... .....
    D_0000_111F: db 0xEB, 0x20, 0x20, 0x20, 0x20, 0x20, 0x3A, 0x0F, 0x82, 0xA0, 0xAC, 0x20, 0xA4, 0xAE, 0xAB, 0xA6 ; .     :.... ....
    D_0000_112F: db 0xAD, 0xEB, 0x20, 0x20, 0x20, 0x20, 0x3A, 0x0F, 0x88, 0xE2, 0xAE, 0xA3, 0xAE, 0x20, 0xAF, 0xE0 ; ..    :...... ..
    D_0000_113F: db 0xA8, 0xA1, 0xEB, 0xAB, 0xEC, 0x20, 0x3A, 0x24, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ..... :$________
    D_0000_114F: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_115F: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x0E, 0x8F, 0xAB, 0xA0 ; ____________....
    D_0000_116F: db 0xE2, 0xA0, 0x20, 0xA7, 0xA0, 0x20, 0xA4, 0xAE, 0xAC, 0x20, 0x3A, 0x10, 0x8F, 0xAB, 0xA0, 0xE2 ; .. .. ... :.....
    D_0000_117F: db 0xA0, 0x20, 0xA7, 0xA0, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xEE, 0x20, 0x3A, 0x13, 0x8F, 0xE0, 0xAE ; . .. ..... :....
    D_0000_118F: db 0xE6, 0xA5, 0xAD, 0xE2, 0x20, 0xAF, 0xAE, 0xA4, 0x20, 0xAA, 0xE0, 0xA5, 0xA4, 0xA8, 0xE2, 0x3A ; .... ... ......:
    D_0000_119F: db 0x13, 0x8F, 0xE0, 0xAE, 0xE6, 0xA5, 0xAD, 0xE2, 0x20, 0xAF, 0xAE, 0xA4, 0x20, 0xA4, 0xAE, 0xAB ; ........ ... ...
    D_0000_11AF: db 0xA3, 0x20, 0x20, 0x3A, 0x11, 0x8F, 0xAE, 0xA4, 0xAE, 0xE5, 0xAE, 0xA4, 0xAD, 0xEB, 0xA9, 0x20 ; .  :........... 
    D_0000_11BF: db 0xAD, 0xA0, 0xAB, 0xAE, 0xA3, 0x3A, 0x03, 0x42, 0x43, 0x3A ; .....:.BC:

Proc_0000_11C9:
    L_0000_11C9: push bp
    L_0000_11CA: mov bp, sp
    L_0000_11CC: mov ax, 0x200
    L_0000_11CF: call word 0x1462:0x0244
    L_0000_11D4: sub sp, 0x200
    L_0000_11D8: mov di, 0x1d10
    L_0000_11DB: push ds
    L_0000_11DC: push di
    L_0000_11DD: mov di, 0x1d12
    L_0000_11E0: push ds
    L_0000_11E1: push di
    L_0000_11E2: mov di, 0x1d16
    L_0000_11E5: push ds
    L_0000_11E6: push di
    L_0000_11E7: mov di, 0x1d18
    L_0000_11EA: push ds
    L_0000_11EB: push di
    L_0000_11EC: call word 0x13F2:0x00A2
    L_0000_11F1: mov ax, word [0x1d16]
    L_0000_11F4: xor dx, dx
    L_0000_11F6: div word [0x4672]
    L_0000_11FA: xchg dx, ax
    L_0000_11FB: or ax, ax
    L_0000_11FD: je short 0x1202
    L_0000_11FF: jmp near 0x1a45
    L_0000_1202: mov ax, word [0x1d16]
    L_0000_1205: cmp ax, word [0x1d14]
    L_0000_1209: jne short 0x120e
    L_0000_120B: jmp near 0x1a45
    L_0000_120E: call word 0x0DB6:0x1B34
    L_0000_1213: mov word [0x4876], ax
    L_0000_1216: mov ax, word [0x1d16]
    L_0000_1219: mov word [0x1d14], ax
    L_0000_121C: inc word [0x3a4]
    L_0000_1220: inc byte [0x3a2]
    L_0000_1224: cmp byte [0x3a2], 8
    L_0000_1229: jne short 0x1230
    L_0000_122B: mov byte [0x3a2], 1
    L_0000_1230: mov al, byte [0x4695]
    L_0000_1233: xor ah, ah
    L_0000_1235: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1237: cmp byte [di + 0x3bd], 1
    L_0000_123C: je short 0x1241
    L_0000_123E: jmp near 0x12f6
    L_0000_1241: mov al, byte [0x4695]
    L_0000_1244: xor ah, ah
    L_0000_1246: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1248: shl di, 1
    L_0000_124A: db 0x8B, 0xF7 ; mov si, di
    L_0000_124C: shl di, 1
    L_0000_124E: db 0x03, 0xFE ; add di, si
    L_0000_1250: mov ax, word [di + 0x3ffa]
    L_0000_1254: mov bx, word [di + 0x3ffc]
    L_0000_1258: mov dx, word [di + 0x3ffe]
    L_0000_125C: mov cx, 0x91
    L_0000_125F: xor si, si
    L_0000_1261: mov di, 0x4350
    L_0000_1264: call word 0x1462:0x09AA
    L_0000_1269: push dx
    L_0000_126A: push bx
    L_0000_126B: push ax
    L_0000_126C: mov al, byte [0x4695]
    L_0000_126F: xor ah, ah
    L_0000_1271: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1273: shl di, 1
    L_0000_1275: db 0x8B, 0xF7 ; mov si, di
    L_0000_1277: shl di, 1
    L_0000_1279: db 0x03, 0xFE ; add di, si
    L_0000_127B: mov ax, word [di + 0x44f2]
    L_0000_127F: mov bx, word [di + 0x44f4]
    L_0000_1283: mov dx, word [di + 0x44f6]
    L_0000_1287: mov cx, 0x8a
    L_0000_128A: xor si, si
    L_0000_128C: mov di, 0x7a00
    L_0000_128F: call word 0x1462:0x09AA
    L_0000_1294: pop cx
    L_0000_1295: pop si
    L_0000_1296: pop di
    L_0000_1297: call word 0x1462:0x0992
    L_0000_129C: push dx
    L_0000_129D: push bx
    L_0000_129E: push ax
    L_0000_129F: mov ax, 0x85
    L_0000_12A2: xor bx, bx
    L_0000_12A4: mov dx, 0xa000
    L_0000_12A7: push dx
    L_0000_12A8: push bx
    L_0000_12A9: push ax
    L_0000_12AA: mov ax, 0x81
    L_0000_12AD: xor bx, bx
    L_0000_12AF: mov dx, 0x8000
    L_0000_12B2: push dx
    L_0000_12B3: push bx
    L_0000_12B4: push ax
    L_0000_12B5: call word 0x05D0:0x0000
    L_0000_12BA: mov di, 0x10bf
    L_0000_12BD: push cs
    L_0000_12BE: push di
    L_0000_12BF: lea di, [bp - 0x200]
    L_0000_12C3: push ss
    L_0000_12C4: push di
    L_0000_12C5: mov di, 0x10cf
    L_0000_12C8: push cs
    L_0000_12C9: push di
    L_0000_12CA: call word 0x1462:0x0329
    L_0000_12CF: lea di, [bp - 0x100]
    L_0000_12D3: push ss
    L_0000_12D4: push di
    L_0000_12D5: push word [0x4490]
    L_0000_12D9: push word [0x448e]
    L_0000_12DD: push word [0x448c]
    L_0000_12E1: mov al, 1
    L_0000_12E3: push ax
    L_0000_12E4: call word 0x0DB6:0x0B1E
    L_0000_12E9: call word 0x1462:0x03B6
    L_0000_12EE: call word 0x0DB6:0x0909
    L_0000_12F3: mov byte [0x1d0f], al
    L_0000_12F6: mov al, byte [0x4695]
    L_0000_12F9: xor ah, ah
    L_0000_12FB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_12FD: cmp byte [di + 0x3bd], 0
    L_0000_1302: jbe short 0x130f
    L_0000_1304: mov al, byte [0x4695]
    L_0000_1307: xor ah, ah
    L_0000_1309: db 0x8B, 0xF8 ; mov di, ax
    L_0000_130B: dec byte [di + 0x3bd]
    L_0000_130F: cmp word [0x3a4], 0x1c
    L_0000_1314: jbe short 0x1380
    L_0000_1316: mov ax, word [0x3a6]
    L_0000_1319: db 0x3D, 0x02, 0x00 ; cmp ax, 2
    L_0000_131C: jne short 0x1354
    L_0000_131E: mov ax, word [0x3a8]
    L_0000_1321: xor dx, dx
    L_0000_1323: mov cx, 4
    L_0000_1326: div cx
    L_0000_1328: xchg dx, ax
    L_0000_1329: or ax, ax
    L_0000_132B: jne short 0x1338
    L_0000_132D: cmp word [0x3a4], 0x1e
    L_0000_1332: jne short 0x1338
    L_0000_1334: push bp
    L_0000_1335: call 0x20e
    L_0000_1338: mov ax, word [0x3a8]
    L_0000_133B: xor dx, dx
    L_0000_133D: mov cx, 4
    L_0000_1340: div cx
    L_0000_1342: xchg dx, ax
    L_0000_1343: or ax, ax
    L_0000_1345: je short 0x1352
    L_0000_1347: cmp word [0x3a4], 0x1d
    L_0000_134C: jne short 0x1352
    L_0000_134E: push bp
    L_0000_134F: call 0x20e
    L_0000_1352: jmp short 0x1380
    L_0000_1354: db 0x3D, 0x04, 0x00 ; cmp ax, 4
    L_0000_1357: je short 0x1368
    L_0000_1359: db 0x3D, 0x06, 0x00 ; cmp ax, 6
    L_0000_135C: je short 0x1368
    L_0000_135E: db 0x3D, 0x09, 0x00 ; cmp ax, 9
    L_0000_1361: je short 0x1368
    L_0000_1363: db 0x3D, 0x0B, 0x00 ; cmp ax, 0xb
    L_0000_1366: jne short 0x1375
    L_0000_1368: cmp word [0x3a4], 0x1f
    L_0000_136D: jne short 0x1373
    L_0000_136F: push bp
    L_0000_1370: call 0x20e
    L_0000_1373: jmp short 0x1380
    L_0000_1375: cmp word [0x3a4], 0x20
    L_0000_137A: jne short 0x1380
    L_0000_137C: push bp
    L_0000_137D: call 0x20e
    L_0000_1380: mov al, byte [0x4695]
    L_0000_1383: xor ah, ah
    L_0000_1385: shl ax, 1
    L_0000_1387: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_1389: mov ax, word [0x3a6]
    L_0000_138C: mov dx, 0xa
    L_0000_138F: mul dx
    L_0000_1391: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1393: db 0x03, 0xF9 ; add di, cx
    L_0000_1395: mov ax, word [di + 0x43f6]
    L_0000_1399: cmp ax, word [0x3a4]
    L_0000_139D: je short 0x13a2
    L_0000_139F: jmp near 0x14f6
    L_0000_13A2: mov al, byte [0x4695]
    L_0000_13A5: xor ah, ah
    L_0000_13A7: shl ax, 1
    L_0000_13A9: db 0x8B, 0xF0 ; mov si, ax
    L_0000_13AB: shl ax, 1
    L_0000_13AD: db 0x03, 0xC6 ; add ax, si
    L_0000_13AF: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_13B1: mov ax, word [0x3a6]
    L_0000_13B4: mov dx, 0x1e
    L_0000_13B7: mul dx
    L_0000_13B9: db 0x8B, 0xF8 ; mov di, ax
    L_0000_13BB: db 0x03, 0xF9 ; add di, cx
    L_0000_13BD: mov ax, word [di + 0x4186]
    L_0000_13C1: mov bx, word [di + 0x4188]
    L_0000_13C5: mov dx, word [di + 0x418a]
    L_0000_13C9: push dx
    L_0000_13CA: push bx
    L_0000_13CB: push ax
    L_0000_13CC: mov al, byte [0x4695]
    L_0000_13CF: xor ah, ah
    L_0000_13D1: db 0x8B, 0xF8 ; mov di, ax
    L_0000_13D3: shl di, 1
    L_0000_13D5: db 0x8B, 0xF7 ; mov si, di
    L_0000_13D7: shl di, 1
    L_0000_13D9: db 0x03, 0xFE ; add di, si
    L_0000_13DB: mov ax, word [di + 0x44f2]
    L_0000_13DF: mov bx, word [di + 0x44f4]
    L_0000_13E3: mov dx, word [di + 0x44f6]
    L_0000_13E7: pop cx
    L_0000_13E8: pop si
    L_0000_13E9: pop di
    L_0000_13EA: call word 0x1462:0x0998
    L_0000_13EF: push dx
    L_0000_13F0: push bx
    L_0000_13F1: push ax
    L_0000_13F2: mov al, byte [0x4695]
    L_0000_13F5: xor ah, ah
    L_0000_13F7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_13F9: shl di, 1
    L_0000_13FB: db 0x8B, 0xF7 ; mov si, di
    L_0000_13FD: shl di, 1
    L_0000_13FF: db 0x03, 0xFE ; add di, si
    L_0000_1401: pop ax
    L_0000_1402: pop bx
    L_0000_1403: pop dx
    L_0000_1404: mov word [di + 0x44f2], ax
    L_0000_1408: mov word [di + 0x44f4], bx
    L_0000_140C: mov word [di + 0x44f6], dx
    L_0000_1410: mov al, byte [0x4695]
    L_0000_1413: xor ah, ah
    L_0000_1415: shl ax, 1
    L_0000_1417: db 0x8B, 0xF0 ; mov si, ax
    L_0000_1419: shl ax, 1
    L_0000_141B: db 0x03, 0xC6 ; add ax, si
    L_0000_141D: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_141F: mov ax, word [0x3a6]
    L_0000_1422: mov dx, 0x1e
    L_0000_1425: mul dx
    L_0000_1427: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1429: db 0x03, 0xF9 ; add di, cx
    L_0000_142B: mov ax, word [di + 0x4186]
    L_0000_142F: mov bx, word [di + 0x4188]
    L_0000_1433: mov dx, word [di + 0x418a]
    L_0000_1437: push dx
    L_0000_1438: push bx
    L_0000_1439: push ax
    L_0000_143A: mov al, byte [0x4695]
    L_0000_143D: xor ah, ah
    L_0000_143F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1441: shl di, 1
    L_0000_1443: db 0x8B, 0xF7 ; mov si, di
    L_0000_1445: shl di, 1
    L_0000_1447: db 0x03, 0xFE ; add di, si
    L_0000_1449: mov ax, word [di + 0x4018]
    L_0000_144D: mov bx, word [di + 0x401a]
    L_0000_1451: mov dx, word [di + 0x401c]
    L_0000_1455: pop cx
    L_0000_1456: pop si
    L_0000_1457: pop di
    L_0000_1458: call word 0x1462:0x0998
    L_0000_145D: push dx
    L_0000_145E: push bx
    L_0000_145F: push ax
    L_0000_1460: mov al, byte [0x4695]
    L_0000_1463: xor ah, ah
    L_0000_1465: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1467: shl di, 1
    L_0000_1469: db 0x8B, 0xF7 ; mov si, di
    L_0000_146B: shl di, 1
    L_0000_146D: db 0x03, 0xFE ; add di, si
    L_0000_146F: pop ax
    L_0000_1470: pop bx
    L_0000_1471: pop dx
    L_0000_1472: mov word [di + 0x4018], ax
    L_0000_1476: mov word [di + 0x401a], bx
    L_0000_147A: mov word [di + 0x401c], dx
    L_0000_147E: mov al, byte [0x4695]
    L_0000_1481: xor ah, ah
    L_0000_1483: shl ax, 1
    L_0000_1485: db 0x8B, 0xF0 ; mov si, ax
    L_0000_1487: shl ax, 1
    L_0000_1489: db 0x03, 0xC6 ; add ax, si
    L_0000_148B: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_148D: mov ax, word [0x3a6]
    L_0000_1490: mov dx, 0x1e
    L_0000_1493: mul dx
    L_0000_1495: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1497: db 0x03, 0xF9 ; add di, cx
    L_0000_1499: mov word [di + 0x4186], 0
    L_0000_149F: mov word [di + 0x4188], 0
    L_0000_14A5: mov word [di + 0x418a], 0
    L_0000_14AB: mov al, byte [0x4695]
    L_0000_14AE: xor ah, ah
    L_0000_14B0: shl ax, 1
    L_0000_14B2: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_14B4: mov ax, word [0x3a6]
    L_0000_14B7: mov dx, 0xa
    L_0000_14BA: mul dx
    L_0000_14BC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_14BE: db 0x03, 0xF9 ; add di, cx
    L_0000_14C0: xor ax, ax
    L_0000_14C2: mov word [di + 0x43f6], ax
    L_0000_14C6: mov al, byte [0x4695]
    L_0000_14C9: xor ah, ah
    L_0000_14CB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_14CD: shl di, 1
    L_0000_14CF: db 0x8B, 0xF7 ; mov si, di
    L_0000_14D1: shl di, 1
    L_0000_14D3: db 0x03, 0xFE ; add di, si
    L_0000_14D5: mov ax, word [di + 0x44f2]
    L_0000_14D9: mov bx, word [di + 0x44f4]
    L_0000_14DD: mov dx, word [di + 0x44f6]
    L_0000_14E1: xor cx, cx
    L_0000_14E3: xor si, si
    L_0000_14E5: xor di, di
    L_0000_14E7: call word 0x1462:0x09B4
    L_0000_14EC: jae short 0x14f6
    L_0000_14EE: call word 0x0DB6:0x4796
    L_0000_14F3: jmp near 0x1a51
    L_0000_14F6: mov al, byte [0x4695]
    L_0000_14F9: xor ah, ah
    L_0000_14FB: shl ax, 1
    L_0000_14FD: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_14FF: mov ax, word [0x3a6]
    L_0000_1502: mov dx, 0xa
    L_0000_1505: mul dx
    L_0000_1507: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1509: db 0x03, 0xF9 ; add di, cx
    L_0000_150B: mov ax, word [di + 0x437e]
    L_0000_150F: cmp ax, word [0x3a4]
    L_0000_1513: je short 0x1518
    L_0000_1515: jmp near 0x163c
    L_0000_1518: mov al, byte [0x4695]
    L_0000_151B: xor ah, ah
    L_0000_151D: shl ax, 1
    L_0000_151F: db 0x8B, 0xF0 ; mov si, ax
    L_0000_1521: shl ax, 1
    L_0000_1523: db 0x03, 0xC6 ; add ax, si
    L_0000_1525: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_1527: mov ax, word [0x3a6]
    L_0000_152A: mov dx, 0x1e
    L_0000_152D: mul dx
    L_0000_152F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1531: db 0x03, 0xF9 ; add di, cx
    L_0000_1533: mov ax, word [di + 0x401e]
    L_0000_1537: mov bx, word [di + 0x4020]
    L_0000_153B: mov dx, word [di + 0x4022]
    L_0000_153F: push dx
    L_0000_1540: push bx
    L_0000_1541: push ax
    L_0000_1542: mov al, byte [0x4695]
    L_0000_1545: xor ah, ah
    L_0000_1547: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1549: shl di, 1
    L_0000_154B: db 0x8B, 0xF7 ; mov si, di
    L_0000_154D: shl di, 1
    L_0000_154F: db 0x03, 0xFE ; add di, si
    L_0000_1551: mov ax, word [di + 0x44f2]
    L_0000_1555: mov bx, word [di + 0x44f4]
    L_0000_1559: mov dx, word [di + 0x44f6]
    L_0000_155D: pop cx
    L_0000_155E: pop si
    L_0000_155F: pop di
    L_0000_1560: call word 0x1462:0x0992
    L_0000_1565: push dx
    L_0000_1566: push bx
    L_0000_1567: push ax
    L_0000_1568: mov al, byte [0x4695]
    L_0000_156B: xor ah, ah
    L_0000_156D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_156F: shl di, 1
    L_0000_1571: db 0x8B, 0xF7 ; mov si, di
    L_0000_1573: shl di, 1
    L_0000_1575: db 0x03, 0xFE ; add di, si
    L_0000_1577: pop ax
    L_0000_1578: pop bx
    L_0000_1579: pop dx
    L_0000_157A: mov word [di + 0x44f2], ax
    L_0000_157E: mov word [di + 0x44f4], bx
    L_0000_1582: mov word [di + 0x44f6], dx
    L_0000_1586: mov al, byte [0x4695]
    L_0000_1589: xor ah, ah
    L_0000_158B: shl ax, 1
    L_0000_158D: db 0x8B, 0xF0 ; mov si, ax
    L_0000_158F: shl ax, 1
    L_0000_1591: db 0x03, 0xC6 ; add ax, si
    L_0000_1593: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_1595: mov ax, word [0x3a6]
    L_0000_1598: mov dx, 0x1e
    L_0000_159B: mul dx
    L_0000_159D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_159F: db 0x03, 0xF9 ; add di, cx
    L_0000_15A1: mov ax, word [di + 0x401e]
    L_0000_15A5: mov bx, word [di + 0x4020]
    L_0000_15A9: mov dx, word [di + 0x4022]
    L_0000_15AD: push dx
    L_0000_15AE: push bx
    L_0000_15AF: push ax
    L_0000_15B0: mov al, byte [0x4695]
    L_0000_15B3: xor ah, ah
    L_0000_15B5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_15B7: shl di, 1
    L_0000_15B9: db 0x8B, 0xF7 ; mov si, di
    L_0000_15BB: shl di, 1
    L_0000_15BD: db 0x03, 0xFE ; add di, si
    L_0000_15BF: mov ax, word [di + 0x3ffa]
    L_0000_15C3: mov bx, word [di + 0x3ffc]
    L_0000_15C7: mov dx, word [di + 0x3ffe]
    L_0000_15CB: pop cx
    L_0000_15CC: pop si
    L_0000_15CD: pop di
    L_0000_15CE: call word 0x1462:0x0998
    L_0000_15D3: push dx
    L_0000_15D4: push bx
    L_0000_15D5: push ax
    L_0000_15D6: mov al, byte [0x4695]
    L_0000_15D9: xor ah, ah
    L_0000_15DB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_15DD: shl di, 1
    L_0000_15DF: db 0x8B, 0xF7 ; mov si, di
    L_0000_15E1: shl di, 1
    L_0000_15E3: db 0x03, 0xFE ; add di, si
    L_0000_15E5: pop ax
    L_0000_15E6: pop bx
    L_0000_15E7: pop dx
    L_0000_15E8: mov word [di + 0x3ffa], ax
    L_0000_15EC: mov word [di + 0x3ffc], bx
    L_0000_15F0: mov word [di + 0x3ffe], dx
    L_0000_15F4: mov al, byte [0x4695]
    L_0000_15F7: xor ah, ah
    L_0000_15F9: shl ax, 1
    L_0000_15FB: db 0x8B, 0xF0 ; mov si, ax
    L_0000_15FD: shl ax, 1
    L_0000_15FF: db 0x03, 0xC6 ; add ax, si
    L_0000_1601: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_1603: mov ax, word [0x3a6]
    L_0000_1606: mov dx, 0x1e
    L_0000_1609: mul dx
    L_0000_160B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_160D: db 0x03, 0xF9 ; add di, cx
    L_0000_160F: mov word [di + 0x401e], 0
    L_0000_1615: mov word [di + 0x4020], 0
    L_0000_161B: mov word [di + 0x4022], 0
    L_0000_1621: mov al, byte [0x4695]
    L_0000_1624: xor ah, ah
    L_0000_1626: shl ax, 1
    L_0000_1628: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_162A: mov ax, word [0x3a6]
    L_0000_162D: mov dx, 0xa
    L_0000_1630: mul dx
    L_0000_1632: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1634: db 0x03, 0xF9 ; add di, cx
    L_0000_1636: xor ax, ax
    L_0000_1638: mov word [di + 0x437e], ax
    L_0000_163C: mov al, 3
    L_0000_163E: push ax
    L_0000_163F: call word 0x1400:0x0273
    L_0000_1644: mov al, 0
    L_0000_1646: push ax
    L_0000_1647: call word 0x1400:0x0259
    L_0000_164C: mov al, 6
    L_0000_164E: push ax
    L_0000_164F: mov al, 3
    L_0000_1651: push ax
    L_0000_1652: call word 0x1400:0x0215
    L_0000_1657: mov di, 0x49fe
    L_0000_165A: push ds
    L_0000_165B: push di
    L_0000_165C: mov di, 0x10e3
    L_0000_165F: push cs
    L_0000_1660: push di
    L_0000_1661: xor ax, ax
    L_0000_1663: push ax
    L_0000_1664: call word 0x1462:0x1862
    L_0000_1669: mov ax, word [0x3a4]
    L_0000_166C: xor dx, dx
    L_0000_166E: push dx
    L_0000_166F: push ax
    L_0000_1670: mov ax, 2
    L_0000_1673: push ax
    L_0000_1674: call word 0x1462:0x18F8
    L_0000_1679: mov al, 0x2d
    L_0000_167B: push ax
    L_0000_167C: xor ax, ax
    L_0000_167E: push ax
    L_0000_167F: call word 0x1462:0x17FD
    L_0000_1684: mov di, word [0x3a6]
    L_0000_1688: shl di, 1
    L_0000_168A: shl di, 1
    L_0000_168C: add di, 0x564
    L_0000_1690: push ds
    L_0000_1691: push di
    L_0000_1692: xor ax, ax
    L_0000_1694: push ax
    L_0000_1695: call word 0x1462:0x1862
    L_0000_169A: mov al, 0x2d
    L_0000_169C: push ax
    L_0000_169D: xor ax, ax
    L_0000_169F: push ax
    L_0000_16A0: call word 0x1462:0x17FD
    L_0000_16A5: mov ax, word [0x3a8]
    L_0000_16A8: xor dx, dx
    L_0000_16AA: push dx
    L_0000_16AB: push ax
    L_0000_16AC: xor ax, ax
    L_0000_16AE: push ax
    L_0000_16AF: call word 0x1462:0x18F8
    L_0000_16B4: call word 0x1462:0x17B9
    L_0000_16B9: call word 0x1462:0x020E
    L_0000_16BE: cmp byte [0x3a2], 5
    L_0000_16C3: jbe short 0x16cf
    L_0000_16C5: mov al, 4
    L_0000_16C7: push ax
    L_0000_16C8: call word 0x1400:0x0259
    L_0000_16CD: jmp short 0x16d7
    L_0000_16CF: mov al, 5
    L_0000_16D1: push ax
    L_0000_16D2: call word 0x1400:0x0259
    L_0000_16D7: mov al, 0xa
    L_0000_16D9: push ax
    L_0000_16DA: mov al, 4
    L_0000_16DC: push ax
    L_0000_16DD: mov al, byte [0x3a2]
    L_0000_16E0: xor ah, ah
    L_0000_16E2: mov dx, 0xc
    L_0000_16E5: mul dx
    L_0000_16E7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_16E9: add di, 0x508
    L_0000_16ED: push ds
    L_0000_16EE: push di
    L_0000_16EF: call word 0x0DB6:0x0458
    L_0000_16F4: mov ax, word [0x3a4]
    L_0000_16F7: xor dx, dx
    L_0000_16F9: mov cx, 7
    L_0000_16FC: div cx
    L_0000_16FE: xchg dx, ax
    L_0000_16FF: or ax, ax
    L_0000_1701: jne short 0x1726
    L_0000_1703: mov byte [0x468e], 3
    L_0000_1708: jmp short 0x170e
    L_0000_170A: inc byte [0x468e]
    L_0000_170E: mov al, 0x34
    L_0000_1710: push ax
    L_0000_1711: mov al, byte [0x468e]
    L_0000_1714: push ax
    L_0000_1715: mov di, 0x10ed
    L_0000_1718: push cs
    L_0000_1719: push di
    L_0000_171A: call word 0x0DB6:0x0458
    L_0000_171F: cmp byte [0x468e], 6
    L_0000_1724: jne short 0x170a
    L_0000_1726: mov al, 3
    L_0000_1728: push ax
    L_0000_1729: mov di, 0x1106
    L_0000_172C: push cs
    L_0000_172D: push di
    L_0000_172E: mov al, byte [0x4695]
    L_0000_1731: xor ah, ah
    L_0000_1733: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1735: shl di, 1
    L_0000_1737: db 0x8B, 0xF7 ; mov si, di
    L_0000_1739: shl di, 1
    L_0000_173B: db 0x03, 0xFE ; add di, si
    L_0000_173D: push word [di + 0x44f6]
    L_0000_1741: push word [di + 0x44f4]
    L_0000_1745: push word [di + 0x44f2]
    L_0000_1749: call word 0x0DB6:0x0F69
    L_0000_174E: mov al, 4
    L_0000_1750: push ax
    L_0000_1751: mov di, 0x1116
    L_0000_1754: push cs
    L_0000_1755: push di
    L_0000_1756: mov al, byte [0x4695]
    L_0000_1759: xor ah, ah
    L_0000_175B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_175D: shl di, 1
    L_0000_175F: db 0x8B, 0xF7 ; mov si, di
    L_0000_1761: shl di, 1
    L_0000_1763: db 0x03, 0xFE ; add di, si
    L_0000_1765: push word [di + 0x401c]
    L_0000_1769: push word [di + 0x401a]
    L_0000_176D: push word [di + 0x4018]
    L_0000_1771: call word 0x0DB6:0x0F69
    L_0000_1776: mov al, 5
    L_0000_1778: push ax
    L_0000_1779: mov di, 0x1126
    L_0000_177C: push cs
    L_0000_177D: push di
    L_0000_177E: mov al, byte [0x4695]
    L_0000_1781: xor ah, ah
    L_0000_1783: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1785: shl di, 1
    L_0000_1787: db 0x8B, 0xF7 ; mov si, di
    L_0000_1789: shl di, 1
    L_0000_178B: db 0x03, 0xFE ; add di, si
    L_0000_178D: push word [di + 0x3ffe]
    L_0000_1791: push word [di + 0x3ffc]
    L_0000_1795: push word [di + 0x3ffa]
    L_0000_1799: call word 0x0DB6:0x0F69
    L_0000_179E: mov al, 6
    L_0000_17A0: push ax
    L_0000_17A1: mov di, 0x1136
    L_0000_17A4: push cs
    L_0000_17A5: push di
    L_0000_17A6: mov al, byte [0x4695]
    L_0000_17A9: xor ah, ah
    L_0000_17AB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_17AD: shl di, 1
    L_0000_17AF: db 0x8B, 0xF7 ; mov si, di
    L_0000_17B1: shl di, 1
    L_0000_17B3: db 0x03, 0xFE ; add di, si
    L_0000_17B5: mov ax, word [di + 0x44f2]
    L_0000_17B9: mov bx, word [di + 0x44f4]
    L_0000_17BD: mov dx, word [di + 0x44f6]
    L_0000_17C1: mov cx, word [0x447a]
    L_0000_17C5: mov si, word [0x447c]
    L_0000_17C9: mov di, word [0x447e]
    L_0000_17CD: call word 0x1462:0x0998
    L_0000_17D2: push dx
    L_0000_17D3: push bx
    L_0000_17D4: push ax
    L_0000_17D5: call word 0x0DB6:0x0F69
    L_0000_17DA: mov al, 0x24
    L_0000_17DC: push ax
    L_0000_17DD: mov al, 7
    L_0000_17DF: push ax
    L_0000_17E0: mov di, 0x1146
    L_0000_17E3: push cs
    L_0000_17E4: push di
    L_0000_17E5: call word 0x0DB6:0x0458
    L_0000_17EA: mov al, 0x25
    L_0000_17EC: push ax
    L_0000_17ED: mov al, 8
    L_0000_17EF: push ax
    L_0000_17F0: mov di, 0x116b
    L_0000_17F3: push cs
    L_0000_17F4: push di
    L_0000_17F5: call word 0x0DB6:0x0458
    L_0000_17FA: mov di, 0x49fe
    L_0000_17FD: push ds
    L_0000_17FE: push di
    L_0000_17FF: mov ax, word [0x4480]
    L_0000_1802: mov bx, word [0x4482]
    L_0000_1806: mov dx, word [0x4484]
    L_0000_180A: mov cx, 0x87
    L_0000_180D: xor si, si
    L_0000_180F: mov di, 0x4800
    L_0000_1812: call word 0x1462:0x09A4
    L_0000_1817: push dx
    L_0000_1818: push bx
    L_0000_1819: push ax
    L_0000_181A: mov ax, 2
    L_0000_181D: push ax
    L_0000_181E: mov ax, 1
    L_0000_1821: push ax
    L_0000_1822: call word 0x1462:0x199B
    L_0000_1827: mov al, 0x25
    L_0000_1829: push ax
    L_0000_182A: xor ax, ax
    L_0000_182C: push ax
    L_0000_182D: call word 0x1462:0x17FD
    L_0000_1832: call word 0x1462:0x17B9
    L_0000_1837: call word 0x1462:0x020E
    L_0000_183C: mov al, 0x25
    L_0000_183E: push ax
    L_0000_183F: mov al, 9
    L_0000_1841: push ax
    L_0000_1842: mov di, 0x117a
    L_0000_1845: push cs
    L_0000_1846: push di
    L_0000_1847: call word 0x0DB6:0x0458
    L_0000_184C: mov di, 0x49fe
    L_0000_184F: push ds
    L_0000_1850: push di
    L_0000_1851: mov ax, word [0x4486]
    L_0000_1854: mov bx, word [0x4488]
    L_0000_1858: mov dx, word [0x448a]
    L_0000_185C: mov cx, 0x87
    L_0000_185F: xor si, si
    L_0000_1861: mov di, 0x4800
    L_0000_1864: call word 0x1462:0x09A4
    L_0000_1869: push dx
    L_0000_186A: push bx
    L_0000_186B: push ax
    L_0000_186C: mov ax, 2
    L_0000_186F: push ax
    L_0000_1870: mov ax, 1
    L_0000_1873: push ax
    L_0000_1874: call word 0x1462:0x199B
    L_0000_1879: mov al, 0x25
    L_0000_187B: push ax
    L_0000_187C: xor ax, ax
    L_0000_187E: push ax
    L_0000_187F: call word 0x1462:0x17FD
    L_0000_1884: call word 0x1462:0x17B9
    L_0000_1889: call word 0x1462:0x020E
    L_0000_188E: mov al, 4
    L_0000_1890: push ax
    L_0000_1891: mov al, 9
    L_0000_1893: push ax
    L_0000_1894: mov di, 0x118b
    L_0000_1897: push cs
    L_0000_1898: push di
    L_0000_1899: call word 0x0DB6:0x0458
    L_0000_189E: mov di, 0x49fe
    L_0000_18A1: push ds
    L_0000_18A2: push di
    L_0000_18A3: mov ax, word [0x4688]
    L_0000_18A6: xor dx, dx
    L_0000_18A8: push dx
    L_0000_18A9: push ax
    L_0000_18AA: mov ax, 4
    L_0000_18AD: push ax
    L_0000_18AE: call word 0x1462:0x18F8
    L_0000_18B3: call word 0x1462:0x17B9
    L_0000_18B8: call word 0x1462:0x020E
    L_0000_18BD: mov al, 4
    L_0000_18BF: push ax
    L_0000_18C0: mov al, 0xa
    L_0000_18C2: push ax
    L_0000_18C3: mov di, 0x119f
    L_0000_18C6: push cs
    L_0000_18C7: push di
    L_0000_18C8: call word 0x0DB6:0x0458
    L_0000_18CD: mov di, 0x49fe
    L_0000_18D0: push ds
    L_0000_18D1: push di
    L_0000_18D2: mov ax, word [0x468a]
    L_0000_18D5: xor dx, dx
    L_0000_18D7: push dx
    L_0000_18D8: push ax
    L_0000_18D9: mov ax, 4
    L_0000_18DC: push ax
    L_0000_18DD: call word 0x1462:0x18F8
    L_0000_18E2: call word 0x1462:0x17B9
    L_0000_18E7: call word 0x1462:0x020E
    L_0000_18EC: mov al, 4
    L_0000_18EE: push ax
    L_0000_18EF: mov al, 0xb
    L_0000_18F1: push ax
    L_0000_18F2: mov di, 0x11b3
    L_0000_18F5: push cs
    L_0000_18F6: push di
    L_0000_18F7: call word 0x0DB6:0x0458
    L_0000_18FC: mov di, 0x49fe
    L_0000_18FF: push ds
    L_0000_1900: push di
    L_0000_1901: push word [0x44a2]
    L_0000_1905: push word [0x44a0]
    L_0000_1909: push word [0x449e]
    L_0000_190D: mov ax, 2
    L_0000_1910: push ax
    L_0000_1911: xor ax, ax
    L_0000_1913: push ax
    L_0000_1914: call word 0x1462:0x199B
    L_0000_1919: call word 0x1462:0x17B9
    L_0000_191E: call word 0x1462:0x020E
    L_0000_1923: mov al, 4
    L_0000_1925: push ax
    L_0000_1926: mov al, 0xc
    L_0000_1928: push ax
    L_0000_1929: mov di, 0x11c5
    L_0000_192C: push cs
    L_0000_192D: push di
    L_0000_192E: call word 0x0DB6:0x0458
    L_0000_1933: mov di, 0x49fe
    L_0000_1936: push ds
    L_0000_1937: push di
    L_0000_1938: mov al, byte [0x4695]
    L_0000_193B: xor ah, ah
    L_0000_193D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_193F: shl di, 1
    L_0000_1941: db 0x8B, 0xF7 ; mov si, di
    L_0000_1943: shl di, 1
    L_0000_1945: db 0x03, 0xFE ; add di, si
    L_0000_1947: push word [di + 0x44d8]
    L_0000_194B: push word [di + 0x44d6]
    L_0000_194F: push word [di + 0x44d4]
    L_0000_1953: mov ax, 5
    L_0000_1956: push ax
    L_0000_1957: xor ax, ax
    L_0000_1959: push ax
    L_0000_195A: call word 0x1462:0x199B
    L_0000_195F: call word 0x1462:0x17B9
    L_0000_1964: call word 0x1462:0x020E
    L_0000_1969: mov al, 1
    L_0000_196B: push ax
    L_0000_196C: call word 0x1400:0x0273
    L_0000_1971: mov al, 2
    L_0000_1973: push ax
    L_0000_1974: call word 0x1400:0x0259
    L_0000_1979: cmp word [0x3a4], 1
    L_0000_197E: jbe short 0x19d4
    L_0000_1980: mov al, byte [0x4695]
    L_0000_1983: xor ah, ah
    L_0000_1985: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1987: cmp byte [di + 0x3bd], 0
    L_0000_198C: jne short 0x19d4
    L_0000_198E: mov si, 0xb800
    L_0000_1991: mov es, si
    L_0000_1993: mov di, 0
    L_0000_1996: push es
    L_0000_1997: push di
    L_0000_1998: mov di, 0x2cba
    L_0000_199B: push ds
    L_0000_199C: push di
    L_0000_199D: mov ax, 0xfa0
    L_0000_19A0: push ax
    L_0000_19A1: call word 0x1462:0x025D
    L_0000_19A6: call word 0x05D0:0x19CE
    L_0000_19AB: mov al, 2
    L_0000_19AD: push ax
    L_0000_19AE: mov al, 3
    L_0000_19B0: push ax
    L_0000_19B1: mov al, 0x4f
    L_0000_19B3: push ax
    L_0000_19B4: mov al, 0x17
    L_0000_19B6: push ax
    L_0000_19B7: call word 0x1400:0x0182
    L_0000_19BC: mov di, 0x2cba
    L_0000_19BF: push ds
    L_0000_19C0: push di
    L_0000_19C1: mov si, 0xb800
    L_0000_19C4: mov es, si
    L_0000_19C6: mov di, 0
    L_0000_19C9: push es
    L_0000_19CA: push di
    L_0000_19CB: mov ax, 0xfa0
    L_0000_19CE: push ax
    L_0000_19CF: call word 0x1462:0x025D
    L_0000_19D4: mov al, byte [0x4695]
    L_0000_19D7: xor ah, ah
    L_0000_19D9: db 0x8B, 0xF8 ; mov di, ax
    L_0000_19DB: shl di, 1
    L_0000_19DD: db 0x8B, 0xF7 ; mov si, di
    L_0000_19DF: shl di, 1
    L_0000_19E1: db 0x03, 0xFE ; add di, si
    L_0000_19E3: mov ax, word [di + 0x44f2]
    L_0000_19E7: mov bx, word [di + 0x44f4]
    L_0000_19EB: mov dx, word [di + 0x44f6]
    L_0000_19EF: xor cx, cx
    L_0000_19F1: xor si, si
    L_0000_19F3: xor di, di
    L_0000_19F5: call word 0x1462:0x09B4
    L_0000_19FA: jae short 0x1a03
    L_0000_19FC: call word 0x0DB6:0x4796
    L_0000_1A01: jmp short 0x1a51
    L_0000_1A03: mov al, byte [0x4695]
    L_0000_1A06: xor ah, ah
    L_0000_1A08: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1A0A: shl di, 1
    L_0000_1A0C: db 0x8B, 0xF7 ; mov si, di
    L_0000_1A0E: shl di, 1
    L_0000_1A10: db 0x03, 0xFE ; add di, si
    L_0000_1A12: mov ax, word [di + 0x44f2]
    L_0000_1A16: mov bx, word [di + 0x44f4]
    L_0000_1A1A: mov dx, word [di + 0x44f6]
    L_0000_1A1E: mov cx, 0x8a
    L_0000_1A21: xor si, si
    L_0000_1A23: mov di, 0x7a00
    L_0000_1A26: call word 0x1462:0x09B4
    L_0000_1A2B: jae short 0x1a45
    L_0000_1A2D: call word 0x1462:0x0E65
    L_0000_1A32: mov cx, 0xcd7d
    L_0000_1A35: mov si, 0xcccc
    L_0000_1A38: mov di, 0x4ccc
    L_0000_1A3B: call word 0x1462:0x09B4
    L_0000_1A40: jae short 0x1a45
    L_0000_1A42: call 0x111
    L_0000_1A45: call word 0x1400:0x02FA
    L_0000_1A4A: or al, al
    L_0000_1A4C: jne short 0x1a51
    L_0000_1A4E: jmp near 0x11d8
    L_0000_1A51: mov sp, bp
    L_0000_1A53: pop bp
    L_0000_1A54: ret
    D_0000_1A55: db 0x0B, 0x8A, 0xAE, 0xAC, 0xAC, 0xA5, 0xE0, 0xE1, 0xA0, 0xAD, 0xE2, 0xEA, 0x00 ; .............

Proc_0000_1A62:
    L_0000_1A62: push bp
    L_0000_1A63: mov bp, sp
    L_0000_1A65: xor ax, ax
    L_0000_1A67: call word 0x1462:0x0244
    L_0000_1A6C: mov al, 1
    L_0000_1A6E: push ax
    L_0000_1A6F: mov al, 1
    L_0000_1A71: push ax
    L_0000_1A72: mov al, 0x50
    L_0000_1A74: push ax
    L_0000_1A75: mov al, 0x17
    L_0000_1A77: push ax
    L_0000_1A78: mov di, 0x1a55
    L_0000_1A7B: push cs
    L_0000_1A7C: push di
    L_0000_1A7D: call word 0x0DB6:0x0662
    L_0000_1A82: mov al, 0xb1
    L_0000_1A84: push ax
    L_0000_1A85: call word 0x0DB6:0x5AAB
    L_0000_1A8A: mov byte [0x48e6], 3
    L_0000_1A8F: mov byte [0x48e5], 0
    L_0000_1A94: mov byte [0x48e8], 2
    L_0000_1A99: mov al, 3
    L_0000_1A9B: push ax
    L_0000_1A9C: mov al, 3
    L_0000_1A9E: push ax
    L_0000_1A9F: mov al, 0x1e
    L_0000_1AA1: push ax
    L_0000_1AA2: mov al, 6
    L_0000_1AA4: push ax
    L_0000_1AA5: mov di, 0x1a61
    L_0000_1AA8: push cs
    L_0000_1AA9: push di
    L_0000_1AAA: call word 0x0DB6:0x0662
    L_0000_1AAF: mov byte [0x48e8], 1
    L_0000_1AB4: mov al, 3
    L_0000_1AB6: push ax
    L_0000_1AB7: mov al, 9
    L_0000_1AB9: push ax
    L_0000_1ABA: mov al, 0x1e
    L_0000_1ABC: push ax
    L_0000_1ABD: mov al, 0xe
    L_0000_1ABF: push ax
    L_0000_1AC0: mov di, 0x1a61
    L_0000_1AC3: push cs
    L_0000_1AC4: push di
    L_0000_1AC5: call word 0x0DB6:0x0662
    L_0000_1ACA: mov al, 0x23
    L_0000_1ACC: push ax
    L_0000_1ACD: mov al, 3
    L_0000_1ACF: push ax
    L_0000_1AD0: mov al, 0x4d
    L_0000_1AD2: push ax
    L_0000_1AD3: mov al, 0xb
    L_0000_1AD5: push ax
    L_0000_1AD6: mov di, 0x1a61
    L_0000_1AD9: push cs
    L_0000_1ADA: push di
    L_0000_1ADB: call word 0x0DB6:0x0662
    L_0000_1AE0: mov sp, bp
    L_0000_1AE2: pop bp
    L_0000_1AE3: ret
    D_0000_1AE4: db 0x07, 0x8C, 0xA5, 0xE5, 0xA0, 0xAD, 0xA8, 0xAA, 0x0B, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xE1 ; .......... ... .
    D_0000_1AF4: db 0xAB, 0xAE, 0xAC, 0xA0, 0x07, 0x20, 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xA0, 0x20, 0x85, 0xA5, 0x20 ; ..... ...... .. 
    D_0000_1B04: db 0xE2, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20, 0xAC, 0xAE, 0xA6, 0xAD, 0xAE, 0x20, 0xAF, 0xAE, 0x20 ; ...... ..... .. 
    D_0000_1B14: db 0xA4, 0xA5, 0xE8, 0xA5, 0xA2, 0xAA, 0xA5, 0x20, 0xE1, 0xA4, 0xA0, 0xE2, 0xEC ; ....... .....

Proc_0000_1B21:
    L_0000_1B21: push bp
    L_0000_1B22: mov bp, sp
    L_0000_1B24: mov ax, 0x100
    L_0000_1B27: call word 0x1462:0x0244
    L_0000_1B2C: sub sp, 0x100
    L_0000_1B30: mov di, 0x1ae4
    L_0000_1B33: push cs
    L_0000_1B34: push di
    L_0000_1B35: lea di, [bp - 0x100]
    L_0000_1B39: push ss
    L_0000_1B3A: push di
    L_0000_1B3B: mov di, 0x1aec
    L_0000_1B3E: push cs
    L_0000_1B3F: push di
    L_0000_1B40: call word 0x1462:0x0329
    L_0000_1B45: mov al, byte [0x4695]
    L_0000_1B48: xor ah, ah
    L_0000_1B4A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1B4C: mov al, byte [di + 0x4878]
    L_0000_1B50: xor ah, ah
    L_0000_1B52: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1B54: mov al, byte [di + 0x3ff3]
    L_0000_1B58: db 0x98 ; cwde
    L_0000_1B59: mov dx, 5
    L_0000_1B5C: mul dx
    L_0000_1B5E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1B60: add di, 0xda
    L_0000_1B64: push ds
    L_0000_1B65: push di
    L_0000_1B66: call word 0x1462:0x03B6
    L_0000_1B6B: mov di, 0x1af8
    L_0000_1B6E: push cs
    L_0000_1B6F: push di
    L_0000_1B70: call word 0x1462:0x03B6
    L_0000_1B75: call word 0x0DB6:0x0909
    L_0000_1B7A: mov byte [0x1d0f], al
    L_0000_1B7D: mov al, byte [0x4695]
    L_0000_1B80: xor ah, ah
    L_0000_1B82: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1B84: mov al, byte [di + 0x4878]
    L_0000_1B88: xor ah, ah
    L_0000_1B8A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1B8C: cmp byte [di + 0x3ff3], 0
    L_0000_1B91: je short 0x1b96
    L_0000_1B93: jmp near 0x1c3a
    L_0000_1B96: call word 0x1462:0x0E65
    L_0000_1B9B: mov cx, 0x85
    L_0000_1B9E: xor si, si
    L_0000_1BA0: xor di, di
    L_0000_1BA2: call word 0x1462:0x09A4
    L_0000_1BA7: mov cx, 0x83
    L_0000_1BAA: xor si, si
    L_0000_1BAC: xor di, di
    L_0000_1BAE: call word 0x1462:0x0992
    L_0000_1BB3: push dx
    L_0000_1BB4: push bx
    L_0000_1BB5: push ax
    L_0000_1BB6: mov ax, word [0x44c2]
    L_0000_1BB9: mov bx, word [0x44c4]
    L_0000_1BBD: mov dx, word [0x44c6]
    L_0000_1BC1: pop cx
    L_0000_1BC2: pop si
    L_0000_1BC3: pop di
    L_0000_1BC4: call word 0x1462:0x09AA
    L_0000_1BC9: mov word [0x44c2], ax
    L_0000_1BCC: mov word [0x44c4], bx
    L_0000_1BD0: mov word [0x44c6], dx
    L_0000_1BD4: mov ax, word [0x44c2]
    L_0000_1BD7: mov bx, word [0x44c4]
    L_0000_1BDB: mov dx, word [0x44c6]
    L_0000_1BDF: push dx
    L_0000_1BE0: push bx
    L_0000_1BE1: push ax
    L_0000_1BE2: mov al, byte [0x4695]
    L_0000_1BE5: xor ah, ah
    L_0000_1BE7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1BE9: mov al, byte [di + 0x4878]
    L_0000_1BED: xor ah, ah
    L_0000_1BEF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1BF1: shl di, 1
    L_0000_1BF3: db 0x8B, 0xF7 ; mov si, di
    L_0000_1BF5: shl di, 1
    L_0000_1BF7: db 0x03, 0xFE ; add di, si
    L_0000_1BF9: pop ax
    L_0000_1BFA: pop bx
    L_0000_1BFB: pop dx
    L_0000_1BFC: mov word [di + 0x45e4], ax
    L_0000_1C00: mov word [di + 0x45e6], bx
    L_0000_1C04: mov word [di + 0x45e8], dx
    L_0000_1C08: mov al, byte [0x4695]
    L_0000_1C0B: xor ah, ah
    L_0000_1C0D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1C0F: mov al, byte [di + 0x4878]
    L_0000_1C13: xor ah, ah
    L_0000_1C15: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1C17: mov byte [di + 0x3ff3], 1
    L_0000_1C1C: mov al, byte [0x4695]
    L_0000_1C1F: xor ah, ah
    L_0000_1C21: db 0x8B, 0xF8 ; mov di, ax
    L_0000_1C23: mov byte [di + 0x4878], 0
    L_0000_1C28: mov di, 0x1ae4
    L_0000_1C2B: push cs
    L_0000_1C2C: push di
    L_0000_1C2D: mov di, 0x1b00
    L_0000_1C30: push cs
    L_0000_1C31: push di
    L_0000_1C32: call word 0x0DB6:0x0909
    L_0000_1C37: mov byte [0x1d0f], al
    L_0000_1C3A: mov sp, bp
    L_0000_1C3C: pop bp
    L_0000_1C3D: ret
    D_0000_1C3E: db 0x09, 0x91, 0xA5, 0xAA, 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x20, 0x93, 0x20, 0x82, 0xA0, 0xE1 ; .......... . ...
    D_0000_1C4E: db 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0xA0, 0xA2, 0xE2, 0xAE, 0xAC, 0xAE, 0xA1, 0xA8, 0xAB, 0xEF, 0x2C ;  ... ..........,
    D_0000_1C5E: db 0x20, 0xAF, 0xA5, 0xE8, 0xAA, 0xAE, 0xAC, 0x20, 0xA4, 0xAE, 0x20, 0x09, 0x20, 0xAD, 0xA5, 0x20 ;  ...... .. . .. 
    D_0000_1C6E: db 0xA4, 0xAE, 0xA9, 0xE2, 0xA8 ; .....

Proc_0000_1C73:
    L_0000_1C73: push bp
    L_0000_1C74: mov bp, sp
    L_0000_1C76: mov ax, 0x200
    L_0000_1C79: call word 0x1462:0x0244
    L_0000_1C7E: sub sp, 0x200
    L_0000_1C82: les di, [bp + 4]
    L_0000_1C85: push es
    L_0000_1C86: push di
    L_0000_1C87: lea di, [bp - 0x100]
    L_0000_1C8B: push ss
    L_0000_1C8C: push di
    L_0000_1C8D: mov ax, 0xff
    L_0000_1C90: push ax
    L_0000_1C91: call word 0x1462:0x0343
    L_0000_1C96: mov di, 0x1c3e
    L_0000_1C99: push cs
    L_0000_1C9A: push di
    L_0000_1C9B: lea di, [bp - 0x200]
    L_0000_1C9F: push ss
    L_0000_1CA0: push di
    L_0000_1CA1: mov di, 0x1c48
    L_0000_1CA4: push cs
    L_0000_1CA5: push di
    L_0000_1CA6: call word 0x1462:0x0329
    L_0000_1CAB: lea di, [bp - 0x100]
    L_0000_1CAF: push ss
    L_0000_1CB0: push di
    L_0000_1CB1: call word 0x1462:0x03B6
    L_0000_1CB6: mov di, 0x1c69
    L_0000_1CB9: push cs
    L_0000_1CBA: push di
    L_0000_1CBB: call word 0x1462:0x03B6
    L_0000_1CC0: call word 0x0DB6:0x0909
    L_0000_1CC5: mov byte [0x1d0f], al
    L_0000_1CC8: mov sp, bp
    L_0000_1CCA: pop bp
    L_0000_1CCB: ret 4
    D_0000_1CCE: db 0x06, 0x84, 0xAE, 0xAA, 0xE2, 0xAE, 0xE0, 0x37, 0x88, 0xA7, 0x20, 0xA1, 0xAE, 0xAB, 0xEC, 0xAD ; .......7.. .....
    D_0000_1CDE: db 0xA8, 0xE6, 0xEB, 0x20, 0xAD, 0xA5, 0x20, 0xA2, 0xEB, 0xE5, 0xAE, 0xA4, 0xA8, 0xE2, 0xEC, 0x21 ; ... .. ........!
    D_0000_1CEE: db 0x20, 0x82, 0xEB, 0x20, 0xAD, 0xA5, 0x20, 0xAF, 0xE0, 0xAE, 0xE8, 0xAB, 0xA8, 0x20, 0xA5, 0xE9 ;  .. .. ...... ..
    D_0000_1CFE: db 0xA5, 0x20, 0xAA, 0xE3, 0xE0, 0xE1, 0x20, 0xAB, 0xA5, 0xE7, 0xA5, 0xAD, 0xA8, 0xEF, 0x21 ; . .... .......!

Proc_0000_1D0D:
    L_0000_1D0D: push bp
    L_0000_1D0E: mov bp, sp
    L_0000_1D10: xor ax, ax
    L_0000_1D12: call word 0x1462:0x0244
    L_0000_1D17: mov di, 0x1cce
    L_0000_1D1A: push cs
    L_0000_1D1B: push di
    L_0000_1D1C: mov di, 0x1cd5
    L_0000_1D1F: push cs
    L_0000_1D20: push di
    L_0000_1D21: call word 0x0DB6:0x0909
    L_0000_1D26: mov byte [0x1d0f], al
    L_0000_1D29: mov sp, bp
    L_0000_1D2B: pop bp
    L_0000_1D2C: ret
    D_0000_1D2D: db 0x1D, 0x8D, 0xA0, 0x20, 0xAA, 0xA0, 0xAA, 0xAE, 0xA9, 0x20, 0xE1, 0xE0, 0xAE, 0xAA, 0x20, 0x5B ; ... ..... .... [
    D_0000_1D3D: db 0x31, 0x2D, 0x31, 0x31, 0x20, 0xAC, 0xA5, 0xE1, 0xEF, 0xE6, 0xA5, 0xA2, 0x5D, 0x3A ; 1-11 .......]:

Proc_0000_1D4B:
    L_0000_1D4B: push bp
    L_0000_1D4C: mov bp, sp
    L_0000_1D4E: xor ax, ax
    L_0000_1D50: call word 0x1462:0x0244
    L_0000_1D55: mov al, 1
    L_0000_1D57: push ax
    L_0000_1D58: mov al, 8
    L_0000_1D5A: push ax
    L_0000_1D5B: call word 0x1400:0x0215
    L_0000_1D60: call word 0x1400:0x01DC
    L_0000_1D65: mov di, 0x49fe
    L_0000_1D68: push ds
    L_0000_1D69: push di
    L_0000_1D6A: mov di, 0x1d2d
    L_0000_1D6D: push cs
    L_0000_1D6E: push di
    L_0000_1D6F: xor ax, ax
    L_0000_1D71: push ax
    L_0000_1D72: call word 0x1462:0x1862
    L_0000_1D77: call word 0x1462:0x17B9
    L_0000_1D7C: call word 0x1462:0x020E
    L_0000_1D81: mov ax, 1
    L_0000_1D84: push ax
    L_0000_1D85: mov ax, 0xb
    L_0000_1D88: push ax
    L_0000_1D89: call word 0x0DB6:0x00E9
    L_0000_1D8E: mov di, word [bp + 4]
    L_0000_1D91: mov word [ss:di - 4], ax
    L_0000_1D95: mov ax, word [0x3a6]
    L_0000_1D98: mov di, word [bp + 4]
    L_0000_1D9B: add ax, word [ss:di - 4]
    L_0000_1D9F: mov di, word [bp + 4]
    L_0000_1DA2: mov word [ss:di - 4], ax
    L_0000_1DA6: mov di, word [bp + 4]
    L_0000_1DA9: cmp word [ss:di - 4], 0xc
    L_0000_1DAE: jbe short 0x1dc1
    L_0000_1DB0: mov di, word [bp + 4]
    L_0000_1DB3: mov ax, word [ss:di - 4]
    L_0000_1DB7: db 0x2D, 0x0C, 0x00 ; sub ax, 0xc
    L_0000_1DBA: mov di, word [bp + 4]
    L_0000_1DBD: mov word [ss:di - 4], ax
    L_0000_1DC1: mov sp, bp
    L_0000_1DC3: pop bp
    L_0000_1DC4: ret 2
    D_0000_1DC7: db 0x11, 0x81, 0xA0, 0xAD, 0xAA, 0x20, 0x49, 0x76, 0x61, 0x6E, 0x6F, 0x76, 0x20, 0x26, 0x20, 0x43 ; ..... Ivanov & C
    D_0000_1DD7: db 0x6F, 0x2E, 0x02, 0x2B, 0x20, 0x02, 0x2D, 0x20, 0x40, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; o..+ .- @_______
    D_0000_1DE7: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_1DF7: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_1E07: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_1E17: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x08, 0x8F, 0xE0, 0xAE, 0xE1, 0xE2, 0xA8 ; _________.......
    D_0000_1E27: db 0xE2, 0xA5, 0x26, 0x31, 0x2D, 0xA3, 0xAE, 0x20, 0xE7, 0xA8, 0xE1, 0xAB, 0xA0, 0x20, 0xAC, 0xEB ; ..&1-.. ..... ..
    D_0000_1E37: db 0x20, 0xAD, 0xA5, 0x20, 0xE0, 0xA0, 0xA1, 0xAE, 0xE2, 0xA0, 0xA5, 0xAC, 0x20, 0xE1, 0x20, 0xAA ;  .. ........ . .
    D_0000_1E47: db 0xAB, 0xA8, 0xA5, 0xAD, 0xE2, 0xA0, 0xAC, 0xA8, 0x21, 0x14, 0x91, 0xA5, 0xA3, 0xAE, 0xA4, 0xAD ; ........!.......
    D_0000_1E57: db 0xEF, 0x20, 0x82, 0xAE, 0xE1, 0xAA, 0xE0, 0xA5, 0xE1, 0xA5, 0xAD, 0xEC, 0xA5, 0x21, 0x05, 0x81 ; . ...........!..
    D_0000_1E67: db 0xA0, 0xAD, 0xAA, 0xA0, 0x09, 0x82, 0xEB, 0x20, 0xE5, 0xAE, 0xE2, 0xA8, 0xE2, 0xA5, 0x2B, 0xA2 ; ....... ......+.
    D_0000_1E77: db 0xA7, 0xEF, 0xE2, 0xEC, 0x20, 0x5B, 0x31, 0x5D, 0x20, 0xA8, 0xAB, 0xA8, 0x20, 0xA4, 0xA0, 0xE2 ; .... [1] ... ...
    D_0000_1E87: db 0xEC, 0x20, 0x5B, 0x30, 0x5D, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x20, 0xAF, 0xAE, 0xA4 ; . [0] ...... ...
    D_0000_1E97: db 0x20, 0xAF, 0xE0, 0xAE, 0xE6, 0xA5, 0xAD, 0xE2, 0xEB, 0x3F, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00 ;  ........?......
    D_0000_1EA7: db 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_1EB7: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x88, 0xA7, 0xA2, 0xA8, 0xAD ; ................
    D_0000_1EC7: db 0xA8, 0xE2, 0xA5, 0x33, 0x8C, 0xEB, 0x20, 0xAD, 0xA5, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xAC, 0x20 ; ...3.. .. ..... 
    D_0000_1ED7: db 0x82, 0xA0, 0xAC, 0x20, 0xAF, 0xAE, 0xAC, 0xAE, 0xE7, 0xEC, 0x2C, 0x20, 0x82, 0xEB, 0x20, 0xA1 ; ... ......, .. .
    D_0000_1EE7: db 0xA5, 0xA4, 0xAD, 0xEB, 0x2C, 0x20, 0xE3, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAC, 0xA0, 0xAB, 0xAE ; ...., . ... ....
    D_0000_1EF7: db 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xA8, 0x21, 0x1F, 0x8A, 0xA0, 0xAA, 0xE3, 0xEE, 0x20, 0xE1, 0xE3 ;  .....!...... ..
    D_0000_1F07: db 0xAC, 0xAC, 0xE3, 0x20, 0xA2, 0xEB, 0x20, 0xE5, 0xAE, 0xE2, 0xA5, 0xAB, 0xA8, 0x20, 0xA1, 0xEB ; ... .. ...... ..
    D_0000_1F17: db 0x20, 0xA2, 0xA7, 0xEF, 0xE2, 0xEC, 0x3A, 0x0E, 0x9D, 0xE2, 0xAE, 0x20, 0xAC, 0xAD, 0xAE, 0xA3 ;  .....:.... ....
    D_0000_1F27: db 0xAE, 0xA2, 0xA0, 0xE2, 0xAE, 0x21, 0x1E, 0x8A, 0xA0, 0xAA, 0xE3, 0xEE, 0x20, 0xE1, 0xE3, 0xAC ; .....!...... ...
    D_0000_1F37: db 0xAC, 0xE3, 0x20, 0xA2, 0xEB, 0x20, 0xE5, 0xAE, 0xE2, 0xA5, 0xAB, 0xA8, 0x20, 0xA1, 0xEB, 0x20 ; .. .. ...... .. 
    D_0000_1F47: db 0xA4, 0xA0, 0xE2, 0xEC, 0x3A ; ....:

Proc_0000_1F4C:
    L_0000_1F4C: push bp
    L_0000_1F4D: mov bp, sp
    L_0000_1F4F: mov ax, 4
    L_0000_1F52: call word 0x1462:0x0244
    L_0000_1F57: sub sp, 4
    L_0000_1F5A: mov al, 5
    L_0000_1F5C: push ax
    L_0000_1F5D: mov al, 0xa
    L_0000_1F5F: push ax
    L_0000_1F60: mov al, 0x4b
    L_0000_1F62: push ax
    L_0000_1F63: mov al, 0x14
    L_0000_1F65: push ax
    L_0000_1F66: mov di, 0x1dc7
    L_0000_1F69: push cs
    L_0000_1F6A: push di
    L_0000_1F6B: call word 0x0DB6:0x0662
    L_0000_1F70: mov byte [0x468c], 1
    L_0000_1F75: jmp short 0x1f7b
    L_0000_1F77: inc byte [0x468c]
    L_0000_1F7B: mov di, 0x49fe
    L_0000_1F7E: push ds
    L_0000_1F7F: push di
    L_0000_1F80: mov al, byte [0x468c]
    L_0000_1F83: xor ah, ah
    L_0000_1F85: xor dx, dx
    L_0000_1F87: push dx
    L_0000_1F88: push ax
    L_0000_1F89: mov ax, 0xa
    L_0000_1F8C: push ax
    L_0000_1F8D: call word 0x1462:0x18F8
    L_0000_1F92: call word 0x1462:0x17B9
    L_0000_1F97: call word 0x1462:0x020E
    L_0000_1F9C: cmp byte [0x468c], 6
    L_0000_1FA1: jne short 0x1f77
    L_0000_1FA3: mov di, 0x49fe
    L_0000_1FA6: push ds
    L_0000_1FA7: push di
    L_0000_1FA8: call word 0x1462:0x179A
    L_0000_1FAD: call word 0x1462:0x020E
    L_0000_1FB2: mov al, 7
    L_0000_1FB4: push ax
    L_0000_1FB5: call word 0x1400:0x0259
    L_0000_1FBA: mov di, 0x49fe
    L_0000_1FBD: push ds
    L_0000_1FBE: push di
    L_0000_1FBF: mov di, 0x1dd9
    L_0000_1FC2: push cs
    L_0000_1FC3: push di
    L_0000_1FC4: xor ax, ax
    L_0000_1FC6: push ax
    L_0000_1FC7: call word 0x1462:0x1862
    L_0000_1FCC: call word 0x1462:0x17B9
    L_0000_1FD1: call word 0x1462:0x020E
    L_0000_1FD6: mov byte [0x468c], 1
    L_0000_1FDB: jmp short 0x1fe1
    L_0000_1FDD: inc byte [0x468c]
    L_0000_1FE1: mov di, 0x49fe
    L_0000_1FE4: push ds
    L_0000_1FE5: push di
    L_0000_1FE6: mov al, byte [0x4695]
    L_0000_1FE9: xor ah, ah
    L_0000_1FEB: shl ax, 1
    L_0000_1FED: db 0x8B, 0xF0 ; mov si, ax
    L_0000_1FEF: shl ax, 1
    L_0000_1FF1: db 0x03, 0xC6 ; add ax, si
    L_0000_1FF3: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_1FF5: mov al, byte [0x468c]
    L_0000_1FF8: xor ah, ah
    L_0000_1FFA: mov dx, 0x1e
    L_0000_1FFD: mul dx
    L_0000_1FFF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2001: db 0x03, 0xF9 ; add di, cx
    L_0000_2003: push word [di + 0x4022]
    L_0000_2007: push word [di + 0x4020]
    L_0000_200B: push word [di + 0x401e]
    L_0000_200F: mov ax, 0xa
    L_0000_2012: push ax
    L_0000_2013: xor ax, ax
    L_0000_2015: push ax
    L_0000_2016: call word 0x1462:0x199B
    L_0000_201B: call word 0x1462:0x17B9
    L_0000_2020: call word 0x1462:0x020E
    L_0000_2025: cmp byte [0x468c], 6
    L_0000_202A: jne short 0x1fdd
    L_0000_202C: mov di, 0x49fe
    L_0000_202F: push ds
    L_0000_2030: push di
    L_0000_2031: call word 0x1462:0x179A
    L_0000_2036: call word 0x1462:0x020E
    L_0000_203B: mov di, 0x49fe
    L_0000_203E: push ds
    L_0000_203F: push di
    L_0000_2040: mov di, 0x1dd9
    L_0000_2043: push cs
    L_0000_2044: push di
    L_0000_2045: xor ax, ax
    L_0000_2047: push ax
    L_0000_2048: call word 0x1462:0x1862
    L_0000_204D: call word 0x1462:0x17B9
    L_0000_2052: call word 0x1462:0x020E
    L_0000_2057: mov byte [0x468c], 7
    L_0000_205C: jmp short 0x2062
    L_0000_205E: inc byte [0x468c]
    L_0000_2062: mov di, 0x49fe
    L_0000_2065: push ds
    L_0000_2066: push di
    L_0000_2067: mov al, byte [0x4695]
    L_0000_206A: xor ah, ah
    L_0000_206C: shl ax, 1
    L_0000_206E: db 0x8B, 0xF0 ; mov si, ax
    L_0000_2070: shl ax, 1
    L_0000_2072: db 0x03, 0xC6 ; add ax, si
    L_0000_2074: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_2076: mov al, byte [0x468c]
    L_0000_2079: xor ah, ah
    L_0000_207B: mov dx, 0x1e
    L_0000_207E: mul dx
    L_0000_2080: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2082: db 0x03, 0xF9 ; add di, cx
    L_0000_2084: push word [di + 0x4022]
    L_0000_2088: push word [di + 0x4020]
    L_0000_208C: push word [di + 0x401e]
    L_0000_2090: mov ax, 0xa
    L_0000_2093: push ax
    L_0000_2094: xor ax, ax
    L_0000_2096: push ax
    L_0000_2097: call word 0x1462:0x199B
    L_0000_209C: call word 0x1462:0x17B9
    L_0000_20A1: call word 0x1462:0x020E
    L_0000_20A6: cmp byte [0x468c], 0xc
    L_0000_20AB: jne short 0x205e
    L_0000_20AD: mov di, 0x49fe
    L_0000_20B0: push ds
    L_0000_20B1: push di
    L_0000_20B2: call word 0x1462:0x179A
    L_0000_20B7: call word 0x1462:0x020E
    L_0000_20BC: mov al, 3
    L_0000_20BE: push ax
    L_0000_20BF: call word 0x1400:0x0259
    L_0000_20C4: mov di, 0x49fe
    L_0000_20C7: push ds
    L_0000_20C8: push di
    L_0000_20C9: mov di, 0x1ddc
    L_0000_20CC: push cs
    L_0000_20CD: push di
    L_0000_20CE: xor ax, ax
    L_0000_20D0: push ax
    L_0000_20D1: call word 0x1462:0x1862
    L_0000_20D6: call word 0x1462:0x17B9
    L_0000_20DB: call word 0x1462:0x020E
    L_0000_20E0: mov byte [0x468c], 1
    L_0000_20E5: jmp short 0x20eb
    L_0000_20E7: inc byte [0x468c]
    L_0000_20EB: mov di, 0x49fe
    L_0000_20EE: push ds
    L_0000_20EF: push di
    L_0000_20F0: mov al, byte [0x4695]
    L_0000_20F3: xor ah, ah
    L_0000_20F5: shl ax, 1
    L_0000_20F7: db 0x8B, 0xF0 ; mov si, ax
    L_0000_20F9: shl ax, 1
    L_0000_20FB: db 0x03, 0xC6 ; add ax, si
    L_0000_20FD: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_20FF: mov al, byte [0x468c]
    L_0000_2102: xor ah, ah
    L_0000_2104: mov dx, 0x1e
    L_0000_2107: mul dx
    L_0000_2109: db 0x8B, 0xF8 ; mov di, ax
    L_0000_210B: db 0x03, 0xF9 ; add di, cx
    L_0000_210D: push word [di + 0x418a]
    L_0000_2111: push word [di + 0x4188]
    L_0000_2115: push word [di + 0x4186]
    L_0000_2119: mov ax, 0xa
    L_0000_211C: push ax
    L_0000_211D: xor ax, ax
    L_0000_211F: push ax
    L_0000_2120: call word 0x1462:0x199B
    L_0000_2125: call word 0x1462:0x17B9
    L_0000_212A: call word 0x1462:0x020E
    L_0000_212F: cmp byte [0x468c], 6
    L_0000_2134: jne short 0x20e7
    L_0000_2136: mov di, 0x49fe
    L_0000_2139: push ds
    L_0000_213A: push di
    L_0000_213B: call word 0x1462:0x179A
    L_0000_2140: call word 0x1462:0x020E
    L_0000_2145: mov di, 0x49fe
    L_0000_2148: push ds
    L_0000_2149: push di
    L_0000_214A: mov di, 0x1ddc
    L_0000_214D: push cs
    L_0000_214E: push di
    L_0000_214F: xor ax, ax
    L_0000_2151: push ax
    L_0000_2152: call word 0x1462:0x1862
    L_0000_2157: call word 0x1462:0x17B9
    L_0000_215C: call word 0x1462:0x020E
    L_0000_2161: mov byte [0x468c], 7
    L_0000_2166: jmp short 0x216c
    L_0000_2168: inc byte [0x468c]
    L_0000_216C: mov di, 0x49fe
    L_0000_216F: push ds
    L_0000_2170: push di
    L_0000_2171: mov al, byte [0x4695]
    L_0000_2174: xor ah, ah
    L_0000_2176: shl ax, 1
    L_0000_2178: db 0x8B, 0xF0 ; mov si, ax
    L_0000_217A: shl ax, 1
    L_0000_217C: db 0x03, 0xC6 ; add ax, si
    L_0000_217E: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_2180: mov al, byte [0x468c]
    L_0000_2183: xor ah, ah
    L_0000_2185: mov dx, 0x1e
    L_0000_2188: mul dx
    L_0000_218A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_218C: db 0x03, 0xF9 ; add di, cx
    L_0000_218E: push word [di + 0x418a]
    L_0000_2192: push word [di + 0x4188]
    L_0000_2196: push word [di + 0x4186]
    L_0000_219A: mov ax, 0xa
    L_0000_219D: push ax
    L_0000_219E: xor ax, ax
    L_0000_21A0: push ax
    L_0000_21A1: call word 0x1462:0x199B
    L_0000_21A6: call word 0x1462:0x17B9
    L_0000_21AB: call word 0x1462:0x020E
    L_0000_21B0: cmp byte [0x468c], 0xc
    L_0000_21B5: jne short 0x2168
    L_0000_21B7: mov di, 0x49fe
    L_0000_21BA: push ds
    L_0000_21BB: push di
    L_0000_21BC: call word 0x1462:0x179A
    L_0000_21C1: call word 0x1462:0x020E
    L_0000_21C6: mov di, 0x49fe
    L_0000_21C9: push ds
    L_0000_21CA: push di
    L_0000_21CB: mov di, 0x1ddf
    L_0000_21CE: push cs
    L_0000_21CF: push di
    L_0000_21D0: xor ax, ax
    L_0000_21D2: push ax
    L_0000_21D3: call word 0x1462:0x1862
    L_0000_21D8: call word 0x1462:0x179A
    L_0000_21DD: call word 0x1462:0x020E
    L_0000_21E2: call word 0x0DB6:0x01E4
    L_0000_21E7: mov byte [0x1d0f], al
    L_0000_21EA: cmp byte [0x1d0f], 0x1b
    L_0000_21EF: jne short 0x21f4
    L_0000_21F1: jmp near 0x2848
    L_0000_21F4: mov al, byte [0x4695]
    L_0000_21F7: xor ah, ah
    L_0000_21F9: db 0x8B, 0xF8 ; mov di, ax
    L_0000_21FB: cmp byte [di + 0x3bd], 0
    L_0000_2200: jbe short 0x2208
    L_0000_2202: call 0x1d0d
    L_0000_2205: jmp near 0x2848
    L_0000_2208: cmp word [0x3a4], 1
    L_0000_220D: jne short 0x2224
    L_0000_220F: mov di, 0x1e20
    L_0000_2212: push cs
    L_0000_2213: push di
    L_0000_2214: mov di, 0x1e29
    L_0000_2217: push cs
    L_0000_2218: push di
    L_0000_2219: call word 0x0DB6:0x0909
    L_0000_221E: mov byte [0x1d0f], al
    L_0000_2221: jmp near 0x2848
    L_0000_2224: cmp byte [0x3a2], 7
    L_0000_2229: jne short 0x2240
    L_0000_222B: mov di, 0x1e20
    L_0000_222E: push cs
    L_0000_222F: push di
    L_0000_2230: mov di, 0x1e50
    L_0000_2233: push cs
    L_0000_2234: push di
    L_0000_2235: call word 0x0DB6:0x0909
    L_0000_223A: mov byte [0x1d0f], al
    L_0000_223D: jmp near 0x2848
    L_0000_2240: call 0x52
    L_0000_2243: or al, al
    L_0000_2245: je short 0x224a
    L_0000_2247: jmp near 0x2848
    L_0000_224A: mov al, byte [0x4695]
    L_0000_224D: xor ah, ah
    L_0000_224F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2251: cmp byte [di + 0x4878], 0
    L_0000_2256: jne short 0x2263
    L_0000_2258: mov di, 0x1e65
    L_0000_225B: push cs
    L_0000_225C: push di
    L_0000_225D: call 0x1c73
    L_0000_2260: jmp near 0x2848
    L_0000_2263: mov al, byte [0x4695]
    L_0000_2266: xor ah, ah
    L_0000_2268: db 0x8B, 0xF8 ; mov di, ax
    L_0000_226A: mov al, byte [di + 0x4878]
    L_0000_226E: xor ah, ah
    L_0000_2270: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_2272: mov al, byte [0x4695]
    L_0000_2275: xor ah, ah
    L_0000_2277: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2279: mov al, byte [di + 0x4878]
    L_0000_227D: xor ah, ah
    L_0000_227F: imul dx
    L_0000_2281: inc ax
    L_0000_2282: db 0x99 ; cdq
    L_0000_2283: call word 0x1462:0x09B8
    L_0000_2288: push dx
    L_0000_2289: push bx
    L_0000_228A: push ax
    L_0000_228B: mov ax, 0x717a
    L_0000_228E: mov bx, 0xa3d
    L_0000_2291: mov dx, 0x23d7
    L_0000_2294: pop cx
    L_0000_2295: pop si
    L_0000_2296: pop di
    L_0000_2297: call word 0x1462:0x09AA
    L_0000_229C: push dx
    L_0000_229D: push bx
    L_0000_229E: push ax
    L_0000_229F: call word 0x1462:0x0E65
    L_0000_22A4: pop cx
    L_0000_22A5: pop si
    L_0000_22A6: pop di
    L_0000_22A7: call word 0x1462:0x09B4
    L_0000_22AC: jb short 0x22c4
    L_0000_22AE: mov al, byte [0x4695]
    L_0000_22B1: xor ah, ah
    L_0000_22B3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_22B5: mov al, byte [di + 0x4878]
    L_0000_22B9: xor ah, ah
    L_0000_22BB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_22BD: cmp byte [di + 0x3ff3], 0
    L_0000_22C2: je short 0x22ca
    L_0000_22C4: call 0x1b21
    L_0000_22C7: jmp near 0x2848
    L_0000_22CA: mov di, 0x1e6b
    L_0000_22CD: push cs
    L_0000_22CE: push di
    L_0000_22CF: mov di, 0x1e75
    L_0000_22D2: push cs
    L_0000_22D3: push di
    L_0000_22D4: call word 0x0DB6:0x0909
    L_0000_22D9: mov byte [0x1d0f], al
    L_0000_22DC: cmp byte [0x1d0f], 0x59
    L_0000_22E1: jne short 0x22e8
    L_0000_22E3: mov byte [0x1d0f], 0x31
    L_0000_22E8: cmp byte [0x1d0f], 0x4e
    L_0000_22ED: jne short 0x22f4
    L_0000_22EF: mov byte [0x1d0f], 0x30
    L_0000_22F4: mov al, byte [0x1d0f]
    L_0000_22F7: push ax
    L_0000_22F8: mov di, 0x1ea1
    L_0000_22FB: push cs
    L_0000_22FC: push di
    L_0000_22FD: call word 0x1462:0x05DE
    L_0000_2302: je short 0x22ca
    L_0000_2304: cmp byte [0x1d0f], 0x1b
    L_0000_2309: jne short 0x230e
    L_0000_230B: jmp near 0x2848
    L_0000_230E: mov al, byte [0x1d0f]
    L_0000_2311: cmp al, 0x31
    L_0000_2313: je short 0x2318
    L_0000_2315: jmp near 0x2623
    L_0000_2318: mov al, byte [0x4695]
    L_0000_231B: xor ah, ah
    L_0000_231D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_231F: shl di, 1
    L_0000_2321: db 0x8B, 0xF7 ; mov si, di
    L_0000_2323: shl di, 1
    L_0000_2325: db 0x03, 0xFE ; add di, si
    L_0000_2327: mov ax, word [di + 0x44d4]
    L_0000_232B: mov bx, word [di + 0x44d6]
    L_0000_232F: mov dx, word [di + 0x44d8]
    L_0000_2333: push dx
    L_0000_2334: push bx
    L_0000_2335: push ax
    L_0000_2336: mov al, byte [0x4695]
    L_0000_2339: xor ah, ah
    L_0000_233B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_233D: shl di, 1
    L_0000_233F: db 0x8B, 0xF7 ; mov si, di
    L_0000_2341: shl di, 1
    L_0000_2343: db 0x03, 0xFE ; add di, si
    L_0000_2345: mov ax, word [di + 0x4510]
    L_0000_2349: mov bx, word [di + 0x4512]
    L_0000_234D: mov dx, word [di + 0x4514]
    L_0000_2351: pop cx
    L_0000_2352: pop si
    L_0000_2353: pop di
    L_0000_2354: call word 0x1462:0x09B4
    L_0000_2359: jae short 0x239a
    L_0000_235B: mov al, byte [0x4695]
    L_0000_235E: xor ah, ah
    L_0000_2360: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2362: shl di, 1
    L_0000_2364: db 0x8B, 0xF7 ; mov si, di
    L_0000_2366: shl di, 1
    L_0000_2368: db 0x03, 0xFE ; add di, si
    L_0000_236A: mov ax, word [di + 0x44f2]
    L_0000_236E: mov bx, word [di + 0x44f4]
    L_0000_2372: mov dx, word [di + 0x44f6]
    L_0000_2376: mov cx, 0x90
    L_0000_2379: xor si, si
    L_0000_237B: mov di, 0x4350
    L_0000_237E: call word 0x1462:0x09B4
    L_0000_2383: jbe short 0x239a
    L_0000_2385: mov di, 0x1ec1
    L_0000_2388: push cs
    L_0000_2389: push di
    L_0000_238A: mov di, 0x1eca
    L_0000_238D: push cs
    L_0000_238E: push di
    L_0000_238F: call word 0x0DB6:0x0909
    L_0000_2394: mov byte [0x1d0f], al
    L_0000_2397: jmp near 0x2848
    L_0000_239A: mov al, 1
    L_0000_239C: push ax
    L_0000_239D: mov al, 7
    L_0000_239F: push ax
    L_0000_23A0: call word 0x1400:0x0215
    L_0000_23A5: call word 0x1400:0x01DC
    L_0000_23AA: mov di, 0x49fe
    L_0000_23AD: push ds
    L_0000_23AE: push di
    L_0000_23AF: mov di, 0x1efe
    L_0000_23B2: push cs
    L_0000_23B3: push di
    L_0000_23B4: xor ax, ax
    L_0000_23B6: push ax
    L_0000_23B7: call word 0x1462:0x1862
    L_0000_23BC: call word 0x1462:0x17B9
    L_0000_23C1: call word 0x1462:0x020E
    L_0000_23C6: mov ax, 0x81
    L_0000_23C9: xor bx, bx
    L_0000_23CB: xor dx, dx
    L_0000_23CD: push dx
    L_0000_23CE: push bx
    L_0000_23CF: push ax
    L_0000_23D0: mov ax, 0x37e1
    L_0000_23D3: mov bx, 0x7d7
    L_0000_23D6: mov dx, 0x218f
    L_0000_23D9: push dx
    L_0000_23DA: push bx
    L_0000_23DB: push ax
    L_0000_23DC: call word 0x0DB6:0x02D8
    L_0000_23E1: mov word [0x448c], ax
    L_0000_23E4: mov word [0x448e], bx
    L_0000_23E8: mov word [0x4490], dx
    L_0000_23EC: mov al, byte [0x4695]
    L_0000_23EF: xor ah, ah
    L_0000_23F1: db 0x8B, 0xF8 ; mov di, ax
    L_0000_23F3: shl di, 1
    L_0000_23F5: db 0x8B, 0xF7 ; mov si, di
    L_0000_23F7: shl di, 1
    L_0000_23F9: db 0x03, 0xFE ; add di, si
    L_0000_23FB: mov ax, word [di + 0x44f2]
    L_0000_23FF: mov bx, word [di + 0x44f4]
    L_0000_2403: mov dx, word [di + 0x44f6]
    L_0000_2407: mov cx, 0x82
    L_0000_240A: xor si, si
    L_0000_240C: xor di, di
    L_0000_240E: call word 0x1462:0x09A4
    L_0000_2413: mov cx, word [0x448c]
    L_0000_2417: mov si, word [0x448e]
    L_0000_241B: mov di, word [0x4490]
    L_0000_241F: call word 0x1462:0x09B4
    L_0000_2424: ja short 0x242a
    L_0000_2426: mov al, 0
    L_0000_2428: jmp short 0x242c
    L_0000_242A: mov al, 1
    L_0000_242C: mov byte [bp - 1], al
    L_0000_242F: cmp byte [bp - 1], 0
    L_0000_2433: jne short 0x2451
    L_0000_2435: mov di, 0x49fe
    L_0000_2438: push ds
    L_0000_2439: push di
    L_0000_243A: mov di, 0x1f1e
    L_0000_243D: push cs
    L_0000_243E: push di
    L_0000_243F: xor ax, ax
    L_0000_2441: push ax
    L_0000_2442: call word 0x1462:0x1862
    L_0000_2447: call word 0x1462:0x17B9
    L_0000_244C: call word 0x1462:0x020E
    L_0000_2451: cmp byte [bp - 1], 0
    L_0000_2455: jne short 0x245a
    L_0000_2457: jmp near 0x239a
    L_0000_245A: mov al, byte [0x4695]
    L_0000_245D: xor ah, ah
    L_0000_245F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2461: shl di, 1
    L_0000_2463: db 0x8B, 0xF7 ; mov si, di
    L_0000_2465: shl di, 1
    L_0000_2467: db 0x03, 0xFE ; add di, si
    L_0000_2469: mov ax, word [di + 0x44f2]
    L_0000_246D: mov bx, word [di + 0x44f4]
    L_0000_2471: mov dx, word [di + 0x44f6]
    L_0000_2475: mov cx, word [0x448c]
    L_0000_2479: mov si, word [0x448e]
    L_0000_247D: mov di, word [0x4490]
    L_0000_2481: call word 0x1462:0x0992
    L_0000_2486: push dx
    L_0000_2487: push bx
    L_0000_2488: push ax
    L_0000_2489: mov al, byte [0x4695]
    L_0000_248C: xor ah, ah
    L_0000_248E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2490: shl di, 1
    L_0000_2492: db 0x8B, 0xF7 ; mov si, di
    L_0000_2494: shl di, 1
    L_0000_2496: db 0x03, 0xFE ; add di, si
    L_0000_2498: pop ax
    L_0000_2499: pop bx
    L_0000_249A: pop dx
    L_0000_249B: mov word [di + 0x44f2], ax
    L_0000_249F: mov word [di + 0x44f4], bx
    L_0000_24A3: mov word [di + 0x44f6], dx
    L_0000_24A7: mov al, byte [0x4695]
    L_0000_24AA: xor ah, ah
    L_0000_24AC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_24AE: shl di, 1
    L_0000_24B0: db 0x8B, 0xF7 ; mov si, di
    L_0000_24B2: shl di, 1
    L_0000_24B4: db 0x03, 0xFE ; add di, si
    L_0000_24B6: mov ax, word [di + 0x4018]
    L_0000_24BA: mov bx, word [di + 0x401a]
    L_0000_24BE: mov dx, word [di + 0x401c]
    L_0000_24C2: mov cx, word [0x448c]
    L_0000_24C6: mov si, word [0x448e]
    L_0000_24CA: mov di, word [0x4490]
    L_0000_24CE: call word 0x1462:0x0992
    L_0000_24D3: push dx
    L_0000_24D4: push bx
    L_0000_24D5: push ax
    L_0000_24D6: mov al, byte [0x4695]
    L_0000_24D9: xor ah, ah
    L_0000_24DB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_24DD: shl di, 1
    L_0000_24DF: db 0x8B, 0xF7 ; mov si, di
    L_0000_24E1: shl di, 1
    L_0000_24E3: db 0x03, 0xFE ; add di, si
    L_0000_24E5: pop ax
    L_0000_24E6: pop bx
    L_0000_24E7: pop dx
    L_0000_24E8: mov word [di + 0x4018], ax
    L_0000_24EC: mov word [di + 0x401a], bx
    L_0000_24F0: mov word [di + 0x401c], dx
    L_0000_24F4: push bp
    L_0000_24F5: call 0x1d4b
    L_0000_24F8: mov al, byte [0x4695]
    L_0000_24FB: xor ah, ah
    L_0000_24FD: shl ax, 1
    L_0000_24FF: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_2501: mov ax, word [bp - 4]
    L_0000_2504: mov dx, 0xa
    L_0000_2507: mul dx
    L_0000_2509: db 0x8B, 0xF8 ; mov di, ax
    L_0000_250B: db 0x03, 0xF9 ; add di, cx
    L_0000_250D: cmp word [di + 0x43f6], 0
    L_0000_2512: jne short 0x255d
    L_0000_2514: cmp word [0x3a4], 0x1c
    L_0000_2519: jbe short 0x253e
    L_0000_251B: cmp word [bp - 4], 2
    L_0000_251F: jne short 0x253e
    L_0000_2521: mov al, byte [0x4695]
    L_0000_2524: xor ah, ah
    L_0000_2526: shl ax, 1
    L_0000_2528: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_252A: mov ax, word [bp - 4]
    L_0000_252D: mov dx, 0xa
    L_0000_2530: mul dx
    L_0000_2532: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2534: db 0x03, 0xF9 ; add di, cx
    L_0000_2536: mov word [di + 0x43f6], 0x1c
    L_0000_253C: jmp short 0x255d
    L_0000_253E: mov ax, word [0x3a4]
    L_0000_2541: dec ax
    L_0000_2542: db 0x8B, 0xD8 ; mov bx, ax
    L_0000_2544: mov al, byte [0x4695]
    L_0000_2547: xor ah, ah
    L_0000_2549: shl ax, 1
    L_0000_254B: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_254D: mov ax, word [bp - 4]
    L_0000_2550: mov dx, 0xa
    L_0000_2553: mul dx
    L_0000_2555: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2557: db 0x03, 0xF9 ; add di, cx
    L_0000_2559: mov word [di + 0x43f6], bx
    L_0000_255D: mov al, byte [0x4695]
    L_0000_2560: xor ah, ah
    L_0000_2562: shl ax, 1
    L_0000_2564: db 0x8B, 0xF0 ; mov si, ax
    L_0000_2566: shl ax, 1
    L_0000_2568: db 0x03, 0xC6 ; add ax, si
    L_0000_256A: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_256C: mov ax, word [bp - 4]
    L_0000_256F: mov dx, 0x1e
    L_0000_2572: mul dx
    L_0000_2574: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2576: db 0x03, 0xF9 ; add di, cx
    L_0000_2578: mov ax, word [di + 0x4186]
    L_0000_257C: mov bx, word [di + 0x4188]
    L_0000_2580: mov dx, word [di + 0x418a]
    L_0000_2584: mov cx, word [0x448c]
    L_0000_2588: mov si, word [0x448e]
    L_0000_258C: mov di, word [0x4490]
    L_0000_2590: call word 0x1462:0x0992
    L_0000_2595: push dx
    L_0000_2596: push bx
    L_0000_2597: push ax
    L_0000_2598: mov al, byte [0x4695]
    L_0000_259B: xor ah, ah
    L_0000_259D: shl ax, 1
    L_0000_259F: db 0x8B, 0xF0 ; mov si, ax
    L_0000_25A1: shl ax, 1
    L_0000_25A3: db 0x03, 0xC6 ; add ax, si
    L_0000_25A5: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_25A7: mov ax, word [bp - 4]
    L_0000_25AA: mov dx, 0x1e
    L_0000_25AD: mul dx
    L_0000_25AF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_25B1: db 0x03, 0xF9 ; add di, cx
    L_0000_25B3: pop ax
    L_0000_25B4: pop bx
    L_0000_25B5: pop dx
    L_0000_25B6: mov word [di + 0x4186], ax
    L_0000_25BA: mov word [di + 0x4188], bx
    L_0000_25BE: mov word [di + 0x418a], dx
    L_0000_25C2: mov bl, byte [0x4688]
    L_0000_25C6: mov al, byte [0x4695]
    L_0000_25C9: xor ah, ah
    L_0000_25CB: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_25CD: mov ax, word [bp - 4]
    L_0000_25D0: mov dx, 5
    L_0000_25D3: mul dx
    L_0000_25D5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_25D7: db 0x03, 0xF9 ; add di, cx
    L_0000_25D9: mov byte [di + 0x430c], bl
    L_0000_25DD: mov al, byte [0x1d0e]
    L_0000_25E0: xor ah, ah
    L_0000_25E2: mul word [0x4688]
    L_0000_25E6: push ax
    L_0000_25E7: call word 0x1462:0x0E4F
    L_0000_25EC: xor dx, dx
    L_0000_25EE: call word 0x1462:0x09B8
    L_0000_25F3: call word 0x1462:0x09C4
    L_0000_25F8: push dx
    L_0000_25F9: push ax
    L_0000_25FA: mov al, byte [0x1d0e]
    L_0000_25FD: xor ah, ah
    L_0000_25FF: db 0x8B, 0xD8 ; mov bx, ax
    L_0000_2601: mov ax, word [0x4688]
    L_0000_2604: xor dx, dx
    L_0000_2606: mov cx, 2
    L_0000_2609: div cx
    L_0000_260B: mul bx
    L_0000_260D: add ax, word [0x4688]
    L_0000_2611: xor dx, dx
    L_0000_2613: pop cx
    L_0000_2614: pop bx
    L_0000_2615: db 0x03, 0xC1 ; add ax, cx
    L_0000_2617: db 0x13, 0xD3 ; adc dx, bx
    L_0000_2619: mov word [0x4688], ax
    L_0000_261C: inc byte [0x1d0e]
    L_0000_2620: jmp near 0x2848
    L_0000_2623: cmp al, 0x30
    L_0000_2625: je short 0x262a
    L_0000_2627: jmp near 0x2848
    L_0000_262A: mov al, 1
    L_0000_262C: push ax
    L_0000_262D: mov al, 7
    L_0000_262F: push ax
    L_0000_2630: call word 0x1400:0x0215
    L_0000_2635: call word 0x1400:0x01DC
    L_0000_263A: mov di, 0x49fe
    L_0000_263D: push ds
    L_0000_263E: push di
    L_0000_263F: mov di, 0x1f2d
    L_0000_2642: push cs
    L_0000_2643: push di
    L_0000_2644: xor ax, ax
    L_0000_2646: push ax
    L_0000_2647: call word 0x1462:0x1862
    L_0000_264C: call word 0x1462:0x17B9
    L_0000_2651: call word 0x1462:0x020E
    L_0000_2656: mov ax, 0x81
    L_0000_2659: xor bx, bx
    L_0000_265B: xor dx, dx
    L_0000_265D: push dx
    L_0000_265E: push bx
    L_0000_265F: push ax
    L_0000_2660: mov ax, 0x37e1
    L_0000_2663: mov bx, 0x7d7
    L_0000_2666: mov dx, 0x218f
    L_0000_2669: push dx
    L_0000_266A: push bx
    L_0000_266B: push ax
    L_0000_266C: call word 0x0DB6:0x02D8
    L_0000_2671: mov word [0x448c], ax
    L_0000_2674: mov word [0x448e], bx
    L_0000_2678: mov word [0x4490], dx
    L_0000_267C: mov al, byte [0x4695]
    L_0000_267F: xor ah, ah
    L_0000_2681: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2683: shl di, 1
    L_0000_2685: db 0x8B, 0xF7 ; mov si, di
    L_0000_2687: shl di, 1
    L_0000_2689: db 0x03, 0xFE ; add di, si
    L_0000_268B: mov ax, word [di + 0x44f2]
    L_0000_268F: mov bx, word [di + 0x44f4]
    L_0000_2693: mov dx, word [di + 0x44f6]
    L_0000_2697: mov cx, word [0x448c]
    L_0000_269B: mov si, word [0x448e]
    L_0000_269F: mov di, word [0x4490]
    L_0000_26A3: call word 0x1462:0x09B4
    L_0000_26A8: ja short 0x26ae
    L_0000_26AA: mov al, 0
    L_0000_26AC: jmp short 0x26b0
    L_0000_26AE: mov al, 1
    L_0000_26B0: mov byte [bp - 1], al
    L_0000_26B3: cmp byte [bp - 1], 0
    L_0000_26B7: jne short 0x26bc
    L_0000_26B9: call 0x21
    L_0000_26BC: cmp byte [bp - 1], 0
    L_0000_26C0: jne short 0x26c5
    L_0000_26C2: jmp near 0x262a
    L_0000_26C5: push bp
    L_0000_26C6: call 0x1d4b
    L_0000_26C9: mov al, byte [0x4695]
    L_0000_26CC: xor ah, ah
    L_0000_26CE: shl ax, 1
    L_0000_26D0: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_26D2: mov ax, word [bp - 4]
    L_0000_26D5: mov dx, 0xa
    L_0000_26D8: mul dx
    L_0000_26DA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_26DC: db 0x03, 0xF9 ; add di, cx
    L_0000_26DE: cmp word [di + 0x437e], 0
    L_0000_26E3: jne short 0x272e
    L_0000_26E5: cmp word [0x3a4], 0x1c
    L_0000_26EA: jbe short 0x270f
    L_0000_26EC: cmp word [bp - 4], 2
    L_0000_26F0: jne short 0x270f
    L_0000_26F2: mov al, byte [0x4695]
    L_0000_26F5: xor ah, ah
    L_0000_26F7: shl ax, 1
    L_0000_26F9: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_26FB: mov ax, word [bp - 4]
    L_0000_26FE: mov dx, 0xa
    L_0000_2701: mul dx
    L_0000_2703: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2705: db 0x03, 0xF9 ; add di, cx
    L_0000_2707: mov word [di + 0x437e], 0x1c
    L_0000_270D: jmp short 0x272e
    L_0000_270F: mov ax, word [0x3a4]
    L_0000_2712: dec ax
    L_0000_2713: db 0x8B, 0xD8 ; mov bx, ax
    L_0000_2715: mov al, byte [0x4695]
    L_0000_2718: xor ah, ah
    L_0000_271A: shl ax, 1
    L_0000_271C: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_271E: mov ax, word [bp - 4]
    L_0000_2721: mov dx, 0xa
    L_0000_2724: mul dx
    L_0000_2726: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2728: db 0x03, 0xF9 ; add di, cx
    L_0000_272A: mov word [di + 0x437e], bx
    L_0000_272E: mov al, byte [0x4695]
    L_0000_2731: xor ah, ah
    L_0000_2733: shl ax, 1
    L_0000_2735: db 0x8B, 0xF0 ; mov si, ax
    L_0000_2737: shl ax, 1
    L_0000_2739: db 0x03, 0xC6 ; add ax, si
    L_0000_273B: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_273D: mov ax, word [bp - 4]
    L_0000_2740: mov dx, 0x1e
    L_0000_2743: mul dx
    L_0000_2745: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2747: db 0x03, 0xF9 ; add di, cx
    L_0000_2749: mov ax, word [di + 0x401e]
    L_0000_274D: mov bx, word [di + 0x4020]
    L_0000_2751: mov dx, word [di + 0x4022]
    L_0000_2755: mov cx, word [0x448c]
    L_0000_2759: mov si, word [0x448e]
    L_0000_275D: mov di, word [0x4490]
    L_0000_2761: call word 0x1462:0x0992
    L_0000_2766: push dx
    L_0000_2767: push bx
    L_0000_2768: push ax
    L_0000_2769: mov al, byte [0x4695]
    L_0000_276C: xor ah, ah
    L_0000_276E: shl ax, 1
    L_0000_2770: db 0x8B, 0xF0 ; mov si, ax
    L_0000_2772: shl ax, 1
    L_0000_2774: db 0x03, 0xC6 ; add ax, si
    L_0000_2776: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_2778: mov ax, word [bp - 4]
    L_0000_277B: mov dx, 0x1e
    L_0000_277E: mul dx
    L_0000_2780: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2782: db 0x03, 0xF9 ; add di, cx
    L_0000_2784: pop ax
    L_0000_2785: pop bx
    L_0000_2786: pop dx
    L_0000_2787: mov word [di + 0x401e], ax
    L_0000_278B: mov word [di + 0x4020], bx
    L_0000_278F: mov word [di + 0x4022], dx
    L_0000_2793: mov al, byte [0x4695]
    L_0000_2796: xor ah, ah
    L_0000_2798: db 0x8B, 0xF8 ; mov di, ax
    L_0000_279A: shl di, 1
    L_0000_279C: db 0x8B, 0xF7 ; mov si, di
    L_0000_279E: shl di, 1
    L_0000_27A0: db 0x03, 0xFE ; add di, si
    L_0000_27A2: mov ax, word [di + 0x44f2]
    L_0000_27A6: mov bx, word [di + 0x44f4]
    L_0000_27AA: mov dx, word [di + 0x44f6]
    L_0000_27AE: mov cx, word [0x448c]
    L_0000_27B2: mov si, word [0x448e]
    L_0000_27B6: mov di, word [0x4490]
    L_0000_27BA: call word 0x1462:0x0998
    L_0000_27BF: push dx
    L_0000_27C0: push bx
    L_0000_27C1: push ax
    L_0000_27C2: mov al, byte [0x4695]
    L_0000_27C5: xor ah, ah
    L_0000_27C7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_27C9: shl di, 1
    L_0000_27CB: db 0x8B, 0xF7 ; mov si, di
    L_0000_27CD: shl di, 1
    L_0000_27CF: db 0x03, 0xFE ; add di, si
    L_0000_27D1: pop ax
    L_0000_27D2: pop bx
    L_0000_27D3: pop dx
    L_0000_27D4: mov word [di + 0x44f2], ax
    L_0000_27D8: mov word [di + 0x44f4], bx
    L_0000_27DC: mov word [di + 0x44f6], dx
    L_0000_27E0: mov al, byte [0x4695]
    L_0000_27E3: xor ah, ah
    L_0000_27E5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_27E7: shl di, 1
    L_0000_27E9: db 0x8B, 0xF7 ; mov si, di
    L_0000_27EB: shl di, 1
    L_0000_27ED: db 0x03, 0xFE ; add di, si
    L_0000_27EF: mov ax, word [di + 0x3ffa]
    L_0000_27F3: mov bx, word [di + 0x3ffc]
    L_0000_27F7: mov dx, word [di + 0x3ffe]
    L_0000_27FB: mov cx, word [0x448c]
    L_0000_27FF: mov si, word [0x448e]
    L_0000_2803: mov di, word [0x4490]
    L_0000_2807: call word 0x1462:0x0992
    L_0000_280C: push dx
    L_0000_280D: push bx
    L_0000_280E: push ax
    L_0000_280F: mov al, byte [0x4695]
    L_0000_2812: xor ah, ah
    L_0000_2814: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2816: shl di, 1
    L_0000_2818: db 0x8B, 0xF7 ; mov si, di
    L_0000_281A: shl di, 1
    L_0000_281C: db 0x03, 0xFE ; add di, si
    L_0000_281E: pop ax
    L_0000_281F: pop bx
    L_0000_2820: pop dx
    L_0000_2821: mov word [di + 0x3ffa], ax
    L_0000_2825: mov word [di + 0x3ffc], bx
    L_0000_2829: mov word [di + 0x3ffe], dx
    L_0000_282D: mov bl, byte [0x468a]
    L_0000_2831: mov al, byte [0x4695]
    L_0000_2834: xor ah, ah
    L_0000_2836: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_2838: mov ax, word [bp - 4]
    L_0000_283B: mov dx, 5
    L_0000_283E: mul dx
    L_0000_2840: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2842: db 0x03, 0xF9 ; add di, cx
    L_0000_2844: mov byte [di + 0x4348], bl
    L_0000_2848: mov sp, bp
    L_0000_284A: pop bp
    L_0000_284B: ret
    D_0000_284C: db 0x05, 0x90, 0xEB, 0xAD, 0xAE, 0xAA, 0x28, 0x41, 0x2E, 0x20, 0x80, 0xA2, 0xE2, 0xAE, 0xAC, 0xAE ; ......(A. ......
    D_0000_285C: db 0xA1, 0xA8, 0xAB, 0xA8, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; ....            
    D_0000_286C: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x44, 0x2E, 0x20, 0x84, 0xAE, 0xAC, 0xA0, 0x2C ;         D. ....,
    D_0000_287C: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_288C: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_289C: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x02, 0x2E, 0x20, 0x07 ; ____________.. .
    D_0000_28AC: db 0x20, 0x20, 0x20, 0x49, 0x20, 0x20, 0x20, 0x08, 0x2D, 0xAA, 0xAE, 0xAC, 0xAD, 0x2E, 0x20, 0x2D ;    I   .-..... -
    D_0000_28BC: db 0x2A, 0x82, 0xEB, 0xA1, 0xAE, 0xE0, 0x20, 0xE2, 0xAE, 0xA2, 0xA0, 0xE0, 0xA0, 0x20, 0x2D, 0x20 ; *..... ...... - 
    D_0000_28CC: db 0x43, 0x52, 0x2C, 0x20, 0x82, 0xEB, 0xE5, 0xAE, 0xA4, 0x20, 0xA1, 0xA5, 0xA7, 0x20, 0xAF, 0xAE ; CR, ..... ... ..
    D_0000_28DC: db 0xAA, 0xE3, 0xAF, 0xAA, 0xA8, 0x20, 0x2D, 0x20, 0x45, 0x53, 0x43, 0x07, 0x8C, 0xA5, 0xE5, 0xA0 ; ..... - ESC.....
    D_0000_28EC: db 0xAD, 0xA8, 0xAA, 0x13, 0x9D, 0xE2, 0xA0, 0x20, 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xA0, 0x20, 0xE1 ; ....... ...... .
    D_0000_28FC: db 0xAB, 0xAE, 0xAC, 0xA0, 0xAD, 0xA0, 0x21, 0x12, 0x91, 0xE2, 0xE0, 0xA0, 0xE5, 0xAE, 0xA2, 0xAE ; ......!.........
    D_0000_290C: db 0xA5, 0x20, 0xA0, 0xA3, 0xA5, 0xAD, 0xE1, 0xE2, 0xA2, 0xAE, 0x27, 0x82, 0xEB, 0x20, 0xAD, 0xA5 ; . ........'.. ..
    D_0000_291C: db 0x20, 0xE5, 0xAE, 0xE2, 0xA5, 0xAB, 0xA8, 0x20, 0xA1, 0xEB, 0x20, 0xA7, 0xA0, 0xE1, 0xE2, 0xE0 ;  ...... .. .....
    D_0000_292C: db 0xA0, 0xE5, 0xAE, 0xA2, 0xA0, 0xE2, 0xEC, 0x20, 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xE3, 0x20, 0xA7 ; ....... ...... .
    D_0000_293C: db 0xA0, 0x20, 0x08, 0x20, 0x5B, 0x31, 0x2D, 0x20, 0xA4, 0xA0, 0x5D, 0x00, 0x00, 0x00, 0x00, 0x00 ; . . [1- ..].....
    D_0000_294C: db 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_295C: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x24, 0x82, 0xEB, 0x20, 0xAD ; ...........$.. .
    D_0000_296C: db 0xA5, 0x20, 0xE5, 0xAE, 0xE2, 0xA5, 0xAB, 0xA8, 0x20, 0xA1, 0xEB, 0x20, 0xA7, 0xA0, 0xE1, 0xE2 ; . ...... .. ....
    D_0000_297C: db 0xE0, 0xA0, 0xE5, 0xAE, 0xA2, 0xA0, 0xE2, 0xEC, 0x20, 0xA4, 0xAE, 0xAC, 0x20, 0xA7, 0xA0, 0x20 ; ........ ... .. 

Proc_0000_298C:
    L_0000_298C: push bp
    L_0000_298D: mov bp, sp
    L_0000_298F: mov ax, 0x208
    L_0000_2992: call word 0x1462:0x0244
    L_0000_2997: sub sp, 0x208
    L_0000_299B: mov al, 0xf
    L_0000_299D: push ax
    L_0000_299E: mov al, byte [0x4693]
    L_0000_29A1: xor ah, ah
    L_0000_29A3: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_29A5: mov ax, 0x16
    L_0000_29A8: db 0x2B, 0xC2 ; sub ax, dx
    L_0000_29AA: db 0x2D, 0x05, 0x00 ; sub ax, 5
    L_0000_29AD: push ax
    L_0000_29AE: mov al, 0x41
    L_0000_29B0: push ax
    L_0000_29B1: mov al, 0x16
    L_0000_29B3: push ax
    L_0000_29B4: mov di, 0x284c
    L_0000_29B7: push cs
    L_0000_29B8: push di
    L_0000_29B9: call word 0x0DB6:0x0662
    L_0000_29BE: call word 0x1400:0x01C2
    L_0000_29C3: mov al, 5
    L_0000_29C5: push ax
    L_0000_29C6: call word 0x1400:0x0259
    L_0000_29CB: mov di, 0x49fe
    L_0000_29CE: push ds
    L_0000_29CF: push di
    L_0000_29D0: mov di, 0x2852
    L_0000_29D3: push cs
    L_0000_29D4: push di
    L_0000_29D5: xor ax, ax
    L_0000_29D7: push ax
    L_0000_29D8: call word 0x1462:0x1862
    L_0000_29DD: call word 0x1462:0x179A
    L_0000_29E2: call word 0x1462:0x020E
    L_0000_29E7: mov di, 0x49fe
    L_0000_29EA: push ds
    L_0000_29EB: push di
    L_0000_29EC: mov di, 0x287b
    L_0000_29EF: push cs
    L_0000_29F0: push di
    L_0000_29F1: xor ax, ax
    L_0000_29F3: push ax
    L_0000_29F4: call word 0x1462:0x1862
    L_0000_29F9: call word 0x1462:0x179A
    L_0000_29FE: call word 0x1462:0x020E
    L_0000_2A03: mov al, 0xe
    L_0000_2A05: push ax
    L_0000_2A06: call word 0x1400:0x0259
    L_0000_2A0B: mov al, byte [0x4693]
    L_0000_2A0E: mov byte [bp - 9], al
    L_0000_2A11: mov al, 1
    L_0000_2A13: cmp al, byte [bp - 9]
    L_0000_2A16: jbe short 0x2a1b
    L_0000_2A18: jmp near 0x2afa
    L_0000_2A1B: mov byte [0x468c], al
    L_0000_2A1E: jmp short 0x2a24
    L_0000_2A20: inc byte [0x468c]
    L_0000_2A24: mov di, 0x49fe
    L_0000_2A27: push ds
    L_0000_2A28: push di
    L_0000_2A29: mov al, byte [0x468c]
    L_0000_2A2C: xor ah, ah
    L_0000_2A2E: xor dx, dx
    L_0000_2A30: push dx
    L_0000_2A31: push ax
    L_0000_2A32: xor ax, ax
    L_0000_2A34: push ax
    L_0000_2A35: call word 0x1462:0x18F8
    L_0000_2A3A: mov di, 0x28a8
    L_0000_2A3D: push cs
    L_0000_2A3E: push di
    L_0000_2A3F: xor ax, ax
    L_0000_2A41: push ax
    L_0000_2A42: call word 0x1462:0x1862
    L_0000_2A47: mov al, byte [0x468c]
    L_0000_2A4A: xor ah, ah
    L_0000_2A4C: mov dx, 0xd
    L_0000_2A4F: mul dx
    L_0000_2A51: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2A53: add di, 0x16f8
    L_0000_2A57: push ds
    L_0000_2A58: push di
    L_0000_2A59: xor ax, ax
    L_0000_2A5B: push ax
    L_0000_2A5C: call word 0x1462:0x1862
    L_0000_2A61: mov al, 0x2d
    L_0000_2A63: push ax
    L_0000_2A64: xor ax, ax
    L_0000_2A66: push ax
    L_0000_2A67: call word 0x1462:0x17FD
    L_0000_2A6C: mov al, byte [0x468c]
    L_0000_2A6F: xor ah, ah
    L_0000_2A71: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2A73: shl di, 1
    L_0000_2A75: db 0x8B, 0xF7 ; mov si, di
    L_0000_2A77: shl di, 1
    L_0000_2A79: db 0x03, 0xFE ; add di, si
    L_0000_2A7B: push word [di + 0x45e8]
    L_0000_2A7F: push word [di + 0x45e6]
    L_0000_2A83: push word [di + 0x45e4]
    L_0000_2A87: mov ax, 6
    L_0000_2A8A: push ax
    L_0000_2A8B: xor ax, ax
    L_0000_2A8D: push ax
    L_0000_2A8E: call word 0x1462:0x199B
    L_0000_2A93: mov di, 0x28ab
    L_0000_2A96: push cs
    L_0000_2A97: push di
    L_0000_2A98: xor ax, ax
    L_0000_2A9A: push ax
    L_0000_2A9B: call word 0x1462:0x1862
    L_0000_2AA0: mov al, byte [0x468c]
    L_0000_2AA3: xor ah, ah
    L_0000_2AA5: xor dx, dx
    L_0000_2AA7: push dx
    L_0000_2AA8: push ax
    L_0000_2AA9: xor ax, ax
    L_0000_2AAB: push ax
    L_0000_2AAC: call word 0x1462:0x18F8
    L_0000_2AB1: mov di, 0x28b3
    L_0000_2AB4: push cs
    L_0000_2AB5: push di
    L_0000_2AB6: xor ax, ax
    L_0000_2AB8: push ax
    L_0000_2AB9: call word 0x1462:0x1862
    L_0000_2ABE: mov al, byte [0x468c]
    L_0000_2AC1: xor ah, ah
    L_0000_2AC3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2AC5: shl di, 1
    L_0000_2AC7: db 0x8B, 0xF7 ; mov si, di
    L_0000_2AC9: shl di, 1
    L_0000_2ACB: db 0x03, 0xFE ; add di, si
    L_0000_2ACD: push word [di + 0x462a]
    L_0000_2AD1: push word [di + 0x4628]
    L_0000_2AD5: push word [di + 0x4626]
    L_0000_2AD9: mov ax, 7
    L_0000_2ADC: push ax
    L_0000_2ADD: xor ax, ax
    L_0000_2ADF: push ax
    L_0000_2AE0: call word 0x1462:0x199B
    L_0000_2AE5: call word 0x1462:0x179A
    L_0000_2AEA: call word 0x1462:0x020E
    L_0000_2AEF: mov al, byte [0x468c]
    L_0000_2AF2: cmp al, byte [bp - 9]
    L_0000_2AF5: je short 0x2afa
    L_0000_2AF7: jmp near 0x2a20
    L_0000_2AFA: mov al, 4
    L_0000_2AFC: push ax
    L_0000_2AFD: call word 0x1400:0x0259
    L_0000_2B02: mov di, 0x49fe
    L_0000_2B05: push ds
    L_0000_2B06: push di
    L_0000_2B07: call word 0x1462:0x179A
    L_0000_2B0C: call word 0x1462:0x020E
    L_0000_2B11: mov di, 0x49fe
    L_0000_2B14: push ds
    L_0000_2B15: push di
    L_0000_2B16: mov di, 0x28bc
    L_0000_2B19: push cs
    L_0000_2B1A: push di
    L_0000_2B1B: xor ax, ax
    L_0000_2B1D: push ax
    L_0000_2B1E: call word 0x1462:0x1862
    L_0000_2B23: call word 0x1462:0x17B9
    L_0000_2B28: call word 0x1462:0x020E
    L_0000_2B2D: mov al, byte [0x4695]
    L_0000_2B30: xor ah, ah
    L_0000_2B32: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2B34: cmp byte [di + 0x3bd], 0
    L_0000_2B39: jbe short 0x2b41
    L_0000_2B3B: call 0x1d0d
    L_0000_2B3E: jmp near 0x3194
    L_0000_2B41: mov byte [bp - 7], 4
    L_0000_2B45: mov byte [bp - 8], 3
    L_0000_2B49: mov al, 0xf
    L_0000_2B4B: push ax
    L_0000_2B4C: call word 0x1400:0x0273
    L_0000_2B51: mov al, 0
    L_0000_2B53: push ax
    L_0000_2B54: call word 0x1400:0x0259
    L_0000_2B59: cmp byte [bp - 7], 4
    L_0000_2B5D: jne short 0x2b83
    L_0000_2B5F: mov al, byte [bp - 7]
    L_0000_2B62: push ax
    L_0000_2B63: mov al, byte [bp - 8]
    L_0000_2B66: push ax
    L_0000_2B67: mov al, byte [bp - 8]
    L_0000_2B6A: xor ah, ah
    L_0000_2B6C: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2B6F: mov dx, 0xd
    L_0000_2B72: mul dx
    L_0000_2B74: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2B76: add di, 0x16f8
    L_0000_2B7A: push ds
    L_0000_2B7B: push di
    L_0000_2B7C: call word 0x0DB6:0x0458
    L_0000_2B81: jmp short 0x2b95
    L_0000_2B83: mov al, byte [bp - 7]
    L_0000_2B86: push ax
    L_0000_2B87: mov al, byte [bp - 8]
    L_0000_2B8A: push ax
    L_0000_2B8B: mov di, 0x28b3
    L_0000_2B8E: push cs
    L_0000_2B8F: push di
    L_0000_2B90: call word 0x0DB6:0x0458
    L_0000_2B95: mov al, byte [bp - 7]
    L_0000_2B98: mov byte [0x468f], al
    L_0000_2B9B: mov al, byte [bp - 8]
    L_0000_2B9E: mov byte [0x4690], al
    L_0000_2BA1: call word 0x0DB6:0x01E4
    L_0000_2BA6: mov byte [0x1d0f], al
    L_0000_2BA9: mov al, byte [0x1d0f]
    L_0000_2BAC: cmp al, 0xc8
    L_0000_2BAE: jne short 0x2bbb
    L_0000_2BB0: cmp byte [bp - 8], 3
    L_0000_2BB4: jbe short 0x2bb9
    L_0000_2BB6: dec byte [bp - 8]
    L_0000_2BB9: jmp short 0x2bfe
    L_0000_2BBB: cmp al, 0xd0
    L_0000_2BBD: jne short 0x2bd7
    L_0000_2BBF: mov al, byte [0x4693]
    L_0000_2BC2: xor ah, ah
    L_0000_2BC4: db 0x05, 0x02, 0x00 ; add ax, 2
    L_0000_2BC7: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_2BC9: mov al, byte [bp - 8]
    L_0000_2BCC: xor ah, ah
    L_0000_2BCE: db 0x3B, 0xC2 ; cmp ax, dx
    L_0000_2BD0: jge short 0x2bd5
    L_0000_2BD2: inc byte [bp - 8]
    L_0000_2BD5: jmp short 0x2bfe
    L_0000_2BD7: cmp al, 0xcb
    L_0000_2BD9: jne short 0x2be7
    L_0000_2BDB: cmp byte [bp - 7], 0x1f
    L_0000_2BDF: jne short 0x2be5
    L_0000_2BE1: mov byte [bp - 7], 4
    L_0000_2BE5: jmp short 0x2bfe
    L_0000_2BE7: cmp al, 0xcd
    L_0000_2BE9: jne short 0x2bf7
    L_0000_2BEB: cmp byte [bp - 7], 4
    L_0000_2BEF: jne short 0x2bf5
    L_0000_2BF1: mov byte [bp - 7], 0x1f
    L_0000_2BF5: jmp short 0x2bfe
    L_0000_2BF7: cmp al, 0x1b
    L_0000_2BF9: jne short 0x2bfe
    L_0000_2BFB: jmp near 0x3194
    L_0000_2BFE: mov al, byte [bp - 8]
    L_0000_2C01: cmp al, byte [0x4690]
    L_0000_2C05: jne short 0x2c10
    L_0000_2C07: mov al, byte [bp - 7]
    L_0000_2C0A: cmp al, byte [0x468f]
    L_0000_2C0E: je short 0x2c5d
    L_0000_2C10: mov al, 1
    L_0000_2C12: push ax
    L_0000_2C13: call word 0x1400:0x0273
    L_0000_2C18: mov al, 0xe
    L_0000_2C1A: push ax
    L_0000_2C1B: call word 0x1400:0x0259
    L_0000_2C20: cmp byte [0x468f], 4
    L_0000_2C25: jne short 0x2c4b
    L_0000_2C27: mov al, byte [0x468f]
    L_0000_2C2A: push ax
    L_0000_2C2B: mov al, byte [0x4690]
    L_0000_2C2E: push ax
    L_0000_2C2F: mov al, byte [0x4690]
    L_0000_2C32: xor ah, ah
    L_0000_2C34: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2C37: mov dx, 0xd
    L_0000_2C3A: mul dx
    L_0000_2C3C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2C3E: add di, 0x16f8
    L_0000_2C42: push ds
    L_0000_2C43: push di
    L_0000_2C44: call word 0x0DB6:0x0458
    L_0000_2C49: jmp short 0x2c5d
    L_0000_2C4B: mov al, byte [0x468f]
    L_0000_2C4E: push ax
    L_0000_2C4F: mov al, byte [0x4690]
    L_0000_2C52: push ax
    L_0000_2C53: mov di, 0x28b3
    L_0000_2C56: push cs
    L_0000_2C57: push di
    L_0000_2C58: call word 0x0DB6:0x0458
    L_0000_2C5D: cmp byte [0x1d0f], 0xd
    L_0000_2C62: je short 0x2c67
    L_0000_2C64: jmp near 0x2b49
    L_0000_2C67: cmp byte [bp - 7], 4
    L_0000_2C6B: je short 0x2c70
    L_0000_2C6D: jmp near 0x2dd8
    L_0000_2C70: mov al, byte [bp - 8]
    L_0000_2C73: xor ah, ah
    L_0000_2C75: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2C78: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2C7A: cmp byte [di + 0x3ff3], 0
    L_0000_2C7F: je short 0x2c96
    L_0000_2C81: mov di, 0x28e7
    L_0000_2C84: push cs
    L_0000_2C85: push di
    L_0000_2C86: mov di, 0x28ef
    L_0000_2C89: push cs
    L_0000_2C8A: push di
    L_0000_2C8B: call word 0x0DB6:0x0909
    L_0000_2C90: mov byte [0x1d0f], al
    L_0000_2C93: jmp near 0x3194
    L_0000_2C96: mov al, byte [0x4695]
    L_0000_2C99: xor ah, ah
    L_0000_2C9B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2C9D: shl di, 1
    L_0000_2C9F: db 0x8B, 0xF7 ; mov si, di
    L_0000_2CA1: shl di, 1
    L_0000_2CA3: db 0x03, 0xFE ; add di, si
    L_0000_2CA5: mov ax, word [di + 0x44f2]
    L_0000_2CA9: mov bx, word [di + 0x44f4]
    L_0000_2CAD: mov dx, word [di + 0x44f6]
    L_0000_2CB1: mov cx, word [0x44c2]
    L_0000_2CB5: mov si, word [0x44c4]
    L_0000_2CB9: mov di, word [0x44c6]
    L_0000_2CBD: call word 0x1462:0x0992
    L_0000_2CC2: push dx
    L_0000_2CC3: push bx
    L_0000_2CC4: push ax
    L_0000_2CC5: mov al, byte [bp - 8]
    L_0000_2CC8: xor ah, ah
    L_0000_2CCA: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2CCD: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2CCF: shl di, 1
    L_0000_2CD1: db 0x8B, 0xF7 ; mov si, di
    L_0000_2CD3: shl di, 1
    L_0000_2CD5: db 0x03, 0xFE ; add di, si
    L_0000_2CD7: mov ax, word [di + 0x45e4]
    L_0000_2CDB: mov bx, word [di + 0x45e6]
    L_0000_2CDF: mov dx, word [di + 0x45e8]
    L_0000_2CE3: pop cx
    L_0000_2CE4: pop si
    L_0000_2CE5: pop di
    L_0000_2CE6: call word 0x1462:0x09B4
    L_0000_2CEB: jb short 0x2cf0
    L_0000_2CED: jmp near 0x2dcf
    L_0000_2CF0: mov al, byte [bp - 8]
    L_0000_2CF3: xor ah, ah
    L_0000_2CF5: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2CF8: db 0x8A, 0xD0 ; mov dl, al
    L_0000_2CFA: mov al, byte [0x4695]
    L_0000_2CFD: xor ah, ah
    L_0000_2CFF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D01: mov byte [di + 0x4878], dl
    L_0000_2D05: mov al, byte [0x4695]
    L_0000_2D08: xor ah, ah
    L_0000_2D0A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D0C: shl di, 1
    L_0000_2D0E: db 0x8B, 0xF7 ; mov si, di
    L_0000_2D10: shl di, 1
    L_0000_2D12: db 0x03, 0xFE ; add di, si
    L_0000_2D14: mov ax, word [di + 0x44f2]
    L_0000_2D18: mov bx, word [di + 0x44f4]
    L_0000_2D1C: mov dx, word [di + 0x44f6]
    L_0000_2D20: mov cx, word [0x44c2]
    L_0000_2D24: mov si, word [0x44c4]
    L_0000_2D28: mov di, word [0x44c6]
    L_0000_2D2C: call word 0x1462:0x0992
    L_0000_2D31: push dx
    L_0000_2D32: push bx
    L_0000_2D33: push ax
    L_0000_2D34: mov al, byte [0x4695]
    L_0000_2D37: xor ah, ah
    L_0000_2D39: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D3B: shl di, 1
    L_0000_2D3D: db 0x8B, 0xF7 ; mov si, di
    L_0000_2D3F: shl di, 1
    L_0000_2D41: db 0x03, 0xFE ; add di, si
    L_0000_2D43: pop ax
    L_0000_2D44: pop bx
    L_0000_2D45: pop dx
    L_0000_2D46: mov word [di + 0x44f2], ax
    L_0000_2D4A: mov word [di + 0x44f4], bx
    L_0000_2D4E: mov word [di + 0x44f6], dx
    L_0000_2D52: mov al, byte [0x4695]
    L_0000_2D55: xor ah, ah
    L_0000_2D57: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D59: mov al, byte [di + 0x4878]
    L_0000_2D5D: xor ah, ah
    L_0000_2D5F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D61: shl di, 1
    L_0000_2D63: db 0x8B, 0xF7 ; mov si, di
    L_0000_2D65: shl di, 1
    L_0000_2D67: db 0x03, 0xFE ; add di, si
    L_0000_2D69: mov ax, word [di + 0x45e4]
    L_0000_2D6D: mov bx, word [di + 0x45e6]
    L_0000_2D71: mov dx, word [di + 0x45e8]
    L_0000_2D75: mov word [0x44c2], ax
    L_0000_2D78: mov word [0x44c4], bx
    L_0000_2D7C: mov word [0x44c6], dx
    L_0000_2D80: mov al, byte [0x4695]
    L_0000_2D83: xor ah, ah
    L_0000_2D85: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2D87: shl di, 1
    L_0000_2D89: db 0x8B, 0xF7 ; mov si, di
    L_0000_2D8B: shl di, 1
    L_0000_2D8D: db 0x03, 0xFE ; add di, si
    L_0000_2D8F: mov ax, word [di + 0x44f2]
    L_0000_2D93: mov bx, word [di + 0x44f4]
    L_0000_2D97: mov dx, word [di + 0x44f6]
    L_0000_2D9B: mov cx, word [0x44c2]
    L_0000_2D9F: mov si, word [0x44c4]
    L_0000_2DA3: mov di, word [0x44c6]
    L_0000_2DA7: call word 0x1462:0x0998
    L_0000_2DAC: push dx
    L_0000_2DAD: push bx
    L_0000_2DAE: push ax
    L_0000_2DAF: mov al, byte [0x4695]
    L_0000_2DB2: xor ah, ah
    L_0000_2DB4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2DB6: shl di, 1
    L_0000_2DB8: db 0x8B, 0xF7 ; mov si, di
    L_0000_2DBA: shl di, 1
    L_0000_2DBC: db 0x03, 0xFE ; add di, si
    L_0000_2DBE: pop ax
    L_0000_2DBF: pop bx
    L_0000_2DC0: pop dx
    L_0000_2DC1: mov word [di + 0x44f2], ax
    L_0000_2DC5: mov word [di + 0x44f4], bx
    L_0000_2DC9: mov word [di + 0x44f6], dx
    L_0000_2DCD: jmp short 0x2dd5
    L_0000_2DCF: call 0x21
    L_0000_2DD2: jmp near 0x3194
    L_0000_2DD5: jmp near 0x2f1c
    L_0000_2DD8: mov al, byte [bp - 8]
    L_0000_2DDB: xor ah, ah
    L_0000_2DDD: db 0x2D, 0x02, 0x00 ; sub ax, 2
    L_0000_2DE0: db 0x8A, 0xD0 ; mov dl, al
    L_0000_2DE2: mov al, byte [0x4695]
    L_0000_2DE5: xor ah, ah
    L_0000_2DE7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2DE9: mov byte [di + 0x487e], dl
    L_0000_2DED: mov al, byte [0x4695]
    L_0000_2DF0: xor ah, ah
    L_0000_2DF2: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2DF4: shl di, 1
    L_0000_2DF6: db 0x8B, 0xF7 ; mov si, di
    L_0000_2DF8: shl di, 1
    L_0000_2DFA: db 0x03, 0xFE ; add di, si
    L_0000_2DFC: mov ax, word [di + 0x44f2]
    L_0000_2E00: mov bx, word [di + 0x44f4]
    L_0000_2E04: mov dx, word [di + 0x44f6]
    L_0000_2E08: mov cx, word [0x44c8]
    L_0000_2E0C: mov si, word [0x44ca]
    L_0000_2E10: mov di, word [0x44cc]
    L_0000_2E14: call word 0x1462:0x0992
    L_0000_2E19: push dx
    L_0000_2E1A: push bx
    L_0000_2E1B: push ax
    L_0000_2E1C: mov al, byte [0x4695]
    L_0000_2E1F: xor ah, ah
    L_0000_2E21: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2E23: mov al, byte [di + 0x487e]
    L_0000_2E27: xor ah, ah
    L_0000_2E29: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2E2B: shl di, 1
    L_0000_2E2D: db 0x8B, 0xF7 ; mov si, di
    L_0000_2E2F: shl di, 1
    L_0000_2E31: db 0x03, 0xFE ; add di, si
    L_0000_2E33: mov ax, word [di + 0x4626]
    L_0000_2E37: mov bx, word [di + 0x4628]
    L_0000_2E3B: mov dx, word [di + 0x462a]
    L_0000_2E3F: pop cx
    L_0000_2E40: pop si
    L_0000_2E41: pop di
    L_0000_2E42: call word 0x1462:0x09B4
    L_0000_2E47: jb short 0x2e4c
    L_0000_2E49: jmp near 0x2f16
    L_0000_2E4C: mov al, byte [0x4695]
    L_0000_2E4F: xor ah, ah
    L_0000_2E51: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2E53: shl di, 1
    L_0000_2E55: db 0x8B, 0xF7 ; mov si, di
    L_0000_2E57: shl di, 1
    L_0000_2E59: db 0x03, 0xFE ; add di, si
    L_0000_2E5B: mov ax, word [di + 0x44f2]
    L_0000_2E5F: mov bx, word [di + 0x44f4]
    L_0000_2E63: mov dx, word [di + 0x44f6]
    L_0000_2E67: mov cx, word [0x44c8]
    L_0000_2E6B: mov si, word [0x44ca]
    L_0000_2E6F: mov di, word [0x44cc]
    L_0000_2E73: call word 0x1462:0x0992
    L_0000_2E78: push dx
    L_0000_2E79: push bx
    L_0000_2E7A: push ax
    L_0000_2E7B: mov al, byte [0x4695]
    L_0000_2E7E: xor ah, ah
    L_0000_2E80: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2E82: shl di, 1
    L_0000_2E84: db 0x8B, 0xF7 ; mov si, di
    L_0000_2E86: shl di, 1
    L_0000_2E88: db 0x03, 0xFE ; add di, si
    L_0000_2E8A: pop ax
    L_0000_2E8B: pop bx
    L_0000_2E8C: pop dx
    L_0000_2E8D: mov word [di + 0x44f2], ax
    L_0000_2E91: mov word [di + 0x44f4], bx
    L_0000_2E95: mov word [di + 0x44f6], dx
    L_0000_2E99: mov al, byte [0x4695]
    L_0000_2E9C: xor ah, ah
    L_0000_2E9E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2EA0: mov al, byte [di + 0x487e]
    L_0000_2EA4: xor ah, ah
    L_0000_2EA6: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2EA8: shl di, 1
    L_0000_2EAA: db 0x8B, 0xF7 ; mov si, di
    L_0000_2EAC: shl di, 1
    L_0000_2EAE: db 0x03, 0xFE ; add di, si
    L_0000_2EB0: mov ax, word [di + 0x4626]
    L_0000_2EB4: mov bx, word [di + 0x4628]
    L_0000_2EB8: mov dx, word [di + 0x462a]
    L_0000_2EBC: mov word [0x44c8], ax
    L_0000_2EBF: mov word [0x44ca], bx
    L_0000_2EC3: mov word [0x44cc], dx
    L_0000_2EC7: mov al, byte [0x4695]
    L_0000_2ECA: xor ah, ah
    L_0000_2ECC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2ECE: shl di, 1
    L_0000_2ED0: db 0x8B, 0xF7 ; mov si, di
    L_0000_2ED2: shl di, 1
    L_0000_2ED4: db 0x03, 0xFE ; add di, si
    L_0000_2ED6: mov ax, word [di + 0x44f2]
    L_0000_2EDA: mov bx, word [di + 0x44f4]
    L_0000_2EDE: mov dx, word [di + 0x44f6]
    L_0000_2EE2: mov cx, word [0x44c8]
    L_0000_2EE6: mov si, word [0x44ca]
    L_0000_2EEA: mov di, word [0x44cc]
    L_0000_2EEE: call word 0x1462:0x0998
    L_0000_2EF3: push dx
    L_0000_2EF4: push bx
    L_0000_2EF5: push ax
    L_0000_2EF6: mov al, byte [0x4695]
    L_0000_2EF9: xor ah, ah
    L_0000_2EFB: db 0x8B, 0xF8 ; mov di, ax
    L_0000_2EFD: shl di, 1
    L_0000_2EFF: db 0x8B, 0xF7 ; mov si, di
    L_0000_2F01: shl di, 1
    L_0000_2F03: db 0x03, 0xFE ; add di, si
    L_0000_2F05: pop ax
    L_0000_2F06: pop bx
    L_0000_2F07: pop dx
    L_0000_2F08: mov word [di + 0x44f2], ax
    L_0000_2F0C: mov word [di + 0x44f4], bx
    L_0000_2F10: mov word [di + 0x44f6], dx
    L_0000_2F14: jmp short 0x2f1c
    L_0000_2F16: call 0x21
    L_0000_2F19: jmp near 0x3194
    L_0000_2F1C: mov word [bp - 6], 0
    L_0000_2F21: mov word [bp - 4], 0
    L_0000_2F26: mov word [bp - 2], 0
    L_0000_2F2B: cmp byte [bp - 7], 4
    L_0000_2F2F: je short 0x2f34
    L_0000_2F31: jmp near 0x3022
    L_0000_2F34: mov ax, word [0x44c2]
    L_0000_2F37: mov bx, word [0x44c4]
    L_0000_2F3B: mov dx, word [0x44c6]
    L_0000_2F3F: mov cx, 0x83
    L_0000_2F42: xor si, si
    L_0000_2F44: xor di, di
    L_0000_2F46: call word 0x1462:0x09AA
    L_0000_2F4B: push dx
    L_0000_2F4C: push bx
    L_0000_2F4D: push ax
    L_0000_2F4E: call word 0x1462:0x0E65
    L_0000_2F53: pop cx
    L_0000_2F54: pop si
    L_0000_2F55: pop di
    L_0000_2F56: call word 0x1462:0x09A4
    L_0000_2F5B: push dx
    L_0000_2F5C: push bx
    L_0000_2F5D: push ax
    L_0000_2F5E: mov ax, word [0x44c2]
    L_0000_2F61: mov bx, word [0x44c4]
    L_0000_2F65: mov dx, word [0x44c6]
    L_0000_2F69: mov cx, 0x84
    L_0000_2F6C: xor si, si
    L_0000_2F6E: mov di, 0x2000
    L_0000_2F71: call word 0x1462:0x09AA
    L_0000_2F76: pop cx
    L_0000_2F77: pop si
    L_0000_2F78: pop di
    L_0000_2F79: call word 0x1462:0x0992
    L_0000_2F7E: mov word [bp - 6], ax
    L_0000_2F81: mov word [bp - 4], bx
    L_0000_2F84: mov word [bp - 2], dx
    L_0000_2F87: mov ax, 0x87
    L_0000_2F8A: xor bx, bx
    L_0000_2F8C: mov dx, 0x4800
    L_0000_2F8F: mov cx, word [bp - 6]
    L_0000_2F92: mov si, word [bp - 4]
    L_0000_2F95: mov di, word [bp - 2]
    L_0000_2F98: call word 0x1462:0x09A4
    L_0000_2F9D: mov cx, word [0x44c2]
    L_0000_2FA1: mov si, word [0x44c4]
    L_0000_2FA5: mov di, word [0x44c6]
    L_0000_2FA9: call word 0x1462:0x09AA
    L_0000_2FAE: mov cx, 0x87
    L_0000_2FB1: xor si, si
    L_0000_2FB3: mov di, 0xc00
    L_0000_2FB6: call word 0x1462:0x0992
    L_0000_2FBB: call word 0x1462:0x09C4
    L_0000_2FC0: mov byte [0x4691], al
    L_0000_2FC3: mov di, 0x2903
    L_0000_2FC6: push cs
    L_0000_2FC7: push di
    L_0000_2FC8: lea di, [bp - 0x208]
    L_0000_2FCC: push ss
    L_0000_2FCD: push di
    L_0000_2FCE: mov di, 0x2916
    L_0000_2FD1: push cs
    L_0000_2FD2: push di
    L_0000_2FD3: call word 0x1462:0x0329
    L_0000_2FD8: lea di, [bp - 0x108]
    L_0000_2FDC: push ss
    L_0000_2FDD: push di
    L_0000_2FDE: push word [bp - 2]
    L_0000_2FE1: push word [bp - 4]
    L_0000_2FE4: push word [bp - 6]
    L_0000_2FE7: mov al, 1
    L_0000_2FE9: push ax
    L_0000_2FEA: call word 0x0DB6:0x0B1E
    L_0000_2FEF: call word 0x1462:0x03B6
    L_0000_2FF4: mov di, 0x293e
    L_0000_2FF7: push cs
    L_0000_2FF8: push di
    L_0000_2FF9: call word 0x1462:0x03B6
    L_0000_2FFE: call word 0x0DB6:0x0909
    L_0000_3003: mov byte [0x1d0f], al
    L_0000_3006: mov al, byte [0x1d0f]
    L_0000_3009: push ax
    L_0000_300A: mov di, 0x2947
    L_0000_300D: push cs
    L_0000_300E: push di
    L_0000_300F: call word 0x1462:0x05DE
    L_0000_3014: jne short 0x301a
    L_0000_3016: mov al, 0
    L_0000_3018: jmp short 0x301c
    L_0000_301A: mov al, 1
    L_0000_301C: mov byte [0x4697], al
    L_0000_301F: jmp near 0x310d
    L_0000_3022: mov ax, word [0x44c8]
    L_0000_3025: mov bx, word [0x44ca]
    L_0000_3029: mov dx, word [0x44cc]
    L_0000_302D: mov cx, 0x83
    L_0000_3030: xor si, si
    L_0000_3032: xor di, di
    L_0000_3034: call word 0x1462:0x09AA
    L_0000_3039: push dx
    L_0000_303A: push bx
    L_0000_303B: push ax
    L_0000_303C: call word 0x1462:0x0E65
    L_0000_3041: pop cx
    L_0000_3042: pop si
    L_0000_3043: pop di
    L_0000_3044: call word 0x1462:0x09A4
    L_0000_3049: push dx
    L_0000_304A: push bx
    L_0000_304B: push ax
    L_0000_304C: mov ax, word [0x44c8]
    L_0000_304F: mov bx, word [0x44ca]
    L_0000_3053: mov dx, word [0x44cc]
    L_0000_3057: mov cx, 0x84
    L_0000_305A: xor si, si
    L_0000_305C: mov di, 0x2000
    L_0000_305F: call word 0x1462:0x09AA
    L_0000_3064: pop cx
    L_0000_3065: pop si
    L_0000_3066: pop di
    L_0000_3067: call word 0x1462:0x0992
    L_0000_306C: mov word [bp - 6], ax
    L_0000_306F: mov word [bp - 4], bx
    L_0000_3072: mov word [bp - 2], dx
    L_0000_3075: mov ax, 0x87
    L_0000_3078: xor bx, bx
    L_0000_307A: mov dx, 0x4800
    L_0000_307D: mov cx, word [bp - 6]
    L_0000_3080: mov si, word [bp - 4]
    L_0000_3083: mov di, word [bp - 2]
    L_0000_3086: call word 0x1462:0x09A4
    L_0000_308B: mov cx, word [0x44c8]
    L_0000_308F: mov si, word [0x44ca]
    L_0000_3093: mov di, word [0x44cc]
    L_0000_3097: call word 0x1462:0x09AA
    L_0000_309C: mov cx, 0x87
    L_0000_309F: xor si, si
    L_0000_30A1: mov di, 0xc00
    L_0000_30A4: call word 0x1462:0x0992
    L_0000_30A9: call word 0x1462:0x09C4
    L_0000_30AE: mov byte [0x4692], al
    L_0000_30B1: mov di, 0x2903
    L_0000_30B4: push cs
    L_0000_30B5: push di
    L_0000_30B6: lea di, [bp - 0x208]
    L_0000_30BA: push ss
    L_0000_30BB: push di
    L_0000_30BC: mov di, 0x2967
    L_0000_30BF: push cs
    L_0000_30C0: push di
    L_0000_30C1: call word 0x1462:0x0329
    L_0000_30C6: lea di, [bp - 0x108]
    L_0000_30CA: push ss
    L_0000_30CB: push di
    L_0000_30CC: push word [bp - 2]
    L_0000_30CF: push word [bp - 4]
    L_0000_30D2: push word [bp - 6]
    L_0000_30D5: mov al, 1
    L_0000_30D7: push ax
    L_0000_30D8: call word 0x0DB6:0x0B1E
    L_0000_30DD: call word 0x1462:0x03B6
    L_0000_30E2: mov di, 0x293e
    L_0000_30E5: push cs
    L_0000_30E6: push di
    L_0000_30E7: call word 0x1462:0x03B6
    L_0000_30EC: call word 0x0DB6:0x0909
    L_0000_30F1: mov byte [0x1d0f], al
    L_0000_30F4: mov al, byte [0x1d0f]
    L_0000_30F7: push ax
    L_0000_30F8: mov di, 0x2947
    L_0000_30FB: push cs
    L_0000_30FC: push di
    L_0000_30FD: call word 0x1462:0x05DE
    L_0000_3102: jne short 0x3108
    L_0000_3104: mov al, 0
    L_0000_3106: jmp short 0x310a
    L_0000_3108: mov al, 1
    L_0000_310A: mov byte [0x4698], al
    L_0000_310D: cmp byte [0x4698], 0
    L_0000_3112: jne short 0x311b
    L_0000_3114: cmp byte [0x4697], 0
    L_0000_3119: je short 0x3165
    L_0000_311B: mov al, byte [0x4695]
    L_0000_311E: xor ah, ah
    L_0000_3120: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3122: shl di, 1
    L_0000_3124: db 0x8B, 0xF7 ; mov si, di
    L_0000_3126: shl di, 1
    L_0000_3128: db 0x03, 0xFE ; add di, si
    L_0000_312A: mov ax, word [di + 0x44f2]
    L_0000_312E: mov bx, word [di + 0x44f4]
    L_0000_3132: mov dx, word [di + 0x44f6]
    L_0000_3136: mov cx, word [bp - 6]
    L_0000_3139: mov si, word [bp - 4]
    L_0000_313C: mov di, word [bp - 2]
    L_0000_313F: call word 0x1462:0x0998
    L_0000_3144: push dx
    L_0000_3145: push bx
    L_0000_3146: push ax
    L_0000_3147: mov al, byte [0x4695]
    L_0000_314A: xor ah, ah
    L_0000_314C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_314E: shl di, 1
    L_0000_3150: db 0x8B, 0xF7 ; mov si, di
    L_0000_3152: shl di, 1
    L_0000_3154: db 0x03, 0xFE ; add di, si
    L_0000_3156: pop ax
    L_0000_3157: pop bx
    L_0000_3158: pop dx
    L_0000_3159: mov word [di + 0x44f2], ax
    L_0000_315D: mov word [di + 0x44f4], bx
    L_0000_3161: mov word [di + 0x44f6], dx
    L_0000_3165: mov al, byte [0x4695]
    L_0000_3168: xor ah, ah
    L_0000_316A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_316C: shl di, 1
    L_0000_316E: db 0x8B, 0xF7 ; mov si, di
    L_0000_3170: shl di, 1
    L_0000_3172: db 0x03, 0xFE ; add di, si
    L_0000_3174: mov ax, word [di + 0x44f2]
    L_0000_3178: mov bx, word [di + 0x44f4]
    L_0000_317C: mov dx, word [di + 0x44f6]
    L_0000_3180: xor cx, cx
    L_0000_3182: xor si, si
    L_0000_3184: xor di, di
    L_0000_3186: call word 0x1462:0x09B4
    L_0000_318B: jae short 0x3194
    L_0000_318D: call word 0x0DB6:0x4796
    L_0000_3192: jmp short 0x3194
    L_0000_3194: mov sp, bp
    L_0000_3196: pop bp
    L_0000_3197: ret
    D_0000_3198: db 0x06, 0x81, 0xE0, 0xAE, 0xAA, 0xA5, 0xE0, 0x15, 0x8F, 0xA0, 0xAD, 0xA8, 0xAA, 0xA0, 0x20, 0xAD ; .............. .
    D_0000_31A8: db 0xA5, 0xAC, 0xAD, 0xAE, 0xA3, 0xAE, 0x20, 0xE3, 0xE2, 0xA8, 0xE5, 0xAB, 0xA0 ; ...... ......

Proc_0000_31B5:
    L_0000_31B5: push bp
    L_0000_31B6: mov bp, sp
    L_0000_31B8: xor ax, ax
    L_0000_31BA: call word 0x1462:0x0244
    L_0000_31BF: mov di, 0x3198
    L_0000_31C2: push cs
    L_0000_31C3: push di
    L_0000_31C4: mov di, 0x319f
    L_0000_31C7: push cs
    L_0000_31C8: push di
    L_0000_31C9: call word 0x0DB6:0x0909
    L_0000_31CE: mov byte [0x1d0f], al
    L_0000_31D1: mov byte [0x469b], 1
    L_0000_31D6: mov sp, bp
    L_0000_31D8: pop bp
    L_0000_31D9: ret
    D_0000_31DA: db 0x05, 0x81, 0xA8, 0xE0, 0xA6, 0xA0, 0x02, 0x20, 0x20, 0x34, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; .......  4______
    D_0000_31EA: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_31FA: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_320A: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x0E, 0x5A ; ______________.Z
    D_0000_321A: db 0x2E, 0x20, 0x87, 0xA5, 0xAC, 0xAB, 0xEF, 0x20, 0x20, 0x20, 0x2D, 0x20, 0x20, 0x07, 0x20, 0xA7 ; . .....   -  . .
    D_0000_322A: db 0xA0, 0x20, 0xA0, 0xAA, 0xE0, 0x0E, 0x4E, 0x2E, 0x20, 0x8D, 0xA5, 0xE4, 0xE2, 0xEC, 0x20, 0x20 ; . ....N. .....  
    D_0000_323A: db 0x20, 0x2D, 0x20, 0x20, 0x0D, 0x2C, 0x20, 0x20, 0xA7, 0xA0, 0x20, 0xA1, 0xA0, 0xE0, 0xE0, 0xA5 ;  -  .,  .. .....
    D_0000_324A: db 0xAB, 0xEC, 0x08, 0x8F, 0xE0, 0xAE, 0xE1, 0xE2, 0xA8, 0xE2, 0xA5, 0x14, 0x91, 0xA5, 0xA3, 0xAE ; ................
    D_0000_325A: db 0xA4, 0xAD, 0xEF, 0x20, 0x82, 0xAE, 0xE1, 0xAA, 0xE0, 0xA5, 0xE1, 0xA5, 0xAD, 0xEC, 0xA5, 0x21 ; ... ...........!
    D_0000_326A: db 0x06, 0x93, 0x20, 0xAD, 0xA0, 0xE1, 0x20, 0x0F, 0x8F, 0xE0, 0xAE, 0xE1, 0xA8, 0xAC, 0x20, 0xAF ; .. ... ....... .
    D_0000_327A: db 0xE0, 0xAE, 0xE9, 0xA5, 0xAD, 0xA8, 0xEF, 0x05, 0x81, 0xA8, 0xE0, 0xA6, 0xA8, 0x27, 0x45, 0x53 ; .............'ES
    D_0000_328A: db 0x43, 0x20, 0x2D, 0x20, 0xA2, 0xEB, 0xE5, 0xAE, 0xA4, 0x20, 0xA1, 0xA5, 0xA7, 0x20, 0xAF, 0xAE ; C - ..... ... ..
    D_0000_329A: db 0xAA, 0xE3, 0xAF, 0xAA, 0xA8, 0x3B, 0x20, 0x5A, 0x2C, 0x20, 0x4E, 0x20, 0x2D, 0x20, 0xAF, 0xAE ; .....; Z, N - ..
    D_0000_32AA: db 0xAA, 0xE3, 0xAF, 0xAA, 0xA0, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00 ; ..............@.
    D_0000_32BA: db 0x04, 0x00, 0x40, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ..@.............
    D_0000_32CA: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x0E, 0x91, 0xAA, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20, 0xA0, 0xAA ; ............. ..
    D_0000_32DA: db 0xE0, 0xAE, 0xA2, 0x3A, 0x06, 0x81, 0xE0, 0xAE, 0xAA, 0xA5, 0xE0, 0x2E, 0x92, 0xA0, 0xAA, 0xA0 ; ...:............
    D_0000_32EA: db 0xEF, 0x20, 0xAA, 0xE0, 0xE3, 0xAF, 0xAD, 0xA0, 0xEF, 0x20, 0xAF, 0xAE, 0xAA, 0xE3, 0xAF, 0xAA ; . ....... ......
    D_0000_32FA: db 0xA0, 0x20, 0xA2, 0xEB, 0xA7, 0xA2, 0xA0, 0xAB, 0xA0, 0x20, 0xAF, 0xA0, 0xAD, 0xA8, 0xAA, 0xE3 ; . ....... ......
    D_0000_330A: db 0x20, 0xAD, 0xA0, 0x20, 0xA1, 0xA8, 0xE0, 0xA6, 0xA5, 0x21, 0x1B, 0x96, 0xA5, 0xAD, 0xA0, 0x20 ;  .. .....!..... 
    D_0000_331A: db 0xAD, 0xA0, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xEE, 0x20, 0xAF, 0xAE, 0xA4, 0xE1, 0xAA, 0xAE, 0xE7 ; .. ..... .......
    D_0000_332A: db 0xA8, 0xAB, 0xA0, 0x20, 0xA2, 0x20, 0x09, 0x20, 0xE0, 0xA0, 0xA7, 0xA0, 0x20, 0xA4, 0xAE, 0x20 ; ... . . .... .. 
    D_0000_333A: db 0x19, 0x81, 0xE3, 0xA4, 0xA5, 0xE2, 0xA5, 0x20, 0xAF, 0xAE, 0xAA, 0xE3, 0xAF, 0xA0, 0xE2, 0xEC ; ....... ........
    D_0000_334A: db 0x3F, 0x20, 0x5B, 0x31, 0x20, 0x2D, 0x20, 0x84, 0xA0, 0x5D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ? [1 - ..]......
    D_0000_335A: db 0x02, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_336A: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x91, 0xAA, 0xAE, 0xAB, 0xEC ; ................
    D_0000_337A: db 0xAA, 0xAE, 0x20, 0xA1, 0xA0, 0xE0, 0xE0, 0xA5, 0xAB, 0xA5, 0xA9, 0x3A, 0x1B, 0x96, 0xA5, 0xAD ; .. ........:....
    D_0000_338A: db 0xA0, 0x20, 0xAD, 0xA0, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xEC, 0x20, 0xAF, 0xAE, 0xA4, 0xE1, 0xAA ; . .. ..... .....
    D_0000_339A: db 0xAE, 0xE7, 0xA8, 0xAB, 0xA0, 0x20, 0xA2, 0x20 ; ..... . 

Proc_0000_33A2:
    L_0000_33A2: push bp
    L_0000_33A3: mov bp, sp
    L_0000_33A5: mov ax, 0x206
    L_0000_33A8: call word 0x1462:0x0244
    L_0000_33AD: sub sp, 0x206
    L_0000_33B1: mov al, 7
    L_0000_33B3: push ax
    L_0000_33B4: mov al, 9
    L_0000_33B6: push ax
    L_0000_33B7: mov al, 0x49
    L_0000_33B9: push ax
    L_0000_33BA: mov al, 0x14
    L_0000_33BC: push ax
    L_0000_33BD: mov di, 0x31da
    L_0000_33C0: push cs
    L_0000_33C1: push di
    L_0000_33C2: call word 0x0DB6:0x0662
    L_0000_33C7: call word 0x1400:0x01C2
    L_0000_33CC: mov al, 0
    L_0000_33CE: push ax
    L_0000_33CF: call word 0x1400:0x0259
    L_0000_33D4: mov byte [0x468c], 1
    L_0000_33D9: jmp short 0x33df
    L_0000_33DB: inc byte [0x468c]
    L_0000_33DF: mov di, 0x49fe
    L_0000_33E2: push ds
    L_0000_33E3: push di
    L_0000_33E4: mov al, byte [0x468c]
    L_0000_33E7: xor ah, ah
    L_0000_33E9: xor dx, dx
    L_0000_33EB: push dx
    L_0000_33EC: push ax
    L_0000_33ED: mov ax, 5
    L_0000_33F0: push ax
    L_0000_33F1: call word 0x1462:0x18F8
    L_0000_33F6: call word 0x1462:0x17B9
    L_0000_33FB: call word 0x1462:0x020E
    L_0000_3400: cmp byte [0x468c], 0xc
    L_0000_3405: jne short 0x33db
    L_0000_3407: mov di, 0x49fe
    L_0000_340A: push ds
    L_0000_340B: push di
    L_0000_340C: call word 0x1462:0x179A
    L_0000_3411: call word 0x1462:0x020E
    L_0000_3416: mov al, 7
    L_0000_3418: push ax
    L_0000_3419: call word 0x1400:0x0259
    L_0000_341E: mov di, 0x49fe
    L_0000_3421: push ds
    L_0000_3422: push di
    L_0000_3423: mov di, 0x31e0
    L_0000_3426: push cs
    L_0000_3427: push di
    L_0000_3428: xor ax, ax
    L_0000_342A: push ax
    L_0000_342B: call word 0x1462:0x1862
    L_0000_3430: call word 0x1462:0x17B9
    L_0000_3435: call word 0x1462:0x020E
    L_0000_343A: mov al, byte [0x3a6]
    L_0000_343D: mov byte [bp - 7], al
    L_0000_3440: mov al, 1
    L_0000_3442: cmp al, byte [bp - 7]
    L_0000_3445: ja short 0x3492
    L_0000_3447: mov byte [0x468c], al
    L_0000_344A: jmp short 0x3450
    L_0000_344C: inc byte [0x468c]
    L_0000_3450: mov di, 0x49fe
    L_0000_3453: push ds
    L_0000_3454: push di
    L_0000_3455: mov al, byte [0x468c]
    L_0000_3458: xor ah, ah
    L_0000_345A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_345C: shl di, 1
    L_0000_345E: db 0x8B, 0xF7 ; mov si, di
    L_0000_3460: shl di, 1
    L_0000_3462: db 0x03, 0xFE ; add di, si
    L_0000_3464: mov ax, word [di + 0x459c]
    L_0000_3468: mov bx, word [di + 0x459e]
    L_0000_346C: mov dx, word [di + 0x45a0]
    L_0000_3470: call word 0x1462:0x09C4
    L_0000_3475: push dx
    L_0000_3476: push ax
    L_0000_3477: mov ax, 5
    L_0000_347A: push ax
    L_0000_347B: call word 0x1462:0x18F8
    L_0000_3480: call word 0x1462:0x17B9
    L_0000_3485: call word 0x1462:0x020E
    L_0000_348A: mov al, byte [0x468c]
    L_0000_348D: cmp al, byte [bp - 7]
    L_0000_3490: jne short 0x344c
    L_0000_3492: mov di, 0x49fe
    L_0000_3495: push ds
    L_0000_3496: push di
    L_0000_3497: call word 0x1462:0x179A
    L_0000_349C: call word 0x1462:0x020E
    L_0000_34A1: mov di, 0x49fe
    L_0000_34A4: push ds
    L_0000_34A5: push di
    L_0000_34A6: mov di, 0x31e0
    L_0000_34A9: push cs
    L_0000_34AA: push di
    L_0000_34AB: xor ax, ax
    L_0000_34AD: push ax
    L_0000_34AE: call word 0x1462:0x1862
    L_0000_34B3: call word 0x1462:0x17B9
    L_0000_34B8: call word 0x1462:0x020E
    L_0000_34BD: mov al, byte [0x3a6]
    L_0000_34C0: mov byte [bp - 7], al
    L_0000_34C3: mov al, 1
    L_0000_34C5: cmp al, byte [bp - 7]
    L_0000_34C8: ja short 0x3515
    L_0000_34CA: mov byte [0x468c], al
    L_0000_34CD: jmp short 0x34d3
    L_0000_34CF: inc byte [0x468c]
    L_0000_34D3: mov di, 0x49fe
    L_0000_34D6: push ds
    L_0000_34D7: push di
    L_0000_34D8: mov al, byte [0x468c]
    L_0000_34DB: xor ah, ah
    L_0000_34DD: db 0x8B, 0xF8 ; mov di, ax
    L_0000_34DF: shl di, 1
    L_0000_34E1: db 0x8B, 0xF7 ; mov si, di
    L_0000_34E3: shl di, 1
    L_0000_34E5: db 0x03, 0xFE ; add di, si
    L_0000_34E7: mov ax, word [di + 0x4554]
    L_0000_34EB: mov bx, word [di + 0x4556]
    L_0000_34EF: mov dx, word [di + 0x4558]
    L_0000_34F3: call word 0x1462:0x09C4
    L_0000_34F8: push dx
    L_0000_34F9: push ax
    L_0000_34FA: mov ax, 5
    L_0000_34FD: push ax
    L_0000_34FE: call word 0x1462:0x18F8
    L_0000_3503: call word 0x1462:0x17B9
    L_0000_3508: call word 0x1462:0x020E
    L_0000_350D: mov al, byte [0x468c]
    L_0000_3510: cmp al, byte [bp - 7]
    L_0000_3513: jne short 0x34cf
    L_0000_3515: mov di, 0x49fe
    L_0000_3518: push ds
    L_0000_3519: push di
    L_0000_351A: call word 0x1462:0x179A
    L_0000_351F: call word 0x1462:0x020E
    L_0000_3524: mov di, 0x49fe
    L_0000_3527: push ds
    L_0000_3528: push di
    L_0000_3529: mov di, 0x31e3
    L_0000_352C: push cs
    L_0000_352D: push di
    L_0000_352E: xor ax, ax
    L_0000_3530: push ax
    L_0000_3531: call word 0x1462:0x1862
    L_0000_3536: call word 0x1462:0x179A
    L_0000_353B: call word 0x1462:0x020E
    L_0000_3540: mov al, 0xe
    L_0000_3542: push ax
    L_0000_3543: call word 0x1400:0x0259
    L_0000_3548: mov di, 0x49fe
    L_0000_354B: push ds
    L_0000_354C: push di
    L_0000_354D: mov di, 0x3218
    L_0000_3550: push cs
    L_0000_3551: push di
    L_0000_3552: xor ax, ax
    L_0000_3554: push ax
    L_0000_3555: call word 0x1462:0x1862
    L_0000_355A: mov ax, word [0x44ce]
    L_0000_355D: mov bx, word [0x44d0]
    L_0000_3561: mov dx, word [0x44d2]
    L_0000_3565: call word 0x1462:0x09C4
    L_0000_356A: push dx
    L_0000_356B: push ax
    L_0000_356C: mov ax, 5
    L_0000_356F: push ax
    L_0000_3570: call word 0x1462:0x18F8
    L_0000_3575: mov di, 0x3227
    L_0000_3578: push cs
    L_0000_3579: push di
    L_0000_357A: xor ax, ax
    L_0000_357C: push ax
    L_0000_357D: call word 0x1462:0x1862
    L_0000_3582: call word 0x1462:0x179A
    L_0000_3587: call word 0x1462:0x020E
    L_0000_358C: mov di, 0x49fe
    L_0000_358F: push ds
    L_0000_3590: push di
    L_0000_3591: mov di, 0x322f
    L_0000_3594: push cs
    L_0000_3595: push di
    L_0000_3596: xor ax, ax
    L_0000_3598: push ax
    L_0000_3599: call word 0x1462:0x1862
    L_0000_359E: mov ax, word [0x44d4]
    L_0000_35A1: mov bx, word [0x44d6]
    L_0000_35A5: mov dx, word [0x44d8]
    L_0000_35A9: call word 0x1462:0x09C4
    L_0000_35AE: push dx
    L_0000_35AF: push ax
    L_0000_35B0: mov ax, 5
    L_0000_35B3: push ax
    L_0000_35B4: call word 0x1462:0x18F8
    L_0000_35B9: mov di, 0x323e
    L_0000_35BC: push cs
    L_0000_35BD: push di
    L_0000_35BE: xor ax, ax
    L_0000_35C0: push ax
    L_0000_35C1: call word 0x1462:0x1862
    L_0000_35C6: call word 0x1462:0x179A
    L_0000_35CB: call word 0x1462:0x020E
    L_0000_35D0: mov di, 0x49fe
    L_0000_35D3: push ds
    L_0000_35D4: push di
    L_0000_35D5: call word 0x1462:0x179A
    L_0000_35DA: call word 0x1462:0x020E
    L_0000_35DF: mov al, byte [0x4695]
    L_0000_35E2: xor ah, ah
    L_0000_35E4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_35E6: cmp byte [di + 0x3bd], 0
    L_0000_35EB: jbe short 0x35f3
    L_0000_35ED: call 0x1d0d
    L_0000_35F0: jmp near 0x4129
    L_0000_35F3: cmp byte [0x3a2], 7
    L_0000_35F8: jne short 0x360f
    L_0000_35FA: mov di, 0x324c
    L_0000_35FD: push cs
    L_0000_35FE: push di
    L_0000_35FF: mov di, 0x3255
    L_0000_3602: push cs
    L_0000_3603: push di
    L_0000_3604: call word 0x0DB6:0x0909
    L_0000_3609: mov byte [0x1d0f], al
    L_0000_360C: jmp near 0x4129
    L_0000_360F: call 0x52
    L_0000_3612: or al, al
    L_0000_3614: je short 0x3619
    L_0000_3616: jmp near 0x4129
    L_0000_3619: mov al, byte [0x4695]
    L_0000_361C: xor ah, ah
    L_0000_361E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3620: shl di, 1
    L_0000_3622: db 0x8B, 0xF7 ; mov si, di
    L_0000_3624: shl di, 1
    L_0000_3626: db 0x03, 0xFE ; add di, si
    L_0000_3628: mov ax, word [di + 0x44d4]
    L_0000_362C: mov bx, word [di + 0x44d6]
    L_0000_3630: mov dx, word [di + 0x44d8]
    L_0000_3634: mov cx, 0x86
    L_0000_3637: xor si, si
    L_0000_3639: mov di, 0x1800
    L_0000_363C: call word 0x1462:0x09AA
    L_0000_3641: mov cx, 0x81
    L_0000_3644: xor si, si
    L_0000_3646: xor di, di
    L_0000_3648: call word 0x1462:0x0998
    L_0000_364D: call word 0x1462:0x09C4
    L_0000_3652: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_3654: db 0x8B, 0xDA ; mov bx, dx
    L_0000_3656: mov al, byte [0x4695]
    L_0000_3659: xor ah, ah
    L_0000_365B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_365D: mov al, byte [di + 0x4878]
    L_0000_3661: xor ah, ah
    L_0000_3663: xor dx, dx
    L_0000_3665: db 0x3B, 0xD3 ; cmp dx, bx
    L_0000_3667: jl short 0x366f
    L_0000_3669: jg short 0x36b9
    L_0000_366B: db 0x3B, 0xC1 ; cmp ax, cx
    L_0000_366D: jae short 0x36b9
    L_0000_366F: mov al, byte [0x4695]
    L_0000_3672: xor ah, ah
    L_0000_3674: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3676: shl di, 1
    L_0000_3678: db 0x8B, 0xF7 ; mov si, di
    L_0000_367A: shl di, 1
    L_0000_367C: db 0x03, 0xFE ; add di, si
    L_0000_367E: mov ax, word [di + 0x44d4]
    L_0000_3682: mov bx, word [di + 0x44d6]
    L_0000_3686: mov dx, word [di + 0x44d8]
    L_0000_368A: mov cx, 0x86
    L_0000_368D: xor si, si
    L_0000_368F: mov di, 0x1800
    L_0000_3692: call word 0x1462:0x09AA
    L_0000_3697: mov cx, 0x81
    L_0000_369A: xor si, si
    L_0000_369C: xor di, di
    L_0000_369E: call word 0x1462:0x0998
    L_0000_36A3: mov cx, 0x84
    L_0000_36A6: xor si, si
    L_0000_36A8: xor di, di
    L_0000_36AA: call word 0x1462:0x09B4
    L_0000_36AF: jae short 0x36b9
    L_0000_36B1: call word 0x0DB6:0x15E3
    L_0000_36B6: jmp near 0x4129
    L_0000_36B9: call word 0x1462:0x0E65
    L_0000_36BE: mov cx, 0x717d
    L_0000_36C1: mov si, 0xa3d
    L_0000_36C4: mov di, 0x23d7
    L_0000_36C7: call word 0x1462:0x09B4
    L_0000_36CC: jb short 0x36d5
    L_0000_36CE: cmp byte [0x469b], 0
    L_0000_36D3: je short 0x3729
    L_0000_36D5: lea di, [bp - 0x106]
    L_0000_36D9: push ss
    L_0000_36DA: push di
    L_0000_36DB: mov di, 0x326a
    L_0000_36DE: push cs
    L_0000_36DF: push di
    L_0000_36E0: call word 0x1462:0x0329
    L_0000_36E5: mov al, 0xa
    L_0000_36E7: push ax
    L_0000_36E8: call word 0x0DB6:0x19C0
    L_0000_36ED: xor ah, ah
    L_0000_36EF: mov dx, 0x2e
    L_0000_36F2: mul dx
    L_0000_36F4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_36F6: add di, 0x14fe
    L_0000_36FA: push ds
    L_0000_36FB: push di
    L_0000_36FC: call word 0x1462:0x03B6
    L_0000_3701: mov di, 0x47ea
    L_0000_3704: push ds
    L_0000_3705: push di
    L_0000_3706: mov ax, 0x50
    L_0000_3709: push ax
    L_0000_370A: call word 0x1462:0x0343
    L_0000_370F: mov di, 0x3271
    L_0000_3712: push cs
    L_0000_3713: push di
    L_0000_3714: mov di, 0x47ea
    L_0000_3717: push ds
    L_0000_3718: push di
    L_0000_3719: call word 0x0DB6:0x0909
    L_0000_371E: mov byte [0x1d0f], al
    L_0000_3721: mov byte [0x469b], 1
    L_0000_3726: jmp near 0x4129
    L_0000_3729: mov al, byte [0x4695]
    L_0000_372C: xor ah, ah
    L_0000_372E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3730: cmp byte [di + 0x4878], 0
    L_0000_3735: jne short 0x3742
    L_0000_3737: mov di, 0x3281
    L_0000_373A: push cs
    L_0000_373B: push di
    L_0000_373C: call 0x1c73
    L_0000_373F: jmp near 0x4129
    L_0000_3742: mov al, byte [0x4695]
    L_0000_3745: xor ah, ah
    L_0000_3747: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3749: mov al, byte [di + 0x4878]
    L_0000_374D: xor ah, ah
    L_0000_374F: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_3751: mov al, byte [0x4695]
    L_0000_3754: xor ah, ah
    L_0000_3756: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3758: mov al, byte [di + 0x4878]
    L_0000_375C: xor ah, ah
    L_0000_375E: imul dx
    L_0000_3760: inc ax
    L_0000_3761: db 0x99 ; cdq
    L_0000_3762: call word 0x1462:0x09B8
    L_0000_3767: push dx
    L_0000_3768: push bx
    L_0000_3769: push ax
    L_0000_376A: mov ax, 0x717a
    L_0000_376D: mov bx, 0xa3d
    L_0000_3770: mov dx, 0x23d7
    L_0000_3773: pop cx
    L_0000_3774: pop si
    L_0000_3775: pop di
    L_0000_3776: call word 0x1462:0x09AA
    L_0000_377B: push dx
    L_0000_377C: push bx
    L_0000_377D: push ax
    L_0000_377E: call word 0x1462:0x0E65
    L_0000_3783: pop cx
    L_0000_3784: pop si
    L_0000_3785: pop di
    L_0000_3786: call word 0x1462:0x09B4
    L_0000_378B: jb short 0x37a3
    L_0000_378D: mov al, byte [0x4695]
    L_0000_3790: xor ah, ah
    L_0000_3792: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3794: mov al, byte [di + 0x4878]
    L_0000_3798: xor ah, ah
    L_0000_379A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_379C: cmp byte [di + 0x3ff3], 0
    L_0000_37A1: je short 0x37a9
    L_0000_37A3: call 0x1b21
    L_0000_37A6: jmp near 0x4129
    L_0000_37A9: mov di, 0x49fe
    L_0000_37AC: push ds
    L_0000_37AD: push di
    L_0000_37AE: mov di, 0x3287
    L_0000_37B1: push cs
    L_0000_37B2: push di
    L_0000_37B3: xor ax, ax
    L_0000_37B5: push ax
    L_0000_37B6: call word 0x1462:0x1862
    L_0000_37BB: call word 0x1462:0x179A
    L_0000_37C0: call word 0x1462:0x020E
    L_0000_37C5: call word 0x0DB6:0x01E4
    L_0000_37CA: mov byte [0x1d0f], al
    L_0000_37CD: mov al, byte [0x1d0f]
    L_0000_37D0: push ax
    L_0000_37D1: mov di, 0x32af
    L_0000_37D4: push cs
    L_0000_37D5: push di
    L_0000_37D6: call word 0x1462:0x05DE
    L_0000_37DB: je short 0x37c5
    L_0000_37DD: cmp byte [0x1d0f], 0x1b
    L_0000_37E2: jne short 0x37e7
    L_0000_37E4: jmp near 0x4129
    L_0000_37E7: mov al, byte [0x1d0f]
    L_0000_37EA: cmp al, 0x5a
    L_0000_37EC: je short 0x37f5
    L_0000_37EE: cmp al, 0x7a
    L_0000_37F0: je short 0x37f5
    L_0000_37F2: jmp near 0x3c79
    L_0000_37F5: mov di, 0x49fe
    L_0000_37F8: push ds
    L_0000_37F9: push di
    L_0000_37FA: mov di, 0x32cf
    L_0000_37FD: push cs
    L_0000_37FE: push di
    L_0000_37FF: xor ax, ax
    L_0000_3801: push ax
    L_0000_3802: call word 0x1462:0x1862
    L_0000_3807: call word 0x1462:0x17B9
    L_0000_380C: call word 0x1462:0x020E
    L_0000_3811: mov ax, 0x81
    L_0000_3814: xor bx, bx
    L_0000_3816: xor dx, dx
    L_0000_3818: push dx
    L_0000_3819: push bx
    L_0000_381A: push ax
    L_0000_381B: mov ax, 0xf4da
    L_0000_381E: mov bx, 0x8f27
    L_0000_3821: mov dx, 0x4ecb
    L_0000_3824: push dx
    L_0000_3825: push bx
    L_0000_3826: push ax
    L_0000_3827: call word 0x0DB6:0x02D8
    L_0000_382C: mov word [0x448c], ax
    L_0000_382F: mov word [0x448e], bx
    L_0000_3833: mov word [0x4490], dx
    L_0000_3837: mov ax, word [0x44ce]
    L_0000_383A: mov bx, word [0x44d0]
    L_0000_383E: mov dx, word [0x44d2]
    L_0000_3842: mov cx, word [0x448c]
    L_0000_3846: mov si, word [0x448e]
    L_0000_384A: mov di, word [0x4490]
    L_0000_384E: call word 0x1462:0x09A4
    L_0000_3853: mov word [bp - 6], ax
    L_0000_3856: mov word [bp - 4], bx
    L_0000_3859: mov word [bp - 2], dx
    L_0000_385C: mov al, byte [0x4695]
    L_0000_385F: xor ah, ah
    L_0000_3861: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3863: shl di, 1
    L_0000_3865: db 0x8B, 0xF7 ; mov si, di
    L_0000_3867: shl di, 1
    L_0000_3869: db 0x03, 0xFE ; add di, si
    L_0000_386B: mov ax, word [di + 0x44f2]
    L_0000_386F: mov bx, word [di + 0x44f4]
    L_0000_3873: mov dx, word [di + 0x44f6]
    L_0000_3877: mov cx, word [bp - 6]
    L_0000_387A: mov si, word [bp - 4]
    L_0000_387D: mov di, word [bp - 2]
    L_0000_3880: call word 0x1462:0x09B4
    L_0000_3885: jae short 0x3890
    L_0000_3887: call 0x21
    L_0000_388A: jmp near 0x4129
    D_0000_388D: db 0xE9, 0xE6, 0x03 ; ...
    L_0000_3890: mov al, byte [0x4695]
    L_0000_3893: xor ah, ah
    L_0000_3895: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3897: shl di, 1
    L_0000_3899: db 0x8B, 0xF7 ; mov si, di
    L_0000_389B: shl di, 1
    L_0000_389D: db 0x03, 0xFE ; add di, si
    L_0000_389F: mov ax, word [di + 0x44f2]
    L_0000_38A3: mov bx, word [di + 0x44f4]
    L_0000_38A7: mov dx, word [di + 0x44f6]
    L_0000_38AB: mov cx, word [0x44ce]
    L_0000_38AF: mov si, word [0x44d0]
    L_0000_38B3: mov di, word [0x44d2]
    L_0000_38B7: call word 0x1462:0x09AA
    L_0000_38BC: mov cx, 0x82
    L_0000_38BF: xor si, si
    L_0000_38C1: xor di, di
    L_0000_38C3: call word 0x1462:0x09AA
    L_0000_38C8: push dx
    L_0000_38C9: push bx
    L_0000_38CA: push ax
    L_0000_38CB: call word 0x1462:0x0E65
    L_0000_38D0: pop cx
    L_0000_38D1: pop si
    L_0000_38D2: pop di
    L_0000_38D3: call word 0x1462:0x09A4
    L_0000_38D8: push dx
    L_0000_38D9: push bx
    L_0000_38DA: push ax
    L_0000_38DB: mov al, byte [0x4695]
    L_0000_38DE: xor ah, ah
    L_0000_38E0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_38E2: shl di, 1
    L_0000_38E4: db 0x8B, 0xF7 ; mov si, di
    L_0000_38E6: shl di, 1
    L_0000_38E8: db 0x03, 0xFE ; add di, si
    L_0000_38EA: mov ax, word [di + 0x44f2]
    L_0000_38EE: mov bx, word [di + 0x44f4]
    L_0000_38F2: mov dx, word [di + 0x44f6]
    L_0000_38F6: mov cx, word [0x44ce]
    L_0000_38FA: mov si, word [0x44d0]
    L_0000_38FE: mov di, word [0x44d2]
    L_0000_3902: call word 0x1462:0x09AA
    L_0000_3907: mov cx, 0x82
    L_0000_390A: xor si, si
    L_0000_390C: xor di, di
    L_0000_390E: call word 0x1462:0x09AA
    L_0000_3913: pop cx
    L_0000_3914: pop si
    L_0000_3915: pop di
    L_0000_3916: call word 0x1462:0x0992
    L_0000_391B: mov word [0x44bc], ax
    L_0000_391E: mov word [0x44be], bx
    L_0000_3922: mov word [0x44c0], dx
    L_0000_3926: mov ax, word [0x448c]
    L_0000_3929: mov bx, word [0x448e]
    L_0000_392D: mov dx, word [0x4490]
    L_0000_3931: mov cx, word [0x44bc]
    L_0000_3935: mov si, word [0x44be]
    L_0000_3939: mov di, word [0x44c0]
    L_0000_393D: call word 0x1462:0x09B4
    L_0000_3942: ja short 0x3947
    L_0000_3944: jmp near 0x3b2f
    L_0000_3947: mov ax, 0x2710
    L_0000_394A: push ax
    L_0000_394B: call word 0x1462:0x0E4F
    L_0000_3950: add ax, 0x7d0
    L_0000_3953: xor dx, dx
    L_0000_3955: call word 0x1462:0x09B8
    L_0000_395A: mov cx, word [0x448c]
    L_0000_395E: mov si, word [0x448e]
    L_0000_3962: mov di, word [0x4490]
    L_0000_3966: call word 0x1462:0x09B4
    L_0000_396B: jb short 0x3970
    L_0000_396D: jmp near 0x3b2f
    L_0000_3970: mov di, 0x32de
    L_0000_3973: push cs
    L_0000_3974: push di
    L_0000_3975: mov di, 0x32e5
    L_0000_3978: push cs
    L_0000_3979: push di
    L_0000_397A: call word 0x0DB6:0x0909
    L_0000_397F: mov byte [0x1d0f], al
    L_0000_3982: call word 0x1462:0x0E65
    L_0000_3987: mov cx, 0x6682
    L_0000_398A: mov si, 0x6666
    L_0000_398D: mov di, 0x666
    L_0000_3990: call word 0x1462:0x09A4
    L_0000_3995: mov cx, 0x82
    L_0000_3998: xor si, si
    L_0000_399A: xor di, di
    L_0000_399C: call word 0x1462:0x0992
    L_0000_39A1: mov word [0x44bc], ax
    L_0000_39A4: mov word [0x44be], bx
    L_0000_39A8: mov word [0x44c0], dx
    L_0000_39AC: push word [0x44c0]
    L_0000_39B0: push word [0x44be]
    L_0000_39B4: push word [0x44bc]
    L_0000_39B8: mov ax, 1
    L_0000_39BB: push ax
    L_0000_39BC: mov ax, 2
    L_0000_39BF: push ax
    L_0000_39C0: mov di, 0x46a2
    L_0000_39C3: push ds
    L_0000_39C4: push di
    L_0000_39C5: mov ax, 0x50
    L_0000_39C8: push ax
    L_0000_39C9: call word 0x1462:0x13B8
    L_0000_39CE: mov ax, word [0x44ce]
    L_0000_39D1: mov bx, word [0x44d0]
    L_0000_39D5: mov dx, word [0x44d2]
    L_0000_39D9: mov cx, word [0x44bc]
    L_0000_39DD: mov si, word [0x44be]
    L_0000_39E1: mov di, word [0x44c0]
    L_0000_39E5: call word 0x1462:0x09A4
    L_0000_39EA: mov word [0x44ce], ax
    L_0000_39ED: mov word [0x44d0], bx
    L_0000_39F1: mov word [0x44d2], dx
    L_0000_39F5: mov ax, word [0x44ce]
    L_0000_39F8: mov bx, word [0x44d0]
    L_0000_39FC: mov dx, word [0x44d2]
    L_0000_3A00: mov di, word [0x3a6]
    L_0000_3A04: shl di, 1
    L_0000_3A06: db 0x8B, 0xF7 ; mov si, di
    L_0000_3A08: shl di, 1
    L_0000_3A0A: db 0x03, 0xFE ; add di, si
    L_0000_3A0C: mov word [di + 0x459c], ax
    L_0000_3A10: mov word [di + 0x459e], bx
    L_0000_3A14: mov word [di + 0x45a0], dx
    L_0000_3A18: mov di, 0x32de
    L_0000_3A1B: push cs
    L_0000_3A1C: push di
    L_0000_3A1D: lea di, [bp - 0x106]
    L_0000_3A21: push ss
    L_0000_3A22: push di
    L_0000_3A23: mov di, 0x3314
    L_0000_3A26: push cs
    L_0000_3A27: push di
    L_0000_3A28: call word 0x1462:0x0329
    L_0000_3A2D: mov di, 0x46a2
    L_0000_3A30: push ds
    L_0000_3A31: push di
    L_0000_3A32: call word 0x1462:0x03B6
    L_0000_3A37: mov di, 0x3330
    L_0000_3A3A: push cs
    L_0000_3A3B: push di
    L_0000_3A3C: call word 0x1462:0x03B6
    L_0000_3A41: lea di, [bp - 0x206]
    L_0000_3A45: push ss
    L_0000_3A46: push di
    L_0000_3A47: push word [0x44d2]
    L_0000_3A4B: push word [0x44d0]
    L_0000_3A4F: push word [0x44ce]
    L_0000_3A53: mov al, 1
    L_0000_3A55: push ax
    L_0000_3A56: call word 0x0DB6:0x0B1E
    L_0000_3A5B: call word 0x1462:0x03B6
    L_0000_3A60: call word 0x0DB6:0x0909
    L_0000_3A65: mov byte [0x1d0f], al
    L_0000_3A68: mov ax, word [0x44ce]
    L_0000_3A6B: mov bx, word [0x44d0]
    L_0000_3A6F: mov dx, word [0x44d2]
    L_0000_3A73: mov cx, word [0x448c]
    L_0000_3A77: mov si, word [0x448e]
    L_0000_3A7B: mov di, word [0x4490]
    L_0000_3A7F: call word 0x1462:0x09A4
    L_0000_3A84: mov word [bp - 6], ax
    L_0000_3A87: mov word [bp - 4], bx
    L_0000_3A8A: mov word [bp - 2], dx
    L_0000_3A8D: mov al, byte [0x4695]
    L_0000_3A90: xor ah, ah
    L_0000_3A92: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3A94: shl di, 1
    L_0000_3A96: db 0x8B, 0xF7 ; mov si, di
    L_0000_3A98: shl di, 1
    L_0000_3A9A: db 0x03, 0xFE ; add di, si
    L_0000_3A9C: mov ax, word [di + 0x44f2]
    L_0000_3AA0: mov bx, word [di + 0x44f4]
    L_0000_3AA4: mov dx, word [di + 0x44f6]
    L_0000_3AA8: mov cx, word [bp - 6]
    L_0000_3AAB: mov si, word [bp - 4]
    L_0000_3AAE: mov di, word [bp - 2]
    L_0000_3AB1: call word 0x1462:0x09B4
    L_0000_3AB6: jae short 0x3ac2
    L_0000_3AB8: call 0x21
    L_0000_3ABB: mov byte [0x1d0f], 0x30
    L_0000_3AC0: jmp short 0x3ad4
    L_0000_3AC2: mov di, 0x32de
    L_0000_3AC5: push cs
    L_0000_3AC6: push di
    L_0000_3AC7: mov di, 0x333a
    L_0000_3ACA: push cs
    L_0000_3ACB: push di
    L_0000_3ACC: call word 0x0DB6:0x0909
    L_0000_3AD1: mov byte [0x1d0f], al
    L_0000_3AD4: mov al, byte [0x1d0f]
    L_0000_3AD7: push ax
    L_0000_3AD8: mov di, 0x3354
    L_0000_3ADB: push cs
    L_0000_3ADC: push di
    L_0000_3ADD: call word 0x1462:0x05DE
    L_0000_3AE2: jne short 0x3b2f
    L_0000_3AE4: call 0x31b5
    L_0000_3AE7: mov ax, word [0x44ce]
    L_0000_3AEA: mov bx, word [0x44d0]
    L_0000_3AEE: mov dx, word [0x44d2]
    L_0000_3AF2: mov cx, 0x82
    L_0000_3AF5: xor si, si
    L_0000_3AF7: xor di, di
    L_0000_3AF9: call word 0x1462:0x09AA
    L_0000_3AFE: mov word [0x44ce], ax
    L_0000_3B01: mov word [0x44d0], bx
    L_0000_3B05: mov word [0x44d2], dx
    L_0000_3B09: mov ax, word [0x44ce]
    L_0000_3B0C: mov bx, word [0x44d0]
    L_0000_3B10: mov dx, word [0x44d2]
    L_0000_3B14: mov di, word [0x3a6]
    L_0000_3B18: shl di, 1
    L_0000_3B1A: db 0x8B, 0xF7 ; mov si, di
    L_0000_3B1C: shl di, 1
    L_0000_3B1E: db 0x03, 0xFE ; add di, si
    L_0000_3B20: mov word [di + 0x459c], ax
    L_0000_3B24: mov word [di + 0x459e], bx
    L_0000_3B28: mov word [di + 0x45a0], dx
    L_0000_3B2C: jmp near 0x4129
    L_0000_3B2F: mov ax, word [0x448c]
    L_0000_3B32: mov bx, word [0x448e]
    L_0000_3B36: mov dx, word [0x4490]
    L_0000_3B3A: mov cx, word [0x44ce]
    L_0000_3B3E: mov si, word [0x44d0]
    L_0000_3B42: mov di, word [0x44d2]
    L_0000_3B46: call word 0x1462:0x09A4
    L_0000_3B4B: push dx
    L_0000_3B4C: push bx
    L_0000_3B4D: push ax
    L_0000_3B4E: mov al, byte [0x4695]
    L_0000_3B51: xor ah, ah
    L_0000_3B53: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3B55: shl di, 1
    L_0000_3B57: db 0x8B, 0xF7 ; mov si, di
    L_0000_3B59: shl di, 1
    L_0000_3B5B: db 0x03, 0xFE ; add di, si
    L_0000_3B5D: mov ax, word [di + 0x44f2]
    L_0000_3B61: mov bx, word [di + 0x44f4]
    L_0000_3B65: mov dx, word [di + 0x44f6]
    L_0000_3B69: pop cx
    L_0000_3B6A: pop si
    L_0000_3B6B: pop di
    L_0000_3B6C: call word 0x1462:0x0998
    L_0000_3B71: push dx
    L_0000_3B72: push bx
    L_0000_3B73: push ax
    L_0000_3B74: mov al, byte [0x4695]
    L_0000_3B77: xor ah, ah
    L_0000_3B79: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3B7B: shl di, 1
    L_0000_3B7D: db 0x8B, 0xF7 ; mov si, di
    L_0000_3B7F: shl di, 1
    L_0000_3B81: db 0x03, 0xFE ; add di, si
    L_0000_3B83: pop ax
    L_0000_3B84: pop bx
    L_0000_3B85: pop dx
    L_0000_3B86: mov word [di + 0x44f2], ax
    L_0000_3B8A: mov word [di + 0x44f4], bx
    L_0000_3B8E: mov word [di + 0x44f6], dx
    L_0000_3B92: mov al, byte [0x4695]
    L_0000_3B95: xor ah, ah
    L_0000_3B97: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3B99: shl di, 1
    L_0000_3B9B: db 0x8B, 0xF7 ; mov si, di
    L_0000_3B9D: shl di, 1
    L_0000_3B9F: db 0x03, 0xFE ; add di, si
    L_0000_3BA1: mov ax, word [di + 0x4510]
    L_0000_3BA5: mov bx, word [di + 0x4512]
    L_0000_3BA9: mov dx, word [di + 0x4514]
    L_0000_3BAD: mov cx, word [0x448c]
    L_0000_3BB1: mov si, word [0x448e]
    L_0000_3BB5: mov di, word [0x4490]
    L_0000_3BB9: call word 0x1462:0x0992
    L_0000_3BBE: push dx
    L_0000_3BBF: push bx
    L_0000_3BC0: push ax
    L_0000_3BC1: mov al, byte [0x4695]
    L_0000_3BC4: xor ah, ah
    L_0000_3BC6: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3BC8: shl di, 1
    L_0000_3BCA: db 0x8B, 0xF7 ; mov si, di
    L_0000_3BCC: shl di, 1
    L_0000_3BCE: db 0x03, 0xFE ; add di, si
    L_0000_3BD0: pop ax
    L_0000_3BD1: pop bx
    L_0000_3BD2: pop dx
    L_0000_3BD3: mov word [di + 0x4510], ax
    L_0000_3BD7: mov word [di + 0x4512], bx
    L_0000_3BDB: mov word [di + 0x4514], dx
    L_0000_3BDF: mov al, byte [0x4695]
    L_0000_3BE2: xor ah, ah
    L_0000_3BE4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3BE6: shl di, 1
    L_0000_3BE8: db 0x8B, 0xF7 ; mov si, di
    L_0000_3BEA: shl di, 1
    L_0000_3BEC: db 0x03, 0xFE ; add di, si
    L_0000_3BEE: mov ax, word [di + 0x3f2]
    L_0000_3BF2: mov bx, word [di + 0x3f4]
    L_0000_3BF6: mov dx, word [di + 0x3f6]
    L_0000_3BFA: mov cx, word [0x448c]
    L_0000_3BFE: mov si, word [0x448e]
    L_0000_3C02: mov di, word [0x4490]
    L_0000_3C06: call word 0x1462:0x0992
    L_0000_3C0B: push dx
    L_0000_3C0C: push bx
    L_0000_3C0D: push ax
    L_0000_3C0E: mov al, byte [0x4695]
    L_0000_3C11: xor ah, ah
    L_0000_3C13: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3C15: shl di, 1
    L_0000_3C17: db 0x8B, 0xF7 ; mov si, di
    L_0000_3C19: shl di, 1
    L_0000_3C1B: db 0x03, 0xFE ; add di, si
    L_0000_3C1D: pop ax
    L_0000_3C1E: pop bx
    L_0000_3C1F: pop dx
    L_0000_3C20: mov word [di + 0x3f2], ax
    L_0000_3C24: mov word [di + 0x3f4], bx
    L_0000_3C28: mov word [di + 0x3f6], dx
    L_0000_3C2C: mov al, byte [0x4695]
    L_0000_3C2F: xor ah, ah
    L_0000_3C31: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3C33: shl di, 1
    L_0000_3C35: db 0x8B, 0xF7 ; mov si, di
    L_0000_3C37: shl di, 1
    L_0000_3C39: db 0x03, 0xFE ; add di, si
    L_0000_3C3B: mov ax, word [di + 0x46a]
    L_0000_3C3F: mov bx, word [di + 0x46c]
    L_0000_3C43: mov dx, word [di + 0x46e]
    L_0000_3C47: mov cx, word [bp - 6]
    L_0000_3C4A: mov si, word [bp - 4]
    L_0000_3C4D: mov di, word [bp - 2]
    L_0000_3C50: call word 0x1462:0x0998
    L_0000_3C55: push dx
    L_0000_3C56: push bx
    L_0000_3C57: push ax
    L_0000_3C58: mov al, byte [0x4695]
    L_0000_3C5B: xor ah, ah
    L_0000_3C5D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3C5F: shl di, 1
    L_0000_3C61: db 0x8B, 0xF7 ; mov si, di
    L_0000_3C63: shl di, 1
    L_0000_3C65: db 0x03, 0xFE ; add di, si
    L_0000_3C67: pop ax
    L_0000_3C68: pop bx
    L_0000_3C69: pop dx
    L_0000_3C6A: mov word [di + 0x46a], ax
    L_0000_3C6E: mov word [di + 0x46c], bx
    L_0000_3C72: mov word [di + 0x46e], dx
    L_0000_3C76: jmp near 0x4129
    L_0000_3C79: cmp al, 0x4e
    L_0000_3C7B: je short 0x3c84
    L_0000_3C7D: cmp al, 0x6e
    L_0000_3C7F: je short 0x3c84
    L_0000_3C81: jmp near 0x4129
    L_0000_3C84: mov di, 0x49fe
    L_0000_3C87: push ds
    L_0000_3C88: push di
    L_0000_3C89: mov di, 0x3374
    L_0000_3C8C: push cs
    L_0000_3C8D: push di
    L_0000_3C8E: xor ax, ax
    L_0000_3C90: push ax
    L_0000_3C91: call word 0x1462:0x1862
    L_0000_3C96: call word 0x1462:0x17B9
    L_0000_3C9B: call word 0x1462:0x020E
    L_0000_3CA0: mov ax, 0x81
    L_0000_3CA3: xor bx, bx
    L_0000_3CA5: xor dx, dx
    L_0000_3CA7: push dx
    L_0000_3CA8: push bx
    L_0000_3CA9: push ax
    L_0000_3CAA: mov ax, 0xf9de
    L_0000_3CAD: mov bx, 0x3978
    L_0000_3CB0: mov dx, 0x13f
    L_0000_3CB3: push dx
    L_0000_3CB4: push bx
    L_0000_3CB5: push ax
    L_0000_3CB6: call word 0x0DB6:0x02D8
    L_0000_3CBB: mov word [0x448c], ax
    L_0000_3CBE: mov word [0x448e], bx
    L_0000_3CC2: mov word [0x4490], dx
    L_0000_3CC6: mov ax, word [0x44d4]
    L_0000_3CC9: mov bx, word [0x44d6]
    L_0000_3CCD: mov dx, word [0x44d8]
    L_0000_3CD1: mov cx, word [0x448c]
    L_0000_3CD5: mov si, word [0x448e]
    L_0000_3CD9: mov di, word [0x4490]
    L_0000_3CDD: call word 0x1462:0x09A4
    L_0000_3CE2: mov word [bp - 6], ax
    L_0000_3CE5: mov word [bp - 4], bx
    L_0000_3CE8: mov word [bp - 2], dx
    L_0000_3CEB: mov al, byte [0x4695]
    L_0000_3CEE: xor ah, ah
    L_0000_3CF0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3CF2: shl di, 1
    L_0000_3CF4: db 0x8B, 0xF7 ; mov si, di
    L_0000_3CF6: shl di, 1
    L_0000_3CF8: db 0x03, 0xFE ; add di, si
    L_0000_3CFA: mov ax, word [di + 0x44f2]
    L_0000_3CFE: mov bx, word [di + 0x44f4]
    L_0000_3D02: mov dx, word [di + 0x44f6]
    L_0000_3D06: mov cx, word [bp - 6]
    L_0000_3D09: mov si, word [bp - 4]
    L_0000_3D0C: mov di, word [bp - 2]
    L_0000_3D0F: call word 0x1462:0x09B4
    L_0000_3D14: jae short 0x3d1f
    L_0000_3D16: call 0x21
    L_0000_3D19: jmp near 0x4129
    D_0000_3D1C: db 0xE9, 0x0A, 0x04 ; ...
    L_0000_3D1F: mov al, byte [0x4695]
    L_0000_3D22: xor ah, ah
    L_0000_3D24: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3D26: shl di, 1
    L_0000_3D28: db 0x8B, 0xF7 ; mov si, di
    L_0000_3D2A: shl di, 1
    L_0000_3D2C: db 0x03, 0xFE ; add di, si
    L_0000_3D2E: mov ax, word [di + 0x44f2]
    L_0000_3D32: mov bx, word [di + 0x44f4]
    L_0000_3D36: mov dx, word [di + 0x44f6]
    L_0000_3D3A: mov cx, word [0x44d4]
    L_0000_3D3E: mov si, word [0x44d6]
    L_0000_3D42: mov di, word [0x44d8]
    L_0000_3D46: call word 0x1462:0x09AA
    L_0000_3D4B: mov cx, 0x82
    L_0000_3D4E: xor si, si
    L_0000_3D50: xor di, di
    L_0000_3D52: call word 0x1462:0x09AA
    L_0000_3D57: push dx
    L_0000_3D58: push bx
    L_0000_3D59: push ax
    L_0000_3D5A: call word 0x1462:0x0E65
    L_0000_3D5F: pop cx
    L_0000_3D60: pop si
    L_0000_3D61: pop di
    L_0000_3D62: call word 0x1462:0x09A4
    L_0000_3D67: push dx
    L_0000_3D68: push bx
    L_0000_3D69: push ax
    L_0000_3D6A: mov al, byte [0x4695]
    L_0000_3D6D: xor ah, ah
    L_0000_3D6F: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3D71: shl di, 1
    L_0000_3D73: db 0x8B, 0xF7 ; mov si, di
    L_0000_3D75: shl di, 1
    L_0000_3D77: db 0x03, 0xFE ; add di, si
    L_0000_3D79: mov ax, word [di + 0x44f2]
    L_0000_3D7D: mov bx, word [di + 0x44f4]
    L_0000_3D81: mov dx, word [di + 0x44f6]
    L_0000_3D85: mov cx, word [0x44d4]
    L_0000_3D89: mov si, word [0x44d6]
    L_0000_3D8D: mov di, word [0x44d8]
    L_0000_3D91: call word 0x1462:0x09AA
    L_0000_3D96: mov cx, 0x82
    L_0000_3D99: xor si, si
    L_0000_3D9B: xor di, di
    L_0000_3D9D: call word 0x1462:0x09AA
    L_0000_3DA2: pop cx
    L_0000_3DA3: pop si
    L_0000_3DA4: pop di
    L_0000_3DA5: call word 0x1462:0x0992
    L_0000_3DAA: mov word [0x44bc], ax
    L_0000_3DAD: mov word [0x44be], bx
    L_0000_3DB1: mov word [0x44c0], dx
    L_0000_3DB5: mov ax, word [0x448c]
    L_0000_3DB8: mov bx, word [0x448e]
    L_0000_3DBC: mov dx, word [0x4490]
    L_0000_3DC0: mov cx, word [0x44bc]
    L_0000_3DC4: mov si, word [0x44be]
    L_0000_3DC8: mov di, word [0x44c0]
    L_0000_3DCC: call word 0x1462:0x09B4
    L_0000_3DD1: ja short 0x3dd6
    L_0000_3DD3: jmp near 0x3fc9
    L_0000_3DD6: call word 0x1462:0x0E65
    L_0000_3DDB: mov cx, 0x93
    L_0000_3DDE: xor si, si
    L_0000_3DE0: mov di, 0x7424
    L_0000_3DE3: call word 0x1462:0x09A4
    L_0000_3DE8: mov cx, 0x91
    L_0000_3DEB: xor si, si
    L_0000_3DED: mov di, 0x4350
    L_0000_3DF0: call word 0x1462:0x0992
    L_0000_3DF5: mov cx, word [0x448c]
    L_0000_3DF9: mov si, word [0x448e]
    L_0000_3DFD: mov di, word [0x4490]
    L_0000_3E01: call word 0x1462:0x09B4
    L_0000_3E06: jb short 0x3e0b
    L_0000_3E08: jmp near 0x3fc9
    L_0000_3E0B: mov di, 0x32de
    L_0000_3E0E: push cs
    L_0000_3E0F: push di
    L_0000_3E10: mov di, 0x32e5
    L_0000_3E13: push cs
    L_0000_3E14: push di
    L_0000_3E15: call word 0x0DB6:0x0909
    L_0000_3E1A: mov byte [0x1d0f], al
    L_0000_3E1D: call word 0x1462:0x0E65
    L_0000_3E22: mov cx, 0x82
    L_0000_3E25: xor si, si
    L_0000_3E27: mov di, 0x4000
    L_0000_3E2A: call word 0x1462:0x09A4
    L_0000_3E2F: mov cx, 0x82
    L_0000_3E32: xor si, si
    L_0000_3E34: xor di, di
    L_0000_3E36: call word 0x1462:0x0992
    L_0000_3E3B: mov word [0x44bc], ax
    L_0000_3E3E: mov word [0x44be], bx
    L_0000_3E42: mov word [0x44c0], dx
    L_0000_3E46: push word [0x44c0]
    L_0000_3E4A: push word [0x44be]
    L_0000_3E4E: push word [0x44bc]
    L_0000_3E52: mov ax, 1
    L_0000_3E55: push ax
    L_0000_3E56: mov ax, 2
    L_0000_3E59: push ax
    L_0000_3E5A: mov di, 0x46a2
    L_0000_3E5D: push ds
    L_0000_3E5E: push di
    L_0000_3E5F: mov ax, 0x50
    L_0000_3E62: push ax
    L_0000_3E63: call word 0x1462:0x13B8
    L_0000_3E68: mov ax, word [0x44d4]
    L_0000_3E6B: mov bx, word [0x44d6]
    L_0000_3E6F: mov dx, word [0x44d8]
    L_0000_3E73: mov cx, word [0x44bc]
    L_0000_3E77: mov si, word [0x44be]
    L_0000_3E7B: mov di, word [0x44c0]
    L_0000_3E7F: call word 0x1462:0x09A4
    L_0000_3E84: mov word [0x44d4], ax
    L_0000_3E87: mov word [0x44d6], bx
    L_0000_3E8B: mov word [0x44d8], dx
    L_0000_3E8F: mov ax, word [0x44d4]
    L_0000_3E92: mov bx, word [0x44d6]
    L_0000_3E96: mov dx, word [0x44d8]
    L_0000_3E9A: mov di, word [0x3a6]
    L_0000_3E9E: shl di, 1
    L_0000_3EA0: db 0x8B, 0xF7 ; mov si, di
    L_0000_3EA2: shl di, 1
    L_0000_3EA4: db 0x03, 0xFE ; add di, si
    L_0000_3EA6: mov word [di + 0x4554], ax
    L_0000_3EAA: mov word [di + 0x4556], bx
    L_0000_3EAE: mov word [di + 0x4558], dx
    L_0000_3EB2: mov di, 0x32de
    L_0000_3EB5: push cs
    L_0000_3EB6: push di
    L_0000_3EB7: lea di, [bp - 0x106]
    L_0000_3EBB: push ss
    L_0000_3EBC: push di
    L_0000_3EBD: mov di, 0x3386
    L_0000_3EC0: push cs
    L_0000_3EC1: push di
    L_0000_3EC2: call word 0x1462:0x0329
    L_0000_3EC7: mov di, 0x46a2
    L_0000_3ECA: push ds
    L_0000_3ECB: push di
    L_0000_3ECC: call word 0x1462:0x03B6
    L_0000_3ED1: mov di, 0x3330
    L_0000_3ED4: push cs
    L_0000_3ED5: push di
    L_0000_3ED6: call word 0x1462:0x03B6
    L_0000_3EDB: lea di, [bp - 0x206]
    L_0000_3EDF: push ss
    L_0000_3EE0: push di
    L_0000_3EE1: push word [0x44d8]
    L_0000_3EE5: push word [0x44d6]
    L_0000_3EE9: push word [0x44d4]
    L_0000_3EED: mov al, 1
    L_0000_3EEF: push ax
    L_0000_3EF0: call word 0x0DB6:0x0B1E
    L_0000_3EF5: call word 0x1462:0x03B6
    L_0000_3EFA: call word 0x0DB6:0x0909
    L_0000_3EFF: mov byte [0x1d0f], al
    L_0000_3F02: mov ax, word [0x44d4]
    L_0000_3F05: mov bx, word [0x44d6]
    L_0000_3F09: mov dx, word [0x44d8]
    L_0000_3F0D: mov cx, word [0x448c]
    L_0000_3F11: mov si, word [0x448e]
    L_0000_3F15: mov di, word [0x4490]
    L_0000_3F19: call word 0x1462:0x09A4
    L_0000_3F1E: mov word [bp - 6], ax
    L_0000_3F21: mov word [bp - 4], bx
    L_0000_3F24: mov word [bp - 2], dx
    L_0000_3F27: mov al, byte [0x4695]
    L_0000_3F2A: xor ah, ah
    L_0000_3F2C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3F2E: shl di, 1
    L_0000_3F30: db 0x8B, 0xF7 ; mov si, di
    L_0000_3F32: shl di, 1
    L_0000_3F34: db 0x03, 0xFE ; add di, si
    L_0000_3F36: mov ax, word [di + 0x44f2]
    L_0000_3F3A: mov bx, word [di + 0x44f4]
    L_0000_3F3E: mov dx, word [di + 0x44f6]
    L_0000_3F42: mov cx, word [bp - 6]
    L_0000_3F45: mov si, word [bp - 4]
    L_0000_3F48: mov di, word [bp - 2]
    L_0000_3F4B: call word 0x1462:0x09B4
    L_0000_3F50: jae short 0x3f5c
    L_0000_3F52: call 0x21
    L_0000_3F55: mov byte [0x1d0f], 0x30
    L_0000_3F5A: jmp short 0x3f6e
    L_0000_3F5C: mov di, 0x32de
    L_0000_3F5F: push cs
    L_0000_3F60: push di
    L_0000_3F61: mov di, 0x333a
    L_0000_3F64: push cs
    L_0000_3F65: push di
    L_0000_3F66: call word 0x0DB6:0x0909
    L_0000_3F6B: mov byte [0x1d0f], al
    L_0000_3F6E: mov al, byte [0x1d0f]
    L_0000_3F71: push ax
    L_0000_3F72: mov di, 0x3354
    L_0000_3F75: push cs
    L_0000_3F76: push di
    L_0000_3F77: call word 0x1462:0x05DE
    L_0000_3F7C: jne short 0x3fc9
    L_0000_3F7E: call 0x31b5
    L_0000_3F81: mov ax, word [0x44d4]
    L_0000_3F84: mov bx, word [0x44d6]
    L_0000_3F88: mov dx, word [0x44d8]
    L_0000_3F8C: mov cx, 0x82
    L_0000_3F8F: xor si, si
    L_0000_3F91: xor di, di
    L_0000_3F93: call word 0x1462:0x09AA
    L_0000_3F98: mov word [0x44d4], ax
    L_0000_3F9B: mov word [0x44d6], bx
    L_0000_3F9F: mov word [0x44d8], dx
    L_0000_3FA3: mov ax, word [0x44d4]
    L_0000_3FA6: mov bx, word [0x44d6]
    L_0000_3FAA: mov dx, word [0x44d8]
    L_0000_3FAE: mov di, word [0x3a6]
    L_0000_3FB2: shl di, 1
    L_0000_3FB4: db 0x8B, 0xF7 ; mov si, di
    L_0000_3FB6: shl di, 1
    L_0000_3FB8: db 0x03, 0xFE ; add di, si
    L_0000_3FBA: mov word [di + 0x4554], ax
    L_0000_3FBE: mov word [di + 0x4556], bx
    L_0000_3FC2: mov word [di + 0x4558], dx
    L_0000_3FC6: jmp near 0x4129
    L_0000_3FC9: mov ax, word [0x448c]
    L_0000_3FCC: mov bx, word [0x448e]
    L_0000_3FD0: mov dx, word [0x4490]
    L_0000_3FD4: mov cx, word [0x44d4]
    L_0000_3FD8: mov si, word [0x44d6]
    L_0000_3FDC: mov di, word [0x44d8]
    L_0000_3FE0: call word 0x1462:0x09A4
    L_0000_3FE5: push dx
    L_0000_3FE6: push bx
    L_0000_3FE7: push ax
    L_0000_3FE8: mov al, byte [0x4695]
    L_0000_3FEB: xor ah, ah
    L_0000_3FED: db 0x8B, 0xF8 ; mov di, ax
    L_0000_3FEF: shl di, 1
    L_0000_3FF1: db 0x8B, 0xF7 ; mov si, di
    L_0000_3FF3: shl di, 1
    L_0000_3FF5: db 0x03, 0xFE ; add di, si
    L_0000_3FF7: mov ax, word [di + 0x44f2]
    L_0000_3FFB: mov bx, word [di + 0x44f4]
    L_0000_3FFF: mov dx, word [di + 0x44f6]
    L_0000_4003: pop cx
    L_0000_4004: pop si
    L_0000_4005: pop di
    L_0000_4006: call word 0x1462:0x0998
    L_0000_400B: push dx
    L_0000_400C: push bx
    L_0000_400D: push ax
    L_0000_400E: mov al, byte [0x4695]
    L_0000_4011: xor ah, ah
    L_0000_4013: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4015: shl di, 1
    L_0000_4017: db 0x8B, 0xF7 ; mov si, di
    L_0000_4019: shl di, 1
    L_0000_401B: db 0x03, 0xFE ; add di, si
    L_0000_401D: pop ax
    L_0000_401E: pop bx
    L_0000_401F: pop dx
    L_0000_4020: mov word [di + 0x44f2], ax
    L_0000_4024: mov word [di + 0x44f4], bx
    L_0000_4028: mov word [di + 0x44f6], dx
    L_0000_402C: mov al, byte [0x4695]
    L_0000_402F: xor ah, ah
    L_0000_4031: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4033: shl di, 1
    L_0000_4035: db 0x8B, 0xF7 ; mov si, di
    L_0000_4037: shl di, 1
    L_0000_4039: db 0x03, 0xFE ; add di, si
    L_0000_403B: mov ax, word [di + 0x452e]
    L_0000_403F: mov bx, word [di + 0x4530]
    L_0000_4043: mov dx, word [di + 0x4532]
    L_0000_4047: mov cx, word [0x448c]
    L_0000_404B: mov si, word [0x448e]
    L_0000_404F: mov di, word [0x4490]
    L_0000_4053: call word 0x1462:0x0992
    L_0000_4058: push dx
    L_0000_4059: push bx
    L_0000_405A: push ax
    L_0000_405B: mov al, byte [0x4695]
    L_0000_405E: xor ah, ah
    L_0000_4060: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4062: shl di, 1
    L_0000_4064: db 0x8B, 0xF7 ; mov si, di
    L_0000_4066: shl di, 1
    L_0000_4068: db 0x03, 0xFE ; add di, si
    L_0000_406A: pop ax
    L_0000_406B: pop bx
    L_0000_406C: pop dx
    L_0000_406D: mov word [di + 0x452e], ax
    L_0000_4071: mov word [di + 0x4530], bx
    L_0000_4075: mov word [di + 0x4532], dx
    L_0000_4079: mov al, byte [0x4695]
    L_0000_407C: xor ah, ah
    L_0000_407E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4080: shl di, 1
    L_0000_4082: db 0x8B, 0xF7 ; mov si, di
    L_0000_4084: shl di, 1
    L_0000_4086: db 0x03, 0xFE ; add di, si
    L_0000_4088: mov ax, word [di + 0x410]
    L_0000_408C: mov bx, word [di + 0x412]
    L_0000_4090: mov dx, word [di + 0x414]
    L_0000_4094: mov cx, word [0x448c]
    L_0000_4098: mov si, word [0x448e]
    L_0000_409C: mov di, word [0x4490]
    L_0000_40A0: call word 0x1462:0x0992
    L_0000_40A5: push dx
    L_0000_40A6: push bx
    L_0000_40A7: push ax
    L_0000_40A8: mov al, byte [0x4695]
    L_0000_40AB: xor ah, ah
    L_0000_40AD: db 0x8B, 0xF8 ; mov di, ax
    L_0000_40AF: shl di, 1
    L_0000_40B1: db 0x8B, 0xF7 ; mov si, di
    L_0000_40B3: shl di, 1
    L_0000_40B5: db 0x03, 0xFE ; add di, si
    L_0000_40B7: pop ax
    L_0000_40B8: pop bx
    L_0000_40B9: pop dx
    L_0000_40BA: mov word [di + 0x410], ax
    L_0000_40BE: mov word [di + 0x412], bx
    L_0000_40C2: mov word [di + 0x414], dx
    L_0000_40C6: mov ax, word [0x448c]
    L_0000_40C9: mov bx, word [0x448e]
    L_0000_40CD: mov dx, word [0x4490]
    L_0000_40D1: mov cx, word [0x44d4]
    L_0000_40D5: mov si, word [0x44d6]
    L_0000_40D9: mov di, word [0x44d8]
    L_0000_40DD: call word 0x1462:0x09A4
    L_0000_40E2: push dx
    L_0000_40E3: push bx
    L_0000_40E4: push ax
    L_0000_40E5: mov al, byte [0x4695]
    L_0000_40E8: xor ah, ah
    L_0000_40EA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_40EC: shl di, 1
    L_0000_40EE: db 0x8B, 0xF7 ; mov si, di
    L_0000_40F0: shl di, 1
    L_0000_40F2: db 0x03, 0xFE ; add di, si
    L_0000_40F4: mov ax, word [di + 0x488]
    L_0000_40F8: mov bx, word [di + 0x48a]
    L_0000_40FC: mov dx, word [di + 0x48c]
    L_0000_4100: pop cx
    L_0000_4101: pop si
    L_0000_4102: pop di
    L_0000_4103: call word 0x1462:0x0998
    L_0000_4108: push dx
    L_0000_4109: push bx
    L_0000_410A: push ax
    L_0000_410B: mov al, byte [0x4695]
    L_0000_410E: xor ah, ah
    L_0000_4110: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4112: shl di, 1
    L_0000_4114: db 0x8B, 0xF7 ; mov si, di
    L_0000_4116: shl di, 1
    L_0000_4118: db 0x03, 0xFE ; add di, si
    L_0000_411A: pop ax
    L_0000_411B: pop bx
    L_0000_411C: pop dx
    L_0000_411D: mov word [di + 0x488], ax
    L_0000_4121: mov word [di + 0x48a], bx
    L_0000_4125: mov word [di + 0x48c], dx
    L_0000_4129: mov sp, bp
    L_0000_412B: pop bp
    L_0000_412C: ret
    D_0000_412D: db 0x12, 0x82, 0xA0, 0xE8, 0xA0, 0x20, 0x91, 0xAE, 0xA1, 0xE1, 0xE2, 0xA2, 0xA5, 0xAD, 0xAD, 0xAE ; ..... ..........
    D_0000_413D: db 0xE1, 0xE2, 0xEC, 0x22, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x8D, 0xA0, 0xA8, 0xAC, 0xA5, 0xAD ; ..."      ......
    D_0000_414D: db 0xAE, 0xA2, 0xA0, 0xAD, 0xA8, 0xA5, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; ......          
    D_0000_415D: db 0x20, 0x20, 0x96, 0xA5, 0xAD, 0xA0, 0x1F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ;   ....._________
    D_0000_416D: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F ; ________________
    D_0000_417D: db 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x07, 0x44, 0x2E, 0x20, 0x84, 0xAE, 0xAC, 0x20, 0x12, 0x2D ; ______.D. ... .-
    D_0000_418D: db 0xAA, 0xAE, 0xAC, 0xAD, 0xA0, 0xE2, 0xAD, 0xEB, 0xA9, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; .........       
    D_0000_419D: db 0x20, 0x0E, 0x41, 0x2E, 0x20, 0x80, 0xA2, 0xE2, 0xAE, 0xAC, 0xAE, 0xA1, 0xA8, 0xAB, 0xEC, 0x20 ;  .A. .......... 
    D_0000_41AD: db 0x17, 0x5A, 0x2E, 0x20, 0x87, 0xA5, 0xAC, 0xAB, 0xA8, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; .Z. .....       
    D_0000_41BD: db 0x2D, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x06, 0x20, 0xA0, 0xAA, 0xE0, 0xAE, 0xA2, 0x17 ; -       . ......
    D_0000_41CD: db 0x4E, 0x2E, 0x20, 0x8D, 0xA5, 0xE4, 0xE2, 0xEC, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x2D ; N. .....       -
    D_0000_41DD: db 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x09, 0x20, 0xA1, 0xA0, 0xE0, 0xE0, 0xA5, 0xAB, 0xA5 ;        . .......
    D_0000_41ED: db 0xA9, 0x2D, 0x45, 0x53, 0x43, 0x20, 0x2D, 0x20, 0xA2, 0xEB, 0xE5, 0xAE, 0xA4, 0x20, 0xA1, 0xA5 ; .-ESC - ..... ..
    D_0000_41FD: db 0xA7, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xA0, 0xA6, 0xA8, 0x3B, 0x20, 0x44, 0x2C, 0x20, 0x41, 0x2C ; . .......; D, A,
    D_0000_420D: db 0x20, 0x5A, 0x2C, 0x20, 0x4E, 0x20, 0x2D, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xA0, 0xA6, 0xA0, 0x00 ;  Z, N - ........
    D_0000_421D: db 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x12, 0x40, 0x00, 0x04, 0x12, 0x40, 0x00, 0x04, 0x00 ; ........@...@...
    D_0000_422D: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_423D: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x04, 0x00, 0x40, 0x00, 0x04, 0x00 ; ........@...@...
    D_0000_424D: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x05 ; ................
    D_0000_425D: db 0x81, 0xA8, 0xE0, 0xA6, 0xA0, 0x18, 0x8F, 0xE0, 0xA8, 0xE5, 0xAE, 0xA4, 0xA8, 0xE2, 0xA5, 0x20 ; ............... 
    D_0000_426D: db 0xA2, 0x20, 0xA4, 0xE0, 0xE3, 0xA3, 0xAE, 0xA9, 0x20, 0xE0, 0xA0, 0xA7, 0x21, 0x20, 0x13, 0x91 ; . ...... ...! ..
    D_0000_427D: db 0xA5, 0xA3, 0xAE, 0xA4, 0xAD, 0xEF, 0x20, 0xA2, 0xAE, 0xE1, 0xAA, 0xE0, 0xA5, 0xE1, 0xA5, 0xAD ; ...... .........
    D_0000_428D: db 0xEC, 0xA5, 0x05, 0x81, 0xA8, 0xE0, 0xA6, 0xA8, 0x0E, 0x91, 0xAA, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE ; ................
    D_0000_429D: db 0x20, 0xA0, 0xAA, 0xE0, 0xAE, 0xA2, 0x3A, 0x08, 0x8F, 0xE0, 0xAE, 0xE1, 0xE2, 0xA8, 0xE2, 0xA5 ;  .....:.........
    D_0000_42AD: db 0x17, 0x93, 0x20, 0xA2, 0xA0, 0xE1, 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0xE1, 0xE2, 0xAE, 0xAB, 0xEC ; .. ... ... .....
    D_0000_42BD: db 0xAA, 0xAE, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xA8, 0x06, 0x81, 0xE0, 0xAE, 0xAA, 0xA5, 0xE0, 0x2E ; .. .............
    D_0000_42CD: db 0x92, 0xA0, 0xAA, 0xA0, 0xEF, 0x20, 0xAA, 0xE0, 0xE3, 0xAF, 0xAD, 0xA0, 0xEF, 0x20, 0xAF, 0xE0 ; ..... ....... ..
    D_0000_42DD: db 0xAE, 0xA4, 0xA0, 0xA6, 0xA0, 0x20, 0xA2, 0xEB, 0xA7, 0xA2, 0xA0, 0xAB, 0xA0, 0x20, 0xAF, 0xA0 ; ..... ....... ..
    D_0000_42ED: db 0xAD, 0xA8, 0xAA, 0xE3, 0x20, 0xAD, 0xA0, 0x20, 0xA1, 0xA8, 0xE0, 0xA6, 0xA5, 0x21, 0x16, 0x96 ; .... .. .....!..
    D_0000_42FD: db 0xA5, 0xAD, 0xA0, 0x20, 0xAD, 0xA0, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xEE, 0x20, 0xE3, 0xAF, 0xA0 ; ... .. ..... ...
    D_0000_430D: db 0xAB, 0xA0, 0x20, 0xA2, 0x20, 0x09, 0x20, 0xE0, 0xA0, 0xA7, 0xA0, 0x20, 0xA4, 0xAE, 0x20, 0x1B ; .. . . .... .. .
    D_0000_431D: db 0x81, 0xE3, 0xA4, 0xA5, 0xE2, 0xA5, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xA0, 0xA2, 0xA0, 0xE2, 0xEC ; ...... .........
    D_0000_432D: db 0x3F, 0x20, 0x20, 0x5B, 0x31, 0x20, 0x2D, 0x20, 0xA4, 0xA0, 0x5D, 0x00, 0x00, 0x00, 0x00, 0x00 ; ?  [1 - ..].....
    D_0000_433D: db 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_434D: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x91, 0xAA, 0xAE, 0xAB ; ................
    D_0000_435D: db 0xEC, 0xAA, 0xAE, 0x20, 0xA1, 0xA0, 0xE0, 0xE0, 0xA5, 0xAB, 0xA5, 0xA9, 0x3A, 0x17, 0x93, 0x20 ; ... ........:.. 
    D_0000_436D: db 0xA2, 0xA0, 0xE1, 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0xE1, 0xE2, 0xAE, 0xAB, 0xEC, 0xAA, 0xAE, 0x20 ; ... ... ....... 
    D_0000_437D: db 0xAD, 0xA5, 0xE4, 0xE2, 0xA8, 0x16, 0x96, 0xA5, 0xAD, 0xA0, 0x20, 0xAD, 0xA0, 0x20, 0xAD, 0xA5 ; .......... .. ..
    D_0000_438D: db 0xE4, 0xE2, 0xEC, 0x20, 0xE3, 0xAF, 0xA0, 0xAB, 0xA0, 0x20, 0xA2, 0x20 ; ... ..... . 

Proc_0000_4399:
    L_0000_4399: push bp
    L_0000_439A: mov bp, sp
    L_0000_439C: mov ax, 0x206
    L_0000_439F: call word 0x1462:0x0244
    L_0000_43A4: sub sp, 0x206
    L_0000_43A8: mov al, 0xa
    L_0000_43AA: push ax
    L_0000_43AB: mov al, 8
    L_0000_43AD: push ax
    L_0000_43AE: mov al, 0x46
    L_0000_43B0: push ax
    L_0000_43B1: mov al, 0x14
    L_0000_43B3: push ax
    L_0000_43B4: mov di, 0x412d
    L_0000_43B7: push cs
    L_0000_43B8: push di
    L_0000_43B9: call word 0x0DB6:0x0662
    L_0000_43BE: call word 0x1400:0x01C2
    L_0000_43C3: mov di, 0x49fe
    L_0000_43C6: push ds
    L_0000_43C7: push di
    L_0000_43C8: mov di, 0x4140
    L_0000_43CB: push cs
    L_0000_43CC: push di
    L_0000_43CD: xor ax, ax
    L_0000_43CF: push ax
    L_0000_43D0: call word 0x1462:0x1862
    L_0000_43D5: call word 0x1462:0x179A
    L_0000_43DA: call word 0x1462:0x020E
    L_0000_43DF: mov di, 0x49fe
    L_0000_43E2: push ds
    L_0000_43E3: push di
    L_0000_43E4: mov di, 0x4163
    L_0000_43E7: push cs
    L_0000_43E8: push di
    L_0000_43E9: xor ax, ax
    L_0000_43EB: push ax
    L_0000_43EC: call word 0x1462:0x1862
    L_0000_43F1: call word 0x1462:0x179A
    L_0000_43F6: call word 0x1462:0x020E
    L_0000_43FB: mov al, byte [0x4695]
    L_0000_43FE: xor ah, ah
    L_0000_4400: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4402: cmp byte [di + 0x487e], 0
    L_0000_4407: jne short 0x440c
    L_0000_4409: jmp near 0x4490
    L_0000_440C: mov ax, word [0x44c8]
    L_0000_440F: mov bx, word [0x44ca]
    L_0000_4413: mov dx, word [0x44cc]
    L_0000_4417: xor cx, cx
    L_0000_4419: xor si, si
    L_0000_441B: xor di, di
    L_0000_441D: call word 0x1462:0x09B4
    L_0000_4422: je short 0x4490
    L_0000_4424: mov di, 0x49fe
    L_0000_4427: push ds
    L_0000_4428: push di
    L_0000_4429: mov di, 0x4183
    L_0000_442C: push cs
    L_0000_442D: push di
    L_0000_442E: xor ax, ax
    L_0000_4430: push ax
    L_0000_4431: call word 0x1462:0x1862
    L_0000_4436: mov al, byte [0x4695]
    L_0000_4439: xor ah, ah
    L_0000_443B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_443D: mov al, byte [di + 0x487e]
    L_0000_4441: xor ah, ah
    L_0000_4443: xor dx, dx
    L_0000_4445: push dx
    L_0000_4446: push ax
    L_0000_4447: xor ax, ax
    L_0000_4449: push ax
    L_0000_444A: call word 0x1462:0x18F8
    L_0000_444F: lea di, [bp - 0x206]
    L_0000_4453: push ss
    L_0000_4454: push di
    L_0000_4455: mov di, 0x418b
    L_0000_4458: push cs
    L_0000_4459: push di
    L_0000_445A: call word 0x1462:0x0329
    L_0000_445F: lea di, [bp - 0x106]
    L_0000_4463: push ss
    L_0000_4464: push di
    L_0000_4465: push word [0x44cc]
    L_0000_4469: push word [0x44ca]
    L_0000_446D: push word [0x44c8]
    L_0000_4471: mov al, 1
    L_0000_4473: push ax
    L_0000_4474: call word 0x0DB6:0x0B1E
    L_0000_4479: call word 0x1462:0x03B6
    L_0000_447E: xor ax, ax
    L_0000_4480: push ax
    L_0000_4481: call word 0x1462:0x1862
    L_0000_4486: call word 0x1462:0x179A
    L_0000_448B: call word 0x1462:0x020E
    L_0000_4490: mov al, byte [0x4695]
    L_0000_4493: xor ah, ah
    L_0000_4495: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4497: cmp byte [di + 0x4878], 0
    L_0000_449C: jne short 0x44a1
    L_0000_449E: jmp near 0x451e
    L_0000_44A1: mov ax, word [0x44c2]
    L_0000_44A4: mov bx, word [0x44c4]
    L_0000_44A8: mov dx, word [0x44c6]
    L_0000_44AC: xor cx, cx
    L_0000_44AE: xor si, si
    L_0000_44B0: xor di, di
    L_0000_44B2: call word 0x1462:0x09B4
    L_0000_44B7: je short 0x451e
    L_0000_44B9: mov di, 0x49fe
    L_0000_44BC: push ds
    L_0000_44BD: push di
    L_0000_44BE: lea di, [bp - 0x106]
    L_0000_44C2: push ss
    L_0000_44C3: push di
    L_0000_44C4: mov di, 0x419e
    L_0000_44C7: push cs
    L_0000_44C8: push di
    L_0000_44C9: call word 0x1462:0x0329
    L_0000_44CE: mov al, byte [0x4695]
    L_0000_44D1: xor ah, ah
    L_0000_44D3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_44D5: mov al, byte [di + 0x4878]
    L_0000_44D9: xor ah, ah
    L_0000_44DB: mov dx, 0xd
    L_0000_44DE: mul dx
    L_0000_44E0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_44E2: add di, 0x16f8
    L_0000_44E6: push ds
    L_0000_44E7: push di
    L_0000_44E8: call word 0x1462:0x03B6
    L_0000_44ED: lea di, [bp - 0x206]
    L_0000_44F1: push ss
    L_0000_44F2: push di
    L_0000_44F3: push word [0x44c6]
    L_0000_44F7: push word [0x44c4]
    L_0000_44FB: push word [0x44c2]
    L_0000_44FF: mov al, 1
    L_0000_4501: push ax
    L_0000_4502: call word 0x0DB6:0x0B1E
    L_0000_4507: call word 0x1462:0x03B6
    L_0000_450C: xor ax, ax
    L_0000_450E: push ax
    L_0000_450F: call word 0x1462:0x1862
    L_0000_4514: call word 0x1462:0x179A
    L_0000_4519: call word 0x1462:0x020E
    L_0000_451E: mov di, 0x49fe
    L_0000_4521: push ds
    L_0000_4522: push di
    L_0000_4523: lea di, [bp - 0x206]
    L_0000_4527: push ss
    L_0000_4528: push di
    L_0000_4529: mov di, 0x41ad
    L_0000_452C: push cs
    L_0000_452D: push di
    L_0000_452E: call word 0x1462:0x0329
    L_0000_4533: lea di, [bp - 0x106]
    L_0000_4537: push ss
    L_0000_4538: push di
    L_0000_4539: mov al, byte [0x4695]
    L_0000_453C: xor ah, ah
    L_0000_453E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4540: shl di, 1
    L_0000_4542: db 0x8B, 0xF7 ; mov si, di
    L_0000_4544: shl di, 1
    L_0000_4546: db 0x03, 0xFE ; add di, si
    L_0000_4548: push word [di + 0x4514]
    L_0000_454C: push word [di + 0x4512]
    L_0000_4550: push word [di + 0x4510]
    L_0000_4554: mov al, 0
    L_0000_4556: push ax
    L_0000_4557: call word 0x0DB6:0x0B1E
    L_0000_455C: call word 0x1462:0x03B6
    L_0000_4561: mov di, 0x41c5
    L_0000_4564: push cs
    L_0000_4565: push di
    L_0000_4566: call word 0x1462:0x03B6
    L_0000_456B: xor ax, ax
    L_0000_456D: push ax
    L_0000_456E: call word 0x1462:0x1862
    L_0000_4573: call word 0x1462:0x179A
    L_0000_4578: call word 0x1462:0x020E
    L_0000_457D: mov di, 0x49fe
    L_0000_4580: push ds
    L_0000_4581: push di
    L_0000_4582: lea di, [bp - 0x206]
    L_0000_4586: push ss
    L_0000_4587: push di
    L_0000_4588: mov di, 0x41cc
    L_0000_458B: push cs
    L_0000_458C: push di
    L_0000_458D: call word 0x1462:0x0329
    L_0000_4592: lea di, [bp - 0x106]
    L_0000_4596: push ss
    L_0000_4597: push di
    L_0000_4598: mov al, byte [0x4695]
    L_0000_459B: xor ah, ah
    L_0000_459D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_459F: shl di, 1
    L_0000_45A1: db 0x8B, 0xF7 ; mov si, di
    L_0000_45A3: shl di, 1
    L_0000_45A5: db 0x03, 0xFE ; add di, si
    L_0000_45A7: push word [di + 0x4532]
    L_0000_45AB: push word [di + 0x4530]
    L_0000_45AF: push word [di + 0x452e]
    L_0000_45B3: mov al, 0
    L_0000_45B5: push ax
    L_0000_45B6: call word 0x0DB6:0x0B1E
    L_0000_45BB: call word 0x1462:0x03B6
    L_0000_45C0: mov di, 0x41e4
    L_0000_45C3: push cs
    L_0000_45C4: push di
    L_0000_45C5: call word 0x1462:0x03B6
    L_0000_45CA: xor ax, ax
    L_0000_45CC: push ax
    L_0000_45CD: call word 0x1462:0x1862
    L_0000_45D2: call word 0x1462:0x179A
    L_0000_45D7: call word 0x1462:0x020E
    L_0000_45DC: mov al, 5
    L_0000_45DE: push ax
    L_0000_45DF: call word 0x1400:0x0259
    L_0000_45E4: mov di, 0x49fe
    L_0000_45E7: push ds
    L_0000_45E8: push di
    L_0000_45E9: call word 0x1462:0x179A
    L_0000_45EE: call word 0x1462:0x020E
    L_0000_45F3: mov di, 0x49fe
    L_0000_45F6: push ds
    L_0000_45F7: push di
    L_0000_45F8: mov di, 0x41ee
    L_0000_45FB: push cs
    L_0000_45FC: push di
    L_0000_45FD: xor ax, ax
    L_0000_45FF: push ax
    L_0000_4600: call word 0x1462:0x1862
    L_0000_4605: call word 0x1462:0x179A
    L_0000_460A: call word 0x1462:0x020E
    L_0000_460F: call word 0x0DB6:0x01E4
    L_0000_4614: mov byte [0x1d0f], al
    L_0000_4617: mov al, byte [0x1d0f]
    L_0000_461A: push ax
    L_0000_461B: mov di, 0x421c
    L_0000_461E: push cs
    L_0000_461F: push di
    L_0000_4620: call word 0x1462:0x05DE
    L_0000_4625: je short 0x460f
    L_0000_4627: cmp byte [0x1d0f], 0x1b
    L_0000_462C: jne short 0x4631
    L_0000_462E: jmp near 0x50d9
    L_0000_4631: mov al, byte [0x1d0f]
    L_0000_4634: push ax
    L_0000_4635: mov di, 0x423c
    L_0000_4638: push cs
    L_0000_4639: push di
    L_0000_463A: call word 0x1462:0x05DE
    L_0000_463F: jne short 0x4644
    L_0000_4641: jmp near 0x47c5
    L_0000_4644: mov al, byte [0x4695]
    L_0000_4647: xor ah, ah
    L_0000_4649: db 0x8B, 0xF8 ; mov di, ax
    L_0000_464B: cmp byte [di + 0x3bd], 0
    L_0000_4650: jbe short 0x4658
    L_0000_4652: call 0x1d0d
    L_0000_4655: jmp near 0x50d9
    L_0000_4658: cmp byte [0x469b], 0
    L_0000_465D: je short 0x4689
    L_0000_465F: mov di, 0x425c
    L_0000_4662: push cs
    L_0000_4663: push di
    L_0000_4664: lea di, [bp - 0x106]
    L_0000_4668: push ss
    L_0000_4669: push di
    L_0000_466A: mov di, 0x4262
    L_0000_466D: push cs
    L_0000_466E: push di
    L_0000_466F: call word 0x1462:0x0329
    L_0000_4674: mov di, 0x47ea
    L_0000_4677: push ds
    L_0000_4678: push di
    L_0000_4679: call word 0x1462:0x03B6
    L_0000_467E: call word 0x0DB6:0x0909
    L_0000_4683: mov byte [0x1d0f], al
    L_0000_4686: jmp near 0x50d9
    L_0000_4689: cmp byte [0x3a2], 7
    L_0000_468E: jne short 0x46a5
    L_0000_4690: mov di, 0x425c
    L_0000_4693: push cs
    L_0000_4694: push di
    L_0000_4695: mov di, 0x427b
    L_0000_4698: push cs
    L_0000_4699: push di
    L_0000_469A: call word 0x0DB6:0x0909
    L_0000_469F: mov byte [0x1d0f], al
    L_0000_46A2: jmp near 0x50d9
    L_0000_46A5: mov al, byte [0x4695]
    L_0000_46A8: xor ah, ah
    L_0000_46AA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_46AC: cmp byte [di + 0x4878], 0
    L_0000_46B1: jne short 0x46be
    L_0000_46B3: mov di, 0x428f
    L_0000_46B6: push cs
    L_0000_46B7: push di
    L_0000_46B8: call 0x1c73
    L_0000_46BB: jmp near 0x50d9
    L_0000_46BE: mov al, byte [0x4695]
    L_0000_46C1: xor ah, ah
    L_0000_46C3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_46C5: mov al, byte [di + 0x4878]
    L_0000_46C9: xor ah, ah
    L_0000_46CB: db 0x8B, 0xD0 ; mov dx, ax
    L_0000_46CD: mov al, byte [0x4695]
    L_0000_46D0: xor ah, ah
    L_0000_46D2: db 0x8B, 0xF8 ; mov di, ax
    L_0000_46D4: mov al, byte [di + 0x4878]
    L_0000_46D8: xor ah, ah
    L_0000_46DA: imul dx
    L_0000_46DC: inc ax
    L_0000_46DD: db 0x99 ; cdq
    L_0000_46DE: call word 0x1462:0x09B8
    L_0000_46E3: push dx
    L_0000_46E4: push bx
    L_0000_46E5: push ax
    L_0000_46E6: mov ax, 0x717a
    L_0000_46E9: mov bx, 0xa3d
    L_0000_46EC: mov dx, 0x23d7
    L_0000_46EF: pop cx
    L_0000_46F0: pop si
    L_0000_46F1: pop di
    L_0000_46F2: call word 0x1462:0x09AA
    L_0000_46F7: push dx
    L_0000_46F8: push bx
    L_0000_46F9: push ax
    L_0000_46FA: call word 0x1462:0x0E65
    L_0000_46FF: pop cx
    L_0000_4700: pop si
    L_0000_4701: pop di
    L_0000_4702: call word 0x1462:0x09B4
    L_0000_4707: jb short 0x471f
    L_0000_4709: mov al, byte [0x4695]
    L_0000_470C: xor ah, ah
    L_0000_470E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4710: mov al, byte [di + 0x4878]
    L_0000_4714: xor ah, ah
    L_0000_4716: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4718: cmp byte [di + 0x3ff3], 0
    L_0000_471D: je short 0x4725
    L_0000_471F: call 0x1b21
    L_0000_4722: jmp near 0x50d9
    L_0000_4725: mov al, byte [0x4695]
    L_0000_4728: xor ah, ah
    L_0000_472A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_472C: shl di, 1
    L_0000_472E: db 0x8B, 0xF7 ; mov si, di
    L_0000_4730: shl di, 1
    L_0000_4732: db 0x03, 0xFE ; add di, si
    L_0000_4734: mov ax, word [di + 0x44d4]
    L_0000_4738: mov bx, word [di + 0x44d6]
    L_0000_473C: mov dx, word [di + 0x44d8]
    L_0000_4740: mov cx, 0x86
    L_0000_4743: xor si, si
    L_0000_4745: mov di, 0x1800
    L_0000_4748: call word 0x1462:0x09AA
    L_0000_474D: mov cx, 0x81
    L_0000_4750: xor si, si
    L_0000_4752: xor di, di
    L_0000_4754: call word 0x1462:0x0998
    L_0000_4759: call word 0x1462:0x09C4
    L_0000_475E: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_4760: db 0x8B, 0xDA ; mov bx, dx
    L_0000_4762: mov al, byte [0x4695]
    L_0000_4765: xor ah, ah
    L_0000_4767: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4769: mov al, byte [di + 0x4878]
    L_0000_476D: xor ah, ah
    L_0000_476F: xor dx, dx
    L_0000_4771: db 0x3B, 0xD3 ; cmp dx, bx
    L_0000_4773: jl short 0x477b
    L_0000_4775: jg short 0x47c5
    L_0000_4777: db 0x3B, 0xC1 ; cmp ax, cx
    L_0000_4779: jae short 0x47c5
    L_0000_477B: mov al, byte [0x4695]
    L_0000_477E: xor ah, ah
    L_0000_4780: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4782: shl di, 1
    L_0000_4784: db 0x8B, 0xF7 ; mov si, di
    L_0000_4786: shl di, 1
    L_0000_4788: db 0x03, 0xFE ; add di, si
    L_0000_478A: mov ax, word [di + 0x44d4]
    L_0000_478E: mov bx, word [di + 0x44d6]
    L_0000_4792: mov dx, word [di + 0x44d8]
    L_0000_4796: mov cx, 0x86
    L_0000_4799: xor si, si
    L_0000_479B: mov di, 0x1800
    L_0000_479E: call word 0x1462:0x09AA
    L_0000_47A3: mov cx, 0x81
    L_0000_47A6: xor si, si
    L_0000_47A8: xor di, di
    L_0000_47AA: call word 0x1462:0x0998
    L_0000_47AF: mov cx, 0x84
    L_0000_47B2: xor si, si
    L_0000_47B4: xor di, di
    L_0000_47B6: call word 0x1462:0x09B4
    L_0000_47BB: jae short 0x47c5
    L_0000_47BD: call word 0x0DB6:0x15E3
    L_0000_47C2: jmp near 0x50d9
    L_0000_47C5: mov al, byte [0x1d0f]
    L_0000_47C8: cmp al, 0x44
    L_0000_47CA: je short 0x47d0
    L_0000_47CC: cmp al, 0x64
    L_0000_47CE: jne short 0x483e
    L_0000_47D0: mov al, byte [0x4695]
    L_0000_47D3: xor ah, ah
    L_0000_47D5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_47D7: shl di, 1
    L_0000_47D9: db 0x8B, 0xF7 ; mov si, di
    L_0000_47DB: shl di, 1
    L_0000_47DD: db 0x03, 0xFE ; add di, si
    L_0000_47DF: mov ax, word [di + 0x44f2]
    L_0000_47E3: mov bx, word [di + 0x44f4]
    L_0000_47E7: mov dx, word [di + 0x44f6]
    L_0000_47EB: mov cx, word [0x44c8]
    L_0000_47EF: mov si, word [0x44ca]
    L_0000_47F3: mov di, word [0x44cc]
    L_0000_47F7: call word 0x1462:0x0992
    L_0000_47FC: push dx
    L_0000_47FD: push bx
    L_0000_47FE: push ax
    L_0000_47FF: mov al, byte [0x4695]
    L_0000_4802: xor ah, ah
    L_0000_4804: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4806: shl di, 1
    L_0000_4808: db 0x8B, 0xF7 ; mov si, di
    L_0000_480A: shl di, 1
    L_0000_480C: db 0x03, 0xFE ; add di, si
    L_0000_480E: pop ax
    L_0000_480F: pop bx
    L_0000_4810: pop dx
    L_0000_4811: mov word [di + 0x44f2], ax
    L_0000_4815: mov word [di + 0x44f4], bx
    L_0000_4819: mov word [di + 0x44f6], dx
    L_0000_481D: mov word [0x44c8], 0
    L_0000_4823: mov word [0x44ca], 0
    L_0000_4829: mov word [0x44cc], 0
    L_0000_482F: mov al, byte [0x4695]
    L_0000_4832: xor ah, ah
    L_0000_4834: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4836: mov byte [di + 0x487e], 0
    L_0000_483B: jmp near 0x50d9
    L_0000_483E: cmp al, 0x41
    L_0000_4840: je short 0x4846
    L_0000_4842: cmp al, 0x61
    L_0000_4844: jne short 0x48b4
    L_0000_4846: mov al, byte [0x4695]
    L_0000_4849: xor ah, ah
    L_0000_484B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_484D: shl di, 1
    L_0000_484F: db 0x8B, 0xF7 ; mov si, di
    L_0000_4851: shl di, 1
    L_0000_4853: db 0x03, 0xFE ; add di, si
    L_0000_4855: mov ax, word [di + 0x44f2]
    L_0000_4859: mov bx, word [di + 0x44f4]
    L_0000_485D: mov dx, word [di + 0x44f6]
    L_0000_4861: mov cx, word [0x44c2]
    L_0000_4865: mov si, word [0x44c4]
    L_0000_4869: mov di, word [0x44c6]
    L_0000_486D: call word 0x1462:0x0992
    L_0000_4872: push dx
    L_0000_4873: push bx
    L_0000_4874: push ax
    L_0000_4875: mov al, byte [0x4695]
    L_0000_4878: xor ah, ah
    L_0000_487A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_487C: shl di, 1
    L_0000_487E: db 0x8B, 0xF7 ; mov si, di
    L_0000_4880: shl di, 1
    L_0000_4882: db 0x03, 0xFE ; add di, si
    L_0000_4884: pop ax
    L_0000_4885: pop bx
    L_0000_4886: pop dx
    L_0000_4887: mov word [di + 0x44f2], ax
    L_0000_488B: mov word [di + 0x44f4], bx
    L_0000_488F: mov word [di + 0x44f6], dx
    L_0000_4893: mov word [0x44c2], 0
    L_0000_4899: mov word [0x44c4], 0
    L_0000_489F: mov word [0x44c6], 0
    L_0000_48A5: mov al, byte [0x4695]
    L_0000_48A8: xor ah, ah
    L_0000_48AA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_48AC: mov byte [di + 0x4878], 0
    L_0000_48B1: jmp near 0x50d9
    L_0000_48B4: cmp al, 0x5a
    L_0000_48B6: je short 0x48bf
    L_0000_48B8: cmp al, 0x7a
    L_0000_48BA: je short 0x48bf
    L_0000_48BC: jmp near 0x4cc8
    L_0000_48BF: mov di, 0x49fe
    L_0000_48C2: push ds
    L_0000_48C3: push di
    L_0000_48C4: mov di, 0x4295
    L_0000_48C7: push cs
    L_0000_48C8: push di
    L_0000_48C9: xor ax, ax
    L_0000_48CB: push ax
    L_0000_48CC: call word 0x1462:0x1862
    L_0000_48D1: call word 0x1462:0x17B9
    L_0000_48D6: call word 0x1462:0x020E
    L_0000_48DB: mov ax, 0x81
    L_0000_48DE: xor bx, bx
    L_0000_48E0: xor dx, dx
    L_0000_48E2: push dx
    L_0000_48E3: push bx
    L_0000_48E4: push ax
    L_0000_48E5: mov ax, 0xf4da
    L_0000_48E8: mov bx, 0x8f27
    L_0000_48EB: mov dx, 0x4ecb
    L_0000_48EE: push dx
    L_0000_48EF: push bx
    L_0000_48F0: push ax
    L_0000_48F1: call word 0x0DB6:0x02D8
    L_0000_48F6: mov word [0x448c], ax
    L_0000_48F9: mov word [0x448e], bx
    L_0000_48FD: mov word [0x4490], dx
    L_0000_4901: mov al, byte [0x4695]
    L_0000_4904: xor ah, ah
    L_0000_4906: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4908: shl di, 1
    L_0000_490A: db 0x8B, 0xF7 ; mov si, di
    L_0000_490C: shl di, 1
    L_0000_490E: db 0x03, 0xFE ; add di, si
    L_0000_4910: mov ax, word [di + 0x4510]
    L_0000_4914: mov bx, word [di + 0x4512]
    L_0000_4918: mov dx, word [di + 0x4514]
    L_0000_491C: mov cx, word [0x448c]
    L_0000_4920: mov si, word [0x448e]
    L_0000_4924: mov di, word [0x4490]
    L_0000_4928: call word 0x1462:0x09B4
    L_0000_492D: jae short 0x4944
    L_0000_492F: mov di, 0x42a4
    L_0000_4932: push cs
    L_0000_4933: push di
    L_0000_4934: mov di, 0x42ad
    L_0000_4937: push cs
    L_0000_4938: push di
    L_0000_4939: call word 0x0DB6:0x0909
    L_0000_493E: mov byte [0x1d0f], al
    L_0000_4941: jmp near 0x4cc5
    L_0000_4944: mov al, byte [0x4695]
    L_0000_4947: xor ah, ah
    L_0000_4949: db 0x8B, 0xF8 ; mov di, ax
    L_0000_494B: shl di, 1
    L_0000_494D: db 0x8B, 0xF7 ; mov si, di
    L_0000_494F: shl di, 1
    L_0000_4951: db 0x03, 0xFE ; add di, si
    L_0000_4953: mov ax, word [di + 0x4510]
    L_0000_4957: mov bx, word [di + 0x4512]
    L_0000_495B: mov dx, word [di + 0x4514]
    L_0000_495F: mov cx, 0x82
    L_0000_4962: xor si, si
    L_0000_4964: xor di, di
    L_0000_4966: call word 0x1462:0x09AA
    L_0000_496B: push dx
    L_0000_496C: push bx
    L_0000_496D: push ax
    L_0000_496E: call word 0x1462:0x0E65
    L_0000_4973: pop cx
    L_0000_4974: pop si
    L_0000_4975: pop di
    L_0000_4976: call word 0x1462:0x09A4
    L_0000_497B: push dx
    L_0000_497C: push bx
    L_0000_497D: push ax
    L_0000_497E: mov al, byte [0x4695]
    L_0000_4981: xor ah, ah
    L_0000_4983: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4985: shl di, 1
    L_0000_4987: db 0x8B, 0xF7 ; mov si, di
    L_0000_4989: shl di, 1
    L_0000_498B: db 0x03, 0xFE ; add di, si
    L_0000_498D: mov ax, word [di + 0x4510]
    L_0000_4991: mov bx, word [di + 0x4512]
    L_0000_4995: mov dx, word [di + 0x4514]
    L_0000_4999: mov cx, 0x82
    L_0000_499C: xor si, si
    L_0000_499E: xor di, di
    L_0000_49A0: call word 0x1462:0x09AA
    L_0000_49A5: pop cx
    L_0000_49A6: pop si
    L_0000_49A7: pop di
    L_0000_49A8: call word 0x1462:0x0992
    L_0000_49AD: mov word [bp - 6], ax
    L_0000_49B0: mov word [bp - 4], bx
    L_0000_49B3: mov word [bp - 2], dx
    L_0000_49B6: mov ax, word [0x448c]
    L_0000_49B9: mov bx, word [0x448e]
    L_0000_49BD: mov dx, word [0x4490]
    L_0000_49C1: mov cx, word [bp - 6]
    L_0000_49C4: mov si, word [bp - 4]
    L_0000_49C7: mov di, word [bp - 2]
    L_0000_49CA: call word 0x1462:0x09B4
    L_0000_49CF: ja short 0x49d4
    L_0000_49D1: jmp near 0x4b65
    L_0000_49D4: call word 0x1462:0x0E65
    L_0000_49D9: mov cx, 0x8d
    L_0000_49DC: xor si, si
    L_0000_49DE: mov di, 0x7d20
    L_0000_49E1: call word 0x1462:0x09A4
    L_0000_49E6: mov cx, 0x8b
    L_0000_49E9: xor si, si
    L_0000_49EB: mov di, 0x7a00
    L_0000_49EE: call word 0x1462:0x0992
    L_0000_49F3: mov cx, word [0x448c]
    L_0000_49F7: mov si, word [0x448e]
    L_0000_49FB: mov di, word [0x4490]
    L_0000_49FF: call word 0x1462:0x09B4
    L_0000_4A04: jb short 0x4a09
    L_0000_4A06: jmp near 0x4b65
    L_0000_4A09: mov di, 0x42c5
    L_0000_4A0C: push cs
    L_0000_4A0D: push di
    L_0000_4A0E: mov di, 0x42cc
    L_0000_4A11: push cs
    L_0000_4A12: push di
    L_0000_4A13: call word 0x0DB6:0x0909
    L_0000_4A18: mov byte [0x1d0f], al
    L_0000_4A1B: call word 0x1462:0x0E65
    L_0000_4A20: mov cx, 0x82
    L_0000_4A23: xor si, si
    L_0000_4A25: mov di, 0x4000
    L_0000_4A28: call word 0x1462:0x09A4
    L_0000_4A2D: mov cx, 0x82
    L_0000_4A30: xor si, si
    L_0000_4A32: xor di, di
    L_0000_4A34: call word 0x1462:0x0992
    L_0000_4A39: mov word [bp - 6], ax
    L_0000_4A3C: mov word [bp - 4], bx
    L_0000_4A3F: mov word [bp - 2], dx
    L_0000_4A42: push word [bp - 2]
    L_0000_4A45: push word [bp - 4]
    L_0000_4A48: push word [bp - 6]
    L_0000_4A4B: mov ax, 1
    L_0000_4A4E: push ax
    L_0000_4A4F: mov ax, 2
    L_0000_4A52: push ax
    L_0000_4A53: mov di, 0x46a2
    L_0000_4A56: push ds
    L_0000_4A57: push di
    L_0000_4A58: mov ax, 0x50
    L_0000_4A5B: push ax
    L_0000_4A5C: call word 0x1462:0x13B8
    L_0000_4A61: mov ax, word [0x44ce]
    L_0000_4A64: mov bx, word [0x44d0]
    L_0000_4A68: mov dx, word [0x44d2]
    L_0000_4A6C: mov cx, word [bp - 6]
    L_0000_4A6F: mov si, word [bp - 4]
    L_0000_4A72: mov di, word [bp - 2]
    L_0000_4A75: call word 0x1462:0x09AA
    L_0000_4A7A: mov word [0x44ce], ax
    L_0000_4A7D: mov word [0x44d0], bx
    L_0000_4A81: mov word [0x44d2], dx
    L_0000_4A85: mov ax, word [0x44ce]
    L_0000_4A88: mov bx, word [0x44d0]
    L_0000_4A8C: mov dx, word [0x44d2]
    L_0000_4A90: mov di, word [0x3a6]
    L_0000_4A94: shl di, 1
    L_0000_4A96: db 0x8B, 0xF7 ; mov si, di
    L_0000_4A98: shl di, 1
    L_0000_4A9A: db 0x03, 0xFE ; add di, si
    L_0000_4A9C: mov word [di + 0x459c], ax
    L_0000_4AA0: mov word [di + 0x459e], bx
    L_0000_4AA4: mov word [di + 0x45a0], dx
    L_0000_4AA8: mov di, 0x42c5
    L_0000_4AAB: push cs
    L_0000_4AAC: push di
    L_0000_4AAD: lea di, [bp - 0x106]
    L_0000_4AB1: push ss
    L_0000_4AB2: push di
    L_0000_4AB3: mov di, 0x42fb
    L_0000_4AB6: push cs
    L_0000_4AB7: push di
    L_0000_4AB8: call word 0x1462:0x0329
    L_0000_4ABD: mov di, 0x46a2
    L_0000_4AC0: push ds
    L_0000_4AC1: push di
    L_0000_4AC2: call word 0x1462:0x03B6
    L_0000_4AC7: mov di, 0x4312
    L_0000_4ACA: push cs
    L_0000_4ACB: push di
    L_0000_4ACC: call word 0x1462:0x03B6
    L_0000_4AD1: lea di, [bp - 0x206]
    L_0000_4AD5: push ss
    L_0000_4AD6: push di
    L_0000_4AD7: push word [0x44d2]
    L_0000_4ADB: push word [0x44d0]
    L_0000_4ADF: push word [0x44ce]
    L_0000_4AE3: mov al, 1
    L_0000_4AE5: push ax
    L_0000_4AE6: call word 0x0DB6:0x0B1E
    L_0000_4AEB: call word 0x1462:0x03B6
    L_0000_4AF0: call word 0x0DB6:0x0909
    L_0000_4AF5: mov byte [0x1d0f], al
    L_0000_4AF8: mov di, 0x42c5
    L_0000_4AFB: push cs
    L_0000_4AFC: push di
    L_0000_4AFD: mov di, 0x431c
    L_0000_4B00: push cs
    L_0000_4B01: push di
    L_0000_4B02: call word 0x0DB6:0x0909
    L_0000_4B07: mov byte [0x1d0f], al
    L_0000_4B0A: mov al, byte [0x1d0f]
    L_0000_4B0D: push ax
    L_0000_4B0E: mov di, 0x4338
    L_0000_4B11: push cs
    L_0000_4B12: push di
    L_0000_4B13: call word 0x1462:0x05DE
    L_0000_4B18: jne short 0x4b65
    L_0000_4B1A: call 0x31b5
    L_0000_4B1D: mov ax, word [0x44ce]
    L_0000_4B20: mov bx, word [0x44d0]
    L_0000_4B24: mov dx, word [0x44d2]
    L_0000_4B28: mov cx, 0x82
    L_0000_4B2B: xor si, si
    L_0000_4B2D: xor di, di
    L_0000_4B2F: call word 0x1462:0x09A4
    L_0000_4B34: mov word [0x44ce], ax
    L_0000_4B37: mov word [0x44d0], bx
    L_0000_4B3B: mov word [0x44d2], dx
    L_0000_4B3F: mov ax, word [0x44ce]
    L_0000_4B42: mov bx, word [0x44d0]
    L_0000_4B46: mov dx, word [0x44d2]
    L_0000_4B4A: mov di, word [0x3a6]
    L_0000_4B4E: shl di, 1
    L_0000_4B50: db 0x8B, 0xF7 ; mov si, di
    L_0000_4B52: shl di, 1
    L_0000_4B54: db 0x03, 0xFE ; add di, si
    L_0000_4B56: mov word [di + 0x459c], ax
    L_0000_4B5A: mov word [di + 0x459e], bx
    L_0000_4B5E: mov word [di + 0x45a0], dx
    L_0000_4B62: jmp near 0x50d9
    L_0000_4B65: mov ax, word [0x448c]
    L_0000_4B68: mov bx, word [0x448e]
    L_0000_4B6C: mov dx, word [0x4490]
    L_0000_4B70: mov cx, word [0x44ce]
    L_0000_4B74: mov si, word [0x44d0]
    L_0000_4B78: mov di, word [0x44d2]
    L_0000_4B7C: call word 0x1462:0x09A4
    L_0000_4B81: push dx
    L_0000_4B82: push bx
    L_0000_4B83: push ax
    L_0000_4B84: mov al, byte [0x4695]
    L_0000_4B87: xor ah, ah
    L_0000_4B89: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4B8B: shl di, 1
    L_0000_4B8D: db 0x8B, 0xF7 ; mov si, di
    L_0000_4B8F: shl di, 1
    L_0000_4B91: db 0x03, 0xFE ; add di, si
    L_0000_4B93: mov ax, word [di + 0x44f2]
    L_0000_4B97: mov bx, word [di + 0x44f4]
    L_0000_4B9B: mov dx, word [di + 0x44f6]
    L_0000_4B9F: pop cx
    L_0000_4BA0: pop si
    L_0000_4BA1: pop di
    L_0000_4BA2: call word 0x1462:0x0992
    L_0000_4BA7: push dx
    L_0000_4BA8: push bx
    L_0000_4BA9: push ax
    L_0000_4BAA: mov al, byte [0x4695]
    L_0000_4BAD: xor ah, ah
    L_0000_4BAF: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4BB1: shl di, 1
    L_0000_4BB3: db 0x8B, 0xF7 ; mov si, di
    L_0000_4BB5: shl di, 1
    L_0000_4BB7: db 0x03, 0xFE ; add di, si
    L_0000_4BB9: pop ax
    L_0000_4BBA: pop bx
    L_0000_4BBB: pop dx
    L_0000_4BBC: mov word [di + 0x44f2], ax
    L_0000_4BC0: mov word [di + 0x44f4], bx
    L_0000_4BC4: mov word [di + 0x44f6], dx
    L_0000_4BC8: mov al, byte [0x4695]
    L_0000_4BCB: xor ah, ah
    L_0000_4BCD: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4BCF: shl di, 1
    L_0000_4BD1: db 0x8B, 0xF7 ; mov si, di
    L_0000_4BD3: shl di, 1
    L_0000_4BD5: db 0x03, 0xFE ; add di, si
    L_0000_4BD7: mov ax, word [di + 0x4510]
    L_0000_4BDB: mov bx, word [di + 0x4512]
    L_0000_4BDF: mov dx, word [di + 0x4514]
    L_0000_4BE3: mov cx, word [0x448c]
    L_0000_4BE7: mov si, word [0x448e]
    L_0000_4BEB: mov di, word [0x4490]
    L_0000_4BEF: call word 0x1462:0x0998
    L_0000_4BF4: push dx
    L_0000_4BF5: push bx
    L_0000_4BF6: push ax
    L_0000_4BF7: mov al, byte [0x4695]
    L_0000_4BFA: xor ah, ah
    L_0000_4BFC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4BFE: shl di, 1
    L_0000_4C00: db 0x8B, 0xF7 ; mov si, di
    L_0000_4C02: shl di, 1
    L_0000_4C04: db 0x03, 0xFE ; add di, si
    L_0000_4C06: pop ax
    L_0000_4C07: pop bx
    L_0000_4C08: pop dx
    L_0000_4C09: mov word [di + 0x4510], ax
    L_0000_4C0D: mov word [di + 0x4512], bx
    L_0000_4C11: mov word [di + 0x4514], dx
    L_0000_4C15: mov al, byte [0x4695]
    L_0000_4C18: xor ah, ah
    L_0000_4C1A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4C1C: shl di, 1
    L_0000_4C1E: db 0x8B, 0xF7 ; mov si, di
    L_0000_4C20: shl di, 1
    L_0000_4C22: db 0x03, 0xFE ; add di, si
    L_0000_4C24: mov ax, word [di + 0x42e]
    L_0000_4C28: mov bx, word [di + 0x430]
    L_0000_4C2C: mov dx, word [di + 0x432]
    L_0000_4C30: mov cx, word [0x448c]
    L_0000_4C34: mov si, word [0x448e]
    L_0000_4C38: mov di, word [0x4490]
    L_0000_4C3C: call word 0x1462:0x0992
    L_0000_4C41: push dx
    L_0000_4C42: push bx
    L_0000_4C43: push ax
    L_0000_4C44: mov al, byte [0x4695]
    L_0000_4C47: xor ah, ah
    L_0000_4C49: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4C4B: shl di, 1
    L_0000_4C4D: db 0x8B, 0xF7 ; mov si, di
    L_0000_4C4F: shl di, 1
    L_0000_4C51: db 0x03, 0xFE ; add di, si
    L_0000_4C53: pop ax
    L_0000_4C54: pop bx
    L_0000_4C55: pop dx
    L_0000_4C56: mov word [di + 0x42e], ax
    L_0000_4C5A: mov word [di + 0x430], bx
    L_0000_4C5E: mov word [di + 0x432], dx
    L_0000_4C62: mov ax, word [0x448c]
    L_0000_4C65: mov bx, word [0x448e]
    L_0000_4C69: mov dx, word [0x4490]
    L_0000_4C6D: mov cx, word [0x44ce]
    L_0000_4C71: mov si, word [0x44d0]
    L_0000_4C75: mov di, word [0x44d2]
    L_0000_4C79: call word 0x1462:0x09A4
    L_0000_4C7E: push dx
    L_0000_4C7F: push bx
    L_0000_4C80: push ax
    L_0000_4C81: mov al, byte [0x4695]
    L_0000_4C84: xor ah, ah
    L_0000_4C86: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4C88: shl di, 1
    L_0000_4C8A: db 0x8B, 0xF7 ; mov si, di
    L_0000_4C8C: shl di, 1
    L_0000_4C8E: db 0x03, 0xFE ; add di, si
    L_0000_4C90: mov ax, word [di + 0x46a]
    L_0000_4C94: mov bx, word [di + 0x46c]
    L_0000_4C98: mov dx, word [di + 0x46e]
    L_0000_4C9C: pop cx
    L_0000_4C9D: pop si
    L_0000_4C9E: pop di
    L_0000_4C9F: call word 0x1462:0x0992
    L_0000_4CA4: push dx
    L_0000_4CA5: push bx
    L_0000_4CA6: push ax
    L_0000_4CA7: mov al, byte [0x4695]
    L_0000_4CAA: xor ah, ah
    L_0000_4CAC: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4CAE: shl di, 1
    L_0000_4CB0: db 0x8B, 0xF7 ; mov si, di
    L_0000_4CB2: shl di, 1
    L_0000_4CB4: db 0x03, 0xFE ; add di, si
    L_0000_4CB6: pop ax
    L_0000_4CB7: pop bx
    L_0000_4CB8: pop dx
    L_0000_4CB9: mov word [di + 0x46a], ax
    L_0000_4CBD: mov word [di + 0x46c], bx
    L_0000_4CC1: mov word [di + 0x46e], dx
    L_0000_4CC5: jmp near 0x50d9
    L_0000_4CC8: cmp al, 0x4e
    L_0000_4CCA: je short 0x4cd3
    L_0000_4CCC: cmp al, 0x6e
    L_0000_4CCE: je short 0x4cd3
    L_0000_4CD0: jmp near 0x50d9
    L_0000_4CD3: mov di, 0x49fe
    L_0000_4CD6: push ds
    L_0000_4CD7: push di
    L_0000_4CD8: mov di, 0x4358
    L_0000_4CDB: push cs
    L_0000_4CDC: push di
    L_0000_4CDD: xor ax, ax
    L_0000_4CDF: push ax
    L_0000_4CE0: call word 0x1462:0x1862
    L_0000_4CE5: call word 0x1462:0x17B9
    L_0000_4CEA: call word 0x1462:0x020E
    L_0000_4CEF: mov ax, 0x81
    L_0000_4CF2: xor bx, bx
    L_0000_4CF4: xor dx, dx
    L_0000_4CF6: push dx
    L_0000_4CF7: push bx
    L_0000_4CF8: push ax
    L_0000_4CF9: mov ax, 0xf9de
    L_0000_4CFC: mov bx, 0x3978
    L_0000_4CFF: mov dx, 0x13f
    L_0000_4D02: push dx
    L_0000_4D03: push bx
    L_0000_4D04: push ax
    L_0000_4D05: call word 0x0DB6:0x02D8
    L_0000_4D0A: mov word [0x448c], ax
    L_0000_4D0D: mov word [0x448e], bx
    L_0000_4D11: mov word [0x4490], dx
    L_0000_4D15: mov al, byte [0x4695]
    L_0000_4D18: xor ah, ah
    L_0000_4D1A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4D1C: shl di, 1
    L_0000_4D1E: db 0x8B, 0xF7 ; mov si, di
    L_0000_4D20: shl di, 1
    L_0000_4D22: db 0x03, 0xFE ; add di, si
    L_0000_4D24: mov ax, word [di + 0x452e]
    L_0000_4D28: mov bx, word [di + 0x4530]
    L_0000_4D2C: mov dx, word [di + 0x4532]
    L_0000_4D30: mov cx, word [0x448c]
    L_0000_4D34: mov si, word [0x448e]
    L_0000_4D38: mov di, word [0x4490]
    L_0000_4D3C: call word 0x1462:0x09B4
    L_0000_4D41: jae short 0x4d58
    L_0000_4D43: mov di, 0x42a4
    L_0000_4D46: push cs
    L_0000_4D47: push di
    L_0000_4D48: mov di, 0x436a
    L_0000_4D4B: push cs
    L_0000_4D4C: push di
    L_0000_4D4D: call word 0x0DB6:0x0909
    L_0000_4D52: mov byte [0x1d0f], al
    L_0000_4D55: jmp near 0x50d9
    L_0000_4D58: mov al, byte [0x4695]
    L_0000_4D5B: xor ah, ah
    L_0000_4D5D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4D5F: shl di, 1
    L_0000_4D61: db 0x8B, 0xF7 ; mov si, di
    L_0000_4D63: shl di, 1
    L_0000_4D65: db 0x03, 0xFE ; add di, si
    L_0000_4D67: mov ax, word [di + 0x452e]
    L_0000_4D6B: mov bx, word [di + 0x4530]
    L_0000_4D6F: mov dx, word [di + 0x4532]
    L_0000_4D73: mov cx, 0x82
    L_0000_4D76: xor si, si
    L_0000_4D78: xor di, di
    L_0000_4D7A: call word 0x1462:0x09AA
    L_0000_4D7F: push dx
    L_0000_4D80: push bx
    L_0000_4D81: push ax
    L_0000_4D82: call word 0x1462:0x0E65
    L_0000_4D87: pop cx
    L_0000_4D88: pop si
    L_0000_4D89: pop di
    L_0000_4D8A: call word 0x1462:0x09A4
    L_0000_4D8F: push dx
    L_0000_4D90: push bx
    L_0000_4D91: push ax
    L_0000_4D92: mov al, byte [0x4695]
    L_0000_4D95: xor ah, ah
    L_0000_4D97: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4D99: shl di, 1
    L_0000_4D9B: db 0x8B, 0xF7 ; mov si, di
    L_0000_4D9D: shl di, 1
    L_0000_4D9F: db 0x03, 0xFE ; add di, si
    L_0000_4DA1: mov ax, word [di + 0x452e]
    L_0000_4DA5: mov bx, word [di + 0x4530]
    L_0000_4DA9: mov dx, word [di + 0x4532]
    L_0000_4DAD: mov cx, 0x82
    L_0000_4DB0: xor si, si
    L_0000_4DB2: xor di, di
    L_0000_4DB4: call word 0x1462:0x09AA
    L_0000_4DB9: pop cx
    L_0000_4DBA: pop si
    L_0000_4DBB: pop di
    L_0000_4DBC: call word 0x1462:0x0992
    L_0000_4DC1: mov word [bp - 6], ax
    L_0000_4DC4: mov word [bp - 4], bx
    L_0000_4DC7: mov word [bp - 2], dx
    L_0000_4DCA: mov ax, word [0x448c]
    L_0000_4DCD: mov bx, word [0x448e]
    L_0000_4DD1: mov dx, word [0x4490]
    L_0000_4DD5: mov cx, word [bp - 6]
    L_0000_4DD8: mov si, word [bp - 4]
    L_0000_4DDB: mov di, word [bp - 2]
    L_0000_4DDE: call word 0x1462:0x09B4
    L_0000_4DE3: ja short 0x4de8
    L_0000_4DE5: jmp near 0x4f79
    L_0000_4DE8: call word 0x1462:0x0E65
    L_0000_4DED: mov cx, 0x93
    L_0000_4DF0: xor si, si
    L_0000_4DF2: mov di, 0x7424
    L_0000_4DF5: call word 0x1462:0x09A4
    L_0000_4DFA: mov cx, 0x91
    L_0000_4DFD: xor si, si
    L_0000_4DFF: mov di, 0x4350
    L_0000_4E02: call word 0x1462:0x0992
    L_0000_4E07: mov cx, word [0x448c]
    L_0000_4E0B: mov si, word [0x448e]
    L_0000_4E0F: mov di, word [0x4490]
    L_0000_4E13: call word 0x1462:0x09B4
    L_0000_4E18: jb short 0x4e1d
    L_0000_4E1A: jmp near 0x4f79
    L_0000_4E1D: mov di, 0x42c5
    L_0000_4E20: push cs
    L_0000_4E21: push di
    L_0000_4E22: mov di, 0x42cc
    L_0000_4E25: push cs
    L_0000_4E26: push di
    L_0000_4E27: call word 0x0DB6:0x0909
    L_0000_4E2C: mov byte [0x1d0f], al
    L_0000_4E2F: call word 0x1462:0x0E65
    L_0000_4E34: mov cx, 0x82
    L_0000_4E37: xor si, si
    L_0000_4E39: mov di, 0x4000
    L_0000_4E3C: call word 0x1462:0x09A4
    L_0000_4E41: mov cx, 0x82
    L_0000_4E44: xor si, si
    L_0000_4E46: xor di, di
    L_0000_4E48: call word 0x1462:0x0992
    L_0000_4E4D: mov word [bp - 6], ax
    L_0000_4E50: mov word [bp - 4], bx
    L_0000_4E53: mov word [bp - 2], dx
    L_0000_4E56: push word [bp - 2]
    L_0000_4E59: push word [bp - 4]
    L_0000_4E5C: push word [bp - 6]
    L_0000_4E5F: mov ax, 1
    L_0000_4E62: push ax
    L_0000_4E63: mov ax, 2
    L_0000_4E66: push ax
    L_0000_4E67: mov di, 0x46a2
    L_0000_4E6A: push ds
    L_0000_4E6B: push di
    L_0000_4E6C: mov ax, 0x50
    L_0000_4E6F: push ax
    L_0000_4E70: call word 0x1462:0x13B8
    L_0000_4E75: mov ax, word [0x44d4]
    L_0000_4E78: mov bx, word [0x44d6]
    L_0000_4E7C: mov dx, word [0x44d8]
    L_0000_4E80: mov cx, word [bp - 6]
    L_0000_4E83: mov si, word [bp - 4]
    L_0000_4E86: mov di, word [bp - 2]
    L_0000_4E89: call word 0x1462:0x09AA
    L_0000_4E8E: mov word [0x44d4], ax
    L_0000_4E91: mov word [0x44d6], bx
    L_0000_4E95: mov word [0x44d8], dx
    L_0000_4E99: mov ax, word [0x44d4]
    L_0000_4E9C: mov bx, word [0x44d6]
    L_0000_4EA0: mov dx, word [0x44d8]
    L_0000_4EA4: mov di, word [0x3a6]
    L_0000_4EA8: shl di, 1
    L_0000_4EAA: db 0x8B, 0xF7 ; mov si, di
    L_0000_4EAC: shl di, 1
    L_0000_4EAE: db 0x03, 0xFE ; add di, si
    L_0000_4EB0: mov word [di + 0x4554], ax
    L_0000_4EB4: mov word [di + 0x4556], bx
    L_0000_4EB8: mov word [di + 0x4558], dx
    L_0000_4EBC: mov di, 0x42c5
    L_0000_4EBF: push cs
    L_0000_4EC0: push di
    L_0000_4EC1: lea di, [bp - 0x106]
    L_0000_4EC5: push ss
    L_0000_4EC6: push di
    L_0000_4EC7: mov di, 0x4382
    L_0000_4ECA: push cs
    L_0000_4ECB: push di
    L_0000_4ECC: call word 0x1462:0x0329
    L_0000_4ED1: mov di, 0x46a2
    L_0000_4ED4: push ds
    L_0000_4ED5: push di
    L_0000_4ED6: call word 0x1462:0x03B6
    L_0000_4EDB: mov di, 0x4312
    L_0000_4EDE: push cs
    L_0000_4EDF: push di
    L_0000_4EE0: call word 0x1462:0x03B6
    L_0000_4EE5: lea di, [bp - 0x206]
    L_0000_4EE9: push ss
    L_0000_4EEA: push di
    L_0000_4EEB: push word [0x44d8]
    L_0000_4EEF: push word [0x44d6]
    L_0000_4EF3: push word [0x44d4]
    L_0000_4EF7: mov al, 1
    L_0000_4EF9: push ax
    L_0000_4EFA: call word 0x0DB6:0x0B1E
    L_0000_4EFF: call word 0x1462:0x03B6
    L_0000_4F04: call word 0x0DB6:0x0909
    L_0000_4F09: mov byte [0x1d0f], al
    L_0000_4F0C: mov di, 0x42c5
    L_0000_4F0F: push cs
    L_0000_4F10: push di
    L_0000_4F11: mov di, 0x431c
    L_0000_4F14: push cs
    L_0000_4F15: push di
    L_0000_4F16: call word 0x0DB6:0x0909
    L_0000_4F1B: mov byte [0x1d0f], al
    L_0000_4F1E: mov al, byte [0x1d0f]
    L_0000_4F21: push ax
    L_0000_4F22: mov di, 0x4338
    L_0000_4F25: push cs
    L_0000_4F26: push di
    L_0000_4F27: call word 0x1462:0x05DE
    L_0000_4F2C: jne short 0x4f79
    L_0000_4F2E: call 0x31b5
    L_0000_4F31: mov ax, word [0x44d4]
    L_0000_4F34: mov bx, word [0x44d6]
    L_0000_4F38: mov dx, word [0x44d8]
    L_0000_4F3C: mov cx, 0x82
    L_0000_4F3F: xor si, si
    L_0000_4F41: xor di, di
    L_0000_4F43: call word 0x1462:0x09A4
    L_0000_4F48: mov word [0x44d4], ax
    L_0000_4F4B: mov word [0x44d6], bx
    L_0000_4F4F: mov word [0x44d8], dx
    L_0000_4F53: mov ax, word [0x44d4]
    L_0000_4F56: mov bx, word [0x44d6]
    L_0000_4F5A: mov dx, word [0x44d8]
    L_0000_4F5E: mov di, word [0x3a6]
    L_0000_4F62: shl di, 1
    L_0000_4F64: db 0x8B, 0xF7 ; mov si, di
    L_0000_4F66: shl di, 1
    L_0000_4F68: db 0x03, 0xFE ; add di, si
    L_0000_4F6A: mov word [di + 0x4554], ax
    L_0000_4F6E: mov word [di + 0x4556], bx
    L_0000_4F72: mov word [di + 0x4558], dx
    L_0000_4F76: jmp near 0x50d9
    L_0000_4F79: mov ax, word [0x448c]
    L_0000_4F7C: mov bx, word [0x448e]
    L_0000_4F80: mov dx, word [0x4490]
    L_0000_4F84: mov cx, word [0x44d4]
    L_0000_4F88: mov si, word [0x44d6]
    L_0000_4F8C: mov di, word [0x44d8]
    L_0000_4F90: call word 0x1462:0x09A4
    L_0000_4F95: push dx
    L_0000_4F96: push bx
    L_0000_4F97: push ax
    L_0000_4F98: mov al, byte [0x4695]
    L_0000_4F9B: xor ah, ah
    L_0000_4F9D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4F9F: shl di, 1
    L_0000_4FA1: db 0x8B, 0xF7 ; mov si, di
    L_0000_4FA3: shl di, 1
    L_0000_4FA5: db 0x03, 0xFE ; add di, si
    L_0000_4FA7: mov ax, word [di + 0x44f2]
    L_0000_4FAB: mov bx, word [di + 0x44f4]
    L_0000_4FAF: mov dx, word [di + 0x44f6]
    L_0000_4FB3: pop cx
    L_0000_4FB4: pop si
    L_0000_4FB5: pop di
    L_0000_4FB6: call word 0x1462:0x0992
    L_0000_4FBB: push dx
    L_0000_4FBC: push bx
    L_0000_4FBD: push ax
    L_0000_4FBE: mov al, byte [0x4695]
    L_0000_4FC1: xor ah, ah
    L_0000_4FC3: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4FC5: shl di, 1
    L_0000_4FC7: db 0x8B, 0xF7 ; mov si, di
    L_0000_4FC9: shl di, 1
    L_0000_4FCB: db 0x03, 0xFE ; add di, si
    L_0000_4FCD: pop ax
    L_0000_4FCE: pop bx
    L_0000_4FCF: pop dx
    L_0000_4FD0: mov word [di + 0x44f2], ax
    L_0000_4FD4: mov word [di + 0x44f4], bx
    L_0000_4FD8: mov word [di + 0x44f6], dx
    L_0000_4FDC: mov al, byte [0x4695]
    L_0000_4FDF: xor ah, ah
    L_0000_4FE1: db 0x8B, 0xF8 ; mov di, ax
    L_0000_4FE3: shl di, 1
    L_0000_4FE5: db 0x8B, 0xF7 ; mov si, di
    L_0000_4FE7: shl di, 1
    L_0000_4FE9: db 0x03, 0xFE ; add di, si
    L_0000_4FEB: mov ax, word [di + 0x452e]
    L_0000_4FEF: mov bx, word [di + 0x4530]
    L_0000_4FF3: mov dx, word [di + 0x4532]
    L_0000_4FF7: mov cx, word [0x448c]
    L_0000_4FFB: mov si, word [0x448e]
    L_0000_4FFF: mov di, word [0x4490]
    L_0000_5003: call word 0x1462:0x0998
    L_0000_5008: push dx
    L_0000_5009: push bx
    L_0000_500A: push ax
    L_0000_500B: mov al, byte [0x4695]
    L_0000_500E: xor ah, ah
    L_0000_5010: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5012: shl di, 1
    L_0000_5014: db 0x8B, 0xF7 ; mov si, di
    L_0000_5016: shl di, 1
    L_0000_5018: db 0x03, 0xFE ; add di, si
    L_0000_501A: pop ax
    L_0000_501B: pop bx
    L_0000_501C: pop dx
    L_0000_501D: mov word [di + 0x452e], ax
    L_0000_5021: mov word [di + 0x4530], bx
    L_0000_5025: mov word [di + 0x4532], dx
    L_0000_5029: mov al, byte [0x4695]
    L_0000_502C: xor ah, ah
    L_0000_502E: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5030: shl di, 1
    L_0000_5032: db 0x8B, 0xF7 ; mov si, di
    L_0000_5034: shl di, 1
    L_0000_5036: db 0x03, 0xFE ; add di, si
    L_0000_5038: mov ax, word [di + 0x44c]
    L_0000_503C: mov bx, word [di + 0x44e]
    L_0000_5040: mov dx, word [di + 0x450]
    L_0000_5044: mov cx, word [0x448c]
    L_0000_5048: mov si, word [0x448e]
    L_0000_504C: mov di, word [0x4490]
    L_0000_5050: call word 0x1462:0x0992
    L_0000_5055: push dx
    L_0000_5056: push bx
    L_0000_5057: push ax
    L_0000_5058: mov al, byte [0x4695]
    L_0000_505B: xor ah, ah
    L_0000_505D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_505F: shl di, 1
    L_0000_5061: db 0x8B, 0xF7 ; mov si, di
    L_0000_5063: shl di, 1
    L_0000_5065: db 0x03, 0xFE ; add di, si
    L_0000_5067: pop ax
    L_0000_5068: pop bx
    L_0000_5069: pop dx
    L_0000_506A: mov word [di + 0x44c], ax
    L_0000_506E: mov word [di + 0x44e], bx
    L_0000_5072: mov word [di + 0x450], dx
    L_0000_5076: mov ax, word [0x448c]
    L_0000_5079: mov bx, word [0x448e]
    L_0000_507D: mov dx, word [0x4490]
    L_0000_5081: mov cx, word [0x44d4]
    L_0000_5085: mov si, word [0x44d6]
    L_0000_5089: mov di, word [0x44d8]
    L_0000_508D: call word 0x1462:0x09A4
    L_0000_5092: push dx
    L_0000_5093: push bx
    L_0000_5094: push ax
    L_0000_5095: mov al, byte [0x4695]
    L_0000_5098: xor ah, ah
    L_0000_509A: db 0x8B, 0xF8 ; mov di, ax
    L_0000_509C: shl di, 1
    L_0000_509E: db 0x8B, 0xF7 ; mov si, di
    L_0000_50A0: shl di, 1
    L_0000_50A2: db 0x03, 0xFE ; add di, si
    L_0000_50A4: mov ax, word [di + 0x488]
    L_0000_50A8: mov bx, word [di + 0x48a]
    L_0000_50AC: mov dx, word [di + 0x48c]
    L_0000_50B0: pop cx
    L_0000_50B1: pop si
    L_0000_50B2: pop di
    L_0000_50B3: call word 0x1462:0x0992
    L_0000_50B8: push dx
    L_0000_50B9: push bx
    L_0000_50BA: push ax
    L_0000_50BB: mov al, byte [0x4695]
    L_0000_50BE: xor ah, ah
    L_0000_50C0: db 0x8B, 0xF8 ; mov di, ax
    L_0000_50C2: shl di, 1
    L_0000_50C4: db 0x8B, 0xF7 ; mov si, di
    L_0000_50C6: shl di, 1
    L_0000_50C8: db 0x03, 0xFE ; add di, si
    L_0000_50CA: pop ax
    L_0000_50CB: pop bx
    L_0000_50CC: pop dx
    L_0000_50CD: mov word [di + 0x488], ax
    L_0000_50D1: mov word [di + 0x48a], bx
    L_0000_50D5: mov word [di + 0x48c], dx
    L_0000_50D9: mov sp, bp
    L_0000_50DB: pop bp
    L_0000_50DC: ret
    D_0000_50DD: db 0x09, 0x91, 0xA5, 0xAA, 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x03, 0x8D, 0xA0, 0x20, 0x0E, 0x1C ; ............. ..
    D_0000_50ED: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_50FD: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0xAE ; ................
    D_0000_510D: db 0xE2, 0xAE, 0xAF, 0xAB, 0xA5, 0xAD, 0xA8, 0xA5, 0x20, 0xA4, 0xAE, 0xAC, 0xA0, 0x20, 0xA8, 0x20 ; ........ .... . 
    D_0000_511D: db 0x26, 0xED, 0xAD, 0xA5, 0xE0, 0xA3, 0xA5, 0xE2, 0xA8, 0xE7, 0xA5, 0xE1, 0xAA, 0xE3, 0xEE, 0x20 ; &.............. 
    D_0000_512D: db 0xE3, 0xE1, 0xE2, 0xA0, 0xAD, 0xAE, 0xA2, 0xAA, 0xE3, 0x20, 0xA2, 0x20, 0xED, 0xE2, 0xAE, 0xAC ; ......... . ....
    D_0000_513D: db 0x20, 0xAC, 0xA5, 0xE1, 0xEF, 0xE6, 0xA5, 0x0C, 0xAF, 0xAE, 0xAD, 0xA0, 0xA4, 0xAE, 0xA1, 0xA8 ;  ...............
    D_0000_514D: db 0xE2, 0xE1, 0xEF, 0x20, 0x0D, 0x20, 0xA1, 0xA0, 0xE0, 0xE0, 0xAB, 0x2E, 0x20, 0xAD, 0xA5, 0xE4 ; ... . ...... ...
    D_0000_515D: db 0xE2, 0xA8, 0x1A, 0x82, 0xA0, 0xAC, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xEB, 0x20, 0xA2, 0xA5 ; ...... ...... ..
    D_0000_516D: db 0xE0, 0xAD, 0xE3, 0xE2, 0xEC, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x20, 0x07, 0x2D, 0xE7 ; ..... ...... .-.
    D_0000_517D: db 0xA8, 0xE1, 0xAB, 0xA0, 0x2E, 0x19, 0x82, 0xEB, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xEB, 0x20 ; ........ ...... 
    D_0000_518D: db 0xA2, 0xA5, 0xE0, 0xAD, 0xE3, 0xE2, 0xEC, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x20, 0x2A ; ....... ...... *
    D_0000_519D: db 0x82, 0xA0, 0xE8, 0xA5, 0x20, 0xA4, 0xA5, 0xAB, 0xAE, 0x20, 0xAD, 0xA0, 0xE5, 0xAE, 0xA4, 0xA8 ; .... .... ......
    D_0000_51AD: db 0xE2, 0xE1, 0xEF, 0x20, 0xAD, 0xA0, 0x20, 0xE0, 0xA0, 0xE1, 0xE1, 0xAC, 0xAE, 0xE2, 0xE0, 0xA5 ; ... .. .........
    D_0000_51BD: db 0xAD, 0xA8, 0xA8, 0x20, 0xA2, 0x20, 0xE1, 0xE3, 0xA4, 0xA5, 0x12, 0x82, 0xA0, 0xE8, 0x20, 0xA4 ; ... . ........ .
    D_0000_51CD: db 0xA5, 0xAD, 0xEC, 0x20, 0xE0, 0xAE, 0xA6, 0xA4, 0xA5, 0xAD, 0xA8, 0xEF, 0x20, 0x2B, 0x84, 0xAE ; ... ........ +..
    D_0000_51DD: db 0xAA, 0xE2, 0xAE, 0xE0, 0x20, 0xA3, 0xAE, 0xA2, 0xAE, 0xE0, 0xA8, 0xE2, 0x2C, 0x20, 0xE7, 0xE2 ; .... ......., ..
    D_0000_51ED: db 0xAE, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0xAD, 0xE3, 0xA6, 0xAD, 0xAE, 0x20, 0xAF, 0xAE, 0xAB, 0xA5 ; . ... ..... ....
    D_0000_51FD: db 0xA6, 0xA0, 0xE2, 0xEC, 0x20, 0xA5, 0xE9, 0xA5, 0x20, 0x07, 0x20, 0xA4, 0xA5, 0xAD, 0xA5, 0xAA ; .... ... . .....
    D_0000_520D: db 0x2E, 0x08, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xAA, 0xA0, 0x2E, 0x09, 0x20, 0xA4, 0xA5, 0xAD, 0xEC ; .. ........ ....
    D_0000_521D: db 0xAA, 0xAE, 0xA2, 0x2E, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D ; ....------------
    D_0000_522D: db 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D ; ----------------
    D_0000_523D: db 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D ; ----------------
    D_0000_524D: db 0x2D, 0x2D, 0x34, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20 ; --4             
    D_0000_525D: db 0x20, 0x8A, 0xE3, 0xAF, 0xAB, 0xA5, 0xAD, 0xAE, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x8F ;  .......       .
    D_0000_526D: db 0xE0, 0xAE, 0xA4, 0xA0, 0xAD, 0xAE, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x90, 0xA5 ; ......        ..
    D_0000_527D: db 0xA7, 0xE3, 0xAB, 0xEC, 0xE2, 0xA0, 0xE2, 0x07, 0x8D, 0xA5, 0xE4, 0xE2, 0xA8, 0x20, 0x20, 0x07 ; .............  .
    D_0000_528D: db 0x87, 0xA5, 0xAC, 0xAB, 0xA8, 0x20, 0x20 ; .....  

Proc_0000_5294:
    L_0000_5294: push bp
    L_0000_5295: mov bp, sp
    L_0000_5297: mov ax, 0x300
    L_0000_529A: call word 0x1462:0x0244
    L_0000_529F: sub sp, 0x300
    L_0000_52A3: mov al, 8
    L_0000_52A5: push ax
    L_0000_52A6: mov al, 9
    L_0000_52A8: push ax
    L_0000_52A9: mov al, 0x48
    L_0000_52AB: push ax
    L_0000_52AC: mov al, 0x13
    L_0000_52AE: push ax
    L_0000_52AF: mov di, 0x50dd
    L_0000_52B2: push cs
    L_0000_52B3: push di
    L_0000_52B4: call word 0x0DB6:0x0662
    L_0000_52B9: call word 0x1400:0x01C2
    L_0000_52BE: mov al, 3
    L_0000_52C0: push ax
    L_0000_52C1: call word 0x1400:0x0259
    L_0000_52C6: mov di, 0x49fe
    L_0000_52C9: push ds
    L_0000_52CA: push di
    L_0000_52CB: mov di, 0x50e7
    L_0000_52CE: push cs
    L_0000_52CF: push di
    L_0000_52D0: xor ax, ax
    L_0000_52D2: push ax
    L_0000_52D3: call word 0x1462:0x1862
    L_0000_52D8: call word 0x1462:0x17B9
    L_0000_52DD: call word 0x1462:0x020E
    L_0000_52E2: mov al, byte [0x3a6]
    L_0000_52E5: push ax
    L_0000_52E6: mov di, 0x50eb
    L_0000_52E9: push cs
    L_0000_52EA: push di
    L_0000_52EB: call word 0x1462:0x05DE
    L_0000_52F0: je short 0x530e
    L_0000_52F2: mov di, 0x49fe
    L_0000_52F5: push ds
    L_0000_52F6: push di
    L_0000_52F7: mov di, 0x510b
    L_0000_52FA: push cs
    L_0000_52FB: push di
    L_0000_52FC: xor ax, ax
    L_0000_52FE: push ax
    L_0000_52FF: call word 0x1462:0x1862
    L_0000_5304: call word 0x1462:0x17B9
    L_0000_5309: call word 0x1462:0x020E
    L_0000_530E: mov di, 0x49fe
    L_0000_5311: push ds
    L_0000_5312: push di
    L_0000_5313: mov di, 0x511d
    L_0000_5316: push cs
    L_0000_5317: push di
    L_0000_5318: xor ax, ax
    L_0000_531A: push ax
    L_0000_531B: call word 0x1462:0x1862
    L_0000_5320: call word 0x1462:0x179A
    L_0000_5325: call word 0x1462:0x020E
    L_0000_532A: mov di, 0x49fe
    L_0000_532D: push ds
    L_0000_532E: push di
    L_0000_532F: mov di, 0x5144
    L_0000_5332: push cs
    L_0000_5333: push di
    L_0000_5334: xor ax, ax
    L_0000_5336: push ax
    L_0000_5337: call word 0x1462:0x1862
    L_0000_533C: push word [0x44ba]
    L_0000_5340: push word [0x44b8]
    L_0000_5344: push word [0x44b6]
    L_0000_5348: mov ax, 3
    L_0000_534B: push ax
    L_0000_534C: xor ax, ax
    L_0000_534E: push ax
    L_0000_534F: call word 0x1462:0x199B
    L_0000_5354: mov di, 0x5151
    L_0000_5357: push cs
    L_0000_5358: push di
    L_0000_5359: xor ax, ax
    L_0000_535B: push ax
    L_0000_535C: call word 0x1462:0x1862
    L_0000_5361: call word 0x1462:0x179A
    L_0000_5366: call word 0x1462:0x020E
    L_0000_536B: mov al, byte [0x4695]
    L_0000_536E: xor ah, ah
    L_0000_5370: shl ax, 1
    L_0000_5372: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_5374: mov ax, word [0x3a6]
    L_0000_5377: mov dx, 0xa
    L_0000_537A: mul dx
    L_0000_537C: db 0x8B, 0xF8 ; mov di, ax
    L_0000_537E: db 0x03, 0xF9 ; add di, cx
    L_0000_5380: cmp word [di + 0x437e], 0
    L_0000_5385: jbe short 0x53d5
    L_0000_5387: mov di, 0x49fe
    L_0000_538A: push ds
    L_0000_538B: push di
    L_0000_538C: mov di, 0x515f
    L_0000_538F: push cs
    L_0000_5390: push di
    L_0000_5391: xor ax, ax
    L_0000_5393: push ax
    L_0000_5394: call word 0x1462:0x1862
    L_0000_5399: mov al, byte [0x4695]
    L_0000_539C: xor ah, ah
    L_0000_539E: shl ax, 1
    L_0000_53A0: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_53A2: mov ax, word [0x3a6]
    L_0000_53A5: mov dx, 0xa
    L_0000_53A8: mul dx
    L_0000_53AA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_53AC: db 0x03, 0xF9 ; add di, cx
    L_0000_53AE: mov ax, word [di + 0x437e]
    L_0000_53B2: xor dx, dx
    L_0000_53B4: push dx
    L_0000_53B5: push ax
    L_0000_53B6: xor ax, ax
    L_0000_53B8: push ax
    L_0000_53B9: call word 0x1462:0x18F8
    L_0000_53BE: mov di, 0x517a
    L_0000_53C1: push cs
    L_0000_53C2: push di
    L_0000_53C3: xor ax, ax
    L_0000_53C5: push ax
    L_0000_53C6: call word 0x1462:0x1862
    L_0000_53CB: call word 0x1462:0x179A
    L_0000_53D0: call word 0x1462:0x020E
    L_0000_53D5: mov al, byte [0x4695]
    L_0000_53D8: xor ah, ah
    L_0000_53DA: shl ax, 1
    L_0000_53DC: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_53DE: mov ax, word [0x3a6]
    L_0000_53E1: mov dx, 0xa
    L_0000_53E4: mul dx
    L_0000_53E6: db 0x8B, 0xF8 ; mov di, ax
    L_0000_53E8: db 0x03, 0xF9 ; add di, cx
    L_0000_53EA: cmp word [di + 0x43f6], 0
    L_0000_53EF: jbe short 0x543f
    L_0000_53F1: mov di, 0x49fe
    L_0000_53F4: push ds
    L_0000_53F5: push di
    L_0000_53F6: mov di, 0x5182
    L_0000_53F9: push cs
    L_0000_53FA: push di
    L_0000_53FB: xor ax, ax
    L_0000_53FD: push ax
    L_0000_53FE: call word 0x1462:0x1862
    L_0000_5403: mov al, byte [0x4695]
    L_0000_5406: xor ah, ah
    L_0000_5408: shl ax, 1
    L_0000_540A: db 0x8B, 0xC8 ; mov cx, ax
    L_0000_540C: mov ax, word [0x3a6]
    L_0000_540F: mov dx, 0xa
    L_0000_5412: mul dx
    L_0000_5414: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5416: db 0x03, 0xF9 ; add di, cx
    L_0000_5418: mov ax, word [di + 0x43f6]
    L_0000_541C: xor dx, dx
    L_0000_541E: push dx
    L_0000_541F: push ax
    L_0000_5420: xor ax, ax
    L_0000_5422: push ax
    L_0000_5423: call word 0x1462:0x18F8
    L_0000_5428: mov di, 0x517a
    L_0000_542B: push cs
    L_0000_542C: push di
    L_0000_542D: xor ax, ax
    L_0000_542F: push ax
    L_0000_5430: call word 0x1462:0x1862
    L_0000_5435: call word 0x1462:0x179A
    L_0000_543A: call word 0x1462:0x020E
    L_0000_543F: mov al, byte [0x4695]
    L_0000_5442: xor ah, ah
    L_0000_5444: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5446: cmp byte [di + 0x4e3], 0
    L_0000_544B: je short 0x5469
    L_0000_544D: mov di, 0x49fe
    L_0000_5450: push ds
    L_0000_5451: push di
    L_0000_5452: mov di, 0x519c
    L_0000_5455: push cs
    L_0000_5456: push di
    L_0000_5457: xor ax, ax
    L_0000_5459: push ax
    L_0000_545A: call word 0x1462:0x1862
    L_0000_545F: call word 0x1462:0x179A
    L_0000_5464: call word 0x1462:0x020E
    L_0000_5469: mov di, 0x49fe
    L_0000_546C: push ds
    L_0000_546D: push di
    L_0000_546E: mov di, 0x51c7
    L_0000_5471: push cs
    L_0000_5472: push di
    L_0000_5473: xor ax, ax
    L_0000_5475: push ax
    L_0000_5476: call word 0x1462:0x1862
    L_0000_547B: mov al, byte [0x4695]
    L_0000_547E: xor ah, ah
    L_0000_5480: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5482: shl di, 1
    L_0000_5484: mov ax, word [di + 0x4672]
    L_0000_5488: xor dx, dx
    L_0000_548A: push dx
    L_0000_548B: push ax
    L_0000_548C: xor ax, ax
    L_0000_548E: push ax
    L_0000_548F: call word 0x1462:0x18F8
    L_0000_5494: mov al, 0x2d
    L_0000_5496: push ax
    L_0000_5497: xor ax, ax
    L_0000_5499: push ax
    L_0000_549A: call word 0x1462:0x17FD
    L_0000_549F: mov al, byte [0x4695]
    L_0000_54A2: xor ah, ah
    L_0000_54A4: db 0x8B, 0xF8 ; mov di, ax
    L_0000_54A6: shl di, 1
    L_0000_54A8: mov ax, word [di + 0x467c]
    L_0000_54AC: xor dx, dx
    L_0000_54AE: push dx
    L_0000_54AF: push ax
    L_0000_54B0: xor ax, ax
    L_0000_54B2: push ax
    L_0000_54B3: call word 0x1462:0x18F8
    L_0000_54B8: call word 0x1462:0x179A
    L_0000_54BD: call word 0x1462:0x020E
    L_0000_54C2: mov al, byte [0x4695]
    L_0000_54C5: xor ah, ah
    L_0000_54C7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_54C9: cmp byte [di + 0x3bd], 0
    L_0000_54CE: ja short 0x54d3
    L_0000_54D0: jmp near 0x5598
    L_0000_54D3: mov di, 0x49fe
    L_0000_54D6: push ds
    L_0000_54D7: push di
    L_0000_54D8: mov di, 0x51da
    L_0000_54DB: push cs
    L_0000_54DC: push di
    L_0000_54DD: xor ax, ax
    L_0000_54DF: push ax
    L_0000_54E0: call word 0x1462:0x1862
    L_0000_54E5: mov al, byte [0x4695]
    L_0000_54E8: xor ah, ah
    L_0000_54EA: db 0x8B, 0xF8 ; mov di, ax
    L_0000_54EC: mov al, byte [di + 0x3bd]
    L_0000_54F0: xor ah, ah
    L_0000_54F2: xor dx, dx
    L_0000_54F4: push dx
    L_0000_54F5: push ax
    L_0000_54F6: xor ax, ax
    L_0000_54F8: push ax
    L_0000_54F9: call word 0x1462:0x18F8
    L_0000_54FE: call word 0x1462:0x17B9
    L_0000_5503: call word 0x1462:0x020E
    L_0000_5508: mov al, byte [0x4695]
    L_0000_550B: xor ah, ah
    L_0000_550D: db 0x8B, 0xF8 ; mov di, ax
    L_0000_550F: mov al, byte [di + 0x3bd]
    L_0000_5513: cmp al, 1
    L_0000_5515: je short 0x551f
    L_0000_5517: cmp al, 0x15
    L_0000_5519: je short 0x551f
    L_0000_551B: cmp al, 0x1f
    L_0000_551D: jne short 0x5534
    L_0000_551F: mov di, 0x5206
    L_0000_5522: push cs
    L_0000_5523: push di
    L_0000_5524: mov di, 0x46a2
    L_0000_5527: push ds
    L_0000_5528: push di
    L_0000_5529: mov ax, 0x50
    L_0000_552C: push ax
    L_0000_552D: call word 0x1462:0x0343
    L_0000_5532: jmp short 0x557c
    L_0000_5534: cmp al, 2
    L_0000_5536: jb short 0x553c
    L_0000_5538: cmp al, 4
    L_0000_553A: jbe short 0x5544
    L_0000_553C: cmp al, 0x16
    L_0000_553E: jb short 0x5559
    L_0000_5540: cmp al, 0x18
    L_0000_5542: ja short 0x5559
    L_0000_5544: mov di, 0x520e
    L_0000_5547: push cs
    L_0000_5548: push di
    L_0000_5549: mov di, 0x46a2
    L_0000_554C: push ds
    L_0000_554D: push di
    L_0000_554E: mov ax, 0x50
    L_0000_5551: push ax
    L_0000_5552: call word 0x1462:0x0343
    L_0000_5557: jmp short 0x557c
    L_0000_5559: cmp al, 5
    L_0000_555B: jb short 0x5561
    L_0000_555D: cmp al, 0x14
    L_0000_555F: jbe short 0x5569
    L_0000_5561: cmp al, 0x19
    L_0000_5563: jb short 0x557c
    L_0000_5565: cmp al, 0x1e
    L_0000_5567: ja short 0x557c
    L_0000_5569: mov di, 0x5217
    L_0000_556C: push cs
    L_0000_556D: push di
    L_0000_556E: mov di, 0x46a2
    L_0000_5571: push ds
    L_0000_5572: push di
    L_0000_5573: mov ax, 0x50
    L_0000_5576: push ax
    L_0000_5577: call word 0x1462:0x0343
    L_0000_557C: mov di, 0x49fe
    L_0000_557F: push ds
    L_0000_5580: push di
    L_0000_5581: mov di, 0x46a2
    L_0000_5584: push ds
    L_0000_5585: push di
    L_0000_5586: xor ax, ax
    L_0000_5588: push ax
    L_0000_5589: call word 0x1462:0x1862
    L_0000_558E: call word 0x1462:0x179A
    L_0000_5593: call word 0x1462:0x020E
    L_0000_5598: mov di, 0x49fe
    L_0000_559B: push ds
    L_0000_559C: push di
    L_0000_559D: mov di, 0x5221
    L_0000_55A0: push cs
    L_0000_55A1: push di
    L_0000_55A2: xor ax, ax
    L_0000_55A4: push ax
    L_0000_55A5: call word 0x1462:0x1862
    L_0000_55AA: call word 0x1462:0x179A
    L_0000_55AF: call word 0x1462:0x020E
    L_0000_55B4: mov al, 0
    L_0000_55B6: push ax
    L_0000_55B7: call word 0x1400:0x0259
    L_0000_55BC: mov di, 0x49fe
    L_0000_55BF: push ds
    L_0000_55C0: push di
    L_0000_55C1: mov di, 0x524f
    L_0000_55C4: push cs
    L_0000_55C5: push di
    L_0000_55C6: xor ax, ax
    L_0000_55C8: push ax
    L_0000_55C9: call word 0x1462:0x1862
    L_0000_55CE: call word 0x1462:0x179A
    L_0000_55D3: call word 0x1462:0x020E
    L_0000_55D8: mov di, 0x49fe
    L_0000_55DB: push ds
    L_0000_55DC: push di
    L_0000_55DD: mov di, 0x5284
    L_0000_55E0: push cs
    L_0000_55E1: push di
    L_0000_55E2: xor ax, ax
    L_0000_55E4: push ax
    L_0000_55E5: call word 0x1462:0x1862
    L_0000_55EA: lea di, [bp - 0x100]
    L_0000_55EE: push ss
    L_0000_55EF: push di
    L_0000_55F0: mov al, byte [0x4695]
    L_0000_55F3: xor ah, ah
    L_0000_55F5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_55F7: shl di, 1
    L_0000_55F9: db 0x8B, 0xF7 ; mov si, di
    L_0000_55FB: shl di, 1
    L_0000_55FD: db 0x03, 0xFE ; add di, si
    L_0000_55FF: push word [di + 0x414]
    L_0000_5603: push word [di + 0x412]
    L_0000_5607: push word [di + 0x410]
    L_0000_560B: mov al, 0
    L_0000_560D: push ax
    L_0000_560E: call word 0x0DB6:0x0B1E
    L_0000_5613: mov ax, 0xe
    L_0000_5616: push ax
    L_0000_5617: call word 0x1462:0x1862
    L_0000_561C: lea di, [bp - 0x200]
    L_0000_5620: push ss
    L_0000_5621: push di
    L_0000_5622: mov al, byte [0x4695]
    L_0000_5625: xor ah, ah
    L_0000_5627: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5629: shl di, 1
    L_0000_562B: db 0x8B, 0xF7 ; mov si, di
    L_0000_562D: shl di, 1
    L_0000_562F: db 0x03, 0xFE ; add di, si
    L_0000_5631: push word [di + 0x450]
    L_0000_5635: push word [di + 0x44e]
    L_0000_5639: push word [di + 0x44c]
    L_0000_563D: mov al, 0
    L_0000_563F: push ax
    L_0000_5640: call word 0x0DB6:0x0B1E
    L_0000_5645: mov ax, 0xe
    L_0000_5648: push ax
    L_0000_5649: call word 0x1462:0x1862
    L_0000_564E: lea di, [bp - 0x300]
    L_0000_5652: push ss
    L_0000_5653: push di
    L_0000_5654: mov al, byte [0x4695]
    L_0000_5657: xor ah, ah
    L_0000_5659: db 0x8B, 0xF8 ; mov di, ax
    L_0000_565B: shl di, 1
    L_0000_565D: db 0x8B, 0xF7 ; mov si, di
    L_0000_565F: shl di, 1
    L_0000_5661: db 0x03, 0xFE ; add di, si
    L_0000_5663: push word [di + 0x48c]
    L_0000_5667: push word [di + 0x48a]
    L_0000_566B: push word [di + 0x488]
    L_0000_566F: mov al, 1
    L_0000_5671: push ax
    L_0000_5672: call word 0x0DB6:0x0B1E
    L_0000_5677: mov ax, 0xf
    L_0000_567A: push ax
    L_0000_567B: call word 0x1462:0x1862
    L_0000_5680: call word 0x1462:0x179A
    L_0000_5685: call word 0x1462:0x020E
    L_0000_568A: mov di, 0x49fe
    L_0000_568D: push ds
    L_0000_568E: push di
    L_0000_568F: mov di, 0x528c
    L_0000_5692: push cs
    L_0000_5693: push di
    L_0000_5694: xor ax, ax
    L_0000_5696: push ax
    L_0000_5697: call word 0x1462:0x1862
    L_0000_569C: lea di, [bp - 0x100]
    L_0000_56A0: push ss
    L_0000_56A1: push di
    L_0000_56A2: mov al, byte [0x4695]
    L_0000_56A5: xor ah, ah
    L_0000_56A7: db 0x8B, 0xF8 ; mov di, ax
    L_0000_56A9: shl di, 1
    L_0000_56AB: db 0x8B, 0xF7 ; mov si, di
    L_0000_56AD: shl di, 1
    L_0000_56AF: db 0x03, 0xFE ; add di, si
    L_0000_56B1: push word [di + 0x3f6]
    L_0000_56B5: push word [di + 0x3f4]
    L_0000_56B9: push word [di + 0x3f2]
    L_0000_56BD: mov al, 0
    L_0000_56BF: push ax
    L_0000_56C0: call word 0x0DB6:0x0B1E
    L_0000_56C5: mov ax, 0xe
    L_0000_56C8: push ax
    L_0000_56C9: call word 0x1462:0x1862
    L_0000_56CE: lea di, [bp - 0x200]
    L_0000_56D2: push ss
    L_0000_56D3: push di
    L_0000_56D4: mov al, byte [0x4695]
    L_0000_56D7: xor ah, ah
    L_0000_56D9: db 0x8B, 0xF8 ; mov di, ax
    L_0000_56DB: shl di, 1
    L_0000_56DD: db 0x8B, 0xF7 ; mov si, di
    L_0000_56DF: shl di, 1
    L_0000_56E1: db 0x03, 0xFE ; add di, si
    L_0000_56E3: push word [di + 0x432]
    L_0000_56E7: push word [di + 0x430]
    L_0000_56EB: push word [di + 0x42e]
    L_0000_56EF: mov al, 0
    L_0000_56F1: push ax
    L_0000_56F2: call word 0x0DB6:0x0B1E
    L_0000_56F7: mov ax, 0xe
    L_0000_56FA: push ax
    L_0000_56FB: call word 0x1462:0x1862
    L_0000_5700: lea di, [bp - 0x300]
    L_0000_5704: push ss
    L_0000_5705: push di
    L_0000_5706: mov al, byte [0x4695]
    L_0000_5709: xor ah, ah
    L_0000_570B: db 0x8B, 0xF8 ; mov di, ax
    L_0000_570D: shl di, 1
    L_0000_570F: db 0x8B, 0xF7 ; mov si, di
    L_0000_5711: shl di, 1
    L_0000_5713: db 0x03, 0xFE ; add di, si
    L_0000_5715: push word [di + 0x46e]
    L_0000_5719: push word [di + 0x46c]
    L_0000_571D: push word [di + 0x46a]
    L_0000_5721: mov al, 1
    L_0000_5723: push ax
    L_0000_5724: call word 0x0DB6:0x0B1E
    L_0000_5729: mov ax, 0xf
    L_0000_572C: push ax
    L_0000_572D: call word 0x1462:0x1862
    L_0000_5732: call word 0x1462:0x179A
    L_0000_5737: call word 0x1462:0x020E
    L_0000_573C: call word 0x0DB6:0x01E4
    L_0000_5741: mov byte [0x1d0f], al
    L_0000_5744: mov sp, bp
    L_0000_5746: pop bp
    L_0000_5747: ret

Proc_0000_5748:
    L_0000_5748: push bp
    L_0000_5749: mov bp, sp
    L_0000_574B: mov ax, 2
    L_0000_574E: call word 0x1462:0x0244
    L_0000_5753: sub sp, 2
    L_0000_5756: mov al, byte [0x3a3]
    L_0000_5759: xor ah, ah
    L_0000_575B: dec ax
    L_0000_575C: mov byte [bp - 1], al
    L_0000_575F: mov al, 0
    L_0000_5761: cmp al, byte [bp - 1]
    L_0000_5764: ja short 0x5792
    L_0000_5766: mov byte [0x468e], al
    L_0000_5769: jmp short 0x576f
    L_0000_576B: inc byte [0x468e]
    L_0000_576F: mov al, byte [0x468e]
    L_0000_5772: push ax
    L_0000_5773: call word 0x0DB6:0x1783
    L_0000_5778: mov al, byte [0x468e]
    L_0000_577B: push ax
    L_0000_577C: call word 0x0DB6:0x40CB
    L_0000_5781: cmp byte [0x1d0f], 0x1b
    L_0000_5786: jne short 0x578a
    L_0000_5788: jmp short 0x5792
    L_0000_578A: mov al, byte [0x468e]
    L_0000_578D: cmp al, byte [bp - 1]
    L_0000_5790: jne short 0x576b
    L_0000_5792: mov sp, bp
    L_0000_5794: pop bp
    L_0000_5795: ret
    D_0000_5796: db 0x15, 0x20, 0x8A, 0x20, 0x8E, 0x20, 0x8C, 0x20, 0x85, 0x20, 0x90, 0x20, 0x91, 0x20, 0x80, 0x20 ; . . . . . . . . 
    D_0000_57A6: db 0x8D, 0x20, 0x92, 0x20, 0x9A, 0x20, 0x0C, 0x20, 0x8F, 0x20, 0x80, 0x20, 0x93, 0x20, 0x87, 0x20 ; . . . . . . . . 
    D_0000_57B6: db 0x80, 0x20, 0x20 ; .  

Proc_0000_57B9:
    L_0000_57B9: push bp
    L_0000_57BA: mov bp, sp
    L_0000_57BC: mov ax, 0xfaa
    L_0000_57BF: call word 0x1462:0x0244
    L_0000_57C4: sub sp, 0xfaa
    L_0000_57C8: call word 0x0DB6:0x03A1
    L_0000_57CD: or al, al
    L_0000_57CF: je short 0x57ec
    L_0000_57D1: mov si, 0xb800
    L_0000_57D4: mov es, si
    L_0000_57D6: mov di, 0
    L_0000_57D9: push es
    L_0000_57DA: push di
    L_0000_57DB: lea di, [bp - 0xfa0]
    L_0000_57DF: push ss
    L_0000_57E0: push di
    L_0000_57E1: mov ax, 0xfa0
    L_0000_57E4: push ax
    L_0000_57E5: call word 0x1462:0x025D
    L_0000_57EA: jmp short 0x5805
    L_0000_57EC: mov si, 0xb000
    L_0000_57EF: mov es, si
    L_0000_57F1: mov di, 0
    L_0000_57F4: push es
    L_0000_57F5: push di
    L_0000_57F6: lea di, [bp - 0xfa0]
    L_0000_57FA: push ss
    L_0000_57FB: push di
    L_0000_57FC: mov ax, 0xfa0
    L_0000_57FF: push ax
    L_0000_5800: call word 0x1462:0x025D
    L_0000_5805: mov al, 0
    L_0000_5807: push ax
    L_0000_5808: call word 0x1400:0x0273
    L_0000_580D: xor ax, ax
    L_0000_580F: mov word [0x1d14], ax
    L_0000_5812: xor ax, ax
    L_0000_5814: mov word [bp - 0xfa4], ax
    L_0000_5818: mov ax, 8
    L_0000_581B: push ax
    L_0000_581C: call word 0x1462:0x0E4F
    L_0000_5821: mov cx, 4
    L_0000_5824: shl ax, cl
    L_0000_5826: push ax
    L_0000_5827: mov ax, 0x10
    L_0000_582A: push ax
    L_0000_582B: call word 0x1462:0x0E4F
    L_0000_5830: pop dx
    L_0000_5831: db 0x03, 0xC2 ; add ax, dx
    L_0000_5833: mov byte [bp - 0xfa5], al
    L_0000_5837: mov ax, 2
    L_0000_583A: push ax
    L_0000_583B: call word 0x1462:0x0E4F
    L_0000_5840: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5842: mov al, byte [di + 0xe4]
    L_0000_5846: mov byte [0x1d0f], al
    L_0000_5849: mov di, 0x1d10
    L_0000_584C: push ds
    L_0000_584D: push di
    L_0000_584E: mov di, 0x1d12
    L_0000_5851: push ds
    L_0000_5852: push di
    L_0000_5853: mov di, 0x1d16
    L_0000_5856: push ds
    L_0000_5857: push di
    L_0000_5858: mov di, 0x1d18
    L_0000_585B: push ds
    L_0000_585C: push di
    L_0000_585D: call word 0x13F2:0x00A2
    L_0000_5862: mov ax, word [0x1d16]
    L_0000_5865: cmp ax, word [0x1d14]
    L_0000_5869: je short 0x5875
    L_0000_586B: mov ax, word [0x1d16]
    L_0000_586E: mov word [0x1d14], ax
    L_0000_5871: inc word [bp - 0xfa4]
    L_0000_5875: mov ax, 0x7d0
    L_0000_5878: push ax
    L_0000_5879: call word 0x1462:0x0E4F
    L_0000_587E: inc ax
    L_0000_587F: mov word [bp - 0xfa2], ax
    L_0000_5883: call word 0x1462:0x0E65
    L_0000_5888: mov cx, 0x8d78
    L_0000_588B: mov si, 0x6e97
    L_0000_588E: mov di, 0x312
    L_0000_5891: call word 0x1462:0x09B4
    L_0000_5896: jae short 0x58b7
    L_0000_5898: mov ax, 8
    L_0000_589B: push ax
    L_0000_589C: call word 0x1462:0x0E4F
    L_0000_58A1: mov cx, 4
    L_0000_58A4: shl ax, cl
    L_0000_58A6: push ax
    L_0000_58A7: mov ax, 0x10
    L_0000_58AA: push ax
    L_0000_58AB: call word 0x1462:0x0E4F
    L_0000_58B0: pop dx
    L_0000_58B1: db 0x03, 0xC2 ; add ax, dx
    L_0000_58B3: mov byte [bp - 0xfa5], al
    L_0000_58B7: call word 0x1462:0x0E65
    L_0000_58BC: mov cx, 0x8d78
    L_0000_58BF: mov si, 0x6e97
    L_0000_58C2: mov di, 0x312
    L_0000_58C5: call word 0x1462:0x09B4
    L_0000_58CA: jae short 0x58de
    L_0000_58CC: mov ax, 2
    L_0000_58CF: push ax
    L_0000_58D0: call word 0x1462:0x0E4F
    L_0000_58D5: db 0x8B, 0xF8 ; mov di, ax
    L_0000_58D7: mov al, byte [di + 0xe4]
    L_0000_58DB: mov byte [0x1d0f], al
    L_0000_58DE: call word 0x0DB6:0x03A1
    L_0000_58E3: or al, al
    L_0000_58E5: je short 0x5916
    L_0000_58E7: mov di, word [bp - 0xfa2]
    L_0000_58EB: shl di, 1
    L_0000_58ED: mov si, 0xb800
    L_0000_58F0: mov es, si
    L_0000_58F2: db 0x81, 0xC7, 0xFE, 0xFF ; add di, 0xfffe
    L_0000_58F6: mov word [bp - 0xfaa], di
    L_0000_58FA: mov word [bp - 0xfa8], es
    L_0000_58FE: mov al, byte [bp - 0xfa5]
    L_0000_5902: les di, [bp - 0xfaa]
    L_0000_5906: mov byte [es:di + 1], al
    L_0000_590A: mov al, byte [0x1d0f]
    L_0000_590D: les di, [bp - 0xfaa]
    L_0000_5911: mov byte [es:di], al
    L_0000_5914: jmp short 0x5943
    L_0000_5916: mov di, word [bp - 0xfa2]
    L_0000_591A: shl di, 1
    L_0000_591C: mov si, 0xb000
    L_0000_591F: mov es, si
    L_0000_5921: db 0x81, 0xC7, 0xFE, 0xFF ; add di, 0xfffe
    L_0000_5925: mov word [bp - 0xfaa], di
    L_0000_5929: mov word [bp - 0xfa8], es
    L_0000_592D: mov al, byte [bp - 0xfa5]
    L_0000_5931: les di, [bp - 0xfaa]
    L_0000_5935: mov byte [es:di + 1], al
    L_0000_5939: mov al, byte [0x1d0f]
    L_0000_593C: les di, [bp - 0xfaa]
    L_0000_5940: mov byte [es:di], al
    L_0000_5943: mov al, 0xf
    L_0000_5945: push ax
    L_0000_5946: call word 0x1400:0x0259
    L_0000_594B: mov al, 0x1c
    L_0000_594D: push ax
    L_0000_594E: mov al, 0xa
    L_0000_5950: push ax
    L_0000_5951: mov di, 0x5796
    L_0000_5954: push cs
    L_0000_5955: push di
    L_0000_5956: call word 0x0DB6:0x0458
    L_0000_595B: mov al, 0x8f
    L_0000_595D: push ax
    L_0000_595E: call word 0x1400:0x0259
    L_0000_5963: mov al, 0x20
    L_0000_5965: push ax
    L_0000_5966: mov al, 0xc
    L_0000_5968: push ax
    L_0000_5969: mov di, 0x57ac
    L_0000_596C: push cs
    L_0000_596D: push di
    L_0000_596E: call word 0x0DB6:0x0458
    L_0000_5973: mov al, 0xe
    L_0000_5975: push ax
    L_0000_5976: call word 0x1400:0x0259
    L_0000_597B: mov di, 0x49fe
    L_0000_597E: push ds
    L_0000_597F: push di
    L_0000_5980: mov ax, word [bp - 0xfa4]
    L_0000_5984: xor dx, dx
    L_0000_5986: push dx
    L_0000_5987: push ax
    L_0000_5988: xor ax, ax
    L_0000_598A: push ax
    L_0000_598B: call word 0x1462:0x18F8
    L_0000_5990: call word 0x1462:0x17B9
    L_0000_5995: call word 0x1462:0x020E
    L_0000_599A: call word 0x1400:0x02FA
    L_0000_599F: or al, al
    L_0000_59A1: jne short 0x59a6
    L_0000_59A3: jmp near 0x5849
    L_0000_59A6: call word 0x0DB6:0x01E4
    L_0000_59AB: mov byte [0x1d0f], al
    L_0000_59AE: mov ax, word [bp - 0xfa4]
    L_0000_59B2: xor dx, dx
    L_0000_59B4: add ax, word [0x4552]
    L_0000_59B8: adc dx, word [0x4554]
    L_0000_59BC: mov word [0x4552], ax
    L_0000_59BF: mov word [0x4554], dx
    L_0000_59C3: mov al, 0xe
    L_0000_59C5: push ax
    L_0000_59C6: call word 0x1400:0x0259
    L_0000_59CB: mov al, 1
    L_0000_59CD: push ax
    L_0000_59CE: call word 0x1400:0x0273
    L_0000_59D3: call word 0x0DB6:0x03A1
    L_0000_59D8: or al, al
    L_0000_59DA: je short 0x59f7
    L_0000_59DC: lea di, [bp - 0xfa0]
    L_0000_59E0: push ss
    L_0000_59E1: push di
    L_0000_59E2: mov si, 0xb800
    L_0000_59E5: mov es, si
    L_0000_59E7: mov di, 0
    L_0000_59EA: push es
    L_0000_59EB: push di
    L_0000_59EC: mov ax, 0xfa0
    L_0000_59EF: push ax
    L_0000_59F0: call word 0x1462:0x025D
    L_0000_59F5: jmp short 0x5a10
    L_0000_59F7: lea di, [bp - 0xfa0]
    L_0000_59FB: push ss
    L_0000_59FC: push di
    L_0000_59FD: mov si, 0xb000
    L_0000_5A00: mov es, si
    L_0000_5A02: mov di, 0
    L_0000_5A05: push es
    L_0000_5A06: push di
    L_0000_5A07: mov ax, 0xfa0
    L_0000_5A0A: push ax
    L_0000_5A0B: call word 0x1462:0x025D
    L_0000_5A10: mov sp, bp
    L_0000_5A12: pop bp
    L_0000_5A13: ret
    D_0000_5A14: db 0x13, 0x28, 0x63, 0x29, 0x20, 0x31, 0x39, 0x39, 0x31, 0x2C, 0x20, 0x52, 0x61, 0x64, 0x61, 0x20 ; .(c) 1991, Rada 
    D_0000_5A24: db 0x4C, 0x74, 0x64, 0x2E, 0x31, 0x20, 0x2A, 0x2A, 0x2A, 0x20, 0x43, 0x6F, 0x6D, 0x6D, 0x65, 0x72 ; Ltd.1 *** Commer
    D_0000_5A34: db 0x73, 0x61, 0x6E, 0x74, 0x20, 0x56, 0x31, 0x2E, 0x30, 0x20, 0x20, 0x2A, 0x2A, 0x2A, 0x20, 0x20 ; sant V1.0  ***  
    D_0000_5A44: db 0x20, 0x4B, 0x69, 0x65, 0x76, 0x2C, 0x20, 0x74, 0x65, 0x6C, 0x2E, 0x20, 0x34, 0x34, 0x33, 0x2D ;  Kiev, tel. 443-
    D_0000_5A54: db 0x30, 0x31, 0x2D, 0x35, 0x34, 0x20, 0x0B, 0x8A, 0xAE, 0xAC, 0xAC, 0xA5, 0xE0, 0xE1, 0xA0, 0xAD ; 01-54 ..........
    D_0000_5A64: db 0xE2, 0xEA, 0x29, 0x2C, 0x20, 0x82, 0xEB, 0x20, 0xA4, 0xA5, 0xA9, 0xE1, 0xE2, 0xA2, 0xA8, 0xE2 ; ..), .. ........
    D_0000_5A74: db 0xA5, 0xAB, 0xEC, 0xAD, 0xAE, 0x20, 0xE5, 0xAE, 0xE2, 0xA8, 0xE2, 0xA5, 0x20, 0xA2, 0xEB, 0xA9 ; ..... ...... ...
    D_0000_5A84: db 0xE2, 0xA8, 0x20, 0x5B, 0x31, 0x20, 0x2D, 0x20, 0x84, 0xA0, 0x5D, 0x3F, 0x00, 0x00, 0x00, 0x00 ; .. [1 - ..]?....
    D_0000_5A94: db 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_0000_5AA4: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ............

Proc_0000_5AB0:
    L_0000_5AB0: call word 0x1462:0x0000
    L_0000_5AB5: call word 0x1400:0x0000
    L_0000_5ABA: push bp
    L_0000_5ABB: mov bp, sp
    L_0000_5ABD: sub sp, 0x100
    L_0000_5AC1: call word 0x0DB6:0x0031
    L_0000_5AC6: mov byte [0x48e5], 2
    L_0000_5ACB: mov byte [0x48e6], 1
    L_0000_5AD0: mov byte [0x48e7], 0xf
    L_0000_5AD5: mov byte [0x48e8], 1
    L_0000_5ADA: mov byte [0x1d0e], 0
    L_0000_5ADF: call word 0x0DB6:0x03A1
    L_0000_5AE4: or al, al
    L_0000_5AE6: je short 0x5b02
    L_0000_5AE8: mov si, 0xb800
    L_0000_5AEB: mov es, si
    L_0000_5AED: mov di, 0
    L_0000_5AF0: push es
    L_0000_5AF1: push di
    L_0000_5AF2: mov di, 0x1d1a
    L_0000_5AF5: push ds
    L_0000_5AF6: push di
    L_0000_5AF7: mov ax, 0xfa0
    L_0000_5AFA: push ax
    L_0000_5AFB: call word 0x1462:0x025D
    L_0000_5B00: jmp short 0x5b1a
    L_0000_5B02: mov si, 0xb000
    L_0000_5B05: mov es, si
    L_0000_5B07: mov di, 0
    L_0000_5B0A: push es
    L_0000_5B0B: push di
    L_0000_5B0C: mov di, 0x1d1a
    L_0000_5B0F: push ds
    L_0000_5B10: push di
    L_0000_5B11: mov ax, 0xfa0
    L_0000_5B14: push ax
    L_0000_5B15: call word 0x1462:0x025D
    L_0000_5B1A: mov byte [0x469e], 0
    L_0000_5B1F: call word 0x0AB6:0x084D
    L_0000_5B24: call word 0x0AB6:0x0C5C
    L_0000_5B29: call word 0x0AB6:0x1C3A
    L_0000_5B2E: call word 0x0AB6:0x0D4D
    L_0000_5B33: call 0x1a62
    L_0000_5B36: mov byte [0x48e5], 2
    L_0000_5B3B: mov byte [0x48e6], 1
    L_0000_5B40: mov al, 2
    L_0000_5B42: push ax
    L_0000_5B43: mov al, 3
    L_0000_5B45: push ax
    L_0000_5B46: mov al, 0x4f
    L_0000_5B48: push ax
    L_0000_5B49: mov al, 0x17
    L_0000_5B4B: push ax
    L_0000_5B4C: call word 0x1400:0x0182
    L_0000_5B51: call 0x11c9
    L_0000_5B54: mov si, 0xb800
    L_0000_5B57: mov es, si
    L_0000_5B59: mov di, 0
    L_0000_5B5C: push es
    L_0000_5B5D: push di
    L_0000_5B5E: mov di, 0x2cba
    L_0000_5B61: push ds
    L_0000_5B62: push di
    L_0000_5B63: mov ax, 0xfa0
    L_0000_5B66: push ax
    L_0000_5B67: call word 0x1462:0x025D
    L_0000_5B6C: call word 0x0DB6:0x01E4
    L_0000_5B71: mov byte [0x1d0f], al
    L_0000_5B74: mov al, byte [0x1d0f]
    L_0000_5B77: cmp al, 0xbb
    L_0000_5B79: jne short 0x5b81
    L_0000_5B7B: call 0x1f4c
    L_0000_5B7E: jmp near 0x5c21
    L_0000_5B81: cmp al, 0xbc
    L_0000_5B83: jne short 0x5b8b
    L_0000_5B85: call 0x298c
    L_0000_5B88: jmp near 0x5c21
    L_0000_5B8B: cmp al, 0xbd
    L_0000_5B8D: jne short 0x5b95
    L_0000_5B8F: call 0x33a2
    L_0000_5B92: jmp near 0x5c21
    L_0000_5B95: cmp al, 0xbe
    L_0000_5B97: jne short 0x5b9f
    L_0000_5B99: call 0x4399
    L_0000_5B9C: jmp near 0x5c21
    L_0000_5B9F: cmp al, 0xc2
    L_0000_5BA1: jne short 0x5bb1
    L_0000_5BA3: mov al, byte [0x3a3]
    L_0000_5BA6: xor ah, ah
    L_0000_5BA8: dec ax
    L_0000_5BA9: push ax
    L_0000_5BAA: call word 0x0DB6:0x40CB
    L_0000_5BAF: jmp short 0x5c21
    L_0000_5BB1: cmp al, 0xc3
    L_0000_5BB3: jne short 0x5bba
    L_0000_5BB5: call 0x5294
    L_0000_5BB8: jmp short 0x5c21
    L_0000_5BBA: cmp al, 0xd3
    L_0000_5BBC: jne short 0x5bd0
    L_0000_5BBE: cmp byte [0x469e], 0
    L_0000_5BC3: je short 0x5bc9
    L_0000_5BC5: mov al, 0
    L_0000_5BC7: jmp short 0x5bcb
    L_0000_5BC9: mov al, 1
    L_0000_5BCB: mov byte [0x469e], al
    L_0000_5BCE: jmp short 0x5c21
    L_0000_5BD0: cmp al, 0xc7
    L_0000_5BD2: jne short 0x5beb
    L_0000_5BD4: cmp word [0x4672], 2
    L_0000_5BD9: jne short 0x5be3
    L_0000_5BDB: mov word [0x4672], 1
    L_0000_5BE1: jmp short 0x5be9
    L_0000_5BE3: mov word [0x4672], 2
    L_0000_5BE9: jmp short 0x5c21
    L_0000_5BEB: cmp al, 0xc4
    L_0000_5BED: jne short 0x5bf4
    L_0000_5BEF: call 0x57b9
    L_0000_5BF2: jmp short 0x5c21
    L_0000_5BF4: cmp al, 0x41
    L_0000_5BF6: jne short 0x5c18
    L_0000_5BF8: mov di, 0x5a14
    L_0000_5BFB: push cs
    L_0000_5BFC: push di
    L_0000_5BFD: mov di, 0x5a28
    L_0000_5C00: push cs
    L_0000_5C01: push di
    L_0000_5C02: call word 0x0DB6:0x0909
    L_0000_5C07: mov byte [0x1d0f], al
    L_0000_5C0A: cmp byte [0x1d0f], 0xd
    L_0000_5C0F: jne short 0x5c16
    L_0000_5C11: call word 0x0DB6:0x57AE
    L_0000_5C16: jmp short 0x5c21
    L_0000_5C18: cmp al, 0x1b
    L_0000_5C1A: jne short 0x5c21
    L_0000_5C1C: mov byte [0x3a0], 1
    L_0000_5C21: cmp byte [0x3a0], 0
    L_0000_5C26: jne short 0x5c2b
    L_0000_5C28: jmp near 0x5caf
    L_0000_5C2B: mov di, 0x5a5a
    L_0000_5C2E: push cs
    L_0000_5C2F: push di
    L_0000_5C30: lea di, [bp - 0x100]
    L_0000_5C34: push ss
    L_0000_5C35: push di
    L_0000_5C36: mov al, byte [0x4695]
    L_0000_5C39: xor ah, ah
    L_0000_5C3B: mov dx, 0xb
    L_0000_5C3E: mul dx
    L_0000_5C40: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5C42: add di, 0x4831
    L_0000_5C46: push ds
    L_0000_5C47: push di
    L_0000_5C48: call word 0x1462:0x0329
    L_0000_5C4D: mov di, 0x5a66
    L_0000_5C50: push cs
    L_0000_5C51: push di
    L_0000_5C52: call word 0x1462:0x03B6
    L_0000_5C57: call word 0x0DB6:0x0909
    L_0000_5C5C: mov byte [0x1d0f], al
    L_0000_5C5F: mov al, byte [0x1d0f]
    L_0000_5C62: push ax
    L_0000_5C63: mov di, 0x5a90
    L_0000_5C66: push cs
    L_0000_5C67: push di
    L_0000_5C68: call word 0x1462:0x05DE
    L_0000_5C6D: jne short 0x5c73
    L_0000_5C6F: mov al, 0
    L_0000_5C71: jmp short 0x5c75
    L_0000_5C73: mov al, 1
    L_0000_5C75: mov byte [0x3a0], al
    L_0000_5C78: cmp byte [0x3a0], 0
    L_0000_5C7D: je short 0x5caf
    L_0000_5C7F: mov al, byte [0x4695]
    L_0000_5C82: xor ah, ah
    L_0000_5C84: db 0x8B, 0xF8 ; mov di, ax
    L_0000_5C86: mov byte [di + 0x4dd], 1
    L_0000_5C8B: mov word [0x3a6], 1
    L_0000_5C91: mov word [0x3a4], 1
    L_0000_5C97: mov al, byte [0x4695]
    L_0000_5C9A: mov byte [0x468e], al
    L_0000_5C9D: call word 0x0DB6:0x148B
    L_0000_5CA2: mov al, byte [0x4695]
    L_0000_5CA5: cmp al, byte [0x468e]
    L_0000_5CA9: jae short 0x5caf
    L_0000_5CAB: inc word [0x3a8]
    L_0000_5CAF: mov di, 0x2cba
    L_0000_5CB2: push ds
    L_0000_5CB3: push di
    L_0000_5CB4: mov si, 0xb800
    L_0000_5CB7: mov es, si
    L_0000_5CB9: mov di, 0
    L_0000_5CBC: push es
    L_0000_5CBD: push di
    L_0000_5CBE: mov ax, 0xfa0
    L_0000_5CC1: push ax
    L_0000_5CC2: call word 0x1462:0x025D
    L_0000_5CC7: cmp byte [0x3a0], 0
    L_0000_5CCC: jne short 0x5cd1
    L_0000_5CCE: jmp near 0x5b40
    L_0000_5CD1: call 0x5748
    L_0000_5CD4: call word 0x0DB6:0x4454
    L_0000_5CD9: call word 0x0DB6:0x61CC
    L_0000_5CDE: call word 0x0DB6:0x4454
    L_0000_5CE3: call word 0x0DB6:0x0049
    L_0000_5CE8: mov sp, bp
    L_0000_5CEA: pop bp
    L_0000_5CEB: xor ax, ax
    L_0000_5CED: call word 0x1462:0x00D8
    L_0000_5CF2: add byte [bx + si], al
    L_0000_5CF4: add byte [bx + si], al
    L_0000_5CF6: add byte [bx + si], al
    L_0000_5CF8: add byte [bx + si], al
    L_0000_5CFA: add byte [bx + si], al
    L_0000_5CFC: add byte [bx + si], al
    L_0000_5CFE: add byte [bx + si], al
