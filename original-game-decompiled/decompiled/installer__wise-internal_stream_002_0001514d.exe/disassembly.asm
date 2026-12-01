; Ghidra listing for stream_002_0001514d.exe (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION WEP entry=1000:0000 sig=undefined2 __stdcall16far WEP(void)
1000:0000  8cd8                 MOV AX,DS
1000:0002  90                   NOP
1000:0003  45                   INC BP
1000:0004  55                   PUSH BP
1000:0005  8bec                 MOV BP,SP
1000:0007  1e                   PUSH DS
1000:0008  8ed8                 MOV AX,DS
1000:000a  81ec0600             SUB SP,0x6
1000:000e  56                   PUSH SI
1000:000f  57                   PUSH DI
1000:0010  b80100               MOV AX,0x1
1000:0013  e90000               JMP 0x1000:0016
1000:0016  5f                   POP DI
1000:0017  5e                   POP SI
1000:0018  8d66fe               LEA SP,[BP + -0x2]
1000:001b  1f                   POP DS
1000:001c  5d                   POP BP
1000:001d  4d                   DEC BP
1000:001e  ca0200               RETF 0x2
; undefined 16 bytes at 1008:0000
1008:0010  ds "Button"
; undefined 20 bytes at 1008:0018
1008:002c  ds "ListBox"
; undefined 48 bytes at 1008:0034
1008:0064  ds "ComboBox"
; undefined 16 bytes at 1008:0070
1008:0080  ds "Static"
; undefined 20 bytes at 1008:0088
1008:009c  ds "ComboLBox"
; undefined 32 bytes at 1008:00a8

; ==== FUNCTION FUN_1008_00c8 entry=1008:00c8 sig=undefined4 __cdecl16near FUN_1008_00c8(int param_1)
1008:00c8  55                   PUSH BP
1008:00c9  8bec                 MOV BP,SP
1008:00cb  81ec0600             SUB SP,0x6
1008:00cf  56                   PUSH SI
1008:00d0  57                   PUSH DI
1008:00d1  837e0400             CMP word ptr [BP + 0x4],0x0
1008:00d5  7403                 JZ 0x1008:00da
1008:00d7  e90900               JMP 0x1008:00e3
1008:00da  b80000               MOV AX,0x0
1008:00dd  ba0000               MOV DX,0x0
1008:00e0  e93f00               JMP 0x1008:0122
1008:00e3  ff7604               PUSH word ptr [BP + 0x4]
1008:00e6  a17601               MOV AX,[0x176]
1008:00e9  ba0000               MOV DX,0x0
1008:00ec  52                   PUSH DX
1008:00ed  50                   PUSH AX
1008:00ee  9ac4003010           CALLF 0x1030:00c4
1008:00f3  ba0000               MOV DX,0x0
1008:00f6  b91000               MOV CX,0x10
1008:00f9  e8c83d               CALL 0x1008:3ec4
1008:00fc  8946fa               MOV word ptr [BP + -0x6],AX
1008:00ff  8956fc               MOV word ptr [BP + -0x4],DX
1008:0102  ff7604               PUSH word ptr [BP + 0x4]
1008:0105  a17801               MOV AX,[0x178]
1008:0108  ba0000               MOV DX,0x0
1008:010b  52                   PUSH DX
1008:010c  50                   PUSH AX
1008:010d  9ac4003010           CALLF 0x1030:00c4
1008:0112  ba0000               MOV DX,0x0
1008:0115  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:0118  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:011b  0bc1                 OR AX,CX
1008:011d  0bd3                 OR DX,BX
1008:011f  e90000               JMP 0x1008:0122
1008:0122  5f                   POP DI
1008:0123  5e                   POP SI
1008:0124  8be5                 MOV SP,BP
1008:0126  5d                   POP BP
1008:0127  c3                   RET

; ==== FUNCTION FUN_1008_0128 entry=1008:0128 sig=ulong __cdecl16near FUN_1008_0128(int param_1, int param_2)
1008:0128  55                   PUSH BP
1008:0129  8bec                 MOV BP,SP
1008:012b  81ec0600             SUB SP,0x6
1008:012f  56                   PUSH SI
1008:0130  57                   PUSH DI
1008:0131  ff7604               PUSH word ptr [BP + 0x4]
1008:0134  e891ff               CALL 0x1008:00c8
1008:0137  83c402               ADD SP,0x2
1008:013a  8946fa               MOV word ptr [BP + -0x6],AX
1008:013d  8956fc               MOV word ptr [BP + -0x4],DX
1008:0140  837efa00             CMP word ptr [BP + -0x6],0x0
1008:0144  7403                 JZ 0x1008:0149
1008:0146  e97300               JMP 0x1008:01bc
1008:0149  837efc00             CMP word ptr [BP + -0x4],0x0
1008:014d  7403                 JZ 0x1008:0152
1008:014f  e96a00               JMP 0x1008:01bc
1008:0152  837e0606             CMP word ptr [BP + 0x6],0x6
1008:0156  7403                 JZ 0x1008:015b
1008:0158  e91000               JMP 0x1008:016b
1008:015b  a10204               MOV AX,[0x402]
1008:015e  8b160404             MOV DX,word ptr [0x404]
1008:0162  8946fa               MOV word ptr [BP + -0x6],AX
1008:0165  8956fc               MOV word ptr [BP + -0x4],DX
1008:0168  e91700               JMP 0x1008:0182
1008:016b  b81800               MOV AX,0x18
1008:016e  f76e06               IMUL word ptr [BP + 0x6]
1008:0171  bb7203               MOV BX,0x372
1008:0174  03d8                 ADD BX,AX
1008:0176  8b4704               MOV AX,word ptr [BX + 0x4]
1008:0179  8b5706               MOV DX,word ptr [BX + 0x6]
1008:017c  8946fa               MOV word ptr [BP + -0x6],AX
1008:017f  8956fc               MOV word ptr [BP + -0x4],DX
1008:0182  ff7604               PUSH word ptr [BP + 0x4]
1008:0185  a17801               MOV AX,[0x178]
1008:0188  ba0000               MOV DX,0x0
1008:018b  52                   PUSH DX
1008:018c  50                   PUSH AX
1008:018d  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:0190  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:0193  50                   PUSH AX
1008:0194  9ac8003010           CALLF 0x1030:00c8
1008:0199  ff7604               PUSH word ptr [BP + 0x4]
1008:019c  a17601               MOV AX,[0x176]
1008:019f  ba0000               MOV DX,0x0
1008:01a2  52                   PUSH DX
1008:01a3  50                   PUSH AX
1008:01a4  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:01a7  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:01aa  b91000               MOV CX,0x10
1008:01ad  e8203d               CALL 0x1008:3ed0
1008:01b0  25ffff               AND AX,0xffff
1008:01b3  83e200               AND DX,0x0
1008:01b6  50                   PUSH AX
1008:01b7  9ac8003010           CALLF 0x1030:00c8
1008:01bc  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:01bf  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:01c2  e90000               JMP 0x1008:01c5
1008:01c5  5f                   POP DI
1008:01c6  5e                   POP SI
1008:01c7  8be5                 MOV SP,BP
1008:01c9  5d                   POP BP
1008:01ca  c3                   RET
; undefined 1 bytes at 1008:01cb

; ==== FUNCTION FUN_1008_01cc entry=1008:01cc sig=undefined __cdecl16near FUN_1008_01cc(int param_1, undefined2 param_2, undefined2 param_3)
1008:01cc  55                   PUSH BP
1008:01cd  8bec                 MOV BP,SP
1008:01cf  81ec0600             SUB SP,0x6
1008:01d3  56                   PUSH SI
1008:01d4  57                   PUSH DI
1008:01d5  ff7604               PUSH word ptr [BP + 0x4]
1008:01d8  a17401               MOV AX,[0x174]
1008:01db  ba0000               MOV DX,0x0
1008:01de  52                   PUSH DX
1008:01df  50                   PUSH AX
1008:01e0  9ac4003010           CALLF 0x1030:00c4
1008:01e5  3d0000               CMP AX,0x0
1008:01e8  7403                 JZ 0x1008:01ed
1008:01ea  e91800               JMP 0x1008:0205
1008:01ed  ff7604               PUSH word ptr [BP + 0x4]
1008:01f0  a17801               MOV AX,[0x178]
1008:01f3  ba0000               MOV DX,0x0
1008:01f6  52                   PUSH DX
1008:01f7  50                   PUSH AX
1008:01f8  9ac4003010           CALLF 0x1030:00c4
1008:01fd  3d0000               CMP AX,0x0
1008:0200  7503                 JNZ 0x1008:0205
1008:0202  e90300               JMP 0x1008:0208
1008:0205  e96d00               JMP 0x1008:0275
1008:0208  ff7604               PUSH word ptr [BP + 0x4]
1008:020b  e8bafe               CALL 0x1008:00c8
1008:020e  83c402               ADD SP,0x2
1008:0211  3d0000               CMP AX,0x0
1008:0214  7403                 JZ 0x1008:0219
1008:0216  e95c00               JMP 0x1008:0275
1008:0219  83fa00               CMP DX,0x0
1008:021c  7403                 JZ 0x1008:0221
1008:021e  e95400               JMP 0x1008:0275
1008:0221  ff7604               PUSH word ptr [BP + 0x4]
1008:0224  b8fcff               MOV AX,0xfffc
1008:0227  50                   PUSH AX
1008:0228  8b4606               MOV AX,word ptr [BP + 0x6]
1008:022b  8b5608               MOV DX,word ptr [BP + 0x8]
1008:022e  52                   PUSH DX
1008:022f  50                   PUSH AX
1008:0230  9a34013010           CALLF 0x1030:0134
1008:0235  8946fa               MOV word ptr [BP + -0x6],AX
1008:0238  8956fc               MOV word ptr [BP + -0x4],DX
1008:023b  ff7604               PUSH word ptr [BP + 0x4]
1008:023e  a17801               MOV AX,[0x178]
1008:0241  ba0000               MOV DX,0x0
1008:0244  52                   PUSH DX
1008:0245  50                   PUSH AX
1008:0246  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:0249  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:024c  50                   PUSH AX
1008:024d  9ac8003010           CALLF 0x1030:00c8
1008:0252  ff7604               PUSH word ptr [BP + 0x4]
1008:0255  a17601               MOV AX,[0x176]
1008:0258  ba0000               MOV DX,0x0
1008:025b  52                   PUSH DX
1008:025c  50                   PUSH AX
1008:025d  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:0260  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:0263  b91000               MOV CX,0x10
1008:0266  e8673c               CALL 0x1008:3ed0
1008:0269  25ffff               AND AX,0xffff
1008:026c  83e200               AND DX,0x0
1008:026f  50                   PUSH AX
1008:0270  9ac8003010           CALLF 0x1030:00c8
1008:0275  5f                   POP DI
1008:0276  5e                   POP SI
1008:0277  8be5                 MOV SP,BP
1008:0279  5d                   POP BP
1008:027a  c3                   RET
; undefined 1 bytes at 1008:027b

; ==== FUNCTION CALLWNDPROCFILTERPROC entry=1008:027c sig=undefined4 __stdcall16far CALLWNDPROCFILTERPROC(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1008:027c  8cd8                 MOV AX,DS
1008:027e  90                   NOP
1008:027f  45                   INC BP
1008:0280  55                   PUSH BP
1008:0281  8bec                 MOV BP,SP
1008:0283  1e                   PUSH DS
1008:0284  8ed8                 MOV AX,DS
1008:0286  81ec0e00             SUB SP,0xe
1008:028a  56                   PUSH SI
1008:028b  57                   PUSH DI
1008:028c  b81810               MOV AX,0x1018
1008:028f  8ed8                 MOV AX,DS
1008:0291  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0294  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0297  8946f2               MOV word ptr [BP + -0xe],AX
1008:029a  8956f4               MOV word ptr [BP + -0xc],DX
1008:029d  ff366801             PUSH word ptr [0x168]
1008:02a1  ff366601             PUSH word ptr [0x166]
1008:02a5  ff760c               PUSH word ptr [BP + 0xc]
1008:02a8  ff760a               PUSH word ptr [BP + 0xa]
1008:02ab  ff7608               PUSH word ptr [BP + 0x8]
1008:02ae  ff7606               PUSH word ptr [BP + 0x6]
1008:02b1  9a60013010           CALLF 0x1030:0160
1008:02b6  8946f6               MOV word ptr [BP + -0xa],AX
1008:02b9  8956f8               MOV word ptr [BP + -0x8],DX
1008:02bc  c45ef2               LES BX,[BP + -0xe]
1008:02bf  a16e01               MOV AX,[0x16e]
1008:02c2  26394708             CMP word ptr ES:[BX + 0x8],AX
1008:02c6  7403                 JZ 0x1008:02cb
1008:02c8  e94000               JMP 0x1008:030b
1008:02cb  ff366801             PUSH word ptr [0x168]
1008:02cf  ff366601             PUSH word ptr [0x166]
1008:02d3  9a5c013010           CALLF 0x1030:015c
1008:02d8  ff366c01             PUSH word ptr [0x16c]
1008:02dc  ff366a01             PUSH word ptr [0x16a]
1008:02e0  c45ef2               LES BX,[BP + -0xe]
1008:02e3  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:02e7  e8e2fe               CALL 0x1008:01cc
1008:02ea  83c406               ADD SP,0x6
1008:02ed  c70666010000         MOV word ptr [0x166],0x0
1008:02f3  c70668010000         MOV word ptr [0x168],0x0
1008:02f9  c7066a010000         MOV word ptr [0x16a],0x0
1008:02ff  c7066c010000         MOV word ptr [0x16c],0x0
1008:0305  c7066e010000         MOV word ptr [0x16e],0x0
1008:030b  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:030e  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:0311  e90000               JMP 0x1008:0314
1008:0314  5f                   POP DI
1008:0315  5e                   POP SI
1008:0316  8d66fe               LEA SP,[BP + -0x2]
1008:0319  1f                   POP DS
1008:031a  5d                   POP BP
1008:031b  4d                   DEC BP
1008:031c  ca0800               RETF 0x8
; undefined 1 bytes at 1008:031f

; ==== FUNCTION FUN_1008_0320 entry=1008:0320 sig=undefined __cdecl16near FUN_1008_0320(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:0320  55                   PUSH BP
1008:0321  8bec                 MOV BP,SP
1008:0323  81ec0200             SUB SP,0x2
1008:0327  56                   PUSH SI
1008:0328  57                   PUSH DI
1008:0329  8b4606               MOV AX,word ptr [BP + 0x6]
1008:032c  8b5608               MOV DX,word ptr [BP + 0x8]
1008:032f  a36a01               MOV [0x16a],AX
1008:0332  89166c01             MOV word ptr [0x16c],DX
1008:0336  8b4604               MOV AX,word ptr [BP + 0x4]
1008:0339  a36e01               MOV [0x16e],AX
1008:033c  b80400               MOV AX,0x4
1008:033f  50                   PUSH AX
1008:0340  b87c02               MOV AX,0x27c
1008:0343  ba0810               MOV DX,0x1008
1008:0346  52                   PUSH DX
1008:0347  50                   PUSH AX
1008:0348  ff367e01             PUSH word ptr [0x17e]
1008:034c  9a30003010           CALLF 0x1030:0030
1008:0351  50                   PUSH AX
1008:0352  9a58013010           CALLF 0x1030:0158
1008:0357  a36601               MOV [0x166],AX
1008:035a  89166801             MOV word ptr [0x168],DX
1008:035e  5f                   POP DI
1008:035f  5e                   POP SI
1008:0360  8be5                 MOV SP,BP
1008:0362  5d                   POP BP
1008:0363  c3                   RET

; ==== FUNCTION FUN_1008_0364 entry=1008:0364 sig=undefined4 __cdecl16near FUN_1008_0364(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1008:0364  55                   PUSH BP
1008:0365  8bec                 MOV BP,SP
1008:0367  81ec0a00             SUB SP,0xa
1008:036b  56                   PUSH SI
1008:036c  57                   PUSH DI
1008:036d  ff760e               PUSH word ptr [BP + 0xe]
1008:0370  ff7604               PUSH word ptr [BP + 0x4]
1008:0373  e8b2fd               CALL 0x1008:0128
1008:0376  83c404               ADD SP,0x4
1008:0379  8946fa               MOV word ptr [BP + -0x6],AX
1008:037c  8956fc               MOV word ptr [BP + -0x4],DX
1008:037f  ff76fc               PUSH word ptr [BP + -0x4]
1008:0382  ff76fa               PUSH word ptr [BP + -0x6]
1008:0385  ff7604               PUSH word ptr [BP + 0x4]
1008:0388  ff7606               PUSH word ptr [BP + 0x6]
1008:038b  ff7608               PUSH word ptr [BP + 0x8]
1008:038e  ff760c               PUSH word ptr [BP + 0xc]
1008:0391  ff760a               PUSH word ptr [BP + 0xa]
1008:0394  9a20013010           CALLF 0x1030:0120
1008:0399  8946f6               MOV word ptr [BP + -0xa],AX
1008:039c  8956f8               MOV word ptr [BP + -0x8],DX
1008:039f  ff7604               PUSH word ptr [BP + 0x4]
1008:03a2  a17801               MOV AX,[0x178]
1008:03a5  ba0000               MOV DX,0x0
1008:03a8  52                   PUSH DX
1008:03a9  50                   PUSH AX
1008:03aa  9ac0003010           CALLF 0x1030:00c0
1008:03af  ff7604               PUSH word ptr [BP + 0x4]
1008:03b2  a17601               MOV AX,[0x176]
1008:03b5  ba0000               MOV DX,0x0
1008:03b8  52                   PUSH DX
1008:03b9  50                   PUSH AX
1008:03ba  9ac0003010           CALLF 0x1030:00c0
1008:03bf  ff7604               PUSH word ptr [BP + 0x4]
1008:03c2  a17a01               MOV AX,[0x17a]
1008:03c5  ba0000               MOV DX,0x0
1008:03c8  52                   PUSH DX
1008:03c9  50                   PUSH AX
1008:03ca  9ac0003010           CALLF 0x1030:00c0
1008:03cf  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:03d2  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:03d5  e90000               JMP 0x1008:03d8
1008:03d8  5f                   POP DI
1008:03d9  5e                   POP SI
1008:03da  8be5                 MOV SP,BP
1008:03dc  5d                   POP BP
1008:03dd  c3                   RET

; ==== FUNCTION FUN_1008_03de entry=1008:03de sig=undefined __cdecl16near FUN_1008_03de(undefined2 param_1, int * param_2)
1008:03de  55                   PUSH BP
1008:03df  8bec                 MOV BP,SP
1008:03e1  81ec0200             SUB SP,0x2
1008:03e5  56                   PUSH SI
1008:03e6  57                   PUSH DI
1008:03e7  ff7604               PUSH word ptr [BP + 0x4]
1008:03ea  c45e06               LES BX,[BP + 0x6]
1008:03ed  26ff37               PUSH word ptr ES:[BX]
1008:03f0  c45e06               LES BX,[BP + 0x6]
1008:03f3  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:03f7  c45e06               LES BX,[BP + 0x6]
1008:03fa  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:03fe  c45e06               LES BX,[BP + 0x6]
1008:0401  262b07               SUB AX,word ptr ES:[BX]
1008:0404  50                   PUSH AX
1008:0405  c45e06               LES BX,[BP + 0x6]
1008:0408  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:040c  c45e06               LES BX,[BP + 0x6]
1008:040f  262b4702             SUB AX,word ptr ES:[BX + 0x2]
1008:0413  50                   PUSH AX
1008:0414  b82100               MOV AX,0x21
1008:0417  baf000               MOV DX,0xf0
1008:041a  52                   PUSH DX
1008:041b  50                   PUSH AX
1008:041c  9a90003010           CALLF 0x1030:0090
1008:0421  5f                   POP DI
1008:0422  5e                   POP SI
1008:0423  8be5                 MOV SP,BP
1008:0425  5d                   POP BP
1008:0426  c3                   RET
; undefined 1 bytes at 1008:0427

; ==== FUNCTION FUN_1008_0428 entry=1008:0428 sig=undefined __cdecl16near FUN_1008_0428(undefined2 param_1, int * param_2, int param_3, int param_4, uint param_5)
1008:0428  55                   PUSH BP
1008:0429  8bec                 MOV BP,SP
1008:042b  81ec0e00             SUB SP,0xe
1008:042f  56                   PUSH SI
1008:0430  57                   PUSH DI
1008:0431  ff7604               PUSH word ptr [BP + 0x4]
1008:0434  8b460a               MOV AX,word ptr [BP + 0xa]
1008:0437  d1e0                 SHL AX,0x1
1008:0439  d1e0                 SHL AX,0x1
1008:043b  bb8401               MOV BX,0x184
1008:043e  03d8                 ADD BX,AX
1008:0440  ff7702               PUSH word ptr [BX + 0x2]
1008:0443  ff37                 PUSH word ptr [BX]
1008:0445  9a80003010           CALLF 0x1030:0080
1008:044a  8946fa               MOV word ptr [BP + -0x6],AX
1008:044d  8956fc               MOV word ptr [BP + -0x4],DX
1008:0450  8b7606               MOV SI,word ptr [BP + 0x6]
1008:0453  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:0456  8d7ef2               LEA DI,[BP + -0xe]
1008:0459  16                   PUSH SS
1008:045a  07                   POP ES
1008:045b  1e                   PUSH DS
1008:045c  8ed9                 MOV CX,DS
1008:045e  a5                   MOVSW ES:DI,SI
1008:045f  a5                   MOVSW ES:DI,SI
1008:0460  a5                   MOVSW ES:DI,SI
1008:0461  a5                   MOVSW ES:DI,SI
1008:0462  1f                   POP DS
1008:0463  8d46f2               LEA AX,[BP + -0xe]
1008:0466  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0469  050100               ADD AX,0x1
1008:046c  8946f8               MOV word ptr [BP + -0x8],AX
1008:046f  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0472  250200               AND AX,0x2
1008:0475  3d0000               CMP AX,0x0
1008:0478  7503                 JNZ 0x1008:047d
1008:047a  e92f00               JMP 0x1008:04ac
1008:047d  ff7604               PUSH word ptr [BP + 0x4]
1008:0480  b80000               MOV AX,0x0
1008:0483  50                   PUSH AX
1008:0484  b80000               MOV AX,0x0
1008:0487  50                   PUSH AX
1008:0488  b80200               MOV AX,0x2
1008:048b  50                   PUSH AX
1008:048c  8d46f2               LEA AX,[BP + -0xe]
1008:048f  8cd2                 MOV DX,SS
1008:0491  52                   PUSH DX
1008:0492  50                   PUSH AX
1008:0493  b80000               MOV AX,0x0
1008:0496  ba0000               MOV DX,0x0
1008:0499  52                   PUSH DX
1008:049a  50                   PUSH AX
1008:049b  b80000               MOV AX,0x0
1008:049e  50                   PUSH AX
1008:049f  b80000               MOV AX,0x0
1008:04a2  ba0000               MOV DX,0x0
1008:04a5  52                   PUSH DX
1008:04a6  50                   PUSH AX
1008:04a7  9ab4003010           CALLF 0x1030:00b4
1008:04ac  c45e06               LES BX,[BP + 0x6]
1008:04af  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:04b3  8946f8               MOV word ptr [BP + -0x8],AX
1008:04b6  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:04b9  050100               ADD AX,0x1
1008:04bc  8946f6               MOV word ptr [BP + -0xa],AX
1008:04bf  8b460e               MOV AX,word ptr [BP + 0xe]
1008:04c2  250100               AND AX,0x1
1008:04c5  3d0000               CMP AX,0x0
1008:04c8  7503                 JNZ 0x1008:04cd
1008:04ca  e92f00               JMP 0x1008:04fc
1008:04cd  ff7604               PUSH word ptr [BP + 0x4]
1008:04d0  b80000               MOV AX,0x0
1008:04d3  50                   PUSH AX
1008:04d4  b80000               MOV AX,0x0
1008:04d7  50                   PUSH AX
1008:04d8  b80200               MOV AX,0x2
1008:04db  50                   PUSH AX
1008:04dc  8d46f2               LEA AX,[BP + -0xe]
1008:04df  8cd2                 MOV DX,SS
1008:04e1  52                   PUSH DX
1008:04e2  50                   PUSH AX
1008:04e3  b80000               MOV AX,0x0
1008:04e6  ba0000               MOV DX,0x0
1008:04e9  52                   PUSH DX
1008:04ea  50                   PUSH AX
1008:04eb  b80000               MOV AX,0x0
1008:04ee  50                   PUSH AX
1008:04ef  b80000               MOV AX,0x0
1008:04f2  ba0000               MOV DX,0x0
1008:04f5  52                   PUSH DX
1008:04f6  50                   PUSH AX
1008:04f7  9ab4003010           CALLF 0x1030:00b4
1008:04fc  8b460c               MOV AX,word ptr [BP + 0xc]
1008:04ff  39460a               CMP word ptr [BP + 0xa],AX
1008:0502  7503                 JNZ 0x1008:0507
1008:0504  e91900               JMP 0x1008:0520
1008:0507  ff7604               PUSH word ptr [BP + 0x4]
1008:050a  8b460c               MOV AX,word ptr [BP + 0xc]
1008:050d  d1e0                 SHL AX,0x1
1008:050f  d1e0                 SHL AX,0x1
1008:0511  bb8401               MOV BX,0x184
1008:0514  03d8                 ADD BX,AX
1008:0516  ff7702               PUSH word ptr [BX + 0x2]
1008:0519  ff37                 PUSH word ptr [BX]
1008:051b  9a80003010           CALLF 0x1030:0080
1008:0520  c45e06               LES BX,[BP + 0x6]
1008:0523  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:0527  8946f6               MOV word ptr [BP + -0xa],AX
1008:052a  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:052d  05ffff               ADD AX,0xffff
1008:0530  8946f2               MOV word ptr [BP + -0xe],AX
1008:0533  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0536  250400               AND AX,0x4
1008:0539  3d0000               CMP AX,0x0
1008:053c  7503                 JNZ 0x1008:0541
1008:053e  e92f00               JMP 0x1008:0570
1008:0541  ff7604               PUSH word ptr [BP + 0x4]
1008:0544  b80000               MOV AX,0x0
1008:0547  50                   PUSH AX
1008:0548  b80000               MOV AX,0x0
1008:054b  50                   PUSH AX
1008:054c  b80200               MOV AX,0x2
1008:054f  50                   PUSH AX
1008:0550  8d46f2               LEA AX,[BP + -0xe]
1008:0553  8cd2                 MOV DX,SS
1008:0555  52                   PUSH DX
1008:0556  50                   PUSH AX
1008:0557  b80000               MOV AX,0x0
1008:055a  ba0000               MOV DX,0x0
1008:055d  52                   PUSH DX
1008:055e  50                   PUSH AX
1008:055f  b80000               MOV AX,0x0
1008:0562  50                   PUSH AX
1008:0563  b80000               MOV AX,0x0
1008:0566  ba0000               MOV DX,0x0
1008:0569  52                   PUSH DX
1008:056a  50                   PUSH AX
1008:056b  9ab4003010           CALLF 0x1030:00b4
1008:0570  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0573  250800               AND AX,0x8
1008:0576  3d0000               CMP AX,0x0
1008:0579  7503                 JNZ 0x1008:057e
1008:057b  e95300               JMP 0x1008:05d1
1008:057e  c45e06               LES BX,[BP + 0x6]
1008:0581  268b07               MOV AX,word ptr ES:[BX]
1008:0584  8946f2               MOV word ptr [BP + -0xe],AX
1008:0587  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:058a  05ffff               ADD AX,0xffff
1008:058d  8946f4               MOV word ptr [BP + -0xc],AX
1008:0590  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0593  250010               AND AX,0x1000
1008:0596  3d0000               CMP AX,0x0
1008:0599  7503                 JNZ 0x1008:059e
1008:059b  e90400               JMP 0x1008:05a2
1008:059e  836ef602             SUB word ptr [BP + -0xa],0x2
1008:05a2  ff7604               PUSH word ptr [BP + 0x4]
1008:05a5  b80000               MOV AX,0x0
1008:05a8  50                   PUSH AX
1008:05a9  b80000               MOV AX,0x0
1008:05ac  50                   PUSH AX
1008:05ad  b80200               MOV AX,0x2
1008:05b0  50                   PUSH AX
1008:05b1  8d46f2               LEA AX,[BP + -0xe]
1008:05b4  8cd2                 MOV DX,SS
1008:05b6  52                   PUSH DX
1008:05b7  50                   PUSH AX
1008:05b8  b80000               MOV AX,0x0
1008:05bb  ba0000               MOV DX,0x0
1008:05be  52                   PUSH DX
1008:05bf  50                   PUSH AX
1008:05c0  b80000               MOV AX,0x0
1008:05c3  50                   PUSH AX
1008:05c4  b80000               MOV AX,0x0
1008:05c7  ba0000               MOV DX,0x0
1008:05ca  52                   PUSH DX
1008:05cb  50                   PUSH AX
1008:05cc  9ab4003010           CALLF 0x1030:00b4
1008:05d1  ff7604               PUSH word ptr [BP + 0x4]
1008:05d4  ff76fc               PUSH word ptr [BP + -0x4]
1008:05d7  ff76fa               PUSH word ptr [BP + -0x6]
1008:05da  9a80003010           CALLF 0x1030:0080
1008:05df  5f                   POP DI
1008:05e0  5e                   POP SI
1008:05e1  8be5                 MOV SP,BP
1008:05e3  5d                   POP BP
1008:05e4  c3                   RET
; undefined 1 bytes at 1008:05e5

; ==== FUNCTION FUN_1008_05e6 entry=1008:05e6 sig=undefined __cdecl16near FUN_1008_05e6(undefined2 param_1, int * param_2, undefined2 param_3, uint param_4)
1008:05e6  55                   PUSH BP
1008:05e7  8bec                 MOV BP,SP
1008:05e9  81ec0a00             SUB SP,0xa
1008:05ed  56                   PUSH SI
1008:05ee  57                   PUSH DI
1008:05ef  8b7606               MOV SI,word ptr [BP + 0x6]
1008:05f2  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:05f5  8d7ef6               LEA DI,[BP + -0xa]
1008:05f8  16                   PUSH SS
1008:05f9  07                   POP ES
1008:05fa  1e                   PUSH DS
1008:05fb  8ed9                 MOV CX,DS
1008:05fd  a5                   MOVSW ES:DI,SI
1008:05fe  a5                   MOVSW ES:DI,SI
1008:05ff  a5                   MOVSW ES:DI,SI
1008:0600  a5                   MOVSW ES:DI,SI
1008:0601  1f                   POP DS
1008:0602  8d46f6               LEA AX,[BP + -0xa]
1008:0605  8b460a               MOV AX,word ptr [BP + 0xa]
1008:0608  250f00               AND AX,0xf
1008:060b  50                   PUSH AX
1008:060c  b80100               MOV AX,0x1
1008:060f  50                   PUSH AX
1008:0610  b80700               MOV AX,0x7
1008:0613  50                   PUSH AX
1008:0614  8d46f6               LEA AX,[BP + -0xa]
1008:0617  8cd2                 MOV DX,SS
1008:0619  52                   PUSH DX
1008:061a  50                   PUSH AX
1008:061b  ff7604               PUSH word ptr [BP + 0x4]
1008:061e  e807fe               CALL 0x1008:0428
1008:0621  83c40c               ADD SP,0xc
1008:0624  836ef601             SUB word ptr [BP + -0xa],0x1
1008:0628  836ef801             SUB word ptr [BP + -0x8],0x1
1008:062c  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:0630  8346fc01             ADD word ptr [BP + -0x4],0x1
1008:0634  ff760a               PUSH word ptr [BP + 0xa]
1008:0637  b80000               MOV AX,0x0
1008:063a  50                   PUSH AX
1008:063b  b80200               MOV AX,0x2
1008:063e  50                   PUSH AX
1008:063f  8d46f6               LEA AX,[BP + -0xa]
1008:0642  8cd2                 MOV DX,SS
1008:0644  52                   PUSH DX
1008:0645  50                   PUSH AX
1008:0646  ff7604               PUSH word ptr [BP + 0x4]
1008:0649  e8dcfd               CALL 0x1008:0428
1008:064c  83c40c               ADD SP,0xc
1008:064f  5f                   POP DI
1008:0650  5e                   POP SI
1008:0651  8be5                 MOV SP,BP
1008:0653  5d                   POP BP
1008:0654  c3                   RET
; undefined 1 bytes at 1008:0655

; ==== FUNCTION FUN_1008_0656 entry=1008:0656 sig=undefined __cdecl16near FUN_1008_0656(void)
1008:0656  55                   PUSH BP
1008:0657  8bec                 MOV BP,SP
1008:0659  81ec0a00             SUB SP,0xa
1008:065d  56                   PUSH SI
1008:065e  57                   PUSH DI
1008:065f  ff7604               PUSH word ptr [BP + 0x4]
1008:0662  8d46f6               LEA AX,[BP + -0xa]
1008:0665  8cd2                 MOV DX,SS
1008:0667  52                   PUSH DX
1008:0668  50                   PUSH AX
1008:0669  9adc003010           CALLF 0x1030:00dc
1008:066e  ff7606               PUSH word ptr [BP + 0x6]
1008:0671  ff76f6               PUSH word ptr [BP + -0xa]
1008:0674  ff76f8               PUSH word ptr [BP + -0x8]
1008:0677  ff76fa               PUSH word ptr [BP + -0x6]
1008:067a  ff76fc               PUSH word ptr [BP + -0x4]
1008:067d  9a8c003010           CALLF 0x1030:008c
1008:0682  5f                   POP DI
1008:0683  5e                   POP SI
1008:0684  8be5                 MOV SP,BP
1008:0686  5d                   POP BP
1008:0687  c3                   RET

; ==== FUNCTION FUN_1008_0688 entry=1008:0688 sig=undefined __cdecl16near FUN_1008_0688(undefined2 param_1, char * param_2, undefined2 * param_3, int * param_4)
1008:0688  55                   PUSH BP
1008:0689  8bec                 MOV BP,SP
1008:068b  81ec0a01             SUB SP,0x10a
1008:068f  56                   PUSH SI
1008:0690  57                   PUSH DI
1008:0691  8d86fefe             LEA AX,[BP + 0xfefe]
1008:0695  8cd2                 MOV DX,SS
1008:0697  8986fafe             MOV word ptr [BP + 0xfefa],AX
1008:069b  8996fcfe             MOV word ptr [BP + 0xfefc],DX
1008:069f  c45e06               LES BX,[BP + 0x6]
1008:06a2  268a07               MOV AL,byte ptr ES:[BX]
1008:06a5  98                   CBW
1008:06a6  3d0000               CMP AX,0x0
1008:06a9  7503                 JNZ 0x1008:06ae
1008:06ab  e9cf00               JMP 0x1008:077d
1008:06ae  c45e06               LES BX,[BP + 0x6]
1008:06b1  268a07               MOV AL,byte ptr ES:[BX]
1008:06b4  98                   CBW
1008:06b5  3d2600               CMP AX,0x26
1008:06b8  7403                 JZ 0x1008:06bd
1008:06ba  e91900               JMP 0x1008:06d6
1008:06bd  83460601             ADD word ptr [BP + 0x6],0x1
1008:06c1  c45e06               LES BX,[BP + 0x6]
1008:06c4  268a07               MOV AL,byte ptr ES:[BX]
1008:06c7  98                   CBW
1008:06c8  3d0000               CMP AX,0x0
1008:06cb  7403                 JZ 0x1008:06d0
1008:06cd  e90300               JMP 0x1008:06d3
1008:06d0  e9aa00               JMP 0x1008:077d
1008:06d3  e98700               JMP 0x1008:075d
1008:06d6  a01b04               MOV AL,[0x41b]
1008:06d9  98                   CBW
1008:06da  3d0000               CMP AX,0x0
1008:06dd  7503                 JNZ 0x1008:06e2
1008:06df  e97b00               JMP 0x1008:075d
1008:06e2  c45e06               LES BX,[BP + 0x6]
1008:06e5  268a07               MOV AL,byte ptr ES:[BX]
1008:06e8  98                   CBW
1008:06e9  8986f8fe             MOV word ptr [BP + 0xfef8],AX
1008:06ed  a01a04               MOV AL,[0x41a]
1008:06f0  98                   CBW
1008:06f1  8b8ef8fe             MOV CX,word ptr [BP + 0xfef8]
1008:06f5  3bc8                 CMP CX,AX
1008:06f7  7403                 JZ 0x1008:06fc
1008:06f9  e91900               JMP 0x1008:0715
1008:06fc  83460601             ADD word ptr [BP + 0x6],0x1
1008:0700  c45e06               LES BX,[BP + 0x6]
1008:0703  268a07               MOV AL,byte ptr ES:[BX]
1008:0706  98                   CBW
1008:0707  3d0000               CMP AX,0x0
1008:070a  7403                 JZ 0x1008:070f
1008:070c  e90300               JMP 0x1008:0712
1008:070f  e96b00               JMP 0x1008:077d
1008:0712  e94800               JMP 0x1008:075d
1008:0715  c45e06               LES BX,[BP + 0x6]
1008:0718  268a07               MOV AL,byte ptr ES:[BX]
1008:071b  98                   CBW
1008:071c  3d1e00               CMP AX,0x1e
1008:071f  7503                 JNZ 0x1008:0724
1008:0721  e90f00               JMP 0x1008:0733
1008:0724  c45e06               LES BX,[BP + 0x6]
1008:0727  268a07               MOV AL,byte ptr ES:[BX]
1008:072a  98                   CBW
1008:072b  3d1f00               CMP AX,0x1f
1008:072e  7403                 JZ 0x1008:0733
1008:0730  e92a00               JMP 0x1008:075d
1008:0733  83460601             ADD word ptr [BP + 0x6],0x1
1008:0737  c45e06               LES BX,[BP + 0x6]
1008:073a  268a07               MOV AL,byte ptr ES:[BX]
1008:073d  98                   CBW
1008:073e  3d0000               CMP AX,0x0
1008:0741  7403                 JZ 0x1008:0746
1008:0743  e90300               JMP 0x1008:0749
1008:0746  e93400               JMP 0x1008:077d
1008:0749  ff7608               PUSH word ptr [BP + 0x8]
1008:074c  ff7606               PUSH word ptr [BP + 0x6]
1008:074f  9a78013010           CALLF 0x1030:0178
1008:0754  894606               MOV word ptr [BP + 0x6],AX
1008:0757  895608               MOV word ptr [BP + 0x8],DX
1008:075a  e942ff               JMP 0x1008:069f
1008:075d  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:0760  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0763  83460601             ADD word ptr [BP + 0x6],0x1
1008:0767  268a07               MOV AL,byte ptr ES:[BX]
1008:076a  8b9efafe             MOV BX,word ptr [BP + 0xfefa]
1008:076e  8e86fcfe             MOV ES,word ptr [BP + 0xfefc]
1008:0772  8386fafe01           ADD word ptr [BP + 0xfefa],0x1
1008:0777  268807               MOV byte ptr ES:[BX],AL
1008:077a  e922ff               JMP 0x1008:069f
1008:077d  c49efafe             LES BX,[BP + 0xfefa]
1008:0781  26c60700             MOV byte ptr ES:[BX],0x0
1008:0785  ff7604               PUSH word ptr [BP + 0x4]
1008:0788  8d86fefe             LEA AX,[BP + 0xfefe]
1008:078c  8cd2                 MOV DX,SS
1008:078e  52                   PUSH DX
1008:078f  50                   PUSH AX
1008:0790  8d86fefe             LEA AX,[BP + 0xfefe]
1008:0794  8cd2                 MOV DX,SS
1008:0796  8b8efafe             MOV CX,word ptr [BP + 0xfefa]
1008:079a  8b96fcfe             MOV DX,word ptr [BP + 0xfefc]
1008:079e  2bc8                 SUB CX,AX
1008:07a0  51                   PUSH CX
1008:07a1  9ab0003010           CALLF 0x1030:00b0
1008:07a6  8986f6fe             MOV word ptr [BP + 0xfef6],AX
1008:07aa  8996f8fe             MOV word ptr [BP + 0xfef8],DX
1008:07ae  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:07b2  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:07b6  c45e0a               LES BX,[BP + 0xa]
1008:07b9  268907               MOV word ptr ES:[BX],AX
1008:07bc  813e80010a03         CMP word ptr [0x180],0x30a
1008:07c2  7303                 JNC 0x1008:07c7
1008:07c4  e91100               JMP 0x1008:07d8
1008:07c7  b82a00               MOV AX,0x2a
1008:07ca  50                   PUSH AX
1008:07cb  9a40013010           CALLF 0x1030:0140
1008:07d0  3d0000               CMP AX,0x0
1008:07d3  7403                 JZ 0x1008:07d8
1008:07d5  e92200               JMP 0x1008:07fa
1008:07d8  b8a100               MOV AX,0xa1
1008:07db  50                   PUSH AX
1008:07dc  9a7c003010           CALLF 0x1030:007c
1008:07e1  3d0000               CMP AX,0x0
1008:07e4  7503                 JNZ 0x1008:07e9
1008:07e6  e93100               JMP 0x1008:081a
1008:07e9  b8a000               MOV AX,0xa0
1008:07ec  50                   PUSH AX
1008:07ed  9a7c003010           CALLF 0x1030:007c
1008:07f2  3d0000               CMP AX,0x0
1008:07f5  7403                 JZ 0x1008:07fa
1008:07f7  e92000               JMP 0x1008:081a
1008:07fa  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:07fe  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:0802  b91000               MOV CX,0x10
1008:0805  e8c836               CALL 0x1008:3ed0
1008:0808  25ffff               AND AX,0xffff
1008:080b  83e200               AND DX,0x0
1008:080e  050100               ADD AX,0x1
1008:0811  c45e0e               LES BX,[BP + 0xe]
1008:0814  268907               MOV word ptr ES:[BX],AX
1008:0817  e91a00               JMP 0x1008:0834
1008:081a  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:081e  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:0822  b91000               MOV CX,0x10
1008:0825  e8a836               CALL 0x1008:3ed0
1008:0828  25ffff               AND AX,0xffff
1008:082b  83e200               AND DX,0x0
1008:082e  c45e0e               LES BX,[BP + 0xe]
1008:0831  268907               MOV word ptr ES:[BX],AX
1008:0834  5f                   POP DI
1008:0835  5e                   POP SI
1008:0836  8be5                 MOV SP,BP
1008:0838  5d                   POP BP
1008:0839  c3                   RET

; ==== FUNCTION CTL3DAUTOSUBCLASSEX entry=1008:083a sig=undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1, undefined2 param_2, int param_3)
1008:083a  8cd8                 MOV AX,DS
1008:083c  90                   NOP
1008:083d  45                   INC BP
1008:083e  55                   PUSH BP
1008:083f  8bec                 MOV BP,SP
1008:0841  1e                   PUSH DS
1008:0842  8ed8                 MOV AX,DS
1008:0844  81ec0e00             SUB SP,0xe
1008:0848  56                   PUSH SI
1008:0849  57                   PUSH DI
1008:084a  813e80010a03         CMP word ptr [0x180],0x30a
1008:0850  7203                 JC 0x1008:0855
1008:0852  e90600               JMP 0x1008:085b
1008:0855  b80000               MOV AX,0x0
1008:0858  e94b01               JMP 0x1008:09a6
1008:085b  833e700100           CMP word ptr [0x170],0x0
1008:0860  7403                 JZ 0x1008:0865
1008:0862  e90600               JMP 0x1008:086b
1008:0865  b80000               MOV AX,0x0
1008:0868  e93b01               JMP 0x1008:09a6
1008:086b  8b4606               MOV AX,word ptr [BP + 0x6]
1008:086e  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0871  250200               AND AX,0x2
1008:0874  83e200               AND DX,0x0
1008:0877  3d0000               CMP AX,0x0
1008:087a  7403                 JZ 0x1008:087f
1008:087c  e90800               JMP 0x1008:0887
1008:087f  83fa00               CMP DX,0x0
1008:0882  7503                 JNZ 0x1008:0887
1008:0884  e90800               JMP 0x1008:088f
1008:0887  836606fc             AND word ptr [BP + 0x6],0xfffc
1008:088b  836608ff             AND word ptr [BP + 0x8],0xffff
1008:088f  833eb00120           CMP word ptr [0x1b0],0x20
1008:0894  7403                 JZ 0x1008:0899
1008:0896  e90300               JMP 0x1008:089c
1008:0899  e90401               JMP 0x1008:09a0
1008:089c  9a30003010           CALLF 0x1030:0030
1008:08a1  8946f4               MOV word ptr [BP + -0xc],AX
1008:08a4  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:08a9  e90400               JMP 0x1008:08b0
1008:08ac  8346f201             ADD word ptr [BP + -0xe],0x1
1008:08b0  a1b001               MOV AX,[0x1b0]
1008:08b3  3946f2               CMP word ptr [BP + -0xe],AX
1008:08b6  7c03                 JL 0x1008:08bb
1008:08b8  e92b00               JMP 0x1008:08e6
1008:08bb  b80e00               MOV AX,0xe
1008:08be  f76ef2               IMUL word ptr [BP + -0xe]
1008:08c1  bbb201               MOV BX,0x1b2
1008:08c4  03d8                 ADD BX,AX
1008:08c6  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:08c9  394702               CMP word ptr [BX + 0x2],AX
1008:08cc  7403                 JZ 0x1008:08d1
1008:08ce  e91200               JMP 0x1008:08e3
1008:08d1  b80e00               MOV AX,0xe
1008:08d4  f76ef2               IMUL word ptr [BP + -0xe]
1008:08d7  bbb201               MOV BX,0x1b2
1008:08da  03d8                 ADD BX,AX
1008:08dc  83470801             ADD word ptr [BX + 0x8],0x1
1008:08e0  e9b700               JMP 0x1008:099a
1008:08e3  e9c6ff               JMP 0x1008:08ac
1008:08e6  b80500               MOV AX,0x5
1008:08e9  50                   PUSH AX
1008:08ea  b84c18               MOV AX,0x184c
1008:08ed  ba0810               MOV DX,0x1008
1008:08f0  52                   PUSH DX
1008:08f1  50                   PUSH AX
1008:08f2  ff367e01             PUSH word ptr [0x17e]
1008:08f6  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:08fa  7403                 JZ 0x1008:08ff
1008:08fc  e90600               JMP 0x1008:0905
1008:08ff  b80000               MOV AX,0x0
1008:0902  e90300               JMP 0x1008:0908
1008:0905  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0908  50                   PUSH AX
1008:0909  ff1e0e04             CALLF [0x40e]
1008:090d  8946f6               MOV word ptr [BP + -0xa],AX
1008:0910  8956f8               MOV word ptr [BP + -0x8],DX
1008:0913  837ef600             CMP word ptr [BP + -0xa],0x0
1008:0917  7403                 JZ 0x1008:091c
1008:0919  e90900               JMP 0x1008:0925
1008:091c  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0920  7503                 JNZ 0x1008:0925
1008:0922  e97b00               JMP 0x1008:09a0
1008:0925  b80e00               MOV AX,0xe
1008:0928  f72eb001             IMUL word ptr [0x1b0]
1008:092c  bbb201               MOV BX,0x1b2
1008:092f  03d8                 ADD BX,AX
1008:0931  8b460a               MOV AX,word ptr [BP + 0xa]
1008:0934  8907                 MOV word ptr [BX],AX
1008:0936  b80e00               MOV AX,0xe
1008:0939  f72eb001             IMUL word ptr [0x1b0]
1008:093d  bbb201               MOV BX,0x1b2
1008:0940  03d8                 ADD BX,AX
1008:0942  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0945  894702               MOV word ptr [BX + 0x2],AX
1008:0948  b80e00               MOV AX,0xe
1008:094b  f72eb001             IMUL word ptr [0x1b0]
1008:094f  bbb201               MOV BX,0x1b2
1008:0952  03d8                 ADD BX,AX
1008:0954  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:0957  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:095a  894704               MOV word ptr [BX + 0x4],AX
1008:095d  895706               MOV word ptr [BX + 0x6],DX
1008:0960  b80e00               MOV AX,0xe
1008:0963  f72eb001             IMUL word ptr [0x1b0]
1008:0967  bbb201               MOV BX,0x1b2
1008:096a  03d8                 ADD BX,AX
1008:096c  c747080100           MOV word ptr [BX + 0x8],0x1
1008:0971  b80e00               MOV AX,0xe
1008:0974  f72eb001             IMUL word ptr [0x1b0]
1008:0978  bbb201               MOV BX,0x1b2
1008:097b  03d8                 ADD BX,AX
1008:097d  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0980  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0983  89470a               MOV word ptr [BX + 0xa],AX
1008:0986  89570c               MOV word ptr [BX + 0xc],DX
1008:0989  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:098c  a3ac01               MOV [0x1ac],AX
1008:098f  a1b001               MOV AX,[0x1b0]
1008:0992  a3ae01               MOV [0x1ae],AX
1008:0995  8306b00101           ADD word ptr [0x1b0],0x1
1008:099a  b80100               MOV AX,0x1
1008:099d  e90600               JMP 0x1008:09a6
1008:09a0  b80000               MOV AX,0x0
1008:09a3  e90000               JMP 0x1008:09a6
1008:09a6  5f                   POP DI
1008:09a7  5e                   POP SI
1008:09a8  8d66fe               LEA SP,[BP + -0x2]
1008:09ab  1f                   POP DS
1008:09ac  5d                   POP BP
1008:09ad  4d                   DEC BP
1008:09ae  ca0600               RETF 0x6
; undefined 1 bytes at 1008:09b1

; ==== FUNCTION CTL3DISAUTOSUBCLASS entry=1008:09b2 sig=undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)
1008:09b2  8cd8                 MOV AX,DS
1008:09b4  90                   NOP
1008:09b5  45                   INC BP
1008:09b6  55                   PUSH BP
1008:09b7  8bec                 MOV BP,SP
1008:09b9  1e                   PUSH DS
1008:09ba  8ed8                 MOV AX,DS
1008:09bc  81ec0a00             SUB SP,0xa
1008:09c0  56                   PUSH SI
1008:09c1  57                   PUSH DI
1008:09c2  9a30003010           CALLF 0x1030:0030
1008:09c7  8946f8               MOV word ptr [BP + -0x8],AX
1008:09ca  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:09cf  e90400               JMP 0x1008:09d6
1008:09d2  8346f601             ADD word ptr [BP + -0xa],0x1
1008:09d6  a1b001               MOV AX,[0x1b0]
1008:09d9  3946f6               CMP word ptr [BP + -0xa],AX
1008:09dc  7c03                 JL 0x1008:09e1
1008:09de  e91f00               JMP 0x1008:0a00
1008:09e1  b80e00               MOV AX,0xe
1008:09e4  f76ef6               IMUL word ptr [BP + -0xa]
1008:09e7  bbb201               MOV BX,0x1b2
1008:09ea  03d8                 ADD BX,AX
1008:09ec  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:09ef  394702               CMP word ptr [BX + 0x2],AX
1008:09f2  7403                 JZ 0x1008:09f7
1008:09f4  e90600               JMP 0x1008:09fd
1008:09f7  b80100               MOV AX,0x1
1008:09fa  e90900               JMP 0x1008:0a06
1008:09fd  e9d2ff               JMP 0x1008:09d2
1008:0a00  b80000               MOV AX,0x0
1008:0a03  e90000               JMP 0x1008:0a06
1008:0a06  5f                   POP DI
1008:0a07  5e                   POP SI
1008:0a08  8d66fe               LEA SP,[BP + -0x2]
1008:0a0b  1f                   POP DS
1008:0a0c  5d                   POP BP
1008:0a0d  4d                   DEC BP
1008:0a0e  cb                   RETF
; undefined 1 bytes at 1008:0a0f

; ==== FUNCTION CTL3DUNAUTOSUBCLASS entry=1008:0a10 sig=undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)
1008:0a10  8cd8                 MOV AX,DS
1008:0a12  90                   NOP
1008:0a13  45                   INC BP
1008:0a14  55                   PUSH BP
1008:0a15  8bec                 MOV BP,SP
1008:0a17  1e                   PUSH DS
1008:0a18  8ed8                 MOV AX,DS
1008:0a1a  81ec0a00             SUB SP,0xa
1008:0a1e  56                   PUSH SI
1008:0a1f  57                   PUSH DI
1008:0a20  9a30003010           CALLF 0x1030:0030
1008:0a25  8946f8               MOV word ptr [BP + -0x8],AX
1008:0a28  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:0a2d  e90400               JMP 0x1008:0a34
1008:0a30  8346f601             ADD word ptr [BP + -0xa],0x1
1008:0a34  a1b001               MOV AX,[0x1b0]
1008:0a37  3946f6               CMP word ptr [BP + -0xa],AX
1008:0a3a  7c03                 JL 0x1008:0a3f
1008:0a3c  e99b00               JMP 0x1008:0ada
1008:0a3f  b80e00               MOV AX,0xe
1008:0a42  f76ef6               IMUL word ptr [BP + -0xa]
1008:0a45  bbb201               MOV BX,0x1b2
1008:0a48  03d8                 ADD BX,AX
1008:0a4a  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:0a4d  394702               CMP word ptr [BX + 0x2],AX
1008:0a50  7403                 JZ 0x1008:0a55
1008:0a52  e98200               JMP 0x1008:0ad7
1008:0a55  b80e00               MOV AX,0xe
1008:0a58  f76ef6               IMUL word ptr [BP + -0xa]
1008:0a5b  bbb201               MOV BX,0x1b2
1008:0a5e  03d8                 ADD BX,AX
1008:0a60  836f0801             SUB word ptr [BX + 0x8],0x1
1008:0a64  b80e00               MOV AX,0xe
1008:0a67  f76ef6               IMUL word ptr [BP + -0xa]
1008:0a6a  bbb201               MOV BX,0x1b2
1008:0a6d  03d8                 ADD BX,AX
1008:0a6f  837f0800             CMP word ptr [BX + 0x8],0x0
1008:0a73  7403                 JZ 0x1008:0a78
1008:0a75  e95f00               JMP 0x1008:0ad7
1008:0a78  b80e00               MOV AX,0xe
1008:0a7b  f76ef6               IMUL word ptr [BP + -0xa]
1008:0a7e  bbb201               MOV BX,0x1b2
1008:0a81  03d8                 ADD BX,AX
1008:0a83  ff7706               PUSH word ptr [BX + 0x6]
1008:0a86  ff7704               PUSH word ptr [BX + 0x4]
1008:0a89  ff1e1604             CALLF [0x416]
1008:0a8d  832eb00101           SUB word ptr [0x1b0],0x1
1008:0a92  a1b001               MOV AX,[0x1b0]
1008:0a95  3946f6               CMP word ptr [BP + -0xa],AX
1008:0a98  7c03                 JL 0x1008:0a9d
1008:0a9a  e93a00               JMP 0x1008:0ad7
1008:0a9d  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:0aa0  050100               ADD AX,0x1
1008:0aa3  b90e00               MOV CX,0xe
1008:0aa6  f7e9                 IMUL CX
1008:0aa8  beb201               MOV SI,0x1b2
1008:0aab  03f0                 ADD SI,AX
1008:0aad  b80e00               MOV AX,0xe
1008:0ab0  f76ef6               IMUL word ptr [BP + -0xa]
1008:0ab3  bfb201               MOV DI,0x1b2
1008:0ab6  03f8                 ADD DI,AX
1008:0ab8  56                   PUSH SI
1008:0ab9  57                   PUSH DI
1008:0aba  1e                   PUSH DS
1008:0abb  07                   POP ES
1008:0abc  b90700               MOV CX,0x7
1008:0abf  f3a5                 MOVSW.REP ES:DI,SI
1008:0ac1  5f                   POP DI
1008:0ac2  5e                   POP SI
1008:0ac3  b80e00               MOV AX,0xe
1008:0ac6  f76ef6               IMUL word ptr [BP + -0xa]
1008:0ac9  b9b201               MOV CX,0x1b2
1008:0acc  03c8                 ADD CX,AX
1008:0ace  8bc1                 MOV AX,CX
1008:0ad0  8346f601             ADD word ptr [BP + -0xa],0x1
1008:0ad4  e9bbff               JMP 0x1008:0a92
1008:0ad7  e956ff               JMP 0x1008:0a30
1008:0ada  b80100               MOV AX,0x1
1008:0add  e90000               JMP 0x1008:0ae0
1008:0ae0  5f                   POP DI
1008:0ae1  5e                   POP SI
1008:0ae2  8d66fe               LEA SP,[BP + -0x2]
1008:0ae5  1f                   POP DS
1008:0ae6  5d                   POP BP
1008:0ae7  4d                   DEC BP
1008:0ae8  cb                   RETF
; undefined 1 bytes at 1008:0ae9

; ==== FUNCTION CTL3DSUBCLASSCTL entry=1008:0aea sig=bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)
1008:0aea  8cd8                 MOV AX,DS
1008:0aec  90                   NOP
1008:0aed  45                   INC BP
1008:0aee  55                   PUSH BP
1008:0aef  8bec                 MOV BP,SP
1008:0af1  1e                   PUSH DS
1008:0af2  8ed8                 MOV AX,DS
1008:0af4  81ec0600             SUB SP,0x6
1008:0af8  56                   PUSH SI
1008:0af9  57                   PUSH DI
1008:0afa  833e700100           CMP word ptr [0x170],0x0
1008:0aff  7403                 JZ 0x1008:0b04
1008:0b01  e90600               JMP 0x1008:0b0a
1008:0b04  b80000               MOV AX,0x0
1008:0b07  e91800               JMP 0x1008:0b22
1008:0b0a  b80000               MOV AX,0x0
1008:0b0d  50                   PUSH AX
1008:0b0e  b80000               MOV AX,0x0
1008:0b11  50                   PUSH AX
1008:0b12  b8ffff               MOV AX,0xffff
1008:0b15  50                   PUSH AX
1008:0b16  ff7606               PUSH word ptr [BP + 0x6]
1008:0b19  e87c12               CALL 0x1008:1d98
1008:0b1c  83c408               ADD SP,0x8
1008:0b1f  e90000               JMP 0x1008:0b22
1008:0b22  5f                   POP DI
1008:0b23  5e                   POP SI
1008:0b24  8d66fe               LEA SP,[BP + -0x2]
1008:0b27  1f                   POP DS
1008:0b28  5d                   POP BP
1008:0b29  4d                   DEC BP
1008:0b2a  ca0200               RETF 0x2
; undefined 1 bytes at 1008:0b2d

; ==== FUNCTION CTL3DUNSUBCLASSCTL entry=1008:0b2e sig=undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)
1008:0b2e  8cd8                 MOV AX,DS
1008:0b30  90                   NOP
1008:0b31  45                   INC BP
1008:0b32  55                   PUSH BP
1008:0b33  8bec                 MOV BP,SP
1008:0b35  1e                   PUSH DS
1008:0b36  8ed8                 MOV AX,DS
1008:0b38  81ec0e00             SUB SP,0xe
1008:0b3c  56                   PUSH SI
1008:0b3d  57                   PUSH DI
1008:0b3e  833e700100           CMP word ptr [0x170],0x0
1008:0b43  7403                 JZ 0x1008:0b48
1008:0b45  e90600               JMP 0x1008:0b4e
1008:0b48  b80000               MOV AX,0x0
1008:0b4b  e95b01               JMP 0x1008:0ca9
1008:0b4e  ff7606               PUSH word ptr [BP + 0x6]
1008:0b51  b8fcff               MOV AX,0xfffc
1008:0b54  50                   PUSH AX
1008:0b55  9a30013010           CALLF 0x1030:0130
1008:0b5a  8946f2               MOV word ptr [BP + -0xe],AX
1008:0b5d  8956f4               MOV word ptr [BP + -0xc],DX
1008:0b60  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:0b65  e97900               JMP 0x1008:0be1
1008:0b68  b81800               MOV AX,0x18
1008:0b6b  f76ef6               IMUL word ptr [BP + -0xa]
1008:0b6e  bb7203               MOV BX,0x372
1008:0b71  03d8                 ADD BX,AX
1008:0b73  8b07                 MOV AX,word ptr [BX]
1008:0b75  8b5702               MOV DX,word ptr [BX + 0x2]
1008:0b78  3946f2               CMP word ptr [BP + -0xe],AX
1008:0b7b  7403                 JZ 0x1008:0b80
1008:0b7d  e95d00               JMP 0x1008:0bdd
1008:0b80  3956f4               CMP word ptr [BP + -0xc],DX
1008:0b83  7403                 JZ 0x1008:0b88
1008:0b85  e95500               JMP 0x1008:0bdd
1008:0b88  ff76f6               PUSH word ptr [BP + -0xa]
1008:0b8b  ff7606               PUSH word ptr [BP + 0x6]
1008:0b8e  e897f5               CALL 0x1008:0128
1008:0b91  83c404               ADD SP,0x4
1008:0b94  8946f2               MOV word ptr [BP + -0xe],AX
1008:0b97  8956f4               MOV word ptr [BP + -0xc],DX
1008:0b9a  ff7606               PUSH word ptr [BP + 0x6]
1008:0b9d  a17801               MOV AX,[0x178]
1008:0ba0  ba0000               MOV DX,0x0
1008:0ba3  52                   PUSH DX
1008:0ba4  50                   PUSH AX
1008:0ba5  9ac0003010           CALLF 0x1030:00c0
1008:0baa  ff7606               PUSH word ptr [BP + 0x6]
1008:0bad  a17601               MOV AX,[0x176]
1008:0bb0  ba0000               MOV DX,0x0
1008:0bb3  52                   PUSH DX
1008:0bb4  50                   PUSH AX
1008:0bb5  9ac0003010           CALLF 0x1030:00c0
1008:0bba  ff7606               PUSH word ptr [BP + 0x6]
1008:0bbd  b8fcff               MOV AX,0xfffc
1008:0bc0  50                   PUSH AX
1008:0bc1  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:0bc4  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:0bc7  52                   PUSH DX
1008:0bc8  50                   PUSH AX
1008:0bc9  9a34013010           CALLF 0x1030:0134
1008:0bce  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:0bd3  c746f40000           MOV word ptr [BP + -0xc],0x0
1008:0bd8  c746f61000           MOV word ptr [BP + -0xa],0x10
1008:0bdd  8346f601             ADD word ptr [BP + -0xa],0x1
1008:0be1  837ef606             CMP word ptr [BP + -0xa],0x6
1008:0be5  7d03                 JGE 0x1008:0bea
1008:0be7  e97eff               JMP 0x1008:0b68
1008:0bea  837ef606             CMP word ptr [BP + -0xa],0x6
1008:0bee  7403                 JZ 0x1008:0bf3
1008:0bf0  e97b00               JMP 0x1008:0c6e
1008:0bf3  817ef24a14           CMP word ptr [BP + -0xe],0x144a
1008:0bf8  7403                 JZ 0x1008:0bfd
1008:0bfa  e95d00               JMP 0x1008:0c5a
1008:0bfd  817ef40810           CMP word ptr [BP + -0xc],0x1008
1008:0c02  7403                 JZ 0x1008:0c07
1008:0c04  e95300               JMP 0x1008:0c5a
1008:0c07  ff76f6               PUSH word ptr [BP + -0xa]
1008:0c0a  ff7606               PUSH word ptr [BP + 0x6]
1008:0c0d  e818f5               CALL 0x1008:0128
1008:0c10  83c404               ADD SP,0x4
1008:0c13  8946f2               MOV word ptr [BP + -0xe],AX
1008:0c16  8956f4               MOV word ptr [BP + -0xc],DX
1008:0c19  ff7606               PUSH word ptr [BP + 0x6]
1008:0c1c  a17801               MOV AX,[0x178]
1008:0c1f  ba0000               MOV DX,0x0
1008:0c22  52                   PUSH DX
1008:0c23  50                   PUSH AX
1008:0c24  9ac0003010           CALLF 0x1030:00c0
1008:0c29  ff7606               PUSH word ptr [BP + 0x6]
1008:0c2c  a17601               MOV AX,[0x176]
1008:0c2f  ba0000               MOV DX,0x0
1008:0c32  52                   PUSH DX
1008:0c33  50                   PUSH AX
1008:0c34  9ac0003010           CALLF 0x1030:00c0
1008:0c39  ff7606               PUSH word ptr [BP + 0x6]
1008:0c3c  b8fcff               MOV AX,0xfffc
1008:0c3f  50                   PUSH AX
1008:0c40  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:0c43  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:0c46  52                   PUSH DX
1008:0c47  50                   PUSH AX
1008:0c48  9a34013010           CALLF 0x1030:0134
1008:0c4d  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:0c52  c746f40000           MOV word ptr [BP + -0xc],0x0
1008:0c57  e91400               JMP 0x1008:0c6e
1008:0c5a  ff7606               PUSH word ptr [BP + 0x6]
1008:0c5d  a17a01               MOV AX,[0x17a]
1008:0c60  ba0000               MOV DX,0x0
1008:0c63  52                   PUSH DX
1008:0c64  50                   PUSH AX
1008:0c65  b80100               MOV AX,0x1
1008:0c68  50                   PUSH AX
1008:0c69  9ac8003010           CALLF 0x1030:00c8
1008:0c6e  ff7606               PUSH word ptr [BP + 0x6]
1008:0c71  b80500               MOV AX,0x5
1008:0c74  50                   PUSH AX
1008:0c75  9a4c013010           CALLF 0x1030:014c
1008:0c7a  8946f8               MOV word ptr [BP + -0x8],AX
1008:0c7d  e90f00               JMP 0x1008:0c8f
1008:0c80  ff76f8               PUSH word ptr [BP + -0x8]
1008:0c83  b80200               MOV AX,0x2
1008:0c86  50                   PUSH AX
1008:0c87  9a4c013010           CALLF 0x1030:014c
1008:0c8c  8946f8               MOV word ptr [BP + -0x8],AX
1008:0c8f  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0c93  7503                 JNZ 0x1008:0c98
1008:0c95  e90b00               JMP 0x1008:0ca3
1008:0c98  ff76f8               PUSH word ptr [BP + -0x8]
1008:0c9b  9a2e0b0810           CALLF 0x1008:0b2e
1008:0ca0  e9ddff               JMP 0x1008:0c80
1008:0ca3  b80100               MOV AX,0x1
1008:0ca6  e90000               JMP 0x1008:0ca9
1008:0ca9  5f                   POP DI
1008:0caa  5e                   POP SI
1008:0cab  8d66fe               LEA SP,[BP + -0x2]
1008:0cae  1f                   POP DS
1008:0caf  5d                   POP BP
1008:0cb0  4d                   DEC BP
1008:0cb1  ca0200               RETF 0x2

; ==== FUNCTION CTL3DSUBCLASSCTLEX entry=1008:0cb4 sig=undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1, int param_2)
1008:0cb4  8cd8                 MOV AX,DS
1008:0cb6  90                   NOP
1008:0cb7  45                   INC BP
1008:0cb8  55                   PUSH BP
1008:0cb9  8bec                 MOV BP,SP
1008:0cbb  1e                   PUSH DS
1008:0cbc  8ed8                 MOV AX,DS
1008:0cbe  81ec0c00             SUB SP,0xc
1008:0cc2  56                   PUSH SI
1008:0cc3  57                   PUSH DI
1008:0cc4  833e700100           CMP word ptr [0x170],0x0
1008:0cc9  7403                 JZ 0x1008:0cce
1008:0ccb  e90600               JMP 0x1008:0cd4
1008:0cce  b80000               MOV AX,0x0
1008:0cd1  e9a400               JMP 0x1008:0d78
1008:0cd4  837e0600             CMP word ptr [BP + 0x6],0x0
1008:0cd8  7d03                 JGE 0x1008:0cdd
1008:0cda  e90900               JMP 0x1008:0ce6
1008:0cdd  837e0606             CMP word ptr [BP + 0x6],0x6
1008:0ce1  7f03                 JG 0x1008:0ce6
1008:0ce3  e90600               JMP 0x1008:0cec
1008:0ce6  b80000               MOV AX,0x0
1008:0ce9  e98c00               JMP 0x1008:0d78
1008:0cec  ff7608               PUSH word ptr [BP + 0x8]
1008:0cef  e8d6f3               CALL 0x1008:00c8
1008:0cf2  83c402               ADD SP,0x2
1008:0cf5  3d0000               CMP AX,0x0
1008:0cf8  7403                 JZ 0x1008:0cfd
1008:0cfa  e90800               JMP 0x1008:0d05
1008:0cfd  83fa00               CMP DX,0x0
1008:0d00  7503                 JNZ 0x1008:0d05
1008:0d02  e90600               JMP 0x1008:0d0b
1008:0d05  b80000               MOV AX,0x0
1008:0d08  e96d00               JMP 0x1008:0d78
1008:0d0b  ff7608               PUSH word ptr [BP + 0x8]
1008:0d0e  b8f0ff               MOV AX,0xfff0
1008:0d11  50                   PUSH AX
1008:0d12  9a30013010           CALLF 0x1030:0130
1008:0d17  8946f4               MOV word ptr [BP + -0xc],AX
1008:0d1a  8956f6               MOV word ptr [BP + -0xa],DX
1008:0d1d  ff7608               PUSH word ptr [BP + 0x8]
1008:0d20  9af4003010           CALLF 0x1030:00f4
1008:0d25  50                   PUSH AX
1008:0d26  b80000               MOV AX,0x0
1008:0d29  50                   PUSH AX
1008:0d2a  b8ffff               MOV AX,0xffff
1008:0d2d  50                   PUSH AX
1008:0d2e  ff76f6               PUSH word ptr [BP + -0xa]
1008:0d31  ff76f4               PUSH word ptr [BP + -0xc]
1008:0d34  ff7608               PUSH word ptr [BP + 0x8]
1008:0d37  b81c00               MOV AX,0x1c
1008:0d3a  f76e06               IMUL word ptr [BP + 0x6]
1008:0d3d  bb1000               MOV BX,0x10
1008:0d40  8cc9                 MOV CX,CS
1008:0d42  03d8                 ADD BX,AX
1008:0d44  8ec1                 MOV CX,ES
1008:0d46  26ff5718             CALL word ptr ES:[BX + 0x18]
1008:0d4a  83c40c               ADD SP,0xc
1008:0d4d  8946f8               MOV word ptr [BP + -0x8],AX
1008:0d50  837ef801             CMP word ptr [BP + -0x8],0x1
1008:0d54  7403                 JZ 0x1008:0d59
1008:0d56  e91900               JMP 0x1008:0d72
1008:0d59  b81800               MOV AX,0x18
1008:0d5c  f76e06               IMUL word ptr [BP + 0x6]
1008:0d5f  bb7203               MOV BX,0x372
1008:0d62  03d8                 ADD BX,AX
1008:0d64  ff7702               PUSH word ptr [BX + 0x2]
1008:0d67  ff37                 PUSH word ptr [BX]
1008:0d69  ff7608               PUSH word ptr [BP + 0x8]
1008:0d6c  e85df4               CALL 0x1008:01cc
1008:0d6f  83c406               ADD SP,0x6
1008:0d72  b80100               MOV AX,0x1
1008:0d75  e90000               JMP 0x1008:0d78
1008:0d78  5f                   POP DI
1008:0d79  5e                   POP SI
1008:0d7a  8d66fe               LEA SP,[BP + -0x2]
1008:0d7d  1f                   POP DS
1008:0d7e  5d                   POP BP
1008:0d7f  4d                   DEC BP
1008:0d80  ca0400               RETF 0x4
; undefined 1 bytes at 1008:0d83

; ==== FUNCTION CTL3DSUBCLASSDLG entry=1008:0d84 sig=undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)
1008:0d84  8cd8                 MOV AX,DS
1008:0d86  90                   NOP
1008:0d87  45                   INC BP
1008:0d88  55                   PUSH BP
1008:0d89  8bec                 MOV BP,SP
1008:0d8b  1e                   PUSH DS
1008:0d8c  8ed8                 MOV AX,DS
1008:0d8e  81ec0800             SUB SP,0x8
1008:0d92  56                   PUSH SI
1008:0d93  57                   PUSH DI
1008:0d94  833e700100           CMP word ptr [0x170],0x0
1008:0d99  7403                 JZ 0x1008:0d9e
1008:0d9b  e90600               JMP 0x1008:0da4
1008:0d9e  b80000               MOV AX,0x0
1008:0da1  e94700               JMP 0x1008:0deb
1008:0da4  ff7608               PUSH word ptr [BP + 0x8]
1008:0da7  b80500               MOV AX,0x5
1008:0daa  50                   PUSH AX
1008:0dab  9a4c013010           CALLF 0x1030:014c
1008:0db0  8946f8               MOV word ptr [BP + -0x8],AX
1008:0db3  e90f00               JMP 0x1008:0dc5
1008:0db6  ff76f8               PUSH word ptr [BP + -0x8]
1008:0db9  b80200               MOV AX,0x2
1008:0dbc  50                   PUSH AX
1008:0dbd  9a4c013010           CALLF 0x1030:014c
1008:0dc2  8946f8               MOV word ptr [BP + -0x8],AX
1008:0dc5  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0dc9  7503                 JNZ 0x1008:0dce
1008:0dcb  e91700               JMP 0x1008:0de5
1008:0dce  b80000               MOV AX,0x0
1008:0dd1  50                   PUSH AX
1008:0dd2  b80000               MOV AX,0x0
1008:0dd5  50                   PUSH AX
1008:0dd6  ff7606               PUSH word ptr [BP + 0x6]
1008:0dd9  ff76f8               PUSH word ptr [BP + -0x8]
1008:0ddc  e8b90f               CALL 0x1008:1d98
1008:0ddf  83c408               ADD SP,0x8
1008:0de2  e9d1ff               JMP 0x1008:0db6
1008:0de5  b80100               MOV AX,0x1
1008:0de8  e90000               JMP 0x1008:0deb
1008:0deb  5f                   POP DI
1008:0dec  5e                   POP SI
1008:0ded  8d66fe               LEA SP,[BP + -0x2]
1008:0df0  1f                   POP DS
1008:0df1  5d                   POP BP
1008:0df2  4d                   DEC BP
1008:0df3  ca0400               RETF 0x4

; ==== FUNCTION FUN_1008_0df6 entry=1008:0df6 sig=undefined __cdecl16near FUN_1008_0df6(int param_1, uint param_2, undefined2 param_3)
1008:0df6  55                   PUSH BP
1008:0df7  8bec                 MOV BP,SP
1008:0df9  81ec0400             SUB SP,0x4
1008:0dfd  56                   PUSH SI
1008:0dfe  57                   PUSH DI
1008:0dff  ff7604               PUSH word ptr [BP + 0x4]
1008:0e02  e8c3f2               CALL 0x1008:00c8
1008:0e05  83c402               ADD SP,0x2
1008:0e08  3d0000               CMP AX,0x0
1008:0e0b  7403                 JZ 0x1008:0e10
1008:0e0d  e91e00               JMP 0x1008:0e2e
1008:0e10  83fa00               CMP DX,0x0
1008:0e13  7403                 JZ 0x1008:0e18
1008:0e15  e91600               JMP 0x1008:0e2e
1008:0e18  ff7608               PUSH word ptr [BP + 0x8]
1008:0e1b  b80000               MOV AX,0x0
1008:0e1e  50                   PUSH AX
1008:0e1f  ff7606               PUSH word ptr [BP + 0x6]
1008:0e22  ff7604               PUSH word ptr [BP + 0x4]
1008:0e25  e8700f               CALL 0x1008:1d98
1008:0e28  83c408               ADD SP,0x8
1008:0e2b  e97400               JMP 0x1008:0ea2
1008:0e2e  ff7604               PUSH word ptr [BP + 0x4]
1008:0e31  a17a01               MOV AX,[0x17a]
1008:0e34  ba0000               MOV DX,0x0
1008:0e37  52                   PUSH DX
1008:0e38  50                   PUSH AX
1008:0e39  9ac4003010           CALLF 0x1030:00c4
1008:0e3e  3d0000               CMP AX,0x0
1008:0e41  7503                 JNZ 0x1008:0e46
1008:0e43  e90300               JMP 0x1008:0e49
1008:0e46  e95900               JMP 0x1008:0ea2
1008:0e49  c746fc9a02           MOV word ptr [BP + -0x4],0x29a
1008:0e4e  ff7604               PUSH word ptr [BP + 0x4]
1008:0e51  b84319               MOV AX,0x1943
1008:0e54  50                   PUSH AX
1008:0e55  b80000               MOV AX,0x0
1008:0e58  50                   PUSH AX
1008:0e59  8d46fc               LEA AX,[BP + -0x4]
1008:0e5c  8cd2                 MOV DX,SS
1008:0e5e  52                   PUSH DX
1008:0e5f  50                   PUSH AX
1008:0e60  9a1c013010           CALLF 0x1030:011c
1008:0e65  817efc9a02           CMP word ptr [BP + -0x4],0x29a
1008:0e6a  7403                 JZ 0x1008:0e6f
1008:0e6c  e93300               JMP 0x1008:0ea2
1008:0e6f  ff7604               PUSH word ptr [BP + 0x4]
1008:0e72  a17801               MOV AX,[0x178]
1008:0e75  ba0000               MOV DX,0x0
1008:0e78  52                   PUSH DX
1008:0e79  50                   PUSH AX
1008:0e7a  9ac0003010           CALLF 0x1030:00c0
1008:0e7f  ff7604               PUSH word ptr [BP + 0x4]
1008:0e82  a17601               MOV AX,[0x176]
1008:0e85  ba0000               MOV DX,0x0
1008:0e88  52                   PUSH DX
1008:0e89  50                   PUSH AX
1008:0e8a  9ac0003010           CALLF 0x1030:00c0
1008:0e8f  ff7608               PUSH word ptr [BP + 0x8]
1008:0e92  b80000               MOV AX,0x0
1008:0e95  50                   PUSH AX
1008:0e96  ff7606               PUSH word ptr [BP + 0x6]
1008:0e99  ff7604               PUSH word ptr [BP + 0x4]
1008:0e9c  e8f90e               CALL 0x1008:1d98
1008:0e9f  83c408               ADD SP,0x8
1008:0ea2  5f                   POP DI
1008:0ea3  5e                   POP SI
1008:0ea4  8be5                 MOV SP,BP
1008:0ea6  5d                   POP BP
1008:0ea7  c3                   RET

; ==== FUNCTION FUN_1008_0ea8 entry=1008:0ea8 sig=undefined2 __stdcall16far FUN_1008_0ea8(uint param_1)
1008:0ea8  8cd8                 MOV AX,DS
1008:0eaa  90                   NOP
1008:0eab  45                   INC BP
1008:0eac  55                   PUSH BP
1008:0ead  8bec                 MOV BP,SP
1008:0eaf  1e                   PUSH DS
1008:0eb0  8ed8                 MOV AX,DS
1008:0eb2  81ec0a00             SUB SP,0xa
1008:0eb6  56                   PUSH SI
1008:0eb7  57                   PUSH DI
1008:0eb8  833e700100           CMP word ptr [0x170],0x0
1008:0ebd  7403                 JZ 0x1008:0ec2
1008:0ebf  e90600               JMP 0x1008:0ec8
1008:0ec2  b80000               MOV AX,0x0
1008:0ec5  e97f00               JMP 0x1008:0f47
1008:0ec8  ff7608               PUSH word ptr [BP + 0x8]
1008:0ecb  b80500               MOV AX,0x5
1008:0ece  50                   PUSH AX
1008:0ecf  9a4c013010           CALLF 0x1030:014c
1008:0ed4  8946f8               MOV word ptr [BP + -0x8],AX
1008:0ed7  e90f00               JMP 0x1008:0ee9
1008:0eda  ff76f8               PUSH word ptr [BP + -0x8]
1008:0edd  b80200               MOV AX,0x2
1008:0ee0  50                   PUSH AX
1008:0ee1  9a4c013010           CALLF 0x1030:014c
1008:0ee6  8946f8               MOV word ptr [BP + -0x8],AX
1008:0ee9  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0eed  7503                 JNZ 0x1008:0ef2
1008:0eef  e94f00               JMP 0x1008:0f41
1008:0ef2  b80000               MOV AX,0x0
1008:0ef5  50                   PUSH AX
1008:0ef6  ff7606               PUSH word ptr [BP + 0x6]
1008:0ef9  ff76f8               PUSH word ptr [BP + -0x8]
1008:0efc  e8f7fe               CALL 0x1008:0df6
1008:0eff  83c406               ADD SP,0x6
1008:0f02  ff76f8               PUSH word ptr [BP + -0x8]
1008:0f05  b80500               MOV AX,0x5
1008:0f08  50                   PUSH AX
1008:0f09  9a4c013010           CALLF 0x1030:014c
1008:0f0e  8946f6               MOV word ptr [BP + -0xa],AX
1008:0f11  e90f00               JMP 0x1008:0f23
1008:0f14  ff76f6               PUSH word ptr [BP + -0xa]
1008:0f17  b80200               MOV AX,0x2
1008:0f1a  50                   PUSH AX
1008:0f1b  9a4c013010           CALLF 0x1030:014c
1008:0f20  8946f6               MOV word ptr [BP + -0xa],AX
1008:0f23  837ef600             CMP word ptr [BP + -0xa],0x0
1008:0f27  7503                 JNZ 0x1008:0f2c
1008:0f29  e91200               JMP 0x1008:0f3e
1008:0f2c  ff76f8               PUSH word ptr [BP + -0x8]
1008:0f2f  ff7606               PUSH word ptr [BP + 0x6]
1008:0f32  ff76f6               PUSH word ptr [BP + -0xa]
1008:0f35  e8befe               CALL 0x1008:0df6
1008:0f38  83c406               ADD SP,0x6
1008:0f3b  e9d6ff               JMP 0x1008:0f14
1008:0f3e  e999ff               JMP 0x1008:0eda
1008:0f41  b80100               MOV AX,0x1
1008:0f44  e90000               JMP 0x1008:0f47
1008:0f47  5f                   POP DI
1008:0f48  5e                   POP SI
1008:0f49  8d66fe               LEA SP,[BP + -0x2]
1008:0f4c  1f                   POP DS
1008:0f4d  5d                   POP BP
1008:0f4e  4d                   DEC BP
1008:0f4f  ca0400               RETF 0x4

; ==== FUNCTION CTL3DSUBCLASSDLGEX entry=1008:0f52 sig=undefined2 __stdcall16far CTL3DSUBCLASSDLGEX(uint param_1, undefined2 param_2, int param_3)
1008:0f52  8cd8                 MOV AX,DS
1008:0f54  90                   NOP
1008:0f55  45                   INC BP
1008:0f56  55                   PUSH BP
1008:0f57  8bec                 MOV BP,SP
1008:0f59  1e                   PUSH DS
1008:0f5a  8ed8                 MOV AX,DS
1008:0f5c  81ec0800             SUB SP,0x8
1008:0f60  56                   PUSH SI
1008:0f61  57                   PUSH DI
1008:0f62  833e700100           CMP word ptr [0x170],0x0
1008:0f67  7403                 JZ 0x1008:0f6c
1008:0f69  e90600               JMP 0x1008:0f72
1008:0f6c  b80000               MOV AX,0x0
1008:0f6f  e95c00               JMP 0x1008:0fce
1008:0f72  ff760a               PUSH word ptr [BP + 0xa]
1008:0f75  b80500               MOV AX,0x5
1008:0f78  50                   PUSH AX
1008:0f79  9a4c013010           CALLF 0x1030:014c
1008:0f7e  8946f8               MOV word ptr [BP + -0x8],AX
1008:0f81  e90f00               JMP 0x1008:0f93
1008:0f84  ff76f8               PUSH word ptr [BP + -0x8]
1008:0f87  b80200               MOV AX,0x2
1008:0f8a  50                   PUSH AX
1008:0f8b  9a4c013010           CALLF 0x1030:014c
1008:0f90  8946f8               MOV word ptr [BP + -0x8],AX
1008:0f93  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0f97  7503                 JNZ 0x1008:0f9c
1008:0f99  e91b00               JMP 0x1008:0fb7
1008:0f9c  b80000               MOV AX,0x0
1008:0f9f  50                   PUSH AX
1008:0fa0  b80000               MOV AX,0x0
1008:0fa3  50                   PUSH AX
1008:0fa4  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0fa7  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0faa  50                   PUSH AX
1008:0fab  ff76f8               PUSH word ptr [BP + -0x8]
1008:0fae  e8e70d               CALL 0x1008:1d98
1008:0fb1  83c408               ADD SP,0x8
1008:0fb4  e9cdff               JMP 0x1008:0f84
1008:0fb7  b84a14               MOV AX,0x144a
1008:0fba  ba0810               MOV DX,0x1008
1008:0fbd  52                   PUSH DX
1008:0fbe  50                   PUSH AX
1008:0fbf  ff760a               PUSH word ptr [BP + 0xa]
1008:0fc2  e807f2               CALL 0x1008:01cc
1008:0fc5  83c406               ADD SP,0x6
1008:0fc8  b80100               MOV AX,0x1
1008:0fcb  e90000               JMP 0x1008:0fce
1008:0fce  5f                   POP DI
1008:0fcf  5e                   POP SI
1008:0fd0  8d66fe               LEA SP,[BP + -0x2]
1008:0fd3  1f                   POP DS
1008:0fd4  5d                   POP BP
1008:0fd5  4d                   DEC BP
1008:0fd6  ca0600               RETF 0x6
; undefined 1 bytes at 1008:0fd9

; ==== FUNCTION CTL3DCTLCOLOR entry=1008:0fda sig=undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:0fda  8cd8                 MOV AX,DS
1008:0fdc  90                   NOP
1008:0fdd  45                   INC BP
1008:0fde  55                   PUSH BP
1008:0fdf  8bec                 MOV BP,SP
1008:0fe1  1e                   PUSH DS
1008:0fe2  8ed8                 MOV AX,DS
1008:0fe4  81ec0800             SUB SP,0x8
1008:0fe8  56                   PUSH SI
1008:0fe9  57                   PUSH DI
1008:0fea  833e700100           CMP word ptr [0x170],0x0
1008:0fef  7503                 JNZ 0x1008:0ff4
1008:0ff1  e9a600               JMP 0x1008:109a
1008:0ff4  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0ff7  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0ffa  b91000               MOV CX,0x10
1008:0ffd  e8d02e               CALL 0x1008:3ed0
1008:1000  25ffff               AND AX,0xffff
1008:1003  83e200               AND DX,0x0
1008:1006  3d0200               CMP AX,0x2
1008:1009  7303                 JNC 0x1008:100e
1008:100b  e98c00               JMP 0x1008:109a
1008:100e  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1011  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1014  b91000               MOV CX,0x10
1008:1017  e8b62e               CALL 0x1008:3ed0
1008:101a  25ffff               AND AX,0xffff
1008:101d  83e200               AND DX,0x0
1008:1020  3d0200               CMP AX,0x2
1008:1023  7403                 JZ 0x1008:1028
1008:1025  e94c00               JMP 0x1008:1074
1008:1028  813e80015f03         CMP word ptr [0x180],0x35f
1008:102e  7203                 JC 0x1008:1033
1008:1030  e93e00               JMP 0x1008:1071
1008:1033  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1036  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1039  50                   PUSH AX
1008:103a  b80500               MOV AX,0x5
1008:103d  50                   PUSH AX
1008:103e  9a4c013010           CALLF 0x1030:014c
1008:1043  3d0000               CMP AX,0x0
1008:1046  7503                 JNZ 0x1008:104b
1008:1048  e92600               JMP 0x1008:1071
1008:104b  8b4606               MOV AX,word ptr [BP + 0x6]
1008:104e  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1051  50                   PUSH AX
1008:1052  b8f0ff               MOV AX,0xfff0
1008:1055  50                   PUSH AX
1008:1056  9a30013010           CALLF 0x1030:0130
1008:105b  250300               AND AX,0x3
1008:105e  83e200               AND DX,0x0
1008:1061  3d0300               CMP AX,0x3
1008:1064  7403                 JZ 0x1008:1069
1008:1066  e90b00               JMP 0x1008:1074
1008:1069  83fa00               CMP DX,0x0
1008:106c  7403                 JZ 0x1008:1071
1008:106e  e90300               JMP 0x1008:1074
1008:1071  e92600               JMP 0x1008:109a
1008:1074  ff760a               PUSH word ptr [BP + 0xa]
1008:1077  ff369201             PUSH word ptr [0x192]
1008:107b  ff369001             PUSH word ptr [0x190]
1008:107f  9a88003010           CALLF 0x1030:0088
1008:1084  ff760a               PUSH word ptr [BP + 0xa]
1008:1087  ff368a01             PUSH word ptr [0x18a]
1008:108b  ff368801             PUSH word ptr [0x188]
1008:108f  9a80003010           CALLF 0x1030:0080
1008:1094  a1a601               MOV AX,[0x1a6]
1008:1097  e93600               JMP 0x1008:10d0
1008:109a  8b4606               MOV AX,word ptr [BP + 0x6]
1008:109d  8b5608               MOV DX,word ptr [BP + 0x8]
1008:10a0  50                   PUSH AX
1008:10a1  9af4003010           CALLF 0x1030:00f4
1008:10a6  8946f8               MOV word ptr [BP + -0x8],AX
1008:10a9  837ef800             CMP word ptr [BP + -0x8],0x0
1008:10ad  7403                 JZ 0x1008:10b2
1008:10af  e90600               JMP 0x1008:10b8
1008:10b2  b80000               MOV AX,0x0
1008:10b5  e91800               JMP 0x1008:10d0
1008:10b8  ff76f8               PUSH word ptr [BP + -0x8]
1008:10bb  b81900               MOV AX,0x19
1008:10be  50                   PUSH AX
1008:10bf  ff760a               PUSH word ptr [BP + 0xa]
1008:10c2  ff7608               PUSH word ptr [BP + 0x8]
1008:10c5  ff7606               PUSH word ptr [BP + 0x6]
1008:10c8  9a18013010           CALLF 0x1030:0118
1008:10cd  e90000               JMP 0x1008:10d0
1008:10d0  5f                   POP DI
1008:10d1  5e                   POP SI
1008:10d2  8d66fe               LEA SP,[BP + -0x2]
1008:10d5  1f                   POP DS
1008:10d6  5d                   POP BP
1008:10d7  4d                   DEC BP
1008:10d8  ca0600               RETF 0x6
; undefined 1 bytes at 1008:10db

; ==== FUNCTION CTL3DCTLCOLOREX entry=1008:10dc sig=undefined __stdcall16far CTL3DCTLCOLOREX(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:10dc  8cd8                 MOV AX,DS
1008:10de  90                   NOP
1008:10df  45                   INC BP
1008:10e0  55                   PUSH BP
1008:10e1  8bec                 MOV BP,SP
1008:10e3  1e                   PUSH DS
1008:10e4  8ed8                 MOV AX,DS
1008:10e6  81ec0600             SUB SP,0x6
1008:10ea  56                   PUSH SI
1008:10eb  57                   PUSH DI
1008:10ec  ff760a               PUSH word ptr [BP + 0xa]
1008:10ef  ff7608               PUSH word ptr [BP + 0x8]
1008:10f2  ff7606               PUSH word ptr [BP + 0x6]
1008:10f5  9ada0f0810           CALLF 0x1008:0fda
1008:10fa  e90000               JMP 0x1008:10fd
1008:10fd  5f                   POP DI
1008:10fe  5e                   POP SI
1008:10ff  8d66fe               LEA SP,[BP + -0x2]
1008:1102  1f                   POP DS
1008:1103  5d                   POP BP
1008:1104  4d                   DEC BP
1008:1105  ca0800               RETF 0x8

; ==== FUNCTION CTL3DDLGFRAMEPAINT entry=1008:1108 sig=undefined4 __stdcall16far CTL3DDLGFRAMEPAINT(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
1008:1108  8cd8                 MOV AX,DS
1008:110a  90                   NOP
1008:110b  45                   INC BP
1008:110c  55                   PUSH BP
1008:110d  8bec                 MOV BP,SP
1008:110f  1e                   PUSH DS
1008:1110  8ed8                 MOV AX,DS
1008:1112  81ec0600             SUB SP,0x6
1008:1116  56                   PUSH SI
1008:1117  57                   PUSH DI
1008:1118  ff760e               PUSH word ptr [BP + 0xe]
1008:111b  ff760c               PUSH word ptr [BP + 0xc]
1008:111e  ff760a               PUSH word ptr [BP + 0xa]
1008:1121  ff7608               PUSH word ptr [BP + 0x8]
1008:1124  ff7606               PUSH word ptr [BP + 0x6]
1008:1127  b80100               MOV AX,0x1
1008:112a  50                   PUSH AX
1008:112b  9a3e110810           CALLF 0x1008:113e
1008:1130  e90000               JMP 0x1008:1133
1008:1133  5f                   POP DI
1008:1134  5e                   POP SI
1008:1135  8d66fe               LEA SP,[BP + -0x2]
1008:1138  1f                   POP DS
1008:1139  5d                   POP BP
1008:113a  4d                   DEC BP
1008:113b  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_113e entry=1008:113e sig=undefined4 __stdcall16far FUN_1008_113e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1008:113e  8cd8                 MOV AX,DS
1008:1140  90                   NOP
1008:1141  45                   INC BP
1008:1142  55                   PUSH BP
1008:1143  8bec                 MOV BP,SP
1008:1145  1e                   PUSH DS
1008:1146  8ed8                 MOV AX,DS
1008:1148  81ec3400             SUB SP,0x34
1008:114c  56                   PUSH SI
1008:114d  57                   PUSH DI
1008:114e  837e0600             CMP word ptr [BP + 0x6],0x0
1008:1152  7503                 JNZ 0x1008:1157
1008:1154  e90700               JMP 0x1008:115e
1008:1157  b80000               MOV AX,0x0
1008:115a  99                   CWD
1008:115b  e90d00               JMP 0x1008:116b
1008:115e  b80600               MOV AX,0x6
1008:1161  50                   PUSH AX
1008:1162  ff7610               PUSH word ptr [BP + 0x10]
1008:1165  e8c0ef               CALL 0x1008:0128
1008:1168  83c404               ADD SP,0x4
1008:116b  8946ee               MOV word ptr [BP + -0x12],AX
1008:116e  8956f0               MOV word ptr [BP + -0x10],DX
1008:1171  837eee00             CMP word ptr [BP + -0x12],0x0
1008:1175  7403                 JZ 0x1008:117a
1008:1177  e90900               JMP 0x1008:1183
1008:117a  837ef000             CMP word ptr [BP + -0x10],0x0
1008:117e  7503                 JNZ 0x1008:1183
1008:1180  e92300               JMP 0x1008:11a6
1008:1183  ff76f0               PUSH word ptr [BP + -0x10]
1008:1186  ff76ee               PUSH word ptr [BP + -0x12]
1008:1189  ff7610               PUSH word ptr [BP + 0x10]
1008:118c  ff760e               PUSH word ptr [BP + 0xe]
1008:118f  ff760c               PUSH word ptr [BP + 0xc]
1008:1192  ff760a               PUSH word ptr [BP + 0xa]
1008:1195  ff7608               PUSH word ptr [BP + 0x8]
1008:1198  9a20013010           CALLF 0x1030:0120
1008:119d  8946f2               MOV word ptr [BP + -0xe],AX
1008:11a0  8956f4               MOV word ptr [BP + -0xc],DX
1008:11a3  e91a00               JMP 0x1008:11c0
1008:11a6  ff7610               PUSH word ptr [BP + 0x10]
1008:11a9  ff760e               PUSH word ptr [BP + 0xe]
1008:11ac  ff760c               PUSH word ptr [BP + 0xc]
1008:11af  ff760a               PUSH word ptr [BP + 0xa]
1008:11b2  ff7608               PUSH word ptr [BP + 0x8]
1008:11b5  9a18013010           CALLF 0x1030:0118
1008:11ba  8946f2               MOV word ptr [BP + -0xe],AX
1008:11bd  8956f4               MOV word ptr [BP + -0xc],DX
1008:11c0  833e700100           CMP word ptr [0x170],0x0
1008:11c5  7403                 JZ 0x1008:11ca
1008:11c7  e90900               JMP 0x1008:11d3
1008:11ca  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:11cd  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:11d0  e96c02               JMP 0x1008:143f
1008:11d3  ff7610               PUSH word ptr [BP + 0x10]
1008:11d6  9ad4003010           CALLF 0x1030:00d4
1008:11db  3d0000               CMP AX,0x0
1008:11de  7503                 JNZ 0x1008:11e3
1008:11e0  e90900               JMP 0x1008:11ec
1008:11e3  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:11e6  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:11e9  e95302               JMP 0x1008:143f
1008:11ec  c746ec0100           MOV word ptr [BP + -0x14],0x1
1008:11f1  ff7610               PUSH word ptr [BP + 0x10]
1008:11f4  b8ef11               MOV AX,0x11ef
1008:11f7  50                   PUSH AX
1008:11f8  b80000               MOV AX,0x0
1008:11fb  50                   PUSH AX
1008:11fc  8d46ec               LEA AX,[BP + -0x14]
1008:11ff  8cd2                 MOV DX,SS
1008:1201  52                   PUSH DX
1008:1202  50                   PUSH AX
1008:1203  9a1c013010           CALLF 0x1030:011c
1008:1208  ff7610               PUSH word ptr [BP + 0x10]
1008:120b  b8f0ff               MOV AX,0xfff0
1008:120e  50                   PUSH AX
1008:120f  9a30013010           CALLF 0x1030:0130
1008:1214  8946f6               MOV word ptr [BP + -0xa],AX
1008:1217  8956f8               MOV word ptr [BP + -0x8],DX
1008:121a  837eec00             CMP word ptr [BP + -0x14],0x0
1008:121e  7503                 JNZ 0x1008:1223
1008:1220  e91302               JMP 0x1008:1436
1008:1223  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:1226  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:1229  258000               AND AX,0x80
1008:122c  81e24010             AND DX,0x1040
1008:1230  3d8000               CMP AX,0x80
1008:1233  7403                 JZ 0x1008:1238
1008:1235  e9fe01               JMP 0x1008:1436
1008:1238  81fa4010             CMP DX,0x1040
1008:123c  7403                 JZ 0x1008:1241
1008:123e  e9f501               JMP 0x1008:1436
1008:1241  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:1244  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:1247  250000               AND AX,0x0
1008:124a  81e2c000             AND DX,0xc0
1008:124e  3d0000               CMP AX,0x0
1008:1251  7403                 JZ 0x1008:1256
1008:1253  e90f00               JMP 0x1008:1265
1008:1256  81fac000             CMP DX,0xc0
1008:125a  7403                 JZ 0x1008:125f
1008:125c  e90600               JMP 0x1008:1265
1008:125f  b80100               MOV AX,0x1
1008:1262  e90300               JMP 0x1008:1268
1008:1265  b80000               MOV AX,0x0
1008:1268  8946e0               MOV word ptr [BP + -0x20],AX
1008:126b  837ee000             CMP word ptr [BP + -0x20],0x0
1008:126f  7503                 JNZ 0x1008:1274
1008:1271  e90600               JMP 0x1008:127a
1008:1274  b80100               MOV AX,0x1
1008:1277  e90300               JMP 0x1008:127d
1008:127a  b80000               MOV AX,0x0
1008:127d  8b0e0804             MOV CX,word ptr [0x408]
1008:1281  2bc8                 SUB CX,AX
1008:1283  894ed4               MOV word ptr [BP + -0x2c],CX
1008:1286  ff7610               PUSH word ptr [BP + 0x10]
1008:1289  9a00013010           CALLF 0x1030:0100
1008:128e  8946de               MOV word ptr [BP + -0x22],AX
1008:1291  ff7610               PUSH word ptr [BP + 0x10]
1008:1294  8d46d6               LEA AX,[BP + -0x2a]
1008:1297  8cd2                 MOV DX,SS
1008:1299  52                   PUSH DX
1008:129a  50                   PUSH AX
1008:129b  9ad8003010           CALLF 0x1030:00d8
1008:12a0  8b46da               MOV AX,word ptr [BP + -0x26]
1008:12a3  2b46d6               SUB AX,word ptr [BP + -0x2a]
1008:12a6  8946da               MOV word ptr [BP + -0x26],AX
1008:12a9  8b46dc               MOV AX,word ptr [BP + -0x24]
1008:12ac  2b46d8               SUB AX,word ptr [BP + -0x28]
1008:12af  8946dc               MOV word ptr [BP + -0x24],AX
1008:12b2  c746d80000           MOV word ptr [BP + -0x28],0x0
1008:12b7  b80000               MOV AX,0x0
1008:12ba  8946d6               MOV word ptr [BP + -0x2a],AX
1008:12bd  b80f00               MOV AX,0xf
1008:12c0  50                   PUSH AX
1008:12c1  b80700               MOV AX,0x7
1008:12c4  50                   PUSH AX
1008:12c5  b80200               MOV AX,0x2
1008:12c8  50                   PUSH AX
1008:12c9  8d46d6               LEA AX,[BP + -0x2a]
1008:12cc  8cd2                 MOV DX,SS
1008:12ce  52                   PUSH DX
1008:12cf  50                   PUSH AX
1008:12d0  ff76de               PUSH word ptr [BP + -0x22]
1008:12d3  e852f1               CALL 0x1008:0428
1008:12d6  83c40c               ADD SP,0xc
1008:12d9  8d46d6               LEA AX,[BP + -0x2a]
1008:12dc  8cd2                 MOV DX,SS
1008:12de  52                   PUSH DX
1008:12df  50                   PUSH AX
1008:12e0  b8ffff               MOV AX,0xffff
1008:12e3  50                   PUSH AX
1008:12e4  b8ffff               MOV AX,0xffff
1008:12e7  50                   PUSH AX
1008:12e8  9a0c013010           CALLF 0x1030:010c
1008:12ed  b80f00               MOV AX,0xf
1008:12f0  50                   PUSH AX
1008:12f1  b80200               MOV AX,0x2
1008:12f4  50                   PUSH AX
1008:12f5  b80000               MOV AX,0x0
1008:12f8  50                   PUSH AX
1008:12f9  8d46d6               LEA AX,[BP + -0x2a]
1008:12fc  8cd2                 MOV DX,SS
1008:12fe  52                   PUSH DX
1008:12ff  50                   PUSH AX
1008:1300  ff76de               PUSH word ptr [BP + -0x22]
1008:1303  e822f1               CALL 0x1008:0428
1008:1306  83c40c               ADD SP,0xc
1008:1309  8d46d6               LEA AX,[BP + -0x2a]
1008:130c  8cd2                 MOV DX,SS
1008:130e  52                   PUSH DX
1008:130f  50                   PUSH AX
1008:1310  b8ffff               MOV AX,0xffff
1008:1313  50                   PUSH AX
1008:1314  b8ffff               MOV AX,0xffff
1008:1317  50                   PUSH AX
1008:1318  9a0c013010           CALLF 0x1030:010c
1008:131d  ff76de               PUSH word ptr [BP + -0x22]
1008:1320  ff36a601             PUSH word ptr [0x1a6]
1008:1324  9a98003010           CALLF 0x1030:0098
1008:1329  8946e2               MOV word ptr [BP + -0x1e],AX
1008:132c  8d76d6               LEA SI,[BP + -0x2a]
1008:132f  8d7ee4               LEA DI,[BP + -0x1c]
1008:1332  16                   PUSH SS
1008:1333  07                   POP ES
1008:1334  1e                   PUSH DS
1008:1335  16                   PUSH SS
1008:1336  1f                   POP DS
1008:1337  a5                   MOVSW ES:DI,SI
1008:1338  a5                   MOVSW ES:DI,SI
1008:1339  a5                   MOVSW ES:DI,SI
1008:133a  a5                   MOVSW ES:DI,SI
1008:133b  1f                   POP DS
1008:133c  8d46e4               LEA AX,[BP + -0x1c]
1008:133f  8b46e4               MOV AX,word ptr [BP + -0x1c]
1008:1342  03060604             ADD AX,word ptr [0x406]
1008:1346  8946e8               MOV word ptr [BP + -0x18],AX
1008:1349  8d46e4               LEA AX,[BP + -0x1c]
1008:134c  8cd2                 MOV DX,SS
1008:134e  52                   PUSH DX
1008:134f  50                   PUSH AX
1008:1350  ff76de               PUSH word ptr [BP + -0x22]
1008:1353  e888f0               CALL 0x1008:03de
1008:1356  83c406               ADD SP,0x6
1008:1359  8d46e4               LEA AX,[BP + -0x1c]
1008:135c  8cd2                 MOV DX,SS
1008:135e  52                   PUSH DX
1008:135f  50                   PUSH AX
1008:1360  8b46da               MOV AX,word ptr [BP + -0x26]
1008:1363  2b46d6               SUB AX,word ptr [BP + -0x2a]
1008:1366  2b060604             SUB AX,word ptr [0x406]
1008:136a  50                   PUSH AX
1008:136b  b80000               MOV AX,0x0
1008:136e  50                   PUSH AX
1008:136f  9a08013010           CALLF 0x1030:0108
1008:1374  8d46e4               LEA AX,[BP + -0x1c]
1008:1377  8cd2                 MOV DX,SS
1008:1379  52                   PUSH DX
1008:137a  50                   PUSH AX
1008:137b  ff76de               PUSH word ptr [BP + -0x22]
1008:137e  e85df0               CALL 0x1008:03de
1008:1381  83c406               ADD SP,0x6
1008:1384  8b46d6               MOV AX,word ptr [BP + -0x2a]
1008:1387  03060604             ADD AX,word ptr [0x406]
1008:138b  8946e4               MOV word ptr [BP + -0x1c],AX
1008:138e  8b46da               MOV AX,word ptr [BP + -0x26]
1008:1391  2b060604             SUB AX,word ptr [0x406]
1008:1395  8946e8               MOV word ptr [BP + -0x18],AX
1008:1398  8b46e6               MOV AX,word ptr [BP + -0x1a]
1008:139b  0346d4               ADD AX,word ptr [BP + -0x2c]
1008:139e  8946ea               MOV word ptr [BP + -0x16],AX
1008:13a1  8d46e4               LEA AX,[BP + -0x1c]
1008:13a4  8cd2                 MOV DX,SS
1008:13a6  52                   PUSH DX
1008:13a7  50                   PUSH AX
1008:13a8  ff76de               PUSH word ptr [BP + -0x22]
1008:13ab  e830f0               CALL 0x1008:03de
1008:13ae  83c406               ADD SP,0x6
1008:13b1  837ee000             CMP word ptr [BP + -0x20],0x0
1008:13b5  7503                 JNZ 0x1008:13ba
1008:13b7  e93f00               JMP 0x1008:13f9
1008:13ba  8d76e4               LEA SI,[BP + -0x1c]
1008:13bd  8d7ecc               LEA DI,[BP + -0x34]
1008:13c0  16                   PUSH SS
1008:13c1  07                   POP ES
1008:13c2  1e                   PUSH DS
1008:13c3  16                   PUSH SS
1008:13c4  1f                   POP DS
1008:13c5  a5                   MOVSW ES:DI,SI
1008:13c6  a5                   MOVSW ES:DI,SI
1008:13c7  a5                   MOVSW ES:DI,SI
1008:13c8  a5                   MOVSW ES:DI,SI
1008:13c9  1f                   POP DS
1008:13ca  8d46cc               LEA AX,[BP + -0x34]
1008:13cd  8b46d4               MOV AX,word ptr [BP + -0x2c]
1008:13d0  0146ce               ADD word ptr [BP + -0x32],AX
1008:13d3  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:13d6  03060a04             ADD AX,word ptr [0x40a]
1008:13da  8946d2               MOV word ptr [BP + -0x2e],AX
1008:13dd  b80f00               MOV AX,0xf
1008:13e0  50                   PUSH AX
1008:13e1  b80000               MOV AX,0x0
1008:13e4  50                   PUSH AX
1008:13e5  b80200               MOV AX,0x2
1008:13e8  50                   PUSH AX
1008:13e9  8d46cc               LEA AX,[BP + -0x34]
1008:13ec  8cd2                 MOV DX,SS
1008:13ee  52                   PUSH DX
1008:13ef  50                   PUSH AX
1008:13f0  ff76de               PUSH word ptr [BP + -0x22]
1008:13f3  e832f0               CALL 0x1008:0428
1008:13f6  83c40c               ADD SP,0xc
1008:13f9  8b46dc               MOV AX,word ptr [BP + -0x24]
1008:13fc  2b46d8               SUB AX,word ptr [BP + -0x28]
1008:13ff  2b060604             SUB AX,word ptr [0x406]
1008:1403  0146e6               ADD word ptr [BP + -0x1a],AX
1008:1406  8b46e6               MOV AX,word ptr [BP + -0x1a]
1008:1409  03060804             ADD AX,word ptr [0x408]
1008:140d  8946ea               MOV word ptr [BP + -0x16],AX
1008:1410  8d46e4               LEA AX,[BP + -0x1c]
1008:1413  8cd2                 MOV DX,SS
1008:1415  52                   PUSH DX
1008:1416  50                   PUSH AX
1008:1417  ff76de               PUSH word ptr [BP + -0x22]
1008:141a  e8c1ef               CALL 0x1008:03de
1008:141d  83c406               ADD SP,0x6
1008:1420  ff76de               PUSH word ptr [BP + -0x22]
1008:1423  ff76e2               PUSH word ptr [BP + -0x1e]
1008:1426  9a98003010           CALLF 0x1030:0098
1008:142b  ff7610               PUSH word ptr [BP + 0x10]
1008:142e  ff76de               PUSH word ptr [BP + -0x22]
1008:1431  9a04013010           CALLF 0x1030:0104
1008:1436  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:1439  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:143c  e90000               JMP 0x1008:143f
1008:143f  5f                   POP DI
1008:1440  5e                   POP SI
1008:1441  8d66fe               LEA SP,[BP + -0x2]
1008:1444  1f                   POP DS
1008:1445  5d                   POP BP
1008:1446  4d                   DEC BP
1008:1447  ca0c00               RETF 0xc

; ==== FUNCTION CTL3DDLGPROC entry=1008:144a sig=int __stdcall16far CTL3DDLGPROC(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
1008:144a  8cd8                 MOV AX,DS
1008:144c  90                   NOP
1008:144d  45                   INC BP
1008:144e  55                   PUSH BP
1008:144f  8bec                 MOV BP,SP
1008:1451  1e                   PUSH DS
1008:1452  8ed8                 MOV AX,DS
1008:1454  81ec2600             SUB SP,0x26
1008:1458  56                   PUSH SI
1008:1459  57                   PUSH DI
1008:145a  b81810               MOV AX,0x1018
1008:145d  8ed8                 MOV AX,DS
1008:145f  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:1464  7403                 JZ 0x1008:1469
1008:1466  e91c00               JMP 0x1008:1485
1008:1469  b80600               MOV AX,0x6
1008:146c  50                   PUSH AX
1008:146d  ff7608               PUSH word ptr [BP + 0x8]
1008:1470  ff7606               PUSH word ptr [BP + 0x6]
1008:1473  ff760a               PUSH word ptr [BP + 0xa]
1008:1476  ff760c               PUSH word ptr [BP + 0xc]
1008:1479  ff760e               PUSH word ptr [BP + 0xe]
1008:147c  e8e5ee               CALL 0x1008:0364
1008:147f  83c40c               ADD SP,0xc
1008:1482  e95303               JMP 0x1008:17d8
1008:1485  ff760e               PUSH word ptr [BP + 0xe]
1008:1488  a17a01               MOV AX,[0x17a]
1008:148b  ba0000               MOV DX,0x0
1008:148e  52                   PUSH DX
1008:148f  50                   PUSH AX
1008:1490  9ac4003010           CALLF 0x1030:00c4
1008:1495  3d0000               CMP AX,0x0
1008:1498  7503                 JNZ 0x1008:149d
1008:149a  e92600               JMP 0x1008:14c3
1008:149d  b80600               MOV AX,0x6
1008:14a0  50                   PUSH AX
1008:14a1  ff760e               PUSH word ptr [BP + 0xe]
1008:14a4  e881ec               CALL 0x1008:0128
1008:14a7  83c404               ADD SP,0x4
1008:14aa  52                   PUSH DX
1008:14ab  50                   PUSH AX
1008:14ac  ff760e               PUSH word ptr [BP + 0xe]
1008:14af  ff760c               PUSH word ptr [BP + 0xc]
1008:14b2  ff760a               PUSH word ptr [BP + 0xa]
1008:14b5  ff7608               PUSH word ptr [BP + 0x8]
1008:14b8  ff7606               PUSH word ptr [BP + 0x6]
1008:14bb  9a20013010           CALLF 0x1030:0120
1008:14c0  e91503               JMP 0x1008:17d8
1008:14c3  8b460c               MOV AX,word ptr [BP + 0xc]
1008:14c6  e9b602               JMP 0x1008:177f
1008:14c9  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:14cc  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:14cf  8ec1                 MOV CX,ES
1008:14d1  26c7070100           MOV word ptr ES:[BX],0x1
1008:14d6  b8ee03               MOV AX,0x3ee
1008:14d9  ba0000               MOV DX,0x0
1008:14dc  e9f902               JMP 0x1008:17d8
1008:14df  b80600               MOV AX,0x6
1008:14e2  50                   PUSH AX
1008:14e3  ff760e               PUSH word ptr [BP + 0xe]
1008:14e6  e83fec               CALL 0x1008:0128
1008:14e9  83c404               ADD SP,0x4
1008:14ec  8946da               MOV word ptr [BP + -0x26],AX
1008:14ef  8956dc               MOV word ptr [BP + -0x24],DX
1008:14f2  813e80015f03         CMP word ptr [0x180],0x35f
1008:14f8  7303                 JNC 0x1008:14fd
1008:14fa  e92a00               JMP 0x1008:1527
1008:14fd  ff760e               PUSH word ptr [BP + 0xe]
1008:1500  b8f0ff               MOV AX,0xfff0
1008:1503  50                   PUSH AX
1008:1504  9a30013010           CALLF 0x1030:0130
1008:1509  250400               AND AX,0x4
1008:150c  83e200               AND DX,0x0
1008:150f  3d0000               CMP AX,0x0
1008:1512  7403                 JZ 0x1008:1517
1008:1514  e90800               JMP 0x1008:151f
1008:1517  83fa00               CMP DX,0x0
1008:151a  7503                 JNZ 0x1008:151f
1008:151c  e90800               JMP 0x1008:1527
1008:151f  c746e20000           MOV word ptr [BP + -0x1e],0x0
1008:1524  e90500               JMP 0x1008:152c
1008:1527  c746e20100           MOV word ptr [BP + -0x1e],0x1
1008:152c  ff760e               PUSH word ptr [BP + 0xe]
1008:152f  b8f011               MOV AX,0x11f0
1008:1532  50                   PUSH AX
1008:1533  b80000               MOV AX,0x0
1008:1536  50                   PUSH AX
1008:1537  8d46e2               LEA AX,[BP + -0x1e]
1008:153a  8cd2                 MOV DX,SS
1008:153c  52                   PUSH DX
1008:153d  50                   PUSH AX
1008:153e  9a1c013010           CALLF 0x1030:011c
1008:1543  837ee200             CMP word ptr [BP + -0x1e],0x0
1008:1547  7403                 JZ 0x1008:154c
1008:1549  e92500               JMP 0x1008:1571
1008:154c  ff760e               PUSH word ptr [BP + 0xe]
1008:154f  9a2e0b0810           CALLF 0x1008:0b2e
1008:1554  ff76dc               PUSH word ptr [BP + -0x24]
1008:1557  ff76da               PUSH word ptr [BP + -0x26]
1008:155a  ff760e               PUSH word ptr [BP + 0xe]
1008:155d  ff760c               PUSH word ptr [BP + 0xc]
1008:1560  ff760a               PUSH word ptr [BP + 0xa]
1008:1563  ff7608               PUSH word ptr [BP + 0x8]
1008:1566  ff7606               PUSH word ptr [BP + 0x6]
1008:1569  9a20013010           CALLF 0x1030:0120
1008:156e  e96702               JMP 0x1008:17d8
1008:1571  ff76dc               PUSH word ptr [BP + -0x24]
1008:1574  ff76da               PUSH word ptr [BP + -0x26]
1008:1577  ff760e               PUSH word ptr [BP + 0xe]
1008:157a  ff760c               PUSH word ptr [BP + 0xc]
1008:157d  ff760a               PUSH word ptr [BP + 0xa]
1008:1580  ff7608               PUSH word ptr [BP + 0x8]
1008:1583  ff7606               PUSH word ptr [BP + 0x6]
1008:1586  9a20013010           CALLF 0x1030:0120
1008:158b  8946de               MOV word ptr [BP + -0x22],AX
1008:158e  8956e0               MOV word ptr [BP + -0x20],DX
1008:1591  813e80015f03         CMP word ptr [0x180],0x35f
1008:1597  7303                 JNC 0x1008:159c
1008:1599  e92200               JMP 0x1008:15be
1008:159c  ff760e               PUSH word ptr [BP + 0xe]
1008:159f  b8f0ff               MOV AX,0xfff0
1008:15a2  50                   PUSH AX
1008:15a3  9a30013010           CALLF 0x1030:0130
1008:15a8  250400               AND AX,0x4
1008:15ab  83e200               AND DX,0x0
1008:15ae  3d0000               CMP AX,0x0
1008:15b1  7403                 JZ 0x1008:15b6
1008:15b3  e91400               JMP 0x1008:15ca
1008:15b6  83fa00               CMP DX,0x0
1008:15b9  7403                 JZ 0x1008:15be
1008:15bb  e90c00               JMP 0x1008:15ca
1008:15be  ff760e               PUSH word ptr [BP + 0xe]
1008:15c1  b8ffff               MOV AX,0xffff
1008:15c4  50                   PUSH AX
1008:15c5  9aa80e0810           CALLF 0x1008:0ea8
1008:15ca  8b46de               MOV AX,word ptr [BP + -0x22]
1008:15cd  8b56e0               MOV DX,word ptr [BP + -0x20]
1008:15d0  e90502               JMP 0x1008:17d8
1008:15d3  813e80015f03         CMP word ptr [0x180],0x35f
1008:15d9  7203                 JC 0x1008:15de
1008:15db  e91000               JMP 0x1008:15ee
1008:15de  ff760e               PUSH word ptr [BP + 0xe]
1008:15e1  9ad4003010           CALLF 0x1030:00d4
1008:15e6  3d0000               CMP AX,0x0
1008:15e9  7503                 JNZ 0x1008:15ee
1008:15eb  e92900               JMP 0x1008:1617
1008:15ee  b80600               MOV AX,0x6
1008:15f1  50                   PUSH AX
1008:15f2  ff760e               PUSH word ptr [BP + 0xe]
1008:15f5  e830eb               CALL 0x1008:0128
1008:15f8  83c404               ADD SP,0x4
1008:15fb  52                   PUSH DX
1008:15fc  50                   PUSH AX
1008:15fd  ff760e               PUSH word ptr [BP + 0xe]
1008:1600  ff760c               PUSH word ptr [BP + 0xc]
1008:1603  ff760a               PUSH word ptr [BP + 0xa]
1008:1606  ff7608               PUSH word ptr [BP + 0x8]
1008:1609  ff7606               PUSH word ptr [BP + 0x6]
1008:160c  9a20013010           CALLF 0x1030:0120
1008:1611  e9c401               JMP 0x1008:17d8

; ==== FUNCTION thunk_FUN_1008_1632 entry=1008:1614 sig=undefined thunk_FUN_1008_1632(void)
1008:1614  e91b00               JMP 0x1008:1632

; ==== FUNCTION FUN_1008_1617 entry=1008:1617 sig=undefined FUN_1008_1617(void)
1008:1617  ff760e               PUSH word ptr [BP + 0xe]
1008:161a  ff760c               PUSH word ptr [BP + 0xc]
1008:161d  ff760a               PUSH word ptr [BP + 0xa]
1008:1620  ff7608               PUSH word ptr [BP + 0x8]
1008:1623  ff7606               PUSH word ptr [BP + 0x6]
1008:1626  b80000               MOV AX,0x0
1008:1629  50                   PUSH AX
1008:162a  9a3e110810           CALLF 0x1008:113e
1008:162f  e9a601               JMP 0x1008:17d8

; ==== FUNCTION FUN_1008_1632 entry=1008:1632 sig=undefined FUN_1008_1632(void)
1008:1632  ff760e               PUSH word ptr [BP + 0xe]
1008:1635  8d46e6               LEA AX,[BP + -0x1a]
1008:1638  8cd2                 MOV DX,SS
1008:163a  52                   PUSH DX
1008:163b  50                   PUSH AX
1008:163c  b81000               MOV AX,0x10
1008:163f  50                   PUSH AX
1008:1640  9af8003010           CALLF 0x1030:00f8
1008:1645  b81000               MOV AX,0x10
1008:1648  8cda                 MOV DX,DS
1008:164a  52                   PUSH DX
1008:164b  50                   PUSH AX
1008:164c  8d46e6               LEA AX,[BP + -0x1a]
1008:164f  8cd2                 MOV DX,SS
1008:1651  52                   PUSH DX
1008:1652  50                   PUSH AX
1008:1653  9a6c013010           CALLF 0x1030:016c
1008:1658  3d0000               CMP AX,0x0
1008:165b  7503                 JNZ 0x1008:1660
1008:165d  e95000               JMP 0x1008:16b0
1008:1660  b80600               MOV AX,0x6
1008:1663  50                   PUSH AX
1008:1664  ff760e               PUSH word ptr [BP + 0xe]
1008:1667  e8beea               CALL 0x1008:0128
1008:166a  83c404               ADD SP,0x4
1008:166d  52                   PUSH DX
1008:166e  50                   PUSH AX
1008:166f  ff760e               PUSH word ptr [BP + 0xe]
1008:1672  b8f111               MOV AX,0x11f1
1008:1675  50                   PUSH AX
1008:1676  ff760a               PUSH word ptr [BP + 0xa]
1008:1679  ff7608               PUSH word ptr [BP + 0x8]
1008:167c  ff7606               PUSH word ptr [BP + 0x6]
1008:167f  9a20013010           CALLF 0x1030:0120
1008:1684  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1687  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:168b  7503                 JNZ 0x1008:1690
1008:168d  e90900               JMP 0x1008:1699
1008:1690  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:1694  7403                 JZ 0x1008:1699
1008:1696  e91400               JMP 0x1008:16ad
1008:1699  ff760c               PUSH word ptr [BP + 0xc]
1008:169c  ff760a               PUSH word ptr [BP + 0xa]
1008:169f  ff7608               PUSH word ptr [BP + 0x8]
1008:16a2  ff7606               PUSH word ptr [BP + 0x6]
1008:16a5  9adc100810           CALLF 0x1008:10dc
1008:16aa  8946e4               MOV word ptr [BP + -0x1c],AX
1008:16ad  e9b700               JMP 0x1008:1767
1008:16b0  ff760e               PUSH word ptr [BP + 0xe]
1008:16b3  b80400               MOV AX,0x4
1008:16b6  50                   PUSH AX
1008:16b7  9a30013010           CALLF 0x1030:0130
1008:16bc  8946f6               MOV word ptr [BP + -0xa],AX
1008:16bf  8956f8               MOV word ptr [BP + -0x8],DX
1008:16c2  837ef600             CMP word ptr [BP + -0xa],0x0
1008:16c6  7403                 JZ 0x1008:16cb
1008:16c8  e92000               JMP 0x1008:16eb
1008:16cb  837ef800             CMP word ptr [BP + -0x8],0x0
1008:16cf  7403                 JZ 0x1008:16d4
1008:16d1  e91700               JMP 0x1008:16eb
1008:16d4  ff760c               PUSH word ptr [BP + 0xc]
1008:16d7  ff760a               PUSH word ptr [BP + 0xa]
1008:16da  ff7608               PUSH word ptr [BP + 0x8]
1008:16dd  ff7606               PUSH word ptr [BP + 0x6]
1008:16e0  9adc100810           CALLF 0x1008:10dc
1008:16e5  8946e4               MOV word ptr [BP + -0x1c],AX
1008:16e8  e97c00               JMP 0x1008:1767
1008:16eb  ff76f8               PUSH word ptr [BP + -0x8]
1008:16ee  ff76f6               PUSH word ptr [BP + -0xa]
1008:16f1  ff760e               PUSH word ptr [BP + 0xe]
1008:16f4  ff760c               PUSH word ptr [BP + 0xc]
1008:16f7  ff760a               PUSH word ptr [BP + 0xa]
1008:16fa  ff7608               PUSH word ptr [BP + 0x8]
1008:16fd  ff7606               PUSH word ptr [BP + 0x6]
1008:1700  9a20013010           CALLF 0x1030:0120
1008:1705  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1708  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:170c  7503                 JNZ 0x1008:1711
1008:170e  e90900               JMP 0x1008:171a
1008:1711  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:1715  7403                 JZ 0x1008:171a
1008:1717  e94d00               JMP 0x1008:1767
1008:171a  b80600               MOV AX,0x6
1008:171d  50                   PUSH AX
1008:171e  ff760e               PUSH word ptr [BP + 0xe]
1008:1721  e804ea               CALL 0x1008:0128
1008:1724  83c404               ADD SP,0x4
1008:1727  52                   PUSH DX
1008:1728  50                   PUSH AX
1008:1729  ff760e               PUSH word ptr [BP + 0xe]
1008:172c  b8f111               MOV AX,0x11f1
1008:172f  50                   PUSH AX
1008:1730  ff760a               PUSH word ptr [BP + 0xa]
1008:1733  ff7608               PUSH word ptr [BP + 0x8]
1008:1736  ff7606               PUSH word ptr [BP + 0x6]
1008:1739  9a20013010           CALLF 0x1030:0120
1008:173e  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1741  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:1745  7503                 JNZ 0x1008:174a
1008:1747  e90900               JMP 0x1008:1753
1008:174a  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:174e  7403                 JZ 0x1008:1753
1008:1750  e91400               JMP 0x1008:1767
1008:1753  ff760c               PUSH word ptr [BP + 0xc]
1008:1756  ff760a               PUSH word ptr [BP + 0xa]
1008:1759  ff7608               PUSH word ptr [BP + 0x8]
1008:175c  ff7606               PUSH word ptr [BP + 0x6]
1008:175f  9adc100810           CALLF 0x1008:10dc
1008:1764  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1767  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:176b  7503                 JNZ 0x1008:1770
1008:176d  e90900               JMP 0x1008:1779
1008:1770  8b46e4               MOV AX,word ptr [BP + -0x1c]
1008:1773  ba0000               MOV DX,0x0
1008:1776  e95f00               JMP 0x1008:17d8
1008:1779  e93600               JMP 0x1008:17b2

; ==== FUNCTION thunk_FUN_1008_17b2 entry=1008:177c sig=undefined thunk_FUN_1008_17b2(void)
1008:177c  e93300               JMP 0x1008:17b2

; ==== FUNCTION FUN_1008_177f entry=1008:177f sig=undefined FUN_1008_177f(void)
1008:177f  3d0c00               CMP AX,0xc
1008:1782  7503                 JNZ 0x1008:1787
1008:1784  e94cfe               JMP 0x1008:15d3
1008:1787  3d1900               CMP AX,0x19
1008:178a  7503                 JNZ 0x1008:178f
1008:178c  e9a3fe               JMP 0x1008:1632
1008:178f  3d8500               CMP AX,0x85
1008:1792  7503                 JNZ 0x1008:1797
1008:1794  e93cfe               JMP 0x1008:15d3
1008:1797  3d8600               CMP AX,0x86
1008:179a  7503                 JNZ 0x1008:179f
1008:179c  e934fe               JMP 0x1008:15d3
1008:179f  3d1001               CMP AX,0x110
1008:17a2  7503                 JNZ 0x1008:17a7
1008:17a4  e938fd               JMP 0x1008:14df
1008:17a7  3d4319               CMP AX,0x1943
1008:17aa  7503                 JNZ 0x1008:17af
1008:17ac  e91afd               JMP 0x1008:14c9
1008:17af  e90000               JMP 0x1008:17b2

; ==== FUNCTION FUN_1008_17b2 entry=1008:17b2 sig=undefined FUN_1008_17b2(void)
1008:17b2  b80600               MOV AX,0x6
1008:17b5  50                   PUSH AX
1008:17b6  ff760e               PUSH word ptr [BP + 0xe]
1008:17b9  e86ce9               CALL 0x1008:0128
1008:17bc  83c404               ADD SP,0x4
1008:17bf  52                   PUSH DX
1008:17c0  50                   PUSH AX
1008:17c1  ff760e               PUSH word ptr [BP + 0xe]
1008:17c4  ff760c               PUSH word ptr [BP + 0xc]
1008:17c7  ff760a               PUSH word ptr [BP + 0xa]
1008:17ca  ff7608               PUSH word ptr [BP + 0x8]
1008:17cd  ff7606               PUSH word ptr [BP + 0x6]
1008:17d0  9a20013010           CALLF 0x1030:0120
1008:17d5  e90000               JMP 0x1008:17d8
1008:17d8  5f                   POP DI
1008:17d9  5e                   POP SI
1008:17da  8d66fe               LEA SP,[BP + -0x2]
1008:17dd  1f                   POP DS
1008:17de  5d                   POP BP
1008:17df  4d                   DEC BP
1008:17e0  ca0a00               RETF 0xa
; undefined 1 bytes at 1008:17e3

; ==== FUNCTION FUN_1008_17e4 entry=1008:17e4 sig=undefined2 __cdecl16near FUN_1008_17e4(int param_1)
1008:17e4  55                   PUSH BP
1008:17e5  8bec                 MOV BP,SP
1008:17e7  81ec0200             SUB SP,0x2
1008:17eb  56                   PUSH SI
1008:17ec  57                   PUSH DI
1008:17ed  ff7604               PUSH word ptr [BP + 0x4]
1008:17f0  e8d5e8               CALL 0x1008:00c8
1008:17f3  83c402               ADD SP,0x2
1008:17f6  3d0000               CMP AX,0x0
1008:17f9  7403                 JZ 0x1008:17fe
1008:17fb  e90e00               JMP 0x1008:180c
1008:17fe  83fa00               CMP DX,0x0
1008:1801  7403                 JZ 0x1008:1806
1008:1803  e90600               JMP 0x1008:180c
1008:1806  b80000               MOV AX,0x0
1008:1809  e93900               JMP 0x1008:1845
1008:180c  813e80015f03         CMP word ptr [0x180],0x35f
1008:1812  7303                 JNC 0x1008:1817
1008:1814  e92800               JMP 0x1008:183f
1008:1817  ff7604               PUSH word ptr [BP + 0x4]
1008:181a  b8f0ff               MOV AX,0xfff0
1008:181d  50                   PUSH AX
1008:181e  9a30013010           CALLF 0x1030:0130
1008:1823  250400               AND AX,0x4
1008:1826  83e200               AND DX,0x0
1008:1829  3d0000               CMP AX,0x0
1008:182c  7403                 JZ 0x1008:1831
1008:182e  e90800               JMP 0x1008:1839
1008:1831  83fa00               CMP DX,0x0
1008:1834  7503                 JNZ 0x1008:1839
1008:1836  e90600               JMP 0x1008:183f
1008:1839  b80000               MOV AX,0x0
1008:183c  e90600               JMP 0x1008:1845
1008:183f  b80100               MOV AX,0x1
1008:1842  e90000               JMP 0x1008:1845
1008:1845  5f                   POP DI
1008:1846  5e                   POP SI
1008:1847  8be5                 MOV SP,BP
1008:1849  5d                   POP BP
1008:184a  c3                   RET
; undefined 1 bytes at 1008:184b

; ==== FUNCTION CTL3DHOOK entry=1008:184c sig=undefined __stdcall16far CTL3DHOOK(int * param_1, undefined2 param_2, int param_3, int param_4)
1008:184c  8cd8                 MOV AX,DS
1008:184e  90                   NOP
1008:184f  45                   INC BP
1008:1850  55                   PUSH BP
1008:1851  8bec                 MOV BP,SP
1008:1853  1e                   PUSH DS
1008:1854  8ed8                 MOV AX,DS
1008:1856  81ec0e00             SUB SP,0xe
1008:185a  56                   PUSH SI
1008:185b  57                   PUSH DI
1008:185c  b81810               MOV AX,0x1018
1008:185f  8ed8                 MOV AX,DS
1008:1861  9a30003010           CALLF 0x1030:0030
1008:1866  8946f8               MOV word ptr [BP + -0x8],AX
1008:1869  a1ac01               MOV AX,[0x1ac]
1008:186c  3946f8               CMP word ptr [BP + -0x8],AX
1008:186f  7503                 JNZ 0x1008:1874
1008:1871  e96600               JMP 0x1008:18da
1008:1874  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:1879  e90400               JMP 0x1008:1880
1008:187c  8346f601             ADD word ptr [BP + -0xa],0x1
1008:1880  a1b001               MOV AX,[0x1b0]
1008:1883  3946f6               CMP word ptr [BP + -0xa],AX
1008:1886  7c03                 JL 0x1008:188b
1008:1888  e92800               JMP 0x1008:18b3
1008:188b  b80e00               MOV AX,0xe
1008:188e  f76ef6               IMUL word ptr [BP + -0xa]
1008:1891  bbb201               MOV BX,0x1b2
1008:1894  03d8                 ADD BX,AX
1008:1896  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1899  394702               CMP word ptr [BX + 0x2],AX
1008:189c  7403                 JZ 0x1008:18a1
1008:189e  e90f00               JMP 0x1008:18b0
1008:18a1  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:18a4  a3ae01               MOV [0x1ae],AX
1008:18a7  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:18aa  a3ac01               MOV [0x1ac],AX
1008:18ad  e90300               JMP 0x1008:18b3
1008:18b0  e9c9ff               JMP 0x1008:187c
1008:18b3  a1b001               MOV AX,[0x1b0]
1008:18b6  3946f6               CMP word ptr [BP + -0xa],AX
1008:18b9  7403                 JZ 0x1008:18be
1008:18bb  e91c00               JMP 0x1008:18da
1008:18be  b80000               MOV AX,0x0
1008:18c1  ba0000               MOV DX,0x0
1008:18c4  52                   PUSH DX
1008:18c5  50                   PUSH AX
1008:18c6  ff760c               PUSH word ptr [BP + 0xc]
1008:18c9  ff760a               PUSH word ptr [BP + 0xa]
1008:18cc  ff7608               PUSH word ptr [BP + 0x8]
1008:18cf  ff7606               PUSH word ptr [BP + 0x6]
1008:18d2  9a60013010           CALLF 0x1030:0160
1008:18d7  e91b01               JMP 0x1008:19f5
1008:18da  a1ae01               MOV AX,[0x1ae]
1008:18dd  8946f6               MOV word ptr [BP + -0xa],AX
1008:18e0  837e0c03             CMP word ptr [BP + 0xc],0x3
1008:18e4  7403                 JZ 0x1008:18e9
1008:18e6  e9e800               JMP 0x1008:19d1
1008:18e9  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:18ec  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:18ef  8ec1                 MOV CX,ES
1008:18f1  268b07               MOV AX,word ptr ES:[BX]
1008:18f4  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1008:18f8  8946f2               MOV word ptr [BP + -0xe],AX
1008:18fb  8956f4               MOV word ptr [BP + -0xc],DX
1008:18fe  c45ef2               LES BX,[BP + -0xe]
1008:1901  26817f1a0280         CMP word ptr ES:[BX + 0x1a],0x8002
1008:1907  7403                 JZ 0x1008:190c
1008:1909  e93c00               JMP 0x1008:1948
1008:190c  26837f1c00           CMP word ptr ES:[BX + 0x1c],0x0
1008:1911  7403                 JZ 0x1008:1916
1008:1913  e93200               JMP 0x1008:1948
1008:1916  833e820120           CMP word ptr [0x182],0x20
1008:191b  7403                 JZ 0x1008:1920
1008:191d  e91400               JMP 0x1008:1934
1008:1920  b84a14               MOV AX,0x144a
1008:1923  ba0810               MOV DX,0x1008
1008:1926  52                   PUSH DX
1008:1927  50                   PUSH AX
1008:1928  ff760a               PUSH word ptr [BP + 0xa]
1008:192b  e89ee8               CALL 0x1008:01cc
1008:192e  83c406               ADD SP,0x6
1008:1931  e91100               JMP 0x1008:1945
1008:1934  b84a14               MOV AX,0x144a
1008:1937  ba0810               MOV DX,0x1008
1008:193a  52                   PUSH DX
1008:193b  50                   PUSH AX
1008:193c  ff760a               PUSH word ptr [BP + 0xa]
1008:193f  e8dee9               CALL 0x1008:0320
1008:1942  83c406               ADD SP,0x6
1008:1945  e98900               JMP 0x1008:19d1
1008:1948  b80e00               MOV AX,0xe
1008:194b  f76ef6               IMUL word ptr [BP + -0xa]
1008:194e  bbb201               MOV BX,0x1b2
1008:1951  03d8                 ADD BX,AX
1008:1953  8b470a               MOV AX,word ptr [BX + 0xa]
1008:1956  8b570c               MOV DX,word ptr [BX + 0xc]
1008:1959  250100               AND AX,0x1
1008:195c  83e200               AND DX,0x0
1008:195f  3d0000               CMP AX,0x0
1008:1962  7403                 JZ 0x1008:1967
1008:1964  e90b00               JMP 0x1008:1972
1008:1967  83fa00               CMP DX,0x0
1008:196a  7403                 JZ 0x1008:196f
1008:196c  e90300               JMP 0x1008:1972
1008:196f  e95f00               JMP 0x1008:19d1
1008:1972  c45ef2               LES BX,[BP + -0xe]
1008:1975  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:1979  e868fe               CALL 0x1008:17e4
1008:197c  83c402               ADD SP,0x2
1008:197f  3d0000               CMP AX,0x0
1008:1982  7403                 JZ 0x1008:1987
1008:1984  e93200               JMP 0x1008:19b9
1008:1987  c45ef2               LES BX,[BP + -0xe]
1008:198a  26837f0800           CMP word ptr ES:[BX + 0x8],0x0
1008:198f  7503                 JNZ 0x1008:1994
1008:1991  e93d00               JMP 0x1008:19d1
1008:1994  833e820118           CMP word ptr [0x182],0x18
1008:1999  7503                 JNZ 0x1008:199e
1008:199b  e93300               JMP 0x1008:19d1
1008:199e  c45ef2               LES BX,[BP + -0xe]
1008:19a1  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:19a5  9af4003010           CALLF 0x1030:00f4
1008:19aa  50                   PUSH AX
1008:19ab  e836fe               CALL 0x1008:17e4
1008:19ae  83c402               ADD SP,0x2
1008:19b1  3d0000               CMP AX,0x0
1008:19b4  7503                 JNZ 0x1008:19b9
1008:19b6  e91800               JMP 0x1008:19d1
1008:19b9  c45ef2               LES BX,[BP + -0xe]
1008:19bc  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:19c0  b80100               MOV AX,0x1
1008:19c3  50                   PUSH AX
1008:19c4  b8ffff               MOV AX,0xffff
1008:19c7  50                   PUSH AX
1008:19c8  ff760a               PUSH word ptr [BP + 0xa]
1008:19cb  e8ca03               CALL 0x1008:1d98
1008:19ce  83c408               ADD SP,0x8
1008:19d1  b80e00               MOV AX,0xe
1008:19d4  f76ef6               IMUL word ptr [BP + -0xa]
1008:19d7  bbb201               MOV BX,0x1b2
1008:19da  03d8                 ADD BX,AX
1008:19dc  ff7706               PUSH word ptr [BX + 0x6]
1008:19df  ff7704               PUSH word ptr [BX + 0x4]
1008:19e2  ff760c               PUSH word ptr [BP + 0xc]
1008:19e5  ff760a               PUSH word ptr [BP + 0xa]
1008:19e8  ff7608               PUSH word ptr [BP + 0x8]
1008:19eb  ff7606               PUSH word ptr [BP + 0x6]
1008:19ee  ff1e1204             CALLF [0x412]
1008:19f2  e90000               JMP 0x1008:19f5
1008:19f5  5f                   POP DI
1008:19f6  5e                   POP SI
1008:19f7  8d66fe               LEA SP,[BP + -0x2]
1008:19fa  1f                   POP DS
1008:19fb  5d                   POP BP
1008:19fc  4d                   DEC BP
1008:19fd  ca0800               RETF 0x8

; ==== FUNCTION FUN_1008_1a00 entry=1008:1a00 sig=undefined2 __cdecl16near FUN_1008_1a00(undefined2 param_1, uint param_2)
1008:1a00  55                   PUSH BP
1008:1a01  8bec                 MOV BP,SP
1008:1a03  81ec0200             SUB SP,0x2
1008:1a07  56                   PUSH SI
1008:1a08  57                   PUSH DI
1008:1a09  813e80015f03         CMP word ptr [0x180],0x35f
1008:1a0f  7303                 JNC 0x1008:1a14
1008:1a11  e90600               JMP 0x1008:1a1a
1008:1a14  b80000               MOV AX,0x0
1008:1a17  e95000               JMP 0x1008:1a6a
1008:1a1a  836606df             AND word ptr [BP + 0x6],0xffdf
1008:1a1e  836608ff             AND word ptr [BP + 0x8],0xffff
1008:1a22  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1a25  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1a28  ba0000               MOV DX,0x0
1008:1a2b  83fa00               CMP DX,0x0
1008:1a2e  7d03                 JGE 0x1008:1a33
1008:1a30  e93100               JMP 0x1008:1a64
1008:1a33  7e03                 JLE 0x1008:1a38
1008:1a35  e90800               JMP 0x1008:1a40
1008:1a38  3d0000               CMP AX,0x0
1008:1a3b  7303                 JNC 0x1008:1a40
1008:1a3d  e92400               JMP 0x1008:1a64
1008:1a40  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1a43  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1a46  ba0000               MOV DX,0x0
1008:1a49  83fa00               CMP DX,0x0
1008:1a4c  7e03                 JLE 0x1008:1a51
1008:1a4e  e91300               JMP 0x1008:1a64
1008:1a51  7d03                 JGE 0x1008:1a56
1008:1a53  e90800               JMP 0x1008:1a5e
1008:1a56  3d0900               CMP AX,0x9
1008:1a59  7603                 JBE 0x1008:1a5e
1008:1a5b  e90600               JMP 0x1008:1a64
1008:1a5e  b80100               MOV AX,0x1
1008:1a61  e90300               JMP 0x1008:1a67
1008:1a64  b80000               MOV AX,0x0
1008:1a67  e90000               JMP 0x1008:1a6a
1008:1a6a  5f                   POP DI
1008:1a6b  5e                   POP SI
1008:1a6c  8be5                 MOV SP,BP
1008:1a6e  5d                   POP BP
1008:1a6f  c3                   RET

; ==== FUNCTION FUN_1008_1a70 entry=1008:1a70 sig=undefined2 __cdecl16near FUN_1008_1a70(void)
1008:1a70  55                   PUSH BP
1008:1a71  8bec                 MOV BP,SP
1008:1a73  81ec1200             SUB SP,0x12
1008:1a77  56                   PUSH SI
1008:1a78  57                   PUSH DI
1008:1a79  813e80015f03         CMP word ptr [0x180],0x35f
1008:1a7f  7303                 JNC 0x1008:1a84
1008:1a81  e94900               JMP 0x1008:1acd
1008:1a84  837e0e00             CMP word ptr [BP + 0xe],0x0
1008:1a88  7503                 JNZ 0x1008:1a8d
1008:1a8a  e94000               JMP 0x1008:1acd
1008:1a8d  ff760e               PUSH word ptr [BP + 0xe]
1008:1a90  8d46ee               LEA AX,[BP + -0x12]
1008:1a93  8cd2                 MOV DX,SS
1008:1a95  52                   PUSH DX
1008:1a96  50                   PUSH AX
1008:1a97  b81000               MOV AX,0x10
1008:1a9a  50                   PUSH AX
1008:1a9b  9af8003010           CALLF 0x1030:00f8
1008:1aa0  8d46ee               LEA AX,[BP + -0x12]
1008:1aa3  8cd2                 MOV DX,SS
1008:1aa5  52                   PUSH DX
1008:1aa6  50                   PUSH AX
1008:1aa7  b86400               MOV AX,0x64
1008:1aaa  8cca                 MOV DX,CS
1008:1aac  52                   PUSH DX
1008:1aad  50                   PUSH AX
1008:1aae  9a6c013010           CALLF 0x1030:016c
1008:1ab3  3d0000               CMP AX,0x0
1008:1ab6  7403                 JZ 0x1008:1abb
1008:1ab8  e90900               JMP 0x1008:1ac4
1008:1abb  b80000               MOV AX,0x0
1008:1abe  e91200               JMP 0x1008:1ad3

; ==== FUNCTION FUN_1008_1ac1 entry=1008:1ac1 sig=undefined FUN_1008_1ac1(void)
1008:1ac1  e90600               JMP 0x1008:1aca
1008:1ac4  b80100               MOV AX,0x1
1008:1ac7  e90900               JMP 0x1008:1ad3

; ==== FUNCTION thunk_FUN_1008_1ad3 entry=1008:1aca sig=undefined thunk_FUN_1008_1ad3(void)
1008:1aca  e90600               JMP 0x1008:1ad3

; ==== FUNCTION FUN_1008_1acd entry=1008:1acd sig=undefined FUN_1008_1acd(void)
1008:1acd  b80100               MOV AX,0x1
1008:1ad0  e90000               JMP 0x1008:1ad3

; ==== FUNCTION FUN_1008_1ad3 entry=1008:1ad3 sig=undefined FUN_1008_1ad3(void)
1008:1ad3  5f                   POP DI
1008:1ad4  5e                   POP SI
1008:1ad5  8be5                 MOV SP,BP
1008:1ad7  5d                   POP BP
1008:1ad8  c3                   RET
; undefined 1 bytes at 1008:1ad9

; ==== FUNCTION FUN_1008_1ada entry=1008:1ada sig=undefined2 __cdecl16near FUN_1008_1ada(void)
1008:1ada  55                   PUSH BP
1008:1adb  8bec                 MOV BP,SP
1008:1add  81ec1200             SUB SP,0x12
1008:1ae1  56                   PUSH SI
1008:1ae2  57                   PUSH DI
1008:1ae3  813e80015f03         CMP word ptr [0x180],0x35f
1008:1ae9  7303                 JNC 0x1008:1aee
1008:1aeb  e94900               JMP 0x1008:1b37
1008:1aee  837e0e00             CMP word ptr [BP + 0xe],0x0
1008:1af2  7503                 JNZ 0x1008:1af7
1008:1af4  e94000               JMP 0x1008:1b37
1008:1af7  ff760e               PUSH word ptr [BP + 0xe]
1008:1afa  8d46ee               LEA AX,[BP + -0x12]
1008:1afd  8cd2                 MOV DX,SS
1008:1aff  52                   PUSH DX
1008:1b00  50                   PUSH AX
1008:1b01  b81000               MOV AX,0x10
1008:1b04  50                   PUSH AX
1008:1b05  9af8003010           CALLF 0x1030:00f8
1008:1b0a  8d46ee               LEA AX,[BP + -0x12]
1008:1b0d  8cd2                 MOV DX,SS
1008:1b0f  52                   PUSH DX
1008:1b10  50                   PUSH AX
1008:1b11  b86400               MOV AX,0x64
1008:1b14  8cca                 MOV DX,CS
1008:1b16  52                   PUSH DX
1008:1b17  50                   PUSH AX
1008:1b18  9a6c013010           CALLF 0x1030:016c
1008:1b1d  3d0000               CMP AX,0x0
1008:1b20  7403                 JZ 0x1008:1b25
1008:1b22  e90900               JMP 0x1008:1b2e
1008:1b25  b80000               MOV AX,0x0
1008:1b28  e91200               JMP 0x1008:1b3d

; ==== FUNCTION FUN_1008_1b2b entry=1008:1b2b sig=undefined FUN_1008_1b2b(void)
1008:1b2b  e90600               JMP 0x1008:1b34
1008:1b2e  b80100               MOV AX,0x1
1008:1b31  e90900               JMP 0x1008:1b3d

; ==== FUNCTION thunk_FUN_1008_1b3d entry=1008:1b34 sig=undefined thunk_FUN_1008_1b3d(void)
1008:1b34  e90600               JMP 0x1008:1b3d

; ==== FUNCTION FUN_1008_1b37 entry=1008:1b37 sig=undefined FUN_1008_1b37(void)
1008:1b37  b80100               MOV AX,0x1
1008:1b3a  e90000               JMP 0x1008:1b3d

; ==== FUNCTION FUN_1008_1b3d entry=1008:1b3d sig=undefined FUN_1008_1b3d(void)
1008:1b3d  5f                   POP DI
1008:1b3e  5e                   POP SI
1008:1b3f  8be5                 MOV SP,BP
1008:1b41  5d                   POP BP
1008:1b42  c3                   RET
; undefined 1 bytes at 1008:1b43

; ==== FUNCTION FUN_1008_1b44 entry=1008:1b44 sig=undefined2 __cdecl16near FUN_1008_1b44(void)
1008:1b44  55                   PUSH BP
1008:1b45  8bec                 MOV BP,SP
1008:1b47  81ec0600             SUB SP,0x6
1008:1b4b  56                   PUSH SI
1008:1b4c  57                   PUSH DI
1008:1b4d  813e80015f03         CMP word ptr [0x180],0x35f
1008:1b53  7303                 JNC 0x1008:1b58
1008:1b55  e90600               JMP 0x1008:1b5e
1008:1b58  b80000               MOV AX,0x0
1008:1b5b  e96800               JMP 0x1008:1bc6
1008:1b5e  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1b62  7403                 JZ 0x1008:1b67
1008:1b64  e95900               JMP 0x1008:1bc0
1008:1b67  ff760e               PUSH word ptr [BP + 0xe]
1008:1b6a  b8f0ff               MOV AX,0xfff0
1008:1b6d  50                   PUSH AX
1008:1b6e  9a30013010           CALLF 0x1030:0130
1008:1b73  8946fa               MOV word ptr [BP + -0x6],AX
1008:1b76  8956fc               MOV word ptr [BP + -0x4],DX
1008:1b79  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1b7c  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:1b7f  250300               AND AX,0x3
1008:1b82  83e200               AND DX,0x0
1008:1b85  3d0200               CMP AX,0x2
1008:1b88  7403                 JZ 0x1008:1b8d
1008:1b8a  e90800               JMP 0x1008:1b95
1008:1b8d  83fa00               CMP DX,0x0
1008:1b90  7503                 JNZ 0x1008:1b95
1008:1b92  e92500               JMP 0x1008:1bba
1008:1b95  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1b98  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:1b9b  250300               AND AX,0x3
1008:1b9e  83e200               AND DX,0x0
1008:1ba1  3d0300               CMP AX,0x3
1008:1ba4  7403                 JZ 0x1008:1ba9
1008:1ba6  e90800               JMP 0x1008:1bb1
1008:1ba9  83fa00               CMP DX,0x0
1008:1bac  7503                 JNZ 0x1008:1bb1
1008:1bae  e90900               JMP 0x1008:1bba
1008:1bb1  b80100               MOV AX,0x1
1008:1bb4  e90f00               JMP 0x1008:1bc6

; ==== FUNCTION thunk_FUN_1008_1bc0 entry=1008:1bb7 sig=undefined thunk_FUN_1008_1bc0(void)
1008:1bb7  e90600               JMP 0x1008:1bc0

; ==== FUNCTION FUN_1008_1bba entry=1008:1bba sig=undefined FUN_1008_1bba(void)
1008:1bba  b80000               MOV AX,0x0
1008:1bbd  e90600               JMP 0x1008:1bc6

; ==== FUNCTION FUN_1008_1bc0 entry=1008:1bc0 sig=undefined FUN_1008_1bc0(void)
1008:1bc0  b80100               MOV AX,0x1
1008:1bc3  e90000               JMP 0x1008:1bc6
1008:1bc6  5f                   POP DI
1008:1bc7  5e                   POP SI
1008:1bc8  8be5                 MOV SP,BP
1008:1bca  5d                   POP BP
1008:1bcb  c3                   RET

; ==== FUNCTION FUN_1008_1bcc entry=1008:1bcc sig=undefined2 __cdecl16near FUN_1008_1bcc(undefined2 param_1, uint param_2, undefined2 param_3, undefined2 param_4, int param_5)
1008:1bcc  55                   PUSH BP
1008:1bcd  8bec                 MOV BP,SP
1008:1bcf  81ec0600             SUB SP,0x6
1008:1bd3  56                   PUSH SI
1008:1bd4  57                   PUSH DI
1008:1bd5  813e80015f03         CMP word ptr [0x180],0x35f
1008:1bdb  7303                 JNC 0x1008:1be0
1008:1bdd  e90600               JMP 0x1008:1be6
1008:1be0  b80000               MOV AX,0x0
1008:1be3  e9f500               JMP 0x1008:1cdb
1008:1be6  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1be9  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1bec  250300               AND AX,0x3
1008:1bef  83e200               AND DX,0x0
1008:1bf2  3d0200               CMP AX,0x2
1008:1bf5  7403                 JZ 0x1008:1bfa
1008:1bf7  e94b00               JMP 0x1008:1c45
1008:1bfa  83fa00               CMP DX,0x0
1008:1bfd  7403                 JZ 0x1008:1c02
1008:1bff  e94300               JMP 0x1008:1c45
1008:1c02  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1c06  7403                 JZ 0x1008:1c0b
1008:1c08  e90600               JMP 0x1008:1c11
1008:1c0b  b80000               MOV AX,0x0
1008:1c0e  e9ca00               JMP 0x1008:1cdb
1008:1c11  ff7604               PUSH word ptr [BP + 0x4]
1008:1c14  b80500               MOV AX,0x5
1008:1c17  50                   PUSH AX
1008:1c18  9a4c013010           CALLF 0x1030:014c
1008:1c1d  8946fa               MOV word ptr [BP + -0x6],AX
1008:1c20  837efa00             CMP word ptr [BP + -0x6],0x0
1008:1c24  7503                 JNZ 0x1008:1c29
1008:1c26  e91300               JMP 0x1008:1c3c
1008:1c29  ff7604               PUSH word ptr [BP + 0x4]
1008:1c2c  ff760c               PUSH word ptr [BP + 0xc]
1008:1c2f  b80400               MOV AX,0x4
1008:1c32  50                   PUSH AX
1008:1c33  ff76fa               PUSH word ptr [BP + -0x6]
1008:1c36  e85f01               CALL 0x1008:1d98
1008:1c39  83c408               ADD SP,0x8
1008:1c3c  b80100               MOV AX,0x1
1008:1c3f  e99900               JMP 0x1008:1cdb

; ==== FUNCTION thunk_FUN_1008_1cdb entry=1008:1c42 sig=undefined thunk_FUN_1008_1cdb(void)
1008:1c42  e99600               JMP 0x1008:1cdb

; ==== FUNCTION FUN_1008_1c45 entry=1008:1c45 sig=undefined FUN_1008_1c45(void)
1008:1c45  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1c48  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1c4b  250300               AND AX,0x3
1008:1c4e  83e200               AND DX,0x0
1008:1c51  3d0300               CMP AX,0x3
1008:1c54  7403                 JZ 0x1008:1c59
1008:1c56  e91100               JMP 0x1008:1c6a
1008:1c59  83fa00               CMP DX,0x0
1008:1c5c  7403                 JZ 0x1008:1c61
1008:1c5e  e90900               JMP 0x1008:1c6a
1008:1c61  b80100               MOV AX,0x1
1008:1c64  e97400               JMP 0x1008:1cdb

; ==== FUNCTION thunk_FUN_1008_1cdb entry=1008:1c67 sig=undefined thunk_FUN_1008_1cdb(void)
1008:1c67  e97100               JMP 0x1008:1cdb
1008:1c6a  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1c6e  7403                 JZ 0x1008:1c73
1008:1c70  e90600               JMP 0x1008:1c79
1008:1c73  b80100               MOV AX,0x1
1008:1c76  e96200               JMP 0x1008:1cdb
1008:1c79  ff7604               PUSH word ptr [BP + 0x4]
1008:1c7c  b80500               MOV AX,0x5
1008:1c7f  50                   PUSH AX
1008:1c80  9a4c013010           CALLF 0x1030:014c
1008:1c85  8946fc               MOV word ptr [BP + -0x4],AX
1008:1c88  837efc00             CMP word ptr [BP + -0x4],0x0
1008:1c8c  7503                 JNZ 0x1008:1c91
1008:1c8e  e94400               JMP 0x1008:1cd5
1008:1c91  ff7604               PUSH word ptr [BP + 0x4]
1008:1c94  ff760c               PUSH word ptr [BP + 0xc]
1008:1c97  b80200               MOV AX,0x2
1008:1c9a  50                   PUSH AX
1008:1c9b  ff76fc               PUSH word ptr [BP + -0x4]
1008:1c9e  e8f700               CALL 0x1008:1d98
1008:1ca1  83c408               ADD SP,0x8
1008:1ca4  ff76fc               PUSH word ptr [BP + -0x4]
1008:1ca7  b80200               MOV AX,0x2
1008:1caa  50                   PUSH AX
1008:1cab  9a4c013010           CALLF 0x1030:014c
1008:1cb0  8946fa               MOV word ptr [BP + -0x6],AX
1008:1cb3  837efa00             CMP word ptr [BP + -0x6],0x0
1008:1cb7  7503                 JNZ 0x1008:1cbc
1008:1cb9  e91300               JMP 0x1008:1ccf
1008:1cbc  ff7604               PUSH word ptr [BP + 0x4]
1008:1cbf  ff760c               PUSH word ptr [BP + 0xc]
1008:1cc2  b80400               MOV AX,0x4
1008:1cc5  50                   PUSH AX
1008:1cc6  ff76fa               PUSH word ptr [BP + -0x6]
1008:1cc9  e8cc00               CALL 0x1008:1d98
1008:1ccc  83c408               ADD SP,0x8
1008:1ccf  b80100               MOV AX,0x1
1008:1cd2  e90600               JMP 0x1008:1cdb
1008:1cd5  b80000               MOV AX,0x0
1008:1cd8  e90000               JMP 0x1008:1cdb

; ==== FUNCTION FUN_1008_1cdb entry=1008:1cdb sig=undefined FUN_1008_1cdb(void)
1008:1cdb  5f                   POP DI
1008:1cdc  5e                   POP SI
1008:1cdd  8be5                 MOV SP,BP
1008:1cdf  5d                   POP BP
1008:1ce0  c3                   RET
; undefined 1 bytes at 1008:1ce1

; ==== FUNCTION FUN_1008_1ce2 entry=1008:1ce2 sig=undefined2 __cdecl16near FUN_1008_1ce2(undefined2 param_1, uint param_2, undefined2 param_3, uint param_4)
1008:1ce2  55                   PUSH BP
1008:1ce3  8bec                 MOV BP,SP
1008:1ce5  81ec0400             SUB SP,0x4
1008:1ce9  56                   PUSH SI
1008:1cea  57                   PUSH DI
1008:1ceb  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1cee  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1cf1  250f00               AND AX,0xf
1008:1cf4  8946fc               MOV word ptr [BP + -0x4],AX
1008:1cf7  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1cfa  99                   CWD
1008:1cfb  3d0300               CMP AX,0x3
1008:1cfe  7403                 JZ 0x1008:1d03
1008:1d00  e90800               JMP 0x1008:1d0b
1008:1d03  83fa00               CMP DX,0x0
1008:1d06  7503                 JNZ 0x1008:1d0b
1008:1d08  e98100               JMP 0x1008:1d8c
1008:1d0b  8b460a               MOV AX,word ptr [BP + 0xa]
1008:1d0e  251000               AND AX,0x10
1008:1d11  3d0000               CMP AX,0x0
1008:1d14  7503                 JNZ 0x1008:1d19
1008:1d16  e92d00               JMP 0x1008:1d46
1008:1d19  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1d1c  99                   CWD
1008:1d1d  83fa00               CMP DX,0x0
1008:1d20  7d03                 JGE 0x1008:1d25
1008:1d22  e96100               JMP 0x1008:1d86
1008:1d25  7e03                 JLE 0x1008:1d2a
1008:1d27  e90800               JMP 0x1008:1d32
1008:1d2a  3d0200               CMP AX,0x2
1008:1d2d  7703                 JA 0x1008:1d32
1008:1d2f  e95400               JMP 0x1008:1d86
1008:1d32  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1d35  99                   CWD
1008:1d36  3d0c00               CMP AX,0xc
1008:1d39  7403                 JZ 0x1008:1d3e
1008:1d3b  e90800               JMP 0x1008:1d46
1008:1d3e  83fa00               CMP DX,0x0
1008:1d41  7503                 JNZ 0x1008:1d46
1008:1d43  e94000               JMP 0x1008:1d86
1008:1d46  8b460a               MOV AX,word ptr [BP + 0xa]
1008:1d49  252000               AND AX,0x20
1008:1d4c  3d0000               CMP AX,0x0
1008:1d4f  7503                 JNZ 0x1008:1d54
1008:1d51  e93800               JMP 0x1008:1d8c
1008:1d54  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1d57  99                   CWD
1008:1d58  83fa00               CMP DX,0x0
1008:1d5b  7d03                 JGE 0x1008:1d60
1008:1d5d  e92c00               JMP 0x1008:1d8c
1008:1d60  7e03                 JLE 0x1008:1d65
1008:1d62  e90800               JMP 0x1008:1d6d
1008:1d65  3d0400               CMP AX,0x4
1008:1d68  7303                 JNC 0x1008:1d6d
1008:1d6a  e91f00               JMP 0x1008:1d8c
1008:1d6d  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1d70  99                   CWD
1008:1d71  83fa00               CMP DX,0x0
1008:1d74  7e03                 JLE 0x1008:1d79
1008:1d76  e91300               JMP 0x1008:1d8c
1008:1d79  7d03                 JGE 0x1008:1d7e
1008:1d7b  e90800               JMP 0x1008:1d86
1008:1d7e  3d0900               CMP AX,0x9
1008:1d81  7603                 JBE 0x1008:1d86
1008:1d83  e90600               JMP 0x1008:1d8c
1008:1d86  b80100               MOV AX,0x1
1008:1d89  e90300               JMP 0x1008:1d8f
1008:1d8c  b80000               MOV AX,0x0
1008:1d8f  e90000               JMP 0x1008:1d92
1008:1d92  5f                   POP DI
1008:1d93  5e                   POP SI
1008:1d94  8be5                 MOV SP,BP
1008:1d96  5d                   POP BP
1008:1d97  c3                   RET

; ==== FUNCTION FUN_1008_1d98 entry=1008:1d98 sig=bool __cdecl16near FUN_1008_1d98(int param_1, uint param_2, int param_3, undefined2 param_4)
1008:1d98  55                   PUSH BP
1008:1d99  8bec                 MOV BP,SP
1008:1d9b  81ec1a00             SUB SP,0x1a
1008:1d9f  56                   PUSH SI
1008:1da0  57                   PUSH DI
1008:1da1  ff7604               PUSH word ptr [BP + 0x4]
1008:1da4  e821e3               CALL 0x1008:00c8
1008:1da7  83c402               ADD SP,0x2
1008:1daa  3d0000               CMP AX,0x0
1008:1dad  7403                 JZ 0x1008:1db2
1008:1daf  e90800               JMP 0x1008:1dba
1008:1db2  83fa00               CMP DX,0x0
1008:1db5  7503                 JNZ 0x1008:1dba
1008:1db7  e90600               JMP 0x1008:1dc0
1008:1dba  b80000               MOV AX,0x0
1008:1dbd  e91201               JMP 0x1008:1ed2
1008:1dc0  ff7604               PUSH word ptr [BP + 0x4]
1008:1dc3  8d46ea               LEA AX,[BP + -0x16]
1008:1dc6  8cd2                 MOV DX,SS
1008:1dc8  52                   PUSH DX
1008:1dc9  50                   PUSH AX
1008:1dca  b81000               MOV AX,0x10
1008:1dcd  50                   PUSH AX
1008:1dce  9af8003010           CALLF 0x1030:00f8
1008:1dd3  c746fa0000           MOV word ptr [BP + -0x6],0x0
1008:1dd8  e9e800               JMP 0x1008:1ec3
1008:1ddb  b81c00               MOV AX,0x1c
1008:1dde  f76efa               IMUL word ptr [BP + -0x6]
1008:1de1  bb1000               MOV BX,0x10
1008:1de4  8cc9                 MOV CX,CS
1008:1de6  03d8                 ADD BX,AX
1008:1de8  8ec1                 MOV CX,ES
1008:1dea  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1008:1dee  234606               AND AX,word ptr [BP + 0x6]
1008:1df1  3d0000               CMP AX,0x0
1008:1df4  7503                 JNZ 0x1008:1df9
1008:1df6  e9c600               JMP 0x1008:1ebf
1008:1df9  b81c00               MOV AX,0x1c
1008:1dfc  f76efa               IMUL word ptr [BP + -0x6]
1008:1dff  b91000               MOV CX,0x10
1008:1e02  8cca                 MOV DX,CS
1008:1e04  03c8                 ADD CX,AX
1008:1e06  52                   PUSH DX
1008:1e07  51                   PUSH CX
1008:1e08  8d46ea               LEA AX,[BP + -0x16]
1008:1e0b  8cd2                 MOV DX,SS
1008:1e0d  52                   PUSH DX
1008:1e0e  50                   PUSH AX
1008:1e0f  9a6c013010           CALLF 0x1030:016c
1008:1e14  3d0000               CMP AX,0x0
1008:1e17  7403                 JZ 0x1008:1e1c
1008:1e19  e9a300               JMP 0x1008:1ebf
1008:1e1c  ff7604               PUSH word ptr [BP + 0x4]
1008:1e1f  b8f0ff               MOV AX,0xfff0
1008:1e22  50                   PUSH AX
1008:1e23  9a30013010           CALLF 0x1030:0130
1008:1e28  8946e6               MOV word ptr [BP + -0x1a],AX
1008:1e2b  8956e8               MOV word ptr [BP + -0x18],DX
1008:1e2e  ff760a               PUSH word ptr [BP + 0xa]
1008:1e31  ff7608               PUSH word ptr [BP + 0x8]
1008:1e34  ff7606               PUSH word ptr [BP + 0x6]
1008:1e37  ff76e8               PUSH word ptr [BP + -0x18]
1008:1e3a  ff76e6               PUSH word ptr [BP + -0x1a]
1008:1e3d  ff7604               PUSH word ptr [BP + 0x4]
1008:1e40  b81c00               MOV AX,0x1c
1008:1e43  f76efa               IMUL word ptr [BP + -0x6]
1008:1e46  bb1000               MOV BX,0x10
1008:1e49  8cc9                 MOV CX,CS
1008:1e4b  03d8                 ADD BX,AX
1008:1e4d  8ec1                 MOV CX,ES
1008:1e4f  26ff5718             CALL word ptr ES:[BX + 0x18]
1008:1e53  83c40c               ADD SP,0xc
1008:1e56  8946fc               MOV word ptr [BP + -0x4],AX
1008:1e59  837efc01             CMP word ptr [BP + -0x4],0x1
1008:1e5d  7403                 JZ 0x1008:1e62
1008:1e5f  e94800               JMP 0x1008:1eaa
1008:1e62  837e0801             CMP word ptr [BP + 0x8],0x1
1008:1e66  7403                 JZ 0x1008:1e6b
1008:1e68  e92600               JMP 0x1008:1e91
1008:1e6b  833e820110           CMP word ptr [0x182],0x10
1008:1e70  7403                 JZ 0x1008:1e75
1008:1e72  e91c00               JMP 0x1008:1e91
1008:1e75  b81800               MOV AX,0x18
1008:1e78  f76efa               IMUL word ptr [BP + -0x6]
1008:1e7b  bb7203               MOV BX,0x372
1008:1e7e  03d8                 ADD BX,AX
1008:1e80  ff7702               PUSH word ptr [BX + 0x2]
1008:1e83  ff37                 PUSH word ptr [BX]
1008:1e85  ff7604               PUSH word ptr [BP + 0x4]
1008:1e88  e895e4               CALL 0x1008:0320
1008:1e8b  83c406               ADD SP,0x6
1008:1e8e  e91900               JMP 0x1008:1eaa
1008:1e91  b81800               MOV AX,0x18
1008:1e94  f76efa               IMUL word ptr [BP + -0x6]
1008:1e97  bb7203               MOV BX,0x372
1008:1e9a  03d8                 ADD BX,AX
1008:1e9c  ff7702               PUSH word ptr [BX + 0x2]
1008:1e9f  ff37                 PUSH word ptr [BX]
1008:1ea1  ff7604               PUSH word ptr [BP + 0x4]
1008:1ea4  e825e3               CALL 0x1008:01cc
1008:1ea7  83c406               ADD SP,0x6
1008:1eaa  837efc00             CMP word ptr [BP + -0x4],0x0
1008:1eae  7503                 JNZ 0x1008:1eb3
1008:1eb0  e90600               JMP 0x1008:1eb9
1008:1eb3  b80100               MOV AX,0x1
1008:1eb6  e90300               JMP 0x1008:1ebc
1008:1eb9  b80000               MOV AX,0x0
1008:1ebc  e91300               JMP 0x1008:1ed2
1008:1ebf  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:1ec3  837efa06             CMP word ptr [BP + -0x6],0x6
1008:1ec7  7d03                 JGE 0x1008:1ecc
1008:1ec9  e90fff               JMP 0x1008:1ddb
1008:1ecc  b80000               MOV AX,0x0
1008:1ecf  e90000               JMP 0x1008:1ed2
1008:1ed2  5f                   POP DI
1008:1ed3  5e                   POP SI
1008:1ed4  8be5                 MOV SP,BP
1008:1ed6  5d                   POP BP
1008:1ed7  c3                   RET

; ==== FUNCTION FUN_1008_1ed8 entry=1008:1ed8 sig=undefined __cdecl16near FUN_1008_1ed8(undefined2 param_1, undefined4 param_2)
1008:1ed8  55                   PUSH BP
1008:1ed9  8bec                 MOV BP,SP
1008:1edb  81ec1200             SUB SP,0x12
1008:1edf  56                   PUSH SI
1008:1ee0  57                   PUSH DI
1008:1ee1  ff7604               PUSH word ptr [BP + 0x4]
1008:1ee4  8d46ee               LEA AX,[BP + -0x12]
1008:1ee7  8cd2                 MOV DX,SS
1008:1ee9  52                   PUSH DX
1008:1eea  50                   PUSH AX
1008:1eeb  9ad8003010           CALLF 0x1030:00d8
1008:1ef0  ff7604               PUSH word ptr [BP + 0x4]
1008:1ef3  b8f0ff               MOV AX,0xfff0
1008:1ef6  50                   PUSH AX
1008:1ef7  9a30013010           CALLF 0x1030:0130
1008:1efc  8946fa               MOV word ptr [BP + -0x6],AX
1008:1eff  8956fc               MOV word ptr [BP + -0x4],DX
1008:1f02  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1f05  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:1f08  250000               AND AX,0x0
1008:1f0b  81e20010             AND DX,0x1000
1008:1f0f  3d0000               CMP AX,0x0
1008:1f12  7403                 JZ 0x1008:1f17
1008:1f14  e90800               JMP 0x1008:1f1f
1008:1f17  83fa00               CMP DX,0x0
1008:1f1a  7503                 JNZ 0x1008:1f1f
1008:1f1c  e90e01               JMP 0x1008:202d
1008:1f1f  837e0600             CMP word ptr [BP + 0x6],0x0
1008:1f23  7403                 JZ 0x1008:1f28
1008:1f25  e90900               JMP 0x1008:1f31
1008:1f28  837e0800             CMP word ptr [BP + 0x8],0x0
1008:1f2c  7503                 JNZ 0x1008:1f31
1008:1f2e  e98700               JMP 0x1008:1fb8
1008:1f31  c45e06               LES BX,[BP + 0x6]
1008:1f34  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1008:1f38  8946f8               MOV word ptr [BP + -0x8],AX
1008:1f3b  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1f3e  258000               AND AX,0x80
1008:1f41  3d0000               CMP AX,0x0
1008:1f44  7403                 JZ 0x1008:1f49
1008:1f46  e92d00               JMP 0x1008:1f76
1008:1f49  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1f4c  254000               AND AX,0x40
1008:1f4f  3d0000               CMP AX,0x0
1008:1f52  7403                 JZ 0x1008:1f57
1008:1f54  e91f00               JMP 0x1008:1f76
1008:1f57  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1f5a  250200               AND AX,0x2
1008:1f5d  3d0000               CMP AX,0x0
1008:1f60  7503                 JNZ 0x1008:1f65
1008:1f62  e91100               JMP 0x1008:1f76
1008:1f65  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1f68  250100               AND AX,0x1
1008:1f6b  3d0000               CMP AX,0x0
1008:1f6e  7503                 JNZ 0x1008:1f73
1008:1f70  e90300               JMP 0x1008:1f76
1008:1f73  e9b700               JMP 0x1008:202d
1008:1f76  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:1f79  250300               AND AX,0x3
1008:1f7c  3d0200               CMP AX,0x2
1008:1f7f  7403                 JZ 0x1008:1f84
1008:1f81  e93400               JMP 0x1008:1fb8
1008:1f84  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:1f87  2b46ee               SUB AX,word ptr [BP + -0x12]
1008:1f8a  c45e06               LES BX,[BP + 0x6]
1008:1f8d  26394708             CMP word ptr ES:[BX + 0x8],AX
1008:1f91  7403                 JZ 0x1008:1f96
1008:1f93  e92200               JMP 0x1008:1fb8
1008:1f96  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:1f99  2b46f0               SUB AX,word ptr [BP + -0x10]
1008:1f9c  c45e06               LES BX,[BP + 0x6]
1008:1f9f  2639470a             CMP word ptr ES:[BX + 0xa],AX
1008:1fa3  7e03                 JLE 0x1008:1fa8
1008:1fa5  e91000               JMP 0x1008:1fb8
1008:1fa8  c45e06               LES BX,[BP + 0x6]
1008:1fab  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:1fae  2603470a             ADD AX,word ptr ES:[BX + 0xa]
1008:1fb2  050100               ADD AX,0x1
1008:1fb5  8946f0               MOV word ptr [BP + -0x10],AX
1008:1fb8  8d46ee               LEA AX,[BP + -0x12]
1008:1fbb  8cd2                 MOV DX,SS
1008:1fbd  52                   PUSH DX
1008:1fbe  50                   PUSH AX
1008:1fbf  b80100               MOV AX,0x1
1008:1fc2  50                   PUSH AX
1008:1fc3  b80100               MOV AX,0x1
1008:1fc6  50                   PUSH AX
1008:1fc7  9a0c013010           CALLF 0x1030:010c
1008:1fcc  ff7604               PUSH word ptr [BP + 0x4]
1008:1fcf  9af4003010           CALLF 0x1030:00f4
1008:1fd4  8946f6               MOV word ptr [BP + -0xa],AX
1008:1fd7  ff76f6               PUSH word ptr [BP + -0xa]
1008:1fda  8d46ee               LEA AX,[BP + -0x12]
1008:1fdd  8cd2                 MOV DX,SS
1008:1fdf  52                   PUSH DX
1008:1fe0  50                   PUSH AX
1008:1fe1  9ad0003010           CALLF 0x1030:00d0
1008:1fe6  ff76f6               PUSH word ptr [BP + -0xa]
1008:1fe9  8d46ee               LEA AX,[BP + -0x12]
1008:1fec  8cd2                 MOV DX,SS
1008:1fee  b90400               MOV CX,0x4
1008:1ff1  03c1                 ADD AX,CX
1008:1ff3  52                   PUSH DX
1008:1ff4  50                   PUSH AX
1008:1ff5  9ad0003010           CALLF 0x1030:00d0
1008:1ffa  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1ffd  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:2000  250000               AND AX,0x0
1008:2003  83e220               AND DX,0x20
1008:2006  3d0000               CMP AX,0x0
1008:2009  7403                 JZ 0x1008:200e
1008:200b  e90800               JMP 0x1008:2016
1008:200e  83fa00               CMP DX,0x0
1008:2011  7503                 JNZ 0x1008:2016
1008:2013  e90400               JMP 0x1008:201a
1008:2016  8346f201             ADD word ptr [BP + -0xe],0x1
1008:201a  ff76f6               PUSH word ptr [BP + -0xa]
1008:201d  8d46ee               LEA AX,[BP + -0x12]
1008:2020  8cd2                 MOV DX,SS
1008:2022  52                   PUSH DX
1008:2023  50                   PUSH AX
1008:2024  b80000               MOV AX,0x0
1008:2027  50                   PUSH AX
1008:2028  9a24013010           CALLF 0x1030:0124
1008:202d  5f                   POP DI
1008:202e  5e                   POP SI
1008:202f  8be5                 MOV SP,BP
1008:2031  5d                   POP BP
1008:2032  c3                   RET
; undefined 1 bytes at 1008:2033

; ==== FUNCTION FUN_1008_2034 entry=1008:2034 sig=undefined __cdecl16near FUN_1008_2034(undefined2 param_1)
1008:2034  55                   PUSH BP
1008:2035  8bec                 MOV BP,SP
1008:2037  81ec1000             SUB SP,0x10
1008:203b  56                   PUSH SI
1008:203c  57                   PUSH DI
1008:203d  ff7604               PUSH word ptr [BP + 0x4]
1008:2040  b8f0ff               MOV AX,0xfff0
1008:2043  50                   PUSH AX
1008:2044  9a30013010           CALLF 0x1030:0130
1008:2049  8946fa               MOV word ptr [BP + -0x6],AX
1008:204c  8956fc               MOV word ptr [BP + -0x4],DX
1008:204f  ff7604               PUSH word ptr [BP + 0x4]
1008:2052  8d46f0               LEA AX,[BP + -0x10]
1008:2055  8cd2                 MOV DX,SS
1008:2057  52                   PUSH DX
1008:2058  50                   PUSH AX
1008:2059  9ad8003010           CALLF 0x1030:00d8
1008:205e  8d46f0               LEA AX,[BP + -0x10]
1008:2061  8cd2                 MOV DX,SS
1008:2063  52                   PUSH DX
1008:2064  50                   PUSH AX
1008:2065  b80100               MOV AX,0x1
1008:2068  50                   PUSH AX
1008:2069  b80100               MOV AX,0x1
1008:206c  50                   PUSH AX
1008:206d  9a0c013010           CALLF 0x1030:010c
1008:2072  ff7604               PUSH word ptr [BP + 0x4]
1008:2075  9af4003010           CALLF 0x1030:00f4
1008:207a  8946f8               MOV word ptr [BP + -0x8],AX
1008:207d  ff76f8               PUSH word ptr [BP + -0x8]
1008:2080  8d46f0               LEA AX,[BP + -0x10]
1008:2083  8cd2                 MOV DX,SS
1008:2085  52                   PUSH DX
1008:2086  50                   PUSH AX
1008:2087  9ad0003010           CALLF 0x1030:00d0
1008:208c  ff76f8               PUSH word ptr [BP + -0x8]
1008:208f  8d46f0               LEA AX,[BP + -0x10]
1008:2092  8cd2                 MOV DX,SS
1008:2094  b90400               MOV CX,0x4
1008:2097  03c1                 ADD AX,CX
1008:2099  52                   PUSH DX
1008:209a  50                   PUSH AX
1008:209b  9ad0003010           CALLF 0x1030:00d0
1008:20a0  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:20a3  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:20a6  250000               AND AX,0x0
1008:20a9  83e220               AND DX,0x20
1008:20ac  3d0000               CMP AX,0x0
1008:20af  7403                 JZ 0x1008:20b4
1008:20b1  e90800               JMP 0x1008:20bc
1008:20b4  83fa00               CMP DX,0x0
1008:20b7  7503                 JNZ 0x1008:20bc
1008:20b9  e90400               JMP 0x1008:20c0
1008:20bc  8346f401             ADD word ptr [BP + -0xc],0x1
1008:20c0  ff76f8               PUSH word ptr [BP + -0x8]
1008:20c3  8d46f0               LEA AX,[BP + -0x10]
1008:20c6  8cd2                 MOV DX,SS
1008:20c8  52                   PUSH DX
1008:20c9  50                   PUSH AX
1008:20ca  9a28013010           CALLF 0x1030:0128
1008:20cf  5f                   POP DI
1008:20d0  5e                   POP SI
1008:20d1  8be5                 MOV SP,BP
1008:20d3  5d                   POP BP
1008:20d4  c3                   RET
; undefined 1 bytes at 1008:20d5

; ==== FUNCTION FUN_1008_20d6 entry=1008:20d6 sig=undefined __cdecl16near FUN_1008_20d6(int param_1, int param_2, int * param_3, char * param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8)
1008:20d6  55                   PUSH BP
1008:20d7  8bec                 MOV BP,SP
1008:20d9  81ec1200             SUB SP,0x12
1008:20dd  56                   PUSH SI
1008:20de  57                   PUSH DI
1008:20df  8b7608               MOV SI,word ptr [BP + 0x8]
1008:20e2  8b4e0a               MOV CX,word ptr [BP + 0xa]
1008:20e5  8d7ef6               LEA DI,[BP + -0xa]
1008:20e8  16                   PUSH SS
1008:20e9  07                   POP ES
1008:20ea  1e                   PUSH DS
1008:20eb  8ed9                 MOV CX,DS
1008:20ed  a5                   MOVSW ES:DI,SI
1008:20ee  a5                   MOVSW ES:DI,SI
1008:20ef  a5                   MOVSW ES:DI,SI
1008:20f0  a5                   MOVSW ES:DI,SI
1008:20f1  1f                   POP DS
1008:20f2  8d46f6               LEA AX,[BP + -0xa]
1008:20f5  b80f00               MOV AX,0xf
1008:20f8  50                   PUSH AX
1008:20f9  b80700               MOV AX,0x7
1008:20fc  50                   PUSH AX
1008:20fd  b80700               MOV AX,0x7
1008:2100  50                   PUSH AX
1008:2101  ff760a               PUSH word ptr [BP + 0xa]
1008:2104  ff7608               PUSH word ptr [BP + 0x8]
1008:2107  ff7606               PUSH word ptr [BP + 0x6]
1008:210a  e81be3               CALL 0x1008:0428
1008:210d  83c40c               ADD SP,0xc
1008:2110  8d46f6               LEA AX,[BP + -0xa]
1008:2113  8cd2                 MOV DX,SS
1008:2115  52                   PUSH DX
1008:2116  50                   PUSH AX
1008:2117  b8ffff               MOV AX,0xffff
1008:211a  50                   PUSH AX
1008:211b  b8ffff               MOV AX,0xffff
1008:211e  50                   PUSH AX
1008:211f  9a0c013010           CALLF 0x1030:010c
1008:2124  837e1201             CMP word ptr [BP + 0x12],0x1
1008:2128  7403                 JZ 0x1008:212d
1008:212a  e94000               JMP 0x1008:216d
1008:212d  ff7604               PUSH word ptr [BP + 0x4]
1008:2130  9ae0003010           CALLF 0x1030:00e0
1008:2135  3d0000               CMP AX,0x0
1008:2138  7503                 JNZ 0x1008:213d
1008:213a  e93000               JMP 0x1008:216d
1008:213d  b80f00               MOV AX,0xf
1008:2140  50                   PUSH AX
1008:2141  b80700               MOV AX,0x7
1008:2144  50                   PUSH AX
1008:2145  b80700               MOV AX,0x7
1008:2148  50                   PUSH AX
1008:2149  8d46f6               LEA AX,[BP + -0xa]
1008:214c  8cd2                 MOV DX,SS
1008:214e  52                   PUSH DX
1008:214f  50                   PUSH AX
1008:2150  ff7606               PUSH word ptr [BP + 0x6]
1008:2153  e8d2e2               CALL 0x1008:0428
1008:2156  83c40c               ADD SP,0xc
1008:2159  8d46f6               LEA AX,[BP + -0xa]
1008:215c  8cd2                 MOV DX,SS
1008:215e  52                   PUSH DX
1008:215f  50                   PUSH AX
1008:2160  b8ffff               MOV AX,0xffff
1008:2163  50                   PUSH AX
1008:2164  b8ffff               MOV AX,0xffff
1008:2167  50                   PUSH AX
1008:2168  9a0c013010           CALLF 0x1030:010c
1008:216d  ff7606               PUSH word ptr [BP + 0x6]
1008:2170  c45e08               LES BX,[BP + 0x8]
1008:2173  26ff37               PUSH word ptr ES:[BX]
1008:2176  c45e08               LES BX,[BP + 0x8]
1008:2179  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:217d  b80100               MOV AX,0x1
1008:2180  50                   PUSH AX
1008:2181  b80100               MOV AX,0x1
1008:2184  50                   PUSH AX
1008:2185  b82100               MOV AX,0x21
1008:2188  baf000               MOV DX,0xf0
1008:218b  52                   PUSH DX
1008:218c  50                   PUSH AX
1008:218d  9a90003010           CALLF 0x1030:0090
1008:2192  ff7606               PUSH word ptr [BP + 0x6]
1008:2195  c45e08               LES BX,[BP + 0x8]
1008:2198  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:219c  05ffff               ADD AX,0xffff
1008:219f  50                   PUSH AX
1008:21a0  c45e08               LES BX,[BP + 0x8]
1008:21a3  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:21a7  b80100               MOV AX,0x1
1008:21aa  50                   PUSH AX
1008:21ab  b80100               MOV AX,0x1
1008:21ae  50                   PUSH AX
1008:21af  b82100               MOV AX,0x21
1008:21b2  baf000               MOV DX,0xf0
1008:21b5  52                   PUSH DX
1008:21b6  50                   PUSH AX
1008:21b7  9a90003010           CALLF 0x1030:0090
1008:21bc  ff7606               PUSH word ptr [BP + 0x6]
1008:21bf  c45e08               LES BX,[BP + 0x8]
1008:21c2  26ff37               PUSH word ptr ES:[BX]
1008:21c5  c45e08               LES BX,[BP + 0x8]
1008:21c8  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:21cc  05ffff               ADD AX,0xffff
1008:21cf  50                   PUSH AX
1008:21d0  b80100               MOV AX,0x1
1008:21d3  50                   PUSH AX
1008:21d4  b80100               MOV AX,0x1
1008:21d7  50                   PUSH AX
1008:21d8  b82100               MOV AX,0x21
1008:21db  baf000               MOV DX,0xf0
1008:21de  52                   PUSH DX
1008:21df  50                   PUSH AX
1008:21e0  9a90003010           CALLF 0x1030:0090
1008:21e5  ff7606               PUSH word ptr [BP + 0x6]
1008:21e8  c45e08               LES BX,[BP + 0x8]
1008:21eb  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:21ef  05ffff               ADD AX,0xffff
1008:21f2  50                   PUSH AX
1008:21f3  c45e08               LES BX,[BP + 0x8]
1008:21f6  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:21fa  05ffff               ADD AX,0xffff
1008:21fd  50                   PUSH AX
1008:21fe  b80100               MOV AX,0x1
1008:2201  50                   PUSH AX
1008:2202  b80100               MOV AX,0x1
1008:2205  50                   PUSH AX
1008:2206  b82100               MOV AX,0x21
1008:2209  baf000               MOV DX,0xf0
1008:220c  52                   PUSH DX
1008:220d  50                   PUSH AX
1008:220e  9a90003010           CALLF 0x1030:0090
1008:2213  837e1400             CMP word ptr [BP + 0x14],0x0
1008:2217  7403                 JZ 0x1008:221c
1008:2219  e90600               JMP 0x1008:2222
1008:221c  b80100               MOV AX,0x1
1008:221f  e90300               JMP 0x1008:2225
1008:2222  b80000               MOV AX,0x0
1008:2225  050100               ADD AX,0x1
1008:2228  8946f2               MOV word ptr [BP + -0xe],AX
1008:222b  837e1400             CMP word ptr [BP + 0x14],0x0
1008:222f  7503                 JNZ 0x1008:2234
1008:2231  e91200               JMP 0x1008:2246
1008:2234  ff7606               PUSH word ptr [BP + 0x6]
1008:2237  ff36a801             PUSH word ptr [0x1a8]
1008:223b  9a98003010           CALLF 0x1030:0098
1008:2240  8946f4               MOV word ptr [BP + -0xc],AX
1008:2243  e90f00               JMP 0x1008:2255
1008:2246  ff7606               PUSH word ptr [BP + 0x6]
1008:2249  ff36a401             PUSH word ptr [0x1a4]
1008:224d  9a98003010           CALLF 0x1030:0098
1008:2252  8946f4               MOV word ptr [BP + -0xc],AX
1008:2255  ff7606               PUSH word ptr [BP + 0x6]
1008:2258  ff76f6               PUSH word ptr [BP + -0xa]
1008:225b  ff76f8               PUSH word ptr [BP + -0x8]
1008:225e  ff76f2               PUSH word ptr [BP + -0xe]
1008:2261  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2264  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2267  50                   PUSH AX
1008:2268  b82100               MOV AX,0x21
1008:226b  baf000               MOV DX,0xf0
1008:226e  52                   PUSH DX
1008:226f  50                   PUSH AX
1008:2270  9a90003010           CALLF 0x1030:0090
1008:2275  ff7606               PUSH word ptr [BP + 0x6]
1008:2278  ff76f6               PUSH word ptr [BP + -0xa]
1008:227b  ff76f8               PUSH word ptr [BP + -0x8]
1008:227e  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2281  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:2284  50                   PUSH AX
1008:2285  ff76f2               PUSH word ptr [BP + -0xe]
1008:2288  b82100               MOV AX,0x21
1008:228b  baf000               MOV DX,0xf0
1008:228e  52                   PUSH DX
1008:228f  50                   PUSH AX
1008:2290  9a90003010           CALLF 0x1030:0090
1008:2295  837e1400             CMP word ptr [BP + 0x14],0x0
1008:2299  7403                 JZ 0x1008:229e
1008:229b  e9aa00               JMP 0x1008:2348
1008:229e  837e1400             CMP word ptr [BP + 0x14],0x0
1008:22a2  7503                 JNZ 0x1008:22a7
1008:22a4  e90f00               JMP 0x1008:22b6
1008:22a7  ff7606               PUSH word ptr [BP + 0x6]
1008:22aa  ff36a401             PUSH word ptr [0x1a4]
1008:22ae  9a98003010           CALLF 0x1030:0098
1008:22b3  e90c00               JMP 0x1008:22c2
1008:22b6  ff7606               PUSH word ptr [BP + 0x6]
1008:22b9  ff36a801             PUSH word ptr [0x1a8]
1008:22bd  9a98003010           CALLF 0x1030:0098
1008:22c2  836efc01             SUB word ptr [BP + -0x4],0x1
1008:22c6  836efa01             SUB word ptr [BP + -0x6],0x1
1008:22ca  c746f00000           MOV word ptr [BP + -0x10],0x0
1008:22cf  e96b00               JMP 0x1008:233d
1008:22d2  ff7606               PUSH word ptr [BP + 0x6]
1008:22d5  ff76f6               PUSH word ptr [BP + -0xa]
1008:22d8  ff76fc               PUSH word ptr [BP + -0x4]
1008:22db  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:22de  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:22e1  050100               ADD AX,0x1
1008:22e4  50                   PUSH AX
1008:22e5  b80100               MOV AX,0x1
1008:22e8  50                   PUSH AX
1008:22e9  b82100               MOV AX,0x21
1008:22ec  baf000               MOV DX,0xf0
1008:22ef  52                   PUSH DX
1008:22f0  50                   PUSH AX
1008:22f1  9a90003010           CALLF 0x1030:0090
1008:22f6  ff7606               PUSH word ptr [BP + 0x6]
1008:22f9  ff76fa               PUSH word ptr [BP + -0x6]
1008:22fc  ff76f8               PUSH word ptr [BP + -0x8]
1008:22ff  b80100               MOV AX,0x1
1008:2302  50                   PUSH AX
1008:2303  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2306  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2309  50                   PUSH AX
1008:230a  b82100               MOV AX,0x21
1008:230d  baf000               MOV DX,0xf0
1008:2310  52                   PUSH DX
1008:2311  50                   PUSH AX
1008:2312  9a90003010           CALLF 0x1030:0090
1008:2317  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:231a  05ffff               ADD AX,0xffff
1008:231d  3946f0               CMP word ptr [BP + -0x10],AX
1008:2320  7c03                 JL 0x1008:2325
1008:2322  e91400               JMP 0x1008:2339
1008:2325  8d46f6               LEA AX,[BP + -0xa]
1008:2328  8cd2                 MOV DX,SS
1008:232a  52                   PUSH DX
1008:232b  50                   PUSH AX
1008:232c  b8ffff               MOV AX,0xffff
1008:232f  50                   PUSH AX
1008:2330  b8ffff               MOV AX,0xffff
1008:2333  50                   PUSH AX
1008:2334  9a0c013010           CALLF 0x1030:010c
1008:2339  8346f001             ADD word ptr [BP + -0x10],0x1
1008:233d  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:2340  3946f0               CMP word ptr [BP + -0x10],AX
1008:2343  7d03                 JGE 0x1008:2348
1008:2345  e98aff               JMP 0x1008:22d2
1008:2348  8346f601             ADD word ptr [BP + -0xa],0x1
1008:234c  8346f801             ADD word ptr [BP + -0x8],0x1
1008:2350  ff7606               PUSH word ptr [BP + 0x6]
1008:2353  ff36a601             PUSH word ptr [0x1a6]
1008:2357  9a98003010           CALLF 0x1030:0098
1008:235c  ff7606               PUSH word ptr [BP + 0x6]
1008:235f  ff76f6               PUSH word ptr [BP + -0xa]
1008:2362  ff76f8               PUSH word ptr [BP + -0x8]
1008:2365  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2368  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:236b  50                   PUSH AX
1008:236c  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:236f  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2372  50                   PUSH AX
1008:2373  b82100               MOV AX,0x21
1008:2376  baf000               MOV DX,0xf0
1008:2379  52                   PUSH DX
1008:237a  50                   PUSH AX
1008:237b  9a90003010           CALLF 0x1030:0090
1008:2380  ff7604               PUSH word ptr [BP + 0x4]
1008:2383  9ae0003010           CALLF 0x1030:00e0
1008:2388  3d0000               CMP AX,0x0
1008:238b  7403                 JZ 0x1008:2390
1008:238d  e91000               JMP 0x1008:23a0
1008:2390  ff7606               PUSH word ptr [BP + 0x6]
1008:2393  ff369e01             PUSH word ptr [0x19e]
1008:2397  ff369c01             PUSH word ptr [0x19c]
1008:239b  9a88003010           CALLF 0x1030:0088
1008:23a0  8d46ee               LEA AX,[BP + -0x12]
1008:23a3  8cd2                 MOV DX,SS
1008:23a5  52                   PUSH DX
1008:23a6  50                   PUSH AX
1008:23a7  8d46f0               LEA AX,[BP + -0x10]
1008:23aa  8cd2                 MOV DX,SS
1008:23ac  52                   PUSH DX
1008:23ad  50                   PUSH AX
1008:23ae  ff760e               PUSH word ptr [BP + 0xe]
1008:23b1  ff760c               PUSH word ptr [BP + 0xc]
1008:23b4  ff7606               PUSH word ptr [BP + 0x6]
1008:23b7  e8cee2               CALL 0x1008:0688
1008:23ba  83c40e               ADD SP,0xe
1008:23bd  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:23c0  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:23c3  2b46ee               SUB AX,word ptr [BP + -0x12]
1008:23c6  b90200               MOV CX,0x2
1008:23c9  99                   CWD
1008:23ca  f7f9                 IDIV CX
1008:23cc  0146f8               ADD word ptr [BP + -0x8],AX
1008:23cf  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:23d2  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:23d5  2b46f0               SUB AX,word ptr [BP + -0x10]
1008:23d8  b90200               MOV CX,0x2
1008:23db  99                   CWD
1008:23dc  f7f9                 IDIV CX
1008:23de  0146f6               ADD word ptr [BP + -0xa],AX
1008:23e1  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:23e4  0346ee               ADD AX,word ptr [BP + -0x12]
1008:23e7  3b46fc               CMP AX,word ptr [BP + -0x4]
1008:23ea  7c03                 JL 0x1008:23ef
1008:23ec  e90900               JMP 0x1008:23f8
1008:23ef  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:23f2  0346ee               ADD AX,word ptr [BP + -0x12]
1008:23f5  e90300               JMP 0x1008:23fb
1008:23f8  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:23fb  8946fc               MOV word ptr [BP + -0x4],AX
1008:23fe  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:2401  0346f0               ADD AX,word ptr [BP + -0x10]
1008:2404  3b46fa               CMP AX,word ptr [BP + -0x6]
1008:2407  7c03                 JL 0x1008:240c
1008:2409  e90900               JMP 0x1008:2415
1008:240c  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:240f  0346f0               ADD AX,word ptr [BP + -0x10]
1008:2412  e90300               JMP 0x1008:2418
1008:2415  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2418  8946fa               MOV word ptr [BP + -0x6],AX
1008:241b  837e1400             CMP word ptr [BP + 0x14],0x0
1008:241f  7503                 JNZ 0x1008:2424
1008:2421  e95e00               JMP 0x1008:2482
1008:2424  8d46f6               LEA AX,[BP + -0xa]
1008:2427  8cd2                 MOV DX,SS
1008:2429  52                   PUSH DX
1008:242a  50                   PUSH AX
1008:242b  b80100               MOV AX,0x1
1008:242e  50                   PUSH AX
1008:242f  b80100               MOV AX,0x1
1008:2432  50                   PUSH AX
1008:2433  9a08013010           CALLF 0x1030:0108
1008:2438  c45e08               LES BX,[BP + 0x8]
1008:243b  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:243f  05fdff               ADD AX,0xfffd
1008:2442  3946fa               CMP word ptr [BP + -0x6],AX
1008:2445  7c03                 JL 0x1008:244a
1008:2447  e90600               JMP 0x1008:2450
1008:244a  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:244d  e90a00               JMP 0x1008:245a
1008:2450  c45e08               LES BX,[BP + 0x8]
1008:2453  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:2457  05fdff               ADD AX,0xfffd
1008:245a  8946fa               MOV word ptr [BP + -0x6],AX
1008:245d  c45e08               LES BX,[BP + 0x8]
1008:2460  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:2464  05fdff               ADD AX,0xfffd
1008:2467  3946fc               CMP word ptr [BP + -0x4],AX
1008:246a  7c03                 JL 0x1008:246f
1008:246c  e90600               JMP 0x1008:2475
1008:246f  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2472  e90a00               JMP 0x1008:247f
1008:2475  c45e08               LES BX,[BP + 0x8]
1008:2478  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:247c  05fdff               ADD AX,0xfffd
1008:247f  8946fc               MOV word ptr [BP + -0x4],AX
1008:2482  ff7606               PUSH word ptr [BP + 0x6]
1008:2485  ff760e               PUSH word ptr [BP + 0xe]
1008:2488  ff760c               PUSH word ptr [BP + 0xc]
1008:248b  ff7610               PUSH word ptr [BP + 0x10]
1008:248e  8d46f6               LEA AX,[BP + -0xa]
1008:2491  8cd2                 MOV DX,SS
1008:2493  52                   PUSH DX
1008:2494  50                   PUSH AX
1008:2495  b82000               MOV AX,0x20
1008:2498  50                   PUSH AX
1008:2499  9a14013010           CALLF 0x1030:0114
1008:249e  9abc003010           CALLF 0x1030:00bc
1008:24a3  394604               CMP word ptr [BP + 0x4],AX
1008:24a6  7403                 JZ 0x1008:24ab
1008:24a8  e93c00               JMP 0x1008:24e7
1008:24ab  8d46f6               LEA AX,[BP + -0xa]
1008:24ae  8cd2                 MOV DX,SS
1008:24b0  52                   PUSH DX
1008:24b1  50                   PUSH AX
1008:24b2  b80100               MOV AX,0x1
1008:24b5  50                   PUSH AX
1008:24b6  b80100               MOV AX,0x1
1008:24b9  50                   PUSH AX
1008:24ba  9a0c013010           CALLF 0x1030:010c
1008:24bf  8d46f6               LEA AX,[BP + -0xa]
1008:24c2  8cd2                 MOV DX,SS
1008:24c4  52                   PUSH DX
1008:24c5  50                   PUSH AX
1008:24c6  8d46f6               LEA AX,[BP + -0xa]
1008:24c9  8cd2                 MOV DX,SS
1008:24cb  52                   PUSH DX
1008:24cc  50                   PUSH AX
1008:24cd  ff760a               PUSH word ptr [BP + 0xa]
1008:24d0  ff7608               PUSH word ptr [BP + 0x8]
1008:24d3  9a10013010           CALLF 0x1030:0110
1008:24d8  ff7606               PUSH word ptr [BP + 0x6]
1008:24db  8d46f6               LEA AX,[BP + -0xa]
1008:24de  8cd2                 MOV DX,SS
1008:24e0  52                   PUSH DX
1008:24e1  50                   PUSH AX
1008:24e2  9a70013010           CALLF 0x1030:0170
1008:24e7  837ef400             CMP word ptr [BP + -0xc],0x0
1008:24eb  7503                 JNZ 0x1008:24f0
1008:24ed  e90b00               JMP 0x1008:24fb
1008:24f0  ff7606               PUSH word ptr [BP + 0x6]
1008:24f3  ff76f4               PUSH word ptr [BP + -0xc]
1008:24f6  9a98003010           CALLF 0x1030:0098
1008:24fb  5f                   POP DI
1008:24fc  5e                   POP SI
1008:24fd  8be5                 MOV SP,BP
1008:24ff  5d                   POP BP
1008:2500  c3                   RET
; undefined 1 bytes at 1008:2501

; ==== FUNCTION FUN_1008_2502 entry=1008:2502 sig=undefined __cdecl16near FUN_1008_2502(int param_1, int param_2, uint param_3)
1008:2502  55                   PUSH BP
1008:2503  8bec                 MOV BP,SP
1008:2505  81ec3601             SUB SP,0x136
1008:2509  56                   PUSH SI
1008:250a  57                   PUSH DI
1008:250b  ff7604               PUSH word ptr [BP + 0x4]
1008:250e  b8f0ff               MOV AX,0xfff0
1008:2511  50                   PUSH AX
1008:2512  9a30013010           CALLF 0x1030:0130
1008:2517  8946ec               MOV word ptr [BP + -0x14],AX
1008:251a  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:251d  252000               AND AX,0x20
1008:2520  8946fc               MOV word ptr [BP + -0x4],AX
1008:2523  8366ec1f             AND word ptr [BP + -0x14],0x1f
1008:2527  ff7604               PUSH word ptr [BP + 0x4]
1008:252a  9af4003010           CALLF 0x1030:00f4
1008:252f  8986e6fe             MOV word ptr [BP + 0xfee6],AX
1008:2533  ff7606               PUSH word ptr [BP + 0x6]
1008:2536  b80200               MOV AX,0x2
1008:2539  50                   PUSH AX
1008:253a  9a84003010           CALLF 0x1030:0084
1008:253f  ff7604               PUSH word ptr [BP + 0x4]
1008:2542  8d46f0               LEA AX,[BP + -0x10]
1008:2545  8cd2                 MOV DX,SS
1008:2547  52                   PUSH DX
1008:2548  50                   PUSH AX
1008:2549  9adc003010           CALLF 0x1030:00dc
1008:254e  8d76f0               LEA SI,[BP + -0x10]
1008:2551  8dbedafe             LEA DI,[BP + 0xfeda]
1008:2555  16                   PUSH SS
1008:2556  07                   POP ES
1008:2557  1e                   PUSH DS
1008:2558  16                   PUSH SS
1008:2559  1f                   POP DS
1008:255a  a5                   MOVSW ES:DI,SI
1008:255b  a5                   MOVSW ES:DI,SI
1008:255c  a5                   MOVSW ES:DI,SI
1008:255d  a5                   MOVSW ES:DI,SI
1008:255e  1f                   POP DS
1008:255f  8d86dafe             LEA AX,[BP + 0xfeda]
1008:2563  ff7604               PUSH word ptr [BP + 0x4]
1008:2566  b83100               MOV AX,0x31
1008:2569  50                   PUSH AX
1008:256a  b80000               MOV AX,0x0
1008:256d  50                   PUSH AX
1008:256e  b80000               MOV AX,0x0
1008:2571  ba0000               MOV DX,0x0
1008:2574  52                   PUSH DX
1008:2575  50                   PUSH AX
1008:2576  9a1c013010           CALLF 0x1030:011c
1008:257b  8946fa               MOV word ptr [BP + -0x6],AX
1008:257e  3d0000               CMP AX,0x0
1008:2581  7503                 JNZ 0x1008:2586
1008:2583  e90e00               JMP 0x1008:2594
1008:2586  ff7606               PUSH word ptr [BP + 0x6]
1008:2589  ff76fa               PUSH word ptr [BP + -0x6]
1008:258c  9a98003010           CALLF 0x1030:0098
1008:2591  8946fa               MOV word ptr [BP + -0x6],AX
1008:2594  ff7606               PUSH word ptr [BP + 0x6]
1008:2597  b80f00               MOV AX,0xf
1008:259a  50                   PUSH AX
1008:259b  9a44013010           CALLF 0x1030:0144
1008:25a0  52                   PUSH DX
1008:25a1  50                   PUSH AX
1008:25a2  9a80003010           CALLF 0x1030:0080
1008:25a7  ff7606               PUSH word ptr [BP + 0x6]
1008:25aa  b81200               MOV AX,0x12
1008:25ad  50                   PUSH AX
1008:25ae  9a44013010           CALLF 0x1030:0144
1008:25b3  52                   PUSH DX
1008:25b4  50                   PUSH AX
1008:25b5  9a88003010           CALLF 0x1030:0088
1008:25ba  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:25be  b81900               MOV AX,0x19
1008:25c1  50                   PUSH AX
1008:25c2  ff7606               PUSH word ptr [BP + 0x6]
1008:25c5  8b4604               MOV AX,word ptr [BP + 0x4]
1008:25c8  ba0000               MOV DX,0x0
1008:25cb  0d0000               OR AX,0x0
1008:25ce  83ca03               OR DX,0x3
1008:25d1  52                   PUSH DX
1008:25d2  50                   PUSH AX
1008:25d3  9a1c013010           CALLF 0x1030:011c
1008:25d8  8946ee               MOV word ptr [BP + -0x12],AX
1008:25db  ff7606               PUSH word ptr [BP + 0x6]
1008:25de  ff76ee               PUSH word ptr [BP + -0x12]
1008:25e1  9a98003010           CALLF 0x1030:0098
1008:25e6  8946ee               MOV word ptr [BP + -0x12],AX
1008:25e9  ff7606               PUSH word ptr [BP + 0x6]
1008:25ec  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1008:25f0  ffb6dcfe             PUSH word ptr [BP + 0xfedc]
1008:25f4  ffb6defe             PUSH word ptr [BP + 0xfede]
1008:25f8  ffb6e0fe             PUSH word ptr [BP + 0xfee0]
1008:25fc  9a8c003010           CALLF 0x1030:008c
1008:2601  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2604  251000               AND AX,0x10
1008:2607  3d0000               CMP AX,0x0
1008:260a  7503                 JNZ 0x1008:260f
1008:260c  e93e00               JMP 0x1008:264d
1008:260f  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:2612  99                   CWD
1008:2613  3d0700               CMP AX,0x7
1008:2616  7403                 JZ 0x1008:261b
1008:2618  e90800               JMP 0x1008:2623
1008:261b  83fa00               CMP DX,0x0
1008:261e  7503                 JNZ 0x1008:2623
1008:2620  e92a00               JMP 0x1008:264d
1008:2623  ff7606               PUSH word ptr [BP + 0x6]
1008:2626  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1008:262a  ffb6dcfe             PUSH word ptr [BP + 0xfedc]
1008:262e  8b86defe             MOV AX,word ptr [BP + 0xfede]
1008:2632  2b86dafe             SUB AX,word ptr [BP + 0xfeda]
1008:2636  50                   PUSH AX
1008:2637  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:263b  2b86dcfe             SUB AX,word ptr [BP + 0xfedc]
1008:263f  50                   PUSH AX
1008:2640  b82100               MOV AX,0x21
1008:2643  baf000               MOV DX,0xf0
1008:2646  52                   PUSH DX
1008:2647  50                   PUSH AX
1008:2648  9a90003010           CALLF 0x1030:0090
1008:264d  ff7604               PUSH word ptr [BP + 0x4]
1008:2650  9ae0003010           CALLF 0x1030:00e0
1008:2655  8946f8               MOV word ptr [BP + -0x8],AX
1008:2658  ff7604               PUSH word ptr [BP + 0x4]
1008:265b  b80204               MOV AX,0x402
1008:265e  50                   PUSH AX
1008:265f  b80000               MOV AX,0x0
1008:2662  50                   PUSH AX
1008:2663  b80000               MOV AX,0x0
1008:2666  ba0000               MOV DX,0x0
1008:2669  52                   PUSH DX
1008:266a  50                   PUSH AX
1008:266b  9a1c013010           CALLF 0x1030:011c
1008:2670  8986e4fe             MOV word ptr [BP + 0xfee4],AX
1008:2674  c786e2fe0000         MOV word ptr [BP + 0xfee2],0x0
1008:267a  8b86e4fe             MOV AX,word ptr [BP + 0xfee4]
1008:267e  250400               AND AX,0x4
1008:2681  d1f8                 SAR AX,0x1
1008:2683  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1008:2687  8b86e4fe             MOV AX,word ptr [BP + 0xfee4]
1008:268b  250300               AND AX,0x3
1008:268e  3d0000               CMP AX,0x0
1008:2691  7503                 JNZ 0x1008:2696
1008:2693  e90600               JMP 0x1008:269c
1008:2696  b80100               MOV AX,0x1
1008:2699  e90300               JMP 0x1008:269f
1008:269c  b80000               MOV AX,0x0
1008:269f  8b8ed4fe             MOV CX,word ptr [BP + 0xfed4]
1008:26a3  0bc1                 OR AX,CX
1008:26a5  b90e00               MOV CX,0xe
1008:26a8  f7e9                 IMUL CX
1008:26aa  8986d6fe             MOV word ptr [BP + 0xfed6],AX
1008:26ae  837ef800             CMP word ptr [BP + -0x8],0x0
1008:26b2  7403                 JZ 0x1008:26b7
1008:26b4  e92400               JMP 0x1008:26db
1008:26b7  8b86e4fe             MOV AX,word ptr [BP + 0xfee4]
1008:26bb  250300               AND AX,0x3
1008:26be  3d0000               CMP AX,0x0
1008:26c1  7503                 JNZ 0x1008:26c6
1008:26c3  e90600               JMP 0x1008:26cc
1008:26c6  b80100               MOV AX,0x1
1008:26c9  e90300               JMP 0x1008:26cf
1008:26cc  b80000               MOV AX,0x0
1008:26cf  050200               ADD AX,0x2
1008:26d2  b90e00               MOV CX,0xe
1008:26d5  f7e9                 IMUL CX
1008:26d7  0186d6fe             ADD word ptr [BP + 0xfed6],AX
1008:26db  8b4608               MOV AX,word ptr [BP + 0x8]
1008:26de  250a00               AND AX,0xa
1008:26e1  3d0000               CMP AX,0x0
1008:26e4  7403                 JZ 0x1008:26e9
1008:26e6  e92800               JMP 0x1008:2711
1008:26e9  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:26ec  99                   CWD
1008:26ed  3d0000               CMP AX,0x0
1008:26f0  7403                 JZ 0x1008:26f5
1008:26f2  e90800               JMP 0x1008:26fd
1008:26f5  83fa00               CMP DX,0x0
1008:26f8  7503                 JNZ 0x1008:26fd
1008:26fa  e91400               JMP 0x1008:2711
1008:26fd  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:2700  99                   CWD
1008:2701  3d0100               CMP AX,0x1
1008:2704  7403                 JZ 0x1008:2709
1008:2706  e92000               JMP 0x1008:2729
1008:2709  83fa00               CMP DX,0x0
1008:270c  7403                 JZ 0x1008:2711
1008:270e  e91800               JMP 0x1008:2729
1008:2711  ff7604               PUSH word ptr [BP + 0x4]
1008:2714  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:2718  8cd2                 MOV DX,SS
1008:271a  52                   PUSH DX
1008:271b  50                   PUSH AX
1008:271c  b80001               MOV AX,0x100
1008:271f  50                   PUSH AX
1008:2720  9ae4003010           CALLF 0x1030:00e4
1008:2725  8986d8fe             MOV word ptr [BP + 0xfed8],AX
1008:2729  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:272c  e90604               JMP 0x1008:2b35
switchD_1008:2b41::caseD_0:
1008:272f  8b86e4fe             MOV AX,word ptr [BP + 0xfee4]
1008:2733  250400               AND AX,0x4
1008:2736  50                   PUSH AX
1008:2737  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:273a  99                   CWD
1008:273b  50                   PUSH AX
1008:273c  ffb6d8fe             PUSH word ptr [BP + 0xfed8]
1008:2740  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:2744  8cd2                 MOV DX,SS
1008:2746  52                   PUSH DX
1008:2747  50                   PUSH AX
1008:2748  8d46f0               LEA AX,[BP + -0x10]
1008:274b  8cd2                 MOV DX,SS
1008:274d  52                   PUSH DX
1008:274e  50                   PUSH AX
1008:274f  ff7606               PUSH word ptr [BP + 0x6]
1008:2752  ff7604               PUSH word ptr [BP + 0x4]
1008:2755  e87ef9               CALL 0x1008:20d6
1008:2758  83c412               ADD SP,0x12
1008:275b  e9fc03               JMP 0x1008:2b5a
switchD_1008:2b41::caseD_4:
1008:275e  c786e2fe0d00         MOV word ptr [BP + 0xfee2],0xd
1008:2764  e91500               JMP 0x1008:277c
switchD_1008:2b41::caseD_5:
1008:2767  8b86e4fe             MOV AX,word ptr [BP + 0xfee4]
1008:276b  250300               AND AX,0x3
1008:276e  3d0200               CMP AX,0x2
1008:2771  7403                 JZ 0x1008:2776
1008:2773  e90600               JMP 0x1008:277c
1008:2776  c786e2fe1a00         MOV word ptr [BP + 0xfee2],0x1a
switchD_1008:2b41::caseD_2:
1008:277c  8b4608               MOV AX,word ptr [BP + 0x8]
1008:277f  250400               AND AX,0x4
1008:2782  3d0000               CMP AX,0x0
1008:2785  7503                 JNZ 0x1008:278a
1008:2787  e9d300               JMP 0x1008:285d
1008:278a  ff7606               PUSH word ptr [BP + 0x6]
1008:278d  9a9c003010           CALLF 0x1030:009c
1008:2792  8986eafe             MOV word ptr [BP + 0xfeea],AX
1008:2796  83beeafe00           CMP word ptr [BP + 0xfeea],0x0
1008:279b  7503                 JNZ 0x1008:27a0
1008:279d  e9bd00               JMP 0x1008:285d
1008:27a0  ffb6eafe             PUSH word ptr [BP + 0xfeea]
1008:27a4  ff36aa01             PUSH word ptr [0x1aa]
1008:27a8  9a98003010           CALLF 0x1030:0098
1008:27ad  8986e8fe             MOV word ptr [BP + 0xfee8],AX
1008:27b1  83bee8fe00           CMP word ptr [BP + 0xfee8],0x0
1008:27b6  7503                 JNZ 0x1008:27bb
1008:27b8  e99900               JMP 0x1008:2854
1008:27bb  837efc00             CMP word ptr [BP + -0x4],0x0
1008:27bf  7503                 JNZ 0x1008:27c4
1008:27c1  e94500               JMP 0x1008:2809
1008:27c4  ff7606               PUSH word ptr [BP + 0x6]
1008:27c7  8b86defe             MOV AX,word ptr [BP + 0xfede]
1008:27cb  05f2ff               ADD AX,0xfff2
1008:27ce  50                   PUSH AX
1008:27cf  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:27d3  2b86dcfe             SUB AX,word ptr [BP + 0xfedc]
1008:27d7  05f3ff               ADD AX,0xfff3
1008:27da  b90200               MOV CX,0x2
1008:27dd  99                   CWD
1008:27de  f7f9                 IDIV CX
1008:27e0  0386dcfe             ADD AX,word ptr [BP + 0xfedc]
1008:27e4  50                   PUSH AX
1008:27e5  b80e00               MOV AX,0xe
1008:27e8  50                   PUSH AX
1008:27e9  b80d00               MOV AX,0xd
1008:27ec  50                   PUSH AX
1008:27ed  ffb6eafe             PUSH word ptr [BP + 0xfeea]
1008:27f1  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1008:27f5  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:27f9  b82000               MOV AX,0x20
1008:27fc  bacc00               MOV DX,0xcc
1008:27ff  52                   PUSH DX
1008:2800  50                   PUSH AX
1008:2801  9a94003010           CALLF 0x1030:0094
1008:2806  e93e00               JMP 0x1008:2847
1008:2809  ff7606               PUSH word ptr [BP + 0x6]
1008:280c  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1008:2810  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:2814  2b86dcfe             SUB AX,word ptr [BP + 0xfedc]
1008:2818  05f3ff               ADD AX,0xfff3
1008:281b  b90200               MOV CX,0x2
1008:281e  99                   CWD
1008:281f  f7f9                 IDIV CX
1008:2821  0386dcfe             ADD AX,word ptr [BP + 0xfedc]
1008:2825  50                   PUSH AX
1008:2826  b80e00               MOV AX,0xe
1008:2829  50                   PUSH AX
1008:282a  b80d00               MOV AX,0xd
1008:282d  50                   PUSH AX
1008:282e  ffb6eafe             PUSH word ptr [BP + 0xfeea]
1008:2832  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1008:2836  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:283a  b82000               MOV AX,0x20
1008:283d  bacc00               MOV DX,0xcc
1008:2840  52                   PUSH DX
1008:2841  50                   PUSH AX
1008:2842  9a94003010           CALLF 0x1030:0094
1008:2847  ffb6eafe             PUSH word ptr [BP + 0xfeea]
1008:284b  ffb6e8fe             PUSH word ptr [BP + 0xfee8]
1008:284f  9a98003010           CALLF 0x1030:0098
1008:2854  ffb6eafe             PUSH word ptr [BP + 0xfeea]
1008:2858  9aa4003010           CALLF 0x1030:00a4
1008:285d  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2860  250200               AND AX,0x2
1008:2863  3d0000               CMP AX,0x0
1008:2866  7503                 JNZ 0x1008:286b
1008:2868  e95900               JMP 0x1008:28c4
1008:286b  837efc00             CMP word ptr [BP + -0x4],0x0
1008:286f  7503                 JNZ 0x1008:2874
1008:2871  e90d00               JMP 0x1008:2881
1008:2874  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2877  05eeff               ADD AX,0xffee
1008:287a  8986defe             MOV word ptr [BP + 0xfede],AX
1008:287e  e90a00               JMP 0x1008:288b
1008:2881  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2884  051200               ADD AX,0x12
1008:2887  8986dafe             MOV word ptr [BP + 0xfeda],AX
1008:288b  837ef800             CMP word ptr [BP + -0x8],0x0
1008:288f  7403                 JZ 0x1008:2894
1008:2891  e91000               JMP 0x1008:28a4
1008:2894  ff7606               PUSH word ptr [BP + 0x6]
1008:2897  ff369e01             PUSH word ptr [0x19e]
1008:289b  ff369c01             PUSH word ptr [0x19c]
1008:289f  9a88003010           CALLF 0x1030:0088
1008:28a4  ff7606               PUSH word ptr [BP + 0x6]
1008:28a7  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:28ab  8cd2                 MOV DX,SS
1008:28ad  52                   PUSH DX
1008:28ae  50                   PUSH AX
1008:28af  ffb6d8fe             PUSH word ptr [BP + 0xfed8]
1008:28b3  8d86dafe             LEA AX,[BP + 0xfeda]
1008:28b7  8cd2                 MOV DX,SS
1008:28b9  52                   PUSH DX
1008:28ba  50                   PUSH AX
1008:28bb  b82400               MOV AX,0x24
1008:28be  50                   PUSH AX
1008:28bf  9a14013010           CALLF 0x1030:0114
1008:28c4  8b4608               MOV AX,word ptr [BP + 0x8]
1008:28c7  250800               AND AX,0x8
1008:28ca  3d0000               CMP AX,0x0
1008:28cd  7503                 JNZ 0x1008:28d2
1008:28cf  e9b800               JMP 0x1008:298a
1008:28d2  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:28d6  8cd2                 MOV DX,SS
1008:28d8  52                   PUSH DX
1008:28d9  50                   PUSH AX
1008:28da  8d86d4fe             LEA AX,[BP + 0xfed4]
1008:28de  8cd2                 MOV DX,SS
1008:28e0  52                   PUSH DX
1008:28e1  50                   PUSH AX
1008:28e2  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:28e6  8cd2                 MOV DX,SS
1008:28e8  52                   PUSH DX
1008:28e9  50                   PUSH AX
1008:28ea  ff7606               PUSH word ptr [BP + 0x6]
1008:28ed  e898dd               CALL 0x1008:0688
1008:28f0  83c40e               ADD SP,0xe
1008:28f3  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:28f7  2b86dcfe             SUB AX,word ptr [BP + 0xfedc]
1008:28fb  2b86d2fe             SUB AX,word ptr [BP + 0xfed2]
1008:28ff  b90200               MOV CX,0x2
1008:2902  99                   CWD
1008:2903  f7f9                 IDIV CX
1008:2905  8986dcfe             MOV word ptr [BP + 0xfedc],AX
1008:2909  8b86dcfe             MOV AX,word ptr [BP + 0xfedc]
1008:290d  0386d2fe             ADD AX,word ptr [BP + 0xfed2]
1008:2911  8986e0fe             MOV word ptr [BP + 0xfee0],AX
1008:2915  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2918  8986dafe             MOV word ptr [BP + 0xfeda],AX
1008:291c  837efc00             CMP word ptr [BP + -0x4],0x0
1008:2920  7503                 JNZ 0x1008:2925
1008:2922  e90e00               JMP 0x1008:2933
1008:2925  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2928  8986dafe             MOV word ptr [BP + 0xfeda],AX
1008:292c  836ef412             SUB word ptr [BP + -0xc],0x12
1008:2930  e90a00               JMP 0x1008:293d
1008:2933  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2936  051200               ADD AX,0x12
1008:2939  8986dafe             MOV word ptr [BP + 0xfeda],AX
1008:293d  8b86dafe             MOV AX,word ptr [BP + 0xfeda]
1008:2941  0386d4fe             ADD AX,word ptr [BP + 0xfed4]
1008:2945  8986defe             MOV word ptr [BP + 0xfede],AX
1008:2949  8d86dafe             LEA AX,[BP + 0xfeda]
1008:294d  8cd2                 MOV DX,SS
1008:294f  52                   PUSH DX
1008:2950  50                   PUSH AX
1008:2951  b80100               MOV AX,0x1
1008:2954  50                   PUSH AX
1008:2955  b80100               MOV AX,0x1
1008:2958  50                   PUSH AX
1008:2959  9a0c013010           CALLF 0x1030:010c
1008:295e  8d86dafe             LEA AX,[BP + 0xfeda]
1008:2962  8cd2                 MOV DX,SS
1008:2964  52                   PUSH DX
1008:2965  50                   PUSH AX
1008:2966  8d86dafe             LEA AX,[BP + 0xfeda]
1008:296a  8cd2                 MOV DX,SS
1008:296c  52                   PUSH DX
1008:296d  50                   PUSH AX
1008:296e  8d46f0               LEA AX,[BP + -0x10]
1008:2971  8cd2                 MOV DX,SS
1008:2973  52                   PUSH DX
1008:2974  50                   PUSH AX
1008:2975  9a10013010           CALLF 0x1030:0110
1008:297a  ff7606               PUSH word ptr [BP + 0x6]
1008:297d  8d86dafe             LEA AX,[BP + 0xfeda]
1008:2981  8cd2                 MOV DX,SS
1008:2983  52                   PUSH DX
1008:2984  50                   PUSH AX
1008:2985  9a70013010           CALLF 0x1030:0170
1008:298a  e9cd01               JMP 0x1008:2b5a
switchD_1008:2b41::caseD_7:
1008:298d  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2990  250600               AND AX,0x6
1008:2993  3d0000               CMP AX,0x0
1008:2996  7503                 JNZ 0x1008:299b
1008:2998  e99401               JMP 0x1008:2b2f
1008:299b  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:299f  8cd2                 MOV DX,SS
1008:29a1  52                   PUSH DX
1008:29a2  50                   PUSH AX
1008:29a3  8d86d4fe             LEA AX,[BP + 0xfed4]
1008:29a7  8cd2                 MOV DX,SS
1008:29a9  52                   PUSH DX
1008:29aa  50                   PUSH AX
1008:29ab  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:29af  8cd2                 MOV DX,SS
1008:29b1  52                   PUSH DX
1008:29b2  50                   PUSH AX
1008:29b3  ff7606               PUSH word ptr [BP + 0x6]
1008:29b6  e8cfdc               CALL 0x1008:0688
1008:29b9  83c40e               ADD SP,0xe
1008:29bc  83bed2fe00           CMP word ptr [BP + 0xfed2],0x0
1008:29c1  7403                 JZ 0x1008:29c6
1008:29c3  e92000               JMP 0x1008:29e6
1008:29c6  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:29ca  8cd2                 MOV DX,SS
1008:29cc  52                   PUSH DX
1008:29cd  50                   PUSH AX
1008:29ce  8d86d0fe             LEA AX,[BP + 0xfed0]
1008:29d2  8cd2                 MOV DX,SS
1008:29d4  52                   PUSH DX
1008:29d5  50                   PUSH AX
1008:29d6  b81700               MOV AX,0x17
1008:29d9  8cda                 MOV DX,DS
1008:29db  52                   PUSH DX
1008:29dc  50                   PUSH AX
1008:29dd  ff7606               PUSH word ptr [BP + 0x6]
1008:29e0  e8a5dc               CALL 0x1008:0688
1008:29e3  83c40e               ADD SP,0xe
1008:29e6  8386dafe04           ADD word ptr [BP + 0xfeda],0x4
1008:29eb  8b86dafe             MOV AX,word ptr [BP + 0xfeda]
1008:29ef  0386d4fe             ADD AX,word ptr [BP + 0xfed4]
1008:29f3  050400               ADD AX,0x4
1008:29f6  8986defe             MOV word ptr [BP + 0xfede],AX
1008:29fa  8b86dcfe             MOV AX,word ptr [BP + 0xfedc]
1008:29fe  0386d2fe             ADD AX,word ptr [BP + 0xfed2]
1008:2a02  8986e0fe             MOV word ptr [BP + 0xfee0],AX
1008:2a06  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2a09  252000               AND AX,0x20
1008:2a0c  3d0000               CMP AX,0x0
1008:2a0f  7503                 JNZ 0x1008:2a14
1008:2a11  e98100               JMP 0x1008:2a95
1008:2a14  8db6dafe             LEA SI,[BP + 0xfeda]
1008:2a18  8dbecafe             LEA DI,[BP + 0xfeca]
1008:2a1c  16                   PUSH SS
1008:2a1d  07                   POP ES
1008:2a1e  1e                   PUSH DS
1008:2a1f  16                   PUSH SS
1008:2a20  1f                   POP DS
1008:2a21  a5                   MOVSW ES:DI,SI
1008:2a22  a5                   MOVSW ES:DI,SI
1008:2a23  a5                   MOVSW ES:DI,SI
1008:2a24  a5                   MOVSW ES:DI,SI
1008:2a25  1f                   POP DS
1008:2a26  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a2a  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2a2d  8986cefe             MOV word ptr [BP + 0xfece],AX
1008:2a31  ff7604               PUSH word ptr [BP + 0x4]
1008:2a34  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a38  8cd2                 MOV DX,SS
1008:2a3a  52                   PUSH DX
1008:2a3b  50                   PUSH AX
1008:2a3c  9acc003010           CALLF 0x1030:00cc
1008:2a41  ff7604               PUSH word ptr [BP + 0x4]
1008:2a44  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a48  8cd2                 MOV DX,SS
1008:2a4a  b90400               MOV CX,0x4
1008:2a4d  03c1                 ADD AX,CX
1008:2a4f  52                   PUSH DX
1008:2a50  50                   PUSH AX
1008:2a51  9acc003010           CALLF 0x1030:00cc
1008:2a56  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:2a5a  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a5e  8cd2                 MOV DX,SS
1008:2a60  52                   PUSH DX
1008:2a61  50                   PUSH AX
1008:2a62  9ad0003010           CALLF 0x1030:00d0
1008:2a67  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:2a6b  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a6f  8cd2                 MOV DX,SS
1008:2a71  b90400               MOV CX,0x4
1008:2a74  03c1                 ADD AX,CX
1008:2a76  52                   PUSH DX
1008:2a77  50                   PUSH AX
1008:2a78  9ad0003010           CALLF 0x1030:00d0
1008:2a7d  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:2a81  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2a85  8cd2                 MOV DX,SS
1008:2a87  52                   PUSH DX
1008:2a88  50                   PUSH AX
1008:2a89  b80100               MOV AX,0x1
1008:2a8c  50                   PUSH AX
1008:2a8d  9a24013010           CALLF 0x1030:0124
1008:2a92  e9e400               JMP 0x1008:2b79
1008:2a95  b90200               MOV CX,0x2
1008:2a98  8b86d2fe             MOV AX,word ptr [BP + 0xfed2]
1008:2a9c  99                   CWD
1008:2a9d  f7f9                 IDIV CX
1008:2a9f  0146f2               ADD word ptr [BP + -0xe],AX
1008:2aa2  836ef401             SUB word ptr [BP + -0xc],0x1
1008:2aa6  836ef601             SUB word ptr [BP + -0xa],0x1
1008:2aaa  b80f00               MOV AX,0xf
1008:2aad  50                   PUSH AX
1008:2aae  b80200               MOV AX,0x2
1008:2ab1  50                   PUSH AX
1008:2ab2  b80200               MOV AX,0x2
1008:2ab5  50                   PUSH AX
1008:2ab6  8d46f0               LEA AX,[BP + -0x10]
1008:2ab9  8cd2                 MOV DX,SS
1008:2abb  52                   PUSH DX
1008:2abc  50                   PUSH AX
1008:2abd  ff7606               PUSH word ptr [BP + 0x6]
1008:2ac0  e865d9               CALL 0x1008:0428
1008:2ac3  83c40c               ADD SP,0xc
1008:2ac6  8d46f0               LEA AX,[BP + -0x10]
1008:2ac9  8cd2                 MOV DX,SS
1008:2acb  52                   PUSH DX
1008:2acc  50                   PUSH AX
1008:2acd  b80100               MOV AX,0x1
1008:2ad0  50                   PUSH AX
1008:2ad1  b80100               MOV AX,0x1
1008:2ad4  50                   PUSH AX
1008:2ad5  9a08013010           CALLF 0x1030:0108
1008:2ada  b80f00               MOV AX,0xf
1008:2add  50                   PUSH AX
1008:2ade  b80000               MOV AX,0x0
1008:2ae1  50                   PUSH AX
1008:2ae2  b80000               MOV AX,0x0
1008:2ae5  50                   PUSH AX
1008:2ae6  8d46f0               LEA AX,[BP + -0x10]
1008:2ae9  8cd2                 MOV DX,SS
1008:2aeb  52                   PUSH DX
1008:2aec  50                   PUSH AX
1008:2aed  ff7606               PUSH word ptr [BP + 0x6]
1008:2af0  e835d9               CALL 0x1008:0428
1008:2af3  83c40c               ADD SP,0xc
1008:2af6  837ef800             CMP word ptr [BP + -0x8],0x0
1008:2afa  7403                 JZ 0x1008:2aff
1008:2afc  e91000               JMP 0x1008:2b0f
1008:2aff  ff7606               PUSH word ptr [BP + 0x6]
1008:2b02  ff369e01             PUSH word ptr [0x19e]
1008:2b06  ff369c01             PUSH word ptr [0x19c]
1008:2b0a  9a88003010           CALLF 0x1030:0088
1008:2b0f  ff7606               PUSH word ptr [BP + 0x6]
1008:2b12  8d86ecfe             LEA AX,[BP + 0xfeec]
1008:2b16  8cd2                 MOV DX,SS
1008:2b18  52                   PUSH DX
1008:2b19  50                   PUSH AX
1008:2b1a  ffb6d8fe             PUSH word ptr [BP + 0xfed8]
1008:2b1e  8d86dafe             LEA AX,[BP + 0xfeda]
1008:2b22  8cd2                 MOV DX,SS
1008:2b24  52                   PUSH DX
1008:2b25  50                   PUSH AX
1008:2b26  b82000               MOV AX,0x20
1008:2b29  50                   PUSH AX
1008:2b2a  9a14013010           CALLF 0x1030:0114
1008:2b2f  e92800               JMP 0x1008:2b5a

; ==== FUNCTION switchD_1008:2b41::caseD_8 entry=1008:2b32 sig=undefined caseD_8(void)
1008:2b32  e92500               JMP 0x1008:2b5a

; ==== FUNCTION FUN_1008_2b35 entry=1008:2b35 sig=undefined FUN_1008_2b35(void)
1008:2b35  3d0900               CMP AX,0x9
1008:2b38  7603                 JBE 0x1008:2b3d
1008:2b3a  e91d00               JMP 0x1008:2b5a
1008:2b3d  d1e0                 SHL AX,0x1
1008:2b3f  8bd8                 MOV BX,AX
switchD_1008:2b41::switchD:
1008:2b41  2effa7462b           JMP word ptr CS:[BX + 0x2b46]
switchD_1008:2b41::switchdataD_1008:2b46:
1008:2b46  uint 272Fh
1008:2b48  uint 272Fh
1008:2b4a  uint 277Ch
1008:2b4c  uint 277Ch
1008:2b4e  uint 275Eh
1008:2b50  uint 2767h
1008:2b52  uint 2767h
1008:2b54  uint 298Dh
1008:2b56  uint 2B5Ah
1008:2b58  uint 275Eh

; ==== FUNCTION switchD_1008:2b41::caseD_8 entry=1008:2b5a sig=undefined caseD_8(void)
1008:2b5a  ff7606               PUSH word ptr [BP + 0x6]
1008:2b5d  ff76ee               PUSH word ptr [BP + -0x12]
1008:2b60  9a98003010           CALLF 0x1030:0098
1008:2b65  837efa00             CMP word ptr [BP + -0x6],0x0
1008:2b69  7503                 JNZ 0x1008:2b6e
1008:2b6b  e90b00               JMP 0x1008:2b79
1008:2b6e  ff7606               PUSH word ptr [BP + 0x6]
1008:2b71  ff76fa               PUSH word ptr [BP + -0x6]
1008:2b74  9a98003010           CALLF 0x1030:0098
1008:2b79  5f                   POP DI
1008:2b7a  5e                   POP SI
1008:2b7b  8be5                 MOV SP,BP
1008:2b7d  5d                   POP BP
1008:2b7e  c3                   RET
; undefined 1 bytes at 1008:2b7f

; ==== FUNCTION BTNWNDPROC3D entry=1008:2b80 sig=undefined2 __stdcall16far BTNWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:2b80  8cd8                 MOV AX,DS
1008:2b82  90                   NOP
1008:2b83  45                   INC BP
1008:2b84  55                   PUSH BP
1008:2b85  8bec                 MOV BP,SP
1008:2b87  1e                   PUSH DS
1008:2b88  8ed8                 MOV AX,DS
1008:2b8a  81ec3600             SUB SP,0x36
1008:2b8e  56                   PUSH SI
1008:2b8f  57                   PUSH DI
1008:2b90  b81810               MOV AX,0x1018
1008:2b93  8ed8                 MOV AX,DS
1008:2b95  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:2b9a  7403                 JZ 0x1008:2b9f
1008:2b9c  e91c00               JMP 0x1008:2bbb
1008:2b9f  b80000               MOV AX,0x0
1008:2ba2  50                   PUSH AX
1008:2ba3  ff7608               PUSH word ptr [BP + 0x8]
1008:2ba6  ff7606               PUSH word ptr [BP + 0x6]
1008:2ba9  ff760a               PUSH word ptr [BP + 0xa]
1008:2bac  ff760c               PUSH word ptr [BP + 0xc]
1008:2baf  ff760e               PUSH word ptr [BP + 0xe]
1008:2bb2  e8afd7               CALL 0x1008:0364
1008:2bb5  83c40c               ADD SP,0xc
1008:2bb8  e96803               JMP 0x1008:2f23
1008:2bbb  ff760e               PUSH word ptr [BP + 0xe]
1008:2bbe  a17a01               MOV AX,[0x17a]
1008:2bc1  ba0000               MOV DX,0x0
1008:2bc4  52                   PUSH DX
1008:2bc5  50                   PUSH AX
1008:2bc6  9ac4003010           CALLF 0x1030:00c4
1008:2bcb  3d0000               CMP AX,0x0
1008:2bce  7503                 JNZ 0x1008:2bd3
1008:2bd0  e92600               JMP 0x1008:2bf9
1008:2bd3  b80000               MOV AX,0x0
1008:2bd6  50                   PUSH AX
1008:2bd7  ff760e               PUSH word ptr [BP + 0xe]
1008:2bda  e84bd5               CALL 0x1008:0128
1008:2bdd  83c404               ADD SP,0x4
1008:2be0  52                   PUSH DX
1008:2be1  50                   PUSH AX
1008:2be2  ff760e               PUSH word ptr [BP + 0xe]
1008:2be5  ff760c               PUSH word ptr [BP + 0xc]
1008:2be8  ff760a               PUSH word ptr [BP + 0xa]
1008:2beb  ff7608               PUSH word ptr [BP + 0x8]
1008:2bee  ff7606               PUSH word ptr [BP + 0x6]
1008:2bf1  9a20013010           CALLF 0x1030:0120
1008:2bf6  e92a03               JMP 0x1008:2f23
1008:2bf9  8b460c               MOV AX,word ptr [BP + 0xc]
1008:2bfc  e9bb02               JMP 0x1008:2eba
1008:2bff  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:2c02  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:2c05  8ec1                 MOV CX,ES
1008:2c07  26c7070100           MOV word ptr ES:[BX],0x1
1008:2c0c  b8e803               MOV AX,0x3e8
1008:2c0f  ba0000               MOV DX,0x0
1008:2c12  e90e03               JMP 0x1008:2f23
1008:2c15  ff760e               PUSH word ptr [BP + 0xe]
1008:2c18  b8f0ff               MOV AX,0xfff0
1008:2c1b  50                   PUSH AX
1008:2c1c  9a30013010           CALLF 0x1030:0130
1008:2c21  8946f6               MOV word ptr [BP + -0xa],AX
1008:2c24  8956f8               MOV word ptr [BP + -0x8],DX
1008:2c27  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:2c2a  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:2c2d  250000               AND AX,0x0
1008:2c30  81e20010             AND DX,0x1000
1008:2c34  3d0000               CMP AX,0x0
1008:2c37  7403                 JZ 0x1008:2c3c
1008:2c39  e90800               JMP 0x1008:2c44
1008:2c3c  83fa00               CMP DX,0x0
1008:2c3f  7503                 JNZ 0x1008:2c44
1008:2c41  e92400               JMP 0x1008:2c68
1008:2c44  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:2c47  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:2c4a  251f00               AND AX,0x1f
1008:2c4d  ba0000               MOV DX,0x0
1008:2c50  3d0700               CMP AX,0x7
1008:2c53  7403                 JZ 0x1008:2c58
1008:2c55  e91000               JMP 0x1008:2c68
1008:2c58  83fa00               CMP DX,0x0
1008:2c5b  7403                 JZ 0x1008:2c60
1008:2c5d  e90800               JMP 0x1008:2c68
1008:2c60  c746f22200           MOV word ptr [BP + -0xe],0x22
1008:2c65  e90500               JMP 0x1008:2c6d
1008:2c68  c746f21600           MOV word ptr [BP + -0xe],0x16
1008:2c6d  e95700               JMP 0x1008:2cc7
1008:2c70  c746f20400           MOV word ptr [BP + -0xe],0x4
1008:2c75  e94f00               JMP 0x1008:2cc7
1008:2c78  ff760e               PUSH word ptr [BP + 0xe]
1008:2c7b  b8f0ff               MOV AX,0xfff0
1008:2c7e  50                   PUSH AX
1008:2c7f  9a30013010           CALLF 0x1030:0130
1008:2c84  251f00               AND AX,0x1f
1008:2c87  ba0000               MOV DX,0x0
1008:2c8a  3d0900               CMP AX,0x9
1008:2c8d  7403                 JZ 0x1008:2c92
1008:2c8f  e92000               JMP 0x1008:2cb2
1008:2c92  83fa00               CMP DX,0x0
1008:2c95  7403                 JZ 0x1008:2c9a
1008:2c97  e91800               JMP 0x1008:2cb2
1008:2c9a  ff760e               PUSH word ptr [BP + 0xe]
1008:2c9d  b80304               MOV AX,0x403
1008:2ca0  50                   PUSH AX
1008:2ca1  b80000               MOV AX,0x0
1008:2ca4  50                   PUSH AX
1008:2ca5  b80000               MOV AX,0x0
1008:2ca8  ba0000               MOV DX,0x0
1008:2cab  52                   PUSH DX
1008:2cac  50                   PUSH AX
1008:2cad  9a1c013010           CALLF 0x1030:011c
1008:2cb2  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:2cb7  e90d00               JMP 0x1008:2cc7
1008:2cba  c746f20600           MOV word ptr [BP + -0xe],0x6
1008:2cbf  e90500               JMP 0x1008:2cc7
1008:2cc2  c746f21600           MOV word ptr [BP + -0xe],0x16
1008:2cc7  ff760e               PUSH word ptr [BP + 0xe]
1008:2cca  b80204               MOV AX,0x402
1008:2ccd  50                   PUSH AX
1008:2cce  b80000               MOV AX,0x0
1008:2cd1  50                   PUSH AX
1008:2cd2  b80000               MOV AX,0x0
1008:2cd5  ba0000               MOV DX,0x0
1008:2cd8  52                   PUSH DX
1008:2cd9  50                   PUSH AX
1008:2cda  9a1c013010           CALLF 0x1030:011c
1008:2cdf  8946ea               MOV word ptr [BP + -0x16],AX
1008:2ce2  ff760e               PUSH word ptr [BP + 0xe]
1008:2ce5  b8f0ff               MOV AX,0xfff0
1008:2ce8  50                   PUSH AX
1008:2ce9  9a30013010           CALLF 0x1030:0130
1008:2cee  8946f6               MOV word ptr [BP + -0xa],AX
1008:2cf1  8956f8               MOV word ptr [BP + -0x8],DX
1008:2cf4  250000               AND AX,0x0
1008:2cf7  81e20010             AND DX,0x1000
1008:2cfb  3d0000               CMP AX,0x0
1008:2cfe  7403                 JZ 0x1008:2d03
1008:2d00  e90800               JMP 0x1008:2d0b
1008:2d03  83fa00               CMP DX,0x0
1008:2d06  7503                 JNZ 0x1008:2d0b
1008:2d08  e91401               JMP 0x1008:2e1f
1008:2d0b  837e0c07             CMP word ptr [BP + 0xc],0x7
1008:2d0f  7503                 JNZ 0x1008:2d14
1008:2d11  e91b00               JMP 0x1008:2d2f
1008:2d14  ff760e               PUSH word ptr [BP + 0xe]
1008:2d17  b8f0ff               MOV AX,0xfff0
1008:2d1a  50                   PUSH AX
1008:2d1b  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:2d1e  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:2d21  25ffff               AND AX,0xffff
1008:2d24  81e2ffef             AND DX,0xefff
1008:2d28  52                   PUSH DX
1008:2d29  50                   PUSH AX
1008:2d2a  9a34013010           CALLF 0x1030:0134
1008:2d2f  b80000               MOV AX,0x0
1008:2d32  50                   PUSH AX
1008:2d33  ff760e               PUSH word ptr [BP + 0xe]
1008:2d36  e8efd3               CALL 0x1008:0128
1008:2d39  83c404               ADD SP,0x4
1008:2d3c  52                   PUSH DX
1008:2d3d  50                   PUSH AX
1008:2d3e  ff760e               PUSH word ptr [BP + 0xe]
1008:2d41  ff760c               PUSH word ptr [BP + 0xc]
1008:2d44  ff760a               PUSH word ptr [BP + 0xa]
1008:2d47  ff7608               PUSH word ptr [BP + 0x8]
1008:2d4a  ff7606               PUSH word ptr [BP + 0x6]
1008:2d4d  9a20013010           CALLF 0x1030:0120
1008:2d52  8946ec               MOV word ptr [BP + -0x14],AX
1008:2d55  8956ee               MOV word ptr [BP + -0x12],DX
1008:2d58  837e0c07             CMP word ptr [BP + 0xc],0x7
1008:2d5c  7503                 JNZ 0x1008:2d61
1008:2d5e  e92100               JMP 0x1008:2d82
1008:2d61  ff760e               PUSH word ptr [BP + 0xe]
1008:2d64  b8f0ff               MOV AX,0xfff0
1008:2d67  50                   PUSH AX
1008:2d68  ff760e               PUSH word ptr [BP + 0xe]
1008:2d6b  b8f0ff               MOV AX,0xfff0
1008:2d6e  50                   PUSH AX
1008:2d6f  9a30013010           CALLF 0x1030:0130
1008:2d74  0d0000               OR AX,0x0
1008:2d77  81ca0010             OR DX,0x1000
1008:2d7b  52                   PUSH DX
1008:2d7c  50                   PUSH AX
1008:2d7d  9a34013010           CALLF 0x1030:0134
1008:2d82  ff760e               PUSH word ptr [BP + 0xe]
1008:2d85  b80204               MOV AX,0x402
1008:2d88  50                   PUSH AX
1008:2d89  b80000               MOV AX,0x0
1008:2d8c  50                   PUSH AX
1008:2d8d  b80000               MOV AX,0x0
1008:2d90  ba0000               MOV DX,0x0
1008:2d93  52                   PUSH DX
1008:2d94  50                   PUSH AX
1008:2d95  9a1c013010           CALLF 0x1030:011c
1008:2d9a  8946f4               MOV word ptr [BP + -0xc],AX
1008:2d9d  817e0c0304           CMP word ptr [BP + 0xc],0x403
1008:2da2  7503                 JNZ 0x1008:2da7
1008:2da4  e90a00               JMP 0x1008:2db1
1008:2da7  817e0c0104           CMP word ptr [BP + 0xc],0x401
1008:2dac  7403                 JZ 0x1008:2db1
1008:2dae  e90b00               JMP 0x1008:2dbc
1008:2db1  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2db4  3946ea               CMP word ptr [BP + -0x16],AX
1008:2db7  7503                 JNZ 0x1008:2dbc
1008:2db9  e95a00               JMP 0x1008:2e16
1008:2dbc  ff760e               PUSH word ptr [BP + 0xe]
1008:2dbf  9afc003010           CALLF 0x1030:00fc
1008:2dc4  8946f0               MOV word ptr [BP + -0x10],AX
1008:2dc7  837ef000             CMP word ptr [BP + -0x10],0x0
1008:2dcb  7503                 JNZ 0x1008:2dd0
1008:2dcd  e94600               JMP 0x1008:2e16
1008:2dd0  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:2dd3  250300               AND AX,0x3
1008:2dd6  8b4ef4               MOV CX,word ptr [BP + -0xc]
1008:2dd9  83e103               AND CX,0x3
1008:2ddc  3bc1                 CMP AX,CX
1008:2dde  7503                 JNZ 0x1008:2de3
1008:2de0  e90400               JMP 0x1008:2de7
1008:2de3  834ef204             OR word ptr [BP + -0xe],0x4
1008:2de7  ff76f0               PUSH word ptr [BP + -0x10]
1008:2dea  ff760e               PUSH word ptr [BP + 0xe]
1008:2ded  9a48013010           CALLF 0x1030:0148
1008:2df2  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:2df5  3346f4               XOR AX,word ptr [BP + -0xc]
1008:2df8  250800               AND AX,0x8
1008:2dfb  0b46f2               OR AX,word ptr [BP + -0xe]
1008:2dfe  50                   PUSH AX
1008:2dff  ff76f0               PUSH word ptr [BP + -0x10]
1008:2e02  ff760e               PUSH word ptr [BP + 0xe]
1008:2e05  e8faf6               CALL 0x1008:2502
1008:2e08  83c406               ADD SP,0x6
1008:2e0b  ff760e               PUSH word ptr [BP + 0xe]
1008:2e0e  ff76f0               PUSH word ptr [BP + -0x10]
1008:2e11  9a04013010           CALLF 0x1030:0104
1008:2e16  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:2e19  8b56ee               MOV DX,word ptr [BP + -0x12]
1008:2e1c  e90401               JMP 0x1008:2f23
1008:2e1f  e9db00               JMP 0x1008:2efd
1008:2e22  ff760e               PUSH word ptr [BP + 0xe]
1008:2e25  b80204               MOV AX,0x402
1008:2e28  50                   PUSH AX
1008:2e29  b80000               MOV AX,0x0
1008:2e2c  50                   PUSH AX
1008:2e2d  b80000               MOV AX,0x0
1008:2e30  ba0000               MOV DX,0x0
1008:2e33  52                   PUSH DX
1008:2e34  50                   PUSH AX
1008:2e35  9a1c013010           CALLF 0x1030:011c
1008:2e3a  8946ea               MOV word ptr [BP + -0x16],AX
1008:2e3d  8b460a               MOV AX,word ptr [BP + 0xa]
1008:2e40  8946f0               MOV word ptr [BP + -0x10],AX
1008:2e43  3d0000               CMP AX,0x0
1008:2e46  7403                 JZ 0x1008:2e4b
1008:2e48  e91200               JMP 0x1008:2e5d
1008:2e4b  ff760e               PUSH word ptr [BP + 0xe]
1008:2e4e  8d46ca               LEA AX,[BP + -0x36]
1008:2e51  8cd2                 MOV DX,SS
1008:2e53  52                   PUSH DX
1008:2e54  50                   PUSH AX
1008:2e55  9aec003010           CALLF 0x1030:00ec
1008:2e5a  8946f0               MOV word ptr [BP + -0x10],AX
1008:2e5d  ff760e               PUSH word ptr [BP + 0xe]
1008:2e60  b8f0ff               MOV AX,0xfff0
1008:2e63  50                   PUSH AX
1008:2e64  9a30013010           CALLF 0x1030:0130
1008:2e69  250000               AND AX,0x0
1008:2e6c  81e20010             AND DX,0x1000
1008:2e70  3d0000               CMP AX,0x0
1008:2e73  7403                 JZ 0x1008:2e78
1008:2e75  e90800               JMP 0x1008:2e80
1008:2e78  83fa00               CMP DX,0x0
1008:2e7b  7503                 JNZ 0x1008:2e80
1008:2e7d  e91600               JMP 0x1008:2e96
1008:2e80  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:2e83  250800               AND AX,0x8
1008:2e86  0d0600               OR AX,0x6
1008:2e89  50                   PUSH AX
1008:2e8a  ff76f0               PUSH word ptr [BP + -0x10]
1008:2e8d  ff760e               PUSH word ptr [BP + 0xe]
1008:2e90  e86ff6               CALL 0x1008:2502
1008:2e93  83c406               ADD SP,0x6
1008:2e96  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:2e9a  7403                 JZ 0x1008:2e9f
1008:2e9c  e90f00               JMP 0x1008:2eae
1008:2e9f  ff760e               PUSH word ptr [BP + 0xe]
1008:2ea2  8d46ca               LEA AX,[BP + -0x36]
1008:2ea5  8cd2                 MOV DX,SS
1008:2ea7  52                   PUSH DX
1008:2ea8  50                   PUSH AX
1008:2ea9  9af0003010           CALLF 0x1030:00f0
1008:2eae  b80000               MOV AX,0x0
1008:2eb1  ba0000               MOV DX,0x0
1008:2eb4  e96c00               JMP 0x1008:2f23

; ==== FUNCTION thunk_FUN_1008_2efd entry=1008:2eb7 sig=undefined thunk_FUN_1008_2efd(void)
1008:2eb7  e94300               JMP 0x1008:2efd

; ==== FUNCTION FUN_1008_2eba entry=1008:2eba sig=undefined FUN_1008_2eba(void)
1008:2eba  3d0700               CMP AX,0x7
1008:2ebd  7503                 JNZ 0x1008:2ec2
1008:2ebf  e900fe               JMP 0x1008:2cc2
1008:2ec2  3d0800               CMP AX,0x8
1008:2ec5  7503                 JNZ 0x1008:2eca
1008:2ec7  e9aefd               JMP 0x1008:2c78
1008:2eca  3d0a00               CMP AX,0xa
1008:2ecd  7503                 JNZ 0x1008:2ed2
1008:2ecf  e9e8fd               JMP 0x1008:2cba
1008:2ed2  3d0c00               CMP AX,0xc
1008:2ed5  7503                 JNZ 0x1008:2eda
1008:2ed7  e93bfd               JMP 0x1008:2c15
1008:2eda  3d0f00               CMP AX,0xf
1008:2edd  7503                 JNZ 0x1008:2ee2
1008:2edf  e940ff               JMP 0x1008:2e22
1008:2ee2  3d0104               CMP AX,0x401
1008:2ee5  7503                 JNZ 0x1008:2eea
1008:2ee7  e986fd               JMP 0x1008:2c70
1008:2eea  3d0304               CMP AX,0x403
1008:2eed  7503                 JNZ 0x1008:2ef2
1008:2eef  e97efd               JMP 0x1008:2c70
1008:2ef2  3d4319               CMP AX,0x1943
1008:2ef5  7503                 JNZ 0x1008:2efa
1008:2ef7  e905fd               JMP 0x1008:2bff
1008:2efa  e90000               JMP 0x1008:2efd

; ==== FUNCTION FUN_1008_2efd entry=1008:2efd sig=undefined FUN_1008_2efd(void)
1008:2efd  b80000               MOV AX,0x0
1008:2f00  50                   PUSH AX
1008:2f01  ff760e               PUSH word ptr [BP + 0xe]
1008:2f04  e821d2               CALL 0x1008:0128
1008:2f07  83c404               ADD SP,0x4
1008:2f0a  52                   PUSH DX
1008:2f0b  50                   PUSH AX
1008:2f0c  ff760e               PUSH word ptr [BP + 0xe]
1008:2f0f  ff760c               PUSH word ptr [BP + 0xc]
1008:2f12  ff760a               PUSH word ptr [BP + 0xa]
1008:2f15  ff7608               PUSH word ptr [BP + 0x8]
1008:2f18  ff7606               PUSH word ptr [BP + 0x6]
1008:2f1b  9a20013010           CALLF 0x1030:0120
1008:2f20  e90000               JMP 0x1008:2f23
1008:2f23  5f                   POP DI
1008:2f24  5e                   POP SI
1008:2f25  8d66fe               LEA SP,[BP + -0x2]
1008:2f28  1f                   POP DS
1008:2f29  5d                   POP BP
1008:2f2a  4d                   DEC BP
1008:2f2b  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_2f2e entry=1008:2f2e sig=undefined __cdecl16near FUN_1008_2f2e(undefined2 param_1, int param_2, int param_3)
1008:2f2e  55                   PUSH BP
1008:2f2f  8bec                 MOV BP,SP
1008:2f31  81ec3a00             SUB SP,0x3a
1008:2f35  56                   PUSH SI
1008:2f36  57                   PUSH DI
1008:2f37  ff7604               PUSH word ptr [BP + 0x4]
1008:2f3a  b8f0ff               MOV AX,0xfff0
1008:2f3d  50                   PUSH AX
1008:2f3e  9a30013010           CALLF 0x1030:0130
1008:2f43  8946fa               MOV word ptr [BP + -0x6],AX
1008:2f46  8956fc               MOV word ptr [BP + -0x4],DX
1008:2f49  250000               AND AX,0x0
1008:2f4c  81e20010             AND DX,0x1000
1008:2f50  3d0000               CMP AX,0x0
1008:2f53  7403                 JZ 0x1008:2f58
1008:2f55  e90b00               JMP 0x1008:2f63
1008:2f58  83fa00               CMP DX,0x0
1008:2f5b  7403                 JZ 0x1008:2f60
1008:2f5d  e90300               JMP 0x1008:2f63
1008:2f60  e92b04               JMP 0x1008:338e
1008:2f63  837e0803             CMP word ptr [BP + 0x8],0x3
1008:2f67  7403                 JZ 0x1008:2f6c
1008:2f69  e94700               JMP 0x1008:2fb3
1008:2f6c  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2f6f  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:2f72  250300               AND AX,0x3
1008:2f75  83e200               AND DX,0x0
1008:2f78  3d0300               CMP AX,0x3
1008:2f7b  7403                 JZ 0x1008:2f80
1008:2f7d  e93300               JMP 0x1008:2fb3
1008:2f80  83fa00               CMP DX,0x0
1008:2f83  7403                 JZ 0x1008:2f88
1008:2f85  e92b00               JMP 0x1008:2fb3
1008:2f88  ff7604               PUSH word ptr [BP + 0x4]
1008:2f8b  b81704               MOV AX,0x417
1008:2f8e  50                   PUSH AX
1008:2f8f  b80000               MOV AX,0x0
1008:2f92  50                   PUSH AX
1008:2f93  b80000               MOV AX,0x0
1008:2f96  ba0000               MOV DX,0x0
1008:2f99  52                   PUSH DX
1008:2f9a  50                   PUSH AX
1008:2f9b  9a1c013010           CALLF 0x1030:011c
1008:2fa0  3d0000               CMP AX,0x0
1008:2fa3  7403                 JZ 0x1008:2fa8
1008:2fa5  e90800               JMP 0x1008:2fb0
1008:2fa8  83fa00               CMP DX,0x0
1008:2fab  7503                 JNZ 0x1008:2fb0
1008:2fad  e90300               JMP 0x1008:2fb3
1008:2fb0  e9db03               JMP 0x1008:338e
1008:2fb3  837e0600             CMP word ptr [BP + 0x6],0x0
1008:2fb7  7503                 JNZ 0x1008:2fbc
1008:2fb9  e90800               JMP 0x1008:2fc4
1008:2fbc  ff7604               PUSH word ptr [BP + 0x4]
1008:2fbf  9a38013010           CALLF 0x1030:0138
1008:2fc4  ff7604               PUSH word ptr [BP + 0x4]
1008:2fc7  8d46ea               LEA AX,[BP + -0x16]
1008:2fca  8cd2                 MOV DX,SS
1008:2fcc  52                   PUSH DX
1008:2fcd  50                   PUSH AX
1008:2fce  9ad8003010           CALLF 0x1030:00d8
1008:2fd3  ff7604               PUSH word ptr [BP + 0x4]
1008:2fd6  9af4003010           CALLF 0x1030:00f4
1008:2fdb  8946f6               MOV word ptr [BP + -0xa],AX
1008:2fde  50                   PUSH AX
1008:2fdf  8d46ea               LEA AX,[BP + -0x16]
1008:2fe2  8cd2                 MOV DX,SS
1008:2fe4  52                   PUSH DX
1008:2fe5  50                   PUSH AX
1008:2fe6  9ad0003010           CALLF 0x1030:00d0
1008:2feb  ff76f6               PUSH word ptr [BP + -0xa]
1008:2fee  8d46ea               LEA AX,[BP + -0x16]
1008:2ff1  8cd2                 MOV DX,SS
1008:2ff3  b90400               MOV CX,0x4
1008:2ff6  03c1                 ADD AX,CX
1008:2ff8  52                   PUSH DX
1008:2ff9  50                   PUSH AX
1008:2ffa  9ad0003010           CALLF 0x1030:00d0
1008:2fff  ff76f6               PUSH word ptr [BP + -0xa]
1008:3002  9afc003010           CALLF 0x1030:00fc
1008:3007  8946f4               MOV word ptr [BP + -0xc],AX
1008:300a  c746f80f00           MOV word ptr [BP + -0x8],0xf
1008:300f  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3012  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3015  250000               AND AX,0x0
1008:3018  83e210               AND DX,0x10
1008:301b  3d0000               CMP AX,0x0
1008:301e  7403                 JZ 0x1008:3023
1008:3020  e90800               JMP 0x1008:302b
1008:3023  83fa00               CMP DX,0x0
1008:3026  7503                 JNZ 0x1008:302b
1008:3028  e90900               JMP 0x1008:3034
1008:302b  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:302e  25f7ff               AND AX,0xfff7
1008:3031  8946f8               MOV word ptr [BP + -0x8],AX
1008:3034  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3037  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:303a  250000               AND AX,0x0
1008:303d  83e220               AND DX,0x20
1008:3040  3d0000               CMP AX,0x0
1008:3043  7403                 JZ 0x1008:3048
1008:3045  e90800               JMP 0x1008:3050
1008:3048  83fa00               CMP DX,0x0
1008:304b  7503                 JNZ 0x1008:3050
1008:304d  e90900               JMP 0x1008:3059
1008:3050  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:3053  25fbff               AND AX,0xfffb
1008:3056  8946f8               MOV word ptr [BP + -0x8],AX
1008:3059  ff7604               PUSH word ptr [BP + 0x4]
1008:305c  b8f4ff               MOV AX,0xfff4
1008:305f  50                   PUSH AX
1008:3060  9a2c013010           CALLF 0x1030:012c
1008:3065  8946f2               MOV word ptr [BP + -0xe],AX
1008:3068  8b4606               MOV AX,word ptr [BP + 0x6]
1008:306b  05e803               ADD AX,0x3e8
1008:306e  3946f2               CMP word ptr [BP + -0xe],AX
1008:3071  7403                 JZ 0x1008:3076
1008:3073  e9a501               JMP 0x1008:321b
1008:3076  c746e89a02           MOV word ptr [BP + -0x18],0x29a
1008:307b  c746e89a02           MOV word ptr [BP + -0x18],0x29a
1008:3080  ff76f6               PUSH word ptr [BP + -0xa]
1008:3083  b84319               MOV AX,0x1943
1008:3086  50                   PUSH AX
1008:3087  b80000               MOV AX,0x0
1008:308a  50                   PUSH AX
1008:308b  8d46e8               LEA AX,[BP + -0x18]
1008:308e  8cd2                 MOV DX,SS
1008:3090  52                   PUSH DX
1008:3091  50                   PUSH AX
1008:3092  9a1c013010           CALLF 0x1030:011c
1008:3097  8946e6               MOV word ptr [BP + -0x1a],AX
1008:309a  ff76f6               PUSH word ptr [BP + -0xa]
1008:309d  8d46d6               LEA AX,[BP + -0x2a]
1008:30a0  8cd2                 MOV DX,SS
1008:30a2  52                   PUSH DX
1008:30a3  50                   PUSH AX
1008:30a4  b81000               MOV AX,0x10
1008:30a7  50                   PUSH AX
1008:30a8  9af8003010           CALLF 0x1030:00f8
1008:30ad  8d46d6               LEA AX,[BP + -0x2a]
1008:30b0  8cd2                 MOV DX,SS
1008:30b2  52                   PUSH DX
1008:30b3  50                   PUSH AX
1008:30b4  b86400               MOV AX,0x64
1008:30b7  8cca                 MOV DX,CS
1008:30b9  52                   PUSH DX
1008:30ba  50                   PUSH AX
1008:30bb  9a6c013010           CALLF 0x1030:016c
1008:30c0  3d0000               CMP AX,0x0
1008:30c3  7503                 JNZ 0x1008:30c8
1008:30c5  e91300               JMP 0x1008:30db
1008:30c8  837ee801             CMP word ptr [BP + -0x18],0x1
1008:30cc  7403                 JZ 0x1008:30d1
1008:30ce  e94a01               JMP 0x1008:321b
1008:30d1  817ee6eb03           CMP word ptr [BP + -0x1a],0x3eb
1008:30d6  7403                 JZ 0x1008:30db
1008:30d8  e94001               JMP 0x1008:321b
1008:30db  ff76f6               PUSH word ptr [BP + -0xa]
1008:30de  9af4003010           CALLF 0x1030:00f4
1008:30e3  8946d4               MOV word ptr [BP + -0x2c],AX
1008:30e6  ff7604               PUSH word ptr [BP + 0x4]
1008:30e9  8d46ea               LEA AX,[BP + -0x16]
1008:30ec  8cd2                 MOV DX,SS
1008:30ee  52                   PUSH DX
1008:30ef  50                   PUSH AX
1008:30f0  9ad8003010           CALLF 0x1030:00d8
1008:30f5  ff76d4               PUSH word ptr [BP + -0x2c]
1008:30f8  8d46ea               LEA AX,[BP + -0x16]
1008:30fb  8cd2                 MOV DX,SS
1008:30fd  52                   PUSH DX
1008:30fe  50                   PUSH AX
1008:30ff  9ad0003010           CALLF 0x1030:00d0
1008:3104  ff76d4               PUSH word ptr [BP + -0x2c]
1008:3107  8d46ea               LEA AX,[BP + -0x16]
1008:310a  8cd2                 MOV DX,SS
1008:310c  b90400               MOV CX,0x4
1008:310f  03c1                 ADD AX,CX
1008:3111  52                   PUSH DX
1008:3112  50                   PUSH AX
1008:3113  9ad0003010           CALLF 0x1030:00d0
1008:3118  ff76f6               PUSH word ptr [BP + -0xa]
1008:311b  ff76f4               PUSH word ptr [BP + -0xc]
1008:311e  9a04013010           CALLF 0x1030:0104
1008:3123  ff76d4               PUSH word ptr [BP + -0x2c]
1008:3126  9afc003010           CALLF 0x1030:00fc
1008:312b  8946f4               MOV word ptr [BP + -0xc],AX
1008:312e  837e0600             CMP word ptr [BP + 0x6],0x0
1008:3132  7503                 JNZ 0x1008:3137
1008:3134  e9d600               JMP 0x1008:320d
1008:3137  ff76f6               PUSH word ptr [BP + -0xa]
1008:313a  b8f0ff               MOV AX,0xfff0
1008:313d  50                   PUSH AX
1008:313e  9a30013010           CALLF 0x1030:0130
1008:3143  8946c6               MOV word ptr [BP + -0x3a],AX
1008:3146  8956c8               MOV word ptr [BP + -0x38],DX
1008:3149  8b46c6               MOV AX,word ptr [BP + -0x3a]
1008:314c  8b56c8               MOV DX,word ptr [BP + -0x38]
1008:314f  250300               AND AX,0x3
1008:3152  83e200               AND DX,0x0
1008:3155  3d0200               CMP AX,0x2
1008:3158  7403                 JZ 0x1008:315d
1008:315a  e90800               JMP 0x1008:3165
1008:315d  83fa00               CMP DX,0x0
1008:3160  7503                 JNZ 0x1008:3165
1008:3162  e96700               JMP 0x1008:31cc
1008:3165  8b46c6               MOV AX,word ptr [BP + -0x3a]
1008:3168  8b56c8               MOV DX,word ptr [BP + -0x38]
1008:316b  250300               AND AX,0x3
1008:316e  83e200               AND DX,0x0
1008:3171  3d0300               CMP AX,0x3
1008:3174  7403                 JZ 0x1008:3179
1008:3176  e90800               JMP 0x1008:3181
1008:3179  83fa00               CMP DX,0x0
1008:317c  7503                 JNZ 0x1008:3181
1008:317e  e94b00               JMP 0x1008:31cc
1008:3181  8366f8f7             AND word ptr [BP + -0x8],0xfff7
1008:3185  ff76f6               PUSH word ptr [BP + -0xa]
1008:3188  b80500               MOV AX,0x5
1008:318b  50                   PUSH AX
1008:318c  9a4c013010           CALLF 0x1030:014c
1008:3191  8946d2               MOV word ptr [BP + -0x2e],AX
1008:3194  ff76d2               PUSH word ptr [BP + -0x2e]
1008:3197  8d46ca               LEA AX,[BP + -0x36]
1008:319a  8cd2                 MOV DX,SS
1008:319c  52                   PUSH DX
1008:319d  50                   PUSH AX
1008:319e  9ad8003010           CALLF 0x1030:00d8
1008:31a3  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:31a6  2b46ca               SUB AX,word ptr [BP + -0x36]
1008:31a9  2946ee               SUB word ptr [BP + -0x12],AX
1008:31ac  b80810               MOV AX,0x1008
1008:31af  50                   PUSH AX
1008:31b0  8d46ea               LEA AX,[BP + -0x16]
1008:31b3  8cd2                 MOV DX,SS
1008:31b5  52                   PUSH DX
1008:31b6  50                   PUSH AX
1008:31b7  ff76f4               PUSH word ptr [BP + -0xc]
1008:31ba  e829d4               CALL 0x1008:05e6
1008:31bd  83c408               ADD SP,0x8
1008:31c0  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:31c3  2b46ca               SUB AX,word ptr [BP + -0x36]
1008:31c6  0146ee               ADD word ptr [BP + -0x12],AX
1008:31c9  e93e00               JMP 0x1008:320a
1008:31cc  ff76f6               PUSH word ptr [BP + -0xa]
1008:31cf  b81704               MOV AX,0x417
1008:31d2  50                   PUSH AX
1008:31d3  b80000               MOV AX,0x0
1008:31d6  50                   PUSH AX
1008:31d7  b80000               MOV AX,0x0
1008:31da  ba0000               MOV DX,0x0
1008:31dd  52                   PUSH DX
1008:31de  50                   PUSH AX
1008:31df  9a1c013010           CALLF 0x1030:011c
1008:31e4  3d0000               CMP AX,0x0
1008:31e7  7403                 JZ 0x1008:31ec
1008:31e9  e90800               JMP 0x1008:31f4
1008:31ec  83fa00               CMP DX,0x0
1008:31ef  7503                 JNZ 0x1008:31f4
1008:31f1  e91600               JMP 0x1008:320a
1008:31f4  ff76d4               PUSH word ptr [BP + -0x2c]
1008:31f7  ff76f4               PUSH word ptr [BP + -0xc]
1008:31fa  9a04013010           CALLF 0x1030:0104
1008:31ff  ff7604               PUSH word ptr [BP + 0x4]
1008:3202  9a3c013010           CALLF 0x1030:013c
1008:3207  e98401               JMP 0x1008:338e
1008:320a  e90800               JMP 0x1008:3215
1008:320d  8346ec01             ADD word ptr [BP + -0x14],0x1
1008:3211  8366f8fd             AND word ptr [BP + -0x8],0xfffd
1008:3215  8b46d4               MOV AX,word ptr [BP + -0x2c]
1008:3218  8946f6               MOV word ptr [BP + -0xa],AX
1008:321b  ff76f8               PUSH word ptr [BP + -0x8]
1008:321e  8d46ea               LEA AX,[BP + -0x16]
1008:3221  8cd2                 MOV DX,SS
1008:3223  52                   PUSH DX
1008:3224  50                   PUSH AX
1008:3225  ff76f4               PUSH word ptr [BP + -0xc]
1008:3228  e8bbd3               CALL 0x1008:05e6
1008:322b  83c408               ADD SP,0x8
1008:322e  837e0803             CMP word ptr [BP + 0x8],0x3
1008:3232  7403                 JZ 0x1008:3237
1008:3234  e95500               JMP 0x1008:328c
1008:3237  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:323a  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:323d  250300               AND AX,0x3
1008:3240  83e200               AND DX,0x0
1008:3243  3d0300               CMP AX,0x3
1008:3246  7403                 JZ 0x1008:324b
1008:3248  e94100               JMP 0x1008:328c
1008:324b  83fa00               CMP DX,0x0
1008:324e  7403                 JZ 0x1008:3253
1008:3250  e93900               JMP 0x1008:328c
1008:3253  b80200               MOV AX,0x2
1008:3256  50                   PUSH AX
1008:3257  9a40013010           CALLF 0x1030:0140
1008:325c  8b4eee               MOV CX,word ptr [BP + -0x12]
1008:325f  2bc8                 SUB CX,AX
1008:3261  894eea               MOV word ptr [BP + -0x16],CX
1008:3264  b80c00               MOV AX,0xc
1008:3267  50                   PUSH AX
1008:3268  b80700               MOV AX,0x7
1008:326b  50                   PUSH AX
1008:326c  b80700               MOV AX,0x7
1008:326f  50                   PUSH AX
1008:3270  8d46ea               LEA AX,[BP + -0x16]
1008:3273  8cd2                 MOV DX,SS
1008:3275  52                   PUSH DX
1008:3276  50                   PUSH AX
1008:3277  ff76f4               PUSH word ptr [BP + -0xc]
1008:327a  e8abd1               CALL 0x1008:0428
1008:327d  83c40c               ADD SP,0xc
1008:3280  ff7604               PUSH word ptr [BP + 0x4]
1008:3283  e8aeed               CALL 0x1008:2034
1008:3286  83c402               ADD SP,0x2
1008:3289  e9e600               JMP 0x1008:3372
1008:328c  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:328f  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3292  250000               AND AX,0x0
1008:3295  83e220               AND DX,0x20
1008:3298  3d0000               CMP AX,0x0
1008:329b  7403                 JZ 0x1008:32a0
1008:329d  e90800               JMP 0x1008:32a8
1008:32a0  83fa00               CMP DX,0x0
1008:32a3  7503                 JNZ 0x1008:32a8
1008:32a5  e95d00               JMP 0x1008:3305
1008:32a8  8346ee01             ADD word ptr [BP + -0x12],0x1
1008:32ac  b80400               MOV AX,0x4
1008:32af  50                   PUSH AX
1008:32b0  b80000               MOV AX,0x0
1008:32b3  50                   PUSH AX
1008:32b4  b80000               MOV AX,0x0
1008:32b7  50                   PUSH AX
1008:32b8  8d46ea               LEA AX,[BP + -0x16]
1008:32bb  8cd2                 MOV DX,SS
1008:32bd  52                   PUSH DX
1008:32be  50                   PUSH AX
1008:32bf  ff76f4               PUSH word ptr [BP + -0xc]
1008:32c2  e863d1               CALL 0x1008:0428
1008:32c5  83c40c               ADD SP,0xc
1008:32c8  836eee01             SUB word ptr [BP + -0x12],0x1
1008:32cc  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:32cf  8946e8               MOV word ptr [BP + -0x18],AX
1008:32d2  b80200               MOV AX,0x2
1008:32d5  50                   PUSH AX
1008:32d6  9a40013010           CALLF 0x1030:0140
1008:32db  8b4eee               MOV CX,word ptr [BP + -0x12]
1008:32de  2bc8                 SUB CX,AX
1008:32e0  894eea               MOV word ptr [BP + -0x16],CX
1008:32e3  b80800               MOV AX,0x8
1008:32e6  50                   PUSH AX
1008:32e7  b80700               MOV AX,0x7
1008:32ea  50                   PUSH AX
1008:32eb  b80700               MOV AX,0x7
1008:32ee  50                   PUSH AX
1008:32ef  8d46ea               LEA AX,[BP + -0x16]
1008:32f2  8cd2                 MOV DX,SS
1008:32f4  52                   PUSH DX
1008:32f5  50                   PUSH AX
1008:32f6  ff76f4               PUSH word ptr [BP + -0xc]
1008:32f9  e82cd1               CALL 0x1008:0428
1008:32fc  83c40c               ADD SP,0xc
1008:32ff  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:3302  8946ea               MOV word ptr [BP + -0x16],AX
1008:3305  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3308  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:330b  250000               AND AX,0x0
1008:330e  83e210               AND DX,0x10
1008:3311  3d0000               CMP AX,0x0
1008:3314  7403                 JZ 0x1008:3319
1008:3316  e90800               JMP 0x1008:3321
1008:3319  83fa00               CMP DX,0x0
1008:331c  7503                 JNZ 0x1008:3321
1008:331e  e95100               JMP 0x1008:3372
1008:3321  8346f001             ADD word ptr [BP + -0x10],0x1
1008:3325  b80800               MOV AX,0x8
1008:3328  50                   PUSH AX
1008:3329  b80000               MOV AX,0x0
1008:332c  50                   PUSH AX
1008:332d  b80000               MOV AX,0x0
1008:3330  50                   PUSH AX
1008:3331  8d46ea               LEA AX,[BP + -0x16]
1008:3334  8cd2                 MOV DX,SS
1008:3336  52                   PUSH DX
1008:3337  50                   PUSH AX
1008:3338  ff76f4               PUSH word ptr [BP + -0xc]
1008:333b  e8ead0               CALL 0x1008:0428
1008:333e  83c40c               ADD SP,0xc
1008:3341  836ef001             SUB word ptr [BP + -0x10],0x1
1008:3345  b81500               MOV AX,0x15
1008:3348  50                   PUSH AX
1008:3349  9a40013010           CALLF 0x1030:0140
1008:334e  8b4ef0               MOV CX,word ptr [BP + -0x10]
1008:3351  2bc8                 SUB CX,AX
1008:3353  894eec               MOV word ptr [BP + -0x14],CX
1008:3356  b80400               MOV AX,0x4
1008:3359  50                   PUSH AX
1008:335a  b80700               MOV AX,0x7
1008:335d  50                   PUSH AX
1008:335e  b80700               MOV AX,0x7
1008:3361  50                   PUSH AX
1008:3362  8d46ea               LEA AX,[BP + -0x16]
1008:3365  8cd2                 MOV DX,SS
1008:3367  52                   PUSH DX
1008:3368  50                   PUSH AX
1008:3369  ff76f4               PUSH word ptr [BP + -0xc]
1008:336c  e8b9d0               CALL 0x1008:0428
1008:336f  83c40c               ADD SP,0xc
1008:3372  ff76f6               PUSH word ptr [BP + -0xa]
1008:3375  ff76f4               PUSH word ptr [BP + -0xc]
1008:3378  9a04013010           CALLF 0x1030:0104
1008:337d  837e0600             CMP word ptr [BP + 0x6],0x0
1008:3381  7503                 JNZ 0x1008:3386
1008:3383  e90800               JMP 0x1008:338e
1008:3386  ff7604               PUSH word ptr [BP + 0x4]
1008:3389  9a3c013010           CALLF 0x1030:013c
1008:338e  5f                   POP DI
1008:338f  5e                   POP SI
1008:3390  8be5                 MOV SP,BP
1008:3392  5d                   POP BP
1008:3393  c3                   RET

; ==== FUNCTION FUN_1008_3394 entry=1008:3394 sig=undefined2 __cdecl16near FUN_1008_3394(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
1008:3394  55                   PUSH BP
1008:3395  8bec                 MOV BP,SP
1008:3397  81ec0a00             SUB SP,0xa
1008:339b  56                   PUSH SI
1008:339c  57                   PUSH DI
1008:339d  817e068200           CMP word ptr [BP + 0x6],0x82
1008:33a2  7403                 JZ 0x1008:33a7
1008:33a4  e91b00               JMP 0x1008:33c2
1008:33a7  ff760e               PUSH word ptr [BP + 0xe]
1008:33aa  ff760c               PUSH word ptr [BP + 0xc]
1008:33ad  ff760a               PUSH word ptr [BP + 0xa]
1008:33b0  ff7608               PUSH word ptr [BP + 0x8]
1008:33b3  ff7606               PUSH word ptr [BP + 0x6]
1008:33b6  ff7604               PUSH word ptr [BP + 0x4]
1008:33b9  e8a8cf               CALL 0x1008:0364
1008:33bc  83c40c               ADD SP,0xc
1008:33bf  e98b01               JMP 0x1008:354d
1008:33c2  ff7604               PUSH word ptr [BP + 0x4]
1008:33c5  a17a01               MOV AX,[0x17a]
1008:33c8  ba0000               MOV DX,0x0
1008:33cb  52                   PUSH DX
1008:33cc  50                   PUSH AX
1008:33cd  9ac4003010           CALLF 0x1030:00c4
1008:33d2  3d0000               CMP AX,0x0
1008:33d5  7503                 JNZ 0x1008:33da
1008:33d7  e92500               JMP 0x1008:33ff
1008:33da  ff760e               PUSH word ptr [BP + 0xe]
1008:33dd  ff7604               PUSH word ptr [BP + 0x4]
1008:33e0  e845cd               CALL 0x1008:0128
1008:33e3  83c404               ADD SP,0x4
1008:33e6  52                   PUSH DX
1008:33e7  50                   PUSH AX
1008:33e8  ff7604               PUSH word ptr [BP + 0x4]
1008:33eb  ff7606               PUSH word ptr [BP + 0x6]
1008:33ee  ff7608               PUSH word ptr [BP + 0x8]
1008:33f1  ff760c               PUSH word ptr [BP + 0xc]
1008:33f4  ff760a               PUSH word ptr [BP + 0xa]
1008:33f7  9a20013010           CALLF 0x1030:0120
1008:33fc  e94e01               JMP 0x1008:354d
1008:33ff  ff760e               PUSH word ptr [BP + 0xe]
1008:3402  ff7604               PUSH word ptr [BP + 0x4]
1008:3405  e820cd               CALL 0x1008:0128
1008:3408  83c404               ADD SP,0x4
1008:340b  52                   PUSH DX
1008:340c  50                   PUSH AX
1008:340d  ff7604               PUSH word ptr [BP + 0x4]
1008:3410  ff7606               PUSH word ptr [BP + 0x6]
1008:3413  ff7608               PUSH word ptr [BP + 0x8]
1008:3416  ff760c               PUSH word ptr [BP + 0xc]
1008:3419  ff760a               PUSH word ptr [BP + 0xa]
1008:341c  9a20013010           CALLF 0x1030:0120
1008:3421  8946fa               MOV word ptr [BP + -0x6],AX
1008:3424  8956fc               MOV word ptr [BP + -0x4],DX
1008:3427  837e0e03             CMP word ptr [BP + 0xe],0x3
1008:342b  7403                 JZ 0x1008:3430
1008:342d  e93700               JMP 0x1008:3467
1008:3430  ff7604               PUSH word ptr [BP + 0x4]
1008:3433  b8f0ff               MOV AX,0xfff0
1008:3436  50                   PUSH AX
1008:3437  9a30013010           CALLF 0x1030:0130
1008:343c  8946f6               MOV word ptr [BP + -0xa],AX
1008:343f  8956f8               MOV word ptr [BP + -0x8],DX
1008:3442  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:3445  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:3448  250300               AND AX,0x3
1008:344b  83e200               AND DX,0x0
1008:344e  3d0200               CMP AX,0x2
1008:3451  7403                 JZ 0x1008:3456
1008:3453  e91100               JMP 0x1008:3467
1008:3456  83fa00               CMP DX,0x0
1008:3459  7403                 JZ 0x1008:345e
1008:345b  e90900               JMP 0x1008:3467
1008:345e  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3461  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3464  e9e600               JMP 0x1008:354d
1008:3467  8b4606               MOV AX,word ptr [BP + 0x6]
1008:346a  e9b400               JMP 0x1008:3521
1008:346d  8b5e0a               MOV BX,word ptr [BP + 0xa]
1008:3470  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:3473  8ec1                 MOV CX,ES
1008:3475  26c7070100           MOV word ptr ES:[BX],0x1
1008:347a  b8ea03               MOV AX,0x3ea
1008:347d  ba0000               MOV DX,0x0
1008:3480  e9ca00               JMP 0x1008:354d
1008:3483  813e80010a03         CMP word ptr [0x180],0x30a
1008:3489  7203                 JC 0x1008:348e
1008:348b  e91a00               JMP 0x1008:34a8
1008:348e  837e0800             CMP word ptr [BP + 0x8],0x0
1008:3492  7403                 JZ 0x1008:3497
1008:3494  e91100               JMP 0x1008:34a8
1008:3497  b80000               MOV AX,0x0
1008:349a  ba0000               MOV DX,0x0
1008:349d  52                   PUSH DX
1008:349e  50                   PUSH AX
1008:349f  ff7604               PUSH word ptr [BP + 0x4]
1008:34a2  e833ea               CALL 0x1008:1ed8
1008:34a5  83c406               ADD SP,0x6
1008:34a8  e99900               JMP 0x1008:3544
1008:34ab  813e80010a03         CMP word ptr [0x180],0x30a
1008:34b1  7303                 JNC 0x1008:34b6
1008:34b3  e91100               JMP 0x1008:34c7
1008:34b6  8b460a               MOV AX,word ptr [BP + 0xa]
1008:34b9  8b560c               MOV DX,word ptr [BP + 0xc]
1008:34bc  52                   PUSH DX
1008:34bd  50                   PUSH AX
1008:34be  ff7604               PUSH word ptr [BP + 0x4]
1008:34c1  e814ea               CALL 0x1008:1ed8
1008:34c4  83c406               ADD SP,0x6
1008:34c7  e97a00               JMP 0x1008:3544
1008:34ca  837e0e03             CMP word ptr [BP + 0xe],0x3
1008:34ce  7403                 JZ 0x1008:34d3
1008:34d0  e93800               JMP 0x1008:350b
1008:34d3  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:34d6  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:34d9  250300               AND AX,0x3
1008:34dc  83e200               AND DX,0x0
1008:34df  3d0200               CMP AX,0x2
1008:34e2  7403                 JZ 0x1008:34e7
1008:34e4  e90800               JMP 0x1008:34ef
1008:34e7  83fa00               CMP DX,0x0
1008:34ea  7503                 JNZ 0x1008:34ef
1008:34ec  e91c00               JMP 0x1008:350b
1008:34ef  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:34f2  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:34f5  250300               AND AX,0x3
1008:34f8  83e200               AND DX,0x0
1008:34fb  3d0300               CMP AX,0x3
1008:34fe  7403                 JZ 0x1008:3503
1008:3500  e91800               JMP 0x1008:351b
1008:3503  83fa00               CMP DX,0x0
1008:3506  7403                 JZ 0x1008:350b
1008:3508  e91000               JMP 0x1008:351b
1008:350b  ff760e               PUSH word ptr [BP + 0xe]
1008:350e  b80100               MOV AX,0x1
1008:3511  50                   PUSH AX
1008:3512  ff7604               PUSH word ptr [BP + 0x4]
1008:3515  e816fa               CALL 0x1008:2f2e
1008:3518  83c406               ADD SP,0x6
1008:351b  e92600               JMP 0x1008:3544

; ==== FUNCTION thunk_FUN_1008_3544 entry=1008:351e sig=undefined thunk_FUN_1008_3544(void)
1008:351e  e92300               JMP 0x1008:3544

; ==== FUNCTION FUN_1008_3521 entry=1008:3521 sig=undefined FUN_1008_3521(void)
1008:3521  3d0f00               CMP AX,0xf
1008:3524  7503                 JNZ 0x1008:3529
1008:3526  e9a1ff               JMP 0x1008:34ca
1008:3529  3d1800               CMP AX,0x18
1008:352c  7503                 JNZ 0x1008:3531
1008:352e  e952ff               JMP 0x1008:3483
1008:3531  3d4600               CMP AX,0x46
1008:3534  7503                 JNZ 0x1008:3539
1008:3536  e972ff               JMP 0x1008:34ab
1008:3539  3d4319               CMP AX,0x1943
1008:353c  7503                 JNZ 0x1008:3541
1008:353e  e92cff               JMP 0x1008:346d
1008:3541  e90000               JMP 0x1008:3544

; ==== FUNCTION FUN_1008_3544 entry=1008:3544 sig=undefined FUN_1008_3544(void)
1008:3544  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3547  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:354a  e90000               JMP 0x1008:354d
1008:354d  5f                   POP DI
1008:354e  5e                   POP SI
1008:354f  8be5                 MOV SP,BP
1008:3551  5d                   POP BP
1008:3552  c3                   RET
; undefined 1 bytes at 1008:3553

; ==== FUNCTION EDITWNDPROC3D entry=1008:3554 sig=undefined __stdcall16far EDITWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3554  8cd8                 MOV AX,DS
1008:3556  90                   NOP
1008:3557  45                   INC BP
1008:3558  55                   PUSH BP
1008:3559  8bec                 MOV BP,SP
1008:355b  1e                   PUSH DS
1008:355c  8ed8                 MOV AX,DS
1008:355e  81ec0600             SUB SP,0x6
1008:3562  56                   PUSH SI
1008:3563  57                   PUSH DI
1008:3564  b81810               MOV AX,0x1018
1008:3567  8ed8                 MOV AX,DS
1008:3569  b80200               MOV AX,0x2
1008:356c  50                   PUSH AX
1008:356d  ff7608               PUSH word ptr [BP + 0x8]
1008:3570  ff7606               PUSH word ptr [BP + 0x6]
1008:3573  ff760a               PUSH word ptr [BP + 0xa]
1008:3576  ff760c               PUSH word ptr [BP + 0xc]
1008:3579  ff760e               PUSH word ptr [BP + 0xe]
1008:357c  e815fe               CALL 0x1008:3394
1008:357f  83c40c               ADD SP,0xc
1008:3582  e90000               JMP 0x1008:3585
1008:3585  5f                   POP DI
1008:3586  5e                   POP SI
1008:3587  8d66fe               LEA SP,[BP + -0x2]
1008:358a  1f                   POP DS
1008:358b  5d                   POP BP
1008:358c  4d                   DEC BP
1008:358d  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_3590 entry=1008:3590 sig=undefined2 __cdecl16near FUN_1008_3590(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
1008:3590  55                   PUSH BP
1008:3591  8bec                 MOV BP,SP
1008:3593  81ec1800             SUB SP,0x18
1008:3597  56                   PUSH SI
1008:3598  57                   PUSH DI
1008:3599  817e068200           CMP word ptr [BP + 0x6],0x82
1008:359e  7403                 JZ 0x1008:35a3
1008:35a0  e91c00               JMP 0x1008:35bf
1008:35a3  8b460e               MOV AX,word ptr [BP + 0xe]
1008:35a6  50                   PUSH AX
1008:35a7  ff760c               PUSH word ptr [BP + 0xc]
1008:35aa  ff760a               PUSH word ptr [BP + 0xa]
1008:35ad  ff7608               PUSH word ptr [BP + 0x8]
1008:35b0  ff7606               PUSH word ptr [BP + 0x6]
1008:35b3  ff7604               PUSH word ptr [BP + 0x4]
1008:35b6  e8abcd               CALL 0x1008:0364
1008:35b9  83c40c               ADD SP,0xc
1008:35bc  e91102               JMP 0x1008:37d0
1008:35bf  ff7604               PUSH word ptr [BP + 0x4]
1008:35c2  a17a01               MOV AX,[0x17a]
1008:35c5  ba0000               MOV DX,0x0
1008:35c8  52                   PUSH DX
1008:35c9  50                   PUSH AX
1008:35ca  9ac4003010           CALLF 0x1030:00c4
1008:35cf  3d0000               CMP AX,0x0
1008:35d2  7503                 JNZ 0x1008:35d7
1008:35d4  e92600               JMP 0x1008:35fd
1008:35d7  8b460e               MOV AX,word ptr [BP + 0xe]
1008:35da  50                   PUSH AX
1008:35db  ff7604               PUSH word ptr [BP + 0x4]
1008:35de  e847cb               CALL 0x1008:0128
1008:35e1  83c404               ADD SP,0x4
1008:35e4  52                   PUSH DX
1008:35e5  50                   PUSH AX
1008:35e6  ff7604               PUSH word ptr [BP + 0x4]
1008:35e9  ff7606               PUSH word ptr [BP + 0x6]
1008:35ec  ff7608               PUSH word ptr [BP + 0x8]
1008:35ef  ff760c               PUSH word ptr [BP + 0xc]
1008:35f2  ff760a               PUSH word ptr [BP + 0xa]
1008:35f5  9a20013010           CALLF 0x1030:0120
1008:35fa  e9d301               JMP 0x1008:37d0
1008:35fd  8b4606               MOV AX,word ptr [BP + 0x6]
1008:3600  e97c01               JMP 0x1008:377f
1008:3603  8b5e0a               MOV BX,word ptr [BP + 0xa]
1008:3606  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:3609  8ec1                 MOV CX,ES
1008:360b  26c7070100           MOV word ptr ES:[BX],0x1
1008:3610  b8e903               MOV AX,0x3e9
1008:3613  ba0000               MOV DX,0x0
1008:3616  e9b701               JMP 0x1008:37d0
1008:3619  813e80010a03         CMP word ptr [0x180],0x30a
1008:361f  7203                 JC 0x1008:3624
1008:3621  e91a00               JMP 0x1008:363e
1008:3624  837e0800             CMP word ptr [BP + 0x8],0x0
1008:3628  7403                 JZ 0x1008:362d
1008:362a  e91100               JMP 0x1008:363e
1008:362d  b80000               MOV AX,0x0
1008:3630  ba0000               MOV DX,0x0
1008:3633  52                   PUSH DX
1008:3634  50                   PUSH AX
1008:3635  ff7604               PUSH word ptr [BP + 0x4]
1008:3638  e89de8               CALL 0x1008:1ed8
1008:363b  83c406               ADD SP,0x6
1008:363e  e96901               JMP 0x1008:37aa
1008:3641  813e80010a03         CMP word ptr [0x180],0x30a
1008:3647  7303                 JNC 0x1008:364c
1008:3649  e91100               JMP 0x1008:365d
1008:364c  8b460a               MOV AX,word ptr [BP + 0xa]
1008:364f  8b560c               MOV DX,word ptr [BP + 0xc]
1008:3652  52                   PUSH DX
1008:3653  50                   PUSH AX
1008:3654  ff7604               PUSH word ptr [BP + 0x4]
1008:3657  e87ee8               CALL 0x1008:1ed8
1008:365a  83c406               ADD SP,0x6
1008:365d  e94a01               JMP 0x1008:37aa
1008:3660  8b460e               MOV AX,word ptr [BP + 0xe]
1008:3663  50                   PUSH AX
1008:3664  ff7604               PUSH word ptr [BP + 0x4]
1008:3667  e8beca               CALL 0x1008:0128
1008:366a  83c404               ADD SP,0x4
1008:366d  52                   PUSH DX
1008:366e  50                   PUSH AX
1008:366f  ff7604               PUSH word ptr [BP + 0x4]
1008:3672  ff7606               PUSH word ptr [BP + 0x6]
1008:3675  ff7608               PUSH word ptr [BP + 0x8]
1008:3678  ff760c               PUSH word ptr [BP + 0xc]
1008:367b  ff760a               PUSH word ptr [BP + 0xa]
1008:367e  9a20013010           CALLF 0x1030:0120
1008:3683  8946fa               MOV word ptr [BP + -0x6],AX
1008:3686  8956fc               MOV word ptr [BP + -0x4],DX
1008:3689  8b460e               MOV AX,word ptr [BP + 0xe]
1008:368c  50                   PUSH AX
1008:368d  b80000               MOV AX,0x0
1008:3690  50                   PUSH AX
1008:3691  ff7604               PUSH word ptr [BP + 0x4]
1008:3694  e897f8               CALL 0x1008:2f2e
1008:3697  83c406               ADD SP,0x6
1008:369a  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:369d  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:36a0  e92d01               JMP 0x1008:37d0
1008:36a3  813e80010a03         CMP word ptr [0x180],0x30a
1008:36a9  7303                 JNC 0x1008:36ae
1008:36ab  e90300               JMP 0x1008:36b1
1008:36ae  e9f900               JMP 0x1008:37aa
1008:36b1  ff7604               PUSH word ptr [BP + 0x4]
1008:36b4  8d46e8               LEA AX,[BP + -0x18]
1008:36b7  8cd2                 MOV DX,SS
1008:36b9  52                   PUSH DX
1008:36ba  50                   PUSH AX
1008:36bb  9ad8003010           CALLF 0x1030:00d8
1008:36c0  8b460e               MOV AX,word ptr [BP + 0xe]
1008:36c3  50                   PUSH AX
1008:36c4  ff7604               PUSH word ptr [BP + 0x4]
1008:36c7  e85eca               CALL 0x1008:0128
1008:36ca  83c404               ADD SP,0x4
1008:36cd  52                   PUSH DX
1008:36ce  50                   PUSH AX
1008:36cf  ff7604               PUSH word ptr [BP + 0x4]
1008:36d2  ff7606               PUSH word ptr [BP + 0x6]
1008:36d5  ff7608               PUSH word ptr [BP + 0x8]
1008:36d8  ff760c               PUSH word ptr [BP + 0xc]
1008:36db  ff760a               PUSH word ptr [BP + 0xa]
1008:36de  9a20013010           CALLF 0x1030:0120
1008:36e3  8946fa               MOV word ptr [BP + -0x6],AX
1008:36e6  8956fc               MOV word ptr [BP + -0x4],DX
1008:36e9  8b760a               MOV SI,word ptr [BP + 0xa]
1008:36ec  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:36ef  56                   PUSH SI
1008:36f0  8d7ef2               LEA DI,[BP + -0xe]
1008:36f3  16                   PUSH SS
1008:36f4  07                   POP ES
1008:36f5  1e                   PUSH DS
1008:36f6  8ed9                 MOV CX,DS
1008:36f8  a5                   MOVSW ES:DI,SI
1008:36f9  a5                   MOVSW ES:DI,SI
1008:36fa  a5                   MOVSW ES:DI,SI
1008:36fb  a5                   MOVSW ES:DI,SI
1008:36fc  1f                   POP DS
1008:36fd  5e                   POP SI
1008:36fe  8d46f2               LEA AX,[BP + -0xe]
1008:3701  8d46f2               LEA AX,[BP + -0xe]
1008:3704  8cd2                 MOV DX,SS
1008:3706  52                   PUSH DX
1008:3707  50                   PUSH AX
1008:3708  b80200               MOV AX,0x2
1008:370b  50                   PUSH AX
1008:370c  b80100               MOV AX,0x1
1008:370f  50                   PUSH AX
1008:3710  9a0c013010           CALLF 0x1030:010c
1008:3715  8b46ee               MOV AX,word ptr [BP + -0x12]
1008:3718  3946f8               CMP word ptr [BP + -0x8],AX
1008:371b  7c03                 JL 0x1008:3720
1008:371d  e95300               JMP 0x1008:3773
1008:3720  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:3723  050100               ADD AX,0x1
1008:3726  8946f4               MOV word ptr [BP + -0xc],AX
1008:3729  8b46ee               MOV AX,word ptr [BP + -0x12]
1008:372c  050100               ADD AX,0x1
1008:372f  8946f8               MOV word ptr [BP + -0x8],AX
1008:3732  ff7604               PUSH word ptr [BP + 0x4]
1008:3735  9af4003010           CALLF 0x1030:00f4
1008:373a  8946f0               MOV word ptr [BP + -0x10],AX
1008:373d  ff76f0               PUSH word ptr [BP + -0x10]
1008:3740  8d46f2               LEA AX,[BP + -0xe]
1008:3743  8cd2                 MOV DX,SS
1008:3745  52                   PUSH DX
1008:3746  50                   PUSH AX
1008:3747  9ad0003010           CALLF 0x1030:00d0
1008:374c  ff76f0               PUSH word ptr [BP + -0x10]
1008:374f  8d46f2               LEA AX,[BP + -0xe]
1008:3752  8cd2                 MOV DX,SS
1008:3754  b90400               MOV CX,0x4
1008:3757  03c1                 ADD AX,CX
1008:3759  52                   PUSH DX
1008:375a  50                   PUSH AX
1008:375b  9ad0003010           CALLF 0x1030:00d0
1008:3760  ff76f0               PUSH word ptr [BP + -0x10]
1008:3763  8d46f2               LEA AX,[BP + -0xe]
1008:3766  8cd2                 MOV DX,SS
1008:3768  52                   PUSH DX
1008:3769  50                   PUSH AX
1008:376a  b80100               MOV AX,0x1
1008:376d  50                   PUSH AX
1008:376e  9a24013010           CALLF 0x1030:0124
1008:3773  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3776  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3779  e95400               JMP 0x1008:37d0

; ==== FUNCTION thunk_FUN_1008_37aa entry=1008:377c sig=undefined thunk_FUN_1008_37aa(void)
1008:377c  e92b00               JMP 0x1008:37aa

; ==== FUNCTION FUN_1008_377f entry=1008:377f sig=undefined FUN_1008_377f(void)
1008:377f  3d0f00               CMP AX,0xf
1008:3782  7503                 JNZ 0x1008:3787
1008:3784  e9d9fe               JMP 0x1008:3660
1008:3787  3d1800               CMP AX,0x18
1008:378a  7503                 JNZ 0x1008:378f
1008:378c  e98afe               JMP 0x1008:3619
1008:378f  3d4600               CMP AX,0x46
1008:3792  7503                 JNZ 0x1008:3797
1008:3794  e9aafe               JMP 0x1008:3641
1008:3797  3d8300               CMP AX,0x83
1008:379a  7503                 JNZ 0x1008:379f
1008:379c  e904ff               JMP 0x1008:36a3
1008:379f  3d4319               CMP AX,0x1943
1008:37a2  7503                 JNZ 0x1008:37a7
1008:37a4  e95cfe               JMP 0x1008:3603
1008:37a7  e90000               JMP 0x1008:37aa

; ==== FUNCTION FUN_1008_37aa entry=1008:37aa sig=undefined FUN_1008_37aa(void)
1008:37aa  8b460e               MOV AX,word ptr [BP + 0xe]
1008:37ad  50                   PUSH AX
1008:37ae  ff7604               PUSH word ptr [BP + 0x4]
1008:37b1  e874c9               CALL 0x1008:0128
1008:37b4  83c404               ADD SP,0x4
1008:37b7  52                   PUSH DX
1008:37b8  50                   PUSH AX
1008:37b9  ff7604               PUSH word ptr [BP + 0x4]
1008:37bc  ff7606               PUSH word ptr [BP + 0x6]
1008:37bf  ff7608               PUSH word ptr [BP + 0x8]
1008:37c2  ff760c               PUSH word ptr [BP + 0xc]
1008:37c5  ff760a               PUSH word ptr [BP + 0xa]
1008:37c8  9a20013010           CALLF 0x1030:0120
1008:37cd  e90000               JMP 0x1008:37d0
1008:37d0  5f                   POP DI
1008:37d1  5e                   POP SI
1008:37d2  8be5                 MOV SP,BP
1008:37d4  5d                   POP BP
1008:37d5  c3                   RET

; ==== FUNCTION LISTWNDPROC3D entry=1008:37d6 sig=undefined __stdcall16far LISTWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:37d6  8cd8                 MOV AX,DS
1008:37d8  90                   NOP
1008:37d9  45                   INC BP
1008:37da  55                   PUSH BP
1008:37db  8bec                 MOV BP,SP
1008:37dd  1e                   PUSH DS
1008:37de  8ed8                 MOV AX,DS
1008:37e0  81ec0600             SUB SP,0x6
1008:37e4  56                   PUSH SI
1008:37e5  57                   PUSH DI
1008:37e6  b81810               MOV AX,0x1018
1008:37e9  8ed8                 MOV AX,DS
1008:37eb  b80100               MOV AX,0x1
1008:37ee  50                   PUSH AX
1008:37ef  ff7608               PUSH word ptr [BP + 0x8]
1008:37f2  ff7606               PUSH word ptr [BP + 0x6]
1008:37f5  ff760a               PUSH word ptr [BP + 0xa]
1008:37f8  ff760c               PUSH word ptr [BP + 0xc]
1008:37fb  ff760e               PUSH word ptr [BP + 0xe]
1008:37fe  e88ffd               CALL 0x1008:3590
1008:3801  83c40c               ADD SP,0xc
1008:3804  e90000               JMP 0x1008:3807
1008:3807  5f                   POP DI
1008:3808  5e                   POP SI
1008:3809  8d66fe               LEA SP,[BP + -0x2]
1008:380c  1f                   POP DS
1008:380d  5d                   POP BP
1008:380e  4d                   DEC BP
1008:380f  ca0a00               RETF 0xa

; ==== FUNCTION COMBOWNDPROC3D entry=1008:3812 sig=undefined2 __stdcall16far COMBOWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3812  8cd8                 MOV AX,DS
1008:3814  90                   NOP
1008:3815  45                   INC BP
1008:3816  55                   PUSH BP
1008:3817  8bec                 MOV BP,SP
1008:3819  1e                   PUSH DS
1008:381a  8ed8                 MOV AX,DS
1008:381c  81ec0600             SUB SP,0x6
1008:3820  56                   PUSH SI
1008:3821  57                   PUSH DI
1008:3822  b81810               MOV AX,0x1018
1008:3825  8ed8                 MOV AX,DS
1008:3827  8b460c               MOV AX,word ptr [BP + 0xc]
1008:382a  e91900               JMP 0x1008:3846
1008:382d  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:3830  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:3833  8ec1                 MOV CX,ES
1008:3835  26c7070100           MOV word ptr ES:[BX],0x1
1008:383a  b8eb03               MOV AX,0x3eb
1008:383d  ba0000               MOV DX,0x0
1008:3840  e92a00               JMP 0x1008:386d

; ==== FUNCTION thunk_FUN_1008_3851 entry=1008:3843 sig=undefined thunk_FUN_1008_3851(void)
1008:3843  e90b00               JMP 0x1008:3851

; ==== FUNCTION FUN_1008_3846 entry=1008:3846 sig=undefined FUN_1008_3846(void)
1008:3846  3d4319               CMP AX,0x1943
1008:3849  7503                 JNZ 0x1008:384e
1008:384b  e9dfff               JMP 0x1008:382d
1008:384e  e90000               JMP 0x1008:3851

; ==== FUNCTION FUN_1008_3851 entry=1008:3851 sig=undefined FUN_1008_3851(void)
1008:3851  b80300               MOV AX,0x3
1008:3854  50                   PUSH AX
1008:3855  ff7608               PUSH word ptr [BP + 0x8]
1008:3858  ff7606               PUSH word ptr [BP + 0x6]
1008:385b  ff760a               PUSH word ptr [BP + 0xa]
1008:385e  ff760c               PUSH word ptr [BP + 0xc]
1008:3861  ff760e               PUSH word ptr [BP + 0xe]
1008:3864  e82dfb               CALL 0x1008:3394
1008:3867  83c40c               ADD SP,0xc
1008:386a  e90000               JMP 0x1008:386d
1008:386d  5f                   POP DI
1008:386e  5e                   POP SI
1008:386f  8d66fe               LEA SP,[BP + -0x2]
1008:3872  1f                   POP DS
1008:3873  5d                   POP BP
1008:3874  4d                   DEC BP
1008:3875  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_3878 entry=1008:3878 sig=undefined __cdecl16near FUN_1008_3878(undefined2 param_1, undefined2 param_2, int * param_3, uint param_4, uint param_5)
1008:3878  55                   PUSH BP
1008:3879  8bec                 MOV BP,SP
1008:387b  81ec0c00             SUB SP,0xc
1008:387f  56                   PUSH SI
1008:3880  57                   PUSH DI
1008:3881  ff7606               PUSH word ptr [BP + 0x6]
1008:3884  c45e08               LES BX,[BP + 0x8]
1008:3887  26ff37               PUSH word ptr ES:[BX]
1008:388a  c45e08               LES BX,[BP + 0x8]
1008:388d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:3891  c45e08               LES BX,[BP + 0x8]
1008:3894  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:3898  c45e08               LES BX,[BP + 0x8]
1008:389b  262b07               SUB AX,word ptr ES:[BX]
1008:389e  50                   PUSH AX
1008:389f  c45e08               LES BX,[BP + 0x8]
1008:38a2  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:38a6  c45e08               LES BX,[BP + 0x8]
1008:38a9  262b4702             SUB AX,word ptr ES:[BX + 0x2]
1008:38ad  50                   PUSH AX
1008:38ae  b82100               MOV AX,0x21
1008:38b1  baf000               MOV DX,0xf0
1008:38b4  52                   PUSH DX
1008:38b5  50                   PUSH AX
1008:38b6  9a90003010           CALLF 0x1030:0090
1008:38bb  ff7604               PUSH word ptr [BP + 0x4]
1008:38be  9ae8003010           CALLF 0x1030:00e8
1008:38c3  8946f8               MOV word ptr [BP + -0x8],AX
1008:38c6  b86000               MOV AX,0x60
1008:38c9  50                   PUSH AX
1008:38ca  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:38cd  050500               ADD AX,0x5
1008:38d0  50                   PUSH AX
1008:38d1  9a0c003010           CALLF 0x1030:000c
1008:38d6  8946f6               MOV word ptr [BP + -0xa],AX
1008:38d9  837ef600             CMP word ptr [BP + -0xa],0x0
1008:38dd  7403                 JZ 0x1008:38e2
1008:38df  e90300               JMP 0x1008:38e5
1008:38e2  e90d01               JMP 0x1008:39f2
1008:38e5  ff7604               PUSH word ptr [BP + 0x4]
1008:38e8  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:38eb  8cda                 MOV DX,DS
1008:38ed  52                   PUSH DX
1008:38ee  50                   PUSH AX
1008:38ef  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:38f2  050200               ADD AX,0x2
1008:38f5  50                   PUSH AX
1008:38f6  9ae4003010           CALLF 0x1030:00e4
1008:38fb  3d0000               CMP AX,0x0
1008:38fe  7403                 JZ 0x1008:3903
1008:3900  e90b00               JMP 0x1008:390e
1008:3903  ff76f6               PUSH word ptr [BP + -0xa]
1008:3906  9a14003010           CALLF 0x1030:0014
1008:390b  e9e400               JMP 0x1008:39f2
1008:390e  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3911  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3914  250f00               AND AX,0xf
1008:3917  83e200               AND DX,0x0
1008:391a  3d0c00               CMP AX,0xc
1008:391d  7403                 JZ 0x1008:3922
1008:391f  e91000               JMP 0x1008:3932
1008:3922  83fa00               CMP DX,0x0
1008:3925  7403                 JZ 0x1008:392a
1008:3927  e90800               JMP 0x1008:3932
1008:392a  c746f44001           MOV word ptr [BP + -0xc],0x140
1008:392f  e91500               JMP 0x1008:3947
1008:3932  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3935  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3938  250f00               AND AX,0xf
1008:393b  83e200               AND DX,0x0
1008:393e  0d5001               OR AX,0x150
1008:3941  83ca00               OR DX,0x0
1008:3944  8946f4               MOV word ptr [BP + -0xc],AX
1008:3947  8b460c               MOV AX,word ptr [BP + 0xc]
1008:394a  8b560e               MOV DX,word ptr [BP + 0xe]
1008:394d  258000               AND AX,0x80
1008:3950  83e200               AND DX,0x0
1008:3953  3d0000               CMP AX,0x0
1008:3956  7403                 JZ 0x1008:395b
1008:3958  e90800               JMP 0x1008:3963
1008:395b  83fa00               CMP DX,0x0
1008:395e  7503                 JNZ 0x1008:3963
1008:3960  e90500               JMP 0x1008:3968
1008:3963  814ef40008           OR word ptr [BP + -0xc],0x800
1008:3968  8b460c               MOV AX,word ptr [BP + 0xc]
1008:396b  8b560e               MOV DX,word ptr [BP + 0xe]
1008:396e  250000               AND AX,0x0
1008:3971  81e20008             AND DX,0x800
1008:3975  3d0000               CMP AX,0x0
1008:3978  7403                 JZ 0x1008:397d
1008:397a  e90800               JMP 0x1008:3985
1008:397d  83fa00               CMP DX,0x0
1008:3980  7503                 JNZ 0x1008:3985
1008:3982  e91600               JMP 0x1008:399b
1008:3985  ff7606               PUSH word ptr [BP + 0x6]
1008:3988  ff369e01             PUSH word ptr [0x19e]
1008:398c  ff369c01             PUSH word ptr [0x19c]
1008:3990  9a88003010           CALLF 0x1030:0088
1008:3995  8946fa               MOV word ptr [BP + -0x6],AX
1008:3998  8956fc               MOV word ptr [BP + -0x4],DX
1008:399b  ff7606               PUSH word ptr [BP + 0x6]
1008:399e  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:39a1  8cda                 MOV DX,DS
1008:39a3  52                   PUSH DX
1008:39a4  50                   PUSH AX
1008:39a5  b8ffff               MOV AX,0xffff
1008:39a8  50                   PUSH AX
1008:39a9  ff760a               PUSH word ptr [BP + 0xa]
1008:39ac  ff7608               PUSH word ptr [BP + 0x8]
1008:39af  ff76f4               PUSH word ptr [BP + -0xc]
1008:39b2  9a14013010           CALLF 0x1030:0114
1008:39b7  ff76f6               PUSH word ptr [BP + -0xa]
1008:39ba  9a14003010           CALLF 0x1030:0014
1008:39bf  8b460c               MOV AX,word ptr [BP + 0xc]
1008:39c2  8b560e               MOV DX,word ptr [BP + 0xe]
1008:39c5  250000               AND AX,0x0
1008:39c8  81e20008             AND DX,0x800
1008:39cc  3d0000               CMP AX,0x0
1008:39cf  7403                 JZ 0x1008:39d4
1008:39d1  e90800               JMP 0x1008:39dc
1008:39d4  83fa00               CMP DX,0x0
1008:39d7  7503                 JNZ 0x1008:39dc
1008:39d9  e91600               JMP 0x1008:39f2
1008:39dc  ff7606               PUSH word ptr [BP + 0x6]
1008:39df  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:39e2  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:39e5  52                   PUSH DX
1008:39e6  50                   PUSH AX
1008:39e7  9a88003010           CALLF 0x1030:0088
1008:39ec  8946fa               MOV word ptr [BP + -0x6],AX
1008:39ef  8956fc               MOV word ptr [BP + -0x4],DX
1008:39f2  5f                   POP DI
1008:39f3  5e                   POP SI
1008:39f4  8be5                 MOV SP,BP
1008:39f6  5d                   POP BP
1008:39f7  c3                   RET

; ==== FUNCTION FUN_1008_39f8 entry=1008:39f8 sig=undefined __cdecl16near FUN_1008_39f8(undefined2 param_1, undefined2 param_2)
1008:39f8  55                   PUSH BP
1008:39f9  8bec                 MOV BP,SP
1008:39fb  81ec1200             SUB SP,0x12
1008:39ff  56                   PUSH SI
1008:3a00  57                   PUSH DI
1008:3a01  ff7604               PUSH word ptr [BP + 0x4]
1008:3a04  b8f0ff               MOV AX,0xfff0
1008:3a07  50                   PUSH AX
1008:3a08  9a30013010           CALLF 0x1030:0130
1008:3a0d  8946f2               MOV word ptr [BP + -0xe],AX
1008:3a10  8956f4               MOV word ptr [BP + -0xc],DX
1008:3a13  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:3a16  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:3a19  250000               AND AX,0x0
1008:3a1c  81e20010             AND DX,0x1000
1008:3a20  3d0000               CMP AX,0x0
1008:3a23  7403                 JZ 0x1008:3a28
1008:3a25  e90b00               JMP 0x1008:3a33
1008:3a28  83fa00               CMP DX,0x0
1008:3a2b  7403                 JZ 0x1008:3a30
1008:3a2d  e90300               JMP 0x1008:3a33
1008:3a30  e91602               JMP 0x1008:3c49
1008:3a33  ff7604               PUSH word ptr [BP + 0x4]
1008:3a36  8d46f6               LEA AX,[BP + -0xa]
1008:3a39  8cd2                 MOV DX,SS
1008:3a3b  52                   PUSH DX
1008:3a3c  50                   PUSH AX
1008:3a3d  9adc003010           CALLF 0x1030:00dc
1008:3a42  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:3a45  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:3a48  250f00               AND AX,0xf
1008:3a4b  83e200               AND DX,0x0
1008:3a4e  e95501               JMP 0x1008:3ba6
1008:3a51  b80f00               MOV AX,0xf
1008:3a54  50                   PUSH AX
1008:3a55  b80000               MOV AX,0x0
1008:3a58  50                   PUSH AX
1008:3a59  b80200               MOV AX,0x2
1008:3a5c  50                   PUSH AX
1008:3a5d  8d46f6               LEA AX,[BP + -0xa]
1008:3a60  8cd2                 MOV DX,SS
1008:3a62  52                   PUSH DX
1008:3a63  50                   PUSH AX
1008:3a64  ff7606               PUSH word ptr [BP + 0x6]
1008:3a67  e8bec9               CALL 0x1008:0428
1008:3a6a  83c40c               ADD SP,0xc
1008:3a6d  e9d901               JMP 0x1008:3c49
1008:3a70  8346f601             ADD word ptr [BP + -0xa],0x1
1008:3a74  8346f801             ADD word ptr [BP + -0x8],0x1
1008:3a78  b80f00               MOV AX,0xf
1008:3a7b  50                   PUSH AX
1008:3a7c  b80000               MOV AX,0x0
1008:3a7f  50                   PUSH AX
1008:3a80  b80000               MOV AX,0x0
1008:3a83  50                   PUSH AX
1008:3a84  8d46f6               LEA AX,[BP + -0xa]
1008:3a87  8cd2                 MOV DX,SS
1008:3a89  52                   PUSH DX
1008:3a8a  50                   PUSH AX
1008:3a8b  ff7606               PUSH word ptr [BP + 0x6]
1008:3a8e  e897c9               CALL 0x1008:0428
1008:3a91  83c40c               ADD SP,0xc
1008:3a94  8d46f6               LEA AX,[BP + -0xa]
1008:3a97  8cd2                 MOV DX,SS
1008:3a99  52                   PUSH DX
1008:3a9a  50                   PUSH AX
1008:3a9b  b8ffff               MOV AX,0xffff
1008:3a9e  50                   PUSH AX
1008:3a9f  b8ffff               MOV AX,0xffff
1008:3aa2  50                   PUSH AX
1008:3aa3  9a08013010           CALLF 0x1030:0108
1008:3aa8  b80f00               MOV AX,0xf
1008:3aab  50                   PUSH AX
1008:3aac  b80200               MOV AX,0x2
1008:3aaf  50                   PUSH AX
1008:3ab0  b80200               MOV AX,0x2
1008:3ab3  50                   PUSH AX
1008:3ab4  8d46f6               LEA AX,[BP + -0xa]
1008:3ab7  8cd2                 MOV DX,SS
1008:3ab9  52                   PUSH DX
1008:3aba  50                   PUSH AX
1008:3abb  ff7606               PUSH word ptr [BP + 0x6]
1008:3abe  e867c9               CALL 0x1008:0428
1008:3ac1  83c40c               ADD SP,0xc
1008:3ac4  e98201               JMP 0x1008:3c49
1008:3ac7  b80f00               MOV AX,0xf
1008:3aca  50                   PUSH AX
1008:3acb  b80200               MOV AX,0x2
1008:3ace  50                   PUSH AX
1008:3acf  b80000               MOV AX,0x0
1008:3ad2  50                   PUSH AX
1008:3ad3  8d46f6               LEA AX,[BP + -0xa]
1008:3ad6  8cd2                 MOV DX,SS
1008:3ad8  52                   PUSH DX
1008:3ad9  50                   PUSH AX
1008:3ada  ff7606               PUSH word ptr [BP + 0x6]
1008:3add  e848c9               CALL 0x1008:0428
1008:3ae0  83c40c               ADD SP,0xc
1008:3ae3  e96301               JMP 0x1008:3c49
1008:3ae6  ff7604               PUSH word ptr [BP + 0x4]
1008:3ae9  b83100               MOV AX,0x31
1008:3aec  50                   PUSH AX
1008:3aed  b80000               MOV AX,0x0
1008:3af0  50                   PUSH AX
1008:3af1  b80000               MOV AX,0x0
1008:3af4  ba0000               MOV DX,0x0
1008:3af7  52                   PUSH DX
1008:3af8  50                   PUSH AX
1008:3af9  9a1c013010           CALLF 0x1030:011c
1008:3afe  8946f0               MOV word ptr [BP + -0x10],AX
1008:3b01  3d0000               CMP AX,0x0
1008:3b04  7503                 JNZ 0x1008:3b09
1008:3b06  e90e00               JMP 0x1008:3b17
1008:3b09  ff7606               PUSH word ptr [BP + 0x6]
1008:3b0c  ff76f0               PUSH word ptr [BP + -0x10]
1008:3b0f  9a98003010           CALLF 0x1030:0098
1008:3b14  8946f0               MOV word ptr [BP + -0x10],AX
1008:3b17  ff7606               PUSH word ptr [BP + 0x6]
1008:3b1a  b80200               MOV AX,0x2
1008:3b1d  50                   PUSH AX
1008:3b1e  9a84003010           CALLF 0x1030:0084
1008:3b23  ff7604               PUSH word ptr [BP + 0x4]
1008:3b26  9af4003010           CALLF 0x1030:00f4
1008:3b2b  50                   PUSH AX
1008:3b2c  b81900               MOV AX,0x19
1008:3b2f  50                   PUSH AX
1008:3b30  ff7606               PUSH word ptr [BP + 0x6]
1008:3b33  8b4604               MOV AX,word ptr [BP + 0x4]
1008:3b36  ba0000               MOV DX,0x0
1008:3b39  0d0000               OR AX,0x0
1008:3b3c  83ca06               OR DX,0x6
1008:3b3f  52                   PUSH DX
1008:3b40  50                   PUSH AX
1008:3b41  9a1c013010           CALLF 0x1030:011c
1008:3b46  8946ee               MOV word ptr [BP + -0x12],AX
1008:3b49  3d0000               CMP AX,0x0
1008:3b4c  7503                 JNZ 0x1008:3b51
1008:3b4e  e90e00               JMP 0x1008:3b5f
1008:3b51  ff7606               PUSH word ptr [BP + 0x6]
1008:3b54  ff76ee               PUSH word ptr [BP + -0x12]
1008:3b57  9a98003010           CALLF 0x1030:0098
1008:3b5c  8946ee               MOV word ptr [BP + -0x12],AX
1008:3b5f  ff76f4               PUSH word ptr [BP + -0xc]
1008:3b62  ff76f2               PUSH word ptr [BP + -0xe]
1008:3b65  8d46f6               LEA AX,[BP + -0xa]
1008:3b68  8cd2                 MOV DX,SS
1008:3b6a  52                   PUSH DX
1008:3b6b  50                   PUSH AX
1008:3b6c  ff7606               PUSH word ptr [BP + 0x6]
1008:3b6f  ff7604               PUSH word ptr [BP + 0x4]
1008:3b72  e803fd               CALL 0x1008:3878
1008:3b75  83c40c               ADD SP,0xc
1008:3b78  837ef000             CMP word ptr [BP + -0x10],0x0
1008:3b7c  7503                 JNZ 0x1008:3b81
1008:3b7e  e90b00               JMP 0x1008:3b8c
1008:3b81  ff7606               PUSH word ptr [BP + 0x6]
1008:3b84  ff76f0               PUSH word ptr [BP + -0x10]
1008:3b87  9a98003010           CALLF 0x1030:0098
1008:3b8c  837eee00             CMP word ptr [BP + -0x12],0x0
1008:3b90  7503                 JNZ 0x1008:3b95
1008:3b92  e90b00               JMP 0x1008:3ba0
1008:3b95  ff7606               PUSH word ptr [BP + 0x6]
1008:3b98  ff76ee               PUSH word ptr [BP + -0x12]
1008:3b9b  9a98003010           CALLF 0x1030:0098
1008:3ba0  e9a600               JMP 0x1008:3c49

; ==== FUNCTION thunk_FUN_1008_3c49 entry=1008:3ba3 sig=undefined thunk_FUN_1008_3c49(void)
1008:3ba3  e9a300               JMP 0x1008:3c49

; ==== FUNCTION FUN_1008_3ba6 entry=1008:3ba6 sig=undefined FUN_1008_3ba6(void)
1008:3ba6  3d0000               CMP AX,0x0
1008:3ba9  7403                 JZ 0x1008:3bae
1008:3bab  e90800               JMP 0x1008:3bb6
1008:3bae  83fa00               CMP DX,0x0
1008:3bb1  7503                 JNZ 0x1008:3bb6
1008:3bb3  e930ff               JMP 0x1008:3ae6
1008:3bb6  3d0100               CMP AX,0x1
1008:3bb9  7403                 JZ 0x1008:3bbe
1008:3bbb  e90800               JMP 0x1008:3bc6
1008:3bbe  83fa00               CMP DX,0x0
1008:3bc1  7503                 JNZ 0x1008:3bc6
1008:3bc3  e920ff               JMP 0x1008:3ae6
1008:3bc6  3d0200               CMP AX,0x2
1008:3bc9  7403                 JZ 0x1008:3bce
1008:3bcb  e90800               JMP 0x1008:3bd6
1008:3bce  83fa00               CMP DX,0x0
1008:3bd1  7503                 JNZ 0x1008:3bd6
1008:3bd3  e910ff               JMP 0x1008:3ae6
1008:3bd6  3d0400               CMP AX,0x4
1008:3bd9  7403                 JZ 0x1008:3bde
1008:3bdb  e90800               JMP 0x1008:3be6
1008:3bde  83fa00               CMP DX,0x0
1008:3be1  7503                 JNZ 0x1008:3be6
1008:3be3  e96bfe               JMP 0x1008:3a51
1008:3be6  3d0500               CMP AX,0x5
1008:3be9  7403                 JZ 0x1008:3bee
1008:3beb  e90800               JMP 0x1008:3bf6
1008:3bee  83fa00               CMP DX,0x0
1008:3bf1  7503                 JNZ 0x1008:3bf6
1008:3bf3  e97afe               JMP 0x1008:3a70
1008:3bf6  3d0600               CMP AX,0x6
1008:3bf9  7403                 JZ 0x1008:3bfe
1008:3bfb  e90800               JMP 0x1008:3c06
1008:3bfe  83fa00               CMP DX,0x0
1008:3c01  7503                 JNZ 0x1008:3c06
1008:3c03  e9c1fe               JMP 0x1008:3ac7
1008:3c06  3d0700               CMP AX,0x7
1008:3c09  7403                 JZ 0x1008:3c0e
1008:3c0b  e90800               JMP 0x1008:3c16
1008:3c0e  83fa00               CMP DX,0x0
1008:3c11  7503                 JNZ 0x1008:3c16
1008:3c13  e93bfe               JMP 0x1008:3a51
1008:3c16  3d0800               CMP AX,0x8
1008:3c19  7403                 JZ 0x1008:3c1e
1008:3c1b  e90800               JMP 0x1008:3c26
1008:3c1e  83fa00               CMP DX,0x0
1008:3c21  7503                 JNZ 0x1008:3c26
1008:3c23  e94afe               JMP 0x1008:3a70
1008:3c26  3d0900               CMP AX,0x9
1008:3c29  7403                 JZ 0x1008:3c2e
1008:3c2b  e90800               JMP 0x1008:3c36
1008:3c2e  83fa00               CMP DX,0x0
1008:3c31  7503                 JNZ 0x1008:3c36
1008:3c33  e991fe               JMP 0x1008:3ac7
1008:3c36  3d0c00               CMP AX,0xc
1008:3c39  7403                 JZ 0x1008:3c3e
1008:3c3b  e90800               JMP 0x1008:3c46
1008:3c3e  83fa00               CMP DX,0x0
1008:3c41  7503                 JNZ 0x1008:3c46
1008:3c43  e9a0fe               JMP 0x1008:3ae6
1008:3c46  e90000               JMP 0x1008:3c49

; ==== FUNCTION FUN_1008_3c49 entry=1008:3c49 sig=undefined FUN_1008_3c49(void)
1008:3c49  5f                   POP DI
1008:3c4a  5e                   POP SI
1008:3c4b  8be5                 MOV SP,BP
1008:3c4d  5d                   POP BP
1008:3c4e  c3                   RET
; undefined 1 bytes at 1008:3c4f

; ==== FUNCTION STATICWNDPROC3D entry=1008:3c50 sig=undefined2 __stdcall16far STATICWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3c50  8cd8                 MOV AX,DS
1008:3c52  90                   NOP
1008:3c53  45                   INC BP
1008:3c54  55                   PUSH BP
1008:3c55  8bec                 MOV BP,SP
1008:3c57  1e                   PUSH DS
1008:3c58  8ed8                 MOV AX,DS
1008:3c5a  81ec2800             SUB SP,0x28
1008:3c5e  56                   PUSH SI
1008:3c5f  57                   PUSH DI
1008:3c60  b81810               MOV AX,0x1018
1008:3c63  8ed8                 MOV AX,DS
1008:3c65  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:3c6a  7403                 JZ 0x1008:3c6f
1008:3c6c  e91c00               JMP 0x1008:3c8b
1008:3c6f  b80400               MOV AX,0x4
1008:3c72  50                   PUSH AX
1008:3c73  ff7608               PUSH word ptr [BP + 0x8]
1008:3c76  ff7606               PUSH word ptr [BP + 0x6]
1008:3c79  ff760a               PUSH word ptr [BP + 0xa]
1008:3c7c  ff760c               PUSH word ptr [BP + 0xc]
1008:3c7f  ff760e               PUSH word ptr [BP + 0xe]
1008:3c82  e8dfc6               CALL 0x1008:0364
1008:3c85  83c40c               ADD SP,0xc
1008:3c88  e92e01               JMP 0x1008:3db9
1008:3c8b  ff760e               PUSH word ptr [BP + 0xe]
1008:3c8e  a17a01               MOV AX,[0x17a]
1008:3c91  ba0000               MOV DX,0x0
1008:3c94  52                   PUSH DX
1008:3c95  50                   PUSH AX
1008:3c96  9ac4003010           CALLF 0x1030:00c4
1008:3c9b  3d0000               CMP AX,0x0
1008:3c9e  7503                 JNZ 0x1008:3ca3
1008:3ca0  e92600               JMP 0x1008:3cc9
1008:3ca3  b80400               MOV AX,0x4
1008:3ca6  50                   PUSH AX
1008:3ca7  ff760e               PUSH word ptr [BP + 0xe]
1008:3caa  e87bc4               CALL 0x1008:0128
1008:3cad  83c404               ADD SP,0x4
1008:3cb0  52                   PUSH DX
1008:3cb1  50                   PUSH AX
1008:3cb2  ff760e               PUSH word ptr [BP + 0xe]
1008:3cb5  ff760c               PUSH word ptr [BP + 0xc]
1008:3cb8  ff760a               PUSH word ptr [BP + 0xa]
1008:3cbb  ff7608               PUSH word ptr [BP + 0x8]
1008:3cbe  ff7606               PUSH word ptr [BP + 0x6]
1008:3cc1  9a20013010           CALLF 0x1030:0120
1008:3cc6  e9f000               JMP 0x1008:3db9
1008:3cc9  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3ccc  e9a900               JMP 0x1008:3d78
1008:3ccf  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:3cd2  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:3cd5  8ec1                 MOV CX,ES
1008:3cd7  26c7070100           MOV word ptr ES:[BX],0x1
1008:3cdc  b8ec03               MOV AX,0x3ec
1008:3cdf  ba0000               MOV DX,0x0
1008:3ce2  e9d400               JMP 0x1008:3db9
1008:3ce5  8b460a               MOV AX,word ptr [BP + 0xa]
1008:3ce8  8946f8               MOV word ptr [BP + -0x8],AX
1008:3ceb  3d0000               CMP AX,0x0
1008:3cee  7403                 JZ 0x1008:3cf3
1008:3cf0  e91e00               JMP 0x1008:3d11
1008:3cf3  ff760e               PUSH word ptr [BP + 0xe]
1008:3cf6  8d46d8               LEA AX,[BP + -0x28]
1008:3cf9  8cd2                 MOV DX,SS
1008:3cfb  52                   PUSH DX
1008:3cfc  50                   PUSH AX
1008:3cfd  9aec003010           CALLF 0x1030:00ec
1008:3d02  8946f8               MOV word ptr [BP + -0x8],AX
1008:3d05  ff76f8               PUSH word ptr [BP + -0x8]
1008:3d08  ff760e               PUSH word ptr [BP + 0xe]
1008:3d0b  e848c9               CALL 0x1008:0656
1008:3d0e  83c404               ADD SP,0x4
1008:3d11  ff76f8               PUSH word ptr [BP + -0x8]
1008:3d14  ff760e               PUSH word ptr [BP + 0xe]
1008:3d17  e8defc               CALL 0x1008:39f8
1008:3d1a  83c404               ADD SP,0x4
1008:3d1d  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:3d21  7403                 JZ 0x1008:3d26
1008:3d23  e90f00               JMP 0x1008:3d35
1008:3d26  ff760e               PUSH word ptr [BP + 0xe]
1008:3d29  8d46d8               LEA AX,[BP + -0x28]
1008:3d2c  8cd2                 MOV DX,SS
1008:3d2e  52                   PUSH DX
1008:3d2f  50                   PUSH AX
1008:3d30  9af0003010           CALLF 0x1030:00f0
1008:3d35  b80000               MOV AX,0x0
1008:3d38  ba0000               MOV DX,0x0
1008:3d3b  e97b00               JMP 0x1008:3db9
1008:3d3e  ff760e               PUSH word ptr [BP + 0xe]
1008:3d41  9afc003010           CALLF 0x1030:00fc
1008:3d46  8946f8               MOV word ptr [BP + -0x8],AX
1008:3d49  ff76f8               PUSH word ptr [BP + -0x8]
1008:3d4c  ff760e               PUSH word ptr [BP + 0xe]
1008:3d4f  e804c9               CALL 0x1008:0656
1008:3d52  83c404               ADD SP,0x4
1008:3d55  ff76f8               PUSH word ptr [BP + -0x8]
1008:3d58  ff760e               PUSH word ptr [BP + 0xe]
1008:3d5b  e89afc               CALL 0x1008:39f8
1008:3d5e  83c404               ADD SP,0x4
1008:3d61  ff760e               PUSH word ptr [BP + 0xe]
1008:3d64  ff76f8               PUSH word ptr [BP + -0x8]
1008:3d67  9a04013010           CALLF 0x1030:0104
1008:3d6c  b80000               MOV AX,0x0
1008:3d6f  ba0000               MOV DX,0x0
1008:3d72  e94400               JMP 0x1008:3db9

; ==== FUNCTION thunk_FUN_1008_3d93 entry=1008:3d75 sig=undefined thunk_FUN_1008_3d93(void)
1008:3d75  e91b00               JMP 0x1008:3d93

; ==== FUNCTION FUN_1008_3d78 entry=1008:3d78 sig=undefined FUN_1008_3d78(void)
1008:3d78  3d0a00               CMP AX,0xa
1008:3d7b  7503                 JNZ 0x1008:3d80
1008:3d7d  e9beff               JMP 0x1008:3d3e
1008:3d80  3d0f00               CMP AX,0xf
1008:3d83  7503                 JNZ 0x1008:3d88
1008:3d85  e95dff               JMP 0x1008:3ce5
1008:3d88  3d4319               CMP AX,0x1943
1008:3d8b  7503                 JNZ 0x1008:3d90
1008:3d8d  e93fff               JMP 0x1008:3ccf
1008:3d90  e90000               JMP 0x1008:3d93

; ==== FUNCTION FUN_1008_3d93 entry=1008:3d93 sig=undefined FUN_1008_3d93(void)
1008:3d93  b80400               MOV AX,0x4
1008:3d96  50                   PUSH AX
1008:3d97  ff760e               PUSH word ptr [BP + 0xe]
1008:3d9a  e88bc3               CALL 0x1008:0128
1008:3d9d  83c404               ADD SP,0x4
1008:3da0  52                   PUSH DX
1008:3da1  50                   PUSH AX
1008:3da2  ff760e               PUSH word ptr [BP + 0xe]
1008:3da5  ff760c               PUSH word ptr [BP + 0xc]
1008:3da8  ff760a               PUSH word ptr [BP + 0xa]
1008:3dab  ff7608               PUSH word ptr [BP + 0x8]
1008:3dae  ff7606               PUSH word ptr [BP + 0x6]
1008:3db1  9a20013010           CALLF 0x1030:0120
1008:3db6  e90000               JMP 0x1008:3db9
1008:3db9  5f                   POP DI
1008:3dba  5e                   POP SI
1008:3dbb  8d66fe               LEA SP,[BP + -0x2]
1008:3dbe  1f                   POP DS
1008:3dbf  5d                   POP BP
1008:3dc0  4d                   DEC BP
1008:3dc1  ca0a00               RETF 0xa
; undefined 207 bytes at 1008:3dc4

; ==== FUNCTION FUN_1008_3e93 entry=1008:3e93 sig=undefined2 __stdcall16far FUN_1008_3e93(void)
1008:3e93  8cd8                 MOV AX,DS
1008:3e95  90                   NOP
1008:3e96  45                   INC BP
1008:3e97  55                   PUSH BP
1008:3e98  8bec                 MOV BP,SP
1008:3e9a  1e                   PUSH DS
1008:3e9b  8ed8                 MOV AX,DS
1008:3e9d  b80100               MOV AX,0x1
1008:3ea0  83ed02               SUB BP,0x2
1008:3ea3  8be5                 MOV SP,BP
1008:3ea5  1f                   POP DS
1008:3ea6  5d                   POP BP
1008:3ea7  4d                   DEC BP
1008:3ea8  ca0a00               RETF 0xa
; undefined 1 bytes at 1008:3eab

; ==== FUNCTION FUN_1008_3eac entry=1008:3eac sig=undefined __cdecl16far FUN_1008_3eac(void)
1008:3eac  32ed                 XOR CH,CH
1008:3eae  e306                 JCXZ 0x1008:3eb6
1008:3eb0  d1e0                 SHL AX,0x1
1008:3eb2  d1d2                 RCL DX,0x1
1008:3eb4  e2fa                 LOOP 0x1008:3eb0
1008:3eb6  cb                   RETF
; undefined 1 bytes at 1008:3eb7

; ==== FUNCTION FUN_1008_3eb8 entry=1008:3eb8 sig=undefined __cdecl16far FUN_1008_3eb8(void)
1008:3eb8  32ed                 XOR CH,CH
1008:3eba  e306                 JCXZ 0x1008:3ec2
1008:3ebc  d1ea                 SHR DX,0x1
1008:3ebe  d1d8                 RCR AX,0x1
1008:3ec0  e2fa                 LOOP 0x1008:3ebc
1008:3ec2  cb                   RETF
; undefined 1 bytes at 1008:3ec3

; ==== FUNCTION FUN_1008_3ec4 entry=1008:3ec4 sig=undefined __cdecl16near FUN_1008_3ec4(void)
1008:3ec4  32ed                 XOR CH,CH
1008:3ec6  e306                 JCXZ 0x1008:3ece
1008:3ec8  d1e0                 SHL AX,0x1
1008:3eca  d1d2                 RCL DX,0x1
1008:3ecc  e2fa                 LOOP 0x1008:3ec8
1008:3ece  c3                   RET
; undefined 1 bytes at 1008:3ecf

; ==== FUNCTION FUN_1008_3ed0 entry=1008:3ed0 sig=undefined __cdecl16near FUN_1008_3ed0(void)
1008:3ed0  32ed                 XOR CH,CH
1008:3ed2  e306                 JCXZ 0x1008:3eda
1008:3ed4  d1ea                 SHR DX,0x1
1008:3ed6  d1d8                 RCR AX,0x1
1008:3ed8  e2fa                 LOOP 0x1008:3ed4
1008:3eda  c3                   RET
; undefined 1 bytes at 1008:3edb

; ==== FUNCTION FUN_1008_3edc entry=1008:3edc sig=uint __cdecl16far FUN_1008_3edc(byte * param_1, byte * param_2, uint param_3)
1008:3edc  55                   PUSH BP
1008:3edd  8bec                 MOV BP,SP
1008:3edf  33c0                 XOR AX,AX
1008:3ee1  8b4e0e               MOV CX,word ptr [BP + 0xe]
1008:3ee4  e34f                 JCXZ 0x1008:3f35
1008:3ee6  1e                   PUSH DS
1008:3ee7  57                   PUSH DI
1008:3ee8  56                   PUSH SI
1008:3ee9  c57606               LDS SI,[BP + 0x6]
1008:3eec  c47e0a               LES DI,[BP + 0xa]
1008:3eef  8bc1                 MOV AX,CX
1008:3ef1  48                   DEC AX
1008:3ef2  8bd7                 MOV DX,DI
1008:3ef4  f7d2                 NOT DX
1008:3ef6  2bc2                 SUB AX,DX
1008:3ef8  1bdb                 SBB BX,BX
1008:3efa  23c3                 AND AX,BX
1008:3efc  03c2                 ADD AX,DX
1008:3efe  8bd6                 MOV DX,SI
1008:3f00  f7d2                 NOT DX
1008:3f02  2bc2                 SUB AX,DX
1008:3f04  1bdb                 SBB BX,BX
1008:3f06  23c3                 AND AX,BX
1008:3f08  03c2                 ADD AX,DX
1008:3f0a  40                   INC AX
1008:3f0b  91                   XCHG AX,CX
1008:3f0c  2bc1                 SUB AX,CX
1008:3f0e  f3a6                 CMPSB.REPE ES:DI,SI
1008:3f10  751b                 JNZ 0x1008:3f2d
1008:3f12  91                   XCHG AX,CX
1008:3f13  e31d                 JCXZ 0x1008:3f32
1008:3f15  0bf6                 OR SI,SI
1008:3f17  7507                 JNZ 0x1008:3f20
1008:3f19  8cd8                 MOV AX,DS
1008:3f1b  056800               ADD AX,0x68
1008:3f1e  8ed8                 MOV AX,DS
1008:3f20  0bff                 OR DI,DI
1008:3f22  75cb                 JNZ 0x1008:3eef
1008:3f24  8cc0                 MOV AX,ES
1008:3f26  056800               ADD AX,0x68
1008:3f29  8ec0                 MOV AX,ES
1008:3f2b  ebc2                 JMP 0x1008:3eef
1008:3f2d  1bc0                 SBB AX,AX
1008:3f2f  83d8ff               SBB AX,-0x1
1008:3f32  5e                   POP SI
1008:3f33  5f                   POP DI
1008:3f34  1f                   POP DS
1008:3f35  5d                   POP BP
1008:3f36  cb                   RETF
; undefined 85 bytes at 1008:3f37

; ==== FUNCTION FUN_1008_3f8c entry=1008:3f8c sig=undefined2 __cdecl16near FUN_1008_3f8c(void)
1008:3f8c  55                   PUSH BP
1008:3f8d  8bec                 MOV BP,SP
1008:3f8f  56                   PUSH SI
1008:3f90  57                   PUSH DI
1008:3f91  b90001               MOV CX,0x100
1008:3f94  eb08                 JMP 0x1008:3f9e

; ==== FUNCTION FUN_1008_3f96 entry=1008:3f96 sig=undefined FUN_1008_3f96(void)
1008:3f96  55                   PUSH BP
1008:3f97  8bec                 MOV BP,SP
1008:3f99  56                   PUSH SI
1008:3f9a  57                   PUSH DI
1008:3f9b  b90101               MOV CX,0x101
1008:3f9e  882e6f00             MOV byte ptr [0x6f],CH
1008:3fa2  51                   PUSH CX
1008:3fa3  0ac9                 OR CL,CL
1008:3fa5  751b                 JNZ 0x1008:3fc2
1008:3fa7  be7001               MOV SI,0x170
1008:3faa  bf7001               MOV DI,0x170
1008:3fad  e85800               CALL 0x1008:4008
1008:3fb0  be7001               MOV SI,0x170
1008:3fb3  bf7001               MOV DI,0x170
1008:3fb6  e85e00               CALL 0x1008:4017
1008:3fb9  be8400               MOV SI,0x84
1008:3fbc  bf8400               MOV DI,0x84
1008:3fbf  e84600               CALL 0x1008:4008
1008:3fc2  be8400               MOV SI,0x84
1008:3fc5  bf8400               MOV DI,0x84
1008:3fc8  e83d00               CALL 0x1008:4008
1008:3fcb  be8400               MOV SI,0x84
1008:3fce  bf8400               MOV DI,0x84
1008:3fd1  e84300               CALL 0x1008:4017
1008:3fd4  e83b01               CALL 0x1008:4112
1008:3fd7  e83801               CALL 0x1008:4112
1008:3fda  58                   POP AX
1008:3fdb  5f                   POP DI
1008:3fdc  5e                   POP SI
1008:3fdd  5d                   POP BP
1008:3fde  c3                   RET
; undefined 41 bytes at 1008:3fdf

; ==== FUNCTION FUN_1008_4008 entry=1008:4008 sig=undefined __cdecl16near FUN_1008_4008(void)
1008:4008  3bf7                 CMP SI,DI
1008:400a  730a                 JNC 0x1008:4016
1008:400c  4f                   DEC DI
1008:400d  4f                   DEC DI
1008:400e  8b0d                 MOV CX,word ptr [DI]
1008:4010  e3f6                 JCXZ 0x1008:4008
1008:4012  ffd1                 CALL CX
1008:4014  ebf2                 JMP 0x1008:4008
1008:4016  c3                   RET

; ==== FUNCTION FUN_1008_4017 entry=1008:4017 sig=undefined __cdecl16near FUN_1008_4017(void)
1008:4017  3bf7                 CMP SI,DI
1008:4019  730e                 JNC 0x1008:4029
1008:401b  83ef04               SUB DI,0x4
1008:401e  8b05                 MOV AX,word ptr [DI]
1008:4020  0b4502               OR AX,word ptr [DI + 0x2]
1008:4023  74f2                 JZ 0x1008:4017
1008:4025  ff1d                 CALLF [DI]
1008:4027  ebee                 JMP 0x1008:4017
1008:4029  c3                   RET

; ==== FUNCTION FUN_1008_402a entry=1008:402a sig=undefined __cdecl16near FUN_1008_402a(void)
1008:402a  55                   PUSH BP
1008:402b  8bec                 MOV BP,SP
1008:402d  b8fc00               MOV AX,0xfc
1008:4030  50                   PUSH AX
1008:4031  e8a100               CALL 0x1008:40d5
1008:4034  b8ff00               MOV AX,0xff
1008:4037  50                   PUSH AX
1008:4038  e89a00               CALL 0x1008:40d5
1008:403b  8be5                 MOV SP,BP
1008:403d  5d                   POP BP
1008:403e  c3                   RET
; undefined 150 bytes at 1008:403f

; ==== FUNCTION FUN_1008_40d5 entry=1008:40d5 sig=undefined __stdcall16near FUN_1008_40d5(void)
1008:40d5  55                   PUSH BP
1008:40d6  8bec                 MOV BP,SP
1008:40d8  57                   PUSH DI
1008:40d9  5f                   POP DI
1008:40da  8be5                 MOV SP,BP
1008:40dc  5d                   POP BP
1008:40dd  c20200               RET 0x2
; undefined 50 bytes at 1008:40e0

; ==== FUNCTION FUN_1008_4112 entry=1008:4112 sig=undefined __cdecl16near FUN_1008_4112(void)
1008:4112  c3                   RET
; undefined 367 bytes at 1008:4113

; ==== FUNCTION FUN_1008_4282 entry=1008:4282 sig=int __cdecl16near FUN_1008_4282(int param_1)
1008:4282  55                   PUSH BP
1008:4283  8bec                 MOV BP,SP
1008:4285  83ec02               SUB SP,0x2
1008:4288  837e0400             CMP word ptr [BP + 0x4],0x0
1008:428c  7505                 JNZ 0x1008:4293
1008:428e  c746040100           MOV word ptr [BP + 0x4],0x1
1008:4293  b8ffff               MOV AX,0xffff
1008:4296  50                   PUSH AX
1008:4297  9a28003010           CALLF 0x1030:0028
1008:429c  b82000               MOV AX,0x20
1008:429f  50                   PUSH AX
1008:42a0  ff7604               PUSH word ptr [BP + 0x4]
1008:42a3  9a0c003010           CALLF 0x1030:000c
1008:42a8  8946fe               MOV word ptr [BP + -0x2],AX
1008:42ab  b8ffff               MOV AX,0xffff
1008:42ae  50                   PUSH AX
1008:42af  9a2c003010           CALLF 0x1030:002c
1008:42b4  837efe00             CMP word ptr [BP + -0x2],0x0
1008:42b8  7515                 JNZ 0x1008:42cf
1008:42ba  833e740000           CMP word ptr [0x74],0x0
1008:42bf  740e                 JZ 0x1008:42cf
1008:42c1  ff7604               PUSH word ptr [BP + 0x4]
1008:42c4  ff167400             CALL word ptr [0x74]
1008:42c8  83c402               ADD SP,0x2
1008:42cb  0bc0                 OR AX,AX
1008:42cd  75c4                 JNZ 0x1008:4293
1008:42cf  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:42d2  8be5                 MOV SP,BP
1008:42d4  5d                   POP BP
1008:42d5  c3                   RET

; ==== FUNCTION FUN_1008_42d6 entry=1008:42d6 sig=undefined __cdecl16near FUN_1008_42d6(int param_1)
1008:42d6  55                   PUSH BP
1008:42d7  8bec                 MOV BP,SP
1008:42d9  837e0400             CMP word ptr [BP + 0x4],0x0
1008:42dd  7408                 JZ 0x1008:42e7
1008:42df  ff7604               PUSH word ptr [BP + 0x4]
1008:42e2  9a14003010           CALLF 0x1030:0014
1008:42e7  8be5                 MOV SP,BP
1008:42e9  5d                   POP BP
1008:42ea  c3                   RET
; undefined 1 bytes at 1008:42eb

; ==== FUNCTION FUN_1008_42ec entry=1008:42ec sig=int __cdecl16near FUN_1008_42ec(int param_1, int param_2)
1008:42ec  55                   PUSH BP
1008:42ed  8bec                 MOV BP,SP
1008:42ef  83ec04               SUB SP,0x4
1008:42f2  837e0400             CMP word ptr [BP + 0x4],0x0
1008:42f6  750c                 JNZ 0x1008:4304
1008:42f8  ff7606               PUSH word ptr [BP + 0x6]
1008:42fb  e884ff               CALL 0x1008:4282
1008:42fe  83c402               ADD SP,0x2
1008:4301  eb49                 JMP 0x1008:434c
; undefined 1 bytes at 1008:4303
1008:4304  837e0600             CMP word ptr [BP + 0x6],0x0
1008:4308  750e                 JNZ 0x1008:4318
1008:430a  ff7604               PUSH word ptr [BP + 0x4]
1008:430d  e8c6ff               CALL 0x1008:42d6
1008:4310  83c402               ADD SP,0x2
1008:4313  33c0                 XOR AX,AX
1008:4315  eb35                 JMP 0x1008:434c
; undefined 1 bytes at 1008:4317
1008:4318  b8ffff               MOV AX,0xffff
1008:431b  50                   PUSH AX
1008:431c  9a28003010           CALLF 0x1030:0028
1008:4321  ff7604               PUSH word ptr [BP + 0x4]
1008:4324  837e0600             CMP word ptr [BP + 0x6],0x0
1008:4328  7406                 JZ 0x1008:4330
1008:432a  8b4606               MOV AX,word ptr [BP + 0x6]
1008:432d  eb04                 JMP 0x1008:4333
; undefined 1 bytes at 1008:432f
1008:4330  b80100               MOV AX,0x1
1008:4333  50                   PUSH AX
1008:4334  b86200               MOV AX,0x62
1008:4337  50                   PUSH AX
1008:4338  9a10003010           CALLF 0x1030:0010
1008:433d  8946fe               MOV word ptr [BP + -0x2],AX
1008:4340  b8ffff               MOV AX,0xffff
1008:4343  50                   PUSH AX
1008:4344  9a2c003010           CALLF 0x1030:002c
1008:4349  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:434c  8be5                 MOV SP,BP
1008:434e  5d                   POP BP
1008:434f  c3                   RET

; ==== FUNCTION FUN_1008_4350 entry=1008:4350 sig=undefined __cdecl16near FUN_1008_4350(void)
1008:4350  55                   PUSH BP
1008:4351  8bec                 MOV BP,SP
1008:4353  ff7604               PUSH word ptr [BP + 0x4]
1008:4356  9a18003010           CALLF 0x1030:0018
1008:435b  8be5                 MOV SP,BP
1008:435d  5d                   POP BP
1008:435e  c3                   RET
; undefined 1 bytes at 1008:435f

; ==== FUNCTION ___EXPORTEDSTUB entry=1008:4360 sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1008:4360  8cd8                 MOV AX,DS
1008:4362  90                   NOP
1008:4363  45                   INC BP
1008:4364  55                   PUSH BP
1008:4365  8bec                 MOV BP,SP
1008:4367  1e                   PUSH DS
1008:4368  8ed8                 MOV AX,DS
1008:436a  33c0                 XOR AX,AX
1008:436c  8d66fe               LEA SP,[BP + -0x2]
1008:436f  1f                   POP DS
1008:4370  5d                   POP BP
1008:4371  4d                   DEC BP
1008:4372  cb                   RETF
; undefined 1 bytes at 1008:4373

; ==== FUNCTION FUN_1010_0000 entry=1010:0000 sig=undefined __cdecl16near FUN_1010_0000(int * param_1)
1010:0000  55                   PUSH BP
1010:0001  8bec                 MOV BP,SP
1010:0003  81ec0200             SUB SP,0x2
1010:0007  56                   PUSH SI
1010:0008  57                   PUSH DI
1010:0009  c45e04               LES BX,[BP + 0x4]
1010:000c  26833f00             CMP word ptr ES:[BX],0x0
1010:0010  7503                 JNZ 0x1010:0015
1010:0012  e91300               JMP 0x1010:0028
1010:0015  c45e04               LES BX,[BP + 0x4]
1010:0018  26ff37               PUSH word ptr ES:[BX]
1010:001b  9aa8003010           CALLF 0x1030:00a8
1010:0020  c45e04               LES BX,[BP + 0x4]
1010:0023  26c7070000           MOV word ptr ES:[BX],0x0
1010:0028  5f                   POP DI
1010:0029  5e                   POP SI
1010:002a  8be5                 MOV SP,BP
1010:002c  5d                   POP BP
1010:002d  c3                   RET

; ==== FUNCTION FUN_1010_002e entry=1010:002e sig=undefined __cdecl16near FUN_1010_002e(void)
1010:002e  55                   PUSH BP
1010:002f  8bec                 MOV BP,SP
1010:0031  81ec0400             SUB SP,0x4
1010:0035  56                   PUSH SI
1010:0036  57                   PUSH DI
1010:0037  c746fc0000           MOV word ptr [BP + -0x4],0x0
1010:003c  e91800               JMP 0x1010:0057
1010:003f  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:0042  d1e0                 SHL AX,0x1
1010:0044  b9a401               MOV CX,0x1a4
1010:0047  03c8                 ADD CX,AX
1010:0049  8cda                 MOV DX,DS
1010:004b  52                   PUSH DX
1010:004c  51                   PUSH CX
1010:004d  e8b0ff               CALL 0x1010:0000
1010:0050  83c404               ADD SP,0x4
1010:0053  8346fc01             ADD word ptr [BP + -0x4],0x1
1010:0057  837efc03             CMP word ptr [BP + -0x4],0x3
1010:005b  7d03                 JGE 0x1010:0060
1010:005d  e9dfff               JMP 0x1010:003f
1010:0060  b8aa01               MOV AX,0x1aa
1010:0063  8cda                 MOV DX,DS
1010:0065  52                   PUSH DX
1010:0066  50                   PUSH AX
1010:0067  e896ff               CALL 0x1010:0000
1010:006a  83c404               ADD SP,0x4
1010:006d  5f                   POP DI
1010:006e  5e                   POP SI
1010:006f  8be5                 MOV SP,BP
1010:0071  5d                   POP BP
1010:0072  c3                   RET
; undefined 1 bytes at 1010:0073

; ==== FUNCTION CTL3DREGISTER entry=1010:0074 sig=undefined2 __stdcall16far CTL3DREGISTER(int param_1)
1010:0074  8cd8                 MOV AX,DS
1010:0076  90                   NOP
1010:0077  45                   INC BP
1010:0078  55                   PUSH BP
1010:0079  8bec                 MOV BP,SP
1010:007b  1e                   PUSH DS
1010:007c  8ed8                 MOV AX,DS
1010:007e  81ec0600             SUB SP,0x6
1010:0082  56                   PUSH SI
1010:0083  57                   PUSH DI
1010:0084  8306720101           ADD word ptr [0x172],0x1
1010:0089  833e720101           CMP word ptr [0x172],0x1
1010:008e  7403                 JZ 0x1010:0093
1010:0090  e90500               JMP 0x1010:0098
1010:0093  9ac6031010           CALLF 0x1010:03c6
1010:0098  9ab2090810           CALLF 0x1008:09b2
1010:009d  3d0000               CMP AX,0x0
1010:00a0  7503                 JNZ 0x1010:00a5
1010:00a2  e90800               JMP 0x1010:00ad
1010:00a5  ff7606               PUSH word ptr [BP + 0x6]
1010:00a8  9ac0011010           CALLF 0x1010:01c0
1010:00ad  a17001               MOV AX,[0x170]
1010:00b0  e90000               JMP 0x1010:00b3
1010:00b3  5f                   POP DI
1010:00b4  5e                   POP SI
1010:00b5  8d66fe               LEA SP,[BP + -0x2]
1010:00b8  1f                   POP DS
1010:00b9  5d                   POP BP
1010:00ba  4d                   DEC BP
1010:00bb  ca0200               RETF 0x2

; ==== FUNCTION CTL3DUNREGISTER entry=1010:00be sig=undefined2 __stdcall16far CTL3DUNREGISTER(int param_1)
1010:00be  8cd8                 MOV AX,DS
1010:00c0  90                   NOP
1010:00c1  45                   INC BP
1010:00c2  55                   PUSH BP
1010:00c3  8bec                 MOV BP,SP
1010:00c5  1e                   PUSH DS
1010:00c6  8ed8                 MOV AX,DS
1010:00c8  81ec0a00             SUB SP,0xa
1010:00cc  56                   PUSH SI
1010:00cd  57                   PUSH DI
1010:00ce  9a30003010           CALLF 0x1030:0030
1010:00d3  8946f8               MOV word ptr [BP + -0x8],AX
1010:00d6  c746f60000           MOV word ptr [BP + -0xa],0x0
1010:00db  e90400               JMP 0x1010:00e2
1010:00de  8346f601             ADD word ptr [BP + -0xa],0x1
1010:00e2  a1b001               MOV AX,[0x1b0]
1010:00e5  3946f6               CMP word ptr [BP + -0xa],AX
1010:00e8  7c03                 JL 0x1010:00ed
1010:00ea  e9b000               JMP 0x1010:019d
1010:00ed  b80e00               MOV AX,0xe
1010:00f0  f76ef6               IMUL word ptr [BP + -0xa]
1010:00f3  bbb201               MOV BX,0x1b2
1010:00f6  03d8                 ADD BX,AX
1010:00f8  8b46f8               MOV AX,word ptr [BP + -0x8]
1010:00fb  394702               CMP word ptr [BX + 0x2],AX
1010:00fe  7403                 JZ 0x1010:0103
1010:0100  e99700               JMP 0x1010:019a
1010:0103  b80e00               MOV AX,0xe
1010:0106  f76ef6               IMUL word ptr [BP + -0xa]
1010:0109  bbb201               MOV BX,0x1b2
1010:010c  03d8                 ADD BX,AX
1010:010e  836f0801             SUB word ptr [BX + 0x8],0x1
1010:0112  b80e00               MOV AX,0xe
1010:0115  f76ef6               IMUL word ptr [BP + -0xa]
1010:0118  bbb201               MOV BX,0x1b2
1010:011b  03d8                 ADD BX,AX
1010:011d  837f0800             CMP word ptr [BX + 0x8],0x0
1010:0121  7503                 JNZ 0x1010:0126
1010:0123  e91500               JMP 0x1010:013b
1010:0126  b80e00               MOV AX,0xe
1010:0129  f76ef6               IMUL word ptr [BP + -0xa]
1010:012c  bbb201               MOV BX,0x1b2
1010:012f  03d8                 ADD BX,AX
1010:0131  8b07                 MOV AX,word ptr [BX]
1010:0133  394606               CMP word ptr [BP + 0x6],AX
1010:0136  7403                 JZ 0x1010:013b
1010:0138  e95f00               JMP 0x1010:019a
1010:013b  b80e00               MOV AX,0xe
1010:013e  f76ef6               IMUL word ptr [BP + -0xa]
1010:0141  bbb201               MOV BX,0x1b2
1010:0144  03d8                 ADD BX,AX
1010:0146  ff7706               PUSH word ptr [BX + 0x6]
1010:0149  ff7704               PUSH word ptr [BX + 0x4]
1010:014c  ff1e1604             CALLF [0x416]
1010:0150  832eb00101           SUB word ptr [0x1b0],0x1
1010:0155  a1b001               MOV AX,[0x1b0]
1010:0158  3946f6               CMP word ptr [BP + -0xa],AX
1010:015b  7c03                 JL 0x1010:0160
1010:015d  e93a00               JMP 0x1010:019a
1010:0160  8b46f6               MOV AX,word ptr [BP + -0xa]
1010:0163  050100               ADD AX,0x1
1010:0166  b90e00               MOV CX,0xe
1010:0169  f7e9                 IMUL CX
1010:016b  beb201               MOV SI,0x1b2
1010:016e  03f0                 ADD SI,AX
1010:0170  b80e00               MOV AX,0xe
1010:0173  f76ef6               IMUL word ptr [BP + -0xa]
1010:0176  bfb201               MOV DI,0x1b2
1010:0179  03f8                 ADD DI,AX
1010:017b  56                   PUSH SI
1010:017c  57                   PUSH DI
1010:017d  1e                   PUSH DS
1010:017e  07                   POP ES
1010:017f  b90700               MOV CX,0x7
1010:0182  f3a5                 MOVSW.REP ES:DI,SI
1010:0184  5f                   POP DI
1010:0185  5e                   POP SI
1010:0186  b80e00               MOV AX,0xe
1010:0189  f76ef6               IMUL word ptr [BP + -0xa]
1010:018c  b9b201               MOV CX,0x1b2
1010:018f  03c8                 ADD CX,AX
1010:0191  8bc1                 MOV AX,CX
1010:0193  8346f601             ADD word ptr [BP + -0xa],0x1
1010:0197  e9bbff               JMP 0x1010:0155
1010:019a  e941ff               JMP 0x1010:00de
1010:019d  832e720101           SUB word ptr [0x172],0x1
1010:01a2  833e720100           CMP word ptr [0x172],0x0
1010:01a7  7403                 JZ 0x1010:01ac
1010:01a9  e90300               JMP 0x1010:01af
1010:01ac  e84504               CALL 0x1010:05f4
1010:01af  b80100               MOV AX,0x1
1010:01b2  e90000               JMP 0x1010:01b5
1010:01b5  5f                   POP DI
1010:01b6  5e                   POP SI
1010:01b7  8d66fe               LEA SP,[BP + -0x2]
1010:01ba  1f                   POP DS
1010:01bb  5d                   POP BP
1010:01bc  4d                   DEC BP
1010:01bd  ca0200               RETF 0x2

; ==== FUNCTION CTL3DAUTOSUBCLASS entry=1010:01c0 sig=undefined __stdcall16far CTL3DAUTOSUBCLASS(int param_1)
1010:01c0  8cd8                 MOV AX,DS
1010:01c2  90                   NOP
1010:01c3  45                   INC BP
1010:01c4  55                   PUSH BP
1010:01c5  8bec                 MOV BP,SP
1010:01c7  1e                   PUSH DS
1010:01c8  8ed8                 MOV AX,DS
1010:01ca  81ec0600             SUB SP,0x6
1010:01ce  56                   PUSH SI
1010:01cf  57                   PUSH DI
1010:01d0  ff7606               PUSH word ptr [BP + 0x6]
1010:01d3  b80000               MOV AX,0x0
1010:01d6  ba0000               MOV DX,0x0
1010:01d9  52                   PUSH DX
1010:01da  50                   PUSH AX
1010:01db  9a3a080810           CALLF 0x1008:083a
1010:01e0  e90000               JMP 0x1010:01e3
1010:01e3  5f                   POP DI
1010:01e4  5e                   POP SI
1010:01e5  8d66fe               LEA SP,[BP + -0x2]
1010:01e8  1f                   POP DS
1010:01e9  5d                   POP BP
1010:01ea  4d                   DEC BP
1010:01eb  ca0200               RETF 0x2

; ==== FUNCTION CTL3DSETSTYLE entry=1010:01ee sig=undefined2 __stdcall16far CTL3DSETSTYLE(void)
1010:01ee  8cd8                 MOV AX,DS
1010:01f0  90                   NOP
1010:01f1  45                   INC BP
1010:01f2  55                   PUSH BP
1010:01f3  8bec                 MOV BP,SP
1010:01f5  1e                   PUSH DS
1010:01f6  8ed8                 MOV AX,DS
1010:01f8  81ec0600             SUB SP,0x6
1010:01fc  56                   PUSH SI
1010:01fd  57                   PUSH DI
1010:01fe  b81810               MOV AX,0x1018
1010:0201  8ed8                 MOV AX,DS
1010:0203  b80000               MOV AX,0x0
1010:0206  e90000               JMP 0x1010:0209
1010:0209  5f                   POP DI
1010:020a  5e                   POP SI
1010:020b  8d66fe               LEA SP,[BP + -0x2]
1010:020e  1f                   POP DS
1010:020f  5d                   POP BP
1010:0210  4d                   DEC BP
1010:0211  ca0800               RETF 0x8

; ==== FUNCTION CTL3DGETVER entry=1010:0214 sig=undefined2 __cdecl16far CTL3DGETVER(void)
1010:0214  8cd8                 MOV AX,DS
1010:0216  90                   NOP
1010:0217  45                   INC BP
1010:0218  55                   PUSH BP
1010:0219  8bec                 MOV BP,SP
1010:021b  1e                   PUSH DS
1010:021c  8ed8                 MOV AX,DS
1010:021e  81ec0600             SUB SP,0x6
1010:0222  56                   PUSH SI
1010:0223  57                   PUSH DI
1010:0224  b82602               MOV AX,0x226
1010:0227  e90000               JMP 0x1010:022a
1010:022a  5f                   POP DI
1010:022b  5e                   POP SI
1010:022c  8d66fe               LEA SP,[BP + -0x2]
1010:022f  1f                   POP DS
1010:0230  5d                   POP BP
1010:0231  4d                   DEC BP
1010:0232  cb                   RETF
; undefined 1 bytes at 1010:0233

; ==== FUNCTION CTL3DENABLED entry=1010:0234 sig=undefined2 __cdecl16far CTL3DENABLED(void)
1010:0234  8cd8                 MOV AX,DS
1010:0236  90                   NOP
1010:0237  45                   INC BP
1010:0238  55                   PUSH BP
1010:0239  8bec                 MOV BP,SP
1010:023b  1e                   PUSH DS
1010:023c  8ed8                 MOV AX,DS
1010:023e  81ec0600             SUB SP,0x6
1010:0242  56                   PUSH SI
1010:0243  57                   PUSH DI
1010:0244  a17001               MOV AX,[0x170]
1010:0247  e90000               JMP 0x1010:024a
1010:024a  5f                   POP DI
1010:024b  5e                   POP SI
1010:024c  8d66fe               LEA SP,[BP + -0x2]
1010:024f  1f                   POP DS
1010:0250  5d                   POP BP
1010:0251  4d                   DEC BP
1010:0252  cb                   RETF
; undefined 1 bytes at 1010:0253

; ==== FUNCTION CTL3DCOLORCHANGE entry=1010:0254 sig=undefined2 __cdecl16far CTL3DCOLORCHANGE(void)
1010:0254  8cd8                 MOV AX,DS
1010:0256  90                   NOP
1010:0257  45                   INC BP
1010:0258  55                   PUSH BP
1010:0259  8bec                 MOV BP,SP
1010:025b  1e                   PUSH DS
1010:025c  8ed8                 MOV AX,DS
1010:025e  81ec0800             SUB SP,0x8
1010:0262  56                   PUSH SI
1010:0263  57                   PUSH DI
1010:0264  b80000               MOV AX,0x0
1010:0267  50                   PUSH AX
1010:0268  e84704               CALL 0x1010:06b2
1010:026b  83c402               ADD SP,0x2
1010:026e  8946f8               MOV word ptr [BP + -0x8],AX
1010:0271  8b46f8               MOV AX,word ptr [BP + -0x8]
1010:0274  e90000               JMP 0x1010:0277
1010:0277  5f                   POP DI
1010:0278  5e                   POP SI
1010:0279  8d66fe               LEA SP,[BP + -0x2]
1010:027c  1f                   POP DS
1010:027d  5d                   POP BP
1010:027e  4d                   DEC BP
1010:027f  cb                   RETF
1010:0280  ds "windows"
1010:0288  ds "kanjimenu"
1010:0292  ds "hangeulmenu"
1010:029e  ds "roman"
1010:02a4  ds "english"
; undefined 6 bytes at 1010:02ac
1010:02b2  ds "hangeul"

; ==== FUNCTION CTL3DWININICHANGE entry=1010:02ba sig=undefined __cdecl16far CTL3DWININICHANGE(void)
1010:02ba  8cd8                 MOV AX,DS
1010:02bc  90                   NOP
1010:02bd  45                   INC BP
1010:02be  55                   PUSH BP
1010:02bf  8bec                 MOV BP,SP
1010:02c1  1e                   PUSH DS
1010:02c2  8ed8                 MOV AX,DS
1010:02c4  81ec2c00             SUB SP,0x2c
1010:02c8  56                   PUSH SI
1010:02c9  57                   PUSH DI
1010:02ca  c746d48002           MOV word ptr [BP + -0x2c],0x280
1010:02cf  c746d61010           MOV word ptr [BP + -0x2a],0x1010
1010:02d4  c746f28802           MOV word ptr [BP + -0xe],0x288
1010:02d9  c746f41010           MOV word ptr [BP + -0xc],0x1010
1010:02de  c746d89202           MOV word ptr [BP + -0x28],0x292
1010:02e3  c746da1010           MOV word ptr [BP + -0x26],0x1010
1010:02e8  c746ee9e02           MOV word ptr [BP + -0x12],0x29e
1010:02ed  c746f01010           MOV word ptr [BP + -0x10],0x1010
1010:02f2  c746dca402           MOV word ptr [BP + -0x24],0x2a4
1010:02f7  c746de1010           MOV word ptr [BP + -0x22],0x1010
1010:02fc  c746f6ac02           MOV word ptr [BP + -0xa],0x2ac
1010:0301  c746f81010           MOV word ptr [BP + -0x8],0x1010
1010:0306  c746eab202           MOV word ptr [BP + -0x16],0x2b2
1010:030b  c746ec1010           MOV word ptr [BP + -0x14],0x1010
1010:0310  a01b04               MOV AL,[0x41b]
1010:0313  98                   CBW
1010:0314  3d0000               CMP AX,0x0
1010:0317  7403                 JZ 0x1010:031c
1010:0319  e90300               JMP 0x1010:031f
1010:031c  e98700               JMP 0x1010:03a6
1010:031f  c6061a041e           MOV byte ptr [0x41a],0x1e
1010:0324  ff76d6               PUSH word ptr [BP + -0x2a]
1010:0327  ff76d4               PUSH word ptr [BP + -0x2c]
1010:032a  ff76f4               PUSH word ptr [BP + -0xc]
1010:032d  ff76f2               PUSH word ptr [BP + -0xe]
1010:0330  ff76f0               PUSH word ptr [BP + -0x10]
1010:0333  ff76ee               PUSH word ptr [BP + -0x12]
1010:0336  8d46e0               LEA AX,[BP + -0x20]
1010:0339  8cd2                 MOV DX,SS
1010:033b  52                   PUSH DX
1010:033c  50                   PUSH AX
1010:033d  b80900               MOV AX,0x9
1010:0340  50                   PUSH AX
1010:0341  9a44003010           CALLF 0x1030:0044
1010:0346  8d46e0               LEA AX,[BP + -0x20]
1010:0349  8cd2                 MOV DX,SS
1010:034b  52                   PUSH DX
1010:034c  50                   PUSH AX
1010:034d  ff76f8               PUSH word ptr [BP + -0x8]
1010:0350  ff76f6               PUSH word ptr [BP + -0xa]
1010:0353  9a74013010           CALLF 0x1030:0174
1010:0358  3d0000               CMP AX,0x0
1010:035b  7403                 JZ 0x1010:0360
1010:035d  e90500               JMP 0x1010:0365
1010:0360  c6061a041f           MOV byte ptr [0x41a],0x1f
1010:0365  ff76d6               PUSH word ptr [BP + -0x2a]
1010:0368  ff76d4               PUSH word ptr [BP + -0x2c]
1010:036b  ff76da               PUSH word ptr [BP + -0x26]
1010:036e  ff76d8               PUSH word ptr [BP + -0x28]
1010:0371  ff76de               PUSH word ptr [BP + -0x22]
1010:0374  ff76dc               PUSH word ptr [BP + -0x24]
1010:0377  8d46e0               LEA AX,[BP + -0x20]
1010:037a  8cd2                 MOV DX,SS
1010:037c  52                   PUSH DX
1010:037d  50                   PUSH AX
1010:037e  b80900               MOV AX,0x9
1010:0381  50                   PUSH AX
1010:0382  9a44003010           CALLF 0x1030:0044
1010:0387  8d46e0               LEA AX,[BP + -0x20]
1010:038a  8cd2                 MOV DX,SS
1010:038c  52                   PUSH DX
1010:038d  50                   PUSH AX
1010:038e  ff76ec               PUSH word ptr [BP + -0x14]
1010:0391  ff76ea               PUSH word ptr [BP + -0x16]
1010:0394  9a74013010           CALLF 0x1030:0174
1010:0399  3d0000               CMP AX,0x0
1010:039c  7403                 JZ 0x1010:03a1
1010:039e  e90500               JMP 0x1010:03a6
1010:03a1  c6061a041f           MOV byte ptr [0x41a],0x1f
1010:03a6  5f                   POP DI
1010:03a7  5e                   POP SI
1010:03a8  8d66fe               LEA SP,[BP + -0x2]
1010:03ab  1f                   POP DS
1010:03ac  5d                   POP BP
1010:03ad  4d                   DEC BP
1010:03ae  cb                   RETF
; undefined 23 bytes at 1010:03af

; ==== FUNCTION FUN_1010_03c6 entry=1010:03c6 sig=uint __cdecl16far FUN_1010_03c6(void)
1010:03c6  8cd8                 MOV AX,DS
1010:03c8  90                   NOP
1010:03c9  45                   INC BP
1010:03ca  55                   PUSH BP
1010:03cb  8bec                 MOV BP,SP
1010:03cd  1e                   PUSH DS
1010:03ce  8ed8                 MOV AX,DS
1010:03d0  81ec3800             SUB SP,0x38
1010:03d4  56                   PUSH SI
1010:03d5  57                   PUSH DI
1010:03d6  b80000               MOV AX,0x0
1010:03d9  50                   PUSH AX
1010:03da  9afc003010           CALLF 0x1030:00fc
1010:03df  8946f8               MOV word ptr [BP + -0x8],AX
1010:03e2  ff76f8               PUSH word ptr [BP + -0x8]
1010:03e5  b80c00               MOV AX,0xc
1010:03e8  50                   PUSH AX
1010:03e9  9aac003010           CALLF 0x1030:00ac
1010:03ee  8946dc               MOV word ptr [BP + -0x24],AX
1010:03f1  ff76f8               PUSH word ptr [BP + -0x8]
1010:03f4  b80e00               MOV AX,0xe
1010:03f7  50                   PUSH AX
1010:03f8  9aac003010           CALLF 0x1030:00ac
1010:03fd  8bc8                 MOV CX,AX
1010:03ff  8b46dc               MOV AX,word ptr [BP + -0x24]
1010:0402  f7e9                 IMUL CX
1010:0404  3d0400               CMP AX,0x4
1010:0407  7d03                 JGE 0x1010:040c
1010:0409  e90600               JMP 0x1010:0412
1010:040c  b80100               MOV AX,0x1
1010:040f  e90300               JMP 0x1010:0415
1010:0412  b80000               MOV AX,0x0
1010:0415  a37001               MOV [0x170],AX
1010:0418  b80100               MOV AX,0x1
1010:041b  50                   PUSH AX
1010:041c  9a40013010           CALLF 0x1030:0140
1010:0421  3d5e01               CMP AX,0x15e
1010:0424  7403                 JZ 0x1010:0429
1010:0426  e91700               JMP 0x1010:0440
1010:0429  b80000               MOV AX,0x0
1010:042c  50                   PUSH AX
1010:042d  9a40013010           CALLF 0x1030:0140
1010:0432  3d8002               CMP AX,0x280
1010:0435  7403                 JZ 0x1010:043a
1010:0437  e90600               JMP 0x1010:0440
1010:043a  c70670010000         MOV word ptr [0x170],0x0
1010:0440  b80000               MOV AX,0x0
1010:0443  50                   PUSH AX
1010:0444  ff76f8               PUSH word ptr [BP + -0x8]
1010:0447  9a04013010           CALLF 0x1030:0104
1010:044c  833e700100           CMP word ptr [0x170],0x0
1010:0451  7503                 JNZ 0x1010:0456
1010:0453  e98e01               JMP 0x1010:05e4
1010:0456  c746ccb003           MOV word ptr [BP + -0x34],0x3b0
1010:045b  c746ce1010           MOV word ptr [BP + -0x32],0x1010
1010:0460  c746d4b603           MOV word ptr [BP + -0x2c],0x3b6
1010:0465  c746d61010           MOV word ptr [BP + -0x2a],0x1010
1010:046a  c746daba03           MOV word ptr [BP + -0x26],0x3ba
1010:046f  c746dc1010           MOV word ptr [BP + -0x24],0x1010
1010:0474  c746d0c003           MOV word ptr [BP + -0x30],0x3c0
1010:0479  c746d21010           MOV word ptr [BP + -0x2e],0x1010
1010:047e  ff76d6               PUSH word ptr [BP + -0x2a]
1010:0481  ff76d4               PUSH word ptr [BP + -0x2c]
1010:0484  9a50013010           CALLF 0x1030:0150
1010:0489  a37401               MOV [0x174],AX
1010:048c  833e740100           CMP word ptr [0x174],0x0
1010:0491  7403                 JZ 0x1010:0496
1010:0493  e90900               JMP 0x1010:049f
1010:0496  c70670010000         MOV word ptr [0x170],0x0
1010:049c  e94501               JMP 0x1010:05e4
1010:049f  ff76dc               PUSH word ptr [BP + -0x24]
1010:04a2  ff76da               PUSH word ptr [BP + -0x26]
1010:04a5  9a50013010           CALLF 0x1030:0150
1010:04aa  a37801               MOV [0x178],AX
1010:04ad  ff76d2               PUSH word ptr [BP + -0x2e]
1010:04b0  ff76d0               PUSH word ptr [BP + -0x30]
1010:04b3  9a50013010           CALLF 0x1030:0150
1010:04b8  a37601               MOV [0x176],AX
1010:04bb  833e780100           CMP word ptr [0x178],0x0
1010:04c0  7503                 JNZ 0x1010:04c5
1010:04c2  e90a00               JMP 0x1010:04cf
1010:04c5  833e760100           CMP word ptr [0x176],0x0
1010:04ca  7403                 JZ 0x1010:04cf
1010:04cc  e90c00               JMP 0x1010:04db
1010:04cf  c70670010000         MOV word ptr [0x170],0x0
1010:04d5  b80000               MOV AX,0x0
1010:04d8  e90f01               JMP 0x1010:05ea
1010:04db  ff76ce               PUSH word ptr [BP + -0x32]
1010:04de  ff76cc               PUSH word ptr [BP + -0x34]
1010:04e1  9a50013010           CALLF 0x1030:0150
1010:04e6  a37a01               MOV [0x17a],AX
1010:04e9  833e7a0100           CMP word ptr [0x17a],0x0
1010:04ee  7403                 JZ 0x1010:04f3
1010:04f0  e90900               JMP 0x1010:04fc
1010:04f3  c70670010000         MOV word ptr [0x170],0x0
1010:04f9  e9e800               JMP 0x1010:05e4
1010:04fc  b82a00               MOV AX,0x2a
1010:04ff  50                   PUSH AX
1010:0500  9a40013010           CALLF 0x1030:0140
1010:0505  a21b04               MOV [0x41b],AL
1010:0508  9aba021010           CALLF 0x1010:02ba
1010:050d  b80100               MOV AX,0x1
1010:0510  50                   PUSH AX
1010:0511  e89e01               CALL 0x1010:06b2
1010:0514  83c402               ADD SP,0x2
1010:0517  3d0000               CMP AX,0x0
1010:051a  7503                 JNZ 0x1010:051f
1010:051c  e9bf00               JMP 0x1010:05de
1010:051f  c746d80000           MOV word ptr [BP + -0x28],0x0
1010:0524  e96f00               JMP 0x1010:0596
1010:0527  b81c00               MOV AX,0x1c
1010:052a  f76ed8               IMUL word ptr [BP + -0x28]
1010:052d  bb1000               MOV BX,0x10
1010:0530  b90810               MOV CX,0x1008
1010:0533  03d8                 ADD BX,AX
1010:0535  8ec1                 MOV CX,ES
1010:0537  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1010:053b  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1010:053f  8946c8               MOV word ptr [BP + -0x38],AX
1010:0542  8956ca               MOV word ptr [BP + -0x36],DX
1010:0545  b81800               MOV AX,0x18
1010:0548  f76ed8               IMUL word ptr [BP + -0x28]
1010:054b  bb7203               MOV BX,0x372
1010:054e  03d8                 ADD BX,AX
1010:0550  8b46c8               MOV AX,word ptr [BP + -0x38]
1010:0553  8b56ca               MOV DX,word ptr [BP + -0x36]
1010:0556  8907                 MOV word ptr [BX],AX
1010:0558  895702               MOV word ptr [BX + 0x2],DX
1010:055b  b80000               MOV AX,0x0
1010:055e  50                   PUSH AX
1010:055f  b81c00               MOV AX,0x1c
1010:0562  f76ed8               IMUL word ptr [BP + -0x28]
1010:0565  b91000               MOV CX,0x10
1010:0568  ba0810               MOV DX,0x1008
1010:056b  03c8                 ADD CX,AX
1010:056d  52                   PUSH DX
1010:056e  51                   PUSH CX
1010:056f  8d46de               LEA AX,[BP + -0x22]
1010:0572  8cd2                 MOV DX,SS
1010:0574  52                   PUSH DX
1010:0575  50                   PUSH AX
1010:0576  9a68013010           CALLF 0x1030:0168
1010:057b  b81800               MOV AX,0x18
1010:057e  f76ed8               IMUL word ptr [BP + -0x28]
1010:0581  bb7203               MOV BX,0x372
1010:0584  03d8                 ADD BX,AX
1010:0586  8b46e0               MOV AX,word ptr [BP + -0x20]
1010:0589  8b56e2               MOV DX,word ptr [BP + -0x1e]
1010:058c  894704               MOV word ptr [BX + 0x4],AX
1010:058f  895706               MOV word ptr [BX + 0x6],DX
1010:0592  8346d801             ADD word ptr [BP + -0x28],0x1
1010:0596  837ed806             CMP word ptr [BP + -0x28],0x6
1010:059a  7d03                 JGE 0x1010:059f
1010:059c  e988ff               JMP 0x1010:0527
1010:059f  b80000               MOV AX,0x0
1010:05a2  50                   PUSH AX
1010:05a3  b80280               MOV AX,0x8002
1010:05a6  ba0000               MOV DX,0x0
1010:05a9  52                   PUSH DX
1010:05aa  50                   PUSH AX
1010:05ab  8d46de               LEA AX,[BP + -0x22]
1010:05ae  8cd2                 MOV DX,SS
1010:05b0  52                   PUSH DX
1010:05b1  50                   PUSH AX
1010:05b2  9a68013010           CALLF 0x1030:0168
1010:05b7  3d0000               CMP AX,0x0
1010:05ba  7503                 JNZ 0x1010:05bf
1010:05bc  e91000               JMP 0x1010:05cf
1010:05bf  8b46e0               MOV AX,word ptr [BP + -0x20]
1010:05c2  8b56e2               MOV DX,word ptr [BP + -0x1e]
1010:05c5  a30204               MOV [0x402],AX
1010:05c8  89160404             MOV word ptr [0x404],DX
1010:05cc  e90c00               JMP 0x1010:05db
1010:05cf  c70602046401         MOV word ptr [0x402],0x164
1010:05d5  c70604043010         MOV word ptr [0x404],0x1030
1010:05db  e90600               JMP 0x1010:05e4
1010:05de  c70670010000         MOV word ptr [0x170],0x0
1010:05e4  a17001               MOV AX,[0x170]
1010:05e7  e90000               JMP 0x1010:05ea
1010:05ea  5f                   POP DI
1010:05eb  5e                   POP SI
1010:05ec  8d66fe               LEA SP,[BP + -0x2]
1010:05ef  1f                   POP DS
1010:05f0  5d                   POP BP
1010:05f1  4d                   DEC BP
1010:05f2  cb                   RETF
; undefined 1 bytes at 1010:05f3

; ==== FUNCTION FUN_1010_05f4 entry=1010:05f4 sig=undefined2 __cdecl16near FUN_1010_05f4(void)
1010:05f4  55                   PUSH BP
1010:05f5  8bec                 MOV BP,SP
1010:05f7  81ec0400             SUB SP,0x4
1010:05fb  56                   PUSH SI
1010:05fc  57                   PUSH DI
1010:05fd  c746fc0000           MOV word ptr [BP + -0x4],0x0
1010:0602  e94900               JMP 0x1010:064e
1010:0605  b81800               MOV AX,0x18
1010:0608  f76efc               IMUL word ptr [BP + -0x4]
1010:060b  bb7203               MOV BX,0x372
1010:060e  03d8                 ADD BX,AX
1010:0610  833f00               CMP word ptr [BX],0x0
1010:0613  7403                 JZ 0x1010:0618
1010:0615  e90900               JMP 0x1010:0621
1010:0618  837f0200             CMP word ptr [BX + 0x2],0x0
1010:061c  7503                 JNZ 0x1010:0621
1010:061e  e92900               JMP 0x1010:064a
1010:0621  b81800               MOV AX,0x18
1010:0624  f76efc               IMUL word ptr [BP + -0x4]
1010:0627  bb7203               MOV BX,0x372
1010:062a  03d8                 ADD BX,AX
1010:062c  ff7702               PUSH word ptr [BX + 0x2]
1010:062f  ff37                 PUSH word ptr [BX]
1010:0631  9a40003010           CALLF 0x1030:0040
1010:0636  b81800               MOV AX,0x18
1010:0639  f76efc               IMUL word ptr [BP + -0x4]
1010:063c  bb7203               MOV BX,0x372
1010:063f  03d8                 ADD BX,AX
1010:0641  c7070000             MOV word ptr [BX],0x0
1010:0645  c747020000           MOV word ptr [BX + 0x2],0x0
1010:064a  8346fc01             ADD word ptr [BP + -0x4],0x1
1010:064e  837efc06             CMP word ptr [BP + -0x4],0x6
1010:0652  7d03                 JGE 0x1010:0657
1010:0654  e9aeff               JMP 0x1010:0605
1010:0657  e8d4f9               CALL 0x1010:002e
1010:065a  833e780100           CMP word ptr [0x178],0x0
1010:065f  7503                 JNZ 0x1010:0664
1010:0661  e90c00               JMP 0x1010:0670
1010:0664  ff367801             PUSH word ptr [0x178]
1010:0668  9a54013010           CALLF 0x1030:0154
1010:066d  e90300               JMP 0x1010:0673
1010:0670  b80000               MOV AX,0x0
1010:0673  833e760100           CMP word ptr [0x176],0x0
1010:0678  7503                 JNZ 0x1010:067d
1010:067a  e90c00               JMP 0x1010:0689
1010:067d  ff367601             PUSH word ptr [0x176]
1010:0681  9a54013010           CALLF 0x1030:0154
1010:0686  e90300               JMP 0x1010:068c
1010:0689  b80000               MOV AX,0x0
1010:068c  833e7a0100           CMP word ptr [0x17a],0x0
1010:0691  7503                 JNZ 0x1010:0696
1010:0693  e90c00               JMP 0x1010:06a2
1010:0696  ff367a01             PUSH word ptr [0x17a]
1010:069a  9a54013010           CALLF 0x1030:0154
1010:069f  e90300               JMP 0x1010:06a5
1010:06a2  b80000               MOV AX,0x0
1010:06a5  c70670010000         MOV word ptr [0x170],0x0
1010:06ab  5f                   POP DI
1010:06ac  5e                   POP SI
1010:06ad  8be5                 MOV SP,BP
1010:06af  5d                   POP BP
1010:06b0  c3                   RET
; undefined 1 bytes at 1010:06b1

; ==== FUNCTION FUN_1010_06b2 entry=1010:06b2 sig=undefined2 __cdecl16near FUN_1010_06b2(int param_1)
1010:06b2  55                   PUSH BP
1010:06b3  8bec                 MOV BP,SP
1010:06b5  81ec2c00             SUB SP,0x2c
1010:06b9  56                   PUSH SI
1010:06ba  57                   PUSH DI
1010:06bb  833e700100           CMP word ptr [0x170],0x0
1010:06c0  7403                 JZ 0x1010:06c5
1010:06c2  e90600               JMP 0x1010:06cb
1010:06c5  b80000               MOV AX,0x0
1010:06c8  e9ed01               JMP 0x1010:08b8
1010:06cb  c746dc0000           MOV word ptr [BP + -0x24],0x0
1010:06d0  e92b00               JMP 0x1010:06fe
1010:06d3  8b5edc               MOV BX,word ptr [BP + -0x24]
1010:06d6  d1e3                 SHL BX,0x1
1010:06d8  8e068400             MOV ES,word ptr [0x84]
1010:06dc  268b87b800           MOV AX,word ptr ES:[BX + 0xb8]
1010:06e1  50                   PUSH AX
1010:06e2  9a44013010           CALLF 0x1030:0144
1010:06e7  8b5edc               MOV BX,word ptr [BP + -0x24]
1010:06ea  d1e3                 SHL BX,0x1
1010:06ec  d1e3                 SHL BX,0x1
1010:06ee  8d76de               LEA SI,[BP + -0x22]
1010:06f1  03f3                 ADD SI,BX
1010:06f3  368904               MOV word ptr SS:[SI],AX
1010:06f6  36895402             MOV word ptr SS:[SI + 0x2],DX
1010:06fa  8346dc01             ADD word ptr [BP + -0x24],0x1
1010:06fe  837edc08             CMP word ptr [BP + -0x24],0x8
1010:0702  7303                 JNC 0x1010:0707
1010:0704  e9ccff               JMP 0x1010:06d3
1010:0707  813e80010003         CMP word ptr [0x180],0x300
1010:070d  7403                 JZ 0x1010:0712
1010:070f  e90a00               JMP 0x1010:071c
1010:0712  c746deffff           MOV word ptr [BP + -0x22],0xffff
1010:0717  c746e0ff00           MOV word ptr [BP + -0x20],0xff
1010:071c  837ef600             CMP word ptr [BP + -0xa],0x0
1010:0720  7403                 JZ 0x1010:0725
1010:0722  e90900               JMP 0x1010:072e
1010:0725  837ef800             CMP word ptr [BP + -0x8],0x0
1010:0729  7503                 JNZ 0x1010:072e
1010:072b  e91600               JMP 0x1010:0744
1010:072e  8b46e2               MOV AX,word ptr [BP + -0x1e]
1010:0731  8b56e4               MOV DX,word ptr [BP + -0x1c]
1010:0734  3946f6               CMP word ptr [BP + -0xa],AX
1010:0737  7403                 JZ 0x1010:073c
1010:0739  e93300               JMP 0x1010:076f
1010:073c  3956f8               CMP word ptr [BP + -0x8],DX
1010:073f  7403                 JZ 0x1010:0744
1010:0741  e92b00               JMP 0x1010:076f
1010:0744  817ee28080           CMP word ptr [BP + -0x1e],0x8080
1010:0749  7403                 JZ 0x1010:074e
1010:074b  e91700               JMP 0x1010:0765
1010:074e  817ee48000           CMP word ptr [BP + -0x1c],0x80
1010:0753  7403                 JZ 0x1010:0758
1010:0755  e90d00               JMP 0x1010:0765
1010:0758  c746f6c0c0           MOV word ptr [BP + -0xa],0xc0c0
1010:075d  c746f8c000           MOV word ptr [BP + -0x8],0xc0
1010:0762  e90a00               JMP 0x1010:076f
1010:0765  c746f68080           MOV word ptr [BP + -0xa],0x8080
1010:076a  c746f88000           MOV word ptr [BP + -0x8],0x80
1010:076f  837e0400             CMP word ptr [BP + 0x4],0x0
1010:0773  7403                 JZ 0x1010:0778
1010:0775  e92200               JMP 0x1010:079a
1010:0778  b82000               MOV AX,0x20
1010:077b  50                   PUSH AX
1010:077c  8d46de               LEA AX,[BP + -0x22]
1010:077f  8cd2                 MOV DX,SS
1010:0781  52                   PUSH DX
1010:0782  50                   PUSH AX
1010:0783  b88401               MOV AX,0x184
1010:0786  8cda                 MOV DX,DS
1010:0788  52                   PUSH DX
1010:0789  50                   PUSH AX
1010:078a  9adc3e0810           CALLF 0x1008:3edc
1010:078f  83c40a               ADD SP,0xa
1010:0792  3d0000               CMP AX,0x0
1010:0795  7503                 JNZ 0x1010:079a
1010:0797  e91801               JMP 0x1010:08b2
1010:079a  ff367c01             PUSH word ptr [0x17c]
1010:079e  b8c767               MOV AX,0x67c7
1010:07a1  ba0000               MOV DX,0x0
1010:07a4  52                   PUSH DX
1010:07a5  50                   PUSH AX
1010:07a6  ff76f4               PUSH word ptr [BP + -0xc]
1010:07a9  ff76f2               PUSH word ptr [BP + -0xe]
1010:07ac  ff76e4               PUSH word ptr [BP + -0x1c]
1010:07af  ff76e2               PUSH word ptr [BP + -0x1e]
1010:07b2  ff76e8               PUSH word ptr [BP + -0x18]
1010:07b5  ff76e6               PUSH word ptr [BP + -0x1a]
1010:07b8  ff76e0               PUSH word ptr [BP + -0x20]
1010:07bb  ff76de               PUSH word ptr [BP + -0x22]
1010:07be  ff76f0               PUSH word ptr [BP + -0x10]
1010:07c1  ff76ee               PUSH word ptr [BP + -0x12]
1010:07c4  ff76fc               PUSH word ptr [BP + -0x4]
1010:07c7  ff76fa               PUSH word ptr [BP + -0x6]
1010:07ca  e89302               CALL 0x1010:0a60
1010:07cd  8946d4               MOV word ptr [BP + -0x2c],AX
1010:07d0  c746dc0000           MOV word ptr [BP + -0x24],0x0
1010:07d5  e92900               JMP 0x1010:0801
1010:07d8  8b46dc               MOV AX,word ptr [BP + -0x24]
1010:07db  d1e0                 SHL AX,0x1
1010:07dd  d1e0                 SHL AX,0x1
1010:07df  8d5ede               LEA BX,[BP + -0x22]
1010:07e2  03d8                 ADD BX,AX
1010:07e4  36ff7702             PUSH word ptr SS:[BX + 0x2]
1010:07e8  36ff37               PUSH word ptr SS:[BX]
1010:07eb  9aa0003010           CALLF 0x1030:00a0
1010:07f0  8b56dc               MOV DX,word ptr [BP + -0x24]
1010:07f3  d1e2                 SHL DX,0x1
1010:07f5  8d5ed6               LEA BX,[BP + -0x2a]
1010:07f8  03da                 ADD BX,DX
1010:07fa  368907               MOV word ptr SS:[BX],AX
1010:07fd  8346dc01             ADD word ptr [BP + -0x24],0x1
1010:0801  837edc03             CMP word ptr [BP + -0x24],0x3
1010:0805  7303                 JNC 0x1010:080a
1010:0807  e9ceff               JMP 0x1010:07d8
1010:080a  c746dc0000           MOV word ptr [BP + -0x24],0x0
1010:080f  e91a00               JMP 0x1010:082c
1010:0812  8b46dc               MOV AX,word ptr [BP + -0x24]
1010:0815  d1e0                 SHL AX,0x1
1010:0817  8d5ed6               LEA BX,[BP + -0x2a]
1010:081a  03d8                 ADD BX,AX
1010:081c  36833f00             CMP word ptr SS:[BX],0x0
1010:0820  7403                 JZ 0x1010:0825
1010:0822  e90300               JMP 0x1010:0828
1010:0825  e94e00               JMP 0x1010:0876
1010:0828  8346dc01             ADD word ptr [BP + -0x24],0x1
1010:082c  837edc03             CMP word ptr [BP + -0x24],0x3
1010:0830  7303                 JNC 0x1010:0835
1010:0832  e9ddff               JMP 0x1010:0812
1010:0835  837ed400             CMP word ptr [BP + -0x2c],0x0
1010:0839  7503                 JNZ 0x1010:083e
1010:083b  e93800               JMP 0x1010:0876
1010:083e  e8edf7               CALL 0x1010:002e
1010:0841  8d76d6               LEA SI,[BP + -0x2a]
1010:0844  bfa401               MOV DI,0x1a4
1010:0847  1e                   PUSH DS
1010:0848  07                   POP ES
1010:0849  1e                   PUSH DS
1010:084a  16                   PUSH SS
1010:084b  1f                   POP DS
1010:084c  a5                   MOVSW ES:DI,SI
1010:084d  a5                   MOVSW ES:DI,SI
1010:084e  a5                   MOVSW ES:DI,SI
1010:084f  1f                   POP DS
1010:0850  b8a401               MOV AX,0x1a4
1010:0853  8d76de               LEA SI,[BP + -0x22]
1010:0856  bf8401               MOV DI,0x184
1010:0859  1e                   PUSH DS
1010:085a  07                   POP ES
1010:085b  1e                   PUSH DS
1010:085c  16                   PUSH SS
1010:085d  1f                   POP DS
1010:085e  b91000               MOV CX,0x10
1010:0861  f3a5                 MOVSW.REP ES:DI,SI
1010:0863  1f                   POP DS
1010:0864  b88401               MOV AX,0x184
1010:0867  8b46d4               MOV AX,word ptr [BP + -0x2c]
1010:086a  a3aa01               MOV [0x1aa],AX
1010:086d  b80100               MOV AX,0x1
1010:0870  e94500               JMP 0x1010:08b8

; ==== FUNCTION thunk_FUN_1010_08b2 entry=1010:0873 sig=undefined thunk_FUN_1010_08b2(void)
1010:0873  e93c00               JMP 0x1010:08b2

; ==== FUNCTION FUN_1010_0876 entry=1010:0876 sig=undefined FUN_1010_0876(void)
1010:0876  c746dc0000           MOV word ptr [BP + -0x24],0x0
1010:087b  e91800               JMP 0x1010:0896
1010:087e  8b46dc               MOV AX,word ptr [BP + -0x24]
1010:0881  d1e0                 SHL AX,0x1
1010:0883  8d4ed6               LEA CX,[BP + -0x2a]
1010:0886  03c8                 ADD CX,AX
1010:0888  8cd2                 MOV DX,SS
1010:088a  52                   PUSH DX
1010:088b  51                   PUSH CX
1010:088c  e871f7               CALL 0x1010:0000
1010:088f  83c404               ADD SP,0x4
1010:0892  8346dc01             ADD word ptr [BP + -0x24],0x1
1010:0896  837edc03             CMP word ptr [BP + -0x24],0x3
1010:089a  7303                 JNC 0x1010:089f
1010:089c  e9dfff               JMP 0x1010:087e
1010:089f  8d46d4               LEA AX,[BP + -0x2c]
1010:08a2  8cd2                 MOV DX,SS
1010:08a4  52                   PUSH DX
1010:08a5  50                   PUSH AX
1010:08a6  e857f7               CALL 0x1010:0000
1010:08a9  83c404               ADD SP,0x4
1010:08ac  b80000               MOV AX,0x0
1010:08af  e90600               JMP 0x1010:08b8

; ==== FUNCTION FUN_1010_08b2 entry=1010:08b2 sig=undefined FUN_1010_08b2(void)
1010:08b2  b80100               MOV AX,0x1
1010:08b5  e90000               JMP 0x1010:08b8
1010:08b8  5f                   POP DI
1010:08b9  5e                   POP SI
1010:08ba  8be5                 MOV SP,BP
1010:08bc  5d                   POP BP
1010:08bd  c3                   RET
; undefined 6 bytes at 1010:08be
1010:08c4  ds "user.exe"
; undefined 1 bytes at 1010:08cd
1010:08ce  ds "SETWINDOWSHOOKEX"
1010:08e0  ds "UNHOOKWINDOWSHOOKEX"
1010:08f4  ds "CALLNEXTHOOKEX"
; undefined 1 bytes at 1010:0903

; ==== FUNCTION FUN_1010_0904 entry=1010:0904 sig=undefined2 __stdcall16far FUN_1010_0904(void)
1010:0904  8cd8                 MOV AX,DS
1010:0906  90                   NOP
1010:0907  45                   INC BP
1010:0908  55                   PUSH BP
1010:0909  8bec                 MOV BP,SP
1010:090b  1e                   PUSH DS
1010:090c  8ed8                 MOV AX,DS
1010:090e  81ec1e00             SUB SP,0x1e
1010:0912  56                   PUSH SI
1010:0913  57                   PUSH DI
1010:0914  c746e4be08           MOV word ptr [BP + -0x1c],0x8be
1010:0919  c746e61010           MOV word ptr [BP + -0x1a],0x1010
1010:091e  c746eec408           MOV word ptr [BP + -0x12],0x8c4
1010:0923  c746f01010           MOV word ptr [BP + -0x10],0x1010
1010:0928  c746e8ce08           MOV word ptr [BP + -0x18],0x8ce
1010:092d  c746ea1010           MOV word ptr [BP + -0x16],0x1010
1010:0932  c746f6e008           MOV word ptr [BP + -0xa],0x8e0
1010:0937  c746f81010           MOV word ptr [BP + -0x8],0x1010
1010:093c  c746f2f408           MOV word ptr [BP + -0xe],0x8f4
1010:0941  c746f41010           MOV word ptr [BP + -0xc],0x1010
1010:0946  8b460e               MOV AX,word ptr [BP + 0xe]
1010:0949  a37c01               MOV [0x17c],AX
1010:094c  ff76e6               PUSH word ptr [BP + -0x1a]
1010:094f  ff76e4               PUSH word ptr [BP + -0x1c]
1010:0952  9a34003010           CALLF 0x1030:0034
1010:0957  a37e01               MOV [0x17e],AX
1010:095a  9a04003010           CALLF 0x1030:0004
1010:095f  8946ec               MOV word ptr [BP + -0x14],AX
1010:0962  b90800               MOV CX,0x8
1010:0965  8b46ec               MOV AX,word ptr [BP + -0x14]
1010:0968  d3e8                 SHR AX,CL
1010:096a  25ff00               AND AX,0xff
1010:096d  25ff00               AND AX,0xff
1010:0970  8946e2               MOV word ptr [BP + -0x1e],AX
1010:0973  8b46ec               MOV AX,word ptr [BP + -0x14]
1010:0976  25ff00               AND AX,0xff
1010:0979  b90800               MOV CX,0x8
1010:097c  d3e0                 SHL AX,CL
1010:097e  8b4ee2               MOV CX,word ptr [BP + -0x1e]
1010:0981  0bc1                 OR AX,CX
1010:0983  a38001               MOV [0x180],AX
1010:0986  9a70003010           CALLF 0x1030:0070
1010:098b  250040               AND AX,0x4000
1010:098e  83e200               AND DX,0x0
1010:0991  3d0000               CMP AX,0x0
1010:0994  7403                 JZ 0x1010:0999
1010:0996  e90800               JMP 0x1010:09a1
1010:0999  83fa00               CMP DX,0x0
1010:099c  7503                 JNZ 0x1010:09a1
1010:099e  e90900               JMP 0x1010:09aa
1010:09a1  c70682011800         MOV word ptr [0x182],0x18
1010:09a7  e90600               JMP 0x1010:09b0
1010:09aa  c70682011000         MOV word ptr [0x182],0x10
1010:09b0  b80700               MOV AX,0x7
1010:09b3  50                   PUSH AX
1010:09b4  9a40013010           CALLF 0x1030:0140
1010:09b9  05ffff               ADD AX,0xffff
1010:09bc  a30604               MOV [0x406],AX
1010:09bf  b80800               MOV AX,0x8
1010:09c2  50                   PUSH AX
1010:09c3  9a40013010           CALLF 0x1030:0140
1010:09c8  05ffff               ADD AX,0xffff
1010:09cb  a30804               MOV [0x408],AX
1010:09ce  b80400               MOV AX,0x4
1010:09d1  50                   PUSH AX
1010:09d2  9a40013010           CALLF 0x1030:0140
1010:09d7  a30a04               MOV [0x40a],AX
1010:09da  b81e00               MOV AX,0x1e
1010:09dd  50                   PUSH AX
1010:09de  9a40013010           CALLF 0x1030:0140
1010:09e3  a30c04               MOV [0x40c],AX
1010:09e6  813e80010a03         CMP word ptr [0x180],0x30a
1010:09ec  7303                 JNC 0x1010:09f1
1010:09ee  e95e00               JMP 0x1010:0a4f
1010:09f1  ff76f0               PUSH word ptr [BP + -0x10]
1010:09f4  ff76ee               PUSH word ptr [BP + -0x12]
1010:09f7  9a5c003010           CALLF 0x1030:005c
1010:09fc  8946e2               MOV word ptr [BP + -0x1e],AX
1010:09ff  837ee220             CMP word ptr [BP + -0x1e],0x20
1010:0a03  7703                 JA 0x1010:0a08
1010:0a05  e94700               JMP 0x1010:0a4f
1010:0a08  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0a0b  ff76ea               PUSH word ptr [BP + -0x16]
1010:0a0e  ff76e8               PUSH word ptr [BP + -0x18]
1010:0a11  9a3c003010           CALLF 0x1030:003c
1010:0a16  a30e04               MOV [0x40e],AX
1010:0a19  89161004             MOV word ptr [0x410],DX
1010:0a1d  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0a20  ff76f8               PUSH word ptr [BP + -0x8]
1010:0a23  ff76f6               PUSH word ptr [BP + -0xa]
1010:0a26  9a3c003010           CALLF 0x1030:003c
1010:0a2b  a31604               MOV [0x416],AX
1010:0a2e  89161804             MOV word ptr [0x418],DX
1010:0a32  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0a35  ff76f4               PUSH word ptr [BP + -0xc]
1010:0a38  ff76f2               PUSH word ptr [BP + -0xe]
1010:0a3b  9a3c003010           CALLF 0x1030:003c
1010:0a40  a31204               MOV [0x412],AX
1010:0a43  89161404             MOV word ptr [0x414],DX
1010:0a47  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0a4a  9a60003010           CALLF 0x1030:0060
1010:0a4f  b80100               MOV AX,0x1
1010:0a52  e90000               JMP 0x1010:0a55
1010:0a55  5f                   POP DI
1010:0a56  5e                   POP SI
1010:0a57  8d66fe               LEA SP,[BP + -0x2]
1010:0a5a  1f                   POP DS
1010:0a5b  5d                   POP BP
1010:0a5c  4d                   DEC BP
1010:0a5d  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1010_0a60 entry=1010:0a60 sig=undefined2 __stdcall16near FUN_1010_0a60(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, undefined2 param_6, uint param_7, undefined2 param_8, uint param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
1010:0a60  55                   PUSH BP
1010:0a61  8bec                 MOV BP,SP
1010:0a63  81ec1a00             SUB SP,0x1a
1010:0a67  56                   PUSH SI
1010:0a68  57                   PUSH DI
1010:0a69  ff7620               PUSH word ptr [BP + 0x20]
1010:0a6c  ff7620               PUSH word ptr [BP + 0x20]
1010:0a6f  ff761e               PUSH word ptr [BP + 0x1e]
1010:0a72  ff761c               PUSH word ptr [BP + 0x1c]
1010:0a75  b80200               MOV AX,0x2
1010:0a78  ba0000               MOV DX,0x0
1010:0a7b  52                   PUSH DX
1010:0a7c  50                   PUSH AX
1010:0a7d  9a48003010           CALLF 0x1030:0048
1010:0a82  50                   PUSH AX
1010:0a83  9a4c003010           CALLF 0x1030:004c
1010:0a88  8946f4               MOV word ptr [BP + -0xc],AX
1010:0a8b  ff76f4               PUSH word ptr [BP + -0xc]
1010:0a8e  9a50003010           CALLF 0x1030:0050
1010:0a93  8946ec               MOV word ptr [BP + -0x14],AX
1010:0a96  8956ee               MOV word ptr [BP + -0x12],DX
1010:0a99  837eec00             CMP word ptr [BP + -0x14],0x0
1010:0a9d  7403                 JZ 0x1010:0aa2
1010:0a9f  e90f00               JMP 0x1010:0ab1
1010:0aa2  837eee00             CMP word ptr [BP + -0x12],0x0
1010:0aa6  7403                 JZ 0x1010:0aab
1010:0aa8  e90600               JMP 0x1010:0ab1
1010:0aab  b80000               MOV AX,0x0
1010:0aae  e9bf02               JMP 0x1010:0d70
1010:0ab1  c45eec               LES BX,[BP + -0x14]
1010:0ab4  268b07               MOV AX,word ptr ES:[BX]
1010:0ab7  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1010:0abb  8b4eec               MOV CX,word ptr [BP + -0x14]
1010:0abe  8b56ee               MOV DX,word ptr [BP + -0x12]
1010:0ac1  03c8                 ADD CX,AX
1010:0ac3  894ef8               MOV word ptr [BP + -0x8],CX
1010:0ac6  8956fa               MOV word ptr [BP + -0x6],DX
1010:0ac9  b84000               MOV AX,0x40
1010:0acc  8b4ef8               MOV CX,word ptr [BP + -0x8]
1010:0acf  8b56fa               MOV DX,word ptr [BP + -0x6]
1010:0ad2  03c8                 ADD CX,AX
1010:0ad4  894ef0               MOV word ptr [BP + -0x10],CX
1010:0ad7  8956f2               MOV word ptr [BP + -0xe],DX
1010:0ada  8b4618               MOV AX,word ptr [BP + 0x18]
1010:0add  8b561a               MOV DX,word ptr [BP + 0x1a]
1010:0ae0  25ff00               AND AX,0xff
1010:0ae3  ba0000               MOV DX,0x0
1010:0ae6  b91000               MOV CX,0x10
1010:0ae9  9aac3e0810           CALLF 0x1008:3eac
1010:0aee  8b4e18               MOV CX,word ptr [BP + 0x18]
1010:0af1  8b5e1a               MOV BX,word ptr [BP + 0x1a]
1010:0af4  8946e8               MOV word ptr [BP + -0x18],AX
1010:0af7  8956ea               MOV word ptr [BP + -0x16],DX
1010:0afa  8bc1                 MOV AX,CX
1010:0afc  b90800               MOV CX,0x8
1010:0aff  d3e8                 SHR AX,CL
1010:0b01  25ff00               AND AX,0xff
1010:0b04  b90800               MOV CX,0x8
1010:0b07  d3e0                 SHL AX,CL
1010:0b09  b91000               MOV CX,0x10
1010:0b0c  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0b0f  8b4618               MOV AX,word ptr [BP + 0x18]
1010:0b12  8b561a               MOV DX,word ptr [BP + 0x1a]
1010:0b15  9ab83e0810           CALLF 0x1008:3eb8
1010:0b1a  25ff00               AND AX,0xff
1010:0b1d  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0b20  0bc1                 OR AX,CX
1010:0b22  ba0000               MOV DX,0x0
1010:0b25  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0b28  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0b2b  0bc1                 OR AX,CX
1010:0b2d  0bd3                 OR DX,BX
1010:0b2f  c45ef8               LES BX,[BP + -0x8]
1010:0b32  268907               MOV word ptr ES:[BX],AX
1010:0b35  26895702             MOV word ptr ES:[BX + 0x2],DX
1010:0b39  8b4610               MOV AX,word ptr [BP + 0x10]
1010:0b3c  8b5612               MOV DX,word ptr [BP + 0x12]
1010:0b3f  25ff00               AND AX,0xff
1010:0b42  ba0000               MOV DX,0x0
1010:0b45  b91000               MOV CX,0x10
1010:0b48  9aac3e0810           CALLF 0x1008:3eac
1010:0b4d  8b4e10               MOV CX,word ptr [BP + 0x10]
1010:0b50  8b5e12               MOV BX,word ptr [BP + 0x12]
1010:0b53  8946e8               MOV word ptr [BP + -0x18],AX
1010:0b56  8956ea               MOV word ptr [BP + -0x16],DX
1010:0b59  8bc1                 MOV AX,CX
1010:0b5b  b90800               MOV CX,0x8
1010:0b5e  d3e8                 SHR AX,CL
1010:0b60  25ff00               AND AX,0xff
1010:0b63  b90800               MOV CX,0x8
1010:0b66  d3e0                 SHL AX,CL
1010:0b68  b91000               MOV CX,0x10
1010:0b6b  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0b6e  8b4610               MOV AX,word ptr [BP + 0x10]
1010:0b71  8b5612               MOV DX,word ptr [BP + 0x12]
1010:0b74  9ab83e0810           CALLF 0x1008:3eb8
1010:0b79  25ff00               AND AX,0xff
1010:0b7c  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0b7f  0bc1                 OR AX,CX
1010:0b81  ba0000               MOV DX,0x0
1010:0b84  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0b87  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0b8a  0bc1                 OR AX,CX
1010:0b8c  0bd3                 OR DX,BX
1010:0b8e  c45ef8               LES BX,[BP + -0x8]
1010:0b91  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1010:0b95  2689571e             MOV word ptr ES:[BX + 0x1e],DX
1010:0b99  8b4614               MOV AX,word ptr [BP + 0x14]
1010:0b9c  8b5616               MOV DX,word ptr [BP + 0x16]
1010:0b9f  25ff00               AND AX,0xff
1010:0ba2  ba0000               MOV DX,0x0
1010:0ba5  b91000               MOV CX,0x10
1010:0ba8  9aac3e0810           CALLF 0x1008:3eac
1010:0bad  8b4e14               MOV CX,word ptr [BP + 0x14]
1010:0bb0  8b5e16               MOV BX,word ptr [BP + 0x16]
1010:0bb3  8946e8               MOV word ptr [BP + -0x18],AX
1010:0bb6  8956ea               MOV word ptr [BP + -0x16],DX
1010:0bb9  8bc1                 MOV AX,CX
1010:0bbb  b90800               MOV CX,0x8
1010:0bbe  d3e8                 SHR AX,CL
1010:0bc0  25ff00               AND AX,0xff
1010:0bc3  b90800               MOV CX,0x8
1010:0bc6  d3e0                 SHL AX,CL
1010:0bc8  b91000               MOV CX,0x10
1010:0bcb  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0bce  8b4614               MOV AX,word ptr [BP + 0x14]
1010:0bd1  8b5616               MOV DX,word ptr [BP + 0x16]
1010:0bd4  9ab83e0810           CALLF 0x1008:3eb8
1010:0bd9  25ff00               AND AX,0xff
1010:0bdc  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0bdf  0bc1                 OR AX,CX
1010:0be1  ba0000               MOV DX,0x0
1010:0be4  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0be7  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0bea  0bc1                 OR AX,CX
1010:0bec  0bd3                 OR DX,BX
1010:0bee  c45ef8               LES BX,[BP + -0x8]
1010:0bf1  26894720             MOV word ptr ES:[BX + 0x20],AX
1010:0bf5  26895722             MOV word ptr ES:[BX + 0x22],DX
1010:0bf9  8b460c               MOV AX,word ptr [BP + 0xc]
1010:0bfc  8b560e               MOV DX,word ptr [BP + 0xe]
1010:0bff  25ff00               AND AX,0xff
1010:0c02  ba0000               MOV DX,0x0
1010:0c05  b91000               MOV CX,0x10
1010:0c08  9aac3e0810           CALLF 0x1008:3eac
1010:0c0d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1010:0c10  8b5e0e               MOV BX,word ptr [BP + 0xe]
1010:0c13  8946e8               MOV word ptr [BP + -0x18],AX
1010:0c16  8956ea               MOV word ptr [BP + -0x16],DX
1010:0c19  8bc1                 MOV AX,CX
1010:0c1b  b90800               MOV CX,0x8
1010:0c1e  d3e8                 SHR AX,CL
1010:0c20  25ff00               AND AX,0xff
1010:0c23  b90800               MOV CX,0x8
1010:0c26  d3e0                 SHL AX,CL
1010:0c28  b91000               MOV CX,0x10
1010:0c2b  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0c2e  8b460c               MOV AX,word ptr [BP + 0xc]
1010:0c31  8b560e               MOV DX,word ptr [BP + 0xe]
1010:0c34  9ab83e0810           CALLF 0x1008:3eb8
1010:0c39  25ff00               AND AX,0xff
1010:0c3c  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0c3f  0bc1                 OR AX,CX
1010:0c41  ba0000               MOV DX,0x0
1010:0c44  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0c47  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0c4a  0bc1                 OR AX,CX
1010:0c4c  0bd3                 OR DX,BX
1010:0c4e  c45ef8               LES BX,[BP + -0x8]
1010:0c51  2689473c             MOV word ptr ES:[BX + 0x3c],AX
1010:0c55  2689573e             MOV word ptr ES:[BX + 0x3e],DX
1010:0c59  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0c5c  8b560a               MOV DX,word ptr [BP + 0xa]
1010:0c5f  25ff00               AND AX,0xff
1010:0c62  ba0000               MOV DX,0x0
1010:0c65  b91000               MOV CX,0x10
1010:0c68  9aac3e0810           CALLF 0x1008:3eac
1010:0c6d  8b4e08               MOV CX,word ptr [BP + 0x8]
1010:0c70  8b5e0a               MOV BX,word ptr [BP + 0xa]
1010:0c73  8946e8               MOV word ptr [BP + -0x18],AX
1010:0c76  8956ea               MOV word ptr [BP + -0x16],DX
1010:0c79  8bc1                 MOV AX,CX
1010:0c7b  b90800               MOV CX,0x8
1010:0c7e  d3e8                 SHR AX,CL
1010:0c80  25ff00               AND AX,0xff
1010:0c83  b90800               MOV CX,0x8
1010:0c86  d3e0                 SHL AX,CL
1010:0c88  b91000               MOV CX,0x10
1010:0c8b  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0c8e  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0c91  8b560a               MOV DX,word ptr [BP + 0xa]
1010:0c94  9ab83e0810           CALLF 0x1008:3eb8
1010:0c99  25ff00               AND AX,0xff
1010:0c9c  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0c9f  0bc1                 OR AX,CX
1010:0ca1  ba0000               MOV DX,0x0
1010:0ca4  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0ca7  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0caa  0bc1                 OR AX,CX
1010:0cac  0bd3                 OR DX,BX
1010:0cae  c45ef8               LES BX,[BP + -0x8]
1010:0cb1  2689472c             MOV word ptr ES:[BX + 0x2c],AX
1010:0cb5  2689572e             MOV word ptr ES:[BX + 0x2e],DX
1010:0cb9  8b4604               MOV AX,word ptr [BP + 0x4]
1010:0cbc  8b5606               MOV DX,word ptr [BP + 0x6]
1010:0cbf  25ff00               AND AX,0xff
1010:0cc2  ba0000               MOV DX,0x0
1010:0cc5  b91000               MOV CX,0x10
1010:0cc8  9aac3e0810           CALLF 0x1008:3eac
1010:0ccd  8b4e04               MOV CX,word ptr [BP + 0x4]
1010:0cd0  8b5e06               MOV BX,word ptr [BP + 0x6]
1010:0cd3  8946e8               MOV word ptr [BP + -0x18],AX
1010:0cd6  8956ea               MOV word ptr [BP + -0x16],DX
1010:0cd9  8bc1                 MOV AX,CX
1010:0cdb  b90800               MOV CX,0x8
1010:0cde  d3e8                 SHR AX,CL
1010:0ce0  25ff00               AND AX,0xff
1010:0ce3  b90800               MOV CX,0x8
1010:0ce6  d3e0                 SHL AX,CL
1010:0ce8  b91000               MOV CX,0x10
1010:0ceb  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0cee  8b4604               MOV AX,word ptr [BP + 0x4]
1010:0cf1  8b5606               MOV DX,word ptr [BP + 0x6]
1010:0cf4  9ab83e0810           CALLF 0x1008:3eb8
1010:0cf9  25ff00               AND AX,0xff
1010:0cfc  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0cff  0bc1                 OR AX,CX
1010:0d01  ba0000               MOV DX,0x0
1010:0d04  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0d07  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0d0a  0bc1                 OR AX,CX
1010:0d0c  0bd3                 OR DX,BX
1010:0d0e  c45ef8               LES BX,[BP + -0x8]
1010:0d11  26894728             MOV word ptr ES:[BX + 0x28],AX
1010:0d15  2689572a             MOV word ptr ES:[BX + 0x2a],DX
1010:0d19  b80000               MOV AX,0x0
1010:0d1c  50                   PUSH AX
1010:0d1d  9afc003010           CALLF 0x1030:00fc
1010:0d22  8946f6               MOV word ptr [BP + -0xa],AX
1010:0d25  ff76f6               PUSH word ptr [BP + -0xa]
1010:0d28  ff76ee               PUSH word ptr [BP + -0x12]
1010:0d2b  ff76ec               PUSH word ptr [BP + -0x14]
1010:0d2e  b80400               MOV AX,0x4
1010:0d31  ba0000               MOV DX,0x0
1010:0d34  52                   PUSH DX
1010:0d35  50                   PUSH AX
1010:0d36  ff76f2               PUSH word ptr [BP + -0xe]
1010:0d39  ff76f0               PUSH word ptr [BP + -0x10]
1010:0d3c  ff76ee               PUSH word ptr [BP + -0x12]
1010:0d3f  ff76ec               PUSH word ptr [BP + -0x14]
1010:0d42  b80000               MOV AX,0x0
1010:0d45  50                   PUSH AX
1010:0d46  9ab8003010           CALLF 0x1030:00b8
1010:0d4b  8946fc               MOV word ptr [BP + -0x4],AX
1010:0d4e  b80000               MOV AX,0x0
1010:0d51  50                   PUSH AX
1010:0d52  ff76f6               PUSH word ptr [BP + -0xa]
1010:0d55  9a04013010           CALLF 0x1030:0104
1010:0d5a  ff76f4               PUSH word ptr [BP + -0xc]
1010:0d5d  9a20003010           CALLF 0x1030:0020
1010:0d62  ff76f4               PUSH word ptr [BP + -0xc]
1010:0d65  9a54003010           CALLF 0x1030:0054
1010:0d6a  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:0d6d  e90000               JMP 0x1010:0d70
1010:0d70  5f                   POP DI
1010:0d71  5e                   POP SI
1010:0d72  8be5                 MOV SP,BP
1010:0d74  5d                   POP BP
1010:0d75  c21e00               RET 0x1e
; undefined 66 bytes at 1010:0d78

; ==== FUNCTION entry entry=1010:0dba sig=undefined __cdecl16far entry(void)
1010:0dba  8cd8                 MOV AX,DS
1010:0dbc  90                   NOP
1010:0dbd  45                   INC BP
1010:0dbe  55                   PUSH BP
1010:0dbf  8bec                 MOV BP,SP
1010:0dc1  1e                   PUSH DS
1010:0dc2  8ed8                 MOV AX,DS
1010:0dc4  57                   PUSH DI
1010:0dc5  1e                   PUSH DS
1010:0dc6  51                   PUSH CX
1010:0dc7  06                   PUSH ES
1010:0dc8  56                   PUSH SI
1010:0dc9  e30e                 JCXZ 0x1010:0dd9
1010:0dcb  33c0                 XOR AX,AX
1010:0dcd  1e                   PUSH DS
1010:0dce  50                   PUSH AX
1010:0dcf  51                   PUSH CX
1010:0dd0  9a08003010           CALLF 0x1030:0008
1010:0dd5  0bc0                 OR AX,AX
1010:0dd7  7407                 JZ 0x1010:0de0
1010:0dd9  9a04091010           CALLF 0x1010:0904
1010:0dde  eb05                 JMP 0x1010:0de5
1010:0de0  5e                   POP SI
1010:0de1  07                   POP ES
1010:0de2  59                   POP CX
1010:0de3  1f                   POP DS
1010:0de4  5f                   POP DI
1010:0de5  8d66fe               LEA SP,[BP + -0x2]
1010:0de8  1f                   POP DS
1010:0de9  5d                   POP BP
1010:0dea  4d                   DEC BP
1010:0deb  cb                   RETF
; undefined 111 bytes at 1018:0000
1018:006f  undefined1 00h
; undefined 4 bytes at 1018:0070
1018:0074  undefined2 0000h
; undefined 14 bytes at 1018:0076
1018:0084  undefined2 1008h
; undefined 10 bytes at 1018:0086
1018:0090  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1018:00aa
1018:00ac  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1018:00cb
1018:00cd  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1018:00f9
1018:00fb  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1018:011c
1018:0123  ds "run-time error "
; undefined 2 bytes at 1018:0133
1018:0135  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1018:0162
1018:0166  undefined2 0000h
1018:0168  undefined2 0000h
1018:016a  undefined2 0000h
1018:016c  undefined2 0000h
1018:016e  undefined2 0000h
1018:0170  undefined2 0000h
1018:0172  undefined2 0000h
1018:0174  undefined2 0000h
1018:0176  undefined2 0000h
1018:0178  undefined2 0000h
1018:017a  undefined2 0000h
1018:017c  undefined2 0000h
1018:017e  undefined2 0000h
1018:0180  undefined2 0000h
1018:0182  undefined2 0000h
1018:0184  undefined2 0000h
1018:0186  undefined2 0000h
1018:0188  undefined2 0000h
1018:018a  undefined2 0000h
; undefined 4 bytes at 1018:018c
1018:0190  undefined2 0000h
1018:0192  undefined2 0000h
; undefined 8 bytes at 1018:0194
1018:019c  undefined2 0000h
1018:019e  undefined2 0000h
; undefined 4 bytes at 1018:01a0
1018:01a4  undefined2 0000h
1018:01a6  undefined2 0000h
1018:01a8  undefined2 0000h
1018:01aa  undefined2 0000h
1018:01ac  undefined2 0000h
1018:01ae  undefined2 0000h
1018:01b0  undefined2 0000h
; undefined 592 bytes at 1018:01b2
1018:0402  undefined2 0000h
1018:0404  undefined2 0000h
1018:0406  undefined2 0000h
1018:0408  undefined2 0000h
1018:040a  undefined2 0000h
1018:040c  undefined2 0000h
1018:040e  undefined2 0000h
1018:0410  undefined2 0000h
1018:0412  undefined2 0000h
1018:0414  undefined2 0000h
1018:0416  undefined2 0000h
1018:0418  undefined2 0000h
1018:041a  undefined1 00h
1018:041b  undefined1 00h
; undefined 1524 bytes at 1020:0000
1028:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1028:0014
1028:004c  ds "StringFileInfo"
; undefined 20 bytes at 1028:005c
1028:0070  ds "CompanyName"
1028:007c  ds "Microsoft Corporation"
; undefined 4 bytes at 1028:0094
1028:0098  ds "FileDescription"
1028:00a8  ds "Ctl3D 3D Windows Controls"
; undefined 4 bytes at 1028:00c4
1028:00c8  ds "FileVersion"
; undefined 16 bytes at 1028:00d4
1028:00e4  ds "InternalName"
; undefined 12 bytes at 1028:00f4
1028:0100  ds "LegalCopyright"
; undefined 11 bytes at 1028:0110
1028:011b  ds " Microsoft Corp. 1992-94"
; undefined 4 bytes at 1028:0134
1028:0138  ds "ProductName"
1028:0144  ds "3D Windows Controls"
; undefined 4 bytes at 1028:0158
1028:015c  ds "ProductVersion"
; undefined 16 bytes at 1028:016c
1028:017c  ds "VarFileInfo"
; undefined 4 bytes at 1028:0188
1028:018c  ds "Translation"
; undefined 388 bytes at 1028:0198
