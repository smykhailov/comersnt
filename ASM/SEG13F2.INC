; Original load-relative segment 13F2.
section .seg13F2 align=1 start=92960 vstart=0
    D_13F2_0000: db 0x5E, 0x5A, 0x59, 0x5B, 0xB0, 0x21, 0x50, 0x53, 0x51, 0x52, 0x56 ; ^ZY[.!PSQRV

Proc_13F2_000B:
    L_13F2_000B: push bp
    L_13F2_000C: push ds
    L_13F2_000D: db 0x8B, 0xEC ; mov bp, sp
    L_13F2_000F: pushf
    L_13F2_0010: mov bx, 0x45
    L_13F2_0013: push cs
    L_13F2_0014: push bx
    L_13F2_0015: db 0x33, 0xDB ; xor bx, bx
    L_13F2_0017: mov ds, bx
    L_13F2_0019: mov bl, byte [bp + 0xc]
    L_13F2_001C: shl bx, 1
    L_13F2_001E: shl bx, 1
    L_13F2_0020: lds bx, [bx]
    L_13F2_0022: push ds
    L_13F2_0023: push bx
    L_13F2_0024: lds si, [bp + 8]
    L_13F2_0027: cld
    L_13F2_0028: lodsw
    L_13F2_0029: push ax
    L_13F2_002A: lodsw
    L_13F2_002B: db 0x8B, 0xD8 ; mov bx, ax
    L_13F2_002D: lodsw
    L_13F2_002E: db 0x8B, 0xC8 ; mov cx, ax
    L_13F2_0030: lodsw
    L_13F2_0031: db 0x8B, 0xD0 ; mov dx, ax
    L_13F2_0033: lodsw
    L_13F2_0034: db 0x8B, 0xE8 ; mov bp, ax
    L_13F2_0036: lodsw
    L_13F2_0037: push ax
    L_13F2_0038: lodsw
    L_13F2_0039: db 0x8B, 0xF8 ; mov di, ax
    L_13F2_003B: lodsw
    L_13F2_003C: push ax
    L_13F2_003D: lodsw
    L_13F2_003E: mov es, ax
    L_13F2_0040: pop ds
    L_13F2_0041: pop si
    L_13F2_0042: pop ax
    L_13F2_0043: cli
    L_13F2_0044: retf
    D_13F2_0045: db 0x9C, 0x06, 0x57, 0x55, 0x8B, 0xEC, 0xC4, 0x7E, 0x10, 0xFC, 0xAB, 0x8B, 0xC3, 0xAB, 0x8B, 0xC1 ; ..WU...~........
    D_13F2_0055: db 0xAB, 0x8B, 0xC2, 0xAB, 0x58, 0xAB, 0x8B, 0xC6, 0xAB, 0x58, 0xAB, 0x8C, 0xD8, 0xAB, 0x58, 0xAB ; ....X....X....X.
    D_13F2_0065: db 0x58, 0xAB, 0x1F, 0x5D, 0xCA, 0x06, 0x00 ; X..]...

Proc_13F2_006C:
    L_13F2_006C: push bp
    L_13F2_006D: db 0x8B, 0xEC ; mov bp, sp
    L_13F2_006F: mov ah, 0x2a
    L_13F2_0071: int 0x21
    L_13F2_0073: db 0x32, 0xE4 ; xor ah, ah
    L_13F2_0075: les di, [bp + 6]
    L_13F2_0078: stosw
    L_13F2_0079: db 0x8A, 0xC2 ; mov al, dl
    L_13F2_007B: les di, [bp + 0xa]
    L_13F2_007E: stosw
    L_13F2_007F: db 0x8A, 0xC6 ; mov al, dh
    L_13F2_0081: les di, [bp + 0xe]
    L_13F2_0084: stosw
    L_13F2_0085: xchg cx, ax
    L_13F2_0086: les di, [bp + 0x12]
    L_13F2_0089: stosw
    L_13F2_008A: pop bp
    L_13F2_008B: retf 0x10
    D_13F2_008E: db 0x55, 0x8B, 0xEC, 0x8B, 0x4E, 0x0A, 0x8A, 0x76, 0x08, 0x8A, 0x56, 0x06, 0xB4, 0x2B, 0xCD, 0x21 ; U...N..v..V..+.!
    D_13F2_009E: db 0x5D, 0xCA, 0x06, 0x00 ; ]...

Proc_13F2_00A2:
    L_13F2_00A2: push bp
    L_13F2_00A3: db 0x8B, 0xEC ; mov bp, sp
    L_13F2_00A5: mov ah, 0x2c
    L_13F2_00A7: int 0x21
    L_13F2_00A9: db 0x32, 0xE4 ; xor ah, ah
    L_13F2_00AB: db 0x8A, 0xC2 ; mov al, dl
    L_13F2_00AD: les di, [bp + 6]
    L_13F2_00B0: stosw
    L_13F2_00B1: db 0x8A, 0xC6 ; mov al, dh
    L_13F2_00B3: les di, [bp + 0xa]
    L_13F2_00B6: stosw
    L_13F2_00B7: db 0x8A, 0xC1 ; mov al, cl
    L_13F2_00B9: les di, [bp + 0xe]
    L_13F2_00BC: stosw
    L_13F2_00BD: db 0x8A, 0xC5 ; mov al, ch
    L_13F2_00BF: les di, [bp + 0x12]
    L_13F2_00C2: stosw
    L_13F2_00C3: pop bp
    L_13F2_00C4: retf 0x10
    D_13F2_00C7: db 0x55, 0x8B, 0xEC, 0x8A, 0x6E, 0x0C, 0x8A, 0x4E, 0x0A, 0x8A, 0x76, 0x08, 0x8A, 0x56, 0x06, 0xB4 ; U...n..N..v..V..
    D_13F2_00D7: db 0x2D, 0xCD, 0x21, 0x5D, 0xCA, 0x08, 0x00, 0x00, 0x00 ; -.!].....
