; Original load-relative segment 05D0.
section .seg05D0 align=1 start=35072 vstart=0

Proc_05D0_0000:
    L_05D0_0000: push bp
    L_05D0_0001: mov bp, sp
    L_05D0_0003: xor ax, ax
    L_05D0_0005: call word 0x1462:0x0244
    L_05D0_000A: mov ax, word [bp + 0xc]
    L_05D0_000D: mov bx, word [bp + 0xe]
    L_05D0_0010: mov dx, word [bp + 0x10]
    L_05D0_0013: xor cx, cx
    L_05D0_0015: xor si, si
    L_05D0_0017: xor di, di
    L_05D0_0019: call word 0x1462:0x09B4
    L_05D0_001E: ja short 0x43
    L_05D0_0020: mov ax, word [bp + 0xc]
    L_05D0_0023: mov bx, word [bp + 0xe]
    L_05D0_0026: mov dx, word [bp + 0x10]
    L_05D0_0029: and dh, 0x7f
    L_05D0_002C: mov cx, word [bp + 0x12]
    L_05D0_002F: mov si, word [bp + 0x14]
    L_05D0_0032: mov di, word [bp + 0x16]
    L_05D0_0035: call word 0x1462:0x09A4
    L_05D0_003A: mov word [bp + 0xc], ax
    L_05D0_003D: mov word [bp + 0xe], bx
    L_05D0_0040: mov word [bp + 0x10], dx
    L_05D0_0043: call word 0x1462:0x0E65
    L_05D0_0048: mov cx, word [bp + 0xc]
    L_05D0_004B: mov si, word [bp + 0xe]
    L_05D0_004E: mov di, word [bp + 0x10]
    L_05D0_0051: call word 0x1462:0x09A4
    L_05D0_0056: mov cx, word [bp + 0x12]
    L_05D0_0059: mov si, word [bp + 0x14]
    L_05D0_005C: mov di, word [bp + 0x16]
    L_05D0_005F: call word 0x1462:0x0992
    L_05D0_0064: mov word [0x448c], ax
    L_05D0_0067: mov word [0x448e], bx
    L_05D0_006B: mov word [0x4490], dx
    L_05D0_006F: mov ax, word [0x448c]
    L_05D0_0072: mov bx, word [0x448e]
    L_05D0_0076: mov dx, word [0x4490]
    L_05D0_007A: xor cx, cx
    L_05D0_007C: xor si, si
    L_05D0_007E: xor di, di
    L_05D0_0080: call word 0x1462:0x09B4
    L_05D0_0085: jne short 0x99
    L_05D0_0087: mov word [0x448c], 0x81
    L_05D0_008D: mov word [0x448e], 0
    L_05D0_0093: mov word [0x4490], 0
    L_05D0_0099: mov ax, word [bp + 6]
    L_05D0_009C: mov bx, word [bp + 8]
    L_05D0_009F: mov dx, word [bp + 0xa]
    L_05D0_00A2: mov cx, word [0x448c]
    L_05D0_00A6: mov si, word [0x448e]
    L_05D0_00AA: mov di, word [0x4490]
    L_05D0_00AE: call word 0x1462:0x09A4
    L_05D0_00B3: push dx
    L_05D0_00B4: push bx
    L_05D0_00B5: push ax
    L_05D0_00B6: mov al, byte [0x4695]
    L_05D0_00B9: xor ah, ah
    L_05D0_00BB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_00BD: shl di, 1
    L_05D0_00BF: db 0x8B, 0xF7 ; mov si, di
    L_05D0_00C1: shl di, 1
    L_05D0_00C3: db 0x03, 0xFE ; add di, si
    L_05D0_00C5: mov ax, word [di + 0x44f2]
    L_05D0_00C9: mov bx, word [di + 0x44f4]
    L_05D0_00CD: mov dx, word [di + 0x44f6]
    L_05D0_00D1: pop cx
    L_05D0_00D2: pop si
    L_05D0_00D3: pop di
    L_05D0_00D4: call word 0x1462:0x0992
    L_05D0_00D9: push dx
    L_05D0_00DA: push bx
    L_05D0_00DB: push ax
    L_05D0_00DC: mov al, byte [0x4695]
    L_05D0_00DF: xor ah, ah
    L_05D0_00E1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_00E3: shl di, 1
    L_05D0_00E5: db 0x8B, 0xF7 ; mov si, di
    L_05D0_00E7: shl di, 1
    L_05D0_00E9: db 0x03, 0xFE ; add di, si
    L_05D0_00EB: pop ax
    L_05D0_00EC: pop bx
    L_05D0_00ED: pop dx
    L_05D0_00EE: mov word [di + 0x44f2], ax
    L_05D0_00F2: mov word [di + 0x44f4], bx
    L_05D0_00F6: mov word [di + 0x44f6], dx
    L_05D0_00FA: mov sp, bp
    L_05D0_00FC: pop bp
    L_05D0_00FD: retf 0x12

Proc_05D0_0100:
    L_05D0_0100: push bp
    L_05D0_0101: mov bp, sp
    L_05D0_0103: xor ax, ax
    L_05D0_0105: call word 0x1462:0x0244
    L_05D0_010A: mov al, byte [bp + 6]
    L_05D0_010D: push ax
    L_05D0_010E: mov al, 1
    L_05D0_0110: push ax
    L_05D0_0111: mov al, 2
    L_05D0_0113: push ax
    L_05D0_0114: call word 0x0DB6:0x194F
    L_05D0_0119: mov al, byte [bp + 6]
    L_05D0_011C: push ax
    L_05D0_011D: mov al, 5
    L_05D0_011F: push ax
    L_05D0_0120: mov al, 2
    L_05D0_0122: push ax
    L_05D0_0123: call word 0x0DB6:0x194F
    L_05D0_0128: mov al, byte [bp + 6]
    L_05D0_012B: push ax
    L_05D0_012C: mov al, 8
    L_05D0_012E: push ax
    L_05D0_012F: mov al, 4
    L_05D0_0131: push ax
    L_05D0_0132: call word 0x0DB6:0x194F
    L_05D0_0137: mov al, byte [bp + 6]
    L_05D0_013A: xor ah, ah
    L_05D0_013C: inc ax
    L_05D0_013D: push ax
    L_05D0_013E: mov al, 1
    L_05D0_0140: push ax
    L_05D0_0141: mov al, 8
    L_05D0_0143: push ax
    L_05D0_0144: call word 0x0DB6:0x194F
    L_05D0_0149: mov ax, 0x64
    L_05D0_014C: push ax
    L_05D0_014D: call word 0x1400:0x029E
    L_05D0_0152: mov al, byte [bp + 6]
    L_05D0_0155: xor ah, ah
    L_05D0_0157: inc ax
    L_05D0_0158: push ax
    L_05D0_0159: mov al, 8
    L_05D0_015B: push ax
    L_05D0_015C: mov al, 2
    L_05D0_015E: push ax
    L_05D0_015F: call word 0x0DB6:0x194F
    L_05D0_0164: mov al, byte [bp + 6]
    L_05D0_0167: xor ah, ah
    L_05D0_0169: inc ax
    L_05D0_016A: push ax
    L_05D0_016B: mov al, 5
    L_05D0_016D: push ax
    L_05D0_016E: mov al, 2
    L_05D0_0170: push ax
    L_05D0_0171: call word 0x0DB6:0x194F
    L_05D0_0176: mov al, byte [bp + 6]
    L_05D0_0179: xor ah, ah
    L_05D0_017B: inc ax
    L_05D0_017C: push ax
    L_05D0_017D: mov al, 1
    L_05D0_017F: push ax
    L_05D0_0180: mov al, 4
    L_05D0_0182: push ax
    L_05D0_0183: call word 0x0DB6:0x194F
    L_05D0_0188: mov ax, 0x64
    L_05D0_018B: push ax
    L_05D0_018C: call word 0x1400:0x029E
    L_05D0_0191: mov al, byte [bp + 6]
    L_05D0_0194: xor ah, ah
    L_05D0_0196: inc ax
    L_05D0_0197: push ax
    L_05D0_0198: mov al, 1
    L_05D0_019A: push ax
    L_05D0_019B: mov al, 8
    L_05D0_019D: push ax
    L_05D0_019E: call word 0x0DB6:0x194F
    L_05D0_01A3: mov sp, bp
    L_05D0_01A5: pop bp
    L_05D0_01A6: ret 4
    D_05D0_01A9: db 0x06, 0x84, 0xE0, 0xE3, 0xA7, 0xEC, 0xEF, 0x17, 0x8F, 0xE0, 0xA8, 0xAC, 0xA8, 0x20, 0xE1, 0xAA ; ............. ..
    D_05D0_01B9: db 0xE0, 0xAE, 0xAC, 0xAD, 0xE3, 0xEE, 0x20, 0xE1, 0xE3, 0xAC, 0xAC, 0xE3, 0x20, 0xA2, 0x20, 0x0A ; ...... ..... . .
    D_05D0_01C9: db 0x8C, 0xA5, 0xE2, 0xE0, 0xA4, 0xAE, 0xE2, 0xA5, 0xAB, 0xEC, 0x20, 0x84, 0xAE, 0xA1, 0xE0, 0xAE ; .......... .....
    D_05D0_01D9: db 0x20, 0xAF, 0xAE, 0xA6, 0xA0, 0xAB, 0xAE, 0xA2, 0xA0, 0xE2, 0xEC, 0x20, 0xA2, 0x20, 0xAD, 0xA0 ;  .......... . ..
    D_05D0_01E9: db 0xE8, 0x20, 0xE0, 0xA5, 0xE1, 0xE2, 0xAE, 0xE0, 0xA0, 0xAD, 0x21, 0x0B, 0x43, 0x6F, 0x6C, 0x6F ; . ........!.Colo
    D_05D0_01F9: db 0x72, 0x20, 0x4D, 0x75, 0x73, 0x69, 0x63, 0x08, 0x8E, 0xE4, 0xA8, 0xE6, 0xA8, 0xA0, 0xAD, 0xE2 ; r Music.........
    D_05D0_0209: db 0x37, 0x88, 0xA7, 0xA2, 0xA8, 0xAD, 0xA8, 0xE2, 0xA5, 0x2C, 0x20, 0xE1, 0x20, 0x82, 0xA0, 0xAC ; 7........, . ...
    D_05D0_0219: db 0xA8, 0x20, 0xE5, 0xAE, 0xE7, 0xA5, 0xE2, 0x20, 0xAF, 0xAE, 0xA3, 0xAE, 0xA2, 0xAE, 0xE0, 0xA8 ; . ..... ........
    D_05D0_0229: db 0xE2, 0xEC, 0x20, 0xAA, 0xA0, 0xAA, 0xAE, 0xA9, 0x2D, 0xE2, 0xAE, 0x20, 0xE1, 0xE2, 0xE0, 0xA0 ; .. .....-.. ....
    D_05D0_0239: db 0xAD, 0xAD, 0xEB, 0xA9, 0x20, 0xE2, 0xA8, 0xAF, 0x13, 0x9F, 0x20, 0xAC, 0xAE, 0xA3, 0xE3, 0x20 ; .... ..... .... 
    D_05D0_0249: db 0xAF, 0xE0, 0xAE, 0xA4, 0xA0, 0xE2, 0xEC, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0x11, 0x20, 0xA1, 0xA0 ; ....... ... . ..
    D_05D0_0259: db 0xE0, 0xE0, 0xAB, 0x2E, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xA8, 0x20, 0xAF, 0xAE, 0x20, 0x0C, 0x84 ; .... ..... .. ..
    D_05D0_0269: db 0xE3, 0xAC, 0xA0, 0xA9, 0x20, 0xE1, 0xAA, 0xAE, 0xE0, 0xA5, 0xA5, 0x16, 0x85, 0xE1, 0xAB, 0xA8 ; .... ...........
    D_05D0_0279: db 0x20, 0xE1, 0xAE, 0xA3, 0xAB, 0xA0, 0xE1, 0xA5, 0xAD, 0x2C, 0x20, 0xAD, 0xA0, 0xA6, 0xAC, 0xA8 ;  ........, .....
    D_05D0_0289: db 0x20, 0x31, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00 ;  1..............
    D_05D0_0299: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_05D0_02A9: db 0x00, 0x00, 0x11, 0x91, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xAF, 0xAE, 0x20, 0xE1, 0xE7, 0xA5, 0xE2 ; .... ... .. ....
    D_05D0_02B9: db 0xE3, 0x20, 0x2D, 0x20, 0x28, 0x8D, 0xA5, 0xE7, 0xA5, 0xA3, 0xAE, 0x20, 0xE5, 0xAE, 0xA4, 0xA8 ; . - (...... ....
    D_05D0_02C9: db 0xE2, 0xEC, 0x20, 0xAF, 0xAE, 0x20, 0xAA, 0xA0, 0xA1, 0xA0, 0xAA, 0xA0, 0xAC, 0x20, 0xA5, 0xE1 ; .. .. ....... ..
    D_05D0_02D9: db 0xAB, 0xA8, 0x20, 0xA4, 0xA5, 0xAD, 0xA5, 0xA3, 0x20, 0xAD, 0xA5, 0xE2, 0x21 ; .. ..... ...!

Proc_05D0_02E6:
    L_05D0_02E6: push bp
    L_05D0_02E7: mov bp, sp
    L_05D0_02E9: mov ax, 0x300
    L_05D0_02EC: call word 0x1462:0x0244
    L_05D0_02F1: sub sp, 0x300
    L_05D0_02F5: mov al, byte [0x4695]
    L_05D0_02F8: xor ah, ah
    L_05D0_02FA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_02FC: inc byte [di + 0x3b7]
    L_05D0_0300: mov byte [0x469c], 1
    L_05D0_0305: mov byte [0x4696], 0
    L_05D0_030A: cmp byte [0x469f], 0
    L_05D0_030F: jne short 0x314
    L_05D0_0311: jmp near 0x3c5
    L_05D0_0314: mov al, byte [0x4695]
    L_05D0_0317: xor ah, ah
    L_05D0_0319: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_031B: shl di, 1
    L_05D0_031D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_031F: shl di, 1
    L_05D0_0321: db 0x03, 0xFE ; add di, si
    L_05D0_0323: mov ax, word [di + 0x44d4]
    L_05D0_0327: mov bx, word [di + 0x44d6]
    L_05D0_032B: mov dx, word [di + 0x44d8]
    L_05D0_032F: push dx
    L_05D0_0330: push bx
    L_05D0_0331: push ax
    L_05D0_0332: mov al, byte [0x3a3]
    L_05D0_0335: xor ah, ah
    L_05D0_0337: xor dx, dx
    L_05D0_0339: call word 0x1462:0x09B8
    L_05D0_033E: pop cx
    L_05D0_033F: pop si
    L_05D0_0340: pop di
    L_05D0_0341: call word 0x1462:0x09A4
    L_05D0_0346: mov cx, 0x89
    L_05D0_0349: xor si, si
    L_05D0_034B: mov di, 0x7a00
    L_05D0_034E: call word 0x1462:0x09A4
    L_05D0_0353: push dx
    L_05D0_0354: push bx
    L_05D0_0355: push ax
    L_05D0_0356: mov ax, 0x83
    L_05D0_0359: xor bx, bx
    L_05D0_035B: mov dx, 0x8000
    L_05D0_035E: push dx
    L_05D0_035F: push bx
    L_05D0_0360: push ax
    L_05D0_0361: mov ax, 0x81
    L_05D0_0364: xor bx, bx
    L_05D0_0366: xor dx, dx
    L_05D0_0368: push dx
    L_05D0_0369: push bx
    L_05D0_036A: push ax
    L_05D0_036B: push cs
    L_05D0_036C: call 0
    L_05D0_036F: mov di, 0x1a9
    L_05D0_0372: push cs
    L_05D0_0373: push di
    L_05D0_0374: lea di, [bp - 0x200]
    L_05D0_0378: push ss
    L_05D0_0379: push di
    L_05D0_037A: mov di, 0x1b0
    L_05D0_037D: push cs
    L_05D0_037E: push di
    L_05D0_037F: call word 0x1462:0x0329
    L_05D0_0384: lea di, [bp - 0x100]
    L_05D0_0388: push ss
    L_05D0_0389: push di
    L_05D0_038A: push word [0x4490]
    L_05D0_038E: push word [0x448e]
    L_05D0_0392: push word [0x448c]
    L_05D0_0396: mov al, 1
    L_05D0_0398: push ax
    L_05D0_0399: call word 0x0DB6:0x0B1E
    L_05D0_039E: call word 0x1462:0x03B6
    L_05D0_03A3: call word 0x0DB6:0x0909
    L_05D0_03A8: mov byte [0x1d0f], al
    L_05D0_03AB: mov al, 1
    L_05D0_03AD: push ax
    L_05D0_03AE: call word 0x0DB6:0x1919
    L_05D0_03B3: mov di, 0x1c8
    L_05D0_03B6: push cs
    L_05D0_03B7: push di
    L_05D0_03B8: mov di, 0x1d3
    L_05D0_03BB: push cs
    L_05D0_03BC: push di
    L_05D0_03BD: call word 0x0DB6:0x0909
    L_05D0_03C2: mov byte [0x1d0f], al
    L_05D0_03C5: cmp byte [0x46a1], 0
    L_05D0_03CA: je short 0x3e2
    L_05D0_03CC: mov al, 0x1e
    L_05D0_03CE: push ax
    L_05D0_03CF: mov al, 0xc
    L_05D0_03D1: push ax
    L_05D0_03D2: mov al, 0x32
    L_05D0_03D4: push ax
    L_05D0_03D5: mov al, 0x14
    L_05D0_03D7: push ax
    L_05D0_03D8: mov di, 0x1f4
    L_05D0_03DB: push cs
    L_05D0_03DC: push di
    L_05D0_03DD: call word 0x0DB6:0x0662
    L_05D0_03E2: mov al, 3
    L_05D0_03E4: push ax
    L_05D0_03E5: call word 0x0DB6:0x19C0
    L_05D0_03EA: mov byte [0x468d], al
    L_05D0_03ED: mov al, byte [0x468d]
    L_05D0_03F0: mov byte [0x468e], al
    L_05D0_03F3: cmp byte [0x46a1], 0
    L_05D0_03F8: je short 0x426
    L_05D0_03FA: mov al, byte [0x468d]
    L_05D0_03FD: xor ah, ah
    L_05D0_03FF: mov cx, 0x3c
    L_05D0_0402: imul cx
    L_05D0_0404: mov byte [bp - 1], al
    L_05D0_0407: mov al, 1
    L_05D0_0409: cmp al, byte [bp - 1]
    L_05D0_040C: ja short 0x424
    L_05D0_040E: mov byte [0x468c], al
    L_05D0_0411: jmp short 0x417
    L_05D0_0413: inc byte [0x468c]
    L_05D0_0417: call word 0x0DB6:0x54D3
    L_05D0_041C: mov al, byte [0x468c]
    L_05D0_041F: cmp al, byte [bp - 1]
    L_05D0_0422: jne short 0x413
    L_05D0_0424: jmp short 0x440
    L_05D0_0426: mov byte [0x468c], 3
    L_05D0_042B: jmp short 0x431
    L_05D0_042D: inc byte [0x468c]
    L_05D0_0431: mov al, byte [0x468c]
    L_05D0_0434: push ax
    L_05D0_0435: push bp
    L_05D0_0436: call 0x100
    L_05D0_0439: cmp byte [0x468c], 6
    L_05D0_043E: jne short 0x42d
    L_05D0_0440: call word 0x1462:0x0E65
    L_05D0_0445: mov cx, 0x9a7f
    L_05D0_0448: mov si, 0x9999
    L_05D0_044B: mov di, 0x1999
    L_05D0_044E: call word 0x1462:0x09B4
    L_05D0_0453: jb short 0x458
    L_05D0_0455: jmp near 0x9fa
    L_05D0_0458: mov al, byte [0x4695]
    L_05D0_045B: xor ah, ah
    L_05D0_045D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_045F: cmp byte [di + 0x4e9], 0
    L_05D0_0464: je short 0x469
    L_05D0_0466: jmp near 0x9fa
    L_05D0_0469: mov al, byte [0x4695]
    L_05D0_046C: xor ah, ah
    L_05D0_046E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0470: shl di, 1
    L_05D0_0472: xor ax, ax
    L_05D0_0474: mov word [di + 0x3ce], ax
    L_05D0_0478: mov al, byte [0x4695]
    L_05D0_047B: xor ah, ah
    L_05D0_047D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_047F: shl di, 1
    L_05D0_0481: xor ax, ax
    L_05D0_0483: mov word [di + 0x3c4], ax
    L_05D0_0487: mov di, 0x200
    L_05D0_048A: push cs
    L_05D0_048B: push di
    L_05D0_048C: mov di, 0x209
    L_05D0_048F: push cs
    L_05D0_0490: push di
    L_05D0_0491: call word 0x0DB6:0x0909
    L_05D0_0496: mov byte [0x1d0f], al
    L_05D0_0499: mov al, 3
    L_05D0_049B: push ax
    L_05D0_049C: call word 0x0DB6:0x19C0
    L_05D0_04A1: mov byte [0x468d], al
    L_05D0_04A4: mov al, byte [0x468d]
    L_05D0_04A7: xor ah, ah
    L_05D0_04A9: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_04AB: mov al, byte [0x468e]
    L_05D0_04AE: xor ah, ah
    L_05D0_04B0: db 0x03, 0xC2 ; add ax, dx
    L_05D0_04B2: mov byte [0x468e], al
    L_05D0_04B5: cmp byte [0x46a1], 0
    L_05D0_04BA: je short 0x4e8
    L_05D0_04BC: mov al, byte [0x468d]
    L_05D0_04BF: xor ah, ah
    L_05D0_04C1: mov cx, 0x28
    L_05D0_04C4: imul cx
    L_05D0_04C6: mov byte [bp - 1], al
    L_05D0_04C9: mov al, 1
    L_05D0_04CB: cmp al, byte [bp - 1]
    L_05D0_04CE: ja short 0x4e6
    L_05D0_04D0: mov byte [0x468c], al
    L_05D0_04D3: jmp short 0x4d9
    L_05D0_04D5: inc byte [0x468c]
    L_05D0_04D9: call word 0x0DB6:0x54D3
    L_05D0_04DE: mov al, byte [0x468c]
    L_05D0_04E1: cmp al, byte [bp - 1]
    L_05D0_04E4: jne short 0x4d5
    L_05D0_04E6: jmp short 0x502
    L_05D0_04E8: mov byte [0x468c], 2
    L_05D0_04ED: jmp short 0x4f3
    L_05D0_04EF: inc byte [0x468c]
    L_05D0_04F3: mov al, byte [0x468c]
    L_05D0_04F6: push ax
    L_05D0_04F7: push bp
    L_05D0_04F8: call 0x100
    L_05D0_04FB: cmp byte [0x468c], 4
    L_05D0_0500: jne short 0x4ef
    L_05D0_0502: mov al, byte [0x4695]
    L_05D0_0505: xor ah, ah
    L_05D0_0507: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0509: shl di, 1
    L_05D0_050B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_050D: shl di, 1
    L_05D0_050F: db 0x03, 0xFE ; add di, si
    L_05D0_0511: mov ax, word [di + 0x44d4]
    L_05D0_0515: mov bx, word [di + 0x44d6]
    L_05D0_0519: mov dx, word [di + 0x44d8]
    L_05D0_051D: mov cx, 0x7179
    L_05D0_0520: mov si, 0xa3d
    L_05D0_0523: mov di, 0x23d7
    L_05D0_0526: call word 0x1462:0x09A4
    L_05D0_052B: push dx
    L_05D0_052C: push bx
    L_05D0_052D: push ax
    L_05D0_052E: call word 0x1462:0x0E65
    L_05D0_0533: pop cx
    L_05D0_0534: pop si
    L_05D0_0535: pop di
    L_05D0_0536: call word 0x1462:0x09B4
    L_05D0_053B: jb short 0x541
    L_05D0_053D: mov al, 0
    L_05D0_053F: jmp short 0x543
    L_05D0_0541: mov al, 1
    L_05D0_0543: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_0545: mov al, byte [0x4695]
    L_05D0_0548: xor ah, ah
    L_05D0_054A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_054C: mov byte [di + 0x4e9], dl
    L_05D0_0550: mov ax, 3
    L_05D0_0553: push ax
    L_05D0_0554: call word 0x1462:0x0E4F
    L_05D0_0559: db 0x05, 0x02, 0x00 ; add ax, 2
    L_05D0_055C: xor dx, dx
    L_05D0_055E: call word 0x1462:0x09B8
    L_05D0_0563: push dx
    L_05D0_0564: push bx
    L_05D0_0565: push ax
    L_05D0_0566: mov ax, word [0x44d4]
    L_05D0_0569: mov bx, word [0x44d6]
    L_05D0_056D: mov dx, word [0x44d8]
    L_05D0_0571: pop cx
    L_05D0_0572: pop si
    L_05D0_0573: pop di
    L_05D0_0574: call word 0x1462:0x09AA
    L_05D0_0579: mov word [0x3aa], ax
    L_05D0_057C: mov word [0x3ac], bx
    L_05D0_0580: mov word [0x3ae], dx
    L_05D0_0584: mov al, byte [0x4695]
    L_05D0_0587: xor ah, ah
    L_05D0_0589: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_058B: shl di, 1
    L_05D0_058D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_058F: shl di, 1
    L_05D0_0591: db 0x03, 0xFE ; add di, si
    L_05D0_0593: mov ax, word [di + 0x44d4]
    L_05D0_0597: mov bx, word [di + 0x44d6]
    L_05D0_059B: mov dx, word [di + 0x44d8]
    L_05D0_059F: mov cx, 0x8b
    L_05D0_05A2: xor si, si
    L_05D0_05A4: mov di, 0x7a00
    L_05D0_05A7: call word 0x1462:0x09A4
    L_05D0_05AC: push dx
    L_05D0_05AD: push bx
    L_05D0_05AE: push ax
    L_05D0_05AF: call word 0x1462:0x0E65
    L_05D0_05B4: pop cx
    L_05D0_05B5: pop si
    L_05D0_05B6: pop di
    L_05D0_05B7: call word 0x1462:0x09A4
    L_05D0_05BC: push dx
    L_05D0_05BD: push bx
    L_05D0_05BE: push ax
    L_05D0_05BF: mov al, byte [0x4695]
    L_05D0_05C2: xor ah, ah
    L_05D0_05C4: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_05C6: shl di, 1
    L_05D0_05C8: db 0x8B, 0xF7 ; mov si, di
    L_05D0_05CA: shl di, 1
    L_05D0_05CC: db 0x03, 0xFE ; add di, si
    L_05D0_05CE: mov ax, word [di + 0x44d4]
    L_05D0_05D2: mov bx, word [di + 0x44d6]
    L_05D0_05D6: mov dx, word [di + 0x44d8]
    L_05D0_05DA: mov cx, 0x8a
    L_05D0_05DD: xor si, si
    L_05D0_05DF: mov di, 0x7a00
    L_05D0_05E2: call word 0x1462:0x09A4
    L_05D0_05E7: pop cx
    L_05D0_05E8: pop si
    L_05D0_05E9: pop di
    L_05D0_05EA: call word 0x1462:0x0992
    L_05D0_05EF: push dx
    L_05D0_05F0: push bx
    L_05D0_05F1: push ax
    L_05D0_05F2: mov al, byte [0x4695]
    L_05D0_05F5: xor ah, ah
    L_05D0_05F7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_05F9: shl di, 1
    L_05D0_05FB: db 0x8B, 0xF7 ; mov si, di
    L_05D0_05FD: shl di, 1
    L_05D0_05FF: db 0x03, 0xFE ; add di, si
    L_05D0_0601: pop ax
    L_05D0_0602: pop bx
    L_05D0_0603: pop dx
    L_05D0_0604: mov word [di + 0x3d4], ax
    L_05D0_0608: mov word [di + 0x3d6], bx
    L_05D0_060C: mov word [di + 0x3d8], dx
    L_05D0_0610: mov al, byte [0x4695]
    L_05D0_0613: xor ah, ah
    L_05D0_0615: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0617: shl di, 1
    L_05D0_0619: db 0x8B, 0xF7 ; mov si, di
    L_05D0_061B: shl di, 1
    L_05D0_061D: db 0x03, 0xFE ; add di, si
    L_05D0_061F: mov ax, word [di + 0x44f2]
    L_05D0_0623: mov bx, word [di + 0x44f4]
    L_05D0_0627: mov dx, word [di + 0x44f6]
    L_05D0_062B: push dx
    L_05D0_062C: push bx
    L_05D0_062D: push ax
    L_05D0_062E: mov al, byte [0x4695]
    L_05D0_0631: xor ah, ah
    L_05D0_0633: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0635: shl di, 1
    L_05D0_0637: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0639: shl di, 1
    L_05D0_063B: db 0x03, 0xFE ; add di, si
    L_05D0_063D: mov ax, word [di + 0x3d4]
    L_05D0_0641: mov bx, word [di + 0x3d6]
    L_05D0_0645: mov dx, word [di + 0x3d8]
    L_05D0_0649: mov cx, word [0x3aa]
    L_05D0_064D: mov si, word [0x3ac]
    L_05D0_0651: mov di, word [0x3ae]
    L_05D0_0655: call word 0x1462:0x09A4
    L_05D0_065A: pop cx
    L_05D0_065B: pop si
    L_05D0_065C: pop di
    L_05D0_065D: call word 0x1462:0x09B4
    L_05D0_0662: ja short 0x667
    L_05D0_0664: jmp near 0x704
    L_05D0_0667: mov al, byte [0x4695]
    L_05D0_066A: xor ah, ah
    L_05D0_066C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_066E: shl di, 1
    L_05D0_0670: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0672: shl di, 1
    L_05D0_0674: db 0x03, 0xFE ; add di, si
    L_05D0_0676: mov ax, word [di + 0x44f2]
    L_05D0_067A: mov bx, word [di + 0x44f4]
    L_05D0_067E: mov dx, word [di + 0x44f6]
    L_05D0_0682: push dx
    L_05D0_0683: push bx
    L_05D0_0684: push ax
    L_05D0_0685: call word 0x1462:0x0E65
    L_05D0_068A: pop cx
    L_05D0_068B: pop si
    L_05D0_068C: pop di
    L_05D0_068D: call word 0x1462:0x09A4
    L_05D0_0692: mov cx, 0x82
    L_05D0_0695: xor si, si
    L_05D0_0697: mov di, 0x4000
    L_05D0_069A: call word 0x1462:0x09AA
    L_05D0_069F: push dx
    L_05D0_06A0: push bx
    L_05D0_06A1: push ax
    L_05D0_06A2: mov al, byte [0x4695]
    L_05D0_06A5: xor ah, ah
    L_05D0_06A7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_06A9: shl di, 1
    L_05D0_06AB: db 0x8B, 0xF7 ; mov si, di
    L_05D0_06AD: shl di, 1
    L_05D0_06AF: db 0x03, 0xFE ; add di, si
    L_05D0_06B1: mov ax, word [di + 0x44f2]
    L_05D0_06B5: mov bx, word [di + 0x44f4]
    L_05D0_06B9: mov dx, word [di + 0x44f6]
    L_05D0_06BD: mov cx, 0x86
    L_05D0_06C0: xor si, si
    L_05D0_06C2: mov di, 0x4800
    L_05D0_06C5: call word 0x1462:0x09AA
    L_05D0_06CA: pop cx
    L_05D0_06CB: pop si
    L_05D0_06CC: pop di
    L_05D0_06CD: call word 0x1462:0x0992
    L_05D0_06D2: mov cx, word [0x3aa]
    L_05D0_06D6: mov si, word [0x3ac]
    L_05D0_06DA: mov di, word [0x3ae]
    L_05D0_06DE: call word 0x1462:0x09AA
    L_05D0_06E3: push dx
    L_05D0_06E4: push bx
    L_05D0_06E5: push ax
    L_05D0_06E6: mov al, byte [0x4695]
    L_05D0_06E9: xor ah, ah
    L_05D0_06EB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_06ED: shl di, 1
    L_05D0_06EF: db 0x8B, 0xF7 ; mov si, di
    L_05D0_06F1: shl di, 1
    L_05D0_06F3: db 0x03, 0xFE ; add di, si
    L_05D0_06F5: pop ax
    L_05D0_06F6: pop bx
    L_05D0_06F7: pop dx
    L_05D0_06F8: mov word [di + 0x3d4], ax
    L_05D0_06FC: mov word [di + 0x3d6], bx
    L_05D0_0700: mov word [di + 0x3d8], dx
    L_05D0_0704: mov al, byte [0x4695]
    L_05D0_0707: xor ah, ah
    L_05D0_0709: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_070B: shl di, 1
    L_05D0_070D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_070F: shl di, 1
    L_05D0_0711: db 0x03, 0xFE ; add di, si
    L_05D0_0713: mov ax, word [di + 0x3d4]
    L_05D0_0717: mov bx, word [di + 0x3d6]
    L_05D0_071B: mov dx, word [di + 0x3d8]
    L_05D0_071F: xor cx, cx
    L_05D0_0721: xor si, si
    L_05D0_0723: xor di, di
    L_05D0_0725: call word 0x1462:0x09B4
    L_05D0_072A: jne short 0x74d
    L_05D0_072C: mov al, byte [0x4695]
    L_05D0_072F: xor ah, ah
    L_05D0_0731: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0733: shl di, 1
    L_05D0_0735: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0737: shl di, 1
    L_05D0_0739: db 0x03, 0xFE ; add di, si
    L_05D0_073B: mov word [di + 0x3d4], 0x81
    L_05D0_0741: mov word [di + 0x3d6], 0
    L_05D0_0747: mov word [di + 0x3d8], 0
    L_05D0_074D: mov al, 4
    L_05D0_074F: push ax
    L_05D0_0750: call word 0x0DB6:0x19C0
    L_05D0_0755: xor ah, ah
    L_05D0_0757: mov dx, 0x12
    L_05D0_075A: mul dx
    L_05D0_075C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_075E: add di, 0x1bfa
    L_05D0_0762: push ds
    L_05D0_0763: push di
    L_05D0_0764: lea di, [bp - 0x200]
    L_05D0_0768: push ss
    L_05D0_0769: push di
    L_05D0_076A: mov di, 0x241
    L_05D0_076D: push cs
    L_05D0_076E: push di
    L_05D0_076F: call word 0x1462:0x0329
    L_05D0_0774: lea di, [bp - 0x100]
    L_05D0_0778: push ss
    L_05D0_0779: push di
    L_05D0_077A: mov al, byte [0x4695]
    L_05D0_077D: xor ah, ah
    L_05D0_077F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0781: shl di, 1
    L_05D0_0783: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0785: shl di, 1
    L_05D0_0787: db 0x03, 0xFE ; add di, si
    L_05D0_0789: push word [di + 0x3d8]
    L_05D0_078D: push word [di + 0x3d6]
    L_05D0_0791: push word [di + 0x3d4]
    L_05D0_0795: mov al, 0
    L_05D0_0797: push ax
    L_05D0_0798: call word 0x0DB6:0x0B1E
    L_05D0_079D: call word 0x1462:0x03B6
    L_05D0_07A2: mov di, 0x255
    L_05D0_07A5: push cs
    L_05D0_07A6: push di
    L_05D0_07A7: call word 0x1462:0x03B6
    L_05D0_07AC: lea di, [bp - 0x300]
    L_05D0_07B0: push ss
    L_05D0_07B1: push di
    L_05D0_07B2: push word [0x3ae]
    L_05D0_07B6: push word [0x3ac]
    L_05D0_07BA: push word [0x3aa]
    L_05D0_07BE: mov al, 1
    L_05D0_07C0: push ax
    L_05D0_07C1: call word 0x0DB6:0x0B1E
    L_05D0_07C6: call word 0x1462:0x03B6
    L_05D0_07CB: call word 0x0DB6:0x0909
    L_05D0_07D0: mov byte [0x1d0f], al
    L_05D0_07D3: mov al, 3
    L_05D0_07D5: push ax
    L_05D0_07D6: call word 0x0DB6:0x19C0
    L_05D0_07DB: mov byte [0x468d], al
    L_05D0_07DE: mov al, byte [0x468d]
    L_05D0_07E1: xor ah, ah
    L_05D0_07E3: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_07E5: mov al, byte [0x468e]
    L_05D0_07E8: xor ah, ah
    L_05D0_07EA: db 0x03, 0xC2 ; add ax, dx
    L_05D0_07EC: mov byte [0x468e], al
    L_05D0_07EF: cmp byte [0x46a1], 0
    L_05D0_07F4: je short 0x822
    L_05D0_07F6: mov al, byte [0x468d]
    L_05D0_07F9: xor ah, ah
    L_05D0_07FB: mov cx, 0x14
    L_05D0_07FE: imul cx
    L_05D0_0800: mov byte [bp - 1], al
    L_05D0_0803: mov al, 1
    L_05D0_0805: cmp al, byte [bp - 1]
    L_05D0_0808: ja short 0x820
    L_05D0_080A: mov byte [0x468c], al
    L_05D0_080D: jmp short 0x813
    L_05D0_080F: inc byte [0x468c]
    L_05D0_0813: call word 0x0DB6:0x54D3
    L_05D0_0818: mov al, byte [0x468c]
    L_05D0_081B: cmp al, byte [bp - 1]
    L_05D0_081E: jne short 0x80f
    L_05D0_0820: jmp short 0x83c
    L_05D0_0822: mov byte [0x468c], 1
    L_05D0_0827: jmp short 0x82d
    L_05D0_0829: inc byte [0x468c]
    L_05D0_082D: mov al, byte [0x468c]
    L_05D0_0830: push ax
    L_05D0_0831: push bp
    L_05D0_0832: call 0x100
    L_05D0_0835: cmp byte [0x468c], 2
    L_05D0_083A: jne short 0x829
    L_05D0_083C: mov di, 0x267
    L_05D0_083F: push cs
    L_05D0_0840: push di
    L_05D0_0841: mov di, 0x274
    L_05D0_0844: push cs
    L_05D0_0845: push di
    L_05D0_0846: call word 0x0DB6:0x0909
    L_05D0_084B: mov byte [0x1d0f], al
    L_05D0_084E: mov al, byte [0x1d0f]
    L_05D0_0851: push ax
    L_05D0_0852: mov di, 0x28b
    L_05D0_0855: push cs
    L_05D0_0856: push di
    L_05D0_0857: call word 0x1462:0x05DE
    L_05D0_085C: jne short 0x861
    L_05D0_085E: jmp near 0x971
    L_05D0_0861: mov al, byte [0x4695]
    L_05D0_0864: xor ah, ah
    L_05D0_0866: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0868: cmp byte [di + 0x4e9], 0
    L_05D0_086D: je short 0x88b
    L_05D0_086F: mov al, 0xa
    L_05D0_0871: push ax
    L_05D0_0872: call word 0x0DB6:0x19C0
    L_05D0_0877: xor ah, ah
    L_05D0_0879: db 0x05, 0x06, 0x00 ; add ax, 6
    L_05D0_087C: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_087E: mov al, byte [0x4695]
    L_05D0_0881: xor ah, ah
    L_05D0_0883: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0885: shl di, 1
    L_05D0_0887: mov word [di + 0x3ce], dx
    L_05D0_088B: mov al, byte [0x4695]
    L_05D0_088E: xor ah, ah
    L_05D0_0890: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0892: shl di, 1
    L_05D0_0894: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0896: shl di, 1
    L_05D0_0898: db 0x03, 0xFE ; add di, si
    L_05D0_089A: mov ax, word [di + 0x3d4]
    L_05D0_089E: mov bx, word [di + 0x3d6]
    L_05D0_08A2: mov dx, word [di + 0x3d8]
    L_05D0_08A6: push dx
    L_05D0_08A7: push bx
    L_05D0_08A8: push ax
    L_05D0_08A9: mov al, byte [0x4695]
    L_05D0_08AC: xor ah, ah
    L_05D0_08AE: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_08B0: shl di, 1
    L_05D0_08B2: db 0x8B, 0xF7 ; mov si, di
    L_05D0_08B4: shl di, 1
    L_05D0_08B6: db 0x03, 0xFE ; add di, si
    L_05D0_08B8: mov ax, word [di + 0x452e]
    L_05D0_08BC: mov bx, word [di + 0x4530]
    L_05D0_08C0: mov dx, word [di + 0x4532]
    L_05D0_08C4: pop cx
    L_05D0_08C5: pop si
    L_05D0_08C6: pop di
    L_05D0_08C7: call word 0x1462:0x0992
    L_05D0_08CC: push dx
    L_05D0_08CD: push bx
    L_05D0_08CE: push ax
    L_05D0_08CF: mov al, byte [0x4695]
    L_05D0_08D2: xor ah, ah
    L_05D0_08D4: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_08D6: shl di, 1
    L_05D0_08D8: db 0x8B, 0xF7 ; mov si, di
    L_05D0_08DA: shl di, 1
    L_05D0_08DC: db 0x03, 0xFE ; add di, si
    L_05D0_08DE: pop ax
    L_05D0_08DF: pop bx
    L_05D0_08E0: pop dx
    L_05D0_08E1: mov word [di + 0x452e], ax
    L_05D0_08E5: mov word [di + 0x4530], bx
    L_05D0_08E9: mov word [di + 0x4532], dx
    L_05D0_08ED: mov al, byte [0x4695]
    L_05D0_08F0: xor ah, ah
    L_05D0_08F2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_08F4: shl di, 1
    L_05D0_08F6: db 0x8B, 0xF7 ; mov si, di
    L_05D0_08F8: shl di, 1
    L_05D0_08FA: db 0x03, 0xFE ; add di, si
    L_05D0_08FC: mov ax, word [di + 0x3d4]
    L_05D0_0900: mov bx, word [di + 0x3d6]
    L_05D0_0904: mov dx, word [di + 0x3d8]
    L_05D0_0908: mov cx, word [0x3aa]
    L_05D0_090C: mov si, word [0x3ac]
    L_05D0_0910: mov di, word [0x3ae]
    L_05D0_0914: call word 0x1462:0x09A4
    L_05D0_0919: mov word [0x4492], ax
    L_05D0_091C: mov word [0x4494], bx
    L_05D0_0920: mov word [0x4496], dx
    L_05D0_0924: mov al, byte [0x4695]
    L_05D0_0927: xor ah, ah
    L_05D0_0929: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_092B: shl di, 1
    L_05D0_092D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_092F: shl di, 1
    L_05D0_0931: db 0x03, 0xFE ; add di, si
    L_05D0_0933: mov ax, word [di + 0x44f2]
    L_05D0_0937: mov bx, word [di + 0x44f4]
    L_05D0_093B: mov dx, word [di + 0x44f6]
    L_05D0_093F: mov cx, word [0x4492]
    L_05D0_0943: mov si, word [0x4494]
    L_05D0_0947: mov di, word [0x4496]
    L_05D0_094B: call word 0x1462:0x0998
    L_05D0_0950: push dx
    L_05D0_0951: push bx
    L_05D0_0952: push ax
    L_05D0_0953: mov al, byte [0x4695]
    L_05D0_0956: xor ah, ah
    L_05D0_0958: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_095A: shl di, 1
    L_05D0_095C: db 0x8B, 0xF7 ; mov si, di
    L_05D0_095E: shl di, 1
    L_05D0_0960: db 0x03, 0xFE ; add di, si
    L_05D0_0962: pop ax
    L_05D0_0963: pop bx
    L_05D0_0964: pop dx
    L_05D0_0965: mov word [di + 0x44f2], ax
    L_05D0_0969: mov word [di + 0x44f4], bx
    L_05D0_096D: mov word [di + 0x44f6], dx
    L_05D0_0971: mov al, 3
    L_05D0_0973: push ax
    L_05D0_0974: call word 0x0DB6:0x19C0
    L_05D0_0979: mov byte [0x468d], al
    L_05D0_097C: mov al, byte [0x468d]
    L_05D0_097F: xor ah, ah
    L_05D0_0981: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_0983: mov al, byte [0x468e]
    L_05D0_0986: xor ah, ah
    L_05D0_0988: db 0x03, 0xC2 ; add ax, dx
    L_05D0_098A: mov byte [0x468e], al
    L_05D0_098D: cmp byte [0x46a1], 0
    L_05D0_0992: je short 0x9c0
    L_05D0_0994: mov al, byte [0x468d]
    L_05D0_0997: xor ah, ah
    L_05D0_0999: mov cx, 0x14
    L_05D0_099C: imul cx
    L_05D0_099E: mov byte [bp - 1], al
    L_05D0_09A1: mov al, 1
    L_05D0_09A3: cmp al, byte [bp - 1]
    L_05D0_09A6: ja short 0x9be
    L_05D0_09A8: mov byte [0x468c], al
    L_05D0_09AB: jmp short 0x9b1
    L_05D0_09AD: inc byte [0x468c]
    L_05D0_09B1: call word 0x0DB6:0x54D3
    L_05D0_09B6: mov al, byte [0x468c]
    L_05D0_09B9: cmp al, byte [bp - 1]
    L_05D0_09BC: jne short 0x9ad
    L_05D0_09BE: jmp short 0x9da
    L_05D0_09C0: mov byte [0x468c], 3
    L_05D0_09C5: jmp short 0x9cb
    L_05D0_09C7: inc byte [0x468c]
    L_05D0_09CB: mov al, byte [0x468c]
    L_05D0_09CE: push ax
    L_05D0_09CF: push bp
    L_05D0_09D0: call 0x100
    L_05D0_09D3: cmp byte [0x468c], 3
    L_05D0_09D8: jne short 0x9c7
    L_05D0_09DA: mov al, byte [0x468e]
    L_05D0_09DD: xor ah, ah
    L_05D0_09DF: db 0x99 ; cdq
    L_05D0_09E0: mov cx, 4
    L_05D0_09E3: idiv cx
    L_05D0_09E5: mov cx, 0x22
    L_05D0_09E8: imul cx
    L_05D0_09EA: db 0x99 ; cdq
    L_05D0_09EB: add ax, word [0x4552]
    L_05D0_09EF: adc dx, word [0x4554]
    L_05D0_09F3: mov word [0x4552], ax
    L_05D0_09F6: mov word [0x4554], dx
    L_05D0_09FA: mov al, byte [0x4695]
    L_05D0_09FD: xor ah, ah
    L_05D0_09FF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0A01: shl di, 1
    L_05D0_0A03: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0A05: shl di, 1
    L_05D0_0A07: db 0x03, 0xFE ; add di, si
    L_05D0_0A09: mov ax, word [di + 0x44d4]
    L_05D0_0A0D: mov bx, word [di + 0x44d6]
    L_05D0_0A11: mov dx, word [di + 0x44d8]
    L_05D0_0A15: mov cx, 0x82
    L_05D0_0A18: xor si, si
    L_05D0_0A1A: xor di, di
    L_05D0_0A1C: call word 0x1462:0x09AA
    L_05D0_0A21: call word 0x1462:0x099E
    L_05D0_0A26: mov cx, 0x84
    L_05D0_0A29: xor si, si
    L_05D0_0A2B: mov di, 0x2000
    L_05D0_0A2E: call word 0x1462:0x09A4
    L_05D0_0A33: push dx
    L_05D0_0A34: push bx
    L_05D0_0A35: push ax
    L_05D0_0A36: call word 0x1462:0x0E65
    L_05D0_0A3B: pop cx
    L_05D0_0A3C: pop si
    L_05D0_0A3D: pop di
    L_05D0_0A3E: call word 0x1462:0x09A4
    L_05D0_0A43: push dx
    L_05D0_0A44: push bx
    L_05D0_0A45: push ax
    L_05D0_0A46: mov al, byte [0x4695]
    L_05D0_0A49: xor ah, ah
    L_05D0_0A4B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0A4D: shl di, 1
    L_05D0_0A4F: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0A51: shl di, 1
    L_05D0_0A53: db 0x03, 0xFE ; add di, si
    L_05D0_0A55: mov ax, word [di + 0x44d4]
    L_05D0_0A59: mov bx, word [di + 0x44d6]
    L_05D0_0A5D: mov dx, word [di + 0x44d8]
    L_05D0_0A61: mov cx, 0x82
    L_05D0_0A64: xor si, si
    L_05D0_0A66: xor di, di
    L_05D0_0A68: call word 0x1462:0x09AA
    L_05D0_0A6D: call word 0x1462:0x099E
    L_05D0_0A72: pop cx
    L_05D0_0A73: pop si
    L_05D0_0A74: pop di
    L_05D0_0A75: call word 0x1462:0x0992
    L_05D0_0A7A: mov word [0x448c], ax
    L_05D0_0A7D: mov word [0x448e], bx
    L_05D0_0A81: mov word [0x4490], dx
    L_05D0_0A85: cmp byte [0x469f], 0
    L_05D0_0A8A: jne short 0xa93
    L_05D0_0A8C: cmp byte [0x46a0], 0
    L_05D0_0A91: je short 0xaea
    L_05D0_0A93: mov ax, word [0x448c]
    L_05D0_0A96: mov bx, word [0x448e]
    L_05D0_0A9A: mov dx, word [0x4490]
    L_05D0_0A9E: mov cx, 0x84
    L_05D0_0AA1: xor si, si
    L_05D0_0AA3: mov di, 0x2000
    L_05D0_0AA6: call word 0x1462:0x09A4
    L_05D0_0AAB: push dx
    L_05D0_0AAC: push bx
    L_05D0_0AAD: push ax
    L_05D0_0AAE: mov al, byte [0x4695]
    L_05D0_0AB1: xor ah, ah
    L_05D0_0AB3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0AB5: shl di, 1
    L_05D0_0AB7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0AB9: shl di, 1
    L_05D0_0ABB: db 0x03, 0xFE ; add di, si
    L_05D0_0ABD: mov ax, word [di + 0x44f2]
    L_05D0_0AC1: mov bx, word [di + 0x44f4]
    L_05D0_0AC5: mov dx, word [di + 0x44f6]
    L_05D0_0AC9: mov cx, 0x8a
    L_05D0_0ACC: xor si, si
    L_05D0_0ACE: mov di, 0x7a00
    L_05D0_0AD1: call word 0x1462:0x09AA
    L_05D0_0AD6: push dx
    L_05D0_0AD7: push bx
    L_05D0_0AD8: push ax
    L_05D0_0AD9: mov ax, 0x81
    L_05D0_0ADC: xor bx, bx
    L_05D0_0ADE: mov dx, 0x8000
    L_05D0_0AE1: push dx
    L_05D0_0AE2: push bx
    L_05D0_0AE3: push ax
    L_05D0_0AE4: push cs
    L_05D0_0AE5: call 0
    L_05D0_0AE8: jmp short 0xb37
    L_05D0_0AEA: mov al, byte [0x4695]
    L_05D0_0AED: xor ah, ah
    L_05D0_0AEF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0AF1: shl di, 1
    L_05D0_0AF3: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0AF5: shl di, 1
    L_05D0_0AF7: db 0x03, 0xFE ; add di, si
    L_05D0_0AF9: mov ax, word [di + 0x44f2]
    L_05D0_0AFD: mov bx, word [di + 0x44f4]
    L_05D0_0B01: mov dx, word [di + 0x44f6]
    L_05D0_0B05: mov cx, word [0x448c]
    L_05D0_0B09: mov si, word [0x448e]
    L_05D0_0B0D: mov di, word [0x4490]
    L_05D0_0B11: call word 0x1462:0x0998
    L_05D0_0B16: push dx
    L_05D0_0B17: push bx
    L_05D0_0B18: push ax
    L_05D0_0B19: mov al, byte [0x4695]
    L_05D0_0B1C: xor ah, ah
    L_05D0_0B1E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0B20: shl di, 1
    L_05D0_0B22: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0B24: shl di, 1
    L_05D0_0B26: db 0x03, 0xFE ; add di, si
    L_05D0_0B28: pop ax
    L_05D0_0B29: pop bx
    L_05D0_0B2A: pop dx
    L_05D0_0B2B: mov word [di + 0x44f2], ax
    L_05D0_0B2F: mov word [di + 0x44f4], bx
    L_05D0_0B33: mov word [di + 0x44f6], dx
    L_05D0_0B37: mov di, 0x200
    L_05D0_0B3A: push cs
    L_05D0_0B3B: push di
    L_05D0_0B3C: lea di, [bp - 0x200]
    L_05D0_0B40: push ss
    L_05D0_0B41: push di
    L_05D0_0B42: mov di, 0x2ab
    L_05D0_0B45: push cs
    L_05D0_0B46: push di
    L_05D0_0B47: call word 0x1462:0x0329
    L_05D0_0B4C: lea di, [bp - 0x100]
    L_05D0_0B50: push ss
    L_05D0_0B51: push di
    L_05D0_0B52: push word [0x4490]
    L_05D0_0B56: push word [0x448e]
    L_05D0_0B5A: push word [0x448c]
    L_05D0_0B5E: mov al, 1
    L_05D0_0B60: push ax
    L_05D0_0B61: call word 0x0DB6:0x0B1E
    L_05D0_0B66: call word 0x1462:0x03B6
    L_05D0_0B6B: call word 0x0DB6:0x0909
    L_05D0_0B70: mov byte [0x1d0f], al
    L_05D0_0B73: cmp byte [0x46a1], 0
    L_05D0_0B78: je short 0xb82
    L_05D0_0B7A: mov al, 1
    L_05D0_0B7C: push ax
    L_05D0_0B7D: call word 0x1400:0x0273
    L_05D0_0B82: mov al, byte [0x4695]
    L_05D0_0B85: xor ah, ah
    L_05D0_0B87: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_0B89: shl di, 1
    L_05D0_0B8B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_0B8D: shl di, 1
    L_05D0_0B8F: db 0x03, 0xFE ; add di, si
    L_05D0_0B91: mov ax, word [di + 0x44f2]
    L_05D0_0B95: mov bx, word [di + 0x44f4]
    L_05D0_0B99: mov dx, word [di + 0x44f6]
    L_05D0_0B9D: xor cx, cx
    L_05D0_0B9F: xor si, si
    L_05D0_0BA1: xor di, di
    L_05D0_0BA3: call word 0x1462:0x09B4
    L_05D0_0BA8: jae short 0xbc1
    L_05D0_0BAA: mov di, 0x200
    L_05D0_0BAD: push cs
    L_05D0_0BAE: push di
    L_05D0_0BAF: mov di, 0x2bd
    L_05D0_0BB2: push cs
    L_05D0_0BB3: push di
    L_05D0_0BB4: call word 0x0DB6:0x0909
    L_05D0_0BB9: mov byte [0x1d0f], al
    L_05D0_0BBC: call word 0x0DB6:0x4796
    L_05D0_0BC1: mov byte [0x469f], 0
    L_05D0_0BC6: mov byte [0x469c], 0
    L_05D0_0BCB: mov sp, bp
    L_05D0_0BCD: pop bp
    L_05D0_0BCE: ret 2
    D_05D0_0BD1: db 0x09, 0x91, 0xA5, 0xAA, 0xE0, 0xA5, 0xE2, 0xA0, 0xE0, 0xEC, 0x1B, 0x8F, 0xAE, 0xA7, 0xA4, 0xE0 ; ................
    D_05D0_0BE1: db 0xA0, 0xA2, 0xAB, 0xEF, 0xEE, 0x20, 0xE1, 0x20, 0xA4, 0xAD, 0xA5, 0xAC, 0x20, 0xE0, 0xAE, 0xA6 ; ..... . .... ...
    D_05D0_0BF1: db 0xA4, 0xA5, 0xAD, 0xA8, 0xEF, 0x21, 0x06, 0x84, 0xE0, 0xE3, 0xA7, 0xEC, 0xEF, 0x17, 0x8F, 0xAE ; .....!..........
    D_05D0_0C01: db 0xA7, 0xA4, 0xE0, 0xA0, 0xA2, 0xAB, 0xEF, 0xA5, 0xAC, 0x20, 0xE1, 0x20, 0xEE, 0xA1, 0xA8, 0xAB ; ......... . ....
    D_05D0_0C11: db 0xA5, 0xAC, 0x20, 0x2D, 0x20, 0x0E, 0x20, 0xAB, 0xA5, 0xE2, 0x20, 0xA2, 0x20, 0x81, 0xA8, 0xA7 ; .. - . ... . ...
    D_05D0_0C21: db 0xAD, 0xA5, 0xE1, 0xA5, 0x05, 0x8C, 0xA0, 0xE4, 0xA8, 0xEF, 0x28, 0x92, 0xEB, 0x20, 0xAF, 0xAE ; ..........(.. ..
    D_05D0_0C31: db 0xAC, 0xAD, 0xA8, 0xE8, 0xEC, 0x20, 0xAA, 0xA0, 0xAA, 0x20, 0xE2, 0xEB, 0x20, 0xAD, 0xA5, 0x20 ; ..... ... .. .. 
    D_05D0_0C41: db 0xAF, 0xAE, 0xA6, 0xA0, 0xAB, 0xA5, 0xAB, 0x20, 0xE1, 0xA2, 0xAE, 0xA5, 0xA9, 0x20, 0xA6, 0xA5 ; ....... ..... ..
    D_05D0_0C51: db 0xAD, 0xEB, 0x3F, 0x28, 0x92, 0xA5, 0xAF, 0xA5, 0xE0, 0xEC, 0x20, 0xA5, 0xA6, 0xA5, 0xAC, 0xA5 ; ..?(...... .....
    D_05D0_0C61: db 0xE1, 0xEF, 0xE7, 0xAD, 0xAE, 0x20, 0xE2, 0xEB, 0x20, 0xA1, 0xE3, 0xA4, 0xA5, 0xE8, 0xEC, 0x20 ; ..... .. ...... 
    D_05D0_0C71: db 0xAF, 0xAB, 0xA0, 0xE2, 0xA8, 0xE2, 0xEC, 0x20, 0xAD, 0xA0, 0xAC, 0x20, 0x0C, 0x25, 0x20, 0xAE ; ....... ... .% .
    D_05D0_0C81: db 0xE2, 0x20, 0xA4, 0xAE, 0xE5, 0xAE, 0xA4, 0xA0, 0x21, 0x02, 0x9F, 0x20, 0x13, 0x2E, 0x20, 0x9F ; . ......!.. .. .
    D_05D0_0C91: db 0x20, 0xAC, 0xAE, 0xA3, 0xE3, 0x20, 0xAF, 0xAE, 0xAC, 0xAE, 0xE7, 0xEC, 0x20, 0x82, 0xA0, 0xAC ;  .... ...... ...
    D_05D0_0CA1: db 0x25, 0xA1, 0xA5, 0xE1, 0xAF, 0xAB, 0xA0, 0xE2, 0xAD, 0xEB, 0x2C, 0x20, 0xE3, 0x20, 0xAC, 0xA5 ; %........., . ..
    D_05D0_0CB1: db 0xAD, 0xEF, 0x20, 0xE1, 0xA2, 0xAE, 0xA8, 0x20, 0xE1, 0xE7, 0xA5, 0xE2, 0xEB, 0x20, 0xE1, 0x20 ; .. .... ..... . 
    D_05D0_0CC1: db 0x8C, 0xA0, 0xE4, 0xA8, 0xA5, 0xA9, 0x19, 0xA1, 0xE3, 0xA4, 0xE3, 0xE2, 0x20, 0xE1, 0xE2, 0xAE ; ............ ...
    D_05D0_0CD1: db 0xA8, 0xE2, 0xEC, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0xA2, 0x20, 0x8C, 0xA5, 0xE1, 0xEF, 0xE6, 0x20 ; ... ... . ..... 
    D_05D0_0CE1: db 0x0B, 0x8C, 0xAE, 0xA8, 0x20, 0xE3, 0xE1, 0xAB, 0xE3, 0xA3, 0xA8, 0x20, 0x09, 0x20, 0x5B, 0x31 ; .... ...... . [1
    D_05D0_0CF1: db 0x20, 0x2D, 0x20, 0x84, 0xA0, 0x5D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00 ;  - ..]..........
    D_05D0_0D01: db 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_05D0_0D11: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0C, 0x90, 0xA0, 0xA4, 0xA8, 0xAE, 0x20, 0x90, 0xAE, 0xE1 ; ............ ...
    D_05D0_0D21: db 0xE1, 0xA8, 0xEF, 0x2A, 0x90, 0xA0, 0xA7, 0xAE, 0xA1, 0xAB, 0xA0, 0xE7, 0xA5, 0xAD, 0xA0, 0x20 ; ...*........... 
    D_05D0_0D31: db 0xAA, 0xE0, 0xE3, 0xAF, 0xAD, 0xA0, 0xEF, 0x20, 0xAC, 0xA0, 0xE4, 0xA8, 0xAE, 0xA7, 0xAD, 0xA0 ; ....... ........
    D_05D0_0D41: db 0xEF, 0x20, 0xA3, 0xE0, 0xE3, 0xAF, 0xAF, 0xA8, 0xE0, 0xAE, 0xA2, 0xAA, 0xA0, 0x21, 0x07, 0x8F ; . ...........!..
    D_05D0_0D51: db 0xAE, 0xAB, 0xA8, 0xE6, 0xA8, 0xEF, 0x1D, 0x92, 0xA5, 0xAF, 0xA5, 0xE0, 0xEC, 0x20, 0x82, 0xEB ; ............. ..
    D_05D0_0D61: db 0x20, 0xE1, 0xA2, 0xAE, 0xA1, 0xAE, 0xA4, 0xAD, 0xEB, 0x20, 0xAE, 0xE2, 0x20, 0xA2, 0xEB, 0xAF ;  ........ .. ...
    D_05D0_0D71: db 0xAB, 0xA0, 0xE2, 0x21, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ...!............
    D_05D0_0D81: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_05D0_0D91: db 0x00, 0x00, 0x00, 0x00, 0x06, 0x91, 0xAE, 0xE1, 0xA5, 0xA4, 0xA8, 0x31, 0x93, 0x20, 0x82, 0xA0 ; ...........1. ..
    D_05D0_0DA1: db 0xE1, 0x20, 0xAD, 0xA5, 0xA2, 0xA5, 0xE1, 0xE2, 0xA0, 0x3F, 0x20, 0x8F, 0xAE, 0xA7, 0xA4, 0xE0 ; . .......? .....
    D_05D0_0DB1: db 0xA0, 0xA2, 0xAB, 0xEF, 0xA5, 0xAC, 0x21, 0x20, 0x8F, 0xE0, 0xA8, 0xA3, 0xAB, 0xA0, 0xE8, 0xA0 ; ......! ........
    D_05D0_0DC1: db 0xA9, 0x20, 0xAD, 0xA0, 0x20, 0xE1, 0xA2, 0xA0, 0xA4, 0xEC, 0xA1, 0xE3, 0x21, 0x16, 0x8F, 0xE0 ; . .. .......!...
    D_05D0_0DD1: db 0xA8, 0xAC, 0xA8, 0xE2, 0xA5, 0x20, 0xE1, 0xAE, 0xA1, 0xAE, 0xAB, 0xA5, 0xA7, 0xAD, 0xAE, 0xA2 ; ..... ..........
    D_05D0_0DE1: db 0xA0, 0xAD, 0xA8, 0xEF, 0x14, 0x82, 0xA0, 0xE8, 0x20, 0xA4, 0xAE, 0xAC, 0x20, 0xE1, 0xA3, 0xAE ; ........ ... ...
    D_05D0_0DF1: db 0xE0, 0xA5, 0xAB, 0x20, 0xA4, 0xAE, 0xE2, 0xAB, 0xA0, 0x12, 0x91, 0xE2, 0xE0, 0xA0, 0xE5, 0xAE ; ... ............
    D_05D0_0E01: db 0xA2, 0xAE, 0xA5, 0x20, 0xA0, 0xA3, 0xA5, 0xAD, 0xE1, 0xE2, 0xA2, 0xAE, 0x0C, 0x8C, 0xEB, 0x20 ; ... ........... 
    D_05D0_0E11: db 0xA2, 0xEB, 0xAF, 0xAB, 0xA0, 0xE2, 0xA8, 0xAC, 0x20, 0x10, 0x25, 0x20, 0xE1, 0xE2, 0xAE, 0xA8 ; ........ .% ....
    D_05D0_0E21: db 0xAC, 0xAE, 0xE1, 0xE2, 0xA8, 0x20, 0xA4, 0xAE, 0xAC, 0xA0, 0x1B, 0x82, 0xA0, 0xE8, 0x61, 0x20 ; ..... ........a 
    D_05D0_0E31: db 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xA0, 0x20, 0xAF, 0xAE, 0xAF, 0xA0, 0xAB, 0xA0, 0x20, 0xA2, 0x20 ; ...... ...... . 
    D_05D0_0E41: db 0xA0, 0xA2, 0xA0, 0xE0, 0xA8, 0xEE, 0x13, 0x25, 0x20, 0xE1, 0xE2, 0xAE, 0xA8, 0xAC, 0xAE, 0xE1 ; .......% .......
    D_05D0_0E51: db 0xE2, 0xA8, 0x20, 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xEB, 0x21, 0x0C, 0x88, 0xAD, 0xEE, 0xE0, 0xAA ; .. ......!......
    D_05D0_0E61: db 0xAE, 0xAB, 0xAB, 0xA5, 0xA3, 0xA8, 0xEF, 0x26, 0x91, 0x20, 0xAF, 0xE0, 0xA8, 0xE1, 0xAA, 0xAE ; .......&. ......
    D_05D0_0E71: db 0xE0, 0xA1, 0xA8, 0xA5, 0xAC, 0x20, 0xE1, 0xAE, 0xAE, 0xA1, 0xE9, 0xA0, 0xA5, 0xAC, 0x2C, 0x20 ; ..... ........, 
    D_05D0_0E81: db 0xE7, 0xE2, 0xAE, 0x20, 0xE3, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xE3, 0xAC, 0xA5, 0xE0, 0x09, 0x87 ; ... . ... ......
    D_05D0_0E91: db 0xA0, 0xA2, 0xA5, 0xE9, 0xA0, 0xAD, 0xA8, 0xA5, 0x17, 0x82, 0xEB, 0x20, 0xAF, 0xAE, 0xAB, 0xE3 ; ........... ....
    D_05D0_0EA1: db 0xE7, 0xA8, 0xAB, 0xA8, 0x20, 0xAD, 0xA0, 0xE1, 0xAB, 0xA5, 0xA4, 0xE1, 0xE2, 0xA2, 0xAE, 0x20 ; .... .......... 
    D_05D0_0EB1: db 0x26, 0x82, 0xEB, 0x2C, 0x20, 0xAA, 0xA0, 0xAA, 0x20, 0xAD, 0xA0, 0xE1, 0xAB, 0xA5, 0xA4, 0xAD ; &.., ... .......
    D_05D0_0EC1: db 0xA8, 0xAA, 0x2C, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xEB, 0x20, 0xAA, 0xE0, 0xA5, 0xA4, 0xA8 ; .., ...... .....
    D_05D0_0ED1: db 0xE2, 0xAE, 0xE0, 0xA0, 0xAC, 0x20, 0x20, 0x26, 0x93, 0xE1, 0xE2, 0xA0, 0xAD, 0xAE, 0xA2, 0xA8 ; .....  &........
    D_05D0_0EE1: db 0xE2, 0xEC, 0x20, 0xAF, 0xAE, 0xA4, 0xAE, 0xE5, 0xAE, 0xA4, 0xAD, 0xEB, 0xA9, 0x20, 0xAD, 0xA0 ; .. .......... ..
    D_05D0_0EF1: db 0xAB, 0xAE, 0xA3, 0x20, 0xA2, 0x20, 0xE0, 0xA0, 0xA7, 0xAC, 0xA5, 0xE0, 0xA5, 0x20, 0x01, 0x25 ; ... . ....... .%
    D_05D0_0F01: db 0x10, 0x8F, 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0xA0, 0x20, 0x31, 0x32, 0x30, 0x2B, 0x33 ; .......... 120+3
    D_05D0_0F11: db 0x30, 0x1E, 0x8E, 0xA1, 0xA0, 0xAD, 0xAA, 0xE0, 0xAE, 0xE2, 0xA8, 0xAB, 0xE1, 0xEF, 0x20, 0xA1 ; 0............. .
    D_05D0_0F21: db 0xA0, 0xAD, 0xAA, 0x20, 0x49, 0x76, 0x61, 0x6E, 0x6F, 0x76, 0x20, 0x26, 0x20, 0x43, 0x6F, 0x2E ; ... Ivanov & Co.
    D_05D0_0F31: db 0x11, 0x81, 0xA0, 0xAD, 0xAA, 0x20, 0x49, 0x76, 0x61, 0x6E, 0x6F, 0x76, 0x20, 0x26, 0x20, 0x43 ; ..... Ivanov & C
    D_05D0_0F41: db 0x6F, 0x2E, 0x17, 0x8C, 0xEB, 0x20, 0xE1, 0xAC, 0xAE, 0xA6, 0xA5, 0xAC, 0x20, 0xA2, 0xA5, 0xE0 ; o.... ...... ...
    D_05D0_0F51: db 0xAD, 0xE3, 0xE2, 0xEC, 0x20, 0xAB, 0xA8, 0xE8, 0xEC, 0x20, 0x04, 0x8E, 0x8C, 0x8E, 0x8D, 0x32 ; .... .... .....2
    D_05D0_0F61: db 0x8C, 0xEB, 0x20, 0xE2, 0xE3, 0xE2, 0x20, 0xE0, 0xA5, 0xA2, 0xA8, 0xA7, 0xA8, 0xEE, 0x20, 0xAF ; .. ... ....... .
    D_05D0_0F71: db 0xE0, 0xAE, 0xA2, 0xA5, 0xAB, 0xA8, 0x20, 0xE3, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xA8, 0x20, 0xA8 ; ...... . ... . .
    D_05D0_0F81: db 0xA7, 0xEA, 0xEF, 0xAB, 0xA8, 0x20, 0x82, 0xA0, 0xE8, 0xE3, 0x20, 0xAC, 0xA0, 0xE8, 0xA8, 0xAD ; ..... .... .....
    D_05D0_0F91: db 0xE3, 0x2E, 0x08, 0x83, 0xAE, 0xE0, 0xE1, 0xAE, 0xA2, 0xA5, 0xE2, 0x31, 0x8C, 0xEB, 0x20, 0xE0 ; ...........1.. .
    D_05D0_0FA1: db 0xA5, 0xE8, 0xA8, 0xAB, 0xA8, 0x20, 0xAF, 0xA5, 0xE0, 0xA5, 0xA4, 0xA0, 0xE2, 0xEC, 0x20, 0x82 ; ..... ........ .
    D_05D0_0FB1: db 0xA0, 0xE8, 0x20, 0xA4, 0xAE, 0xAC, 0x20, 0xA2, 0xA5, 0xE2, 0xA5, 0xE0, 0xA0, 0xAD, 0xA0, 0xAC ; .. ... .........
    D_05D0_0FC1: db 0x20, 0xAF, 0xA5, 0xE0, 0xA5, 0xE1, 0xE2, 0xE0, 0xAE, 0xA9, 0xAA, 0xA8, 0x2E, 0x0F, 0x93, 0xAA ;  ...............
    D_05D0_0FD1: db 0xA0, 0xA7, 0x20, 0x8F, 0x90, 0x85, 0x87, 0x88, 0x84, 0x85, 0x8D, 0x92, 0x80, 0x30, 0x88, 0xA7 ; .. ..........0..
    D_05D0_0FE1: db 0xEA, 0xEF, 0xE2, 0xEC, 0x20, 0xA8, 0xA7, 0x20, 0xAE, 0xA1, 0xE0, 0xA0, 0xE9, 0xA5, 0xAD, 0xA8 ; .... .. ........
    D_05D0_0FF1: db 0xEF, 0x20, 0x35, 0x30, 0x2D, 0xE2, 0xA8, 0x20, 0xA8, 0x20, 0x31, 0x30, 0x30, 0x2D, 0x83, 0xE0 ; . 50-.. . 100-..
    D_05D0_1001: db 0xAE, 0xA1, 0xAB, 0xA5, 0xA2, 0xEB, 0xA5, 0x20, 0xAA, 0xE3, 0xAF, 0xEE, 0xE0, 0xEB, 0x07, 0x83 ; ....... ........
    D_05D0_1011: db 0xAE, 0xE1, 0x81, 0xA0, 0xAD, 0xAA, 0x20, 0x93, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xA1, 0xEB, 0xAB ; ...... . ... ...
    D_05D0_1021: db 0xAE, 0x20, 0xE2, 0xA0, 0xAA, 0xA8, 0xE5, 0x20, 0xAA, 0xE3, 0xAF, 0xEE, 0xE0, 0x20, 0xAD, 0xA0 ; . ..... ..... ..
    D_05D0_1031: db 0x20, 0xE1, 0xE3, 0xAC, 0xAC, 0xE3, 0x20, 0x17, 0x8C, 0xEB, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xAC ;  ..... ... .....
    D_05D0_1041: db 0x20, 0xAE, 0xA1, 0xAC, 0xA5, 0xAD, 0xEF, 0xE2, 0xEC, 0x20, 0xAB, 0xA8, 0xE8, 0xEC, 0x20, 0x07 ;  ........ .... .
    D_05D0_1051: db 0x83, 0xA0, 0xA7, 0xA5, 0xE2, 0xA0, 0x20, 0x07, 0x90, 0xA5, 0xAA, 0xAB, 0xA0, 0xAC, 0xA0, 0x23 ; ...... ........#
    D_05D0_1061: db 0x95, 0xE0, 0xA0, 0xAD, 0xA8, 0xE2, 0xA5, 0x20, 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x20, 0xA2 ; ....... ...... .
    D_05D0_1071: db 0x20, 0x81, 0xA0, 0xAD, 0xAA, 0xA5, 0x20, 0x49, 0x76, 0x61, 0x6E, 0x6F, 0x76, 0x20, 0x26, 0x20 ;  ..... Ivanov & 
    D_05D0_1081: db 0x43, 0x6F, 0x2E, 0x11, 0x8F, 0xE0, 0xAE, 0xA3, 0xE0, 0xA0, 0xAC, 0xAC, 0xA0, 0x20, 0x22, 0x82 ; Co........... ".
    D_05D0_1091: db 0xE0, 0xA5, 0xAC, 0xEF, 0x22, 0x0D, 0x53, 0x75, 0x70, 0x65, 0x72, 0x20, 0x43, 0x68, 0x61, 0x6E ; ....".Super Chan
    D_05D0_10A1: db 0x6E, 0x65, 0x6C, 0x17, 0x82, 0x20, 0xE0, 0xA5, 0xA7, 0xE3, 0xAB, 0xEC, 0xE2, 0xA0, 0xE2, 0xA5 ; nel.. ..........
    D_05D0_10B1: db 0x20, 0xE7, 0xA5, 0xA3, 0xAE, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xEC, 0x06, 0x20, 0xE0, 0xA0, 0xA7 ;  .... ...... ...
    D_05D0_10C1: db 0xA0, 0x21, 0x08, 0x81, 0xAE, 0xAB, 0xEC, 0xAD, 0xA8, 0xE6, 0xA0, 0x1B, 0x8D, 0xAE, 0xE7, 0xE3 ; .!..............
    D_05D0_10D1: db 0xEF, 0x20, 0xAD, 0xA0, 0x20, 0xE3, 0xAB, 0xA8, 0xE6, 0xA5, 0x20, 0xA2, 0xEB, 0x20, 0xA7, 0xA0 ; . .. ..... .. ..
    D_05D0_10E1: db 0xA1, 0xAE, 0xAB, 0xA5, 0xAB, 0xA8, 0x20, 0x29, 0x81, 0xE3, 0xA4, 0xE3, 0xE7, 0xA8, 0x20, 0xAD ; ...... )...... .
    D_05D0_10F1: db 0xA0, 0xAC, 0xA5, 0xA4, 0xAD, 0xA8, 0x20, 0xA2, 0x20, 0xE0, 0xA5, 0xE1, 0xE2, 0xAE, 0xE0, 0xA0 ; ...... . .......
    D_05D0_1101: db 0xAD, 0xA5, 0x20, 0xA2, 0xEB, 0x20, 0xAE, 0xE2, 0xE0, 0xA0, 0xA2, 0xA8, 0xAB, 0xA8, 0xE1, 0xEC ; .. .. ..........
    D_05D0_1111: db 0x20, 0x06, 0x84, 0xAE, 0xAA, 0xE2, 0xAE, 0xE0, 0x31, 0x97, 0xA0, 0xE1, 0xE2, 0xEB, 0xA5, 0x20 ;  .......1...... 
    D_05D0_1121: db 0xAF, 0xAE, 0xE5, 0xAE, 0xA4, 0xEB, 0x20, 0xA2, 0x20, 0xE0, 0xA5, 0xE1, 0xE2, 0xAE, 0xE0, 0xA0 ; ...... . .......
    D_05D0_1131: db 0xAD, 0x20, 0xAE, 0xA1, 0xA5, 0xE0, 0xAD, 0xE3, 0xAB, 0xA8, 0xE1, 0xEC, 0x20, 0xA0, 0xAB, 0xAA ; . .......... ...
    D_05D0_1141: db 0xAE, 0xA3, 0xAE, 0xAB, 0xA8, 0xA7, 0xAC, 0xAE, 0xAC, 0x21, 0x0D, 0x8D, 0xA0, 0xE0, 0xAA, 0x84 ; .........!......
    D_05D0_1151: db 0xA8, 0xE1, 0xAF, 0xA0, 0xAD, 0xE1, 0xA5, 0xE0, 0x2C, 0x8D, 0xA8, 0xE7, 0xA5, 0xA3, 0xAE, 0x2C ; ........,......,
    D_05D0_1161: db 0x20, 0xAF, 0xAE, 0xAB, 0xA5, 0xA6, 0xA8, 0xE2, 0xA5, 0x20, 0xE3, 0x20, 0xAD, 0xA0, 0xE1, 0x20 ;  ........ . ... 
    D_05D0_1171: db 0xAC, 0xA5, 0xE1, 0xEF, 0xE6, 0xAE, 0xAA, 0x2C, 0x20, 0xAF, 0xAE, 0xAF, 0xE0, 0xA0, 0xA2, 0xA8 ; ......., .......
    D_05D0_1181: db 0xE2, 0xA5, 0xE1, 0xEC, 0x21, 0x06, 0x1C, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ....!...........
    D_05D0_1191: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_05D0_11A1: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x27, 0x8D, 0xAE, 0xE7, 0xE3, 0xEF, 0x20, 0xA2, 0x20, 0xA4, 0xAE ; .....'..... . ..
    D_05D0_11B1: db 0xAC, 0xA5, 0x20, 0xA1, 0xA5, 0xA7, 0x20, 0xAE, 0xE2, 0xAE, 0xAF, 0xAB, 0xA5, 0xAD, 0xA8, 0xEF ; .. ... .........
    D_05D0_11C1: db 0x20, 0xA2, 0xEB, 0x20, 0xA7, 0xA0, 0xA1, 0xAE, 0xAB, 0xA5, 0xAB, 0xA8, 0x20, 0x25, 0x8D, 0xA5 ;  .. ........ %..
    D_05D0_11D1: db 0x20, 0xE0, 0xA0, 0xA1, 0xAE, 0xE2, 0xA0, 0xA5, 0xE2, 0x20, 0xED, 0xAD, 0xA5, 0xE0, 0xA3, 0xA5 ;  ........ ......
    D_05D0_11E1: db 0xE2, 0xA8, 0xE7, 0xA5, 0xE1, 0xAA, 0xA0, 0xEF, 0x20, 0xE3, 0xE1, 0xE2, 0xA0, 0xAD, 0xAE, 0xA2 ; ........ .......
    D_05D0_11F1: db 0xAA, 0xA0, 0x21, 0x0E, 0x43, 0xE7, 0xA5, 0xE2, 0x20, 0xA7, 0xA0, 0x20, 0xE0, 0xA5, 0xAC, 0xAE ; ..!.C... .. ....
    D_05D0_1201: db 0xAD, 0xE2, 0x14, 0x84, 0xAE, 0xAC, 0x20, 0xA7, 0xA0, 0xE2, 0xAE, 0xAF, 0xA8, 0xAB, 0xAE, 0x2C ; ...... ........,
    D_05D0_1211: db 0x20, 0xE1, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0x24, 0x8E, 0xE2, 0xAA, 0xA0, 0xA7, 0xA0, 0xAB, 0xA0 ;  . ... $........
    D_05D0_1221: db 0x20, 0xE1, 0xA8, 0xA3, 0xAD, 0xA0, 0xAB, 0xA8, 0xA7, 0xA0, 0xE6, 0xA8, 0xEF, 0x2C, 0x20, 0xE3 ;  ............, .
    D_05D0_1231: db 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xE3, 0xAA, 0xE0, 0xA0, 0xAB, 0xA8, 0x20, 0x09, 0x20, 0xAC, 0xA0 ;  ... ...... . ..
    D_05D0_1241: db 0xA3, 0xA0, 0xA7, 0xA8, 0xAD, 0xA0, 0x08, 0x91, 0xE7, 0xA5, 0xE2, 0x20, 0xA8, 0xA7, 0x20, 0x05 ; ........... .. .
    D_05D0_1251: db 0x82, 0xA0, 0xE8, 0xA0, 0x20, 0x0C, 0x20, 0xA4, 0xAE, 0xAB, 0xA6, 0xAD, 0xA0, 0x20, 0xAD, 0xA0 ; .... . ...... ..
    D_05D0_1261: db 0xAC, 0x20, 0x2C, 0x87, 0xA0, 0x20, 0xE1, 0xE2, 0xAE, 0xEF, 0xAD, 0xAA, 0xE3, 0x20, 0xA2, 0x20 ; . ,.. ....... . 
    D_05D0_1271: db 0xAD, 0xA5, 0xAF, 0xAE, 0xAB, 0xAE, 0xA6, 0xA5, 0xAD, 0xAD, 0xAE, 0xAC, 0x20, 0xAC, 0xA5, 0xE1 ; ............ ...
    D_05D0_1281: db 0xE2, 0xA5, 0x20, 0xE1, 0x20, 0x82, 0xA0, 0xE1, 0x20, 0xE8, 0xE2, 0xE0, 0xA0, 0xE4, 0x20, 0x11 ; .. . ... ..... .
    D_05D0_1291: db 0x81, 0xA0, 0xAD, 0xAA, 0x20, 0x50, 0x65, 0x74, 0x72, 0x6F, 0x76, 0x20, 0x26, 0x20, 0x43, 0x6F ; .... Petrov & Co
    D_05D0_12A1: db 0x2E, 0x15, 0x82, 0xEB, 0x20, 0xA2, 0xEB, 0xA3, 0xE0, 0xA0, 0xAB, 0xA8, 0x20, 0xA2, 0x20, 0xAB ; .... ....... . .
    D_05D0_12B1: db 0xAE, 0xE2, 0xA5, 0xE0, 0xA5, 0xEE, 0x20, 0x36, 0x8D, 0xA5, 0x20, 0xE5, 0xAE, 0xE2, 0xA8, 0xE2 ; ...... 6.. .....
    D_05D0_12C1: db 0xA5, 0x20, 0xAB, 0xA8, 0x20, 0xE0, 0xA0, 0xE1, 0xE1, 0xAB, 0xA0, 0xA1, 0xA8, 0xE2, 0xEC, 0xE1 ; . .. ...........
    D_05D0_12D1: db 0xEF, 0x2C, 0x20, 0xE1, 0xE5, 0xAE, 0xA4, 0xA8, 0xE2, 0xEC, 0x20, 0xA2, 0x20, 0xE0, 0xA5, 0xE1 ; ., ....... . ...
    D_05D0_12E1: db 0xE2, 0xAE, 0xE0, 0xA0, 0xAD, 0x20, 0x5B, 0x31, 0x20, 0x2D, 0x20, 0xA4, 0xA0, 0x5D, 0x26, 0x8F ; ..... [1 - ..]&.
    D_05D0_12F1: db 0xAE, 0xAB, 0xA8, 0xE6, 0xA8, 0xEF, 0x3A, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0xAF, 0xE0, 0xAE, 0xA4 ; ......: ... ....
    D_05D0_1301: db 0xA0, 0xAB, 0xA8, 0x20, 0xA2, 0xAE, 0xE0, 0xAE, 0xA2, 0xA0, 0xAD, 0xAD, 0xE3, 0xEE, 0x20, 0xAD ; ... .......... .
    D_05D0_1311: db 0xA5, 0xE4, 0xE2, 0xEC, 0x21, 0x3C, 0x8C, 0xEB, 0x20, 0xA2, 0xEB, 0xAD, 0xE3, 0xA6, 0xA4, 0xA5 ; ....!<.. .......
    D_05D0_1321: db 0xAD, 0xEB, 0x20, 0xA5, 0xA5, 0x20, 0xA8, 0xA7, 0xEA, 0xEF, 0xE2, 0xEC, 0x2E, 0x20, 0x8D, 0xA5 ; .. .. ....... ..
    D_05D0_1331: db 0x20, 0xE5, 0xAE, 0xE2, 0xA8, 0xE2, 0xA5, 0x20, 0xAB, 0xA8, 0x20, 0xAE, 0xA1, 0xE0, 0xA0, 0xE2 ;  ...... .. .....
    D_05D0_1341: db 0xA8, 0xE2, 0xEC, 0xE1, 0xEF, 0x20, 0xA2, 0x20, 0xE1, 0xE3, 0xA4, 0x20, 0x5B, 0x31, 0x2D, 0x84 ; ..... . ... [1-.
    D_05D0_1351: db 0xA0, 0x5D, 0x2E, 0x8A, 0xE1, 0xE2, 0xA0, 0xE2, 0xA8, 0x2C, 0x20, 0xA7, 0xA0, 0x20, 0xE2, 0xAE ; .]......., .. ..
    D_05D0_1361: db 0xE0, 0xA3, 0xAE, 0xA2, 0xAB, 0xEE, 0x20, 0xA2, 0xAE, 0xE0, 0xAE, 0xA2, 0xA0, 0xAD, 0xAD, 0xAE ; ...... .........
    D_05D0_1371: db 0xA9, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xEC, 0xEE, 0x20, 0x2D, 0x20, 0xE8, 0xE2, 0xE0, 0xA0, 0xE4 ; . ...... - .....
    D_05D0_1381: db 0x20, 0x03, 0x91, 0xE3, 0xA4, 0x1F, 0x8C, 0xEB, 0x20, 0xAF, 0xE0, 0xA8, 0xAD, 0xEF, 0xAB, 0xA8 ;  ....... .......
    D_05D0_1391: db 0x20, 0xA4, 0xA5, 0xAB, 0xAE, 0x20, 0xAD, 0xA0, 0x20, 0xE0, 0xA0, 0xE1, 0xE1, 0xAC, 0xAE, 0xE2 ;  .... .. .......
    D_05D0_13A1: db 0xE0, 0xA5, 0xAD, 0xA8, 0xA5, 0x23, 0x8A, 0x20, 0xE1, 0xAE, 0xA6, 0xA0, 0xAB, 0xA5, 0xAD, 0xA8 ; .....#. ........
    D_05D0_13B1: db 0xEE, 0x2C, 0x20, 0xAD, 0xA8, 0xE7, 0xA5, 0xAC, 0x20, 0xAD, 0xA5, 0x20, 0xAC, 0xAE, 0xA6, 0xA5 ; ., ..... .. ....
    D_05D0_13C1: db 0xAC, 0x20, 0xAF, 0xAE, 0xAC, 0xAE, 0xE7, 0xEC, 0x21, 0x2D, 0x8F, 0xAE, 0xA7, 0xA4, 0xE0, 0xA0 ; . ......!-......
    D_05D0_13D1: db 0xA2, 0xAB, 0xEF, 0xA5, 0xAC, 0x2C, 0x20, 0xA4, 0xA5, 0xAB, 0xAE, 0x20, 0xA2, 0xEB, 0xA3, 0xE0 ; ....., .... ....
    D_05D0_13E1: db 0xA0, 0xAD, 0xAE, 0x2C, 0x20, 0x82, 0xA0, 0xAC, 0x20, 0xA2, 0xA5, 0xE0, 0xAD, 0xE3, 0xE2, 0x20 ; ..., ... ...... 
    D_05D0_13F1: db 0xA4, 0xA5, 0xAD, 0xEC, 0xA3, 0xA8, 0x21, 0x1C, 0x91, 0xE3, 0xA4, 0xA5, 0xA1, 0xAD, 0xEB, 0xA5 ; ......!.........
    D_05D0_1401: db 0x20, 0xA8, 0xA7, 0xA4, 0xA5, 0xE0, 0xA6, 0xAA, 0xA8, 0x20, 0xE1, 0xAE, 0xE1, 0xE2, 0xA0, 0xA2 ;  ........ ......
    D_05D0_1411: db 0xA8, 0xAB, 0xA8, 0x20, 0x0E, 0x8F, 0xAE, 0xA6, 0xA0, 0xE0, 0xAD, 0xA0, 0xEF, 0x20, 0xE7, 0xA0 ; ... ......... ..
    D_05D0_1421: db 0xE1, 0xE2, 0xEC, 0x17, 0x8D, 0xA0, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xA5, 0xE5, 0xE0, 0xA0, 0xAD ; ...... .........
    D_05D0_1431: db 0xA8, 0xAB, 0xA8, 0xE9, 0xA5, 0x20, 0xAF, 0xAE, 0xA6, 0xA0, 0xE0, 0x06, 0x91, 0xA2, 0xAE, 0xA4 ; ..... ..........
    D_05D0_1441: db 0xAA, 0xA0, 0x08, 0x91, 0xA3, 0xAE, 0xE0, 0xA5, 0xAB, 0xAE, 0x20, 0x0D, 0x20, 0xA1, 0xA0, 0xE0 ; .......... . ...
    D_05D0_1451: db 0xE0, 0xAB, 0x2E, 0x20, 0xAD, 0xA5, 0xE4, 0xE2, 0xA8, 0x0B, 0x8C, 0xA5, 0xE2, 0xA5, 0xAE, 0x91 ; ... ............
    D_05D0_1461: db 0xAB, 0xE3, 0xA6, 0xA1, 0xA0, 0x16, 0x8A, 0xE0, 0xE3, 0xAF, 0xAD, 0xAE, 0xA5, 0x20, 0xA7, 0xA5 ; ............. ..
    D_05D0_1471: db 0xAC, 0xAB, 0xA5, 0xE2, 0xE0, 0xEF, 0xE1, 0xA5, 0xAD, 0xA8, 0xA5, 0x21, 0x28, 0x20, 0xA0, 0xAA ; ...........!( ..
    D_05D0_1481: db 0xE0, 0x2E, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xA8, 0x20, 0xAD, 0xA5, 0xAF, 0xE0, 0xA8, 0xA3, 0xAE ; .. ..... .......
    D_05D0_1491: db 0xA4, 0xAD, 0xAE, 0x20, 0xA4, 0xAB, 0xEF, 0x20, 0xA8, 0xE1, 0xAF, 0xAE, 0xAB, 0xEC, 0xA7, 0xAE ; ... ... ........
    D_05D0_14A1: db 0xA2, 0xA0, 0xAD, 0xA8, 0xEF, 0x14, 0x8C, 0xA8, 0xAD, 0xA8, 0xE1, 0xE2, 0xA5, 0xE0, 0xE1, 0xE2 ; ................
    D_05D0_14B1: db 0xA2, 0xAE, 0x20, 0x8E, 0xA1, 0xAE, 0xE0, 0xAE, 0xAD, 0xEB, 0x3C, 0x8D, 0xA0, 0x20, 0x82, 0xA0 ; .. .......<.. ..
    D_05D0_14C1: db 0xE8, 0xE3, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xEE, 0x20, 0xE1, 0xAB, 0xE3, 0xE7, 0xA0, 0xA9, 0xAD ; .. ..... .......
    D_05D0_14D1: db 0xAE, 0x20, 0xE3, 0xAF, 0xA0, 0xAB, 0x20, 0xA1, 0xAE, 0xAC, 0xA1, 0xA0, 0xE0, 0xA4, 0xA8, 0xE0 ; . .... .........
    D_05D0_14E1: db 0xAE, 0xA2, 0xE9, 0xA8, 0xAA, 0x20, 0xE1, 0x20, 0xA0, 0xE2, 0xAE, 0xAC, 0xAD, 0xAE, 0xA9, 0x20 ; ..... . ....... 
    D_05D0_14F1: db 0xA1, 0xAE, 0xAC, 0xA1, 0xAE, 0xA9, 0x21, 0x09, 0x8F, 0xAE, 0xE7, 0xE2, 0xA0, 0xAB, 0xEC, 0xAE ; ......!.........
    D_05D0_1501: db 0xAD, 0x1C, 0x82, 0xA0, 0xAC, 0x20, 0xAF, 0xAE, 0xE1, 0xEB, 0xAB, 0xAE, 0xE7, 0xAA, 0xA0, 0x2C ; ..... .........,
    D_05D0_1511: db 0x20, 0xA7, 0xA0, 0x20, 0xA4, 0xAE, 0xE1, 0xE2, 0xA0, 0xA2, 0xAA, 0xE3, 0x20, 0x2D, 0x07, 0x84 ;  .. ........ -..
    D_05D0_1521: db 0xA5, 0xA4, 0xE3, 0xE8, 0xAA, 0xA0, 0x20, 0x82, 0xAD, 0xE3, 0xE7, 0xA5, 0xAA, 0x2C, 0x20, 0xE8 ; ...... ......, .
    D_05D0_1531: db 0xAB, 0xEE, 0x20, 0xE2, 0xA5, 0xA1, 0xA5, 0x20, 0xA4, 0xA0, 0xE0, 0xE1, 0xE2, 0xA2, 0xA5, 0xAD ; .. .... ........
    D_05D0_1541: db 0xAD, 0xE3, 0xEE, 0x20, 0xAD, 0xA0, 0x20, 0x0C, 0x20, 0xA0, 0xAA, 0xE0, 0x2E, 0x20, 0xA7, 0xA5 ; ... .. . .... ..
    D_05D0_1551: db 0xAC, 0xAB, 0xA8, 0x2E, 0x0A, 0x81, 0xA5, 0xE0, 0xA5, 0xA3, 0xA8, 0xE2, 0xA5, 0xE1, 0xEC, 0x27 ; ...............'
    D_05D0_1561: db 0x82, 0x20, 0xAF, 0xAE, 0xE1, 0xEB, 0xAB, 0xAA, 0xA5, 0x20, 0x81, 0x8E, 0x8C, 0x81, 0x80, 0x20 ; . ....... ..... 
    D_05D0_1571: db 0xE1, 0x20, 0xE7, 0xA0, 0xE1, 0xAE, 0xA2, 0xEB, 0xAC, 0x20, 0xAC, 0xA5, 0xE5, 0xA0, 0xAD, 0xA8 ; . ....... ......
    D_05D0_1581: db 0xA7, 0xAC, 0xAE, 0xAC, 0x21, 0x21, 0x21, 0x06, 0x91, 0xA0, 0xAF, 0xA5, 0xE0, 0xEB, 0x28, 0x82 ; ....!!!.......(.
    D_05D0_1591: db 0xA7, 0xE0, 0xEB, 0xA2, 0xAE, 0xAC, 0x20, 0xE0, 0xA0, 0xA7, 0xAD, 0xA5, 0xE1, 0xAB, 0xAE, 0x20 ; ...... ........ 
    D_05D0_15A1: db 0xA2, 0xA4, 0xE0, 0xA5, 0xA1, 0xA5, 0xA7, 0xA3, 0xA8, 0x20, 0xA4, 0xAE, 0xAC, 0x20, 0xA8, 0x20 ; ......... ... . 
    D_05D0_15B1: db 0xAC, 0xA0, 0xE8, 0xA8, 0xAD, 0xE3, 0x21, 0x24, 0x93, 0xE9, 0xA5, 0xE0, 0xA1, 0xEB, 0x20, 0xAE ; ......!$...... .
    D_05D0_15C1: db 0xE2, 0x20, 0xA2, 0xA7, 0xE0, 0xEB, 0xA2, 0xAE, 0xA2, 0x20, 0xAD, 0xA5, 0x20, 0xAF, 0xAE, 0x20 ; . ....... .. .. 
    D_05D0_15D1: db 0xAD, 0xA0, 0xE8, 0xA5, 0xA9, 0x20, 0xE7, 0xA0, 0xE1, 0xE2, 0xA8, 0x21, 0x29, 0x82, 0xA0, 0xE1 ; ..... .....!)...
    D_05D0_15E1: db 0x20, 0xE0, 0xA0, 0xAD, 0xA8, 0xAB, 0xAE, 0x20, 0xAE, 0xE1, 0xAA, 0xAE, 0xAB, 0xAA, 0xA0, 0xAC ;  ...... ........
    D_05D0_15F1: db 0xA8, 0x20, 0x2D, 0x20, 0xE1, 0xE0, 0xAE, 0xE7, 0xAD, 0xAE, 0x20, 0xA2, 0x20, 0xA1, 0xAE, 0xAB ; . - ...... . ...
    D_05D0_1601: db 0xEC, 0xAD, 0xA8, 0xE6, 0xE3, 0x21, 0x0B, 0x82, 0xA0, 0xAC, 0x20, 0xA7, 0xA2, 0xAE, 0xAD, 0xA8 ; .....!.... .....
    D_05D0_1611: db 0xAB, 0x20, 0x1E, 0x2E, 0x20, 0x8F, 0xE0, 0xAE, 0xE1, 0xA8, 0xAB, 0x20, 0xE1, 0xE0, 0xAE, 0xE7 ; . .. ...... ....
    D_05D0_1621: db 0xAD, 0xAE, 0x20, 0xAF, 0xAE, 0xA7, 0xA2, 0xAE, 0xAD, 0xA8, 0xE2, 0xEC, 0x20, 0xA5, 0xAC, 0xE3 ; .. ......... ...
    D_05D0_1631: db 0x21, 0x09, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x2E, 0x01, 0x2D, 0x07, 0x92, 0xA5 ; !...........-...
    D_05D0_1641: db 0xAB, 0xA5, 0xE4, 0xAE, 0xAD, 0x06, 0x20, 0x31, 0x20, 0x32, 0x20, 0x33, 0x06, 0x20, 0x34, 0x20 ; ...... 1 2 3. 4 
    D_05D0_1651: db 0x35, 0x20, 0x36, 0x06, 0x20, 0x37, 0x20, 0x38, 0x20, 0x39, 0x06, 0x20, 0x0F, 0x20, 0x30, 0x20 ; 5 6. 7 8 9. . 0 
    D_05D0_1661: db 0x23, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; #...............
    D_05D0_1671: db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; ................
    D_05D0_1681: db 0x00, 0x0E, 0x82, 0xEB, 0x20, 0xAD, 0xA5, 0xAF, 0xE0, 0xA0, 0xA2, 0xA8, 0xAB, 0xEC, 0xAD, 0xAE ; .... ...........
    D_05D0_1691: db 0x0E, 0x20, 0x20, 0x20, 0xAD, 0xA0, 0xA1, 0xE0, 0xA0, 0xAB, 0xA8, 0x20, 0x20, 0x20, 0x20, 0x0E ; .   .......    .
    D_05D0_16A1: db 0x20, 0x20, 0x20, 0x20, 0xAD, 0xAE, 0xAC, 0xA5, 0xE0, 0x20, 0x20, 0x20, 0x20, 0x20, 0x0F, 0x8D ;     .....     ..
    D_05D0_16B1: db 0xA8, 0xAA, 0xAE, 0xA3, 0xAE, 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0xA4, 0xAE, 0xAC, 0xA0, 0x15, 0x8F ; ..... ... ......
    D_05D0_16C1: db 0xE0, 0xA8, 0xA2, 0xA5, 0xE2, 0x21, 0x20, 0x8C, 0xAE, 0xA6, 0xAD, 0xAE, 0x20, 0xAA, 0xE3, 0xAF ; .....! ..... ...
    D_05D0_16D1: db 0xA8, 0xE2, 0xEC, 0x20, 0x0F, 0x20, 0xA0, 0xAA, 0xE0, 0x2E, 0x20, 0xA7, 0xA5, 0xAC, 0xAB, 0xA8 ; ... . .... .....
    D_05D0_16E1: db 0x20, 0xAF, 0xAE, 0x20, 0x0A, 0x9D, 0xE2, 0xAE, 0x20, 0xA3, 0xAE, 0xE0, 0xAE, 0xA4, 0x20, 0x26 ;  .. .... ..... &
    D_05D0_16F1: db 0x2E, 0x20, 0x92, 0xEB, 0x20, 0xAC, 0xAE, 0xA6, 0xA5, 0xE8, 0xEC, 0x20, 0xE1, 0xE0, 0xAE, 0xE7 ; . .. ...... ....
    D_05D0_1701: db 0xAD, 0xAE, 0x20, 0xA2, 0xEB, 0xAB, 0xA5, 0xE2, 0xA5, 0xE2, 0xEC, 0x3F, 0x20, 0x20, 0x5B, 0x31 ; .. ........?  [1
    D_05D0_1711: db 0x20, 0x2D, 0x20, 0x84, 0xA0, 0x5D, 0x17, 0x81, 0xA8, 0xAB, 0xA5, 0xE2, 0x20, 0xAD, 0xA0, 0x20 ;  - ..]...... .. 
    D_05D0_1721: db 0xE1, 0xA0, 0xAC, 0xAE, 0xAB, 0xA5, 0xE2, 0x20, 0xE1, 0xE2, 0xAE, 0xA8, 0xAB, 0x20, 0x09, 0x82 ; ....... ..... ..
    D_05D0_1731: db 0xAD, 0xA8, 0xAC, 0xA0, 0xAD, 0xA8, 0xA5, 0x21, 0x31, 0x91, 0xA0, 0xAC, 0xAE, 0xAB, 0xA5, 0xE2 ; .......!1.......
    D_05D0_1741: db 0x2C, 0x20, 0xE1, 0xAB, 0xA5, 0xA4, 0xAE, 0xA2, 0xA0, 0xA2, 0xE8, 0xA8, 0xA9, 0x20, 0xE0, 0xA5 ; , ........... ..
    D_05D0_1751: db 0xA9, 0xE1, 0xAE, 0xAC, 0x20, 0x31, 0x37, 0x35, 0x36, 0x37, 0x20, 0xAF, 0xAE, 0xE2, 0xA5, 0xE0 ; .... 17567 .....
    D_05D0_1761: db 0xAF, 0xA5, 0xAB, 0x20, 0xA0, 0xA2, 0xA0, 0xE0, 0xA8, 0xEE, 0x0D, 0x83, 0xAE, 0xAB, 0xAE, 0xE1 ; ... ............
    D_05D0_1771: db 0x20, 0x80, 0xAC, 0xA5, 0xE0, 0xA8, 0xAA, 0xA8, 0x16, 0x82, 0xE1, 0xA5, 0x20, 0xAF, 0xA0, 0xE1 ;  ........... ...
    D_05D0_1781: db 0xE1, 0xA0, 0xA6, 0xA8, 0xE0, 0xEB, 0x20, 0xAF, 0xAE, 0xA3, 0xA8, 0xA1, 0xAB, 0xA8, 0x21, 0x0D ; ...... .......!.
    D_05D0_1791: db 0x8D, 0xA5, 0x20, 0xA2, 0xAE, 0xAB, 0xAD, 0xE3, 0xA9, 0xE2, 0xA5, 0xE1, 0xEC, 0x17, 0x82, 0xEB ; .. .............
    D_05D0_17A1: db 0x20, 0xAB, 0xA5, 0xE2, 0xA5, 0xAB, 0xA8, 0x20, 0xA4, 0xE0, 0xE3, 0xA3, 0xA8, 0xAC, 0x20, 0xE0 ;  ...... ...... .
    D_05D0_17B1: db 0xA5, 0xA9, 0xE1, 0xAE, 0xAC, 0x37, 0x8F, 0xAE, 0xE1, 0xAB, 0xA5, 0x20, 0xAD, 0xA5, 0xE0, 0xA2 ; .....7..... ....
    D_05D0_17C1: db 0xAD, 0xAE, 0xA3, 0xAE, 0x20, 0xAF, 0xAE, 0xE2, 0xE0, 0xEF, 0xE1, 0xA5, 0xAD, 0xA8, 0xEF, 0x20 ; .... .......... 
    D_05D0_17D1: db 0x82, 0xA0, 0xAC, 0x20, 0xAD, 0xE3, 0xA6, 0xAD, 0xAE, 0x20, 0xAF, 0xAE, 0xAB, 0xA5, 0xA6, 0xA0 ; ... ..... ......
    D_05D0_17E1: db 0xE2, 0xEC, 0x20, 0xA2, 0x20, 0xA1, 0xAE, 0xAB, 0xEC, 0xAD, 0xA8, 0xE6, 0xA5, 0x0A, 0x91, 0xE2 ; .. . ...........
    D_05D0_17F1: db 0xEE, 0xA0, 0xE0, 0xA4, 0xA5, 0xE1, 0xE1, 0xA0, 0x36, 0x92, 0xAE, 0xA2, 0xA0, 0xE0, 0xA8, 0xE9 ; ........6.......
    D_05D0_1801: db 0xA8, 0x20, 0xAF, 0xA0, 0xE1, 0xE1, 0xA0, 0xA6, 0xA8, 0xE0, 0xEB, 0x21, 0x20, 0x8D, 0xA0, 0xE8 ; . .........! ...
    D_05D0_1811: db 0x20, 0xE1, 0xA0, 0xAC, 0xAE, 0xAB, 0xA5, 0xE2, 0x20, 0xA7, 0xA0, 0xE5, 0xA2, 0xA0, 0xE7, 0xA5 ;  ....... .......
    D_05D0_1821: db 0xAD, 0x20, 0xE2, 0xA5, 0xE0, 0xE0, 0xAE, 0xE0, 0xA8, 0xE1, 0xE2, 0xA0, 0xAC, 0xA8, 0x2E, 0x14 ; . ..............
    D_05D0_1831: db 0x88, 0x20, 0xAC, 0xEB, 0x20, 0xE2, 0xA5, 0xAF, 0xA5, 0xE0, 0xEC, 0x20, 0xAB, 0xA5, 0xE2, 0xA8 ; . .. ...... ....
    D_05D0_1841: db 0xAC, 0x20, 0xA2, 0x20, 0x2D, 0x93, 0xA2, 0xEB, 0x2C, 0x20, 0xE2, 0xEB, 0x20, 0xAE, 0xAF, 0xAE ; . . -..., .. ...
    D_05D0_1851: db 0xA7, 0xA4, 0xA0, 0xAB, 0x20, 0xAD, 0xA0, 0x20, 0xE1, 0xA4, 0xA5, 0xAB, 0xAA, 0xE3, 0x2C, 0x20 ; .... .. ......, 
    D_05D0_1861: db 0xA7, 0xA5, 0xAC, 0xAB, 0xEF, 0x20, 0xE3, 0xA6, 0xA5, 0x20, 0xAF, 0xE0, 0xAE, 0xA4, 0xA0, 0xAD ; ..... ... ......
    D_05D0_1871: db 0xA0, 0x21, 0x1F, 0x81, 0xA8, 0xAB, 0xA5, 0xE2, 0x20, 0xAD, 0xA0, 0x20, 0xE1, 0xA0, 0xAC, 0xAE ; .!...... .. ....
    D_05D0_1881: db 0xAB, 0xA5, 0xE2, 0x20, 0xAE, 0xA1, 0xE0, 0xA0, 0xE2, 0xAD, 0xAE, 0x20, 0xE1, 0xE2, 0xAE, 0xA8 ; ... ....... ....
    D_05D0_1891: db 0xAB, 0x20, 0x31, 0x93, 0x20, 0xA2, 0xA0, 0xE1, 0x20, 0xE2, 0xA5, 0xE0, 0xE0, 0xAE, 0xE0, 0xA8 ; . 1. ... .......
    D_05D0_18A1: db 0xE1, 0xE2, 0xEB, 0x20, 0xE3, 0xAA, 0xE0, 0xA0, 0xAB, 0xA8, 0x20, 0x82, 0xA0, 0xE8, 0x20, 0xE7 ; ... ...... ... .
    D_05D0_18B1: db 0xA5, 0xAC, 0xAE, 0xA4, 0xA0, 0xAD, 0xE7, 0xA8, 0xAA, 0x20, 0xE1, 0x20, 0xA4, 0xA5, 0xAD, 0xEC ; ......... . ....
    D_05D0_18C1: db 0xA3, 0xA0, 0xAC, 0xA8, 0x03, 0x80, 0xAA, 0xE2, 0x10, 0x82, 0xE1, 0xA5, 0xA3, 0xAE, 0x20, 0xAF ; .............. .
    D_05D0_18D1: db 0xAE, 0xE5, 0xA8, 0xE9, 0xA5, 0xAD, 0xAD, 0xAE, 0x20, 0x1D, 0x8F, 0xAE, 0xA7, 0xA4, 0xE0, 0xA0 ; ........ .......
    D_05D0_18E1: db 0xA2, 0xAB, 0xEF, 0xEE, 0x20, 0xE1, 0x20, 0xE3, 0xA4, 0xA0, 0xE7, 0xAD, 0xAE, 0xA9, 0x20, 0xE1 ; .... . ....... .
    D_05D0_18F1: db 0xA4, 0xA5, 0xAB, 0xAA, 0xAE, 0xA9, 0x21, 0x09, 0x91, 0xAF, 0xAE, 0xAA, 0xAE, 0xA9, 0xAD, 0xAE ; ......!.........
    D_05D0_1901: db 0x21, 0x1A, 0x82, 0xA0, 0xE8, 0xA0, 0x20, 0xA6, 0xA5, 0xAD, 0xA0, 0x20, 0xA2, 0x20, 0xAD, 0xA0 ; !..... .... . ..
    D_05D0_1911: db 0xA4, 0xA5, 0xA6, 0xAD, 0xAE, 0xAC, 0x20, 0xAC, 0xA5, 0xE1, 0xE2, 0xA5, 0x06, 0x82, 0xEB, 0xAA ; ...... .........
    D_05D0_1921: db 0xE3, 0xAF, 0x21, 0x23, 0x85, 0xE1, 0xAB, 0xA8, 0x20, 0xE5, 0xAE, 0xE7, 0xA5, 0xE8, 0xEC, 0x20 ; ..!#.... ...... 
    D_05D0_1931: db 0xE3, 0xA2, 0xA8, 0xA4, 0xA5, 0xE2, 0xEC, 0x20, 0xA5, 0xA5, 0x20, 0xA6, 0xA8, 0xA2, 0xAE, 0xA9 ; ....... .. .....
    D_05D0_1941: db 0x2C, 0x20, 0xA3, 0xAE, 0xAD, 0xA8, 0x20, 0x18, 0x8F, 0xAE, 0xE1, 0xAB, 0xA5, 0xA4, 0xAD, 0xA5 ; , .... .........
    D_05D0_1951: db 0xA5, 0x20, 0xAF, 0xE0, 0xA5, 0xA4, 0xE3, 0xAF, 0xE0, 0xA5, 0xA6, 0xA4, 0xA5, 0xAD, 0xA8, 0xA5 ; . ..............
    D_05D0_1961: db 0x3C, 0x85, 0xE1, 0xAB, 0xA8, 0x20, 0xE1, 0xAE, 0xA3, 0xAB, 0xA0, 0xE1, 0xA5, 0xAD, 0x2C, 0x20 ; <.... ........, 
    D_05D0_1971: db 0xAD, 0xA0, 0xA6, 0xAC, 0xA8, 0x20, 0xA5, 0xA4, 0xA8, 0xAD, 0xA8, 0xE6, 0xE3, 0x2C, 0x20, 0xA5 ; ..... ......., .
    D_05D0_1981: db 0xE1, 0xAB, 0xA8, 0x20, 0xAD, 0xA5, 0xE2, 0x20, 0x2D, 0x20, 0xE5, 0xAE, 0xE0, 0xAE, 0xE8, 0xA5 ; ... ... - ......
    D_05D0_1991: db 0xAD, 0xEC, 0xAA, 0xAE, 0x20, 0xAF, 0xAE, 0xA4, 0xE3, 0xAC, 0xA0, 0xA9, 0x21, 0x08, 0x8C, 0xAE ; .... .......!...
    D_05D0_19A1: db 0xAB, 0xAE, 0xA4, 0xA5, 0xE6, 0x21, 0x26, 0x92, 0xEB, 0x20, 0xE1, 0xA5, 0xA1, 0xEF, 0x20, 0xE1 ; .....!&.. .... .
    D_05D0_19B1: db 0xAF, 0xA0, 0xE1, 0x20, 0xAE, 0xE2, 0x20, 0xA1, 0xAE, 0xAB, 0xEC, 0xE8, 0xA8, 0xE5, 0x20, 0xAD ; ... .. ....... .
    D_05D0_19C1: db 0xA5, 0xAF, 0xE0, 0xA8, 0xEF, 0xE2, 0xAD, 0xAE, 0xE1, 0xE2, 0xA5, 0xA9, 0x21 ; ............!

Proc_05D0_19CE:
    L_05D0_19CE: push bp
    L_05D0_19CF: mov bp, sp
    L_05D0_19D1: mov ax, 0x700
    L_05D0_19D4: call word 0x1462:0x0244
    L_05D0_19D9: sub sp, 0x700
    L_05D0_19DD: mov al, byte [0x4695]
    L_05D0_19E0: xor ah, ah
    L_05D0_19E2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_19E4: shl di, 1
    L_05D0_19E6: mov ax, word [di + 0x467c]
    L_05D0_19EA: cmp ax, word [0x3a6]
    L_05D0_19EE: jne short 0x1a1e
    L_05D0_19F0: mov al, byte [0x4695]
    L_05D0_19F3: xor ah, ah
    L_05D0_19F5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_19F7: shl di, 1
    L_05D0_19F9: mov ax, word [di + 0x4672]
    L_05D0_19FD: cmp ax, word [0x3a4]
    L_05D0_1A01: jne short 0x1a1e
    L_05D0_1A03: mov byte [0x469f], 1
    L_05D0_1A08: mov di, 0xbd1
    L_05D0_1A0B: push cs
    L_05D0_1A0C: push di
    L_05D0_1A0D: mov di, 0xbdb
    L_05D0_1A10: push cs
    L_05D0_1A11: push di
    L_05D0_1A12: call word 0x0DB6:0x0909
    L_05D0_1A17: mov byte [0x1d0f], al
    L_05D0_1A1A: push bp
    L_05D0_1A1B: call 0x2e6
    L_05D0_1A1E: cmp byte [0x46a0], 0
    L_05D0_1A23: je short 0x1a92
    L_05D0_1A25: call word 0x1462:0x0E65
    L_05D0_1A2A: mov cx, 0x717a
    L_05D0_1A2D: mov si, 0xa3d
    L_05D0_1A30: mov di, 0x23d7
    L_05D0_1A33: call word 0x1462:0x09B4
    L_05D0_1A38: jae short 0x1a92
    L_05D0_1A3A: mov al, byte [0x3a3]
    L_05D0_1A3D: xor ah, ah
    L_05D0_1A3F: xor dx, dx
    L_05D0_1A41: push dx
    L_05D0_1A42: push ax
    L_05D0_1A43: mov ax, 3
    L_05D0_1A46: push ax
    L_05D0_1A47: mov di, 0x46a2
    L_05D0_1A4A: push ds
    L_05D0_1A4B: push di
    L_05D0_1A4C: mov ax, 0x50
    L_05D0_1A4F: push ax
    L_05D0_1A50: call word 0x1462:0x133C
    L_05D0_1A55: mov di, 0xbf7
    L_05D0_1A58: push cs
    L_05D0_1A59: push di
    L_05D0_1A5A: lea di, [bp - 0x200]
    L_05D0_1A5E: push ss
    L_05D0_1A5F: push di
    L_05D0_1A60: mov di, 0xbfe
    L_05D0_1A63: push cs
    L_05D0_1A64: push di
    L_05D0_1A65: call word 0x1462:0x0329
    L_05D0_1A6A: mov di, 0x46a2
    L_05D0_1A6D: push ds
    L_05D0_1A6E: push di
    L_05D0_1A6F: call word 0x1462:0x03B6
    L_05D0_1A74: mov di, 0xc16
    L_05D0_1A77: push cs
    L_05D0_1A78: push di
    L_05D0_1A79: call word 0x1462:0x03B6
    L_05D0_1A7E: call word 0x0DB6:0x0909
    L_05D0_1A83: mov byte [0x1d0f], al
    L_05D0_1A86: mov al, 1
    L_05D0_1A88: push ax
    L_05D0_1A89: call word 0x0DB6:0x1919
    L_05D0_1A8E: push bp
    L_05D0_1A8F: call 0x2e6
    L_05D0_1A92: mov al, byte [0x4695]
    L_05D0_1A95: xor ah, ah
    L_05D0_1A97: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1A99: mov al, byte [di + 0x487e]
    L_05D0_1A9D: xor ah, ah
    L_05D0_1A9F: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_1AA1: mov al, byte [0x4695]
    L_05D0_1AA4: xor ah, ah
    L_05D0_1AA6: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1AA8: mov al, byte [di + 0x487e]
    L_05D0_1AAC: xor ah, ah
    L_05D0_1AAE: imul dx
    L_05D0_1AB0: inc ax
    L_05D0_1AB1: db 0x99 ; cdq
    L_05D0_1AB2: call word 0x1462:0x09B8
    L_05D0_1AB7: push dx
    L_05D0_1AB8: push bx
    L_05D0_1AB9: push ax
    L_05D0_1ABA: mov ax, 0x7f7a
    L_05D0_1ABD: mov bx, 0xbc6a
    L_05D0_1AC0: mov dx, 0x1374
    L_05D0_1AC3: pop cx
    L_05D0_1AC4: pop si
    L_05D0_1AC5: pop di
    L_05D0_1AC6: call word 0x1462:0x09AA
    L_05D0_1ACB: push dx
    L_05D0_1ACC: push bx
    L_05D0_1ACD: push ax
    L_05D0_1ACE: call word 0x1462:0x0E65
    L_05D0_1AD3: pop cx
    L_05D0_1AD4: pop si
    L_05D0_1AD5: pop di
    L_05D0_1AD6: call word 0x1462:0x09B4
    L_05D0_1ADB: jae short 0x1afe
    L_05D0_1ADD: mov al, byte [0x4695]
    L_05D0_1AE0: xor ah, ah
    L_05D0_1AE2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1AE4: cmp byte [di + 0x487e], 0
    L_05D0_1AE9: ja short 0x1aef
    L_05D0_1AEB: mov al, 0
    L_05D0_1AED: jmp short 0x1af1
    L_05D0_1AEF: mov al, 1
    L_05D0_1AF1: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_1AF3: mov al, byte [0x4695]
    L_05D0_1AF6: xor ah, ah
    L_05D0_1AF8: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1AFA: mov byte [di + 0x507], dl
    L_05D0_1AFE: mov al, byte [0x4695]
    L_05D0_1B01: xor ah, ah
    L_05D0_1B03: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B05: shl di, 1
    L_05D0_1B07: cmp word [di + 0x3ce], 1
    L_05D0_1B0C: jbe short 0x1b1b
    L_05D0_1B0E: mov al, byte [0x4695]
    L_05D0_1B11: xor ah, ah
    L_05D0_1B13: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B15: shl di, 1
    L_05D0_1B17: dec word [di + 0x3ce]
    L_05D0_1B1B: mov al, byte [0x4695]
    L_05D0_1B1E: xor ah, ah
    L_05D0_1B20: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B22: shl di, 1
    L_05D0_1B24: cmp word [di + 0x3c4], 1
    L_05D0_1B29: jbe short 0x1b38
    L_05D0_1B2B: mov al, byte [0x4695]
    L_05D0_1B2E: xor ah, ah
    L_05D0_1B30: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B32: shl di, 1
    L_05D0_1B34: dec word [di + 0x3c4]
    L_05D0_1B38: mov al, byte [0x4695]
    L_05D0_1B3B: xor ah, ah
    L_05D0_1B3D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B3F: cmp byte [di + 0x4ef], 0
    L_05D0_1B44: jne short 0x1b49
    L_05D0_1B46: jmp near 0x1c27
    L_05D0_1B49: mov al, byte [0x4695]
    L_05D0_1B4C: xor ah, ah
    L_05D0_1B4E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B50: cmp byte [di + 0x4f5], 0
    L_05D0_1B55: je short 0x1b5a
    L_05D0_1B57: jmp near 0x1c27
    L_05D0_1B5A: mov al, byte [0x4695]
    L_05D0_1B5D: xor ah, ah
    L_05D0_1B5F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1B61: shl di, 1
    L_05D0_1B63: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1B65: shl di, 1
    L_05D0_1B67: db 0x03, 0xFE ; add di, si
    L_05D0_1B69: mov ax, word [di + 0x44d4]
    L_05D0_1B6D: mov bx, word [di + 0x44d6]
    L_05D0_1B71: mov dx, word [di + 0x44d8]
    L_05D0_1B75: mov cx, 0xe274
    L_05D0_1B78: mov si, 0x1758
    L_05D0_1B7B: mov di, 0x51b7
    L_05D0_1B7E: call word 0x1462:0x09A4
    L_05D0_1B83: push dx
    L_05D0_1B84: push bx
    L_05D0_1B85: push ax
    L_05D0_1B86: call word 0x1462:0x0E65
    L_05D0_1B8B: pop cx
    L_05D0_1B8C: pop si
    L_05D0_1B8D: pop di
    L_05D0_1B8E: call word 0x1462:0x09B4
    L_05D0_1B93: jb short 0x1b98
    L_05D0_1B95: jmp near 0x1c27
    L_05D0_1B98: mov di, 0xc25
    L_05D0_1B9B: push cs
    L_05D0_1B9C: push di
    L_05D0_1B9D: mov di, 0xc2b
    L_05D0_1BA0: push cs
    L_05D0_1BA1: push di
    L_05D0_1BA2: call word 0x0DB6:0x0909
    L_05D0_1BA7: mov byte [0x1d0f], al
    L_05D0_1BAA: mov al, byte [0x4695]
    L_05D0_1BAD: xor ah, ah
    L_05D0_1BAF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1BB1: mov byte [di + 0x4f5], 1
    L_05D0_1BB6: mov al, 8
    L_05D0_1BB8: push ax
    L_05D0_1BB9: call word 0x0DB6:0x19C0
    L_05D0_1BBE: xor ah, ah
    L_05D0_1BC0: db 0x05, 0x02, 0x00 ; add ax, 2
    L_05D0_1BC3: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_1BC5: mov al, byte [0x4695]
    L_05D0_1BC8: xor ah, ah
    L_05D0_1BCA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1BCC: mov byte [di + 0x403b], dl
    L_05D0_1BD0: mov al, byte [0x4695]
    L_05D0_1BD3: xor ah, ah
    L_05D0_1BD5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1BD7: mov al, byte [di + 0x403b]
    L_05D0_1BDB: xor ah, ah
    L_05D0_1BDD: xor dx, dx
    L_05D0_1BDF: push dx
    L_05D0_1BE0: push ax
    L_05D0_1BE1: mov ax, 2
    L_05D0_1BE4: push ax
    L_05D0_1BE5: mov di, 0x46a2
    L_05D0_1BE8: push ds
    L_05D0_1BE9: push di
    L_05D0_1BEA: mov ax, 0x50
    L_05D0_1BED: push ax
    L_05D0_1BEE: call word 0x1462:0x133C
    L_05D0_1BF3: mov di, 0xc25
    L_05D0_1BF6: push cs
    L_05D0_1BF7: push di
    L_05D0_1BF8: lea di, [bp - 0x200]
    L_05D0_1BFC: push ss
    L_05D0_1BFD: push di
    L_05D0_1BFE: mov di, 0xc54
    L_05D0_1C01: push cs
    L_05D0_1C02: push di
    L_05D0_1C03: call word 0x1462:0x0329
    L_05D0_1C08: mov di, 0x46a2
    L_05D0_1C0B: push ds
    L_05D0_1C0C: push di
    L_05D0_1C0D: call word 0x1462:0x03B6
    L_05D0_1C12: mov di, 0xc7d
    L_05D0_1C15: push cs
    L_05D0_1C16: push di
    L_05D0_1C17: call word 0x1462:0x03B6
    L_05D0_1C1C: call word 0x0DB6:0x0909
    L_05D0_1C21: mov byte [0x1d0f], al
    L_05D0_1C24: jmp near 0x4e59
    L_05D0_1C27: mov al, byte [0x4695]
    L_05D0_1C2A: xor ah, ah
    L_05D0_1C2C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1C2E: cmp byte [di + 0x4f5], 0
    L_05D0_1C33: jne short 0x1c38
    L_05D0_1C35: jmp near 0x1eb4
    L_05D0_1C38: mov al, byte [0x4695]
    L_05D0_1C3B: xor ah, ah
    L_05D0_1C3D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1C3F: cmp byte [di + 0x4fb], 0
    L_05D0_1C44: je short 0x1c49
    L_05D0_1C46: jmp near 0x1eb4
    L_05D0_1C49: call word 0x1462:0x0E65
    L_05D0_1C4E: mov cx, 0x717b
    L_05D0_1C51: mov si, 0xa3d
    L_05D0_1C54: mov di, 0x23d7
    L_05D0_1C57: call word 0x1462:0x09B4
    L_05D0_1C5C: jb short 0x1c61
    L_05D0_1C5E: jmp near 0x1eb4
    L_05D0_1C61: call word 0x1462:0x0E65
    L_05D0_1C66: mov cx, 0xcd7d
    L_05D0_1C69: mov si, 0xcccc
    L_05D0_1C6C: mov di, 0x4ccc
    L_05D0_1C6F: call word 0x1462:0x09B4
    L_05D0_1C74: jae short 0x1ca5
    L_05D0_1C76: mov al, 4
    L_05D0_1C78: push ax
    L_05D0_1C79: call word 0x0DB6:0x19C0
    L_05D0_1C7E: mov byte [0x488e], al
    L_05D0_1C81: mov al, byte [0x4695]
    L_05D0_1C84: xor ah, ah
    L_05D0_1C86: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1C88: shl di, 1
    L_05D0_1C8A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1C8C: shl di, 1
    L_05D0_1C8E: db 0x03, 0xFE ; add di, si
    L_05D0_1C90: mov word [di + 0x4a6], 0
    L_05D0_1C96: mov word [di + 0x4a8], 0
    L_05D0_1C9C: mov word [di + 0x4aa], 0
    L_05D0_1CA2: jmp near 0x1d41
    L_05D0_1CA5: mov al, 7
    L_05D0_1CA7: push ax
    L_05D0_1CA8: call word 0x0DB6:0x19C0
    L_05D0_1CAD: xor ah, ah
    L_05D0_1CAF: db 0x05, 0x04, 0x00 ; add ax, 4
    L_05D0_1CB2: mov byte [0x488e], al
    L_05D0_1CB5: mov al, byte [0x4695]
    L_05D0_1CB8: xor ah, ah
    L_05D0_1CBA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1CBC: shl di, 1
    L_05D0_1CBE: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1CC0: shl di, 1
    L_05D0_1CC2: db 0x03, 0xFE ; add di, si
    L_05D0_1CC4: mov ax, word [di + 0x44d4]
    L_05D0_1CC8: mov bx, word [di + 0x44d6]
    L_05D0_1CCC: mov dx, word [di + 0x44d8]
    L_05D0_1CD0: push dx
    L_05D0_1CD1: push bx
    L_05D0_1CD2: push ax
    L_05D0_1CD3: call word 0x1462:0x0E65
    L_05D0_1CD8: pop cx
    L_05D0_1CD9: pop si
    L_05D0_1CDA: pop di
    L_05D0_1CDB: call word 0x1462:0x09A4
    L_05D0_1CE0: mov cx, 0x8b
    L_05D0_1CE3: xor si, si
    L_05D0_1CE5: mov di, 0x7a00
    L_05D0_1CE8: call word 0x1462:0x09A4
    L_05D0_1CED: push dx
    L_05D0_1CEE: push bx
    L_05D0_1CEF: push ax
    L_05D0_1CF0: mov al, byte [0x4695]
    L_05D0_1CF3: xor ah, ah
    L_05D0_1CF5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1CF7: shl di, 1
    L_05D0_1CF9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1CFB: shl di, 1
    L_05D0_1CFD: db 0x03, 0xFE ; add di, si
    L_05D0_1CFF: mov ax, word [di + 0x44d4]
    L_05D0_1D03: mov bx, word [di + 0x44d6]
    L_05D0_1D07: mov dx, word [di + 0x44d8]
    L_05D0_1D0B: mov cx, 0x8a
    L_05D0_1D0E: xor si, si
    L_05D0_1D10: mov di, 0x7a00
    L_05D0_1D13: call word 0x1462:0x09A4
    L_05D0_1D18: pop cx
    L_05D0_1D19: pop si
    L_05D0_1D1A: pop di
    L_05D0_1D1B: call word 0x1462:0x0992
    L_05D0_1D20: push dx
    L_05D0_1D21: push bx
    L_05D0_1D22: push ax
    L_05D0_1D23: mov al, byte [0x4695]
    L_05D0_1D26: xor ah, ah
    L_05D0_1D28: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1D2A: shl di, 1
    L_05D0_1D2C: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1D2E: shl di, 1
    L_05D0_1D30: db 0x03, 0xFE ; add di, si
    L_05D0_1D32: pop ax
    L_05D0_1D33: pop bx
    L_05D0_1D34: pop dx
    L_05D0_1D35: mov word [di + 0x4a6], ax
    L_05D0_1D39: mov word [di + 0x4a8], bx
    L_05D0_1D3D: mov word [di + 0x4aa], dx
    L_05D0_1D41: mov al, byte [0x488e]
    L_05D0_1D44: xor ah, ah
    L_05D0_1D46: mov dx, 0x11
    L_05D0_1D49: mul dx
    L_05D0_1D4B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1D4D: add di, 0x587
    L_05D0_1D51: push ds
    L_05D0_1D52: push di
    L_05D0_1D53: mov al, byte [0x4695]
    L_05D0_1D56: xor ah, ah
    L_05D0_1D58: mov dx, 0x11
    L_05D0_1D5B: mul dx
    L_05D0_1D5D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1D5F: add di, 0x487f
    L_05D0_1D63: push ds
    L_05D0_1D64: push di
    L_05D0_1D65: mov ax, 0x10
    L_05D0_1D68: push ax
    L_05D0_1D69: call word 0x1462:0x0343
    L_05D0_1D6E: mov al, 6
    L_05D0_1D70: push ax
    L_05D0_1D71: call word 0x0DB6:0x19C0
    L_05D0_1D76: xor ah, ah
    L_05D0_1D78: mov dx, 0xc
    L_05D0_1D7B: mul dx
    L_05D0_1D7D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1D7F: add di, 0x1048
    L_05D0_1D83: push ds
    L_05D0_1D84: push di
    L_05D0_1D85: lea di, [bp - 0x200]
    L_05D0_1D89: push ss
    L_05D0_1D8A: push di
    L_05D0_1D8B: mov di, 0xc8a
    L_05D0_1D8E: push cs
    L_05D0_1D8F: push di
    L_05D0_1D90: call word 0x1462:0x0329
    L_05D0_1D95: mov al, byte [0x4695]
    L_05D0_1D98: xor ah, ah
    L_05D0_1D9A: mov dx, 0x11
    L_05D0_1D9D: mul dx
    L_05D0_1D9F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1DA1: add di, 0x487f
    L_05D0_1DA5: push ds
    L_05D0_1DA6: push di
    L_05D0_1DA7: call word 0x1462:0x03B6
    L_05D0_1DAC: mov di, 0xc8d
    L_05D0_1DAF: push cs
    L_05D0_1DB0: push di
    L_05D0_1DB1: call word 0x1462:0x03B6
    L_05D0_1DB6: call word 0x0DB6:0x0909
    L_05D0_1DBB: mov byte [0x1d0f], al
    L_05D0_1DBE: mov al, byte [0x4695]
    L_05D0_1DC1: xor ah, ah
    L_05D0_1DC3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1DC5: shl di, 1
    L_05D0_1DC7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1DC9: shl di, 1
    L_05D0_1DCB: db 0x03, 0xFE ; add di, si
    L_05D0_1DCD: mov ax, word [di + 0x4a6]
    L_05D0_1DD1: mov bx, word [di + 0x4a8]
    L_05D0_1DD5: mov dx, word [di + 0x4aa]
    L_05D0_1DD9: xor cx, cx
    L_05D0_1DDB: xor si, si
    L_05D0_1DDD: xor di, di
    L_05D0_1DDF: call word 0x1462:0x09B4
    L_05D0_1DE4: jne short 0x1dfb
    L_05D0_1DE6: mov di, 0xca1
    L_05D0_1DE9: push cs
    L_05D0_1DEA: push di
    L_05D0_1DEB: mov di, 0x46a2
    L_05D0_1DEE: push ds
    L_05D0_1DEF: push di
    L_05D0_1DF0: mov ax, 0x50
    L_05D0_1DF3: push ax
    L_05D0_1DF4: call word 0x1462:0x0343
    L_05D0_1DF9: jmp short 0x1e47
    L_05D0_1DFB: lea di, [bp - 0x300]
    L_05D0_1DFF: push ss
    L_05D0_1E00: push di
    L_05D0_1E01: mov di, 0xcc7
    L_05D0_1E04: push cs
    L_05D0_1E05: push di
    L_05D0_1E06: call word 0x1462:0x0329
    L_05D0_1E0B: lea di, [bp - 0x200]
    L_05D0_1E0F: push ss
    L_05D0_1E10: push di
    L_05D0_1E11: mov al, byte [0x4695]
    L_05D0_1E14: xor ah, ah
    L_05D0_1E16: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1E18: shl di, 1
    L_05D0_1E1A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1E1C: shl di, 1
    L_05D0_1E1E: db 0x03, 0xFE ; add di, si
    L_05D0_1E20: push word [di + 0x4aa]
    L_05D0_1E24: push word [di + 0x4a8]
    L_05D0_1E28: push word [di + 0x4a6]
    L_05D0_1E2C: mov al, 1
    L_05D0_1E2E: push ax
    L_05D0_1E2F: call word 0x0DB6:0x0B1E
    L_05D0_1E34: call word 0x1462:0x03B6
    L_05D0_1E39: mov di, 0x46a2
    L_05D0_1E3C: push ds
    L_05D0_1E3D: push di
    L_05D0_1E3E: mov ax, 0x50
    L_05D0_1E41: push ax
    L_05D0_1E42: call word 0x1462:0x0343
    L_05D0_1E47: mov al, byte [0x4695]
    L_05D0_1E4A: xor ah, ah
    L_05D0_1E4C: mov dx, 0x11
    L_05D0_1E4F: mul dx
    L_05D0_1E51: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1E53: add di, 0x487f
    L_05D0_1E57: push ds
    L_05D0_1E58: push di
    L_05D0_1E59: lea di, [bp - 0x200]
    L_05D0_1E5D: push ss
    L_05D0_1E5E: push di
    L_05D0_1E5F: mov di, 0xce1
    L_05D0_1E62: push cs
    L_05D0_1E63: push di
    L_05D0_1E64: call word 0x1462:0x0329
    L_05D0_1E69: mov di, 0x46a2
    L_05D0_1E6C: push ds
    L_05D0_1E6D: push di
    L_05D0_1E6E: call word 0x1462:0x03B6
    L_05D0_1E73: mov di, 0xced
    L_05D0_1E76: push cs
    L_05D0_1E77: push di
    L_05D0_1E78: call word 0x1462:0x03B6
    L_05D0_1E7D: call word 0x0DB6:0x0909
    L_05D0_1E82: mov byte [0x1d0f], al
    L_05D0_1E85: mov al, byte [0x1d0f]
    L_05D0_1E88: push ax
    L_05D0_1E89: mov di, 0xcf7
    L_05D0_1E8C: push cs
    L_05D0_1E8D: push di
    L_05D0_1E8E: call word 0x1462:0x05DE
    L_05D0_1E93: jne short 0x1e99
    L_05D0_1E95: mov al, 0
    L_05D0_1E97: jmp short 0x1e9b
    L_05D0_1E99: mov al, 1
    L_05D0_1E9B: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_1E9D: mov al, byte [0x4695]
    L_05D0_1EA0: xor ah, ah
    L_05D0_1EA2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1EA4: mov byte [di + 0x4fb], dl
    L_05D0_1EA8: mov al, byte [0x4695]
    L_05D0_1EAB: xor ah, ah
    L_05D0_1EAD: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1EAF: mov byte [di + 0x3b1], 0
    L_05D0_1EB4: mov al, byte [0x4695]
    L_05D0_1EB7: xor ah, ah
    L_05D0_1EB9: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1EBB: cmp byte [di + 0x4fb], 0
    L_05D0_1EC0: jne short 0x1ec5
    L_05D0_1EC2: jmp near 0x1f9a
    L_05D0_1EC5: call word 0x1462:0x0E65
    L_05D0_1ECA: mov cx, 0x717c
    L_05D0_1ECD: mov si, 0xa3d
    L_05D0_1ED0: mov di, 0x23d7
    L_05D0_1ED3: call word 0x1462:0x09B4
    L_05D0_1ED8: jb short 0x1edd
    L_05D0_1EDA: jmp near 0x1f9a
    L_05D0_1EDD: mov al, 0xa
    L_05D0_1EDF: push ax
    L_05D0_1EE0: call word 0x0DB6:0x19C0
    L_05D0_1EE5: mov byte [0x468e], al
    L_05D0_1EE8: mov al, byte [0x468e]
    L_05D0_1EEB: push ax
    L_05D0_1EEC: lea di, [bp - 0x120]
    L_05D0_1EF0: push ss
    L_05D0_1EF1: push di
    L_05D0_1EF2: mov al, byte [0x4695]
    L_05D0_1EF5: xor ah, ah
    L_05D0_1EF7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1EF9: shl di, 1
    L_05D0_1EFB: add di, 0x4882
    L_05D0_1EFF: push ds
    L_05D0_1F00: push di
    L_05D0_1F01: mov ax, 2
    L_05D0_1F04: push ax
    L_05D0_1F05: call word 0x1462:0x0530
    L_05D0_1F0A: call word 0x1462:0x05DE
    L_05D0_1F0F: je short 0x1f14
    L_05D0_1F11: jmp near 0x4e59
    L_05D0_1F14: mov al, byte [0x4695]
    L_05D0_1F17: xor ah, ah
    L_05D0_1F19: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1F1B: inc byte [di + 0x3b1]
    L_05D0_1F1F: lea di, [bp - 0x140]
    L_05D0_1F23: push ss
    L_05D0_1F24: push di
    L_05D0_1F25: mov al, byte [0x4695]
    L_05D0_1F28: xor ah, ah
    L_05D0_1F2A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1F2C: shl di, 1
    L_05D0_1F2E: add di, 0x4882
    L_05D0_1F32: push ds
    L_05D0_1F33: push di
    L_05D0_1F34: mov ax, 2
    L_05D0_1F37: push ax
    L_05D0_1F38: call word 0x1462:0x0530
    L_05D0_1F3D: lea di, [bp - 0x120]
    L_05D0_1F41: push ss
    L_05D0_1F42: push di
    L_05D0_1F43: call word 0x1462:0x055A
    L_05D0_1F48: mov al, byte [0x468e]
    L_05D0_1F4B: push ax
    L_05D0_1F4C: call word 0x1462:0x0569
    L_05D0_1F51: call word 0x1462:0x05FF
    L_05D0_1F56: mov al, byte [0x4695]
    L_05D0_1F59: xor ah, ah
    L_05D0_1F5B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1F5D: shl di, 1
    L_05D0_1F5F: add di, 0x4882
    L_05D0_1F63: push ds
    L_05D0_1F64: push di
    L_05D0_1F65: mov ax, 2
    L_05D0_1F68: push ax
    L_05D0_1F69: call word 0x1462:0x05BE
    L_05D0_1F6E: mov al, byte [0x4695]
    L_05D0_1F71: xor ah, ah
    L_05D0_1F73: mov dx, 0x11
    L_05D0_1F76: mul dx
    L_05D0_1F78: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1F7A: add di, 0x487f
    L_05D0_1F7E: push ds
    L_05D0_1F7F: push di
    L_05D0_1F80: mov al, byte [0x468e]
    L_05D0_1F83: xor ah, ah
    L_05D0_1F85: mov dx, 0x3e
    L_05D0_1F88: mul dx
    L_05D0_1F8A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1F8C: add di, 0x116e
    L_05D0_1F90: push ds
    L_05D0_1F91: push di
    L_05D0_1F92: call word 0x0DB6:0x0909
    L_05D0_1F97: mov byte [0x1d0f], al
    L_05D0_1F9A: mov al, byte [0x4695]
    L_05D0_1F9D: xor ah, ah
    L_05D0_1F9F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1FA1: cmp byte [di + 0x4f5], 0
    L_05D0_1FA6: jne short 0x1fab
    L_05D0_1FA8: jmp near 0x2089
    L_05D0_1FAB: mov al, byte [0x4695]
    L_05D0_1FAE: xor ah, ah
    L_05D0_1FB0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1FB2: shl di, 1
    L_05D0_1FB4: db 0x8B, 0xF7 ; mov si, di
    L_05D0_1FB6: shl di, 1
    L_05D0_1FB8: db 0x03, 0xFE ; add di, si
    L_05D0_1FBA: mov ax, word [di + 0x44d4]
    L_05D0_1FBE: mov bx, word [di + 0x44d6]
    L_05D0_1FC2: mov dx, word [di + 0x44d8]
    L_05D0_1FC6: push dx
    L_05D0_1FC7: push bx
    L_05D0_1FC8: push ax
    L_05D0_1FC9: mov ax, 0x7179
    L_05D0_1FCC: mov bx, 0xa3d
    L_05D0_1FCF: mov dx, 0x23d7
    L_05D0_1FD2: pop cx
    L_05D0_1FD3: pop si
    L_05D0_1FD4: pop di
    L_05D0_1FD5: call word 0x1462:0x09AA
    L_05D0_1FDA: push dx
    L_05D0_1FDB: push bx
    L_05D0_1FDC: push ax
    L_05D0_1FDD: call word 0x1462:0x0E65
    L_05D0_1FE2: pop cx
    L_05D0_1FE3: pop si
    L_05D0_1FE4: pop di
    L_05D0_1FE5: call word 0x1462:0x09B4
    L_05D0_1FEA: jb short 0x1ffd
    L_05D0_1FEC: mov al, byte [0x4695]
    L_05D0_1FEF: xor ah, ah
    L_05D0_1FF1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_1FF3: cmp byte [di + 0x3b1], 7
    L_05D0_1FF8: je short 0x1ffd
    L_05D0_1FFA: jmp near 0x2089
    L_05D0_1FFD: mov di, 0xd17
    L_05D0_2000: push cs
    L_05D0_2001: push di
    L_05D0_2002: mov di, 0xd24
    L_05D0_2005: push cs
    L_05D0_2006: push di
    L_05D0_2007: call word 0x0DB6:0x0909
    L_05D0_200C: mov byte [0x1d0f], al
    L_05D0_200F: mov di, 0xd4f
    L_05D0_2012: push cs
    L_05D0_2013: push di
    L_05D0_2014: mov di, 0xd57
    L_05D0_2017: push cs
    L_05D0_2018: push di
    L_05D0_2019: call word 0x0DB6:0x0909
    L_05D0_201E: mov byte [0x1d0f], al
    L_05D0_2021: mov al, byte [0x4695]
    L_05D0_2024: xor ah, ah
    L_05D0_2026: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2028: mov byte [di + 0x403b], 0
    L_05D0_202D: lea di, [bp - 0x120]
    L_05D0_2031: push ss
    L_05D0_2032: push di
    L_05D0_2033: mov di, 0xd75
    L_05D0_2036: push cs
    L_05D0_2037: push di
    L_05D0_2038: mov ax, 2
    L_05D0_203B: push ax
    L_05D0_203C: call word 0x1462:0x0530
    L_05D0_2041: mov al, byte [0x4695]
    L_05D0_2044: xor ah, ah
    L_05D0_2046: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2048: shl di, 1
    L_05D0_204A: add di, 0x4882
    L_05D0_204E: push ds
    L_05D0_204F: push di
    L_05D0_2050: mov ax, 2
    L_05D0_2053: push ax
    L_05D0_2054: call word 0x1462:0x05BE
    L_05D0_2059: mov al, byte [0x4695]
    L_05D0_205C: xor ah, ah
    L_05D0_205E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2060: mov byte [di + 0x4fb], 0
    L_05D0_2065: mov al, byte [0x4695]
    L_05D0_2068: xor ah, ah
    L_05D0_206A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_206C: mov byte [di + 0x3b1], 0
    L_05D0_2071: mov al, byte [0x4695]
    L_05D0_2074: xor ah, ah
    L_05D0_2076: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2078: mov byte [di + 0x4f5], 0
    L_05D0_207D: mov al, byte [0x4695]
    L_05D0_2080: xor ah, ah
    L_05D0_2082: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2084: mov byte [di + 0x4ef], 0
    L_05D0_2089: mov al, byte [0x4695]
    L_05D0_208C: xor ah, ah
    L_05D0_208E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2090: cmp byte [di + 0x501], 0
    L_05D0_2095: je short 0x20d6
    L_05D0_2097: call word 0x1462:0x0E65
    L_05D0_209C: mov cx, 0x8d79
    L_05D0_209F: mov si, 0x6e97
    L_05D0_20A2: mov di, 0x312
    L_05D0_20A5: call word 0x1462:0x09B4
    L_05D0_20AA: jae short 0x20d6
    L_05D0_20AC: mov al, byte [0x4695]
    L_05D0_20AF: xor ah, ah
    L_05D0_20B1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_20B3: mov byte [di + 0x501], 0
    L_05D0_20B8: mov di, 0xd95
    L_05D0_20BB: push cs
    L_05D0_20BC: push di
    L_05D0_20BD: mov di, 0xd9c
    L_05D0_20C0: push cs
    L_05D0_20C1: push di
    L_05D0_20C2: call word 0x0DB6:0x0909
    L_05D0_20C7: mov byte [0x1d0f], al
    L_05D0_20CA: mov byte [0x469f], 1
    L_05D0_20CF: push bp
    L_05D0_20D0: call 0x2e6
    L_05D0_20D3: jmp near 0x4e59
    L_05D0_20D6: mov al, byte [0x4695]
    L_05D0_20D9: xor ah, ah
    L_05D0_20DB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_20DD: cmp byte [di + 0x507], 0
    L_05D0_20E2: jne short 0x20e7
    L_05D0_20E4: jmp near 0x21f5
    L_05D0_20E7: mov al, byte [0x4695]
    L_05D0_20EA: xor ah, ah
    L_05D0_20EC: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_20EE: mov byte [di + 0x507], 0
    L_05D0_20F3: mov al, byte [0x4692]
    L_05D0_20F6: xor ah, ah
    L_05D0_20F8: xor dx, dx
    L_05D0_20FA: push dx
    L_05D0_20FB: push ax
    L_05D0_20FC: xor ax, ax
    L_05D0_20FE: push ax
    L_05D0_20FF: mov di, 0x46a2
    L_05D0_2102: push ds
    L_05D0_2103: push di
    L_05D0_2104: mov ax, 0x50
    L_05D0_2107: push ax
    L_05D0_2108: call word 0x1462:0x133C
    L_05D0_210D: cmp byte [0x4698], 0
    L_05D0_2112: je short 0x2185
    L_05D0_2114: mov al, byte [0x4692]
    L_05D0_2117: xor ah, ah
    L_05D0_2119: xor dx, dx
    L_05D0_211B: call word 0x1462:0x09B8
    L_05D0_2120: mov cx, word [0x44c8]
    L_05D0_2124: mov si, word [0x44ca]
    L_05D0_2128: mov di, word [0x44cc]
    L_05D0_212C: call word 0x1462:0x09A4
    L_05D0_2131: mov cx, 0x87
    L_05D0_2134: xor si, si
    L_05D0_2136: mov di, 0x4800
    L_05D0_2139: call word 0x1462:0x09AA
    L_05D0_213E: push dx
    L_05D0_213F: push bx
    L_05D0_2140: push ax
    L_05D0_2141: mov al, byte [0x4695]
    L_05D0_2144: xor ah, ah
    L_05D0_2146: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2148: shl di, 1
    L_05D0_214A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_214C: shl di, 1
    L_05D0_214E: db 0x03, 0xFE ; add di, si
    L_05D0_2150: mov ax, word [di + 0x44f2]
    L_05D0_2154: mov bx, word [di + 0x44f4]
    L_05D0_2158: mov dx, word [di + 0x44f6]
    L_05D0_215C: pop cx
    L_05D0_215D: pop si
    L_05D0_215E: pop di
    L_05D0_215F: call word 0x1462:0x0992
    L_05D0_2164: push dx
    L_05D0_2165: push bx
    L_05D0_2166: push ax
    L_05D0_2167: mov al, byte [0x4695]
    L_05D0_216A: xor ah, ah
    L_05D0_216C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_216E: shl di, 1
    L_05D0_2170: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2172: shl di, 1
    L_05D0_2174: db 0x03, 0xFE ; add di, si
    L_05D0_2176: pop ax
    L_05D0_2177: pop bx
    L_05D0_2178: pop dx
    L_05D0_2179: mov word [di + 0x44f2], ax
    L_05D0_217D: mov word [di + 0x44f4], bx
    L_05D0_2181: mov word [di + 0x44f6], dx
    L_05D0_2185: mov word [0x44c8], 0
    L_05D0_218B: mov word [0x44ca], 0
    L_05D0_2191: mov word [0x44cc], 0
    L_05D0_2197: mov al, byte [0x4695]
    L_05D0_219A: xor ah, ah
    L_05D0_219C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_219E: mov byte [di + 0x487e], 0
    L_05D0_21A3: mov di, 0xdce
    L_05D0_21A6: push cs
    L_05D0_21A7: push di
    L_05D0_21A8: mov di, 0xde5
    L_05D0_21AB: push cs
    L_05D0_21AC: push di
    L_05D0_21AD: call word 0x0DB6:0x0909
    L_05D0_21B2: mov byte [0x1d0f], al
    L_05D0_21B5: cmp byte [0x4698], 0
    L_05D0_21BA: je short 0x21ed
    L_05D0_21BC: mov di, 0xdfa
    L_05D0_21BF: push cs
    L_05D0_21C0: push di
    L_05D0_21C1: lea di, [bp - 0x200]
    L_05D0_21C5: push ss
    L_05D0_21C6: push di
    L_05D0_21C7: mov di, 0xe0d
    L_05D0_21CA: push cs
    L_05D0_21CB: push di
    L_05D0_21CC: call word 0x1462:0x0329
    L_05D0_21D1: mov di, 0x46a2
    L_05D0_21D4: push ds
    L_05D0_21D5: push di
    L_05D0_21D6: call word 0x1462:0x03B6
    L_05D0_21DB: mov di, 0xe1a
    L_05D0_21DE: push cs
    L_05D0_21DF: push di
    L_05D0_21E0: call word 0x1462:0x03B6
    L_05D0_21E5: call word 0x0DB6:0x0909
    L_05D0_21EA: mov byte [0x1d0f], al
    L_05D0_21ED: mov byte [0x4698], 0
    L_05D0_21F2: jmp near 0x4e59
    L_05D0_21F5: mov al, byte [0x4695]
    L_05D0_21F8: xor ah, ah
    L_05D0_21FA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_21FC: mov al, byte [di + 0x4878]
    L_05D0_2200: xor ah, ah
    L_05D0_2202: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_2204: mov al, byte [0x4695]
    L_05D0_2207: xor ah, ah
    L_05D0_2209: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_220B: mov al, byte [di + 0x4878]
    L_05D0_220F: xor ah, ah
    L_05D0_2211: imul dx
    L_05D0_2213: inc ax
    L_05D0_2214: db 0x99 ; cdq
    L_05D0_2215: call word 0x1462:0x09B8
    L_05D0_221A: push dx
    L_05D0_221B: push bx
    L_05D0_221C: push ax
    L_05D0_221D: mov ax, 0x7f7a
    L_05D0_2220: mov bx, 0xbc6a
    L_05D0_2223: mov dx, 0x1374
    L_05D0_2226: pop cx
    L_05D0_2227: pop si
    L_05D0_2228: pop di
    L_05D0_2229: call word 0x1462:0x09AA
    L_05D0_222E: push dx
    L_05D0_222F: push bx
    L_05D0_2230: push ax
    L_05D0_2231: call word 0x1462:0x0E65
    L_05D0_2236: pop cx
    L_05D0_2237: pop si
    L_05D0_2238: pop di
    L_05D0_2239: call word 0x1462:0x09B4
    L_05D0_223E: jae short 0x2261
    L_05D0_2240: mov al, byte [0x4695]
    L_05D0_2243: xor ah, ah
    L_05D0_2245: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2247: cmp byte [di + 0x4878], 0
    L_05D0_224C: ja short 0x2252
    L_05D0_224E: mov al, 0
    L_05D0_2250: jmp short 0x2254
    L_05D0_2252: mov al, 1
    L_05D0_2254: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_2256: mov al, byte [0x4695]
    L_05D0_2259: xor ah, ah
    L_05D0_225B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_225D: mov byte [di + 0x50d], dl
    L_05D0_2261: mov al, byte [0x4695]
    L_05D0_2264: xor ah, ah
    L_05D0_2266: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2268: cmp byte [di + 0x50d], 0
    L_05D0_226D: jne short 0x2272
    L_05D0_226F: jmp near 0x2380
    L_05D0_2272: mov al, byte [0x4695]
    L_05D0_2275: xor ah, ah
    L_05D0_2277: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2279: mov byte [di + 0x50d], 0
    L_05D0_227E: mov al, byte [0x4691]
    L_05D0_2281: xor ah, ah
    L_05D0_2283: xor dx, dx
    L_05D0_2285: push dx
    L_05D0_2286: push ax
    L_05D0_2287: xor ax, ax
    L_05D0_2289: push ax
    L_05D0_228A: mov di, 0x46a2
    L_05D0_228D: push ds
    L_05D0_228E: push di
    L_05D0_228F: mov ax, 0x50
    L_05D0_2292: push ax
    L_05D0_2293: call word 0x1462:0x133C
    L_05D0_2298: cmp byte [0x4697], 0
    L_05D0_229D: je short 0x2310
    L_05D0_229F: mov al, byte [0x4691]
    L_05D0_22A2: xor ah, ah
    L_05D0_22A4: xor dx, dx
    L_05D0_22A6: call word 0x1462:0x09B8
    L_05D0_22AB: mov cx, word [0x44c2]
    L_05D0_22AF: mov si, word [0x44c4]
    L_05D0_22B3: mov di, word [0x44c6]
    L_05D0_22B7: call word 0x1462:0x09A4
    L_05D0_22BC: mov cx, 0x87
    L_05D0_22BF: xor si, si
    L_05D0_22C1: mov di, 0x4800
    L_05D0_22C4: call word 0x1462:0x09AA
    L_05D0_22C9: push dx
    L_05D0_22CA: push bx
    L_05D0_22CB: push ax
    L_05D0_22CC: mov al, byte [0x4695]
    L_05D0_22CF: xor ah, ah
    L_05D0_22D1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_22D3: shl di, 1
    L_05D0_22D5: db 0x8B, 0xF7 ; mov si, di
    L_05D0_22D7: shl di, 1
    L_05D0_22D9: db 0x03, 0xFE ; add di, si
    L_05D0_22DB: mov ax, word [di + 0x44f2]
    L_05D0_22DF: mov bx, word [di + 0x44f4]
    L_05D0_22E3: mov dx, word [di + 0x44f6]
    L_05D0_22E7: pop cx
    L_05D0_22E8: pop si
    L_05D0_22E9: pop di
    L_05D0_22EA: call word 0x1462:0x0992
    L_05D0_22EF: push dx
    L_05D0_22F0: push bx
    L_05D0_22F1: push ax
    L_05D0_22F2: mov al, byte [0x4695]
    L_05D0_22F5: xor ah, ah
    L_05D0_22F7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_22F9: shl di, 1
    L_05D0_22FB: db 0x8B, 0xF7 ; mov si, di
    L_05D0_22FD: shl di, 1
    L_05D0_22FF: db 0x03, 0xFE ; add di, si
    L_05D0_2301: pop ax
    L_05D0_2302: pop bx
    L_05D0_2303: pop dx
    L_05D0_2304: mov word [di + 0x44f2], ax
    L_05D0_2308: mov word [di + 0x44f4], bx
    L_05D0_230C: mov word [di + 0x44f6], dx
    L_05D0_2310: mov word [0x44c2], 0
    L_05D0_2316: mov word [0x44c4], 0
    L_05D0_231C: mov word [0x44c6], 0
    L_05D0_2322: mov al, byte [0x4695]
    L_05D0_2325: xor ah, ah
    L_05D0_2327: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2329: mov byte [di + 0x4878], 0
    L_05D0_232E: mov di, 0xdce
    L_05D0_2331: push cs
    L_05D0_2332: push di
    L_05D0_2333: mov di, 0xe2b
    L_05D0_2336: push cs
    L_05D0_2337: push di
    L_05D0_2338: call word 0x0DB6:0x0909
    L_05D0_233D: mov byte [0x1d0f], al
    L_05D0_2340: cmp byte [0x4698], 0
    L_05D0_2345: je short 0x2378
    L_05D0_2347: mov di, 0xdfa
    L_05D0_234A: push cs
    L_05D0_234B: push di
    L_05D0_234C: lea di, [bp - 0x200]
    L_05D0_2350: push ss
    L_05D0_2351: push di
    L_05D0_2352: mov di, 0xe0d
    L_05D0_2355: push cs
    L_05D0_2356: push di
    L_05D0_2357: call word 0x1462:0x0329
    L_05D0_235C: mov di, 0x46a2
    L_05D0_235F: push ds
    L_05D0_2360: push di
    L_05D0_2361: call word 0x1462:0x03B6
    L_05D0_2366: mov di, 0xe47
    L_05D0_2369: push cs
    L_05D0_236A: push di
    L_05D0_236B: call word 0x1462:0x03B6
    L_05D0_2370: call word 0x0DB6:0x0909
    L_05D0_2375: mov byte [0x1d0f], al
    L_05D0_2378: mov byte [0x4698], 0
    L_05D0_237D: jmp near 0x4e59
    L_05D0_2380: call word 0x1462:0x0E65
    L_05D0_2385: mov cx, 0x5478
    L_05D0_2388: mov si, 0xa5e3
    L_05D0_238B: mov di, 0x449b
    L_05D0_238E: call word 0x1462:0x09B4
    L_05D0_2393: jb short 0x2398
    L_05D0_2395: jmp near 0x255b
    L_05D0_2398: mov al, 0xc
    L_05D0_239A: push ax
    L_05D0_239B: call word 0x0DB6:0x19C0
    L_05D0_23A0: mov byte [0x468c], al
    L_05D0_23A3: mov di, 0xe5b
    L_05D0_23A6: push cs
    L_05D0_23A7: push di
    L_05D0_23A8: lea di, [bp - 0x200]
    L_05D0_23AC: push ss
    L_05D0_23AD: push di
    L_05D0_23AE: mov di, 0xe68
    L_05D0_23B1: push cs
    L_05D0_23B2: push di
    L_05D0_23B3: call word 0x1462:0x0329
    L_05D0_23B8: mov al, 6
    L_05D0_23BA: push ax
    L_05D0_23BB: call word 0x0DB6:0x19C0
    L_05D0_23C0: xor ah, ah
    L_05D0_23C2: mov dx, 0xe
    L_05D0_23C5: mul dx
    L_05D0_23C7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_23C9: add di, 0x14ca
    L_05D0_23CD: push ds
    L_05D0_23CE: push di
    L_05D0_23CF: call word 0x1462:0x03B6
    L_05D0_23D4: call word 0x0DB6:0x0909
    L_05D0_23D9: mov byte [0x1d0f], al
    L_05D0_23DC: mov al, byte [0x4695]
    L_05D0_23DF: xor ah, ah
    L_05D0_23E1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_23E3: shl di, 1
    L_05D0_23E5: db 0x8B, 0xF7 ; mov si, di
    L_05D0_23E7: shl di, 1
    L_05D0_23E9: db 0x03, 0xFE ; add di, si
    L_05D0_23EB: mov ax, word [di + 0x44d4]
    L_05D0_23EF: mov bx, word [di + 0x44d6]
    L_05D0_23F3: mov dx, word [di + 0x44d8]
    L_05D0_23F7: push dx
    L_05D0_23F8: push bx
    L_05D0_23F9: push ax
    L_05D0_23FA: mov ax, 0x84
    L_05D0_23FD: xor bx, bx
    L_05D0_23FF: xor dx, dx
    L_05D0_2401: pop cx
    L_05D0_2402: pop si
    L_05D0_2403: pop di
    L_05D0_2404: call word 0x1462:0x09AA
    L_05D0_2409: push dx
    L_05D0_240A: push bx
    L_05D0_240B: push ax
    L_05D0_240C: call word 0x1462:0x0E65
    L_05D0_2411: pop cx
    L_05D0_2412: pop si
    L_05D0_2413: pop di
    L_05D0_2414: call word 0x1462:0x09B4
    L_05D0_2419: jae short 0x247e
    L_05D0_241B: mov ax, 0x8a
    L_05D0_241E: xor bx, bx
    L_05D0_2420: mov dx, 0x7a00
    L_05D0_2423: push dx
    L_05D0_2424: push bx
    L_05D0_2425: push ax
    L_05D0_2426: mov ax, 0x87
    L_05D0_2429: xor bx, bx
    L_05D0_242B: mov dx, 0xc800
    L_05D0_242E: push dx
    L_05D0_242F: push bx
    L_05D0_2430: push ax
    L_05D0_2431: mov ax, 0x81
    L_05D0_2434: xor bx, bx
    L_05D0_2436: xor dx, dx
    L_05D0_2438: push dx
    L_05D0_2439: push bx
    L_05D0_243A: push ax
    L_05D0_243B: push cs
    L_05D0_243C: call 0
    L_05D0_243F: mov di, 0xe8f
    L_05D0_2442: push cs
    L_05D0_2443: push di
    L_05D0_2444: lea di, [bp - 0x300]
    L_05D0_2448: push ss
    L_05D0_2449: push di
    L_05D0_244A: mov di, 0xe99
    L_05D0_244D: push cs
    L_05D0_244E: push di
    L_05D0_244F: call word 0x1462:0x0329
    L_05D0_2454: lea di, [bp - 0x200]
    L_05D0_2458: push ss
    L_05D0_2459: push di
    L_05D0_245A: push word [0x4490]
    L_05D0_245E: push word [0x448e]
    L_05D0_2462: push word [0x448c]
    L_05D0_2466: mov al, 1
    L_05D0_2468: push ax
    L_05D0_2469: call word 0x0DB6:0x0B1E
    L_05D0_246E: call word 0x1462:0x03B6
    L_05D0_2473: call word 0x0DB6:0x0909
    L_05D0_2478: mov byte [0x1d0f], al
    L_05D0_247B: jmp near 0x2558
    L_05D0_247E: mov al, byte [0x4695]
    L_05D0_2481: xor ah, ah
    L_05D0_2483: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2485: shl di, 1
    L_05D0_2487: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2489: shl di, 1
    L_05D0_248B: db 0x03, 0xFE ; add di, si
    L_05D0_248D: mov ax, word [di + 0x3ffa]
    L_05D0_2491: mov bx, word [di + 0x3ffc]
    L_05D0_2495: mov dx, word [di + 0x3ffe]
    L_05D0_2499: mov cx, 0x8e
    L_05D0_249C: xor si, si
    L_05D0_249E: mov di, 0x1c40
    L_05D0_24A1: call word 0x1462:0x09AA
    L_05D0_24A6: push dx
    L_05D0_24A7: push bx
    L_05D0_24A8: push ax
    L_05D0_24A9: mov al, byte [0x4695]
    L_05D0_24AC: xor ah, ah
    L_05D0_24AE: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_24B0: shl di, 1
    L_05D0_24B2: db 0x8B, 0xF7 ; mov si, di
    L_05D0_24B4: shl di, 1
    L_05D0_24B6: db 0x03, 0xFE ; add di, si
    L_05D0_24B8: mov ax, word [di + 0x44f2]
    L_05D0_24BC: mov bx, word [di + 0x44f4]
    L_05D0_24C0: mov dx, word [di + 0x44f6]
    L_05D0_24C4: mov cx, 0x8a
    L_05D0_24C7: xor si, si
    L_05D0_24C9: mov di, 0x7a00
    L_05D0_24CC: call word 0x1462:0x09AA
    L_05D0_24D1: pop cx
    L_05D0_24D2: pop si
    L_05D0_24D3: pop di
    L_05D0_24D4: call word 0x1462:0x0992
    L_05D0_24D9: push dx
    L_05D0_24DA: push bx
    L_05D0_24DB: push ax
    L_05D0_24DC: mov al, byte [0x4695]
    L_05D0_24DF: xor ah, ah
    L_05D0_24E1: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_24E3: shl di, 1
    L_05D0_24E5: db 0x8B, 0xF7 ; mov si, di
    L_05D0_24E7: shl di, 1
    L_05D0_24E9: db 0x03, 0xFE ; add di, si
    L_05D0_24EB: mov ax, word [di + 0x44d4]
    L_05D0_24EF: mov bx, word [di + 0x44d6]
    L_05D0_24F3: mov dx, word [di + 0x44d8]
    L_05D0_24F7: or al, al
    L_05D0_24F9: je short 0x24fe
    L_05D0_24FB: xor dh, 0x80
    L_05D0_24FE: mov cx, 0x83
    L_05D0_2501: xor si, si
    L_05D0_2503: xor di, di
    L_05D0_2505: call word 0x1462:0x09AA
    L_05D0_250A: push dx
    L_05D0_250B: push bx
    L_05D0_250C: push ax
    L_05D0_250D: mov ax, 0x81
    L_05D0_2510: xor bx, bx
    L_05D0_2512: mov dx, 0x8000
    L_05D0_2515: push dx
    L_05D0_2516: push bx
    L_05D0_2517: push ax
    L_05D0_2518: push cs
    L_05D0_2519: call 0
    L_05D0_251C: mov di, 0xe8f
    L_05D0_251F: push cs
    L_05D0_2520: push di
    L_05D0_2521: lea di, [bp - 0x300]
    L_05D0_2525: push ss
    L_05D0_2526: push di
    L_05D0_2527: mov di, 0xeb1
    L_05D0_252A: push cs
    L_05D0_252B: push di
    L_05D0_252C: call word 0x1462:0x0329
    L_05D0_2531: lea di, [bp - 0x200]
    L_05D0_2535: push ss
    L_05D0_2536: push di
    L_05D0_2537: push word [0x4490]
    L_05D0_253B: push word [0x448e]
    L_05D0_253F: push word [0x448c]
    L_05D0_2543: mov al, 1
    L_05D0_2545: push ax
    L_05D0_2546: call word 0x0DB6:0x0B1E
    L_05D0_254B: call word 0x1462:0x03B6
    L_05D0_2550: call word 0x0DB6:0x0909
    L_05D0_2555: mov byte [0x1d0f], al
    L_05D0_2558: jmp near 0x4e59
    L_05D0_255B: call word 0x1462:0x0E65
    L_05D0_2560: mov cx, 0x7179
    L_05D0_2563: mov si, 0xa3d
    L_05D0_2566: mov di, 0x23d7
    L_05D0_2569: call word 0x1462:0x09B4
    L_05D0_256E: jb short 0x2573
    L_05D0_2570: jmp near 0x266b
    L_05D0_2573: cmp word [0x3c4], 1
    L_05D0_2578: ja short 0x257d
    L_05D0_257A: jmp near 0x266b
    L_05D0_257D: mov al, byte [0x4695]
    L_05D0_2580: xor ah, ah
    L_05D0_2582: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2584: shl di, 1
    L_05D0_2586: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2588: shl di, 1
    L_05D0_258A: db 0x03, 0xFE ; add di, si
    L_05D0_258C: mov ax, word [di + 0x44d4]
    L_05D0_2590: mov bx, word [di + 0x44d6]
    L_05D0_2594: mov dx, word [di + 0x44d8]
    L_05D0_2598: mov cx, 0x83
    L_05D0_259B: xor si, si
    L_05D0_259D: mov di, 0x4000
    L_05D0_25A0: call word 0x1462:0x09AA
    L_05D0_25A5: push dx
    L_05D0_25A6: push bx
    L_05D0_25A7: push ax
    L_05D0_25A8: call word 0x1462:0x0E65
    L_05D0_25AD: pop cx
    L_05D0_25AE: pop si
    L_05D0_25AF: pop di
    L_05D0_25B0: call word 0x1462:0x09A4
    L_05D0_25B5: mov cx, 0x81
    L_05D0_25B8: xor si, si
    L_05D0_25BA: xor di, di
    L_05D0_25BC: call word 0x1462:0x0992
    L_05D0_25C1: call word 0x1462:0x09C4
    L_05D0_25C6: mov byte [0x468d], al
    L_05D0_25C9: mov al, byte [0x468d]
    L_05D0_25CC: xor ah, ah
    L_05D0_25CE: xor dx, dx
    L_05D0_25D0: call word 0x1462:0x09B8
    L_05D0_25D5: mov cx, word [0x449e]
    L_05D0_25D9: mov si, word [0x44a0]
    L_05D0_25DD: mov di, word [0x44a2]
    L_05D0_25E1: call word 0x1462:0x09B4
    L_05D0_25E6: jne short 0x25ed
    L_05D0_25E8: jmp near 0x4e59
    D_05D0_25EB: db 0xEB, 0x17 ; ..
    L_05D0_25ED: mov al, byte [0x468d]
    L_05D0_25F0: xor ah, ah
    L_05D0_25F2: xor dx, dx
    L_05D0_25F4: call word 0x1462:0x09B8
    L_05D0_25F9: mov word [0x449e], ax
    L_05D0_25FC: mov word [0x44a0], bx
    L_05D0_2600: mov word [0x44a2], dx
    L_05D0_2604: push word [0x44a2]
    L_05D0_2608: push word [0x44a0]
    L_05D0_260C: push word [0x449e]
    L_05D0_2610: mov ax, 2
    L_05D0_2613: push ax
    L_05D0_2614: xor ax, ax
    L_05D0_2616: push ax
    L_05D0_2617: mov di, 0x46a2
    L_05D0_261A: push ds
    L_05D0_261B: push di
    L_05D0_261C: mov ax, 0x50
    L_05D0_261F: push ax
    L_05D0_2620: call word 0x1462:0x13B8
    L_05D0_2625: mov al, 3
    L_05D0_2627: push ax
    L_05D0_2628: call word 0x0DB6:0x19C0
    L_05D0_262D: xor ah, ah
    L_05D0_262F: mov dx, 0x21
    L_05D0_2632: mul dx
    L_05D0_2634: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2636: add di, 0x1b87
    L_05D0_263A: push ds
    L_05D0_263B: push di
    L_05D0_263C: lea di, [bp - 0x200]
    L_05D0_2640: push ss
    L_05D0_2641: push di
    L_05D0_2642: mov di, 0xed8
    L_05D0_2645: push cs
    L_05D0_2646: push di
    L_05D0_2647: call word 0x1462:0x0329
    L_05D0_264C: mov di, 0x46a2
    L_05D0_264F: push ds
    L_05D0_2650: push di
    L_05D0_2651: call word 0x1462:0x03B6
    L_05D0_2656: mov di, 0xeff
    L_05D0_2659: push cs
    L_05D0_265A: push di
    L_05D0_265B: call word 0x1462:0x03B6
    L_05D0_2660: call word 0x0DB6:0x0909
    L_05D0_2665: mov byte [0x1d0f], al
    L_05D0_2668: jmp near 0x4e59
    L_05D0_266B: mov al, byte [0x4695]
    L_05D0_266E: xor ah, ah
    L_05D0_2670: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2672: shl di, 1
    L_05D0_2674: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2676: shl di, 1
    L_05D0_2678: db 0x03, 0xFE ; add di, si
    L_05D0_267A: mov ax, word [di + 0x3ffa]
    L_05D0_267E: mov bx, word [di + 0x3ffc]
    L_05D0_2682: mov dx, word [di + 0x3ffe]
    L_05D0_2686: xor cx, cx
    L_05D0_2688: xor si, si
    L_05D0_268A: xor di, di
    L_05D0_268C: call word 0x1462:0x09B4
    L_05D0_2691: ja short 0x2696
    L_05D0_2693: jmp near 0x28c7
    L_05D0_2696: mov al, byte [0x4695]
    L_05D0_2699: xor ah, ah
    L_05D0_269B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_269D: shl di, 1
    L_05D0_269F: db 0x8B, 0xF7 ; mov si, di
    L_05D0_26A1: shl di, 1
    L_05D0_26A3: db 0x03, 0xFE ; add di, si
    L_05D0_26A5: mov ax, word [di + 0x44d4]
    L_05D0_26A9: mov bx, word [di + 0x44d6]
    L_05D0_26AD: mov dx, word [di + 0x44d8]
    L_05D0_26B1: mov cx, 0xe272
    L_05D0_26B4: mov si, 0x1758
    L_05D0_26B7: mov di, 0x51b7
    L_05D0_26BA: call word 0x1462:0x09A4
    L_05D0_26BF: push dx
    L_05D0_26C0: push bx
    L_05D0_26C1: push ax
    L_05D0_26C2: call word 0x1462:0x0E65
    L_05D0_26C7: pop cx
    L_05D0_26C8: pop si
    L_05D0_26C9: pop di
    L_05D0_26CA: call word 0x1462:0x09B4
    L_05D0_26CF: jb short 0x26d4
    L_05D0_26D1: jmp near 0x28c7
    L_05D0_26D4: mov di, 0xf01
    L_05D0_26D7: push cs
    L_05D0_26D8: push di
    L_05D0_26D9: mov di, 0xf12
    L_05D0_26DC: push cs
    L_05D0_26DD: push di
    L_05D0_26DE: call word 0x0DB6:0x0909
    L_05D0_26E3: mov byte [0x1d0f], al
    L_05D0_26E6: mov al, byte [0x4695]
    L_05D0_26E9: xor ah, ah
    L_05D0_26EB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_26ED: shl di, 1
    L_05D0_26EF: db 0x8B, 0xF7 ; mov si, di
    L_05D0_26F1: shl di, 1
    L_05D0_26F3: db 0x03, 0xFE ; add di, si
    L_05D0_26F5: mov ax, word [di + 0x3ffa]
    L_05D0_26F9: mov bx, word [di + 0x3ffc]
    L_05D0_26FD: mov dx, word [di + 0x3ffe]
    L_05D0_2701: mov cx, 0x84
    L_05D0_2704: xor si, si
    L_05D0_2706: mov di, 0x2000
    L_05D0_2709: call word 0x1462:0x09AA
    L_05D0_270E: push dx
    L_05D0_270F: push bx
    L_05D0_2710: push ax
    L_05D0_2711: mov al, byte [0x4695]
    L_05D0_2714: xor ah, ah
    L_05D0_2716: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2718: shl di, 1
    L_05D0_271A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_271C: shl di, 1
    L_05D0_271E: db 0x03, 0xFE ; add di, si
    L_05D0_2720: mov ax, word [di + 0x3ffa]
    L_05D0_2724: mov bx, word [di + 0x3ffc]
    L_05D0_2728: mov dx, word [di + 0x3ffe]
    L_05D0_272C: mov cx, 0x83
    L_05D0_272F: xor si, si
    L_05D0_2731: mov di, 0x2000
    L_05D0_2734: call word 0x1462:0x09AA
    L_05D0_2739: push dx
    L_05D0_273A: push bx
    L_05D0_273B: push ax
    L_05D0_273C: call word 0x1462:0x0E65
    L_05D0_2741: pop cx
    L_05D0_2742: pop si
    L_05D0_2743: pop di
    L_05D0_2744: call word 0x1462:0x09A4
    L_05D0_2749: push dx
    L_05D0_274A: push bx
    L_05D0_274B: push ax
    L_05D0_274C: mov al, byte [0x4695]
    L_05D0_274F: xor ah, ah
    L_05D0_2751: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2753: shl di, 1
    L_05D0_2755: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2757: shl di, 1
    L_05D0_2759: db 0x03, 0xFE ; add di, si
    L_05D0_275B: mov ax, word [di + 0x3ffa]
    L_05D0_275F: mov bx, word [di + 0x3ffc]
    L_05D0_2763: mov dx, word [di + 0x3ffe]
    L_05D0_2767: mov cx, 0x82
    L_05D0_276A: xor si, si
    L_05D0_276C: mov di, 0x4000
    L_05D0_276F: call word 0x1462:0x09AA
    L_05D0_2774: push dx
    L_05D0_2775: push bx
    L_05D0_2776: push ax
    L_05D0_2777: call word 0x1462:0x0E65
    L_05D0_277C: pop cx
    L_05D0_277D: pop si
    L_05D0_277E: pop di
    L_05D0_277F: call word 0x1462:0x09A4
    L_05D0_2784: pop cx
    L_05D0_2785: pop si
    L_05D0_2786: pop di
    L_05D0_2787: call word 0x1462:0x0992
    L_05D0_278C: pop cx
    L_05D0_278D: pop si
    L_05D0_278E: pop di
    L_05D0_278F: call word 0x1462:0x0992
    L_05D0_2794: push dx
    L_05D0_2795: push bx
    L_05D0_2796: push ax
    L_05D0_2797: mov al, byte [0x4695]
    L_05D0_279A: xor ah, ah
    L_05D0_279C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_279E: shl di, 1
    L_05D0_27A0: db 0x8B, 0xF7 ; mov si, di
    L_05D0_27A2: shl di, 1
    L_05D0_27A4: db 0x03, 0xFE ; add di, si
    L_05D0_27A6: pop ax
    L_05D0_27A7: pop bx
    L_05D0_27A8: pop dx
    L_05D0_27A9: mov word [di + 0x3ffa], ax
    L_05D0_27AD: mov word [di + 0x3ffc], bx
    L_05D0_27B1: mov word [di + 0x3ffe], dx
    L_05D0_27B5: mov di, 0xf31
    L_05D0_27B8: push cs
    L_05D0_27B9: push di
    L_05D0_27BA: lea di, [bp - 0x300]
    L_05D0_27BE: push ss
    L_05D0_27BF: push di
    L_05D0_27C0: mov di, 0xf43
    L_05D0_27C3: push cs
    L_05D0_27C4: push di
    L_05D0_27C5: call word 0x1462:0x0329
    L_05D0_27CA: lea di, [bp - 0x200]
    L_05D0_27CE: push ss
    L_05D0_27CF: push di
    L_05D0_27D0: mov al, byte [0x4695]
    L_05D0_27D3: xor ah, ah
    L_05D0_27D5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_27D7: shl di, 1
    L_05D0_27D9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_27DB: shl di, 1
    L_05D0_27DD: db 0x03, 0xFE ; add di, si
    L_05D0_27DF: push word [di + 0x3ffe]
    L_05D0_27E3: push word [di + 0x3ffc]
    L_05D0_27E7: push word [di + 0x3ffa]
    L_05D0_27EB: mov al, 1
    L_05D0_27ED: push ax
    L_05D0_27EE: call word 0x0DB6:0x0B1E
    L_05D0_27F3: call word 0x1462:0x03B6
    L_05D0_27F8: call word 0x0DB6:0x0909
    L_05D0_27FD: mov byte [0x1d0f], al
    L_05D0_2800: mov al, byte [0x4695]
    L_05D0_2803: xor ah, ah
    L_05D0_2805: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2807: shl di, 1
    L_05D0_2809: db 0x8B, 0xF7 ; mov si, di
    L_05D0_280B: shl di, 1
    L_05D0_280D: db 0x03, 0xFE ; add di, si
    L_05D0_280F: mov ax, word [di + 0x3ffa]
    L_05D0_2813: mov bx, word [di + 0x3ffc]
    L_05D0_2817: mov dx, word [di + 0x3ffe]
    L_05D0_281B: push dx
    L_05D0_281C: push bx
    L_05D0_281D: push ax
    L_05D0_281E: mov al, byte [0x4695]
    L_05D0_2821: xor ah, ah
    L_05D0_2823: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2825: shl di, 1
    L_05D0_2827: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2829: shl di, 1
    L_05D0_282B: db 0x03, 0xFE ; add di, si
    L_05D0_282D: mov ax, word [di + 0x44f2]
    L_05D0_2831: mov bx, word [di + 0x44f4]
    L_05D0_2835: mov dx, word [di + 0x44f6]
    L_05D0_2839: pop cx
    L_05D0_283A: pop si
    L_05D0_283B: pop di
    L_05D0_283C: call word 0x1462:0x0992
    L_05D0_2841: push dx
    L_05D0_2842: push bx
    L_05D0_2843: push ax
    L_05D0_2844: mov al, byte [0x4695]
    L_05D0_2847: xor ah, ah
    L_05D0_2849: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_284B: shl di, 1
    L_05D0_284D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_284F: shl di, 1
    L_05D0_2851: db 0x03, 0xFE ; add di, si
    L_05D0_2853: pop ax
    L_05D0_2854: pop bx
    L_05D0_2855: pop dx
    L_05D0_2856: mov word [di + 0x44f2], ax
    L_05D0_285A: mov word [di + 0x44f4], bx
    L_05D0_285E: mov word [di + 0x44f6], dx
    L_05D0_2862: mov al, byte [0x4695]
    L_05D0_2865: xor ah, ah
    L_05D0_2867: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2869: shl di, 1
    L_05D0_286B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_286D: shl di, 1
    L_05D0_286F: db 0x03, 0xFE ; add di, si
    L_05D0_2871: mov word [di + 0x3ffa], 0
    L_05D0_2877: mov word [di + 0x3ffc], 0
    L_05D0_287D: mov word [di + 0x3ffe], 0
    L_05D0_2883: mov byte [0x468e], 1
    L_05D0_2888: jmp short 0x288e
    L_05D0_288A: inc byte [0x468e]
    L_05D0_288E: mov al, byte [0x4695]
    L_05D0_2891: xor ah, ah
    L_05D0_2893: shl ax, 1
    L_05D0_2895: db 0x8B, 0xF0 ; mov si, ax
    L_05D0_2897: shl ax, 1
    L_05D0_2899: db 0x03, 0xC6 ; add ax, si
    L_05D0_289B: db 0x8B, 0xC8 ; mov cx, ax
    L_05D0_289D: mov al, byte [0x468e]
    L_05D0_28A0: xor ah, ah
    L_05D0_28A2: mov dx, 0x1e
    L_05D0_28A5: mul dx
    L_05D0_28A7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_28A9: db 0x03, 0xF9 ; add di, cx
    L_05D0_28AB: mov word [di + 0x401e], 0
    L_05D0_28B1: mov word [di + 0x4020], 0
    L_05D0_28B7: mov word [di + 0x4022], 0
    L_05D0_28BD: cmp byte [0x468e], 0xc
    L_05D0_28C2: jne short 0x288a
    L_05D0_28C4: jmp near 0x4e59
    L_05D0_28C7: mov al, byte [0x4695]
    L_05D0_28CA: xor ah, ah
    L_05D0_28CC: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_28CE: shl di, 1
    L_05D0_28D0: db 0x8B, 0xF7 ; mov si, di
    L_05D0_28D2: shl di, 1
    L_05D0_28D4: db 0x03, 0xFE ; add di, si
    L_05D0_28D6: mov ax, word [di + 0x44d4]
    L_05D0_28DA: mov bx, word [di + 0x44d6]
    L_05D0_28DE: mov dx, word [di + 0x44d8]
    L_05D0_28E2: mov cx, 0x1b72
    L_05D0_28E5: mov si, 0xac47
    L_05D0_28E8: mov di, 0x27c5
    L_05D0_28EB: call word 0x1462:0x09A4
    L_05D0_28F0: push dx
    L_05D0_28F1: push bx
    L_05D0_28F2: push ax
    L_05D0_28F3: call word 0x1462:0x0E65
    L_05D0_28F8: pop cx
    L_05D0_28F9: pop si
    L_05D0_28FA: pop di
    L_05D0_28FB: call word 0x1462:0x09B4
    L_05D0_2900: jae short 0x2932
    L_05D0_2902: mov di, 0xf5b
    L_05D0_2905: push cs
    L_05D0_2906: push di
    L_05D0_2907: mov di, 0xf60
    L_05D0_290A: push cs
    L_05D0_290B: push di
    L_05D0_290C: call word 0x0DB6:0x0909
    L_05D0_2911: mov byte [0x1d0f], al
    L_05D0_2914: mov al, byte [0x4695]
    L_05D0_2917: xor ah, ah
    L_05D0_2919: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_291B: mov byte [di + 0x4878], 0
    L_05D0_2920: mov word [0x44c2], 0
    L_05D0_2926: mov word [0x44c4], 0
    L_05D0_292C: mov word [0x44c6], 0
    L_05D0_2932: mov al, byte [0x4695]
    L_05D0_2935: xor ah, ah
    L_05D0_2937: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2939: shl di, 1
    L_05D0_293B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_293D: shl di, 1
    L_05D0_293F: db 0x03, 0xFE ; add di, si
    L_05D0_2941: mov ax, word [di + 0x44d4]
    L_05D0_2945: mov bx, word [di + 0x44d6]
    L_05D0_2949: mov dx, word [di + 0x44d8]
    L_05D0_294D: mov cx, 0x1b72
    L_05D0_2950: mov si, 0xac47
    L_05D0_2953: mov di, 0x27c5
    L_05D0_2956: call word 0x1462:0x09A4
    L_05D0_295B: push dx
    L_05D0_295C: push bx
    L_05D0_295D: push ax
    L_05D0_295E: call word 0x1462:0x0E65
    L_05D0_2963: pop cx
    L_05D0_2964: pop si
    L_05D0_2965: pop di
    L_05D0_2966: call word 0x1462:0x09B4
    L_05D0_296B: jae short 0x299d
    L_05D0_296D: mov di, 0xf93
    L_05D0_2970: push cs
    L_05D0_2971: push di
    L_05D0_2972: mov di, 0xf9c
    L_05D0_2975: push cs
    L_05D0_2976: push di
    L_05D0_2977: call word 0x0DB6:0x0909
    L_05D0_297C: mov byte [0x1d0f], al
    L_05D0_297F: mov al, byte [0x4695]
    L_05D0_2982: xor ah, ah
    L_05D0_2984: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2986: mov byte [di + 0x487e], 0
    L_05D0_298B: mov word [0x44c8], 0
    L_05D0_2991: mov word [0x44ca], 0
    L_05D0_2997: mov word [0x44cc], 0
    L_05D0_299D: mov al, byte [0x4695]
    L_05D0_29A0: xor ah, ah
    L_05D0_29A2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_29A4: shl di, 1
    L_05D0_29A6: db 0x8B, 0xF7 ; mov si, di
    L_05D0_29A8: shl di, 1
    L_05D0_29AA: db 0x03, 0xFE ; add di, si
    L_05D0_29AC: mov ax, word [di + 0x44d4]
    L_05D0_29B0: mov bx, word [di + 0x44d6]
    L_05D0_29B4: mov dx, word [di + 0x44d8]
    L_05D0_29B8: mov cx, 0x1b70
    L_05D0_29BB: mov si, 0xac47
    L_05D0_29BE: mov di, 0x27c5
    L_05D0_29C1: call word 0x1462:0x09A4
    L_05D0_29C6: push dx
    L_05D0_29C7: push bx
    L_05D0_29C8: push ax
    L_05D0_29C9: call word 0x1462:0x0E65
    L_05D0_29CE: pop cx
    L_05D0_29CF: pop si
    L_05D0_29D0: pop di
    L_05D0_29D1: call word 0x1462:0x09B4
    L_05D0_29D6: jb short 0x29db
    L_05D0_29D8: jmp near 0x2c23
    L_05D0_29DB: mov al, 0xa
    L_05D0_29DD: push ax
    L_05D0_29DE: call word 0x0DB6:0x19C0
    L_05D0_29E3: mov byte [0x468e], al
    L_05D0_29E6: mov di, 0xfce
    L_05D0_29E9: push cs
    L_05D0_29EA: push di
    L_05D0_29EB: mov di, 0xfde
    L_05D0_29EE: push cs
    L_05D0_29EF: push di
    L_05D0_29F0: call word 0x0DB6:0x0909
    L_05D0_29F5: mov byte [0x1d0f], al
    L_05D0_29F8: mov ax, 0x1e
    L_05D0_29FB: push ax
    L_05D0_29FC: call word 0x1462:0x0E4F
    L_05D0_2A01: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_05D0_2A04: xor dx, dx
    L_05D0_2A06: call word 0x1462:0x09B8
    L_05D0_2A0B: push dx
    L_05D0_2A0C: push bx
    L_05D0_2A0D: push ax
    L_05D0_2A0E: mov al, byte [0x4695]
    L_05D0_2A11: xor ah, ah
    L_05D0_2A13: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2A15: shl di, 1
    L_05D0_2A17: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2A19: shl di, 1
    L_05D0_2A1B: db 0x03, 0xFE ; add di, si
    L_05D0_2A1D: mov ax, word [di + 0x44f2]
    L_05D0_2A21: mov bx, word [di + 0x44f4]
    L_05D0_2A25: mov dx, word [di + 0x44f6]
    L_05D0_2A29: pop cx
    L_05D0_2A2A: pop si
    L_05D0_2A2B: pop di
    L_05D0_2A2C: call word 0x1462:0x09A4
    L_05D0_2A31: mov cx, 0x87
    L_05D0_2A34: xor si, si
    L_05D0_2A36: mov di, 0x4800
    L_05D0_2A39: call word 0x1462:0x09AA
    L_05D0_2A3E: mov word [0x448c], ax
    L_05D0_2A41: mov word [0x448e], bx
    L_05D0_2A45: mov word [0x4490], dx
    L_05D0_2A49: mov di, 0x100f
    L_05D0_2A4C: push cs
    L_05D0_2A4D: push di
    L_05D0_2A4E: lea di, [bp - 0x300]
    L_05D0_2A52: push ss
    L_05D0_2A53: push di
    L_05D0_2A54: mov di, 0x1017
    L_05D0_2A57: push cs
    L_05D0_2A58: push di
    L_05D0_2A59: call word 0x1462:0x0329
    L_05D0_2A5E: lea di, [bp - 0x200]
    L_05D0_2A62: push ss
    L_05D0_2A63: push di
    L_05D0_2A64: push word [0x4490]
    L_05D0_2A68: push word [0x448e]
    L_05D0_2A6C: push word [0x448c]
    L_05D0_2A70: mov al, 1
    L_05D0_2A72: push ax
    L_05D0_2A73: call word 0x0DB6:0x0B1E
    L_05D0_2A78: call word 0x1462:0x03B6
    L_05D0_2A7D: call word 0x0DB6:0x0909
    L_05D0_2A82: mov byte [0x1d0f], al
    L_05D0_2A85: mov al, byte [0x4695]
    L_05D0_2A88: xor ah, ah
    L_05D0_2A8A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2A8C: shl di, 1
    L_05D0_2A8E: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2A90: shl di, 1
    L_05D0_2A92: db 0x03, 0xFE ; add di, si
    L_05D0_2A94: mov ax, word [di + 0x44f2]
    L_05D0_2A98: mov bx, word [di + 0x44f4]
    L_05D0_2A9C: mov dx, word [di + 0x44f6]
    L_05D0_2AA0: mov cx, word [0x448c]
    L_05D0_2AA4: mov si, word [0x448e]
    L_05D0_2AA8: mov di, word [0x4490]
    L_05D0_2AAC: call word 0x1462:0x0998
    L_05D0_2AB1: push dx
    L_05D0_2AB2: push bx
    L_05D0_2AB3: push ax
    L_05D0_2AB4: mov al, byte [0x4695]
    L_05D0_2AB7: xor ah, ah
    L_05D0_2AB9: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2ABB: shl di, 1
    L_05D0_2ABD: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2ABF: shl di, 1
    L_05D0_2AC1: db 0x03, 0xFE ; add di, si
    L_05D0_2AC3: pop ax
    L_05D0_2AC4: pop bx
    L_05D0_2AC5: pop dx
    L_05D0_2AC6: mov word [di + 0x44f2], ax
    L_05D0_2ACA: mov word [di + 0x44f4], bx
    L_05D0_2ACE: mov word [di + 0x44f6], dx
    L_05D0_2AD2: call word 0x1462:0x0E65
    L_05D0_2AD7: mov cx, 0x82
    L_05D0_2ADA: xor si, si
    L_05D0_2ADC: mov di, 0x4000
    L_05D0_2ADF: call word 0x1462:0x09A4
    L_05D0_2AE4: mov cx, 0x9a81
    L_05D0_2AE7: mov si, 0x9999
    L_05D0_2AEA: mov di, 0x1999
    L_05D0_2AED: call word 0x1462:0x0992
    L_05D0_2AF2: push dx
    L_05D0_2AF3: push bx
    L_05D0_2AF4: push ax
    L_05D0_2AF5: mov ax, word [0x448c]
    L_05D0_2AF8: mov bx, word [0x448e]
    L_05D0_2AFC: mov dx, word [0x4490]
    L_05D0_2B00: pop cx
    L_05D0_2B01: pop si
    L_05D0_2B02: pop di
    L_05D0_2B03: call word 0x1462:0x09AA
    L_05D0_2B08: mov word [0x448c], ax
    L_05D0_2B0B: mov word [0x448e], bx
    L_05D0_2B0F: mov word [0x4490], dx
    L_05D0_2B13: mov di, 0x100f
    L_05D0_2B16: push cs
    L_05D0_2B17: push di
    L_05D0_2B18: lea di, [bp - 0x300]
    L_05D0_2B1C: push ss
    L_05D0_2B1D: push di
    L_05D0_2B1E: mov di, 0x1038
    L_05D0_2B21: push cs
    L_05D0_2B22: push di
    L_05D0_2B23: call word 0x1462:0x0329
    L_05D0_2B28: lea di, [bp - 0x200]
    L_05D0_2B2C: push ss
    L_05D0_2B2D: push di
    L_05D0_2B2E: push word [0x4490]
    L_05D0_2B32: push word [0x448e]
    L_05D0_2B36: push word [0x448c]
    L_05D0_2B3A: mov al, 1
    L_05D0_2B3C: push ax
    L_05D0_2B3D: call word 0x0DB6:0x0B1E
    L_05D0_2B42: call word 0x1462:0x03B6
    L_05D0_2B47: call word 0x0DB6:0x0909
    L_05D0_2B4C: mov byte [0x1d0f], al
    L_05D0_2B4F: mov al, byte [0x4695]
    L_05D0_2B52: xor ah, ah
    L_05D0_2B54: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2B56: shl di, 1
    L_05D0_2B58: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2B5A: shl di, 1
    L_05D0_2B5C: db 0x03, 0xFE ; add di, si
    L_05D0_2B5E: mov ax, word [di + 0x44f2]
    L_05D0_2B62: mov bx, word [di + 0x44f4]
    L_05D0_2B66: mov dx, word [di + 0x44f6]
    L_05D0_2B6A: mov cx, word [0x448c]
    L_05D0_2B6E: mov si, word [0x448e]
    L_05D0_2B72: mov di, word [0x4490]
    L_05D0_2B76: call word 0x1462:0x0992
    L_05D0_2B7B: push dx
    L_05D0_2B7C: push bx
    L_05D0_2B7D: push ax
    L_05D0_2B7E: mov al, byte [0x4695]
    L_05D0_2B81: xor ah, ah
    L_05D0_2B83: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2B85: shl di, 1
    L_05D0_2B87: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2B89: shl di, 1
    L_05D0_2B8B: db 0x03, 0xFE ; add di, si
    L_05D0_2B8D: pop ax
    L_05D0_2B8E: pop bx
    L_05D0_2B8F: pop dx
    L_05D0_2B90: mov word [di + 0x44f2], ax
    L_05D0_2B94: mov word [di + 0x44f4], bx
    L_05D0_2B98: mov word [di + 0x44f6], dx
    L_05D0_2B9C: cmp byte [0x468e], 5
    L_05D0_2BA1: ja short 0x2ba7
    L_05D0_2BA3: mov al, 0
    L_05D0_2BA5: jmp short 0x2ba9
    L_05D0_2BA7: mov al, 1
    L_05D0_2BA9: db 0x98 ; cwde
    L_05D0_2BAA: mov dx, 0x44
    L_05D0_2BAD: mul dx
    L_05D0_2BAF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2BB1: add di, 0x1794
    L_05D0_2BB5: push ds
    L_05D0_2BB6: push di
    L_05D0_2BB7: mov di, 0x46a2
    L_05D0_2BBA: push ds
    L_05D0_2BBB: push di
    L_05D0_2BBC: mov ax, 0x50
    L_05D0_2BBF: push ax
    L_05D0_2BC0: call word 0x1462:0x0343
    L_05D0_2BC5: lea di, [bp - 0x200]
    L_05D0_2BC9: push ss
    L_05D0_2BCA: push di
    L_05D0_2BCB: mov di, 0x1050
    L_05D0_2BCE: push cs
    L_05D0_2BCF: push di
    L_05D0_2BD0: call word 0x1462:0x0329
    L_05D0_2BD5: mov al, byte [0x468e]
    L_05D0_2BD8: xor ah, ah
    L_05D0_2BDA: mov dx, 0x15
    L_05D0_2BDD: mul dx
    L_05D0_2BDF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2BE1: add di, 0x1807
    L_05D0_2BE5: push ds
    L_05D0_2BE6: push di
    L_05D0_2BE7: call word 0x1462:0x03B6
    L_05D0_2BEC: mov di, 0x46a2
    L_05D0_2BEF: push ds
    L_05D0_2BF0: push di
    L_05D0_2BF1: call word 0x0DB6:0x0909
    L_05D0_2BF6: mov byte [0x1d0f], al
    L_05D0_2BF9: call word 0x1462:0x0E65
    L_05D0_2BFE: mov cx, 0xcd7e
    L_05D0_2C01: mov si, 0xcccc
    L_05D0_2C04: mov di, 0x4ccc
    L_05D0_2C07: call word 0x1462:0x09B4
    L_05D0_2C0C: jae short 0x2c20
    L_05D0_2C0E: mov di, 0x1058
    L_05D0_2C11: push cs
    L_05D0_2C12: push di
    L_05D0_2C13: mov di, 0x1060
    L_05D0_2C16: push cs
    L_05D0_2C17: push di
    L_05D0_2C18: call word 0x0DB6:0x0909
    L_05D0_2C1D: mov byte [0x1d0f], al
    L_05D0_2C20: jmp near 0x4e59
    L_05D0_2C23: call word 0x1462:0x0E65
    L_05D0_2C28: mov cx, 0x5479
    L_05D0_2C2B: mov si, 0xa5e3
    L_05D0_2C2E: mov di, 0x449b
    L_05D0_2C31: call word 0x1462:0x09B4
    L_05D0_2C36: jb short 0x2c3b
    L_05D0_2C38: jmp near 0x2e22
    L_05D0_2C3B: mov al, byte [0x4695]
    L_05D0_2C3E: xor ah, ah
    L_05D0_2C40: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2C42: shl di, 1
    L_05D0_2C44: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2C46: shl di, 1
    L_05D0_2C48: db 0x03, 0xFE ; add di, si
    L_05D0_2C4A: mov ax, word [di + 0x452e]
    L_05D0_2C4E: mov bx, word [di + 0x4530]
    L_05D0_2C52: mov dx, word [di + 0x4532]
    L_05D0_2C56: mov cx, 0x8a
    L_05D0_2C59: xor si, si
    L_05D0_2C5B: mov di, 0x7a00
    L_05D0_2C5E: call word 0x1462:0x09B4
    L_05D0_2C63: ja short 0x2c68
    L_05D0_2C65: jmp near 0x2e22
    L_05D0_2C68: mov ax, 4
    L_05D0_2C6B: push ax
    L_05D0_2C6C: call word 0x1462:0x0E4F
    L_05D0_2C71: xor dx, dx
    L_05D0_2C73: call word 0x1462:0x09B8
    L_05D0_2C78: mov cx, 0xc381
    L_05D0_2C7B: mov si, 0x28f5
    L_05D0_2C7E: mov di, 0xf5c
    L_05D0_2C81: call word 0x1462:0x0992
    L_05D0_2C86: mov word [0x448c], ax
    L_05D0_2C89: mov word [0x448e], bx
    L_05D0_2C8D: mov word [0x4490], dx
    L_05D0_2C91: push word [0x4490]
    L_05D0_2C95: push word [0x448e]
    L_05D0_2C99: push word [0x448c]
    L_05D0_2C9D: mov ax, 1
    L_05D0_2CA0: push ax
    L_05D0_2CA1: mov ax, 2
    L_05D0_2CA4: push ax
    L_05D0_2CA5: mov di, 0x46a2
    L_05D0_2CA8: push ds
    L_05D0_2CA9: push di
    L_05D0_2CAA: mov ax, 0x50
    L_05D0_2CAD: push ax
    L_05D0_2CAE: call word 0x1462:0x13B8
    L_05D0_2CB3: call word 0x1462:0x0E65
    L_05D0_2CB8: mov cx, 0x9a7f
    L_05D0_2CBB: mov si, 0x9999
    L_05D0_2CBE: mov di, 0x1999
    L_05D0_2CC1: call word 0x1462:0x09B4
    L_05D0_2CC6: jb short 0x2ccc
    L_05D0_2CC8: mov al, 0
    L_05D0_2CCA: jmp short 0x2cce
    L_05D0_2CCC: mov al, 1
    L_05D0_2CCE: mov byte [0x469a], al
    L_05D0_2CD1: cmp byte [0x469a], 0
    L_05D0_2CD6: je short 0x2d0b
    L_05D0_2CD8: mov ax, word [0x44d4]
    L_05D0_2CDB: mov bx, word [0x44d6]
    L_05D0_2CDF: mov dx, word [0x44d8]
    L_05D0_2CE3: mov cx, word [0x448c]
    L_05D0_2CE7: mov si, word [0x448e]
    L_05D0_2CEB: mov di, word [0x4490]
    L_05D0_2CEF: call word 0x1462:0x09AA
    L_05D0_2CF4: call word 0x1462:0x09C4
    L_05D0_2CF9: call word 0x1462:0x09B8
    L_05D0_2CFE: mov word [0x44d4], ax
    L_05D0_2D01: mov word [0x44d6], bx
    L_05D0_2D05: mov word [0x44d8], dx
    L_05D0_2D09: jmp short 0x2d3c
    L_05D0_2D0B: mov ax, word [0x44d4]
    L_05D0_2D0E: mov bx, word [0x44d6]
    L_05D0_2D12: mov dx, word [0x44d8]
    L_05D0_2D16: mov cx, word [0x448c]
    L_05D0_2D1A: mov si, word [0x448e]
    L_05D0_2D1E: mov di, word [0x4490]
    L_05D0_2D22: call word 0x1462:0x09A4
    L_05D0_2D27: call word 0x1462:0x09C4
    L_05D0_2D2C: call word 0x1462:0x09B8
    L_05D0_2D31: mov word [0x44d4], ax
    L_05D0_2D34: mov word [0x44d6], bx
    L_05D0_2D38: mov word [0x44d8], dx
    L_05D0_2D3C: mov al, 5
    L_05D0_2D3E: push ax
    L_05D0_2D3F: call word 0x0DB6:0x19C0
    L_05D0_2D44: mov byte [0x468c], al
    L_05D0_2D47: cmp byte [0x468c], 4
    L_05D0_2D4C: jne short 0x2d96
    L_05D0_2D4E: mov di, 0x1084
    L_05D0_2D51: push cs
    L_05D0_2D52: push di
    L_05D0_2D53: lea di, [bp - 0x200]
    L_05D0_2D57: push ss
    L_05D0_2D58: push di
    L_05D0_2D59: mov al, byte [0x468c]
    L_05D0_2D5C: xor ah, ah
    L_05D0_2D5E: mov dx, 0x39
    L_05D0_2D61: mul dx
    L_05D0_2D63: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2D65: add di, 0x1a3f
    L_05D0_2D69: push ds
    L_05D0_2D6A: push di
    L_05D0_2D6B: call word 0x1462:0x0329
    L_05D0_2D70: mov al, 0xa
    L_05D0_2D72: push ax
    L_05D0_2D73: call word 0x0DB6:0x19C0
    L_05D0_2D78: xor ah, ah
    L_05D0_2D7A: mov dx, 0xc
    L_05D0_2D7D: mul dx
    L_05D0_2D7F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2D81: add di, 0x1960
    L_05D0_2D85: push ds
    L_05D0_2D86: push di
    L_05D0_2D87: call word 0x1462:0x03B6
    L_05D0_2D8C: call word 0x0DB6:0x0909
    L_05D0_2D91: mov byte [0x1d0f], al
    L_05D0_2D94: jmp short 0x2db5
    L_05D0_2D96: mov di, 0x1084
    L_05D0_2D99: push cs
    L_05D0_2D9A: push di
    L_05D0_2D9B: mov al, byte [0x468c]
    L_05D0_2D9E: xor ah, ah
    L_05D0_2DA0: mov dx, 0x39
    L_05D0_2DA3: mul dx
    L_05D0_2DA5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2DA7: add di, 0x1a3f
    L_05D0_2DAB: push ds
    L_05D0_2DAC: push di
    L_05D0_2DAD: call word 0x0DB6:0x0909
    L_05D0_2DB2: mov byte [0x1d0f], al
    L_05D0_2DB5: mov di, 0x1096
    L_05D0_2DB8: push cs
    L_05D0_2DB9: push di
    L_05D0_2DBA: lea di, [bp - 0x200]
    L_05D0_2DBE: push ss
    L_05D0_2DBF: push di
    L_05D0_2DC0: mov di, 0x10a4
    L_05D0_2DC3: push cs
    L_05D0_2DC4: push di
    L_05D0_2DC5: call word 0x1462:0x0329
    L_05D0_2DCA: mov al, byte [0x469a]
    L_05D0_2DCD: db 0x98 ; cwde
    L_05D0_2DCE: mov dx, 0x11
    L_05D0_2DD1: mul dx
    L_05D0_2DD3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2DD5: add di, 0x1a56
    L_05D0_2DD9: push ds
    L_05D0_2DDA: push di
    L_05D0_2DDB: call word 0x1462:0x03B6
    L_05D0_2DE0: mov di, 0x46a2
    L_05D0_2DE3: push ds
    L_05D0_2DE4: push di
    L_05D0_2DE5: call word 0x1462:0x03B6
    L_05D0_2DEA: mov di, 0x10bc
    L_05D0_2DED: push cs
    L_05D0_2DEE: push di
    L_05D0_2DEF: call word 0x1462:0x03B6
    L_05D0_2DF4: call word 0x0DB6:0x0909
    L_05D0_2DF9: mov byte [0x1d0f], al
    L_05D0_2DFC: mov ax, word [0x44d4]
    L_05D0_2DFF: mov bx, word [0x44d6]
    L_05D0_2E03: mov dx, word [0x44d8]
    L_05D0_2E07: mov di, word [0x3a6]
    L_05D0_2E0B: shl di, 1
    L_05D0_2E0D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2E0F: shl di, 1
    L_05D0_2E11: db 0x03, 0xFE ; add di, si
    L_05D0_2E13: mov word [di + 0x4554], ax
    L_05D0_2E17: mov word [di + 0x4556], bx
    L_05D0_2E1B: mov word [di + 0x4558], dx
    L_05D0_2E1F: jmp near 0x4e59
    L_05D0_2E22: mov al, byte [0x4695]
    L_05D0_2E25: xor ah, ah
    L_05D0_2E27: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2E29: cmp byte [di + 0x487e], 0
    L_05D0_2E2E: jne short 0x2e9b
    L_05D0_2E30: call word 0x1462:0x0E65
    L_05D0_2E35: mov cx, 0xcd7c
    L_05D0_2E38: mov si, 0xcccc
    L_05D0_2E3B: mov di, 0x4ccc
    L_05D0_2E3E: call word 0x1462:0x09B4
    L_05D0_2E43: jae short 0x2e9b
    L_05D0_2E45: mov di, 0x10c3
    L_05D0_2E48: push cs
    L_05D0_2E49: push di
    L_05D0_2E4A: lea di, [bp - 0x200]
    L_05D0_2E4E: push ss
    L_05D0_2E4F: push di
    L_05D0_2E50: mov di, 0x10cc
    L_05D0_2E53: push cs
    L_05D0_2E54: push di
    L_05D0_2E55: call word 0x1462:0x0329
    L_05D0_2E5A: mov al, 6
    L_05D0_2E5C: push ax
    L_05D0_2E5D: call word 0x0DB6:0x19C0
    L_05D0_2E62: xor ah, ah
    L_05D0_2E64: mov dx, 0x15
    L_05D0_2E67: mul dx
    L_05D0_2E69: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2E6B: add di, 0x18d9
    L_05D0_2E6F: push ds
    L_05D0_2E70: push di
    L_05D0_2E71: call word 0x1462:0x03B6
    L_05D0_2E76: call word 0x0DB6:0x0909
    L_05D0_2E7B: mov byte [0x1d0f], al
    L_05D0_2E7E: mov al, 0xe
    L_05D0_2E80: push ax
    L_05D0_2E81: call word 0x0DB6:0x19C0
    L_05D0_2E86: xor ah, ah
    L_05D0_2E88: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_05D0_2E8B: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_2E8D: mov al, byte [0x4695]
    L_05D0_2E90: xor ah, ah
    L_05D0_2E92: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2E94: mov byte [di + 0x3bd], dl
    L_05D0_2E98: jmp near 0x4e59
    L_05D0_2E9B: mov al, byte [0x4695]
    L_05D0_2E9E: xor ah, ah
    L_05D0_2EA0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2EA2: cmp byte [di + 0x3b7], 5
    L_05D0_2EA7: jne short 0x2f1e
    L_05D0_2EA9: call word 0x1462:0x0E65
    L_05D0_2EAE: mov cx, 0xcd7c
    L_05D0_2EB1: mov si, 0xcccc
    L_05D0_2EB4: mov di, 0x4ccc
    L_05D0_2EB7: call word 0x1462:0x09B4
    L_05D0_2EBC: jae short 0x2f1e
    L_05D0_2EBE: mov al, byte [0x4695]
    L_05D0_2EC1: xor ah, ah
    L_05D0_2EC3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2EC5: inc byte [di + 0x3b7]
    L_05D0_2EC9: mov di, 0x10c3
    L_05D0_2ECC: push cs
    L_05D0_2ECD: push di
    L_05D0_2ECE: lea di, [bp - 0x200]
    L_05D0_2ED2: push ss
    L_05D0_2ED3: push di
    L_05D0_2ED4: mov di, 0x10e8
    L_05D0_2ED7: push cs
    L_05D0_2ED8: push di
    L_05D0_2ED9: call word 0x1462:0x0329
    L_05D0_2EDE: mov al, 0xa
    L_05D0_2EE0: push ax
    L_05D0_2EE1: call word 0x0DB6:0x19C0
    L_05D0_2EE6: xor ah, ah
    L_05D0_2EE8: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2EEA: mov cl, 8
    L_05D0_2EEC: shl di, cl
    L_05D0_2EEE: add di, 0x554
    L_05D0_2EF2: push ds
    L_05D0_2EF3: push di
    L_05D0_2EF4: call word 0x1462:0x03B6
    L_05D0_2EF9: call word 0x0DB6:0x0909
    L_05D0_2EFE: mov byte [0x1d0f], al
    L_05D0_2F01: mov al, 7
    L_05D0_2F03: push ax
    L_05D0_2F04: call word 0x0DB6:0x19C0
    L_05D0_2F09: xor ah, ah
    L_05D0_2F0B: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_05D0_2F0E: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_2F10: mov al, byte [0x4695]
    L_05D0_2F13: xor ah, ah
    L_05D0_2F15: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2F17: mov byte [di + 0x3bd], dl
    L_05D0_2F1B: jmp near 0x4e59
    L_05D0_2F1E: mov al, 5
    L_05D0_2F20: push ax
    L_05D0_2F21: call word 0x0DB6:0x19C0
    L_05D0_2F26: xor ah, ah
    L_05D0_2F28: db 0x05, 0x0F, 0x00 ; add ax, 0xf
    L_05D0_2F2B: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_2F2D: mov al, byte [0x4695]
    L_05D0_2F30: xor ah, ah
    L_05D0_2F32: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2F34: mov al, byte [di + 0x3b7]
    L_05D0_2F38: xor ah, ah
    L_05D0_2F3A: db 0x3B, 0xC2 ; cmp ax, dx
    L_05D0_2F3C: jle short 0x2fa0
    L_05D0_2F3E: call word 0x1462:0x0E65
    L_05D0_2F43: mov cx, 0x7179
    L_05D0_2F46: mov si, 0xa3d
    L_05D0_2F49: mov di, 0x23d7
    L_05D0_2F4C: call word 0x1462:0x09B4
    L_05D0_2F51: jae short 0x2fa0
    L_05D0_2F53: mov al, byte [0x4695]
    L_05D0_2F56: xor ah, ah
    L_05D0_2F58: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2F5A: mov byte [di + 0x3b7], 0
    L_05D0_2F5F: mov di, 0x1112
    L_05D0_2F62: push cs
    L_05D0_2F63: push di
    L_05D0_2F64: mov di, 0x1119
    L_05D0_2F67: push cs
    L_05D0_2F68: push di
    L_05D0_2F69: call word 0x0DB6:0x0909
    L_05D0_2F6E: mov byte [0x1d0f], al
    L_05D0_2F71: mov di, 0x114b
    L_05D0_2F74: push cs
    L_05D0_2F75: push di
    L_05D0_2F76: mov di, 0x1159
    L_05D0_2F79: push cs
    L_05D0_2F7A: push di
    L_05D0_2F7B: call word 0x0DB6:0x0909
    L_05D0_2F80: mov byte [0x1d0f], al
    L_05D0_2F83: mov al, 0xa
    L_05D0_2F85: push ax
    L_05D0_2F86: call word 0x0DB6:0x19C0
    L_05D0_2F8B: xor ah, ah
    L_05D0_2F8D: db 0x05, 0x14, 0x00 ; add ax, 0x14
    L_05D0_2F90: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_2F92: mov al, byte [0x4695]
    L_05D0_2F95: xor ah, ah
    L_05D0_2F97: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2F99: mov byte [di + 0x3bd], dl
    L_05D0_2F9D: jmp near 0x4e59
    L_05D0_2FA0: mov al, byte [0x4695]
    L_05D0_2FA3: xor ah, ah
    L_05D0_2FA5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2FA7: shl di, 1
    L_05D0_2FA9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_2FAB: shl di, 1
    L_05D0_2FAD: db 0x03, 0xFE ; add di, si
    L_05D0_2FAF: mov ax, word [di + 0x452e]
    L_05D0_2FB3: mov bx, word [di + 0x4530]
    L_05D0_2FB7: mov dx, word [di + 0x4532]
    L_05D0_2FBB: xor cx, cx
    L_05D0_2FBD: xor si, si
    L_05D0_2FBF: xor di, di
    L_05D0_2FC1: call word 0x1462:0x09B4
    L_05D0_2FC6: je short 0x2fcb
    L_05D0_2FC8: jmp near 0x3175
    L_05D0_2FCB: call word 0x1462:0x0E65
    L_05D0_2FD0: mov cx, 0xcd7c
    L_05D0_2FD3: mov si, 0xcccc
    L_05D0_2FD6: mov di, 0x4ccc
    L_05D0_2FD9: call word 0x1462:0x09B4
    L_05D0_2FDE: jb short 0x2fe3
    L_05D0_2FE0: jmp near 0x3175
    L_05D0_2FE3: mov al, byte [0x4695]
    L_05D0_2FE6: xor ah, ah
    L_05D0_2FE8: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_2FEA: cmp byte [di + 0x487e], 0
    L_05D0_2FEF: ja short 0x2ff4
    L_05D0_2FF1: jmp near 0x3175
    L_05D0_2FF4: mov al, byte [0x3a6]
    L_05D0_2FF7: push ax
    L_05D0_2FF8: mov di, 0x1186
    L_05D0_2FFB: push cs
    L_05D0_2FFC: push di
    L_05D0_2FFD: call word 0x1462:0x05DE
    L_05D0_3002: je short 0x305a
    L_05D0_3004: mov di, 0x10c3
    L_05D0_3007: push cs
    L_05D0_3008: push di
    L_05D0_3009: lea di, [bp - 0x200]
    L_05D0_300D: push ss
    L_05D0_300E: push di
    L_05D0_300F: mov di, 0x11a6
    L_05D0_3012: push cs
    L_05D0_3013: push di
    L_05D0_3014: call word 0x1462:0x0329
    L_05D0_3019: mov al, 6
    L_05D0_301B: push ax
    L_05D0_301C: call word 0x0DB6:0x19C0
    L_05D0_3021: xor ah, ah
    L_05D0_3023: mov dx, 0x15
    L_05D0_3026: mul dx
    L_05D0_3028: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_302A: add di, 0x18d9
    L_05D0_302E: push ds
    L_05D0_302F: push di
    L_05D0_3030: call word 0x1462:0x03B6
    L_05D0_3035: call word 0x0DB6:0x0909
    L_05D0_303A: mov byte [0x1d0f], al
    L_05D0_303D: mov al, 0xa
    L_05D0_303F: push ax
    L_05D0_3040: call word 0x0DB6:0x19C0
    L_05D0_3045: xor ah, ah
    L_05D0_3047: db 0x05, 0x07, 0x00 ; add ax, 7
    L_05D0_304A: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_304C: mov al, byte [0x4695]
    L_05D0_304F: xor ah, ah
    L_05D0_3051: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3053: mov byte [di + 0x3bd], dl
    L_05D0_3057: jmp near 0x3172
    L_05D0_305A: mov di, 0xbd1
    L_05D0_305D: push cs
    L_05D0_305E: push di
    L_05D0_305F: mov di, 0x11ce
    L_05D0_3062: push cs
    L_05D0_3063: push di
    L_05D0_3064: call word 0x0DB6:0x0909
    L_05D0_3069: mov byte [0x1d0f], al
    L_05D0_306C: mov al, 4
    L_05D0_306E: push ax
    L_05D0_306F: call word 0x0DB6:0x19C0
    L_05D0_3074: mov byte [0x468c], al
    L_05D0_3077: cmp byte [0x468c], 2
    L_05D0_307C: jae short 0x30f1
    L_05D0_307E: mov ax, word [0x44c8]
    L_05D0_3081: mov bx, word [0x44ca]
    L_05D0_3085: mov dx, word [0x44cc]
    L_05D0_3089: mov cx, 0x83
    L_05D0_308C: xor si, si
    L_05D0_308E: xor di, di
    L_05D0_3090: call word 0x1462:0x09AA
    L_05D0_3095: push dx
    L_05D0_3096: push bx
    L_05D0_3097: push ax
    L_05D0_3098: mov ax, 0x82
    L_05D0_309B: xor bx, bx
    L_05D0_309D: mov dx, 0x8000
    L_05D0_30A0: push dx
    L_05D0_30A1: push bx
    L_05D0_30A2: push ax
    L_05D0_30A3: mov ax, 0x81
    L_05D0_30A6: xor bx, bx
    L_05D0_30A8: mov dx, 0x8000
    L_05D0_30AB: push dx
    L_05D0_30AC: push bx
    L_05D0_30AD: push ax
    L_05D0_30AE: push cs
    L_05D0_30AF: call 0
    L_05D0_30B2: mov di, 0x11f4
    L_05D0_30B5: push cs
    L_05D0_30B6: push di
    L_05D0_30B7: lea di, [bp - 0x300]
    L_05D0_30BB: push ss
    L_05D0_30BC: push di
    L_05D0_30BD: mov di, 0x1203
    L_05D0_30C0: push cs
    L_05D0_30C1: push di
    L_05D0_30C2: call word 0x1462:0x0329
    L_05D0_30C7: lea di, [bp - 0x200]
    L_05D0_30CB: push ss
    L_05D0_30CC: push di
    L_05D0_30CD: push word [0x4490]
    L_05D0_30D1: push word [0x448e]
    L_05D0_30D5: push word [0x448c]
    L_05D0_30D9: mov al, 1
    L_05D0_30DB: push ax
    L_05D0_30DC: call word 0x0DB6:0x0B1E
    L_05D0_30E1: call word 0x1462:0x03B6
    L_05D0_30E6: call word 0x0DB6:0x0909
    L_05D0_30EB: mov byte [0x1d0f], al
    L_05D0_30EE: jmp near 0x3172
    L_05D0_30F1: mov al, byte [0x4695]
    L_05D0_30F4: xor ah, ah
    L_05D0_30F6: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_30F8: shl di, 1
    L_05D0_30FA: db 0x8B, 0xF7 ; mov si, di
    L_05D0_30FC: shl di, 1
    L_05D0_30FE: db 0x03, 0xFE ; add di, si
    L_05D0_3100: mov ax, word [di + 0x44f2]
    L_05D0_3104: mov bx, word [di + 0x44f4]
    L_05D0_3108: mov dx, word [di + 0x44f6]
    L_05D0_310C: mov cx, 0x87
    L_05D0_310F: xor si, si
    L_05D0_3111: mov di, 0x4800
    L_05D0_3114: call word 0x1462:0x09AA
    L_05D0_3119: push dx
    L_05D0_311A: push bx
    L_05D0_311B: push ax
    L_05D0_311C: mov ax, 0x85
    L_05D0_311F: xor bx, bx
    L_05D0_3121: mov dx, 0xc800
    L_05D0_3124: push dx
    L_05D0_3125: push bx
    L_05D0_3126: push ax
    L_05D0_3127: mov ax, 0x81
    L_05D0_312A: xor bx, bx
    L_05D0_312C: mov dx, 0x8000
    L_05D0_312F: push dx
    L_05D0_3130: push bx
    L_05D0_3131: push ax
    L_05D0_3132: push cs
    L_05D0_3133: call 0
    L_05D0_3136: mov di, 0xd4f
    L_05D0_3139: push cs
    L_05D0_313A: push di
    L_05D0_313B: lea di, [bp - 0x300]
    L_05D0_313F: push ss
    L_05D0_3140: push di
    L_05D0_3141: mov di, 0x1218
    L_05D0_3144: push cs
    L_05D0_3145: push di
    L_05D0_3146: call word 0x1462:0x0329
    L_05D0_314B: lea di, [bp - 0x200]
    L_05D0_314F: push ss
    L_05D0_3150: push di
    L_05D0_3151: push word [0x4490]
    L_05D0_3155: push word [0x448e]
    L_05D0_3159: push word [0x448c]
    L_05D0_315D: mov al, 1
    L_05D0_315F: push ax
    L_05D0_3160: call word 0x0DB6:0x0B1E
    L_05D0_3165: call word 0x1462:0x03B6
    L_05D0_316A: call word 0x0DB6:0x0909
    L_05D0_316F: mov byte [0x1d0f], al
    L_05D0_3172: jmp near 0x4e59
    L_05D0_3175: mov al, byte [0x4695]
    L_05D0_3178: xor ah, ah
    L_05D0_317A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_317C: shl di, 1
    L_05D0_317E: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3180: shl di, 1
    L_05D0_3182: db 0x03, 0xFE ; add di, si
    L_05D0_3184: mov ax, word [di + 0x44d4]
    L_05D0_3188: mov bx, word [di + 0x44d6]
    L_05D0_318C: mov dx, word [di + 0x44d8]
    L_05D0_3190: mov cx, 0xe273
    L_05D0_3193: mov si, 0x1758
    L_05D0_3196: mov di, 0x51b7
    L_05D0_3199: call word 0x1462:0x09A4
    L_05D0_319E: push dx
    L_05D0_319F: push bx
    L_05D0_31A0: push ax
    L_05D0_31A1: call word 0x1462:0x0E65
    L_05D0_31A6: pop cx
    L_05D0_31A7: pop si
    L_05D0_31A8: pop di
    L_05D0_31A9: call word 0x1462:0x09B4
    L_05D0_31AE: jb short 0x31b3
    L_05D0_31B0: jmp near 0x32ce
    L_05D0_31B3: mov al, 8
    L_05D0_31B5: push ax
    L_05D0_31B6: call word 0x0DB6:0x19C0
    L_05D0_31BB: mov byte [0x468c], al
    L_05D0_31BE: mov al, byte [0x4695]
    L_05D0_31C1: xor ah, ah
    L_05D0_31C3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_31C5: shl di, 1
    L_05D0_31C7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_31C9: shl di, 1
    L_05D0_31CB: db 0x03, 0xFE ; add di, si
    L_05D0_31CD: mov ax, word [di + 0x44f2]
    L_05D0_31D1: mov bx, word [di + 0x44f4]
    L_05D0_31D5: mov dx, word [di + 0x44f6]
    L_05D0_31D9: mov cx, 0x8c
    L_05D0_31DC: xor si, si
    L_05D0_31DE: mov di, 0x7a00
    L_05D0_31E1: call word 0x1462:0x09AA
    L_05D0_31E6: push dx
    L_05D0_31E7: push bx
    L_05D0_31E8: push ax
    L_05D0_31E9: mov al, byte [0x468c]
    L_05D0_31EC: xor ah, ah
    L_05D0_31EE: xor dx, dx
    L_05D0_31F0: call word 0x1462:0x09B8
    L_05D0_31F5: mov cx, 0x82
    L_05D0_31F8: xor si, si
    L_05D0_31FA: xor di, di
    L_05D0_31FC: call word 0x1462:0x09AA
    L_05D0_3201: or al, al
    L_05D0_3203: je short 0x3208
    L_05D0_3205: xor dh, 0x80
    L_05D0_3208: push dx
    L_05D0_3209: push bx
    L_05D0_320A: push ax
    L_05D0_320B: mov ax, 0x81
    L_05D0_320E: xor bx, bx
    L_05D0_3210: mov dx, 0x8000
    L_05D0_3213: push dx
    L_05D0_3214: push bx
    L_05D0_3215: push ax
    L_05D0_3216: push cs
    L_05D0_3217: call 0
    L_05D0_321A: cmp byte [0x468c], 5
    L_05D0_321F: jbe short 0x3236
    L_05D0_3221: mov di, 0x123d
    L_05D0_3224: push cs
    L_05D0_3225: push di
    L_05D0_3226: mov di, 0x46a2
    L_05D0_3229: push ds
    L_05D0_322A: push di
    L_05D0_322B: mov ax, 0x50
    L_05D0_322E: push ax
    L_05D0_322F: call word 0x1462:0x0343
    L_05D0_3234: jmp short 0x323b
    L_05D0_3236: mov byte [0x46a2], 0
    L_05D0_323B: lea di, [bp - 0x200]
    L_05D0_323F: push ss
    L_05D0_3240: push di
    L_05D0_3241: mov di, 0x1247
    L_05D0_3244: push cs
    L_05D0_3245: push di
    L_05D0_3246: call word 0x1462:0x0329
    L_05D0_324B: mov al, byte [0x468c]
    L_05D0_324E: xor ah, ah
    L_05D0_3250: mov dx, 0x18
    L_05D0_3253: mul dx
    L_05D0_3255: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3257: add di, 0x1400
    L_05D0_325B: push ds
    L_05D0_325C: push di
    L_05D0_325D: call word 0x1462:0x03B6
    L_05D0_3262: mov di, 0x46a2
    L_05D0_3265: push ds
    L_05D0_3266: push di
    L_05D0_3267: call word 0x1462:0x03B6
    L_05D0_326C: lea di, [bp - 0x300]
    L_05D0_3270: push ss
    L_05D0_3271: push di
    L_05D0_3272: mov di, 0x1250
    L_05D0_3275: push cs
    L_05D0_3276: push di
    L_05D0_3277: call word 0x1462:0x0329
    L_05D0_327C: mov al, byte [0x4695]
    L_05D0_327F: xor ah, ah
    L_05D0_3281: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3283: mov al, byte [di + 0x501]
    L_05D0_3287: db 0x98 ; cwde
    L_05D0_3288: mov dx, 0xa
    L_05D0_328B: mul dx
    L_05D0_328D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_328F: add di, 0xe8
    L_05D0_3293: push ds
    L_05D0_3294: push di
    L_05D0_3295: call word 0x1462:0x03B6
    L_05D0_329A: mov di, 0x1256
    L_05D0_329D: push cs
    L_05D0_329E: push di
    L_05D0_329F: call word 0x1462:0x03B6
    L_05D0_32A4: lea di, [bp - 0x400]
    L_05D0_32A8: push ss
    L_05D0_32A9: push di
    L_05D0_32AA: push word [0x4490]
    L_05D0_32AE: push word [0x448e]
    L_05D0_32B2: push word [0x448c]
    L_05D0_32B6: mov al, 1
    L_05D0_32B8: push ax
    L_05D0_32B9: call word 0x0DB6:0x0B1E
    L_05D0_32BE: call word 0x1462:0x03B6
    L_05D0_32C3: call word 0x0DB6:0x0909
    L_05D0_32C8: mov byte [0x1d0f], al
    L_05D0_32CB: jmp near 0x4e59
    L_05D0_32CE: mov al, byte [0x4695]
    L_05D0_32D1: xor ah, ah
    L_05D0_32D3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_32D5: shl di, 1
    L_05D0_32D7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_32D9: shl di, 1
    L_05D0_32DB: db 0x03, 0xFE ; add di, si
    L_05D0_32DD: mov ax, word [di + 0x44d4]
    L_05D0_32E1: mov bx, word [di + 0x44d6]
    L_05D0_32E5: mov dx, word [di + 0x44d8]
    L_05D0_32E9: mov cx, 0xe272
    L_05D0_32EC: mov si, 0x1758
    L_05D0_32EF: mov di, 0x51b7
    L_05D0_32F2: call word 0x1462:0x09A4
    L_05D0_32F7: push dx
    L_05D0_32F8: push bx
    L_05D0_32F9: push ax
    L_05D0_32FA: call word 0x1462:0x0E65
    L_05D0_32FF: pop cx
    L_05D0_3300: pop si
    L_05D0_3301: pop di
    L_05D0_3302: call word 0x1462:0x09B4
    L_05D0_3307: jb short 0x330c
    L_05D0_3309: jmp near 0x33a1
    L_05D0_330C: mov al, byte [0x4695]
    L_05D0_330F: xor ah, ah
    L_05D0_3311: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3313: cmp byte [di + 0x4878], 0
    L_05D0_3318: ja short 0x331d
    L_05D0_331A: jmp near 0x33a1
    L_05D0_331D: mov al, byte [0x4695]
    L_05D0_3320: xor ah, ah
    L_05D0_3322: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3324: shl di, 1
    L_05D0_3326: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3328: shl di, 1
    L_05D0_332A: db 0x03, 0xFE ; add di, si
    L_05D0_332C: mov ax, word [di + 0x44f2]
    L_05D0_3330: mov bx, word [di + 0x44f4]
    L_05D0_3334: mov dx, word [di + 0x44f6]
    L_05D0_3338: mov cx, 0x8e
    L_05D0_333B: xor si, si
    L_05D0_333D: mov di, 0x1c40
    L_05D0_3340: call word 0x1462:0x09AA
    L_05D0_3345: push dx
    L_05D0_3346: push bx
    L_05D0_3347: push ax
    L_05D0_3348: mov ax, 0x82
    L_05D0_334B: xor bx, bx
    L_05D0_334D: mov dx, 0x8000
    L_05D0_3350: push dx
    L_05D0_3351: push bx
    L_05D0_3352: push ax
    L_05D0_3353: mov ax, 0x81
    L_05D0_3356: xor bx, bx
    L_05D0_3358: mov dx, 0x8000
    L_05D0_335B: push dx
    L_05D0_335C: push bx
    L_05D0_335D: push ax
    L_05D0_335E: push cs
    L_05D0_335F: call 0
    L_05D0_3362: mov di, 0xd4f
    L_05D0_3365: push cs
    L_05D0_3366: push di
    L_05D0_3367: lea di, [bp - 0x300]
    L_05D0_336B: push ss
    L_05D0_336C: push di
    L_05D0_336D: mov di, 0x1263
    L_05D0_3370: push cs
    L_05D0_3371: push di
    L_05D0_3372: call word 0x1462:0x0329
    L_05D0_3377: lea di, [bp - 0x200]
    L_05D0_337B: push ss
    L_05D0_337C: push di
    L_05D0_337D: push word [0x4490]
    L_05D0_3381: push word [0x448e]
    L_05D0_3385: push word [0x448c]
    L_05D0_3389: mov al, 1
    L_05D0_338B: push ax
    L_05D0_338C: call word 0x0DB6:0x0B1E
    L_05D0_3391: call word 0x1462:0x03B6
    L_05D0_3396: call word 0x0DB6:0x0909
    L_05D0_339B: mov byte [0x1d0f], al
    L_05D0_339E: jmp near 0x4e59
    L_05D0_33A1: cmp word [0x3c4], 3
    L_05D0_33A6: ja short 0x33ab
    L_05D0_33A8: jmp near 0x344f
    L_05D0_33AB: mov al, byte [0x4695]
    L_05D0_33AE: xor ah, ah
    L_05D0_33B0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_33B2: shl di, 1
    L_05D0_33B4: db 0x8B, 0xF7 ; mov si, di
    L_05D0_33B6: shl di, 1
    L_05D0_33B8: db 0x03, 0xFE ; add di, si
    L_05D0_33BA: mov ax, word [di + 0x44d4]
    L_05D0_33BE: mov bx, word [di + 0x44d6]
    L_05D0_33C2: mov dx, word [di + 0x44d8]
    L_05D0_33C6: push dx
    L_05D0_33C7: push bx
    L_05D0_33C8: push ax
    L_05D0_33C9: mov ax, 0x717a
    L_05D0_33CC: mov bx, 0xa3d
    L_05D0_33CF: mov dx, 0x23d7
    L_05D0_33D2: pop cx
    L_05D0_33D3: pop si
    L_05D0_33D4: pop di
    L_05D0_33D5: call word 0x1462:0x09AA
    L_05D0_33DA: push dx
    L_05D0_33DB: push bx
    L_05D0_33DC: push ax
    L_05D0_33DD: call word 0x1462:0x0E65
    L_05D0_33E2: pop cx
    L_05D0_33E3: pop si
    L_05D0_33E4: pop di
    L_05D0_33E5: call word 0x1462:0x09B4
    L_05D0_33EA: jae short 0x344f
    L_05D0_33EC: mov ax, 0x8a
    L_05D0_33EF: xor bx, bx
    L_05D0_33F1: mov dx, 0x7a00
    L_05D0_33F4: push dx
    L_05D0_33F5: push bx
    L_05D0_33F6: push ax
    L_05D0_33F7: mov ax, 0x8a
    L_05D0_33FA: xor bx, bx
    L_05D0_33FC: mov dx, 0xfa00
    L_05D0_33FF: push dx
    L_05D0_3400: push bx
    L_05D0_3401: push ax
    L_05D0_3402: mov ax, 0x81
    L_05D0_3405: xor bx, bx
    L_05D0_3407: xor dx, dx
    L_05D0_3409: push dx
    L_05D0_340A: push bx
    L_05D0_340B: push ax
    L_05D0_340C: push cs
    L_05D0_340D: call 0
    L_05D0_3410: mov di, 0x1290
    L_05D0_3413: push cs
    L_05D0_3414: push di
    L_05D0_3415: lea di, [bp - 0x300]
    L_05D0_3419: push ss
    L_05D0_341A: push di
    L_05D0_341B: mov di, 0x12a2
    L_05D0_341E: push cs
    L_05D0_341F: push di
    L_05D0_3420: call word 0x1462:0x0329
    L_05D0_3425: lea di, [bp - 0x200]
    L_05D0_3429: push ss
    L_05D0_342A: push di
    L_05D0_342B: push word [0x4490]
    L_05D0_342F: push word [0x448e]
    L_05D0_3433: push word [0x448c]
    L_05D0_3437: mov al, 1
    L_05D0_3439: push ax
    L_05D0_343A: call word 0x0DB6:0x0B1E
    L_05D0_343F: call word 0x1462:0x03B6
    L_05D0_3444: call word 0x0DB6:0x0909
    L_05D0_3449: mov byte [0x1d0f], al
    L_05D0_344C: jmp near 0x4e59
    L_05D0_344F: call word 0x1462:0x0E65
    L_05D0_3454: mov cx, 0x7179
    L_05D0_3457: mov si, 0xa3d
    L_05D0_345A: mov di, 0x23d7
    L_05D0_345D: call word 0x1462:0x09B4
    L_05D0_3462: jae short 0x34ab
    L_05D0_3464: mov al, byte [0x4695]
    L_05D0_3467: xor ah, ah
    L_05D0_3469: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_346B: cmp byte [di + 0x4e9], 0
    L_05D0_3470: jne short 0x34ab
    L_05D0_3472: mov al, byte [0x4695]
    L_05D0_3475: xor ah, ah
    L_05D0_3477: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3479: cmp byte [di + 0x4e3], 0
    L_05D0_347E: jne short 0x34ab
    L_05D0_3480: mov di, 0xbd1
    L_05D0_3483: push cs
    L_05D0_3484: push di
    L_05D0_3485: mov di, 0x12b8
    L_05D0_3488: push cs
    L_05D0_3489: push di
    L_05D0_348A: call word 0x0DB6:0x0909
    L_05D0_348F: mov byte [0x1d0f], al
    L_05D0_3492: mov al, byte [0x1d0f]
    L_05D0_3495: push ax
    L_05D0_3496: mov di, 0xcf7
    L_05D0_3499: push cs
    L_05D0_349A: push di
    L_05D0_349B: call word 0x1462:0x05DE
    L_05D0_34A0: jne short 0x34a7
    L_05D0_34A2: jmp near 0x4e59
    D_05D0_34A5: db 0xEB, 0x04 ; ..
    L_05D0_34A7: push bp
    L_05D0_34A8: call 0x2e6
    L_05D0_34AB: mov al, byte [0x4695]
    L_05D0_34AE: xor ah, ah
    L_05D0_34B0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_34B2: shl di, 1
    L_05D0_34B4: cmp word [di + 0x3ce], 1
    L_05D0_34B9: je short 0x34be
    L_05D0_34BB: jmp near 0x36d6
    L_05D0_34BE: mov al, byte [0x4695]
    L_05D0_34C1: xor ah, ah
    L_05D0_34C3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_34C5: cmp byte [di + 0x4e9], 0
    L_05D0_34CA: jne short 0x34cf
    L_05D0_34CC: jmp near 0x3699
    L_05D0_34CF: mov al, byte [0x4695]
    L_05D0_34D2: xor ah, ah
    L_05D0_34D4: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_34D6: shl di, 1
    L_05D0_34D8: db 0x8B, 0xF7 ; mov si, di
    L_05D0_34DA: shl di, 1
    L_05D0_34DC: db 0x03, 0xFE ; add di, si
    L_05D0_34DE: mov ax, word [di + 0x3d4]
    L_05D0_34E2: mov bx, word [di + 0x3d6]
    L_05D0_34E6: mov dx, word [di + 0x3d8]
    L_05D0_34EA: push dx
    L_05D0_34EB: push bx
    L_05D0_34EC: push ax
    L_05D0_34ED: mov al, byte [0x4695]
    L_05D0_34F0: xor ah, ah
    L_05D0_34F2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_34F4: shl di, 1
    L_05D0_34F6: db 0x8B, 0xF7 ; mov si, di
    L_05D0_34F8: shl di, 1
    L_05D0_34FA: db 0x03, 0xFE ; add di, si
    L_05D0_34FC: mov ax, word [di + 0x452e]
    L_05D0_3500: mov bx, word [di + 0x4530]
    L_05D0_3504: mov dx, word [di + 0x4532]
    L_05D0_3508: pop cx
    L_05D0_3509: pop si
    L_05D0_350A: pop di
    L_05D0_350B: call word 0x1462:0x0998
    L_05D0_3510: push dx
    L_05D0_3511: push bx
    L_05D0_3512: push ax
    L_05D0_3513: mov al, byte [0x4695]
    L_05D0_3516: xor ah, ah
    L_05D0_3518: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_351A: shl di, 1
    L_05D0_351C: db 0x8B, 0xF7 ; mov si, di
    L_05D0_351E: shl di, 1
    L_05D0_3520: db 0x03, 0xFE ; add di, si
    L_05D0_3522: pop ax
    L_05D0_3523: pop bx
    L_05D0_3524: pop dx
    L_05D0_3525: mov word [di + 0x452e], ax
    L_05D0_3529: mov word [di + 0x4530], bx
    L_05D0_352D: mov word [di + 0x4532], dx
    L_05D0_3531: mov al, byte [0x4695]
    L_05D0_3534: xor ah, ah
    L_05D0_3536: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3538: shl di, 1
    L_05D0_353A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_353C: shl di, 1
    L_05D0_353E: db 0x03, 0xFE ; add di, si
    L_05D0_3540: mov word [di + 0x3d4], 0
    L_05D0_3546: mov word [di + 0x3d6], 0
    L_05D0_354C: mov word [di + 0x3d8], 0
    L_05D0_3552: mov di, 0x12ef
    L_05D0_3555: push cs
    L_05D0_3556: push di
    L_05D0_3557: mov di, 0x1316
    L_05D0_355A: push cs
    L_05D0_355B: push di
    L_05D0_355C: call word 0x0DB6:0x0909
    L_05D0_3561: mov byte [0x1d0f], al
    L_05D0_3564: cmp byte [0x1d0f], 0x31
    L_05D0_3569: je short 0x356f
    L_05D0_356B: mov al, 0
    L_05D0_356D: jmp short 0x3571
    L_05D0_356F: mov al, 1
    L_05D0_3571: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_3573: mov al, byte [0x4695]
    L_05D0_3576: xor ah, ah
    L_05D0_3578: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_357A: mov byte [di + 0x4e3], dl
    L_05D0_357E: mov al, byte [0x4695]
    L_05D0_3581: xor ah, ah
    L_05D0_3583: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3585: shl di, 1
    L_05D0_3587: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3589: shl di, 1
    L_05D0_358B: db 0x03, 0xFE ; add di, si
    L_05D0_358D: mov ax, word [di + 0x452e]
    L_05D0_3591: mov bx, word [di + 0x4530]
    L_05D0_3595: mov dx, word [di + 0x4532]
    L_05D0_3599: xor cx, cx
    L_05D0_359B: xor si, si
    L_05D0_359D: xor di, di
    L_05D0_359F: call word 0x1462:0x09B4
    L_05D0_35A4: jb short 0x35a9
    L_05D0_35A6: jmp near 0x3650
    L_05D0_35A9: mov al, byte [0x4695]
    L_05D0_35AC: xor ah, ah
    L_05D0_35AE: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_35B0: shl di, 1
    L_05D0_35B2: db 0x8B, 0xF7 ; mov si, di
    L_05D0_35B4: shl di, 1
    L_05D0_35B6: db 0x03, 0xFE ; add di, si
    L_05D0_35B8: mov ax, word [di + 0x452e]
    L_05D0_35BC: mov bx, word [di + 0x4530]
    L_05D0_35C0: mov dx, word [di + 0x4532]
    L_05D0_35C4: and dh, 0x7f
    L_05D0_35C7: mov cx, word [0x44d4]
    L_05D0_35CB: mov si, word [0x44d6]
    L_05D0_35CF: mov di, word [0x44d8]
    L_05D0_35D3: call word 0x1462:0x09A4
    L_05D0_35D8: push dx
    L_05D0_35D9: push bx
    L_05D0_35DA: push ax
    L_05D0_35DB: xor ax, ax
    L_05D0_35DD: xor bx, bx
    L_05D0_35DF: xor dx, dx
    L_05D0_35E1: push dx
    L_05D0_35E2: push bx
    L_05D0_35E3: push ax
    L_05D0_35E4: mov ax, 0x81
    L_05D0_35E7: xor bx, bx
    L_05D0_35E9: mov dx, 0x8000
    L_05D0_35EC: push dx
    L_05D0_35ED: push bx
    L_05D0_35EE: push ax
    L_05D0_35EF: push cs
    L_05D0_35F0: call 0
    L_05D0_35F3: mov di, 0xd4f
    L_05D0_35F6: push cs
    L_05D0_35F7: push di
    L_05D0_35F8: lea di, [bp - 0x300]
    L_05D0_35FC: push ss
    L_05D0_35FD: push di
    L_05D0_35FE: mov di, 0x1353
    L_05D0_3601: push cs
    L_05D0_3602: push di
    L_05D0_3603: call word 0x1462:0x0329
    L_05D0_3608: lea di, [bp - 0x200]
    L_05D0_360C: push ss
    L_05D0_360D: push di
    L_05D0_360E: push word [0x4490]
    L_05D0_3612: push word [0x448e]
    L_05D0_3616: push word [0x448c]
    L_05D0_361A: mov al, 1
    L_05D0_361C: push ax
    L_05D0_361D: call word 0x0DB6:0x0B1E
    L_05D0_3622: call word 0x1462:0x03B6
    L_05D0_3627: call word 0x0DB6:0x0909
    L_05D0_362C: mov byte [0x1d0f], al
    L_05D0_362F: mov al, byte [0x4695]
    L_05D0_3632: xor ah, ah
    L_05D0_3634: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3636: shl di, 1
    L_05D0_3638: db 0x8B, 0xF7 ; mov si, di
    L_05D0_363A: shl di, 1
    L_05D0_363C: db 0x03, 0xFE ; add di, si
    L_05D0_363E: mov word [di + 0x452e], 0
    L_05D0_3644: mov word [di + 0x4530], 0
    L_05D0_364A: mov word [di + 0x4532], 0
    L_05D0_3650: mov al, byte [0x4695]
    L_05D0_3653: xor ah, ah
    L_05D0_3655: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3657: mov byte [di + 0x4e9], 0
    L_05D0_365C: mov al, byte [0x4695]
    L_05D0_365F: xor ah, ah
    L_05D0_3661: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3663: cmp byte [di + 0x4e3], 0
    L_05D0_3668: je short 0x3688
    L_05D0_366A: mov al, 5
    L_05D0_366C: push ax
    L_05D0_366D: call word 0x0DB6:0x19C0
    L_05D0_3672: xor ah, ah
    L_05D0_3674: db 0x05, 0x05, 0x00 ; add ax, 5
    L_05D0_3677: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_3679: mov al, byte [0x4695]
    L_05D0_367C: xor ah, ah
    L_05D0_367E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3680: shl di, 1
    L_05D0_3682: mov word [di + 0x3ce], dx
    L_05D0_3686: jmp short 0x3697
    L_05D0_3688: mov al, byte [0x4695]
    L_05D0_368B: xor ah, ah
    L_05D0_368D: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_368F: shl di, 1
    L_05D0_3691: xor ax, ax
    L_05D0_3693: mov word [di + 0x3ce], ax
    L_05D0_3697: jmp short 0x36d6
    L_05D0_3699: mov di, 0x1382
    L_05D0_369C: push cs
    L_05D0_369D: push di
    L_05D0_369E: mov di, 0x1386
    L_05D0_36A1: push cs
    L_05D0_36A2: push di
    L_05D0_36A3: call word 0x0DB6:0x0909
    L_05D0_36A8: mov byte [0x1d0f], al
    L_05D0_36AB: mov al, 0x14
    L_05D0_36AD: push ax
    L_05D0_36AE: call word 0x0DB6:0x19C0
    L_05D0_36B3: xor ah, ah
    L_05D0_36B5: db 0x05, 0x0A, 0x00 ; add ax, 0xa
    L_05D0_36B8: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_36BA: mov al, byte [0x4695]
    L_05D0_36BD: xor ah, ah
    L_05D0_36BF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_36C1: shl di, 1
    L_05D0_36C3: mov word [di + 0x3c4], dx
    L_05D0_36C7: mov al, byte [0x4695]
    L_05D0_36CA: xor ah, ah
    L_05D0_36CC: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_36CE: shl di, 1
    L_05D0_36D0: xor ax, ax
    L_05D0_36D2: mov word [di + 0x3ce], ax
    L_05D0_36D6: mov al, byte [0x4695]
    L_05D0_36D9: xor ah, ah
    L_05D0_36DB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_36DD: shl di, 1
    L_05D0_36DF: cmp word [di + 0x3c4], 1
    L_05D0_36E4: je short 0x36e9
    L_05D0_36E6: jmp near 0x38de
    L_05D0_36E9: mov al, byte [0x4695]
    L_05D0_36EC: xor ah, ah
    L_05D0_36EE: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_36F0: mov byte [di + 0x4e3], 0
    L_05D0_36F5: mov al, byte [0x4695]
    L_05D0_36F8: xor ah, ah
    L_05D0_36FA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_36FC: shl di, 1
    L_05D0_36FE: xor ax, ax
    L_05D0_3700: mov word [di + 0x3c4], ax
    L_05D0_3704: mov al, byte [0x4695]
    L_05D0_3707: xor ah, ah
    L_05D0_3709: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_370B: shl di, 1
    L_05D0_370D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_370F: shl di, 1
    L_05D0_3711: db 0x03, 0xFE ; add di, si
    L_05D0_3713: mov ax, word [di + 0x3d4]
    L_05D0_3717: mov bx, word [di + 0x3d6]
    L_05D0_371B: mov dx, word [di + 0x3d8]
    L_05D0_371F: mov cx, word [0x3aa]
    L_05D0_3723: mov si, word [0x3ac]
    L_05D0_3727: mov di, word [0x3ae]
    L_05D0_372B: call word 0x1462:0x09A4
    L_05D0_3730: mov word [0x448c], ax
    L_05D0_3733: mov word [0x448e], bx
    L_05D0_3737: mov word [0x4490], dx
    L_05D0_373B: call word 0x1462:0x0E65
    L_05D0_3740: mov cx, 0xcd7d
    L_05D0_3743: mov si, 0xcccc
    L_05D0_3746: mov di, 0x4ccc
    L_05D0_3749: call word 0x1462:0x09B4
    L_05D0_374E: jae short 0x37a4
    L_05D0_3750: mov di, 0x1382
    L_05D0_3753: push cs
    L_05D0_3754: push di
    L_05D0_3755: mov di, 0x13a6
    L_05D0_3758: push cs
    L_05D0_3759: push di
    L_05D0_375A: call word 0x0DB6:0x0909
    L_05D0_375F: mov byte [0x1d0f], al
    L_05D0_3762: mov ax, word [0x448c]
    L_05D0_3765: mov bx, word [0x448e]
    L_05D0_3769: mov dx, word [0x4490]
    L_05D0_376D: mov cx, 0x87
    L_05D0_3770: xor si, si
    L_05D0_3772: mov di, 0x4800
    L_05D0_3775: call word 0x1462:0x09AA
    L_05D0_377A: push dx
    L_05D0_377B: push bx
    L_05D0_377C: push ax
    L_05D0_377D: call word 0x1462:0x0E65
    L_05D0_3782: pop cx
    L_05D0_3783: pop si
    L_05D0_3784: pop di
    L_05D0_3785: call word 0x1462:0x09A4
    L_05D0_378A: mov cx, 0x81
    L_05D0_378D: xor si, si
    L_05D0_378F: xor di, di
    L_05D0_3791: call word 0x1462:0x0992
    L_05D0_3796: mov word [0x448c], ax
    L_05D0_3799: mov word [0x448e], bx
    L_05D0_379D: mov word [0x4490], dx
    L_05D0_37A1: jmp near 0x3855
    L_05D0_37A4: mov di, 0x1382
    L_05D0_37A7: push cs
    L_05D0_37A8: push di
    L_05D0_37A9: mov di, 0x13ca
    L_05D0_37AC: push cs
    L_05D0_37AD: push di
    L_05D0_37AE: call word 0x0DB6:0x0909
    L_05D0_37B3: mov byte [0x1d0f], al
    L_05D0_37B6: mov al, byte [0x4695]
    L_05D0_37B9: xor ah, ah
    L_05D0_37BB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_37BD: shl di, 1
    L_05D0_37BF: db 0x8B, 0xF7 ; mov si, di
    L_05D0_37C1: shl di, 1
    L_05D0_37C3: db 0x03, 0xFE ; add di, si
    L_05D0_37C5: mov ax, word [di + 0x44f2]
    L_05D0_37C9: mov bx, word [di + 0x44f4]
    L_05D0_37CD: mov dx, word [di + 0x44f6]
    L_05D0_37D1: mov cx, word [0x4492]
    L_05D0_37D5: mov si, word [0x4494]
    L_05D0_37D9: mov di, word [0x4496]
    L_05D0_37DD: call word 0x1462:0x0992
    L_05D0_37E2: push dx
    L_05D0_37E3: push bx
    L_05D0_37E4: push ax
    L_05D0_37E5: mov al, byte [0x4695]
    L_05D0_37E8: xor ah, ah
    L_05D0_37EA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_37EC: shl di, 1
    L_05D0_37EE: db 0x8B, 0xF7 ; mov si, di
    L_05D0_37F0: shl di, 1
    L_05D0_37F2: db 0x03, 0xFE ; add di, si
    L_05D0_37F4: pop ax
    L_05D0_37F5: pop bx
    L_05D0_37F6: pop dx
    L_05D0_37F7: mov word [di + 0x44f2], ax
    L_05D0_37FB: mov word [di + 0x44f4], bx
    L_05D0_37FF: mov word [di + 0x44f6], dx
    L_05D0_3803: mov word [0x4492], 0
    L_05D0_3809: mov word [0x4494], 0
    L_05D0_380F: mov word [0x4496], 0
    L_05D0_3815: mov ax, word [0x448c]
    L_05D0_3818: mov bx, word [0x448e]
    L_05D0_381C: mov dx, word [0x4490]
    L_05D0_3820: mov cx, 0x85
    L_05D0_3823: xor si, si
    L_05D0_3825: mov di, 0x2000
    L_05D0_3828: call word 0x1462:0x09AA
    L_05D0_382D: push dx
    L_05D0_382E: push bx
    L_05D0_382F: push ax
    L_05D0_3830: call word 0x1462:0x0E65
    L_05D0_3835: pop cx
    L_05D0_3836: pop si
    L_05D0_3837: pop di
    L_05D0_3838: call word 0x1462:0x09A4
    L_05D0_383D: mov cx, 0x84
    L_05D0_3840: xor si, si
    L_05D0_3842: mov di, 0x2000
    L_05D0_3845: call word 0x1462:0x0992
    L_05D0_384A: mov word [0x448c], ax
    L_05D0_384D: mov word [0x448e], bx
    L_05D0_3851: mov word [0x4490], dx
    L_05D0_3855: mov di, 0x1382
    L_05D0_3858: push cs
    L_05D0_3859: push di
    L_05D0_385A: lea di, [bp - 0x300]
    L_05D0_385E: push ss
    L_05D0_385F: push di
    L_05D0_3860: mov di, 0x13f8
    L_05D0_3863: push cs
    L_05D0_3864: push di
    L_05D0_3865: call word 0x1462:0x0329
    L_05D0_386A: lea di, [bp - 0x200]
    L_05D0_386E: push ss
    L_05D0_386F: push di
    L_05D0_3870: push word [0x4490]
    L_05D0_3874: push word [0x448e]
    L_05D0_3878: push word [0x448c]
    L_05D0_387C: mov al, 1
    L_05D0_387E: push ax
    L_05D0_387F: call word 0x0DB6:0x0B1E
    L_05D0_3884: call word 0x1462:0x03B6
    L_05D0_3889: call word 0x0DB6:0x0909
    L_05D0_388E: mov byte [0x1d0f], al
    L_05D0_3891: mov al, byte [0x4695]
    L_05D0_3894: xor ah, ah
    L_05D0_3896: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3898: shl di, 1
    L_05D0_389A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_389C: shl di, 1
    L_05D0_389E: db 0x03, 0xFE ; add di, si
    L_05D0_38A0: mov ax, word [di + 0x44f2]
    L_05D0_38A4: mov bx, word [di + 0x44f4]
    L_05D0_38A8: mov dx, word [di + 0x44f6]
    L_05D0_38AC: mov cx, word [0x448c]
    L_05D0_38B0: mov si, word [0x448e]
    L_05D0_38B4: mov di, word [0x4490]
    L_05D0_38B8: call word 0x1462:0x0998
    L_05D0_38BD: push dx
    L_05D0_38BE: push bx
    L_05D0_38BF: push ax
    L_05D0_38C0: mov al, byte [0x4695]
    L_05D0_38C3: xor ah, ah
    L_05D0_38C5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_38C7: shl di, 1
    L_05D0_38C9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_38CB: shl di, 1
    L_05D0_38CD: db 0x03, 0xFE ; add di, si
    L_05D0_38CF: pop ax
    L_05D0_38D0: pop bx
    L_05D0_38D1: pop dx
    L_05D0_38D2: mov word [di + 0x44f2], ax
    L_05D0_38D6: mov word [di + 0x44f4], bx
    L_05D0_38DA: mov word [di + 0x44f6], dx
    L_05D0_38DE: mov al, byte [0x4695]
    L_05D0_38E1: xor ah, ah
    L_05D0_38E3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_38E5: shl di, 1
    L_05D0_38E7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_38E9: shl di, 1
    L_05D0_38EB: db 0x03, 0xFE ; add di, si
    L_05D0_38ED: mov ax, word [di + 0x452e]
    L_05D0_38F1: mov bx, word [di + 0x4530]
    L_05D0_38F5: mov dx, word [di + 0x4532]
    L_05D0_38F9: mov cx, 0x8a
    L_05D0_38FC: xor si, si
    L_05D0_38FE: mov di, 0x6100
    L_05D0_3901: call word 0x1462:0x09B4
    L_05D0_3906: ja short 0x390b
    L_05D0_3908: jmp near 0x3a40
    L_05D0_390B: call word 0x1462:0x0E65
    L_05D0_3910: mov cx, 0x8d77
    L_05D0_3913: mov si, 0x6e97
    L_05D0_3916: mov di, 0x312
    L_05D0_3919: call word 0x1462:0x09B4
    L_05D0_391E: jb short 0x3923
    L_05D0_3920: jmp near 0x3a40
    L_05D0_3923: mov di, 0x1415
    L_05D0_3926: push cs
    L_05D0_3927: push di
    L_05D0_3928: mov di, 0x1424
    L_05D0_392B: push cs
    L_05D0_392C: push di
    L_05D0_392D: call word 0x0DB6:0x0909
    L_05D0_3932: mov byte [0x1d0f], al
    L_05D0_3935: mov al, byte [0x4695]
    L_05D0_3938: xor ah, ah
    L_05D0_393A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_393C: shl di, 1
    L_05D0_393E: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3940: shl di, 1
    L_05D0_3942: db 0x03, 0xFE ; add di, si
    L_05D0_3944: mov ax, word [di + 0x452e]
    L_05D0_3948: mov bx, word [di + 0x4530]
    L_05D0_394C: mov dx, word [di + 0x4532]
    L_05D0_3950: mov cx, 0x87
    L_05D0_3953: xor si, si
    L_05D0_3955: mov di, 0x4800
    L_05D0_3958: call word 0x1462:0x09AA
    L_05D0_395D: push dx
    L_05D0_395E: push bx
    L_05D0_395F: push ax
    L_05D0_3960: mov al, byte [0x4695]
    L_05D0_3963: xor ah, ah
    L_05D0_3965: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3967: shl di, 1
    L_05D0_3969: db 0x8B, 0xF7 ; mov si, di
    L_05D0_396B: shl di, 1
    L_05D0_396D: db 0x03, 0xFE ; add di, si
    L_05D0_396F: mov ax, word [di + 0x452e]
    L_05D0_3973: mov bx, word [di + 0x4530]
    L_05D0_3977: mov dx, word [di + 0x4532]
    L_05D0_397B: mov cx, 0x82
    L_05D0_397E: xor si, si
    L_05D0_3980: xor di, di
    L_05D0_3982: call word 0x1462:0x09AA
    L_05D0_3987: push dx
    L_05D0_3988: push bx
    L_05D0_3989: push ax
    L_05D0_398A: call word 0x1462:0x0E65
    L_05D0_398F: pop cx
    L_05D0_3990: pop si
    L_05D0_3991: pop di
    L_05D0_3992: call word 0x1462:0x09A4
    L_05D0_3997: pop cx
    L_05D0_3998: pop si
    L_05D0_3999: pop di
    L_05D0_399A: call word 0x1462:0x0992
    L_05D0_399F: mov word [0x448c], ax
    L_05D0_39A2: mov word [0x448e], bx
    L_05D0_39A6: mov word [0x4490], dx
    L_05D0_39AA: mov di, 0x143c
    L_05D0_39AD: push cs
    L_05D0_39AE: push di
    L_05D0_39AF: lea di, [bp - 0x300]
    L_05D0_39B3: push ss
    L_05D0_39B4: push di
    L_05D0_39B5: mov di, 0x1443
    L_05D0_39B8: push cs
    L_05D0_39B9: push di
    L_05D0_39BA: call word 0x1462:0x0329
    L_05D0_39BF: lea di, [bp - 0x200]
    L_05D0_39C3: push ss
    L_05D0_39C4: push di
    L_05D0_39C5: push word [0x4490]
    L_05D0_39C9: push word [0x448e]
    L_05D0_39CD: push word [0x448c]
    L_05D0_39D1: mov al, 0
    L_05D0_39D3: push ax
    L_05D0_39D4: call word 0x0DB6:0x0B1E
    L_05D0_39D9: call word 0x1462:0x03B6
    L_05D0_39DE: mov di, 0x144c
    L_05D0_39E1: push cs
    L_05D0_39E2: push di
    L_05D0_39E3: call word 0x1462:0x03B6
    L_05D0_39E8: call word 0x0DB6:0x0909
    L_05D0_39ED: mov byte [0x1d0f], al
    L_05D0_39F0: mov al, byte [0x4695]
    L_05D0_39F3: xor ah, ah
    L_05D0_39F5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_39F7: shl di, 1
    L_05D0_39F9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_39FB: shl di, 1
    L_05D0_39FD: db 0x03, 0xFE ; add di, si
    L_05D0_39FF: mov ax, word [di + 0x452e]
    L_05D0_3A03: mov bx, word [di + 0x4530]
    L_05D0_3A07: mov dx, word [di + 0x4532]
    L_05D0_3A0B: mov cx, word [0x448c]
    L_05D0_3A0F: mov si, word [0x448e]
    L_05D0_3A13: mov di, word [0x4490]
    L_05D0_3A17: call word 0x1462:0x0998
    L_05D0_3A1C: push dx
    L_05D0_3A1D: push bx
    L_05D0_3A1E: push ax
    L_05D0_3A1F: mov al, byte [0x4695]
    L_05D0_3A22: xor ah, ah
    L_05D0_3A24: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3A26: shl di, 1
    L_05D0_3A28: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3A2A: shl di, 1
    L_05D0_3A2C: db 0x03, 0xFE ; add di, si
    L_05D0_3A2E: pop ax
    L_05D0_3A2F: pop bx
    L_05D0_3A30: pop dx
    L_05D0_3A31: mov word [di + 0x452e], ax
    L_05D0_3A35: mov word [di + 0x4530], bx
    L_05D0_3A39: mov word [di + 0x4532], dx
    L_05D0_3A3D: jmp near 0x4e59
    L_05D0_3A40: mov al, byte [0x4695]
    L_05D0_3A43: xor ah, ah
    L_05D0_3A45: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3A47: shl di, 1
    L_05D0_3A49: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3A4B: shl di, 1
    L_05D0_3A4D: db 0x03, 0xFE ; add di, si
    L_05D0_3A4F: mov ax, word [di + 0x4510]
    L_05D0_3A53: mov bx, word [di + 0x4512]
    L_05D0_3A57: mov dx, word [di + 0x4514]
    L_05D0_3A5B: mov cx, 0x88
    L_05D0_3A5E: xor si, si
    L_05D0_3A60: mov di, 0x4800
    L_05D0_3A63: call word 0x1462:0x09B4
    L_05D0_3A68: ja short 0x3a6d
    L_05D0_3A6A: jmp near 0x3bb5
    L_05D0_3A6D: mov al, byte [0x4695]
    L_05D0_3A70: xor ah, ah
    L_05D0_3A72: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3A74: shl di, 1
    L_05D0_3A76: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3A78: shl di, 1
    L_05D0_3A7A: db 0x03, 0xFE ; add di, si
    L_05D0_3A7C: mov ax, word [di + 0x44d4]
    L_05D0_3A80: mov bx, word [di + 0x44d6]
    L_05D0_3A84: mov dx, word [di + 0x44d8]
    L_05D0_3A88: mov cx, 0x1b72
    L_05D0_3A8B: mov si, 0xac47
    L_05D0_3A8E: mov di, 0x27c5
    L_05D0_3A91: call word 0x1462:0x09A4
    L_05D0_3A96: push dx
    L_05D0_3A97: push bx
    L_05D0_3A98: push ax
    L_05D0_3A99: call word 0x1462:0x0E65
    L_05D0_3A9E: pop cx
    L_05D0_3A9F: pop si
    L_05D0_3AA0: pop di
    L_05D0_3AA1: call word 0x1462:0x09B4
    L_05D0_3AA6: jb short 0x3aab
    L_05D0_3AA8: jmp near 0x3bb5
    L_05D0_3AAB: mov di, 0x145a
    L_05D0_3AAE: push cs
    L_05D0_3AAF: push di
    L_05D0_3AB0: mov di, 0x1466
    L_05D0_3AB3: push cs
    L_05D0_3AB4: push di
    L_05D0_3AB5: call word 0x0DB6:0x0909
    L_05D0_3ABA: mov byte [0x1d0f], al
    L_05D0_3ABD: mov al, byte [0x4695]
    L_05D0_3AC0: xor ah, ah
    L_05D0_3AC2: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3AC4: shl di, 1
    L_05D0_3AC6: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3AC8: shl di, 1
    L_05D0_3ACA: db 0x03, 0xFE ; add di, si
    L_05D0_3ACC: mov ax, word [di + 0x4510]
    L_05D0_3AD0: mov bx, word [di + 0x4512]
    L_05D0_3AD4: mov dx, word [di + 0x4514]
    L_05D0_3AD8: mov cx, 0x87
    L_05D0_3ADB: xor si, si
    L_05D0_3ADD: mov di, 0x4800
    L_05D0_3AE0: call word 0x1462:0x09AA
    L_05D0_3AE5: push dx
    L_05D0_3AE6: push bx
    L_05D0_3AE7: push ax
    L_05D0_3AE8: mov al, byte [0x4695]
    L_05D0_3AEB: xor ah, ah
    L_05D0_3AED: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3AEF: shl di, 1
    L_05D0_3AF1: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3AF3: shl di, 1
    L_05D0_3AF5: db 0x03, 0xFE ; add di, si
    L_05D0_3AF7: mov ax, word [di + 0x4510]
    L_05D0_3AFB: mov bx, word [di + 0x4512]
    L_05D0_3AFF: mov dx, word [di + 0x4514]
    L_05D0_3B03: mov cx, 0x82
    L_05D0_3B06: xor si, si
    L_05D0_3B08: xor di, di
    L_05D0_3B0A: call word 0x1462:0x09AA
    L_05D0_3B0F: call word 0x1462:0x09C4
    L_05D0_3B14: push ax
    L_05D0_3B15: call word 0x1462:0x0E4F
    L_05D0_3B1A: xor dx, dx
    L_05D0_3B1C: call word 0x1462:0x09B8
    L_05D0_3B21: pop cx
    L_05D0_3B22: pop si
    L_05D0_3B23: pop di
    L_05D0_3B24: call word 0x1462:0x0992
    L_05D0_3B29: mov word [0x448c], ax
    L_05D0_3B2C: mov word [0x448e], bx
    L_05D0_3B30: mov word [0x4490], dx
    L_05D0_3B34: mov di, 0x143c
    L_05D0_3B37: push cs
    L_05D0_3B38: push di
    L_05D0_3B39: lea di, [bp - 0x200]
    L_05D0_3B3D: push ss
    L_05D0_3B3E: push di
    L_05D0_3B3F: push word [0x4490]
    L_05D0_3B43: push word [0x448e]
    L_05D0_3B47: push word [0x448c]
    L_05D0_3B4B: mov al, 0
    L_05D0_3B4D: push ax
    L_05D0_3B4E: call word 0x0DB6:0x0B1E
    L_05D0_3B53: mov di, 0x147d
    L_05D0_3B56: push cs
    L_05D0_3B57: push di
    L_05D0_3B58: call word 0x1462:0x03B6
    L_05D0_3B5D: call word 0x0DB6:0x0909
    L_05D0_3B62: mov byte [0x1d0f], al
    L_05D0_3B65: mov al, byte [0x4695]
    L_05D0_3B68: xor ah, ah
    L_05D0_3B6A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3B6C: shl di, 1
    L_05D0_3B6E: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3B70: shl di, 1
    L_05D0_3B72: db 0x03, 0xFE ; add di, si
    L_05D0_3B74: mov ax, word [di + 0x4510]
    L_05D0_3B78: mov bx, word [di + 0x4512]
    L_05D0_3B7C: mov dx, word [di + 0x4514]
    L_05D0_3B80: mov cx, word [0x448c]
    L_05D0_3B84: mov si, word [0x448e]
    L_05D0_3B88: mov di, word [0x4490]
    L_05D0_3B8C: call word 0x1462:0x0998
    L_05D0_3B91: push dx
    L_05D0_3B92: push bx
    L_05D0_3B93: push ax
    L_05D0_3B94: mov al, byte [0x4695]
    L_05D0_3B97: xor ah, ah
    L_05D0_3B99: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3B9B: shl di, 1
    L_05D0_3B9D: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3B9F: shl di, 1
    L_05D0_3BA1: db 0x03, 0xFE ; add di, si
    L_05D0_3BA3: pop ax
    L_05D0_3BA4: pop bx
    L_05D0_3BA5: pop dx
    L_05D0_3BA6: mov word [di + 0x4510], ax
    L_05D0_3BAA: mov word [di + 0x4512], bx
    L_05D0_3BAE: mov word [di + 0x4514], dx
    L_05D0_3BB2: jmp near 0x4e59
    L_05D0_3BB5: mov al, byte [0x4695]
    L_05D0_3BB8: xor ah, ah
    L_05D0_3BBA: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3BBC: shl di, 1
    L_05D0_3BBE: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3BC0: shl di, 1
    L_05D0_3BC2: db 0x03, 0xFE ; add di, si
    L_05D0_3BC4: mov ax, word [di + 0x4510]
    L_05D0_3BC8: mov bx, word [di + 0x4512]
    L_05D0_3BCC: mov dx, word [di + 0x4514]
    L_05D0_3BD0: mov cx, 0x8a
    L_05D0_3BD3: xor si, si
    L_05D0_3BD5: mov di, 0x1600
    L_05D0_3BD8: call word 0x1462:0x09B4
    L_05D0_3BDD: ja short 0x3be2
    L_05D0_3BDF: jmp near 0x3d2a
    L_05D0_3BE2: mov al, byte [0x4695]
    L_05D0_3BE5: xor ah, ah
    L_05D0_3BE7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3BE9: shl di, 1
    L_05D0_3BEB: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3BED: shl di, 1
    L_05D0_3BEF: db 0x03, 0xFE ; add di, si
    L_05D0_3BF1: mov ax, word [di + 0x44d4]
    L_05D0_3BF5: mov bx, word [di + 0x44d6]
    L_05D0_3BF9: mov dx, word [di + 0x44d8]
    L_05D0_3BFD: mov cx, 0x1b71
    L_05D0_3C00: mov si, 0xac47
    L_05D0_3C03: mov di, 0x27c5
    L_05D0_3C06: call word 0x1462:0x09A4
    L_05D0_3C0B: push dx
    L_05D0_3C0C: push bx
    L_05D0_3C0D: push ax
    L_05D0_3C0E: call word 0x1462:0x0E65
    L_05D0_3C13: pop cx
    L_05D0_3C14: pop si
    L_05D0_3C15: pop di
    L_05D0_3C16: call word 0x1462:0x09B4
    L_05D0_3C1B: jb short 0x3c20
    L_05D0_3C1D: jmp near 0x3d2a
    L_05D0_3C20: mov di, 0x14a6
    L_05D0_3C23: push cs
    L_05D0_3C24: push di
    L_05D0_3C25: mov di, 0x14bb
    L_05D0_3C28: push cs
    L_05D0_3C29: push di
    L_05D0_3C2A: call word 0x0DB6:0x0909
    L_05D0_3C2F: mov byte [0x1d0f], al
    L_05D0_3C32: mov al, byte [0x4695]
    L_05D0_3C35: xor ah, ah
    L_05D0_3C37: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3C39: shl di, 1
    L_05D0_3C3B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3C3D: shl di, 1
    L_05D0_3C3F: db 0x03, 0xFE ; add di, si
    L_05D0_3C41: mov ax, word [di + 0x4510]
    L_05D0_3C45: mov bx, word [di + 0x4512]
    L_05D0_3C49: mov dx, word [di + 0x4514]
    L_05D0_3C4D: mov cx, 0x84
    L_05D0_3C50: xor si, si
    L_05D0_3C52: mov di, 0x2000
    L_05D0_3C55: call word 0x1462:0x09AA
    L_05D0_3C5A: push dx
    L_05D0_3C5B: push bx
    L_05D0_3C5C: push ax
    L_05D0_3C5D: mov al, byte [0x4695]
    L_05D0_3C60: xor ah, ah
    L_05D0_3C62: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3C64: shl di, 1
    L_05D0_3C66: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3C68: shl di, 1
    L_05D0_3C6A: db 0x03, 0xFE ; add di, si
    L_05D0_3C6C: mov ax, word [di + 0x4510]
    L_05D0_3C70: mov bx, word [di + 0x4512]
    L_05D0_3C74: mov dx, word [di + 0x4514]
    L_05D0_3C78: mov cx, 0x82
    L_05D0_3C7B: xor si, si
    L_05D0_3C7D: xor di, di
    L_05D0_3C7F: call word 0x1462:0x09AA
    L_05D0_3C84: call word 0x1462:0x09C4
    L_05D0_3C89: push ax
    L_05D0_3C8A: call word 0x1462:0x0E4F
    L_05D0_3C8F: xor dx, dx
    L_05D0_3C91: call word 0x1462:0x09B8
    L_05D0_3C96: pop cx
    L_05D0_3C97: pop si
    L_05D0_3C98: pop di
    L_05D0_3C99: call word 0x1462:0x0992
    L_05D0_3C9E: mov word [0x448c], ax
    L_05D0_3CA1: mov word [0x448e], bx
    L_05D0_3CA5: mov word [0x4490], dx
    L_05D0_3CA9: mov di, 0x143c
    L_05D0_3CAC: push cs
    L_05D0_3CAD: push di
    L_05D0_3CAE: lea di, [bp - 0x200]
    L_05D0_3CB2: push ss
    L_05D0_3CB3: push di
    L_05D0_3CB4: push word [0x4490]
    L_05D0_3CB8: push word [0x448e]
    L_05D0_3CBC: push word [0x448c]
    L_05D0_3CC0: mov al, 0
    L_05D0_3CC2: push ax
    L_05D0_3CC3: call word 0x0DB6:0x0B1E
    L_05D0_3CC8: mov di, 0x147d
    L_05D0_3CCB: push cs
    L_05D0_3CCC: push di
    L_05D0_3CCD: call word 0x1462:0x03B6
    L_05D0_3CD2: call word 0x0DB6:0x0909
    L_05D0_3CD7: mov byte [0x1d0f], al
    L_05D0_3CDA: mov al, byte [0x4695]
    L_05D0_3CDD: xor ah, ah
    L_05D0_3CDF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3CE1: shl di, 1
    L_05D0_3CE3: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3CE5: shl di, 1
    L_05D0_3CE7: db 0x03, 0xFE ; add di, si
    L_05D0_3CE9: mov ax, word [di + 0x4510]
    L_05D0_3CED: mov bx, word [di + 0x4512]
    L_05D0_3CF1: mov dx, word [di + 0x4514]
    L_05D0_3CF5: mov cx, word [0x448c]
    L_05D0_3CF9: mov si, word [0x448e]
    L_05D0_3CFD: mov di, word [0x4490]
    L_05D0_3D01: call word 0x1462:0x0998
    L_05D0_3D06: push dx
    L_05D0_3D07: push bx
    L_05D0_3D08: push ax
    L_05D0_3D09: mov al, byte [0x4695]
    L_05D0_3D0C: xor ah, ah
    L_05D0_3D0E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3D10: shl di, 1
    L_05D0_3D12: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3D14: shl di, 1
    L_05D0_3D16: db 0x03, 0xFE ; add di, si
    L_05D0_3D18: pop ax
    L_05D0_3D19: pop bx
    L_05D0_3D1A: pop dx
    L_05D0_3D1B: mov word [di + 0x4510], ax
    L_05D0_3D1F: mov word [di + 0x4512], bx
    L_05D0_3D23: mov word [di + 0x4514], dx
    L_05D0_3D27: jmp near 0x4e59
    L_05D0_3D2A: call word 0x1462:0x0E65
    L_05D0_3D2F: mov cx, 0x8d76
    L_05D0_3D32: mov si, 0x6e97
    L_05D0_3D35: mov di, 0x312
    L_05D0_3D38: call word 0x1462:0x09B4
    L_05D0_3D3D: jb short 0x3d42
    L_05D0_3D3F: jmp near 0x4076
    L_05D0_3D42: mov al, byte [0x4695]
    L_05D0_3D45: xor ah, ah
    L_05D0_3D47: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3D49: shl di, 1
    L_05D0_3D4B: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3D4D: shl di, 1
    L_05D0_3D4F: db 0x03, 0xFE ; add di, si
    L_05D0_3D51: mov ax, word [di + 0x44d4]
    L_05D0_3D55: mov bx, word [di + 0x44d6]
    L_05D0_3D59: mov dx, word [di + 0x44d8]
    L_05D0_3D5D: mov cx, 0x84
    L_05D0_3D60: xor si, si
    L_05D0_3D62: mov di, 0x2000
    L_05D0_3D65: call word 0x1462:0x09A4
    L_05D0_3D6A: push dx
    L_05D0_3D6B: push bx
    L_05D0_3D6C: push ax
    L_05D0_3D6D: mov ax, 0x83
    L_05D0_3D70: xor bx, bx
    L_05D0_3D72: mov dx, 0xa000
    L_05D0_3D75: push dx
    L_05D0_3D76: push bx
    L_05D0_3D77: push ax
    L_05D0_3D78: mov ax, 0x81
    L_05D0_3D7B: xor bx, bx
    L_05D0_3D7D: mov dx, 0x8000
    L_05D0_3D80: push dx
    L_05D0_3D81: push bx
    L_05D0_3D82: push ax
    L_05D0_3D83: push cs
    L_05D0_3D84: call 0
    L_05D0_3D87: mov di, 0x14f8
    L_05D0_3D8A: push cs
    L_05D0_3D8B: push di
    L_05D0_3D8C: lea di, [bp - 0x300]
    L_05D0_3D90: push ss
    L_05D0_3D91: push di
    L_05D0_3D92: mov di, 0x1502
    L_05D0_3D95: push cs
    L_05D0_3D96: push di
    L_05D0_3D97: call word 0x1462:0x0329
    L_05D0_3D9C: lea di, [bp - 0x200]
    L_05D0_3DA0: push ss
    L_05D0_3DA1: push di
    L_05D0_3DA2: push word [0x4490]
    L_05D0_3DA6: push word [0x448e]
    L_05D0_3DAA: push word [0x448c]
    L_05D0_3DAE: mov al, 1
    L_05D0_3DB0: push ax
    L_05D0_3DB1: call word 0x0DB6:0x0B1E
    L_05D0_3DB6: call word 0x1462:0x03B6
    L_05D0_3DBB: call word 0x0DB6:0x0909
    L_05D0_3DC0: mov byte [0x1d0f], al
    L_05D0_3DC3: call word 0x1462:0x0E65
    L_05D0_3DC8: mov cx, 0xcd80
    L_05D0_3DCB: mov si, 0xcccc
    L_05D0_3DCE: mov di, 0x4ccc
    L_05D0_3DD1: call word 0x1462:0x09B4
    L_05D0_3DD6: jb short 0x3ddb
    L_05D0_3DD8: jmp near 0x3ed1
    L_05D0_3DDB: mov al, byte [0x4695]
    L_05D0_3DDE: xor ah, ah
    L_05D0_3DE0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3DE2: shl di, 1
    L_05D0_3DE4: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3DE6: shl di, 1
    L_05D0_3DE8: db 0x03, 0xFE ; add di, si
    L_05D0_3DEA: mov ax, word [di + 0x44f2]
    L_05D0_3DEE: mov bx, word [di + 0x44f4]
    L_05D0_3DF2: mov dx, word [di + 0x44f6]
    L_05D0_3DF6: mov cx, word [0x44ce]
    L_05D0_3DFA: mov si, word [0x44d0]
    L_05D0_3DFE: mov di, word [0x44d2]
    L_05D0_3E02: call word 0x1462:0x09AA
    L_05D0_3E07: mov cx, 0x80
    L_05D0_3E0A: xor si, si
    L_05D0_3E0C: xor di, di
    L_05D0_3E0E: call word 0x1462:0x09A4
    L_05D0_3E13: push dx
    L_05D0_3E14: push bx
    L_05D0_3E15: push ax
    L_05D0_3E16: call word 0x1462:0x0E65
    L_05D0_3E1B: pop cx
    L_05D0_3E1C: pop si
    L_05D0_3E1D: pop di
    L_05D0_3E1E: call word 0x1462:0x09A4
    L_05D0_3E23: mov cx, 0x86
    L_05D0_3E26: xor si, si
    L_05D0_3E28: mov di, 0x2000
    L_05D0_3E2B: call word 0x1462:0x0992
    L_05D0_3E30: mov word [0x448c], ax
    L_05D0_3E33: mov word [0x448e], bx
    L_05D0_3E37: mov word [0x4490], dx
    L_05D0_3E3B: mov di, 0x151f
    L_05D0_3E3E: push cs
    L_05D0_3E3F: push di
    L_05D0_3E40: lea di, [bp - 0x300]
    L_05D0_3E44: push ss
    L_05D0_3E45: push di
    L_05D0_3E46: mov di, 0x1527
    L_05D0_3E49: push cs
    L_05D0_3E4A: push di
    L_05D0_3E4B: call word 0x1462:0x0329
    L_05D0_3E50: lea di, [bp - 0x200]
    L_05D0_3E54: push ss
    L_05D0_3E55: push di
    L_05D0_3E56: push word [0x4490]
    L_05D0_3E5A: push word [0x448e]
    L_05D0_3E5E: push word [0x448c]
    L_05D0_3E62: mov al, 0
    L_05D0_3E64: push ax
    L_05D0_3E65: call word 0x0DB6:0x0B1E
    L_05D0_3E6A: call word 0x1462:0x03B6
    L_05D0_3E6F: mov di, 0x1548
    L_05D0_3E72: push cs
    L_05D0_3E73: push di
    L_05D0_3E74: call word 0x1462:0x03B6
    L_05D0_3E79: call word 0x0DB6:0x0909
    L_05D0_3E7E: mov byte [0x1d0f], al
    L_05D0_3E81: mov al, byte [0x4695]
    L_05D0_3E84: xor ah, ah
    L_05D0_3E86: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3E88: shl di, 1
    L_05D0_3E8A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3E8C: shl di, 1
    L_05D0_3E8E: db 0x03, 0xFE ; add di, si
    L_05D0_3E90: mov ax, word [di + 0x4510]
    L_05D0_3E94: mov bx, word [di + 0x4512]
    L_05D0_3E98: mov dx, word [di + 0x4514]
    L_05D0_3E9C: mov cx, word [0x448c]
    L_05D0_3EA0: mov si, word [0x448e]
    L_05D0_3EA4: mov di, word [0x4490]
    L_05D0_3EA8: call word 0x1462:0x0992
    L_05D0_3EAD: push dx
    L_05D0_3EAE: push bx
    L_05D0_3EAF: push ax
    L_05D0_3EB0: mov al, byte [0x4695]
    L_05D0_3EB3: xor ah, ah
    L_05D0_3EB5: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3EB7: shl di, 1
    L_05D0_3EB9: db 0x8B, 0xF7 ; mov si, di
    L_05D0_3EBB: shl di, 1
    L_05D0_3EBD: db 0x03, 0xFE ; add di, si
    L_05D0_3EBF: pop ax
    L_05D0_3EC0: pop bx
    L_05D0_3EC1: pop dx
    L_05D0_3EC2: mov word [di + 0x4510], ax
    L_05D0_3EC6: mov word [di + 0x4512], bx
    L_05D0_3ECA: mov word [di + 0x4514], dx
    L_05D0_3ECE: jmp near 0x4073
    L_05D0_3ED1: mov di, 0x1555
    L_05D0_3ED4: push cs
    L_05D0_3ED5: push di
    L_05D0_3ED6: mov di, 0x1560
    L_05D0_3ED9: push cs
    L_05D0_3EDA: push di
    L_05D0_3EDB: call word 0x0DB6:0x0909
    L_05D0_3EE0: mov byte [0x1d0f], al
    L_05D0_3EE3: cmp byte [0x469e], 0
    L_05D0_3EE8: jne short 0x3eed
    L_05D0_3EEA: jmp near 0x3f71
    L_05D0_3EED: mov byte [0x468c], 1
    L_05D0_3EF2: jmp short 0x3ef8
    L_05D0_3EF4: inc byte [0x468c]
    L_05D0_3EF8: mov ax, 0x64
    L_05D0_3EFB: push ax
    L_05D0_3EFC: call word 0x1400:0x02C6
    L_05D0_3F01: mov ax, 2
    L_05D0_3F04: push ax
    L_05D0_3F05: call word 0x1400:0x029E
    L_05D0_3F0A: call word 0x1400:0x02F3
    L_05D0_3F0F: mov ax, 0xc8
    L_05D0_3F12: push ax
    L_05D0_3F13: call word 0x1400:0x029E
    L_05D0_3F18: mov ax, 0xc8
    L_05D0_3F1B: push ax
    L_05D0_3F1C: call word 0x1400:0x02C6
    L_05D0_3F21: mov ax, 2
    L_05D0_3F24: push ax
    L_05D0_3F25: call word 0x1400:0x029E
    L_05D0_3F2A: call word 0x1400:0x02F3
    L_05D0_3F2F: mov ax, 0xc8
    L_05D0_3F32: push ax
    L_05D0_3F33: call word 0x1400:0x029E
    L_05D0_3F38: cmp byte [0x468c], 0xa
    L_05D0_3F3D: jne short 0x3ef4
    L_05D0_3F3F: mov byte [0x468c], 1
    L_05D0_3F44: jmp short 0x3f4a
    L_05D0_3F46: inc byte [0x468c]
    L_05D0_3F4A: mov al, byte [0x468c]
    L_05D0_3F4D: xor ah, ah
    L_05D0_3F4F: mov cx, 0x14
    L_05D0_3F52: imul cx
    L_05D0_3F54: db 0x8B, 0xD0 ; mov dx, ax
    L_05D0_3F56: mov ax, 0xfc8
    L_05D0_3F59: db 0x2B, 0xC2 ; sub ax, dx
    L_05D0_3F5B: push ax
    L_05D0_3F5C: call word 0x1400:0x02C6
    L_05D0_3F61: mov ax, 5
    L_05D0_3F64: push ax
    L_05D0_3F65: call word 0x1400:0x029E
    L_05D0_3F6A: cmp byte [0x468c], 0xc8
    L_05D0_3F6F: jne short 0x3f46
    L_05D0_3F71: mov al, 1
    L_05D0_3F73: push ax
    L_05D0_3F74: call word 0x0DB6:0x1919
    L_05D0_3F79: call word 0x1400:0x02F3
    L_05D0_3F7E: mov word [0x44c2], 0
    L_05D0_3F84: mov word [0x44c4], 0
    L_05D0_3F8A: mov word [0x44c6], 0
    L_05D0_3F90: mov word [0x44c8], 0
    L_05D0_3F96: mov word [0x44ca], 0
    L_05D0_3F9C: mov word [0x44cc], 0
    L_05D0_3FA2: mov al, byte [0x4695]
    L_05D0_3FA5: xor ah, ah
    L_05D0_3FA7: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3FA9: mov byte [di + 0x4878], 0
    L_05D0_3FAE: mov al, byte [0x4695]
    L_05D0_3FB1: xor ah, ah
    L_05D0_3FB3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_3FB5: mov byte [di + 0x487e], 0
    L_05D0_3FBA: mov di, 0x1588
    L_05D0_3FBD: push cs
    L_05D0_3FBE: push di
    L_05D0_3FBF: mov di, 0x158f
    L_05D0_3FC2: push cs
    L_05D0_3FC3: push di
    L_05D0_3FC4: call word 0x0DB6:0x0909
    L_05D0_3FC9: mov byte [0x1d0f], al
    L_05D0_3FCC: cmp byte [0x469e], 0
    L_05D0_3FD1: je short 0x4000
    L_05D0_3FD3: mov byte [0x468c], 1
    L_05D0_3FD8: jmp short 0x3fde
    L_05D0_3FDA: inc byte [0x468c]
    L_05D0_3FDE: mov al, byte [0x468c]
    L_05D0_3FE1: xor ah, ah
    L_05D0_3FE3: mov cx, 0x28
    L_05D0_3FE6: imul cx
    L_05D0_3FE8: push ax
    L_05D0_3FE9: call word 0x1400:0x02C6
    L_05D0_3FEE: mov al, byte [0x468c]
    L_05D0_3FF1: xor ah, ah
    L_05D0_3FF3: push ax
    L_05D0_3FF4: call word 0x1400:0x029E
    L_05D0_3FF9: cmp byte [0x468c], 0x64
    L_05D0_3FFE: jne short 0x3fda
    L_05D0_4000: mov al, 1
    L_05D0_4002: push ax
    L_05D0_4003: call word 0x0DB6:0x1919
    L_05D0_4008: call word 0x1400:0x02F3
    L_05D0_400D: mov di, 0xdfa
    L_05D0_4010: push cs
    L_05D0_4011: push di
    L_05D0_4012: mov di, 0x15b8
    L_05D0_4015: push cs
    L_05D0_4016: push di
    L_05D0_4017: call word 0x0DB6:0x0909
    L_05D0_401C: mov byte [0x1d0f], al
    L_05D0_401F: call word 0x1462:0x0E65
    L_05D0_4024: mov cx, 0xcd7d
    L_05D0_4027: mov si, 0xcccc
    L_05D0_402A: mov di, 0x4ccc
    L_05D0_402D: call word 0x1462:0x09B4
    L_05D0_4032: jae short 0x4060
    L_05D0_4034: mov di, 0x1112
    L_05D0_4037: push cs
    L_05D0_4038: push di
    L_05D0_4039: mov di, 0x15dd
    L_05D0_403C: push cs
    L_05D0_403D: push di
    L_05D0_403E: call word 0x0DB6:0x0909
    L_05D0_4043: mov byte [0x1d0f], al
    L_05D0_4046: mov al, 0xc
    L_05D0_4048: push ax
    L_05D0_4049: call word 0x0DB6:0x19C0
    L_05D0_404E: xor ah, ah
    L_05D0_4050: db 0x05, 0x0C, 0x00 ; add ax, 0xc
    L_05D0_4053: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_4055: mov al, byte [0x4695]
    L_05D0_4058: xor ah, ah
    L_05D0_405A: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_405C: mov byte [di + 0x3bd], dl
    L_05D0_4060: les ax, [0x4552]
    L_05D0_4064: mov dx, es
    L_05D0_4066: db 0x05, 0x03, 0x00 ; add ax, 3
    L_05D0_4069: adc dx, 0
    L_05D0_406C: mov word [0x4552], ax
    L_05D0_406F: mov word [0x4554], dx
    L_05D0_4073: jmp near 0x4e59
    L_05D0_4076: call word 0x1462:0x0E65
    L_05D0_407B: mov cx, 0x8d79
    L_05D0_407E: mov si, 0x6e97
    L_05D0_4081: mov di, 0x312
    L_05D0_4084: call word 0x1462:0x09B4
    L_05D0_4089: jb short 0x408e
    L_05D0_408B: jmp near 0x4bda
    L_05D0_408E: mov al, 0x12
    L_05D0_4090: push ax
    L_05D0_4091: call word 0x0DB6:0x19C0
    L_05D0_4096: mov byte [0x468c], al
    L_05D0_4099: mov al, byte [0x468c]
    L_05D0_409C: xor ah, ah
    L_05D0_409E: mov dx, 0xc
    L_05D0_40A1: mul dx
    L_05D0_40A3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_40A5: add di, 0x10c8
    L_05D0_40A9: push ds
    L_05D0_40AA: push di
    L_05D0_40AB: mov di, 0x46f4
    L_05D0_40AE: push ds
    L_05D0_40AF: push di
    L_05D0_40B0: mov ax, 0x50
    L_05D0_40B3: push ax
    L_05D0_40B4: call word 0x1462:0x0343
    L_05D0_40B9: mov byte [bp - 0x100], 0
    L_05D0_40BE: mov byte [0x468d], 1
    L_05D0_40C3: jmp short 0x40c9
    L_05D0_40C5: inc byte [0x468d]
    L_05D0_40C9: lea di, [bp - 0x300]
    L_05D0_40CD: push ss
    L_05D0_40CE: push di
    L_05D0_40CF: lea di, [bp - 0x100]
    L_05D0_40D3: push ss
    L_05D0_40D4: push di
    L_05D0_40D5: call word 0x1462:0x0329
    L_05D0_40DA: lea di, [bp - 0x200]
    L_05D0_40DE: push ss
    L_05D0_40DF: push di
    L_05D0_40E0: mov al, 0xa
    L_05D0_40E2: push ax
    L_05D0_40E3: call word 0x0DB6:0x19C0
    L_05D0_40E8: xor ah, ah
    L_05D0_40EA: db 0x05, 0x2F, 0x00 ; add ax, 0x2f
    L_05D0_40ED: push ax
    L_05D0_40EE: call word 0x1462:0x0459
    L_05D0_40F3: call word 0x1462:0x03B6
    L_05D0_40F8: lea di, [bp - 0x100]
    L_05D0_40FC: push ss
    L_05D0_40FD: push di
    L_05D0_40FE: mov ax, 0xff
    L_05D0_4101: push ax
    L_05D0_4102: call word 0x1462:0x0343
    L_05D0_4107: cmp byte [0x468d], 7
    L_05D0_410C: jne short 0x40c5
    L_05D0_410E: cmp byte [bp - 0xff], 0x30
    L_05D0_4113: jne short 0x411a
    L_05D0_4115: mov byte [bp - 0xff], 0x39
    L_05D0_411A: mov di, 0xbd1
    L_05D0_411D: push cs
    L_05D0_411E: push di
    L_05D0_411F: lea di, [bp - 0x200]
    L_05D0_4123: push ss
    L_05D0_4124: push di
    L_05D0_4125: mov di, 0x1607
    L_05D0_4128: push cs
    L_05D0_4129: push di
    L_05D0_412A: call word 0x1462:0x0329
    L_05D0_412F: mov al, 5
    L_05D0_4131: push ax
    L_05D0_4132: call word 0x0DB6:0x19C0
    L_05D0_4137: xor ah, ah
    L_05D0_4139: mov dx, 0xb
    L_05D0_413C: mul dx
    L_05D0_413E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4140: add di, 0x1091
    L_05D0_4144: push ds
    L_05D0_4145: push di
    L_05D0_4146: call word 0x1462:0x03B6
    L_05D0_414B: mov di, 0x46f4
    L_05D0_414E: push ds
    L_05D0_414F: push di
    L_05D0_4150: call word 0x1462:0x03B6
    L_05D0_4155: mov di, 0x1613
    L_05D0_4158: push cs
    L_05D0_4159: push di
    L_05D0_415A: call word 0x1462:0x03B6
    L_05D0_415F: call word 0x0DB6:0x0909
    L_05D0_4164: mov byte [0x1d0f], al
    L_05D0_4167: lea di, [bp - 0x200]
    L_05D0_416B: push ss
    L_05D0_416C: push di
    L_05D0_416D: mov di, 0x46f4
    L_05D0_4170: push ds
    L_05D0_4171: push di
    L_05D0_4172: call word 0x1462:0x0329
    L_05D0_4177: mov di, 0x1632
    L_05D0_417A: push cs
    L_05D0_417B: push di
    L_05D0_417C: call word 0x1462:0x03B6
    L_05D0_4181: lea di, [bp - 0x300]
    L_05D0_4185: push ss
    L_05D0_4186: push di
    L_05D0_4187: lea di, [bp - 0x100]
    L_05D0_418B: push ss
    L_05D0_418C: push di
    L_05D0_418D: mov ax, 1
    L_05D0_4190: push ax
    L_05D0_4191: mov ax, 3
    L_05D0_4194: push ax
    L_05D0_4195: call word 0x1462:0x0375
    L_05D0_419A: call word 0x1462:0x03B6
    L_05D0_419F: mov di, 0x163c
    L_05D0_41A2: push cs
    L_05D0_41A3: push di
    L_05D0_41A4: call word 0x1462:0x03B6
    L_05D0_41A9: lea di, [bp - 0x400]
    L_05D0_41AD: push ss
    L_05D0_41AE: push di
    L_05D0_41AF: mov al, byte [bp - 0xfc]
    L_05D0_41B3: push ax
    L_05D0_41B4: call word 0x1462:0x0459
    L_05D0_41B9: call word 0x1462:0x03B6
    L_05D0_41BE: lea di, [bp - 0x500]
    L_05D0_41C2: push ss
    L_05D0_41C3: push di
    L_05D0_41C4: mov al, byte [bp - 0xfb]
    L_05D0_41C8: push ax
    L_05D0_41C9: call word 0x1462:0x0459
    L_05D0_41CE: call word 0x1462:0x03B6
    L_05D0_41D3: mov di, 0x163c
    L_05D0_41D6: push cs
    L_05D0_41D7: push di
    L_05D0_41D8: call word 0x1462:0x03B6
    L_05D0_41DD: lea di, [bp - 0x600]
    L_05D0_41E1: push ss
    L_05D0_41E2: push di
    L_05D0_41E3: mov al, byte [bp - 0xfa]
    L_05D0_41E7: push ax
    L_05D0_41E8: call word 0x1462:0x0459
    L_05D0_41ED: call word 0x1462:0x03B6
    L_05D0_41F2: lea di, [bp - 0x700]
    L_05D0_41F6: push ss
    L_05D0_41F7: push di
    L_05D0_41F8: mov al, byte [bp - 0xf9]
    L_05D0_41FC: push ax
    L_05D0_41FD: call word 0x1462:0x0459
    L_05D0_4202: call word 0x1462:0x03B6
    L_05D0_4207: mov di, 0x46a2
    L_05D0_420A: push ds
    L_05D0_420B: push di
    L_05D0_420C: mov ax, 0x50
    L_05D0_420F: push ax
    L_05D0_4210: call word 0x1462:0x0343
    L_05D0_4215: mov al, byte [0x46a2]
    L_05D0_4218: mov byte [0x468e], al
    L_05D0_421B: mov al, 0x19
    L_05D0_421D: push ax
    L_05D0_421E: mov al, 0xd
    L_05D0_4220: push ax
    L_05D0_4221: mov al, byte [0x468e]
    L_05D0_4224: xor ah, ah
    L_05D0_4226: db 0x05, 0x1B, 0x00 ; add ax, 0x1b
    L_05D0_4229: push ax
    L_05D0_422A: mov al, 0x15
    L_05D0_422C: push ax
    L_05D0_422D: mov di, 0x163e
    L_05D0_4230: push cs
    L_05D0_4231: push di
    L_05D0_4232: call word 0x0DB6:0x0662
    L_05D0_4237: mov al, 0xf0
    L_05D0_4239: push ax
    L_05D0_423A: call word 0x0DB6:0x5AAB
    L_05D0_423F: mov al, 7
    L_05D0_4241: push ax
    L_05D0_4242: call word 0x1400:0x0259
    L_05D0_4247: mov di, 0x49fe
    L_05D0_424A: push ds
    L_05D0_424B: push di
    L_05D0_424C: mov al, 0x20
    L_05D0_424E: push ax
    L_05D0_424F: xor ax, ax
    L_05D0_4251: push ax
    L_05D0_4252: call word 0x1462:0x17FD
    L_05D0_4257: mov di, 0x46a2
    L_05D0_425A: push ds
    L_05D0_425B: push di
    L_05D0_425C: xor ax, ax
    L_05D0_425E: push ax
    L_05D0_425F: call word 0x1462:0x1862
    L_05D0_4264: call word 0x1462:0x17B9
    L_05D0_4269: call word 0x1462:0x020E
    L_05D0_426E: mov al, byte [0x468e]
    L_05D0_4271: xor ah, ah
    L_05D0_4273: db 0x99 ; cdq
    L_05D0_4274: mov cx, 2
    L_05D0_4277: idiv cx
    L_05D0_4279: db 0x05, 0x16, 0x00 ; add ax, 0x16
    L_05D0_427C: mov byte [0x468e], al
    L_05D0_427F: mov al, byte [0x468e]
    L_05D0_4282: push ax
    L_05D0_4283: mov al, 0xf
    L_05D0_4285: push ax
    L_05D0_4286: mov al, byte [0x468e]
    L_05D0_4289: xor ah, ah
    L_05D0_428B: db 0x05, 0x08, 0x00 ; add ax, 8
    L_05D0_428E: push ax
    L_05D0_428F: mov al, 0x14
    L_05D0_4291: push ax
    L_05D0_4292: mov di, 0xcf7
    L_05D0_4295: push cs
    L_05D0_4296: push di
    L_05D0_4297: call word 0x0DB6:0x0662
    L_05D0_429C: mov al, 0
    L_05D0_429E: push ax
    L_05D0_429F: call word 0x1400:0x0259
    L_05D0_42A4: mov di, 0x49fe
    L_05D0_42A7: push ds
    L_05D0_42A8: push di
    L_05D0_42A9: mov di, 0x1646
    L_05D0_42AC: push cs
    L_05D0_42AD: push di
    L_05D0_42AE: xor ax, ax
    L_05D0_42B0: push ax
    L_05D0_42B1: call word 0x1462:0x1862
    L_05D0_42B6: call word 0x1462:0x179A
    L_05D0_42BB: call word 0x1462:0x020E
    L_05D0_42C0: mov di, 0x49fe
    L_05D0_42C3: push ds
    L_05D0_42C4: push di
    L_05D0_42C5: mov di, 0x164d
    L_05D0_42C8: push cs
    L_05D0_42C9: push di
    L_05D0_42CA: xor ax, ax
    L_05D0_42CC: push ax
    L_05D0_42CD: call word 0x1462:0x1862
    L_05D0_42D2: call word 0x1462:0x179A
    L_05D0_42D7: call word 0x1462:0x020E
    L_05D0_42DC: mov di, 0x49fe
    L_05D0_42DF: push ds
    L_05D0_42E0: push di
    L_05D0_42E1: mov di, 0x1654
    L_05D0_42E4: push cs
    L_05D0_42E5: push di
    L_05D0_42E6: xor ax, ax
    L_05D0_42E8: push ax
    L_05D0_42E9: call word 0x1462:0x1862
    L_05D0_42EE: call word 0x1462:0x179A
    L_05D0_42F3: call word 0x1462:0x020E
    L_05D0_42F8: mov di, 0x49fe
    L_05D0_42FB: push ds
    L_05D0_42FC: push di
    L_05D0_42FD: mov di, 0x165b
    L_05D0_4300: push cs
    L_05D0_4301: push di
    L_05D0_4302: xor ax, ax
    L_05D0_4304: push ax
    L_05D0_4305: call word 0x1462:0x1862
    L_05D0_430A: call word 0x1462:0x17B9
    L_05D0_430F: call word 0x1462:0x020E
    L_05D0_4314: cmp byte [0x469e], 0
    L_05D0_4319: je short 0x4324
    L_05D0_431B: mov ax, 0x258
    L_05D0_431E: push ax
    L_05D0_431F: call word 0x1400:0x02C6
    L_05D0_4324: mov al, 2
    L_05D0_4326: push ax
    L_05D0_4327: call word 0x1400:0x0259
    L_05D0_432C: mov byte [0x468c], 1
    L_05D0_4331: jmp short 0x4337
    L_05D0_4333: inc byte [0x468c]
    L_05D0_4337: call word 0x0DB6:0x01E4
    L_05D0_433C: mov byte [0x1d0f], al
    L_05D0_433F: mov al, byte [0x1d0f]
    L_05D0_4342: push ax
    L_05D0_4343: mov di, 0x1662
    L_05D0_4346: push cs
    L_05D0_4347: push di
    L_05D0_4348: call word 0x1462:0x05DE
    L_05D0_434D: jne short 0x4352
    L_05D0_434F: jmp near 0x44f6
    L_05D0_4352: mov al, byte [0x1d0f]
    L_05D0_4355: xor ah, ah
    L_05D0_4357: db 0x2D, 0x30, 0x00 ; sub ax, 0x30
    L_05D0_435A: mov byte [0x468e], al
    L_05D0_435D: mov al, 4
    L_05D0_435F: push ax
    L_05D0_4360: call word 0x1400:0x0259
    L_05D0_4365: cmp byte [0x468e], 0
    L_05D0_436A: jne short 0x4388
    L_05D0_436C: mov al, 4
    L_05D0_436E: push ax
    L_05D0_436F: mov al, 4
    L_05D0_4371: push ax
    L_05D0_4372: lea di, [bp - 0x200]
    L_05D0_4376: push ss
    L_05D0_4377: push di
    L_05D0_4378: mov al, byte [0x1d0f]
    L_05D0_437B: push ax
    L_05D0_437C: call word 0x1462:0x0459
    L_05D0_4381: call word 0x0DB6:0x0458
    L_05D0_4386: jmp short 0x43bd
    L_05D0_4388: mov al, byte [0x468e]
    L_05D0_438B: xor ah, ah
    L_05D0_438D: dec ax
    L_05D0_438E: db 0x99 ; cdq
    L_05D0_438F: mov cx, 3
    L_05D0_4392: idiv cx
    L_05D0_4394: xchg dx, ax
    L_05D0_4395: shl ax, 1
    L_05D0_4397: db 0x05, 0x02, 0x00 ; add ax, 2
    L_05D0_439A: push ax
    L_05D0_439B: mov al, byte [0x468e]
    L_05D0_439E: xor ah, ah
    L_05D0_43A0: dec ax
    L_05D0_43A1: db 0x99 ; cdq
    L_05D0_43A2: mov cx, 3
    L_05D0_43A5: idiv cx
    L_05D0_43A7: inc ax
    L_05D0_43A8: push ax
    L_05D0_43A9: lea di, [bp - 0x200]
    L_05D0_43AD: push ss
    L_05D0_43AE: push di
    L_05D0_43AF: mov al, byte [0x1d0f]
    L_05D0_43B2: push ax
    L_05D0_43B3: call word 0x1462:0x0459
    L_05D0_43B8: call word 0x0DB6:0x0458
    L_05D0_43BD: cmp byte [0x469e], 0
    L_05D0_43C2: je short 0x43d4
    L_05D0_43C4: mov al, byte [0x1d0f]
    L_05D0_43C7: xor ah, ah
    L_05D0_43C9: mov cx, 0x32
    L_05D0_43CC: imul cx
    L_05D0_43CE: push ax
    L_05D0_43CF: call word 0x1400:0x02C6
    L_05D0_43D4: mov ax, 0x190
    L_05D0_43D7: push ax
    L_05D0_43D8: call word 0x1400:0x029E
    L_05D0_43DD: call word 0x1400:0x02F3
    L_05D0_43E2: mov al, 0
    L_05D0_43E4: push ax
    L_05D0_43E5: call word 0x1400:0x0259
    L_05D0_43EA: cmp byte [0x468e], 0
    L_05D0_43EF: jne short 0x440d
    L_05D0_43F1: mov al, 4
    L_05D0_43F3: push ax
    L_05D0_43F4: mov al, 4
    L_05D0_43F6: push ax
    L_05D0_43F7: lea di, [bp - 0x200]
    L_05D0_43FB: push ss
    L_05D0_43FC: push di
    L_05D0_43FD: mov al, byte [0x1d0f]
    L_05D0_4400: push ax
    L_05D0_4401: call word 0x1462:0x0459
    L_05D0_4406: call word 0x0DB6:0x0458
    L_05D0_440B: jmp short 0x4442
    L_05D0_440D: mov al, byte [0x468e]
    L_05D0_4410: xor ah, ah
    L_05D0_4412: dec ax
    L_05D0_4413: db 0x99 ; cdq
    L_05D0_4414: mov cx, 3
    L_05D0_4417: idiv cx
    L_05D0_4419: xchg dx, ax
    L_05D0_441A: shl ax, 1
    L_05D0_441C: db 0x05, 0x02, 0x00 ; add ax, 2
    L_05D0_441F: push ax
    L_05D0_4420: mov al, byte [0x468e]
    L_05D0_4423: xor ah, ah
    L_05D0_4425: dec ax
    L_05D0_4426: db 0x99 ; cdq
    L_05D0_4427: mov cx, 3
    L_05D0_442A: idiv cx
    L_05D0_442C: inc ax
    L_05D0_442D: push ax
    L_05D0_442E: lea di, [bp - 0x200]
    L_05D0_4432: push ss
    L_05D0_4433: push di
    L_05D0_4434: mov al, byte [0x1d0f]
    L_05D0_4437: push ax
    L_05D0_4438: call word 0x1462:0x0459
    L_05D0_443D: call word 0x0DB6:0x0458
    L_05D0_4442: mov al, byte [0x468c]
    L_05D0_4445: xor ah, ah
    L_05D0_4447: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4449: mov al, byte [bp + di - 0x100]
    L_05D0_444D: cmp al, byte [0x1d0f]
    L_05D0_4451: jne short 0x4456
    L_05D0_4453: jmp near 0x44f6
    L_05D0_4456: mov al, 0x20
    L_05D0_4458: push ax
    L_05D0_4459: mov al, 0x12
    L_05D0_445B: push ax
    L_05D0_445C: mov al, 0x2f
    L_05D0_445E: push ax
    L_05D0_445F: mov al, 0x14
    L_05D0_4461: push ax
    L_05D0_4462: call word 0x1400:0x0182
    L_05D0_4467: mov al, 0x82
    L_05D0_4469: push ax
    L_05D0_446A: call word 0x1400:0x0259
    L_05D0_446F: mov di, 0x49fe
    L_05D0_4472: push ds
    L_05D0_4473: push di
    L_05D0_4474: mov di, 0x1682
    L_05D0_4477: push cs
    L_05D0_4478: push di
    L_05D0_4479: xor ax, ax
    L_05D0_447B: push ax
    L_05D0_447C: call word 0x1462:0x1862
    L_05D0_4481: call word 0x1462:0x179A
    L_05D0_4486: call word 0x1462:0x020E
    L_05D0_448B: mov di, 0x49fe
    L_05D0_448E: push ds
    L_05D0_448F: push di
    L_05D0_4490: mov di, 0x1691
    L_05D0_4493: push cs
    L_05D0_4494: push di
    L_05D0_4495: xor ax, ax
    L_05D0_4497: push ax
    L_05D0_4498: call word 0x1462:0x1862
    L_05D0_449D: call word 0x1462:0x179A
    L_05D0_44A2: call word 0x1462:0x020E
    L_05D0_44A7: mov di, 0x49fe
    L_05D0_44AA: push ds
    L_05D0_44AB: push di
    L_05D0_44AC: mov di, 0x16a0
    L_05D0_44AF: push cs
    L_05D0_44B0: push di
    L_05D0_44B1: xor ax, ax
    L_05D0_44B3: push ax
    L_05D0_44B4: call word 0x1462:0x1862
    L_05D0_44B9: call word 0x1462:0x17B9
    L_05D0_44BE: call word 0x1462:0x020E
    L_05D0_44C3: cmp byte [0x469e], 0
    L_05D0_44C8: je short 0x44d3
    L_05D0_44CA: mov ax, 0x258
    L_05D0_44CD: push ax
    L_05D0_44CE: call word 0x1400:0x02C6
    L_05D0_44D3: mov ax, 0x258
    L_05D0_44D6: push ax
    L_05D0_44D7: call word 0x1400:0x029E
    L_05D0_44DC: call word 0x1400:0x02F3
    L_05D0_44E1: mov ax, 0x190
    L_05D0_44E4: push ax
    L_05D0_44E5: call word 0x1400:0x029E
    L_05D0_44EA: call word 0x1400:0x02FA
    L_05D0_44EF: or al, al
    L_05D0_44F1: je short 0x44c3
    L_05D0_44F3: jmp near 0x4e59
    L_05D0_44F6: cmp byte [0x468c], 7
    L_05D0_44FB: je short 0x4500
    L_05D0_44FD: jmp near 0x4333
    L_05D0_4500: mov al, 7
    L_05D0_4502: push ax
    L_05D0_4503: call word 0x0DB6:0x19C0
    L_05D0_4508: xor ah, ah
    L_05D0_450A: db 0x05, 0x02, 0x00 ; add ax, 2
    L_05D0_450D: mov byte [0x468c], al
    L_05D0_4510: mov al, byte [0x468c]
    L_05D0_4513: mov byte [bp - 0x101], al
    L_05D0_4517: mov al, 1
    L_05D0_4519: cmp al, byte [bp - 0x101]
    L_05D0_451D: ja short 0x4556
    L_05D0_451F: mov byte [0x468d], al
    L_05D0_4522: jmp short 0x4528
    L_05D0_4524: inc byte [0x468d]
    L_05D0_4528: cmp byte [0x469e], 0
    L_05D0_452D: je short 0x4538
    L_05D0_452F: mov ax, 0x258
    L_05D0_4532: push ax
    L_05D0_4533: call word 0x1400:0x02C6
    L_05D0_4538: mov al, 1
    L_05D0_453A: push ax
    L_05D0_453B: call word 0x0DB6:0x1919
    L_05D0_4540: call word 0x1400:0x02F3
    L_05D0_4545: mov al, 2
    L_05D0_4547: push ax
    L_05D0_4548: call word 0x0DB6:0x1919
    L_05D0_454D: mov al, byte [0x468d]
    L_05D0_4550: cmp al, byte [bp - 0x101]
    L_05D0_4554: jne short 0x4524
    L_05D0_4556: mov al, 0xa
    L_05D0_4558: push ax
    L_05D0_4559: call word 0x0DB6:0x19C0
    L_05D0_455E: xor ah, ah
    L_05D0_4560: mov dx, 0xc
    L_05D0_4563: mul dx
    L_05D0_4565: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4567: add di, 0x1960
    L_05D0_456B: push ds
    L_05D0_456C: push di
    L_05D0_456D: mov di, 0x4746
    L_05D0_4570: push ds
    L_05D0_4571: push di
    L_05D0_4572: mov ax, 0x50
    L_05D0_4575: push ax
    L_05D0_4576: call word 0x1462:0x0343
    L_05D0_457B: mov ax, 2
    L_05D0_457E: push ax
    L_05D0_457F: call word 0x1462:0x0E4F
    L_05D0_4584: xor dx, dx
    L_05D0_4586: call word 0x1462:0x09B8
    L_05D0_458B: mov cx, 0x9a81
    L_05D0_458E: mov si, 0x9999
    L_05D0_4591: mov di, 0x1999
    L_05D0_4594: call word 0x1462:0x0992
    L_05D0_4599: push dx
    L_05D0_459A: push bx
    L_05D0_459B: push ax
    L_05D0_459C: mov ax, word [0x44ce]
    L_05D0_459F: mov bx, word [0x44d0]
    L_05D0_45A3: mov dx, word [0x44d2]
    L_05D0_45A7: pop cx
    L_05D0_45A8: pop si
    L_05D0_45A9: pop di
    L_05D0_45AA: call word 0x1462:0x09AA
    L_05D0_45AF: mov word [0x44aa], ax
    L_05D0_45B2: mov word [0x44ac], bx
    L_05D0_45B6: mov word [0x44ae], dx
    L_05D0_45BA: mov al, byte [0x4695]
    L_05D0_45BD: xor ah, ah
    L_05D0_45BF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_45C1: shl di, 1
    L_05D0_45C3: db 0x8B, 0xF7 ; mov si, di
    L_05D0_45C5: shl di, 1
    L_05D0_45C7: db 0x03, 0xFE ; add di, si
    L_05D0_45C9: mov ax, word [di + 0x44f2]
    L_05D0_45CD: mov bx, word [di + 0x44f4]
    L_05D0_45D1: mov dx, word [di + 0x44f6]
    L_05D0_45D5: mov cx, 0x83
    L_05D0_45D8: xor si, si
    L_05D0_45DA: xor di, di
    L_05D0_45DC: call word 0x1462:0x09AA
    L_05D0_45E1: push dx
    L_05D0_45E2: push bx
    L_05D0_45E3: push ax
    L_05D0_45E4: call word 0x1462:0x0E65
    L_05D0_45E9: pop cx
    L_05D0_45EA: pop si
    L_05D0_45EB: pop di
    L_05D0_45EC: call word 0x1462:0x09A4
    L_05D0_45F1: push dx
    L_05D0_45F2: push bx
    L_05D0_45F3: push ax
    L_05D0_45F4: mov al, byte [0x4695]
    L_05D0_45F7: xor ah, ah
    L_05D0_45F9: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_45FB: shl di, 1
    L_05D0_45FD: db 0x8B, 0xF7 ; mov si, di
    L_05D0_45FF: shl di, 1
    L_05D0_4601: db 0x03, 0xFE ; add di, si
    L_05D0_4603: mov ax, word [di + 0x44f2]
    L_05D0_4607: mov bx, word [di + 0x44f4]
    L_05D0_460B: mov dx, word [di + 0x44f6]
    L_05D0_460F: mov cx, 0x84
    L_05D0_4612: xor si, si
    L_05D0_4614: mov di, 0x2000
    L_05D0_4617: call word 0x1462:0x09AA
    L_05D0_461C: pop cx
    L_05D0_461D: pop si
    L_05D0_461E: pop di
    L_05D0_461F: call word 0x1462:0x0992
    L_05D0_4624: mov cx, word [0x44aa]
    L_05D0_4628: mov si, word [0x44ac]
    L_05D0_462C: mov di, word [0x44ae]
    L_05D0_4630: call word 0x1462:0x09AA
    L_05D0_4635: mov word [0x44b0], ax
    L_05D0_4638: mov word [0x44b2], bx
    L_05D0_463C: mov word [0x44b4], dx
    L_05D0_4640: cmp byte [0x468c], 7
    L_05D0_4645: ja short 0x4660
    L_05D0_4647: mov ax, word [0x44b0]
    L_05D0_464A: mov bx, word [0x44b2]
    L_05D0_464E: mov dx, word [0x44b4]
    L_05D0_4652: mov cx, 0x81
    L_05D0_4655: xor si, si
    L_05D0_4657: xor di, di
    L_05D0_4659: call word 0x1462:0x09B4
    L_05D0_465E: jae short 0x4675
    L_05D0_4660: mov di, 0xbd1
    L_05D0_4663: push cs
    L_05D0_4664: push di
    L_05D0_4665: mov di, 0x16af
    L_05D0_4668: push cs
    L_05D0_4669: push di
    L_05D0_466A: call word 0x0DB6:0x0909
    L_05D0_466F: mov byte [0x1d0f], al
    L_05D0_4672: jmp near 0x4e59
    L_05D0_4675: mov di, 0x46f4
    L_05D0_4678: push ds
    L_05D0_4679: push di
    L_05D0_467A: lea di, [bp - 0x300]
    L_05D0_467E: push ss
    L_05D0_467F: push di
    L_05D0_4680: mov di, 0x16bf
    L_05D0_4683: push cs
    L_05D0_4684: push di
    L_05D0_4685: call word 0x1462:0x0329
    L_05D0_468A: lea di, [bp - 0x200]
    L_05D0_468E: push ss
    L_05D0_468F: push di
    L_05D0_4690: push word [0x44b4]
    L_05D0_4694: push word [0x44b2]
    L_05D0_4698: push word [0x44b0]
    L_05D0_469C: mov al, 0
    L_05D0_469E: push ax
    L_05D0_469F: call word 0x0DB6:0x0B1E
    L_05D0_46A4: call word 0x1462:0x03B6
    L_05D0_46A9: mov di, 0x16d5
    L_05D0_46AC: push cs
    L_05D0_46AD: push di
    L_05D0_46AE: call word 0x1462:0x03B6
    L_05D0_46B3: lea di, [bp - 0x400]
    L_05D0_46B7: push ss
    L_05D0_46B8: push di
    L_05D0_46B9: push word [0x44ae]
    L_05D0_46BD: push word [0x44ac]
    L_05D0_46C1: push word [0x44aa]
    L_05D0_46C5: mov al, 1
    L_05D0_46C7: push ax
    L_05D0_46C8: call word 0x0DB6:0x0B1E
    L_05D0_46CD: call word 0x1462:0x03B6
    L_05D0_46D2: call word 0x0DB6:0x0909
    L_05D0_46D7: mov byte [0x1d0f], al
    L_05D0_46DA: mov di, 0x46f4
    L_05D0_46DD: push ds
    L_05D0_46DE: push di
    L_05D0_46DF: lea di, [bp - 0x200]
    L_05D0_46E3: push ss
    L_05D0_46E4: push di
    L_05D0_46E5: mov di, 0x16e5
    L_05D0_46E8: push cs
    L_05D0_46E9: push di
    L_05D0_46EA: call word 0x1462:0x0329
    L_05D0_46EF: mov di, 0x4746
    L_05D0_46F2: push ds
    L_05D0_46F3: push di
    L_05D0_46F4: call word 0x1462:0x03B6
    L_05D0_46F9: mov di, 0x16f0
    L_05D0_46FC: push cs
    L_05D0_46FD: push di
    L_05D0_46FE: call word 0x1462:0x03B6
    L_05D0_4703: call word 0x0DB6:0x0909
    L_05D0_4708: mov byte [0x1d0f], al
    L_05D0_470B: mov al, byte [0x1d0f]
    L_05D0_470E: push ax
    L_05D0_470F: mov di, 0xcf7
    L_05D0_4712: push cs
    L_05D0_4713: push di
    L_05D0_4714: call word 0x1462:0x05DE
    L_05D0_4719: jne short 0x471e
    L_05D0_471B: jmp near 0x4e59
    L_05D0_471E: mov al, byte [0x4695]
    L_05D0_4721: xor ah, ah
    L_05D0_4723: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4725: shl di, 1
    L_05D0_4727: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4729: shl di, 1
    L_05D0_472B: db 0x03, 0xFE ; add di, si
    L_05D0_472D: mov ax, word [di + 0x44d4]
    L_05D0_4731: mov bx, word [di + 0x44d6]
    L_05D0_4735: mov dx, word [di + 0x44d8]
    L_05D0_4739: mov cx, 0x86
    L_05D0_473C: xor si, si
    L_05D0_473E: mov di, 0x4800
    L_05D0_4741: call word 0x1462:0x09A4
    L_05D0_4746: push dx
    L_05D0_4747: push bx
    L_05D0_4748: push ax
    L_05D0_4749: mov ax, 0x82
    L_05D0_474C: xor bx, bx
    L_05D0_474E: mov dx, 0xc000
    L_05D0_4751: push dx
    L_05D0_4752: push bx
    L_05D0_4753: push ax
    L_05D0_4754: mov ax, 0x81
    L_05D0_4757: xor bx, bx
    L_05D0_4759: mov dx, 0x8000
    L_05D0_475C: push dx
    L_05D0_475D: push bx
    L_05D0_475E: push ax
    L_05D0_475F: push cs
    L_05D0_4760: call 0
    L_05D0_4763: mov di, 0xbd1
    L_05D0_4766: push cs
    L_05D0_4767: push di
    L_05D0_4768: lea di, [bp - 0x300]
    L_05D0_476C: push ss
    L_05D0_476D: push di
    L_05D0_476E: mov di, 0x1717
    L_05D0_4771: push cs
    L_05D0_4772: push di
    L_05D0_4773: call word 0x1462:0x0329
    L_05D0_4778: lea di, [bp - 0x200]
    L_05D0_477C: push ss
    L_05D0_477D: push di
    L_05D0_477E: push word [0x4490]
    L_05D0_4782: push word [0x448e]
    L_05D0_4786: push word [0x448c]
    L_05D0_478A: mov al, 1
    L_05D0_478C: push ax
    L_05D0_478D: call word 0x0DB6:0x0B1E
    L_05D0_4792: call word 0x1462:0x03B6
    L_05D0_4797: call word 0x0DB6:0x0909
    L_05D0_479C: mov byte [0x1d0f], al
    L_05D0_479F: cmp byte [0x469e], 0
    L_05D0_47A4: je short 0x47d1
    L_05D0_47A6: mov byte [0x468d], 1
    L_05D0_47AB: jmp short 0x47b1
    L_05D0_47AD: inc byte [0x468d]
    L_05D0_47B1: mov al, byte [0x468d]
    L_05D0_47B4: xor ah, ah
    L_05D0_47B6: mov cx, 0x28
    L_05D0_47B9: imul cx
    L_05D0_47BB: push ax
    L_05D0_47BC: call word 0x1400:0x02C6
    L_05D0_47C1: mov ax, 0xa
    L_05D0_47C4: push ax
    L_05D0_47C5: call word 0x1400:0x029E
    L_05D0_47CA: cmp byte [0x468d], 0x64
    L_05D0_47CF: jne short 0x47ad
    L_05D0_47D1: mov al, 2
    L_05D0_47D3: push ax
    L_05D0_47D4: call word 0x0DB6:0x1919
    L_05D0_47D9: call word 0x1400:0x02F3
    L_05D0_47DE: call word 0x1462:0x0E65
    L_05D0_47E3: mov cx, 0xcd7d
    L_05D0_47E6: mov si, 0xcccc
    L_05D0_47E9: mov di, 0x4ccc
    L_05D0_47EC: call word 0x1462:0x09B4
    L_05D0_47F1: jb short 0x47f6
    L_05D0_47F3: jmp near 0x4875
    L_05D0_47F6: mov di, 0x172f
    L_05D0_47F9: push cs
    L_05D0_47FA: push di
    L_05D0_47FB: mov di, 0x1739
    L_05D0_47FE: push cs
    L_05D0_47FF: push di
    L_05D0_4800: call word 0x0DB6:0x0909
    L_05D0_4805: mov byte [0x1d0f], al
    L_05D0_4808: mov di, 0x176b
    L_05D0_480B: push cs
    L_05D0_480C: push di
    L_05D0_480D: mov di, 0x1779
    L_05D0_4810: push cs
    L_05D0_4811: push di
    L_05D0_4812: call word 0x0DB6:0x0909
    L_05D0_4817: mov byte [0x1d0f], al
    L_05D0_481A: mov al, 1
    L_05D0_481C: push ax
    L_05D0_481D: call word 0x0DB6:0x1919
    L_05D0_4822: mov di, 0x1790
    L_05D0_4825: push cs
    L_05D0_4826: push di
    L_05D0_4827: mov di, 0x179e
    L_05D0_482A: push cs
    L_05D0_482B: push di
    L_05D0_482C: call word 0x0DB6:0x0909
    L_05D0_4831: mov byte [0x1d0f], al
    L_05D0_4834: call word 0x1462:0x0E65
    L_05D0_4839: mov cx, 0xcd7d
    L_05D0_483C: mov si, 0xcccc
    L_05D0_483F: mov di, 0x4ccc
    L_05D0_4842: call word 0x1462:0x09B4
    L_05D0_4847: jae short 0x4875
    L_05D0_4849: mov di, 0x1112
    L_05D0_484C: push cs
    L_05D0_484D: push di
    L_05D0_484E: mov di, 0x17b6
    L_05D0_4851: push cs
    L_05D0_4852: push di
    L_05D0_4853: call word 0x0DB6:0x0909
    L_05D0_4858: mov byte [0x1d0f], al
    L_05D0_485B: mov al, 5
    L_05D0_485D: push ax
    L_05D0_485E: call word 0x0DB6:0x19C0
    L_05D0_4863: xor ah, ah
    L_05D0_4865: db 0x05, 0x05, 0x00 ; add ax, 5
    L_05D0_4868: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_486A: mov al, byte [0x4695]
    L_05D0_486D: xor ah, ah
    L_05D0_486F: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4871: mov byte [di + 0x3bd], dl
    L_05D0_4875: call word 0x1462:0x0E65
    L_05D0_487A: mov cx, 0xcd7e
    L_05D0_487D: mov si, 0xcccc
    L_05D0_4880: mov di, 0x4ccc
    L_05D0_4883: call word 0x1462:0x09B4
    L_05D0_4888: jb short 0x488d
    L_05D0_488A: jmp near 0x4aa2
    L_05D0_488D: mov di, 0x17ee
    L_05D0_4890: push cs
    L_05D0_4891: push di
    L_05D0_4892: mov di, 0x17f9
    L_05D0_4895: push cs
    L_05D0_4896: push di
    L_05D0_4897: call word 0x0DB6:0x0909
    L_05D0_489C: mov byte [0x1d0f], al
    L_05D0_489F: mov di, 0x17ee
    L_05D0_48A2: push cs
    L_05D0_48A3: push di
    L_05D0_48A4: lea di, [bp - 0x200]
    L_05D0_48A8: push ss
    L_05D0_48A9: push di
    L_05D0_48AA: mov di, 0x1830
    L_05D0_48AD: push cs
    L_05D0_48AE: push di
    L_05D0_48AF: call word 0x1462:0x0329
    L_05D0_48B4: mov al, 6
    L_05D0_48B6: push ax
    L_05D0_48B7: call word 0x0DB6:0x19C0
    L_05D0_48BC: xor ah, ah
    L_05D0_48BE: mov dx, 0x13
    L_05D0_48C1: mul dx
    L_05D0_48C3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_48C5: add di, 0x19d1
    L_05D0_48C9: push ds
    L_05D0_48CA: push di
    L_05D0_48CB: call word 0x1462:0x03B6
    L_05D0_48D0: call word 0x0DB6:0x0909
    L_05D0_48D5: mov byte [0x1d0f], al
    L_05D0_48D8: mov al, byte [0x4695]
    L_05D0_48DB: xor ah, ah
    L_05D0_48DD: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_48DF: shl di, 1
    L_05D0_48E1: db 0x8B, 0xF7 ; mov si, di
    L_05D0_48E3: shl di, 1
    L_05D0_48E5: db 0x03, 0xFE ; add di, si
    L_05D0_48E7: mov ax, word [di + 0x44d4]
    L_05D0_48EB: mov bx, word [di + 0x44d6]
    L_05D0_48EF: mov dx, word [di + 0x44d8]
    L_05D0_48F3: mov cx, 0x87
    L_05D0_48F6: xor si, si
    L_05D0_48F8: mov di, 0x4800
    L_05D0_48FB: call word 0x1462:0x09A4
    L_05D0_4900: push dx
    L_05D0_4901: push bx
    L_05D0_4902: push ax
    L_05D0_4903: mov ax, 0x84
    L_05D0_4906: xor bx, bx
    L_05D0_4908: mov dx, 0xa000
    L_05D0_490B: push dx
    L_05D0_490C: push bx
    L_05D0_490D: push ax
    L_05D0_490E: mov ax, 0x81
    L_05D0_4911: xor bx, bx
    L_05D0_4913: mov dx, 0x8000
    L_05D0_4916: push dx
    L_05D0_4917: push bx
    L_05D0_4918: push ax
    L_05D0_4919: push cs
    L_05D0_491A: call 0
    L_05D0_491D: mov di, 0x46f4
    L_05D0_4920: push ds
    L_05D0_4921: push di
    L_05D0_4922: mov di, 0x1845
    L_05D0_4925: push cs
    L_05D0_4926: push di
    L_05D0_4927: call word 0x0DB6:0x0909
    L_05D0_492C: mov byte [0x1d0f], al
    L_05D0_492F: mov di, 0xbd1
    L_05D0_4932: push cs
    L_05D0_4933: push di
    L_05D0_4934: lea di, [bp - 0x300]
    L_05D0_4938: push ss
    L_05D0_4939: push di
    L_05D0_493A: mov di, 0x1873
    L_05D0_493D: push cs
    L_05D0_493E: push di
    L_05D0_493F: call word 0x1462:0x0329
    L_05D0_4944: lea di, [bp - 0x200]
    L_05D0_4948: push ss
    L_05D0_4949: push di
    L_05D0_494A: push word [0x4490]
    L_05D0_494E: push word [0x448e]
    L_05D0_4952: push word [0x448c]
    L_05D0_4956: mov al, 1
    L_05D0_4958: push ax
    L_05D0_4959: call word 0x0DB6:0x0B1E
    L_05D0_495E: call word 0x1462:0x03B6
    L_05D0_4963: call word 0x0DB6:0x0909
    L_05D0_4968: mov byte [0x1d0f], al
    L_05D0_496B: mov al, byte [0x4695]
    L_05D0_496E: xor ah, ah
    L_05D0_4970: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4972: shl di, 1
    L_05D0_4974: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4976: shl di, 1
    L_05D0_4978: db 0x03, 0xFE ; add di, si
    L_05D0_497A: mov ax, word [di + 0x44d4]
    L_05D0_497E: mov bx, word [di + 0x44d6]
    L_05D0_4982: mov dx, word [di + 0x44d8]
    L_05D0_4986: mov cx, 0x8d77
    L_05D0_4989: mov si, 0x6e97
    L_05D0_498C: mov di, 0x312
    L_05D0_498F: call word 0x1462:0x09A4
    L_05D0_4994: push dx
    L_05D0_4995: push bx
    L_05D0_4996: push ax
    L_05D0_4997: call word 0x1462:0x0E65
    L_05D0_499C: pop cx
    L_05D0_499D: pop si
    L_05D0_499E: pop di
    L_05D0_499F: call word 0x1462:0x09B4
    L_05D0_49A4: jb short 0x49a9
    L_05D0_49A6: jmp near 0x4a5e
    L_05D0_49A9: mov di, 0xd4f
    L_05D0_49AC: push cs
    L_05D0_49AD: push di
    L_05D0_49AE: mov di, 0x1893
    L_05D0_49B1: push cs
    L_05D0_49B2: push di
    L_05D0_49B3: call word 0x0DB6:0x0909
    L_05D0_49B8: mov byte [0x1d0f], al
    L_05D0_49BB: mov al, byte [0x4695]
    L_05D0_49BE: xor ah, ah
    L_05D0_49C0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_49C2: shl di, 1
    L_05D0_49C4: db 0x8B, 0xF7 ; mov si, di
    L_05D0_49C6: shl di, 1
    L_05D0_49C8: db 0x03, 0xFE ; add di, si
    L_05D0_49CA: mov ax, word [di + 0x44d4]
    L_05D0_49CE: mov bx, word [di + 0x44d6]
    L_05D0_49D2: mov dx, word [di + 0x44d8]
    L_05D0_49D6: mov cx, 0x8a
    L_05D0_49D9: xor si, si
    L_05D0_49DB: mov di, 0x7a00
    L_05D0_49DE: call word 0x1462:0x09A4
    L_05D0_49E3: push dx
    L_05D0_49E4: push bx
    L_05D0_49E5: push ax
    L_05D0_49E6: mov al, byte [0x4695]
    L_05D0_49E9: xor ah, ah
    L_05D0_49EB: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_49ED: shl di, 1
    L_05D0_49EF: db 0x8B, 0xF7 ; mov si, di
    L_05D0_49F1: shl di, 1
    L_05D0_49F3: db 0x03, 0xFE ; add di, si
    L_05D0_49F5: mov ax, word [di + 0x44f2]
    L_05D0_49F9: mov bx, word [di + 0x44f4]
    L_05D0_49FD: mov dx, word [di + 0x44f6]
    L_05D0_4A01: mov cx, 0x84
    L_05D0_4A04: xor si, si
    L_05D0_4A06: mov di, 0x2000
    L_05D0_4A09: call word 0x1462:0x09AA
    L_05D0_4A0E: push dx
    L_05D0_4A0F: push bx
    L_05D0_4A10: push ax
    L_05D0_4A11: mov ax, 0x81
    L_05D0_4A14: xor bx, bx
    L_05D0_4A16: mov dx, 0x8000
    L_05D0_4A19: push dx
    L_05D0_4A1A: push bx
    L_05D0_4A1B: push ax
    L_05D0_4A1C: push cs
    L_05D0_4A1D: call 0
    L_05D0_4A20: mov di, 0x18c5
    L_05D0_4A23: push cs
    L_05D0_4A24: push di
    L_05D0_4A25: lea di, [bp - 0x300]
    L_05D0_4A29: push ss
    L_05D0_4A2A: push di
    L_05D0_4A2B: mov di, 0x18c9
    L_05D0_4A2E: push cs
    L_05D0_4A2F: push di
    L_05D0_4A30: call word 0x1462:0x0329
    L_05D0_4A35: lea di, [bp - 0x200]
    L_05D0_4A39: push ss
    L_05D0_4A3A: push di
    L_05D0_4A3B: push word [0x4490]
    L_05D0_4A3F: push word [0x448e]
    L_05D0_4A43: push word [0x448c]
    L_05D0_4A47: mov al, 1
    L_05D0_4A49: push ax
    L_05D0_4A4A: call word 0x0DB6:0x0B1E
    L_05D0_4A4F: call word 0x1462:0x03B6
    L_05D0_4A54: call word 0x0DB6:0x0909
    L_05D0_4A59: mov byte [0x1d0f], al
    L_05D0_4A5C: jmp short 0x4a9f
    L_05D0_4A5E: call word 0x1462:0x0E65
    L_05D0_4A63: mov cx, 0xcd7d
    L_05D0_4A66: mov si, 0xcccc
    L_05D0_4A69: mov di, 0x4ccc
    L_05D0_4A6C: call word 0x1462:0x09B4
    L_05D0_4A71: jae short 0x4a9f
    L_05D0_4A73: mov di, 0x1112
    L_05D0_4A76: push cs
    L_05D0_4A77: push di
    L_05D0_4A78: mov di, 0x17b6
    L_05D0_4A7B: push cs
    L_05D0_4A7C: push di
    L_05D0_4A7D: call word 0x0DB6:0x0909
    L_05D0_4A82: mov byte [0x1d0f], al
    L_05D0_4A85: mov al, 7
    L_05D0_4A87: push ax
    L_05D0_4A88: call word 0x0DB6:0x19C0
    L_05D0_4A8D: xor ah, ah
    L_05D0_4A8F: db 0x05, 0x07, 0x00 ; add ax, 7
    L_05D0_4A92: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_4A94: mov al, byte [0x4695]
    L_05D0_4A97: xor ah, ah
    L_05D0_4A99: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4A9B: mov byte [di + 0x3bd], dl
    L_05D0_4A9F: jmp near 0x4e59
    L_05D0_4AA2: mov di, 0x46f4
    L_05D0_4AA5: push ds
    L_05D0_4AA6: push di
    L_05D0_4AA7: mov di, 0x18da
    L_05D0_4AAA: push cs
    L_05D0_4AAB: push di
    L_05D0_4AAC: call word 0x0DB6:0x0909
    L_05D0_4AB1: mov byte [0x1d0f], al
    L_05D0_4AB4: push word [0x4490]
    L_05D0_4AB8: push word [0x448e]
    L_05D0_4ABC: push word [0x448c]
    L_05D0_4AC0: mov ax, 0x83
    L_05D0_4AC3: xor bx, bx
    L_05D0_4AC5: mov dx, 0x8000
    L_05D0_4AC8: push dx
    L_05D0_4AC9: push bx
    L_05D0_4ACA: push ax
    L_05D0_4ACB: mov ax, 0x81
    L_05D0_4ACE: xor bx, bx
    L_05D0_4AD0: mov dx, 0x8000
    L_05D0_4AD3: push dx
    L_05D0_4AD4: push bx
    L_05D0_4AD5: push ax
    L_05D0_4AD6: push cs
    L_05D0_4AD7: call 0
    L_05D0_4ADA: mov ax, word [0x44aa]
    L_05D0_4ADD: mov bx, word [0x44ac]
    L_05D0_4AE1: mov dx, word [0x44ae]
    L_05D0_4AE5: mov cx, word [0x44b0]
    L_05D0_4AE9: mov si, word [0x44b2]
    L_05D0_4AED: mov di, word [0x44b4]
    L_05D0_4AF1: call word 0x1462:0x09A4
    L_05D0_4AF6: push dx
    L_05D0_4AF7: push bx
    L_05D0_4AF8: push ax
    L_05D0_4AF9: mov al, byte [0x4695]
    L_05D0_4AFC: xor ah, ah
    L_05D0_4AFE: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4B00: shl di, 1
    L_05D0_4B02: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4B04: shl di, 1
    L_05D0_4B06: db 0x03, 0xFE ; add di, si
    L_05D0_4B08: mov ax, word [di + 0x44f2]
    L_05D0_4B0C: mov bx, word [di + 0x44f4]
    L_05D0_4B10: mov dx, word [di + 0x44f6]
    L_05D0_4B14: pop cx
    L_05D0_4B15: pop si
    L_05D0_4B16: pop di
    L_05D0_4B17: call word 0x1462:0x0998
    L_05D0_4B1C: mov cx, word [0x448c]
    L_05D0_4B20: mov si, word [0x448e]
    L_05D0_4B24: mov di, word [0x4490]
    L_05D0_4B28: call word 0x1462:0x0998
    L_05D0_4B2D: push dx
    L_05D0_4B2E: push bx
    L_05D0_4B2F: push ax
    L_05D0_4B30: mov al, byte [0x4695]
    L_05D0_4B33: xor ah, ah
    L_05D0_4B35: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4B37: shl di, 1
    L_05D0_4B39: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4B3B: shl di, 1
    L_05D0_4B3D: db 0x03, 0xFE ; add di, si
    L_05D0_4B3F: pop ax
    L_05D0_4B40: pop bx
    L_05D0_4B41: pop dx
    L_05D0_4B42: mov word [di + 0x44f2], ax
    L_05D0_4B46: mov word [di + 0x44f4], bx
    L_05D0_4B4A: mov word [di + 0x44f6], dx
    L_05D0_4B4E: mov al, byte [0x4695]
    L_05D0_4B51: xor ah, ah
    L_05D0_4B53: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4B55: shl di, 1
    L_05D0_4B57: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4B59: shl di, 1
    L_05D0_4B5B: db 0x03, 0xFE ; add di, si
    L_05D0_4B5D: mov ax, word [di + 0x4510]
    L_05D0_4B61: mov bx, word [di + 0x4512]
    L_05D0_4B65: mov dx, word [di + 0x4514]
    L_05D0_4B69: mov cx, word [0x44b0]
    L_05D0_4B6D: mov si, word [0x44b2]
    L_05D0_4B71: mov di, word [0x44b4]
    L_05D0_4B75: call word 0x1462:0x0992
    L_05D0_4B7A: push dx
    L_05D0_4B7B: push bx
    L_05D0_4B7C: push ax
    L_05D0_4B7D: mov al, byte [0x4695]
    L_05D0_4B80: xor ah, ah
    L_05D0_4B82: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4B84: shl di, 1
    L_05D0_4B86: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4B88: shl di, 1
    L_05D0_4B8A: db 0x03, 0xFE ; add di, si
    L_05D0_4B8C: pop ax
    L_05D0_4B8D: pop bx
    L_05D0_4B8E: pop dx
    L_05D0_4B8F: mov word [di + 0x4510], ax
    L_05D0_4B93: mov word [di + 0x4512], bx
    L_05D0_4B97: mov word [di + 0x4514], dx
    L_05D0_4B9B: mov di, 0xbd1
    L_05D0_4B9E: push cs
    L_05D0_4B9F: push di
    L_05D0_4BA0: lea di, [bp - 0x300]
    L_05D0_4BA4: push ss
    L_05D0_4BA5: push di
    L_05D0_4BA6: mov di, 0x1873
    L_05D0_4BA9: push cs
    L_05D0_4BAA: push di
    L_05D0_4BAB: call word 0x1462:0x0329
    L_05D0_4BB0: lea di, [bp - 0x200]
    L_05D0_4BB4: push ss
    L_05D0_4BB5: push di
    L_05D0_4BB6: push word [0x4490]
    L_05D0_4BBA: push word [0x448e]
    L_05D0_4BBE: push word [0x448c]
    L_05D0_4BC2: mov al, 1
    L_05D0_4BC4: push ax
    L_05D0_4BC5: call word 0x0DB6:0x0B1E
    L_05D0_4BCA: call word 0x1462:0x03B6
    L_05D0_4BCF: call word 0x0DB6:0x0909
    L_05D0_4BD4: mov byte [0x1d0f], al
    L_05D0_4BD7: jmp near 0x4e59
    L_05D0_4BDA: mov al, byte [0x4695]
    L_05D0_4BDD: xor ah, ah
    L_05D0_4BDF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4BE1: cmp byte [di + 0x501], 0
    L_05D0_4BE6: je short 0x4beb
    L_05D0_4BE8: jmp near 0x4dee
    L_05D0_4BEB: mov al, byte [0x4695]
    L_05D0_4BEE: xor ah, ah
    L_05D0_4BF0: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4BF2: shl di, 1
    L_05D0_4BF4: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4BF6: shl di, 1
    L_05D0_4BF8: db 0x03, 0xFE ; add di, si
    L_05D0_4BFA: mov ax, word [di + 0x44d4]
    L_05D0_4BFE: mov bx, word [di + 0x44d6]
    L_05D0_4C02: mov dx, word [di + 0x44d8]
    L_05D0_4C06: mov cx, 0x1b72
    L_05D0_4C09: mov si, 0xac47
    L_05D0_4C0C: mov di, 0x27c5
    L_05D0_4C0F: call word 0x1462:0x09A4
    L_05D0_4C14: push dx
    L_05D0_4C15: push bx
    L_05D0_4C16: push ax
    L_05D0_4C17: call word 0x1462:0x0E65
    L_05D0_4C1C: pop cx
    L_05D0_4C1D: pop si
    L_05D0_4C1E: pop di
    L_05D0_4C1F: call word 0x1462:0x09B4
    L_05D0_4C24: jb short 0x4c29
    L_05D0_4C26: jmp near 0x4dee
    L_05D0_4C29: mov al, byte [0x4695]
    L_05D0_4C2C: xor ah, ah
    L_05D0_4C2E: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4C30: cmp byte [di + 0x4ef], 0
    L_05D0_4C35: je short 0x4c3a
    L_05D0_4C37: jmp near 0x4dee
    L_05D0_4C3A: mov di, 0x18f8
    L_05D0_4C3D: push cs
    L_05D0_4C3E: push di
    L_05D0_4C3F: mov di, 0x1902
    L_05D0_4C42: push cs
    L_05D0_4C43: push di
    L_05D0_4C44: call word 0x0DB6:0x0909
    L_05D0_4C49: mov byte [0x1d0f], al
    L_05D0_4C4C: mov al, byte [0x4695]
    L_05D0_4C4F: xor ah, ah
    L_05D0_4C51: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4C53: shl di, 1
    L_05D0_4C55: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4C57: shl di, 1
    L_05D0_4C59: db 0x03, 0xFE ; add di, si
    L_05D0_4C5B: mov ax, word [di + 0x3ffa]
    L_05D0_4C5F: mov bx, word [di + 0x3ffc]
    L_05D0_4C63: mov dx, word [di + 0x3ffe]
    L_05D0_4C67: mov cx, 0x84
    L_05D0_4C6A: xor si, si
    L_05D0_4C6C: mov di, 0x2000
    L_05D0_4C6F: call word 0x1462:0x09AA
    L_05D0_4C74: push dx
    L_05D0_4C75: push bx
    L_05D0_4C76: push ax
    L_05D0_4C77: mov al, byte [0x4695]
    L_05D0_4C7A: xor ah, ah
    L_05D0_4C7C: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4C7E: shl di, 1
    L_05D0_4C80: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4C82: shl di, 1
    L_05D0_4C84: db 0x03, 0xFE ; add di, si
    L_05D0_4C86: mov ax, word [di + 0x44f2]
    L_05D0_4C8A: mov bx, word [di + 0x44f4]
    L_05D0_4C8E: mov dx, word [di + 0x44f6]
    L_05D0_4C92: mov cx, 0x84
    L_05D0_4C95: xor si, si
    L_05D0_4C97: mov di, 0x2000
    L_05D0_4C9A: call word 0x1462:0x09AA
    L_05D0_4C9F: pop cx
    L_05D0_4CA0: pop si
    L_05D0_4CA1: pop di
    L_05D0_4CA2: call word 0x1462:0x0992
    L_05D0_4CA7: push dx
    L_05D0_4CA8: push bx
    L_05D0_4CA9: push ax
    L_05D0_4CAA: call word 0x1462:0x0E65
    L_05D0_4CAF: pop cx
    L_05D0_4CB0: pop si
    L_05D0_4CB1: pop di
    L_05D0_4CB2: call word 0x1462:0x09A4
    L_05D0_4CB7: push dx
    L_05D0_4CB8: push bx
    L_05D0_4CB9: push ax
    L_05D0_4CBA: mov al, byte [0x4695]
    L_05D0_4CBD: xor ah, ah
    L_05D0_4CBF: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4CC1: shl di, 1
    L_05D0_4CC3: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4CC5: shl di, 1
    L_05D0_4CC7: db 0x03, 0xFE ; add di, si
    L_05D0_4CC9: mov ax, word [di + 0x44f2]
    L_05D0_4CCD: mov bx, word [di + 0x44f4]
    L_05D0_4CD1: mov dx, word [di + 0x44f6]
    L_05D0_4CD5: mov cx, 0x8a
    L_05D0_4CD8: xor si, si
    L_05D0_4CDA: mov di, 0x7a00
    L_05D0_4CDD: call word 0x1462:0x09AA
    L_05D0_4CE2: pop cx
    L_05D0_4CE3: pop si
    L_05D0_4CE4: pop di
    L_05D0_4CE5: call word 0x1462:0x0992
    L_05D0_4CEA: mov word [0x448c], ax
    L_05D0_4CED: mov word [0x448e], bx
    L_05D0_4CF1: mov word [0x4490], dx
    L_05D0_4CF5: mov di, 0x191d
    L_05D0_4CF8: push cs
    L_05D0_4CF9: push di
    L_05D0_4CFA: lea di, [bp - 0x300]
    L_05D0_4CFE: push ss
    L_05D0_4CFF: push di
    L_05D0_4D00: mov di, 0x1924
    L_05D0_4D03: push cs
    L_05D0_4D04: push di
    L_05D0_4D05: call word 0x1462:0x0329
    L_05D0_4D0A: lea di, [bp - 0x200]
    L_05D0_4D0E: push ss
    L_05D0_4D0F: push di
    L_05D0_4D10: push word [0x4490]
    L_05D0_4D14: push word [0x448e]
    L_05D0_4D18: push word [0x448c]
    L_05D0_4D1C: mov al, 1
    L_05D0_4D1E: push ax
    L_05D0_4D1F: call word 0x0DB6:0x0B1E
    L_05D0_4D24: call word 0x1462:0x03B6
    L_05D0_4D29: call word 0x0DB6:0x0909
    L_05D0_4D2E: mov byte [0x1d0f], al
    L_05D0_4D31: mov di, 0x1948
    L_05D0_4D34: push cs
    L_05D0_4D35: push di
    L_05D0_4D36: mov di, 0x1961
    L_05D0_4D39: push cs
    L_05D0_4D3A: push di
    L_05D0_4D3B: call word 0x0DB6:0x0909
    L_05D0_4D40: mov byte [0x1d0f], al
    L_05D0_4D43: mov al, byte [0x1d0f]
    L_05D0_4D46: push ax
    L_05D0_4D47: mov di, 0xcf7
    L_05D0_4D4A: push cs
    L_05D0_4D4B: push di
    L_05D0_4D4C: call word 0x1462:0x05DE
    L_05D0_4D51: je short 0x4d57
    L_05D0_4D53: mov al, 0
    L_05D0_4D55: jmp short 0x4d59
    L_05D0_4D57: mov al, 1
    L_05D0_4D59: db 0x8A, 0xD0 ; mov dl, al
    L_05D0_4D5B: mov al, byte [0x4695]
    L_05D0_4D5E: xor ah, ah
    L_05D0_4D60: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4D62: mov byte [di + 0x4ef], dl
    L_05D0_4D66: mov al, byte [0x4695]
    L_05D0_4D69: xor ah, ah
    L_05D0_4D6B: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4D6D: mov dl, byte [di + 0x4ef]
    L_05D0_4D71: mov al, byte [0x4695]
    L_05D0_4D74: xor ah, ah
    L_05D0_4D76: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4D78: mov byte [di + 0x501], dl
    L_05D0_4D7C: mov al, byte [0x4695]
    L_05D0_4D7F: xor ah, ah
    L_05D0_4D81: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4D83: cmp byte [di + 0x4ef], 0
    L_05D0_4D88: je short 0x4d8d
    L_05D0_4D8A: jmp near 0x4e59
    L_05D0_4D8D: mov di, 0x199e
    L_05D0_4D90: push cs
    L_05D0_4D91: push di
    L_05D0_4D92: mov di, 0x19a7
    L_05D0_4D95: push cs
    L_05D0_4D96: push di
    L_05D0_4D97: call word 0x0DB6:0x0909
    L_05D0_4D9C: mov byte [0x1d0f], al
    L_05D0_4D9F: mov al, byte [0x4695]
    L_05D0_4DA2: xor ah, ah
    L_05D0_4DA4: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4DA6: shl di, 1
    L_05D0_4DA8: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4DAA: shl di, 1
    L_05D0_4DAC: db 0x03, 0xFE ; add di, si
    L_05D0_4DAE: mov ax, word [di + 0x44f2]
    L_05D0_4DB2: mov bx, word [di + 0x44f4]
    L_05D0_4DB6: mov dx, word [di + 0x44f6]
    L_05D0_4DBA: mov cx, word [0x448c]
    L_05D0_4DBE: mov si, word [0x448e]
    L_05D0_4DC2: mov di, word [0x4490]
    L_05D0_4DC6: call word 0x1462:0x0998
    L_05D0_4DCB: push dx
    L_05D0_4DCC: push bx
    L_05D0_4DCD: push ax
    L_05D0_4DCE: mov al, byte [0x4695]
    L_05D0_4DD1: xor ah, ah
    L_05D0_4DD3: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4DD5: shl di, 1
    L_05D0_4DD7: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4DD9: shl di, 1
    L_05D0_4DDB: db 0x03, 0xFE ; add di, si
    L_05D0_4DDD: pop ax
    L_05D0_4DDE: pop bx
    L_05D0_4DDF: pop dx
    L_05D0_4DE0: mov word [di + 0x44f2], ax
    L_05D0_4DE4: mov word [di + 0x44f4], bx
    L_05D0_4DE8: mov word [di + 0x44f6], dx
    L_05D0_4DEC: jmp short 0x4e59
    L_05D0_4DEE: call word 0x1462:0x0E65
    L_05D0_4DF3: mov cx, 0x8d78
    L_05D0_4DF6: mov si, 0x6e97
    L_05D0_4DF9: mov di, 0x312
    L_05D0_4DFC: call word 0x1462:0x09B4
    L_05D0_4E01: jae short 0x4e0a
    L_05D0_4E03: call word 0x0DB6:0x225B
    L_05D0_4E08: jmp short 0x4e59
    L_05D0_4E0A: cmp byte [0x3a2], 5
    L_05D0_4E0F: jbe short 0x4e59
    L_05D0_4E11: mov al, byte [0x4695]
    L_05D0_4E14: xor ah, ah
    L_05D0_4E16: db 0x8B, 0xF8 ; mov di, ax
    L_05D0_4E18: shl di, 1
    L_05D0_4E1A: db 0x8B, 0xF7 ; mov si, di
    L_05D0_4E1C: shl di, 1
    L_05D0_4E1E: db 0x03, 0xFE ; add di, si
    L_05D0_4E20: mov ax, word [di + 0x44d4]
    L_05D0_4E24: mov bx, word [di + 0x44d6]
    L_05D0_4E28: mov dx, word [di + 0x44d8]
    L_05D0_4E2C: push dx
    L_05D0_4E2D: push bx
    L_05D0_4E2E: push ax
    L_05D0_4E2F: mov ax, 0xcd7c
    L_05D0_4E32: mov bx, 0xcccc
    L_05D0_4E35: mov dx, 0x4ccc
    L_05D0_4E38: pop cx
    L_05D0_4E39: pop si
    L_05D0_4E3A: pop di
    L_05D0_4E3B: call word 0x1462:0x09AA
    L_05D0_4E40: push dx
    L_05D0_4E41: push bx
    L_05D0_4E42: push ax
    L_05D0_4E43: call word 0x1462:0x0E65
    L_05D0_4E48: pop cx
    L_05D0_4E49: pop si
    L_05D0_4E4A: pop di
    L_05D0_4E4B: call word 0x1462:0x09B4
    L_05D0_4E50: jae short 0x4e59
    L_05D0_4E52: call word 0x0DB6:0x34CC
    L_05D0_4E57: jmp short 0x4e59
    L_05D0_4E59: mov sp, bp
    L_05D0_4E5B: pop bp
    L_05D0_4E5C: retf
    D_05D0_4E5D: db 0x00, 0x00, 0x00 ; ...
