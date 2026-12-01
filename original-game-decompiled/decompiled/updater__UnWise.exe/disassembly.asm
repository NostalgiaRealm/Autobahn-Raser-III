; Ghidra listing for UnWise.exe (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 00C0h

; ==== FUNCTION FUN_1000_0012 entry=1000:0012 sig=undefined __stdcall16near FUN_1000_0012(void)
1000:0012  b0ff                 MOV AL,0xff
1000:0014  50                   PUSH AX
1000:0015  e8a701               CALL 0x1000:01bf

; ==== FUNCTION entry entry=1000:0018 sig=undefined __stdcall16near entry(void)
1000:0018  33ed                 XOR BP,BP
1000:001a  55                   PUSH BP
1000:001b  9a7800f011           CALLF 0x11f0:0078
1000:0020  0bc0                 OR AX,AX
1000:0022  74ee                 JZ 0x1000:0012
1000:0024  8c06d800             MOV word ptr [0xd8],ES
1000:0028  81c10001             ADD CX,0x100
1000:002c  72e4                 JC 0x1000:0012
1000:002e  890ea200             MOV word ptr [0xa2],CX
1000:0032  8936a400             MOV word ptr [0xa4],SI
1000:0036  893ea600             MOV word ptr [0xa6],DI
1000:003a  891ea800             MOV word ptr [0xa8],BX
1000:003e  8c06aa00             MOV word ptr [0xaa],ES
1000:0042  8916ac00             MOV word ptr [0xac],DX
1000:0046  b8ffff               MOV AX,0xffff
1000:0049  50                   PUSH AX
1000:004a  9a2400f011           CALLF 0x11f0:0024
1000:004f  9a0400f011           CALLF 0x11f0:0004
1000:0054  86c4                 XCHG AH,AL
1000:0056  a3da00               MOV [0xda],AX
1000:0059  b430                 MOV AH,0x30
1000:005b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0062  7407                 JZ 0x1000:006b
1000:0064  9a8c00f011           CALLF 0x11f0:008c
1000:0069  eb02                 JMP 0x1000:006d
1000:006b  cd21                 INT 0x21
1000:006d  a3de00               MOV [0xde],AX
1000:0070  86c4                 XCHG AH,AL
1000:0072  a3dc00               MOV [0xdc],AX
1000:0075  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:007c  7505                 JNZ 0x1000:0083
1000:007e  b000                 MOV AL,0x0
1000:0080  a2e100               MOV [0xe1],AL
1000:0083  33c0                 XOR AX,AX
1000:0085  50                   PUSH AX
1000:0086  9a2800f011           CALLF 0x11f0:0028
1000:008b  ff36a600             PUSH word ptr [0xa6]
1000:008f  9a1801f011           CALLF 0x11f0:0118
1000:0094  0bc0                 OR AX,AX
1000:0096  7503                 JNZ 0x1000:009b
1000:0098  e977ff               JMP 0x1000:0012
1000:009b  e84a00               CALL 0x1000:00e8
1000:009e  e85b02               CALL 0x1000:02fc
1000:00a1  e8fc03               CALL 0x1000:04a0
1000:00a4  e85315               CALL 0x1000:15fa
1000:00a7  ff361a01             PUSH word ptr [0x11a]
1000:00ab  ff361801             PUSH word ptr [0x118]
1000:00af  ff361601             PUSH word ptr [0x116]
1000:00b3  ff361401             PUSH word ptr [0x114]
1000:00b7  ff361201             PUSH word ptr [0x112]
1000:00bb  e80e00               CALL 0x1000:00cc
1000:00be  83c40a               ADD SP,0xa
1000:00c1  50                   PUSH AX
1000:00c2  e8f300               CALL 0x1000:01b8
1000:00c5  b81500               MOV AX,0x15
1000:00c8  e98b04               JMP 0x1000:0556
; undefined 1 bytes at 1000:00cb

; ==== FUNCTION FUN_1000_00cc entry=1000:00cc sig=undefined __cdecl16near FUN_1000_00cc(void)
1000:00cc  55                   PUSH BP
1000:00cd  8bec                 MOV BP,SP
1000:00cf  ff36a600             PUSH word ptr [0xa6]
1000:00d3  ff36a400             PUSH word ptr [0xa4]
1000:00d7  ff36aa00             PUSH word ptr [0xaa]
1000:00db  ff36a800             PUSH word ptr [0xa8]
1000:00df  ff36ac00             PUSH word ptr [0xac]
1000:00e3  e83017               CALL 0x1000:1816
1000:00e6  5d                   POP BP
1000:00e7  c3                   RET

; ==== FUNCTION FUN_1000_00e8 entry=1000:00e8 sig=undefined __cdecl16near FUN_1000_00e8(void)
1000:00e8  b80035               MOV AX,0x3500
1000:00eb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00f2  7407                 JZ 0x1000:00fb
1000:00f4  9a8c00f011           CALLF 0x11f0:008c
1000:00f9  eb02                 JMP 0x1000:00fd
1000:00fb  cd21                 INT 0x21
1000:00fd  891ec400             MOV word ptr [0xc4],BX
1000:0101  8c06c600             MOV word ptr [0xc6],ES
1000:0105  0e                   PUSH CS
1000:0106  1f                   POP DS
1000:0107  b80025               MOV AX,0x2500
1000:010a  ba4e05               MOV DX,0x54e
1000:010d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0114  7407                 JZ 0x1000:011d
1000:0116  9a8c00f011           CALLF 0x11f0:008c
1000:011b  eb02                 JMP 0x1000:011f
1000:011d  cd21                 INT 0x21
1000:011f  e84a05               CALL 0x1000:066c
1000:0122  8ed8                 MOV AX,DS
1000:0124  8b0e5c02             MOV CX,word ptr [0x25c]
1000:0128  e329                 JCXZ 0x1000:0153
1000:012a  8e06d800             MOV ES,word ptr [0xd8]
1000:012e  268b362c00           MOV SI,word ptr ES:[0x2c]
1000:0133  a15e02               MOV AX,[0x25e]
1000:0136  8b166002             MOV DX,word ptr [0x260]
1000:013a  33db                 XOR BX,BX
1000:013c  ff1e5a02             CALLF [0x25a]
1000:0140  7303                 JNC 0x1000:0145
1000:0142  e95901               JMP 0x1000:029e
1000:0145  a16202               MOV AX,[0x262]
1000:0148  8b166402             MOV DX,word ptr [0x264]
1000:014c  bb0300               MOV BX,0x3
1000:014f  ff1e5a02             CALLF [0x25a]
1000:0153  8e06d800             MOV ES,word ptr [0xd8]
1000:0157  268b0e2c00           MOV CX,word ptr ES:[0x2c]
1000:015c  e33e                 JCXZ 0x1000:019c
1000:015e  8ec1                 MOV CX,ES
1000:0160  33ff                 XOR DI,DI
1000:0162  26803d00             CMP byte ptr ES:[DI],0x0
1000:0166  7434                 JZ 0x1000:019c
1000:0168  b90d00               MOV CX,0xd
1000:016b  beb600               MOV SI,0xb6
1000:016e  f3a6                 CMPSB.REPE ES:DI,SI
1000:0170  740b                 JZ 0x1000:017d
1000:0172  b9ff7f               MOV CX,0x7fff
1000:0175  33c0                 XOR AX,AX
1000:0177  f2ae                 SCASB.REPNE ES:DI
1000:0179  7521                 JNZ 0x1000:019c
1000:017b  ebe5                 JMP 0x1000:0162
1000:017d  06                   PUSH ES
1000:017e  1e                   PUSH DS
1000:017f  07                   POP ES
1000:0180  1f                   POP DS
1000:0181  8bf7                 MOV SI,DI
1000:0183  bfea00               MOV DI,0xea
1000:0186  b104                 MOV CL,0x4
1000:0188  ac                   LODSB SI
1000:0189  2c41                 SUB AL,0x41
1000:018b  720d                 JC 0x1000:019a
1000:018d  d2e0                 SHL AL,CL
1000:018f  92                   XCHG AX,DX
1000:0190  ac                   LODSB SI
1000:0191  2c41                 SUB AL,0x41
1000:0193  7205                 JC 0x1000:019a
1000:0195  0ac2                 OR AL,DL
1000:0197  aa                   STOSB ES:DI
1000:0198  ebee                 JMP 0x1000:0188
1000:019a  06                   PUSH ES
1000:019b  1f                   POP DS
1000:019c  be6602               MOV SI,0x266
1000:019f  bf6602               MOV DI,0x266
1000:01a2  e8cf00               CALL 0x1000:0274
1000:01a5  be6602               MOV SI,0x266
1000:01a8  bf6602               MOV DI,0x266
1000:01ab  e8b700               CALL 0x1000:0265
1000:01ae  be6602               MOV SI,0x266
1000:01b1  bf6602               MOV DI,0x266
1000:01b4  e8bd00               CALL 0x1000:0274
1000:01b7  c3                   RET

; ==== FUNCTION FUN_1000_01b8 entry=1000:01b8 sig=undefined __stdcall16near FUN_1000_01b8(void)
1000:01b8  55                   PUSH BP
1000:01b9  8bec                 MOV BP,SP
1000:01bb  33c9                 XOR CX,CX
1000:01bd  eb1a                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01bf entry=1000:01bf sig=undefined __stdcall16near FUN_1000_01bf(void)
1000:01bf  55                   PUSH BP
1000:01c0  8bec                 MOV BP,SP
1000:01c2  b90100               MOV CX,0x1
1000:01c5  eb12                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01c7 entry=1000:01c7 sig=undefined FUN_1000_01c7(void)
1000:01c7  55                   PUSH BP
1000:01c8  8bec                 MOV BP,SP
1000:01ca  56                   PUSH SI
1000:01cb  57                   PUSH DI
1000:01cc  b90001               MOV CX,0x100
1000:01cf  eb08                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01d1 entry=1000:01d1 sig=undefined FUN_1000_01d1(void)
1000:01d1  55                   PUSH BP
1000:01d2  8bec                 MOV BP,SP
1000:01d4  56                   PUSH SI
1000:01d5  57                   PUSH DI
1000:01d6  b90101               MOV CX,0x101

; ==== FUNCTION FUN_1000_01d9 entry=1000:01d9 sig=undefined __cdecl16near FUN_1000_01d9(void)
1000:01d9  882e2301             MOV byte ptr [0x123],CH
1000:01dd  51                   PUSH CX
1000:01de  0ac9                 OR CL,CL
1000:01e0  7525                 JNZ 0x1000:0207
1000:01e2  beba03               MOV SI,0x3ba
1000:01e5  bfba03               MOV DI,0x3ba
1000:01e8  e87a00               CALL 0x1000:0265
1000:01eb  beba03               MOV SI,0x3ba
1000:01ee  bfba03               MOV DI,0x3ba
1000:01f1  e88000               CALL 0x1000:0274
1000:01f4  be6602               MOV SI,0x266
1000:01f7  bf6602               MOV DI,0x266
1000:01fa  e86800               CALL 0x1000:0265
1000:01fd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0200  56                   PUSH SI
1000:0201  e8f613               CALL 0x1000:15fa
1000:0204  83c402               ADD SP,0x2
1000:0207  be6602               MOV SI,0x266
1000:020a  bf6602               MOV DI,0x266
1000:020d  e85500               CALL 0x1000:0265
1000:0210  be6602               MOV SI,0x266
1000:0213  bf6602               MOV DI,0x266
1000:0216  e85b00               CALL 0x1000:0274
1000:0219  e82000               CALL 0x1000:023c
1000:021c  58                   POP AX
1000:021d  0ae4                 OR AH,AH
1000:021f  7517                 JNZ 0x1000:0238
1000:0221  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0224  b44c                 MOV AH,0x4c
1000:0226  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:022d  7407                 JZ 0x1000:0236
1000:022f  9a8c00f011           CALLF 0x11f0:008c
1000:0234  eb02                 JMP 0x1000:0238
1000:0236  cd21                 INT 0x21
1000:0238  5f                   POP DI
1000:0239  5e                   POP SI
1000:023a  5d                   POP BP
1000:023b  c3                   RET

; ==== FUNCTION FUN_1000_023c entry=1000:023c sig=undefined __cdecl16near FUN_1000_023c(void)
1000:023c  8b0e5c02             MOV CX,word ptr [0x25c]
1000:0240  e307                 JCXZ 0x1000:0249
1000:0242  bb0200               MOV BX,0x2
1000:0245  ff1e5a02             CALLF [0x25a]
1000:0249  1e                   PUSH DS
1000:024a  c516c400             LDS DX,[0xc4]
1000:024e  b80025               MOV AX,0x2500
1000:0251  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0258  7407                 JZ 0x1000:0261
1000:025a  9a8c00f011           CALLF 0x11f0:008c
1000:025f  eb02                 JMP 0x1000:0263
1000:0261  cd21                 INT 0x21
1000:0263  1f                   POP DS
1000:0264  c3                   RET

; ==== FUNCTION FUN_1000_0265 entry=1000:0265 sig=undefined __cdecl16near FUN_1000_0265(void)
1000:0265  3bf7                 CMP SI,DI
1000:0267  730a                 JNC 0x1000:0273
1000:0269  4f                   DEC DI
1000:026a  4f                   DEC DI
1000:026b  8b0d                 MOV CX,word ptr [DI]
1000:026d  e3f6                 JCXZ 0x1000:0265
1000:026f  ffd1                 CALL CX
1000:0271  ebf2                 JMP 0x1000:0265
1000:0273  c3                   RET

; ==== FUNCTION FUN_1000_0274 entry=1000:0274 sig=undefined __cdecl16near FUN_1000_0274(void)
1000:0274  3bf7                 CMP SI,DI
1000:0276  730e                 JNC 0x1000:0286
1000:0278  83ef04               SUB DI,0x4
1000:027b  8b05                 MOV AX,word ptr [DI]
1000:027d  0b4502               OR AX,word ptr [DI + 0x2]
1000:0280  74f2                 JZ 0x1000:0274
1000:0282  ff1d                 CALLF [DI]
1000:0284  ebee                 JMP 0x1000:0274
1000:0286  c3                   RET
; undefined 1 bytes at 1000:0287

; ==== FUNCTION FUN_1000_0288 entry=1000:0288 sig=undefined __cdecl16near FUN_1000_0288(void)
1000:0288  55                   PUSH BP
1000:0289  8bec                 MOV BP,SP
1000:028b  b8fc00               MOV AX,0xfc
1000:028e  50                   PUSH AX
1000:028f  e82f03               CALL 0x1000:05c1
1000:0292  b8ff00               MOV AX,0xff
1000:0295  50                   PUSH AX
1000:0296  e82803               CALL 0x1000:05c1
1000:0299  8be5                 MOV SP,BP
1000:029b  5d                   POP BP
1000:029c  c3                   RET
; undefined 1 bytes at 1000:029d

; ==== FUNCTION FUN_1000_029e entry=1000:029e sig=undefined __stdcall16near FUN_1000_029e(void)
1000:029e  b80200               MOV AX,0x2
1000:02a1  e9b202               JMP 0x1000:0556

; ==== FUNCTION FUN_1000_02a4 entry=1000:02a4 sig=undefined __stdcall16near FUN_1000_02a4(void)
1000:02a4  5b                   POP BX
1000:02a5  40                   INC AX
1000:02a6  24fe                 AND AL,0xfe
1000:02a8  2bc4                 SUB AX,SP
1000:02aa  734a                 JNC 0x1000:02f6
1000:02ac  f7d8                 NEG AX
1000:02ae  3639060a00           CMP word ptr SS:[0xa],AX
1000:02b3  7741                 JA 0x1000:02f6
1000:02b5  3639060c00           CMP word ptr SS:[0xc],AX
1000:02ba  7604                 JBE 0x1000:02c0
1000:02bc  36a30c00             MOV SS:[0xc],AX
1000:02c0  8be0                 MOV SP,AX
1000:02c2  ffe3                 JMP BX
; undefined 50 bytes at 1000:02c4
1000:02f6  b80000               MOV AX,0x0
1000:02f9  e95a02               JMP 0x1000:0556

; ==== FUNCTION FUN_1000_02fc entry=1000:02fc sig=undefined __stdcall16near FUN_1000_02fc(void)
1000:02fc  8f062801             POP word ptr [0x128]
1000:0300  b80401               MOV AX,0x104
1000:0303  b90800               MOV CX,0x8
1000:0306  e8e902               CALL 0x1000:05f2
1000:0309  89161e01             MOV word ptr [0x11e],DX
1000:030d  a31c01               MOV [0x11c],AX
1000:0310  52                   PUSH DX
1000:0311  50                   PUSH AX
1000:0312  ff36a600             PUSH word ptr [0xa6]
1000:0316  52                   PUSH DX
1000:0317  50                   PUSH AX
1000:0318  b80401               MOV AX,0x104
1000:031b  50                   PUSH AX
1000:031c  9a3400f011           CALLF 0x11f0:0034
1000:0321  5b                   POP BX
1000:0322  07                   POP ES
1000:0323  03d8                 ADD BX,AX
1000:0325  26c60700             MOV byte ptr ES:[BX],0x0
1000:0329  ba0100               MOV DX,0x1
1000:032c  1e                   PUSH DS
1000:032d  07                   POP ES
1000:032e  bf0100               MOV DI,0x1
1000:0331  be8100               MOV SI,0x81
1000:0334  8e1ed800             MOV DS,word ptr [0xd8]
1000:0338  ac                   LODSB SI
1000:0339  3c20                 CMP AL,0x20
1000:033b  74fb                 JZ 0x1000:0338
1000:033d  3c09                 CMP AL,0x9
1000:033f  74f7                 JZ 0x1000:0338
1000:0341  3c0d                 CMP AL,0xd
1000:0343  746f                 JZ 0x1000:03b4
1000:0345  0ac0                 OR AL,AL
1000:0347  746b                 JZ 0x1000:03b4
1000:0349  47                   INC DI
1000:034a  4e                   DEC SI
1000:034b  ac                   LODSB SI
1000:034c  3c20                 CMP AL,0x20
1000:034e  74e8                 JZ 0x1000:0338
1000:0350  3c09                 CMP AL,0x9
1000:0352  74e4                 JZ 0x1000:0338
1000:0354  3c0d                 CMP AL,0xd
1000:0356  745c                 JZ 0x1000:03b4
1000:0358  0ac0                 OR AL,AL
1000:035a  7458                 JZ 0x1000:03b4
1000:035c  3c22                 CMP AL,0x22
1000:035e  7424                 JZ 0x1000:0384
1000:0360  3c5c                 CMP AL,0x5c
1000:0362  7403                 JZ 0x1000:0367
1000:0364  42                   INC DX
1000:0365  ebe4                 JMP 0x1000:034b
1000:0367  33c9                 XOR CX,CX
1000:0369  41                   INC CX
1000:036a  ac                   LODSB SI
1000:036b  3c5c                 CMP AL,0x5c
1000:036d  74fa                 JZ 0x1000:0369
1000:036f  3c22                 CMP AL,0x22
1000:0371  7404                 JZ 0x1000:0377
1000:0373  03d1                 ADD DX,CX
1000:0375  ebd3                 JMP 0x1000:034a
1000:0377  8bc1                 MOV AX,CX
1000:0379  d1e9                 SHR CX,0x1
1000:037b  13d1                 ADC DX,CX
1000:037d  a801                 TEST AL,0x1
1000:037f  75ca                 JNZ 0x1000:034b
1000:0381  eb01                 JMP 0x1000:0384
1000:0383  4e                   DEC SI
1000:0384  ac                   LODSB SI
1000:0385  3c0d                 CMP AL,0xd
1000:0387  742b                 JZ 0x1000:03b4
1000:0389  0ac0                 OR AL,AL
1000:038b  7427                 JZ 0x1000:03b4
1000:038d  3c22                 CMP AL,0x22
1000:038f  74ba                 JZ 0x1000:034b
1000:0391  3c5c                 CMP AL,0x5c
1000:0393  7403                 JZ 0x1000:0398
1000:0395  42                   INC DX
1000:0396  ebec                 JMP 0x1000:0384
1000:0398  33c9                 XOR CX,CX
1000:039a  41                   INC CX
1000:039b  ac                   LODSB SI
1000:039c  3c5c                 CMP AL,0x5c
1000:039e  74fa                 JZ 0x1000:039a
1000:03a0  3c22                 CMP AL,0x22
1000:03a2  7404                 JZ 0x1000:03a8
1000:03a4  03d1                 ADD DX,CX
1000:03a6  ebdb                 JMP 0x1000:0383
1000:03a8  8bc1                 MOV AX,CX
1000:03aa  d1e9                 SHR CX,0x1
1000:03ac  13d1                 ADC DX,CX
1000:03ae  a801                 TEST AL,0x1
1000:03b0  75d2                 JNZ 0x1000:0384
1000:03b2  eb97                 JMP 0x1000:034b
1000:03b4  06                   PUSH ES
1000:03b5  1f                   POP DS
1000:03b6  893e1201             MOV word ptr [0x112],DI
1000:03ba  03d7                 ADD DX,DI
1000:03bc  47                   INC DI
1000:03bd  d1e7                 SHL DI,0x1
1000:03bf  d1e7                 SHL DI,0x1
1000:03c1  03d7                 ADD DX,DI
1000:03c3  42                   INC DX
1000:03c4  80e2fe               AND DL,0xfe
1000:03c7  2be2                 SUB SP,DX
1000:03c9  8bc4                 MOV AX,SP
1000:03cb  a31401               MOV [0x114],AX
1000:03ce  8c161601             MOV word ptr [0x116],SS
1000:03d2  8bd8                 MOV BX,AX
1000:03d4  03fb                 ADD DI,BX
1000:03d6  16                   PUSH SS
1000:03d7  07                   POP ES
1000:03d8  c5361c01             LDS SI,[0x11c]
1000:03dc  368937               MOV word ptr SS:[BX],SI
1000:03df  368c5f02             MOV word ptr SS:[BX + 0x2],DS
1000:03e3  83c304               ADD BX,0x4
1000:03e6  50                   PUSH AX
1000:03e7  e88202               CALL 0x1000:066c
1000:03ea  8ed8                 MOV AX,DS
1000:03ec  58                   POP AX
1000:03ed  8e1ed800             MOV DS,word ptr [0xd8]
1000:03f1  be8100               MOV SI,0x81
1000:03f4  eb03                 JMP 0x1000:03f9
1000:03f6  33c0                 XOR AX,AX
1000:03f8  aa                   STOSB ES:DI
1000:03f9  ac                   LODSB SI
1000:03fa  3c20                 CMP AL,0x20
1000:03fc  74fb                 JZ 0x1000:03f9
1000:03fe  3c09                 CMP AL,0x9
1000:0400  74f7                 JZ 0x1000:03f9
1000:0402  3c0d                 CMP AL,0xd
1000:0404  7503                 JNZ 0x1000:0409
1000:0406  e98300               JMP 0x1000:048c
1000:0409  0ac0                 OR AL,AL
1000:040b  7502                 JNZ 0x1000:040f
1000:040d  eb7d                 JMP 0x1000:048c
1000:040f  36893f               MOV word ptr SS:[BX],DI
1000:0412  368c5702             MOV word ptr SS:[BX + 0x2],SS
1000:0416  83c304               ADD BX,0x4
1000:0419  4e                   DEC SI
1000:041a  ac                   LODSB SI
1000:041b  3c20                 CMP AL,0x20
1000:041d  74d7                 JZ 0x1000:03f6
1000:041f  3c09                 CMP AL,0x9
1000:0421  74d3                 JZ 0x1000:03f6
1000:0423  3c0d                 CMP AL,0xd
1000:0425  7462                 JZ 0x1000:0489
1000:0427  0ac0                 OR AL,AL
1000:0429  745e                 JZ 0x1000:0489
1000:042b  3c22                 CMP AL,0x22
1000:042d  7427                 JZ 0x1000:0456
1000:042f  3c5c                 CMP AL,0x5c
1000:0431  7403                 JZ 0x1000:0436
1000:0433  aa                   STOSB ES:DI
1000:0434  ebe4                 JMP 0x1000:041a
1000:0436  33c9                 XOR CX,CX
1000:0438  41                   INC CX
1000:0439  ac                   LODSB SI
1000:043a  3c5c                 CMP AL,0x5c
1000:043c  74fa                 JZ 0x1000:0438
1000:043e  3c22                 CMP AL,0x22
1000:0440  7406                 JZ 0x1000:0448
1000:0442  b05c                 MOV AL,0x5c
1000:0444  f3aa                 STOSB.REP ES:DI
1000:0446  ebd1                 JMP 0x1000:0419
1000:0448  b05c                 MOV AL,0x5c
1000:044a  d1e9                 SHR CX,0x1
1000:044c  f3aa                 STOSB.REP ES:DI
1000:044e  7306                 JNC 0x1000:0456
1000:0450  b022                 MOV AL,0x22
1000:0452  aa                   STOSB ES:DI
1000:0453  ebc5                 JMP 0x1000:041a
1000:0455  4e                   DEC SI
1000:0456  ac                   LODSB SI
1000:0457  3c0d                 CMP AL,0xd
1000:0459  742e                 JZ 0x1000:0489
1000:045b  0ac0                 OR AL,AL
1000:045d  742a                 JZ 0x1000:0489
1000:045f  3c22                 CMP AL,0x22
1000:0461  74b7                 JZ 0x1000:041a
1000:0463  3c5c                 CMP AL,0x5c
1000:0465  7403                 JZ 0x1000:046a
1000:0467  aa                   STOSB ES:DI
1000:0468  ebec                 JMP 0x1000:0456
1000:046a  33c9                 XOR CX,CX
1000:046c  41                   INC CX
1000:046d  ac                   LODSB SI
1000:046e  3c5c                 CMP AL,0x5c
1000:0470  74fa                 JZ 0x1000:046c
1000:0472  3c22                 CMP AL,0x22
1000:0474  7406                 JZ 0x1000:047c
1000:0476  b05c                 MOV AL,0x5c
1000:0478  f3aa                 STOSB.REP ES:DI
1000:047a  ebd9                 JMP 0x1000:0455
1000:047c  b05c                 MOV AL,0x5c
1000:047e  d1e9                 SHR CX,0x1
1000:0480  f3aa                 STOSB.REP ES:DI
1000:0482  7396                 JNC 0x1000:041a
1000:0484  b022                 MOV AL,0x22
1000:0486  aa                   STOSB ES:DI
1000:0487  ebcd                 JMP 0x1000:0456
1000:0489  33c0                 XOR AX,AX
1000:048b  aa                   STOSB ES:DI
1000:048c  e8dd01               CALL 0x1000:066c
1000:048f  8ed8                 MOV AX,DS
1000:0491  36c7070000           MOV word ptr SS:[BX],0x0
1000:0496  36c747020000         MOV word ptr SS:[BX + 0x2],0x0
1000:049c  ff262801             JMP word ptr [0x128]

; ==== FUNCTION FUN_1000_04a0 entry=1000:04a0 sig=undefined __cdecl16near FUN_1000_04a0(void)
1000:04a0  55                   PUSH BP
1000:04a1  8bec                 MOV BP,SP
1000:04a3  83ec06               SUB SP,0x6
1000:04a6  1e                   PUSH DS
1000:04a7  9aa400f011           CALLF 0x11f0:00a4
1000:04ac  0bc0                 OR AX,AX
1000:04ae  7403                 JZ 0x1000:04b3
1000:04b0  ba0000               MOV DX,0x0
1000:04b3  8bda                 MOV BX,DX
1000:04b5  8ec2                 MOV DX,ES
1000:04b7  8c46fe               MOV word ptr [BP + -0x2],ES
1000:04ba  8c5efa               MOV word ptr [BP + -0x6],DS
1000:04bd  33c0                 XOR AX,AX
1000:04bf  33f6                 XOR SI,SI
1000:04c1  33ff                 XOR DI,DI
1000:04c3  b9ffff               MOV CX,0xffff
1000:04c6  0bdb                 OR BX,BX
1000:04c8  740e                 JZ 0x1000:04d8
1000:04ca  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:04d0  7406                 JZ 0x1000:04d8
1000:04d2  f2ae                 SCASB.REPNE ES:DI
1000:04d4  46                   INC SI
1000:04d5  ae                   SCASB ES:DI
1000:04d6  75fa                 JNZ 0x1000:04d2
1000:04d8  8bc7                 MOV AX,DI
1000:04da  40                   INC AX
1000:04db  24fe                 AND AL,0xfe
1000:04dd  46                   INC SI
1000:04de  8bfe                 MOV DI,SI
1000:04e0  d1e6                 SHL SI,0x1
1000:04e2  d1e6                 SHL SI,0x1
1000:04e4  b90900               MOV CX,0x9
1000:04e7  e80801               CALL 0x1000:05f2
1000:04ea  52                   PUSH DX
1000:04eb  50                   PUSH AX
1000:04ec  8bc6                 MOV AX,SI
1000:04ee  e80101               CALL 0x1000:05f2
1000:04f1  a31801               MOV [0x118],AX
1000:04f4  89161a01             MOV word ptr [0x11a],DX
1000:04f8  8956fc               MOV word ptr [BP + -0x4],DX
1000:04fb  06                   PUSH ES
1000:04fc  1f                   POP DS
1000:04fd  8bcf                 MOV CX,DI
1000:04ff  8bd8                 MOV BX,AX
1000:0501  33f6                 XOR SI,SI
1000:0503  5f                   POP DI
1000:0504  07                   POP ES
1000:0505  49                   DEC CX
1000:0506  e338                 JCXZ 0x1000:0540
1000:0508  8b04                 MOV AX,word ptr [SI]
1000:050a  1e                   PUSH DS
1000:050b  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:050e  3b06b600             CMP AX,word ptr [0xb6]
1000:0512  1f                   POP DS
1000:0513  7515                 JNZ 0x1000:052a
1000:0515  51                   PUSH CX
1000:0516  56                   PUSH SI
1000:0517  57                   PUSH DI
1000:0518  06                   PUSH ES
1000:0519  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:051c  bfb600               MOV DI,0xb6
1000:051f  b90600               MOV CX,0x6
1000:0522  f3a7                 CMPSW.REPE ES:DI,SI
1000:0524  07                   POP ES
1000:0525  5f                   POP DI
1000:0526  5e                   POP SI
1000:0527  59                   POP CX
1000:0528  740b                 JZ 0x1000:0535
1000:052a  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:052d  893f                 MOV word ptr [BX],DI
1000:052f  8c4702               MOV word ptr [BX + 0x2],ES
1000:0532  83c304               ADD BX,0x4
1000:0535  8e5efe               MOV DS,word ptr [BP + -0x2]
1000:0538  ac                   LODSB SI
1000:0539  aa                   STOSB ES:DI
1000:053a  0ac0                 OR AL,AL
1000:053c  75fa                 JNZ 0x1000:0538
1000:053e  e2c8                 LOOP 0x1000:0508
1000:0540  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:0543  890f                 MOV word ptr [BX],CX
1000:0545  894f02               MOV word ptr [BX + 0x2],CX
1000:0548  1f                   POP DS
1000:0549  8be5                 MOV SP,BP
1000:054b  5d                   POP BP
1000:054c  c3                   RET
; undefined 1 bytes at 1000:054d

; ==== FUNCTION FUN_1000_054e entry=1000:054e sig=undefined FUN_1000_054e(void)
1000:054e  e81b01               CALL 0x1000:066c
1000:0551  8ed8                 MOV AX,DS
1000:0553  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1000_0556 entry=1000:0556 sig=int * __stdcall16near FUN_1000_0556(void)
1000:0556  50                   PUSH AX
1000:0557  50                   PUSH AX
1000:0558  e82dfd               CALL 0x1000:0288
1000:055b  e86300               CALL 0x1000:05c1
1000:055e  e83500               CALL 0x1000:0596
1000:0561  33db                 XOR BX,BX
1000:0563  0bc0                 OR AX,AX
1000:0565  741d                 JZ 0x1000:0584
1000:0567  8bf8                 MOV DI,AX
1000:0569  b80900               MOV AX,0x9
1000:056c  803d4d               CMP byte ptr [DI],0x4d
1000:056f  7503                 JNZ 0x1000:0574
1000:0571  b80f00               MOV AX,0xf
1000:0574  03f8                 ADD DI,AX
1000:0576  57                   PUSH DI
1000:0577  1e                   PUSH DS
1000:0578  07                   POP ES
1000:0579  b00d                 MOV AL,0xd
1000:057b  b92200               MOV CX,0x22
1000:057e  f2ae                 SCASB.REPNE ES:DI
1000:0580  885dff               MOV byte ptr [DI + -0x1],BL
1000:0583  58                   POP AX
1000:0584  53                   PUSH BX
1000:0585  1e                   PUSH DS
1000:0586  50                   PUSH AX
1000:0587  9ab800f011           CALLF 0x11f0:00b8
1000:058c  b8ff00               MOV AX,0xff
1000:058f  50                   PUSH AX
1000:0590  9a0000f011           CALLF 0x11f0:0000
1000:0595  00558b               ADD byte ptr [DI + -0x75],DL
1000:0598  ec                   IN AL,DX
1000:0599  56                   PUSH SI
1000:059a  57                   PUSH DI
1000:059b  1e                   PUSH DS
1000:059c  07                   POP ES
1000:059d  8b5604               MOV DX,word ptr [BP + 0x4]
1000:05a0  be6e02               MOV SI,0x26e
1000:05a3  ad                   LODSW SI
1000:05a4  3bc2                 CMP AX,DX
1000:05a6  7410                 JZ 0x1000:05b8
1000:05a8  40                   INC AX
1000:05a9  96                   XCHG AX,SI
1000:05aa  740c                 JZ 0x1000:05b8
1000:05ac  97                   XCHG AX,DI
1000:05ad  33c0                 XOR AX,AX
1000:05af  b9ffff               MOV CX,0xffff
1000:05b2  f2ae                 SCASB.REPNE ES:DI
1000:05b4  8bf7                 MOV SI,DI
1000:05b6  ebeb                 JMP 0x1000:05a3
1000:05b8  96                   XCHG AX,SI
1000:05b9  5f                   POP DI
1000:05ba  5e                   POP SI
1000:05bb  8be5                 MOV SP,BP
1000:05bd  5d                   POP BP
1000:05be  c20200               RET 0x2

; ==== FUNCTION FUN_1000_05c1 entry=1000:05c1 sig=undefined __stdcall16near FUN_1000_05c1(undefined2 param_1)
1000:05c1  55                   PUSH BP
1000:05c2  8bec                 MOV BP,SP
1000:05c4  57                   PUSH DI
1000:05c5  833e460200           CMP word ptr [0x246],0x0
1000:05ca  741e                 JZ 0x1000:05ea
1000:05cc  ff7604               PUSH word ptr [BP + 0x4]
1000:05cf  e8c4ff               CALL 0x1000:0596
1000:05d2  0bc0                 OR AX,AX
1000:05d4  7414                 JZ 0x1000:05ea
1000:05d6  92                   XCHG AX,DX
1000:05d7  8bfa                 MOV DI,DX
1000:05d9  33c0                 XOR AX,AX
1000:05db  b9ffff               MOV CX,0xffff
1000:05de  f2ae                 SCASB.REPNE ES:DI
1000:05e0  f7d1                 NOT CX
1000:05e2  49                   DEC CX
1000:05e3  8b1ee400             MOV BX,word ptr [0xe4]
1000:05e7  e81510               CALL 0x1000:15ff
1000:05ea  5f                   POP DI
1000:05eb  8be5                 MOV SP,BP
1000:05ed  5d                   POP BP
1000:05ee  c20200               RET 0x2
; undefined 1 bytes at 1000:05f1

; ==== FUNCTION FUN_1000_05f2 entry=1000:05f2 sig=undefined __cdecl16near FUN_1000_05f2(void)
1000:05f2  55                   PUSH BP
1000:05f3  8bec                 MOV BP,SP
1000:05f5  53                   PUSH BX
1000:05f6  06                   PUSH ES
1000:05f7  51                   PUSH CX
1000:05f8  b90010               MOV CX,0x1000
1000:05fb  870e4201             XCHG word ptr [0x142],CX
1000:05ff  51                   PUSH CX
1000:0600  50                   PUSH AX
1000:0601  e81510               CALL 0x1000:1619
1000:0604  5b                   POP BX
1000:0605  8f064201             POP word ptr [0x142]
1000:0609  59                   POP CX
1000:060a  8bda                 MOV BX,DX
1000:060c  0bd8                 OR BX,AX
1000:060e  7404                 JZ 0x1000:0614
1000:0610  07                   POP ES
1000:0611  5b                   POP BX
1000:0612  eb05                 JMP 0x1000:0619
1000:0614  8bc1                 MOV AX,CX
1000:0616  e93dff               JMP 0x1000:0556
1000:0619  8be5                 MOV SP,BP
1000:061b  5d                   POP BP
1000:061c  c3                   RET
; undefined 1 bytes at 1000:061d

; ==== FUNCTION FUN_1000_061e entry=1000:061e sig=long __cdecl16near FUN_1000_061e(void)
1000:061e  7215                 JC 0x1000:0635
1000:0620  33c0                 XOR AX,AX
1000:0622  8be5                 MOV SP,BP
1000:0624  5d                   POP BP
1000:0625  c3                   RET

; ==== FUNCTION FUN_1000_0626 entry=1000:0626 sig=undefined1 __cdecl16near FUN_1000_0626(void)
1000:0626  73f8                 JNC 0x1000:0620
1000:0628  50                   PUSH AX
1000:0629  e81a00               CALL 0x1000:0646
1000:062c  58                   POP AX
1000:062d  32e4                 XOR AH,AH
1000:062f  8be5                 MOV SP,BP
1000:0631  5d                   POP BP
1000:0632  c3                   RET

; ==== FUNCTION FUN_1000_0633 entry=1000:0633 sig=undefined __cdecl16near FUN_1000_0633(void)
1000:0633  7307                 JNC 0x1000:063c
1000:0635  e80e00               CALL 0x1000:0646
1000:0638  b8ffff               MOV AX,0xffff
1000:063b  99                   CWD
1000:063c  8be5                 MOV SP,BP
1000:063e  5d                   POP BP
1000:063f  c3                   RET

; ==== FUNCTION FUN_1000_0640 entry=1000:0640 sig=undefined __cdecl16near FUN_1000_0640(void)
1000:0640  32e4                 XOR AH,AH
1000:0642  e80100               CALL 0x1000:0646
1000:0645  c3                   RET

; ==== FUNCTION FUN_1000_0646 entry=1000:0646 sig=undefined __cdecl16near FUN_1000_0646(void)
1000:0646  a2e200               MOV [0xe2],AL
1000:0649  0ae4                 OR AH,AH
1000:064b  751b                 JNZ 0x1000:0668
1000:064d  3c22                 CMP AL,0x22
1000:064f  730c                 JNC 0x1000:065d
1000:0651  3c20                 CMP AL,0x20
1000:0653  7204                 JC 0x1000:0659
1000:0655  b005                 MOV AL,0x5
1000:0657  eb06                 JMP 0x1000:065f
1000:0659  3c13                 CMP AL,0x13
1000:065b  7602                 JBE 0x1000:065f
1000:065d  b013                 MOV AL,0x13
1000:065f  bb2a01               MOV BX,0x12a
1000:0662  d7                   XLAT BX
1000:0663  98                   CBW
1000:0664  a3d200               MOV [0xd2],AX
1000:0667  c3                   RET
1000:0668  8ac4                 MOV AL,AH
1000:066a  ebf7                 JMP 0x1000:0663

; ==== FUNCTION FUN_1000_066c entry=1000:066c sig=undefined2 __cdecl16near FUN_1000_066c(void)
1000:066c  2e803e7c06b8         CMP byte ptr CS:[0x67c],0xb8
1000:0672  7403                 JZ 0x1000:0677
1000:0674  8cd0                 MOV AX,SS
1000:0676  c3                   RET
1000:0677  2ea17d06             MOV AX,CS:[0x67d]
1000:067b  c3                   RET

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:067c sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1000:067c  8cd8                 MOV AX,DS
1000:067e  90                   NOP
1000:067f  45                   INC BP
1000:0680  55                   PUSH BP
1000:0681  8bec                 MOV BP,SP
1000:0683  1e                   PUSH DS
1000:0684  8ed8                 MOV AX,DS
1000:0686  33c0                 XOR AX,AX
1000:0688  8d66fe               LEA SP,[BP + -0x2]
1000:068b  1f                   POP DS
1000:068c  5d                   POP BP
1000:068d  4d                   DEC BP
1000:068e  cb                   RETF
; undefined 1 bytes at 1000:068f

; ==== FUNCTION FUN_1000_0690 entry=1000:0690 sig=long __stdcall16near FUN_1000_0690(uint param_1)
1000:0690  55                   PUSH BP
1000:0691  8bec                 MOV BP,SP
1000:0693  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0696  3b1ee400             CMP BX,word ptr [0xe4]
1000:069a  7206                 JC 0x1000:06a2
1000:069c  b80009               MOV AX,0x900
1000:069f  f9                   STC
1000:06a0  eb1b                 JMP 0x1000:06bd
1000:06a2  b43e                 MOV AH,0x3e
1000:06a4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:06ab  7407                 JZ 0x1000:06b4
1000:06ad  9a8c00f011           CALLF 0x11f0:008c
1000:06b2  eb02                 JMP 0x1000:06b6
1000:06b4  cd21                 INT 0x21
1000:06b6  7205                 JC 0x1000:06bd
1000:06b8  c687ea0000           MOV byte ptr [BX + 0xea],0x0
1000:06bd  e95eff               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_06c0 entry=1000:06c0 sig=undefined __stdcall16near FUN_1000_06c0(uint param_1, uint param_2, uint param_3, uint param_4)
1000:06c0  55                   PUSH BP
1000:06c1  8bec                 MOV BP,SP
1000:06c3  83ec04               SUB SP,0x4
1000:06c6  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:06c9  3b1ee400             CMP BX,word ptr [0xe4]
1000:06cd  7211                 JC 0x1000:06e0
1000:06cf  833e460200           CMP word ptr [0x246],0x0
1000:06d4  740a                 JZ 0x1000:06e0
1000:06d6  83fb02               CMP BX,0x2
1000:06d9  7705                 JA 0x1000:06e0
1000:06db  b80009               MOV AX,0x900
1000:06de  eb41                 JMP 0x1000:0721
1000:06e0  833e400100           CMP word ptr [0x140],0x0
1000:06e5  747f                 JZ 0x1000:0766
1000:06e7  f746080080           TEST word ptr [BP + 0x8],0x8000
1000:06ec  7478                 JZ 0x1000:0766
1000:06ee  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:06f2  742a                 JZ 0x1000:071e
1000:06f4  33c9                 XOR CX,CX
1000:06f6  8bd1                 MOV DX,CX
1000:06f8  b80142               MOV AX,0x4201
1000:06fb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0702  7407                 JZ 0x1000:070b
1000:0704  9a8c00f011           CALLF 0x11f0:008c
1000:0709  eb02                 JMP 0x1000:070d
1000:070b  cd21                 INT 0x21
1000:070d  727b                 JC 0x1000:078a
1000:070f  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:0714  750e                 JNZ 0x1000:0724
1000:0716  034606               ADD AX,word ptr [BP + 0x6]
1000:0719  135608               ADC DX,word ptr [BP + 0x8]
1000:071c  7948                 JNS 0x1000:0766
1000:071e  b80016               MOV AX,0x1600
1000:0721  f9                   STC
1000:0722  eb66                 JMP 0x1000:078a
1000:0724  8956fe               MOV word ptr [BP + -0x2],DX
1000:0727  8946fc               MOV word ptr [BP + -0x4],AX
1000:072a  8bd1                 MOV DX,CX
1000:072c  b80242               MOV AX,0x4202
1000:072f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0736  7407                 JZ 0x1000:073f
1000:0738  9a8c00f011           CALLF 0x11f0:008c
1000:073d  eb02                 JMP 0x1000:0741
1000:073f  cd21                 INT 0x21
1000:0741  034606               ADD AX,word ptr [BP + 0x6]
1000:0744  135608               ADC DX,word ptr [BP + 0x8]
1000:0747  791d                 JNS 0x1000:0766
1000:0749  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:074c  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:074f  b80042               MOV AX,0x4200
1000:0752  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0759  7407                 JZ 0x1000:0762
1000:075b  9a8c00f011           CALLF 0x11f0:008c
1000:0760  eb02                 JMP 0x1000:0764
1000:0762  cd21                 INT 0x21
1000:0764  ebb8                 JMP 0x1000:071e
1000:0766  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0769  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:076c  8a460a               MOV AL,byte ptr [BP + 0xa]
1000:076f  b442                 MOV AH,0x42
1000:0771  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0778  7407                 JZ 0x1000:0781
1000:077a  9a8c00f011           CALLF 0x11f0:008c
1000:077f  eb02                 JMP 0x1000:0783
1000:0781  cd21                 INT 0x21
1000:0783  7205                 JC 0x1000:078a
1000:0785  80a7ea00fd           AND byte ptr [BX + 0xea],0xfd
1000:078a  e9a6fe               JMP 0x1000:0633
; undefined 1 bytes at 1000:078d

; ==== FUNCTION FUN_1000_078e entry=1000:078e sig=undefined FUN_1000_078e(void)
1000:078e  55                   PUSH BP
1000:078f  8bec                 MOV BP,SP
1000:0791  83ec04               SUB SP,0x4
1000:0794  8a7e0a               MOV BH,byte ptr [BP + 0xa]
1000:0797  8b460c               MOV AX,word ptr [BP + 0xc]
1000:079a  89460a               MOV word ptr [BP + 0xa],AX
1000:079d  eb08                 JMP 0x1000:07a7

; ==== FUNCTION FUN_1000_079f entry=1000:079f sig=uint __cdecl16near FUN_1000_079f(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4)
1000:079f  55                   PUSH BP
1000:07a0  8bec                 MOV BP,SP
1000:07a2  83ec04               SUB SP,0x4
1000:07a5  32ff                 XOR BH,BH
1000:07a7  887efe               MOV byte ptr [BP + -0x2],BH
1000:07aa  8b4608               MOV AX,word ptr [BP + 0x8]
1000:07ad  8bc8                 MOV CX,AX
1000:07af  c646fc00             MOV byte ptr [BP + -0x4],0x0
1000:07b3  a90080               TEST AX,0x8000
1000:07b6  7510                 JNZ 0x1000:07c8
1000:07b8  a90040               TEST AX,0x4000
1000:07bb  7507                 JNZ 0x1000:07c4
1000:07bd  f6063f0180           TEST byte ptr [0x13f],0x80
1000:07c2  7504                 JNZ 0x1000:07c8
1000:07c4  c646fc80             MOV byte ptr [BP + -0x4],0x80
1000:07c8  1e                   PUSH DS
1000:07c9  c55604               LDS DX,[BP + 0x4]
1000:07cc  2403                 AND AL,0x3
1000:07ce  0ac7                 OR AL,BH
1000:07d0  b43d                 MOV AH,0x3d
1000:07d2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:07d9  7407                 JZ 0x1000:07e2
1000:07db  9a8c00f011           CALLF 0x11f0:008c
1000:07e0  eb02                 JMP 0x1000:07e4
1000:07e2  cd21                 INT 0x21
1000:07e4  1f                   POP DS
1000:07e5  7312                 JNC 0x1000:07f9
1000:07e7  83f802               CMP AX,0x2
1000:07ea  7509                 JNZ 0x1000:07f5
1000:07ec  f7c10001             TEST CX,0x100
1000:07f0  7403                 JZ 0x1000:07f5
1000:07f2  e94701               JMP 0x1000:093c
1000:07f5  f9                   STC
1000:07f6  e93afe               JMP 0x1000:0633
1000:07f9  93                   XCHG AX,BX
1000:07fa  8bc1                 MOV AX,CX
1000:07fc  250005               AND AX,0x500
1000:07ff  3d0005               CMP AX,0x500
1000:0802  7519                 JNZ 0x1000:081d
1000:0804  b43e                 MOV AH,0x3e
1000:0806  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:080d  7407                 JZ 0x1000:0816
1000:080f  9a8c00f011           CALLF 0x11f0:008c
1000:0814  eb02                 JMP 0x1000:0818
1000:0816  cd21                 INT 0x21
1000:0818  b80011               MOV AX,0x1100
1000:081b  ebd8                 JMP 0x1000:07f5
1000:081d  c646fd01             MOV byte ptr [BP + -0x3],0x1
1000:0821  b80044               MOV AX,0x4400
1000:0824  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:082b  7407                 JZ 0x1000:0834
1000:082d  9a8c00f011           CALLF 0x11f0:008c
1000:0832  eb02                 JMP 0x1000:0836
1000:0834  cd21                 INT 0x21
1000:0836  f6c280               TEST DL,0x80
1000:0839  7404                 JZ 0x1000:083f
1000:083b  804efc40             OR byte ptr [BP + -0x4],0x40
1000:083f  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:0843  7403                 JZ 0x1000:0848
1000:0845  e9a101               JMP 0x1000:09e9
1000:0848  8b4608               MOV AX,word ptr [BP + 0x8]
1000:084b  a90002               TEST AX,0x200
1000:084e  744f                 JZ 0x1000:089f
1000:0850  a90300               TEST AX,0x3
1000:0853  7419                 JZ 0x1000:086e
1000:0855  33c9                 XOR CX,CX
1000:0857  b440                 MOV AH,0x40
1000:0859  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0860  7407                 JZ 0x1000:0869
1000:0862  9a8c00f011           CALLF 0x11f0:008c
1000:0867  eb02                 JMP 0x1000:086b
1000:0869  cd21                 INT 0x21
1000:086b  e97b01               JMP 0x1000:09e9
1000:086e  b43e                 MOV AH,0x3e
1000:0870  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0877  7407                 JZ 0x1000:0880
1000:0879  9a8c00f011           CALLF 0x11f0:008c
1000:087e  eb02                 JMP 0x1000:0882
1000:0880  cd21                 INT 0x21
1000:0882  1e                   PUSH DS
1000:0883  c55604               LDS DX,[BP + 0x4]
1000:0886  b80043               MOV AX,0x4300
1000:0889  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0890  7407                 JZ 0x1000:0899
1000:0892  9a8c00f011           CALLF 0x11f0:008c
1000:0897  eb02                 JMP 0x1000:089b
1000:0899  cd21                 INT 0x21
1000:089b  1f                   POP DS
1000:089c  e9ba00               JMP 0x1000:0959
1000:089f  f646fc80             TEST byte ptr [BP + -0x4],0x80
1000:08a3  7503                 JNZ 0x1000:08a8
1000:08a5  e94101               JMP 0x1000:09e9
1000:08a8  a90200               TEST AX,0x2
1000:08ab  7503                 JNZ 0x1000:08b0
1000:08ad  e93901               JMP 0x1000:09e9
1000:08b0  b9ffff               MOV CX,0xffff
1000:08b3  8bd1                 MOV DX,CX
1000:08b5  b80242               MOV AX,0x4202
1000:08b8  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08bf  7407                 JZ 0x1000:08c8
1000:08c1  9a8c00f011           CALLF 0x11f0:008c
1000:08c6  eb02                 JMP 0x1000:08ca
1000:08c8  cd21                 INT 0x21
1000:08ca  f7d9                 NEG CX
1000:08cc  1e                   PUSH DS
1000:08cd  16                   PUSH SS
1000:08ce  1f                   POP DS
1000:08cf  8d56ff               LEA DX,[BP + -0x1]
1000:08d2  b43f                 MOV AH,0x3f
1000:08d4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08db  7407                 JZ 0x1000:08e4
1000:08dd  9a8c00f011           CALLF 0x11f0:008c
1000:08e2  eb02                 JMP 0x1000:08e6
1000:08e4  cd21                 INT 0x21
1000:08e6  1f                   POP DS
1000:08e7  0bc0                 OR AX,AX
1000:08e9  7435                 JZ 0x1000:0920
1000:08eb  807eff1a             CMP byte ptr [BP + -0x1],0x1a
1000:08ef  752f                 JNZ 0x1000:0920
1000:08f1  f7d9                 NEG CX
1000:08f3  8bd1                 MOV DX,CX
1000:08f5  b80242               MOV AX,0x4202
1000:08f8  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08ff  7407                 JZ 0x1000:0908
1000:0901  9a8c00f011           CALLF 0x11f0:008c
1000:0906  eb02                 JMP 0x1000:090a
1000:0908  cd21                 INT 0x21
1000:090a  33c9                 XOR CX,CX
1000:090c  b440                 MOV AH,0x40
1000:090e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0915  7407                 JZ 0x1000:091e
1000:0917  9a8c00f011           CALLF 0x11f0:008c
1000:091c  eb02                 JMP 0x1000:0920
1000:091e  cd21                 INT 0x21
1000:0920  33c9                 XOR CX,CX
1000:0922  8bd1                 MOV DX,CX
1000:0924  b80042               MOV AX,0x4200
1000:0927  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:092e  7407                 JZ 0x1000:0937
1000:0930  9a8c00f011           CALLF 0x11f0:008c
1000:0935  eb02                 JMP 0x1000:0939
1000:0937  cd21                 INT 0x21
1000:0939  e9ad00               JMP 0x1000:09e9
1000:093c  c646fd00             MOV byte ptr [BP + -0x3],0x0
1000:0940  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0943  e80c01               CALL 0x1000:0a52
1000:0946  894e0a               MOV word ptr [BP + 0xa],CX
1000:0949  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:094d  7507                 JNZ 0x1000:0956
1000:094f  f746080200           TEST word ptr [BP + 0x8],0x2
1000:0954  7503                 JNZ 0x1000:0959
1000:0956  80e1fe               AND CL,0xfe
1000:0959  1e                   PUSH DS
1000:095a  c55604               LDS DX,[BP + 0x4]
1000:095d  b43c                 MOV AH,0x3c
1000:095f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0966  7407                 JZ 0x1000:096f
1000:0968  9a8c00f011           CALLF 0x11f0:008c
1000:096d  eb02                 JMP 0x1000:0971
1000:096f  cd21                 INT 0x21
1000:0971  1f                   POP DS
1000:0972  7303                 JNC 0x1000:0977
1000:0974  e9bcfc               JMP 0x1000:0633
1000:0977  93                   XCHG AX,BX
1000:0978  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:097c  7507                 JNZ 0x1000:0985
1000:097e  f746080200           TEST word ptr [BP + 0x8],0x2
1000:0983  7564                 JNZ 0x1000:09e9
1000:0985  b43e                 MOV AH,0x3e
1000:0987  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:098e  7407                 JZ 0x1000:0997
1000:0990  9a8c00f011           CALLF 0x11f0:008c
1000:0995  eb02                 JMP 0x1000:0999
1000:0997  cd21                 INT 0x21
1000:0999  8a4608               MOV AL,byte ptr [BP + 0x8]
1000:099c  2403                 AND AL,0x3
1000:099e  0a46fe               OR AL,byte ptr [BP + -0x2]
1000:09a1  1e                   PUSH DS
1000:09a2  c55604               LDS DX,[BP + 0x4]
1000:09a5  b43d                 MOV AH,0x3d
1000:09a7  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09ae  7407                 JZ 0x1000:09b7
1000:09b0  9a8c00f011           CALLF 0x11f0:008c
1000:09b5  eb02                 JMP 0x1000:09b9
1000:09b7  cd21                 INT 0x21
1000:09b9  1f                   POP DS
1000:09ba  72b8                 JC 0x1000:0974
1000:09bc  93                   XCHG AX,BX
1000:09bd  f646fd01             TEST byte ptr [BP + -0x3],0x1
1000:09c1  7526                 JNZ 0x1000:09e9
1000:09c3  f7460a0100           TEST word ptr [BP + 0xa],0x1
1000:09c8  741f                 JZ 0x1000:09e9
1000:09ca  80c901               OR CL,0x1
1000:09cd  1e                   PUSH DS
1000:09ce  c55604               LDS DX,[BP + 0x4]
1000:09d1  b80143               MOV AX,0x4301
1000:09d4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09db  7407                 JZ 0x1000:09e4
1000:09dd  9a8c00f011           CALLF 0x11f0:008c
1000:09e2  eb02                 JMP 0x1000:09e6
1000:09e4  cd21                 INT 0x21
1000:09e6  1f                   POP DS
1000:09e7  728b                 JC 0x1000:0974
1000:09e9  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:09ed  755f                 JNZ 0x1000:0a4e
1000:09ef  1e                   PUSH DS
1000:09f0  c55604               LDS DX,[BP + 0x4]
1000:09f3  b80043               MOV AX,0x4300
1000:09f6  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09fd  7407                 JZ 0x1000:0a06
1000:09ff  9a8c00f011           CALLF 0x11f0:008c
1000:0a04  eb02                 JMP 0x1000:0a08
1000:0a06  cd21                 INT 0x21
1000:0a08  1f                   POP DS
1000:0a09  8bc1                 MOV AX,CX
1000:0a0b  32c9                 XOR CL,CL
1000:0a0d  83e001               AND AX,0x1
1000:0a10  7402                 JZ 0x1000:0a14
1000:0a12  b110                 MOV CL,0x10
1000:0a14  f746080800           TEST word ptr [BP + 0x8],0x8
1000:0a19  7403                 JZ 0x1000:0a1e
1000:0a1b  80c920               OR CL,0x20
1000:0a1e  3b1ee400             CMP BX,word ptr [0xe4]
1000:0a22  721a                 JC 0x1000:0a3e
1000:0a24  b43e                 MOV AH,0x3e
1000:0a26  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0a2d  7407                 JZ 0x1000:0a36
1000:0a2f  9a8c00f011           CALLF 0x11f0:008c
1000:0a34  eb02                 JMP 0x1000:0a38
1000:0a36  cd21                 INT 0x21
1000:0a38  b80018               MOV AX,0x1800
1000:0a3b  e9b7fd               JMP 0x1000:07f5
1000:0a3e  0a4efc               OR CL,byte ptr [BP + -0x4]
1000:0a41  80c901               OR CL,0x1
1000:0a44  888fea00             MOV byte ptr [BX + 0xea],CL
1000:0a48  8bc3                 MOV AX,BX
1000:0a4a  8be5                 MOV SP,BP
1000:0a4c  5d                   POP BP
1000:0a4d  c3                   RET
1000:0a4e  32c9                 XOR CL,CL
1000:0a50  ebcc                 JMP 0x1000:0a1e

; ==== FUNCTION FUN_1000_0a52 entry=1000:0a52 sig=undefined __cdecl16near FUN_1000_0a52(void)
1000:0a52  a1d400               MOV AX,[0xd4]
1000:0a55  f7d0                 NOT AX
1000:0a57  23c1                 AND AX,CX
1000:0a59  33c9                 XOR CX,CX
1000:0a5b  a880                 TEST AL,0x80
1000:0a5d  7503                 JNZ 0x1000:0a62
1000:0a5f  80c901               OR CL,0x1
1000:0a62  c3                   RET
; undefined 1 bytes at 1000:0a63

; ==== FUNCTION FUN_1000_0a64 entry=1000:0a64 sig=uint __stdcall16near FUN_1000_0a64(uint param_1, char * param_2, int param_3)
1000:0a64  55                   PUSH BP
1000:0a65  8bec                 MOV BP,SP
1000:0a67  83ec0a               SUB SP,0xa
1000:0a6a  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0a6d  a1e400               MOV AX,[0xe4]
1000:0a70  8946f6               MOV word ptr [BP + -0xa],AX
1000:0a73  833e460200           CMP word ptr [0x246],0x0
1000:0a78  740f                 JZ 0x1000:0a89
1000:0a7a  a1e800               MOV AX,[0xe8]
1000:0a7d  83fb02               CMP BX,0x2
1000:0a80  7707                 JA 0x1000:0a89
1000:0a82  8b1ee400             MOV BX,word ptr [0xe4]
1000:0a86  895e04               MOV word ptr [BP + 0x4],BX
1000:0a89  3bd8                 CMP BX,AX
1000:0a8b  7207                 JC 0x1000:0a94
1000:0a8d  b80009               MOV AX,0x900
1000:0a90  f9                   STC
1000:0a91  e99ffb               JMP 0x1000:0633
1000:0a94  f687ea0020           TEST byte ptr [BX + 0xea],0x20
1000:0a99  741b                 JZ 0x1000:0ab6
1000:0a9b  b80242               MOV AX,0x4202
1000:0a9e  33c9                 XOR CX,CX
1000:0aa0  8bd1                 MOV DX,CX
1000:0aa2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0aa9  7407                 JZ 0x1000:0ab2
1000:0aab  9a8c00f011           CALLF 0x11f0:008c
1000:0ab0  eb02                 JMP 0x1000:0ab4
1000:0ab2  cd21                 INT 0x21
1000:0ab4  72db                 JC 0x1000:0a91
1000:0ab6  f687ea0080           TEST byte ptr [BX + 0xea],0x80
1000:0abb  747b                 JZ 0x1000:0b38
1000:0abd  8c5efa               MOV word ptr [BP + -0x6],DS
1000:0ac0  8e4608               MOV ES,word ptr [BP + 0x8]
1000:0ac3  c55606               LDS DX,[BP + 0x6]
1000:0ac6  33c0                 XOR AX,AX
1000:0ac8  8946fe               MOV word ptr [BP + -0x2],AX
1000:0acb  8946fc               MOV word ptr [BP + -0x4],AX
1000:0ace  fc                   CLD
1000:0acf  57                   PUSH DI
1000:0ad0  56                   PUSH SI
1000:0ad1  8bfa                 MOV DI,DX
1000:0ad3  8bf2                 MOV SI,DX
1000:0ad5  8966f8               MOV word ptr [BP + -0x8],SP
1000:0ad8  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0adb  e33d                 JCXZ 0x1000:0b1a
1000:0add  b00a                 MOV AL,0xa
1000:0adf  f2ae                 SCASB.REPNE ES:DI
1000:0ae1  7550                 JNZ 0x1000:0b33
1000:0ae3  1e                   PUSH DS
1000:0ae4  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0ae7  e82a01               CALL 0x1000:0c14
1000:0aea  3da800               CMP AX,0xa8
1000:0aed  764c                 JBE 0x1000:0b3b
1000:0aef  1f                   POP DS
1000:0af0  83ec02               SUB SP,0x2
1000:0af3  8bdc                 MOV BX,SP
1000:0af5  ba0002               MOV DX,0x200
1000:0af8  3d2802               CMP AX,0x228
1000:0afb  7303                 JNC 0x1000:0b00
1000:0afd  ba8000               MOV DX,0x80
1000:0b00  2be2                 SUB SP,DX
1000:0b02  8bd4                 MOV DX,SP
1000:0b04  8bfa                 MOV DI,DX
1000:0b06  16                   PUSH SS
1000:0b07  07                   POP ES
1000:0b08  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0b0b  ac                   LODSB SI
1000:0b0c  3c0a                 CMP AL,0xa
1000:0b0e  740d                 JZ 0x1000:0b1d
1000:0b10  3bfb                 CMP DI,BX
1000:0b12  741a                 JZ 0x1000:0b2e
1000:0b14  aa                   STOSB ES:DI
1000:0b15  e2f4                 LOOP 0x1000:0b0b
1000:0b17  e82700               CALL 0x1000:0b41
1000:0b1a  e99300               JMP 0x1000:0bb0
1000:0b1d  b00d                 MOV AL,0xd
1000:0b1f  3bfb                 CMP DI,BX
1000:0b21  7503                 JNZ 0x1000:0b26
1000:0b23  e81b00               CALL 0x1000:0b41
1000:0b26  aa                   STOSB ES:DI
1000:0b27  b00a                 MOV AL,0xa
1000:0b29  ff46fc               INC word ptr [BP + -0x4]
1000:0b2c  ebe2                 JMP 0x1000:0b10
1000:0b2e  e81000               CALL 0x1000:0b41
1000:0b31  ebe1                 JMP 0x1000:0b14
1000:0b33  5e                   POP SI
1000:0b34  5f                   POP DI
1000:0b35  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0b38  e98600               JMP 0x1000:0bc1
1000:0b3b  b8fcff               MOV AX,0xfffc
1000:0b3e  e863f7               CALL 0x1000:02a4

; ==== FUNCTION FUN_1000_0b41 entry=1000:0b41 sig=undefined2 __cdecl16near FUN_1000_0b41(void)
1000:0b41  50                   PUSH AX
1000:0b42  53                   PUSH BX
1000:0b43  51                   PUSH CX
1000:0b44  1e                   PUSH DS
1000:0b45  06                   PUSH ES
1000:0b46  1f                   POP DS
1000:0b47  8bcf                 MOV CX,DI
1000:0b49  2bca                 SUB CX,DX
1000:0b4b  e32c                 JCXZ 0x1000:0b79
1000:0b4d  51                   PUSH CX
1000:0b4e  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0b51  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:0b54  7205                 JC 0x1000:0b5b
1000:0b56  e8a60a               CALL 0x1000:15ff
1000:0b59  eb14                 JMP 0x1000:0b6f
1000:0b5b  b440                 MOV AH,0x40
1000:0b5d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0b64  7407                 JZ 0x1000:0b6d
1000:0b66  9a8c00f011           CALLF 0x11f0:008c
1000:0b6b  eb02                 JMP 0x1000:0b6f
1000:0b6d  cd21                 INT 0x21
1000:0b6f  59                   POP CX
1000:0b70  720e                 JC 0x1000:0b80
1000:0b72  0146fe               ADD word ptr [BP + -0x2],AX
1000:0b75  3bc8                 CMP CX,AX
1000:0b77  7707                 JA 0x1000:0b80
1000:0b79  1f                   POP DS
1000:0b7a  59                   POP CX
1000:0b7b  5b                   POP BX
1000:0b7c  58                   POP AX
1000:0b7d  8bfa                 MOV DI,DX
1000:0b7f  c3                   RET
1000:0b80  9f                   LAHF
1000:0b81  1f                   POP DS
1000:0b82  83c408               ADD SP,0x8
1000:0b85  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0b89  7525                 JNZ 0x1000:0bb0
1000:0b8b  9e                   SAHF
1000:0b8c  7304                 JNC 0x1000:0b92
1000:0b8e  b409                 MOV AH,0x9
1000:0b90  eb24                 JMP 0x1000:0bb6
1000:0b92  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0b95  f687ea0040           TEST byte ptr [BX + 0xea],0x40
1000:0b9a  740e                 JZ 0x1000:0baa
1000:0b9c  8e5e08               MOV DS,word ptr [BP + 0x8]
1000:0b9f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0ba2  803f1a               CMP byte ptr [BX],0x1a
1000:0ba5  7503                 JNZ 0x1000:0baa
1000:0ba7  f8                   CLC
1000:0ba8  eb0c                 JMP 0x1000:0bb6
1000:0baa  f9                   STC
1000:0bab  b8001c               MOV AX,0x1c00
1000:0bae  eb06                 JMP 0x1000:0bb6

; ==== FUNCTION FUN_1000_0bb0 entry=1000:0bb0 sig=undefined __stdcall16near FUN_1000_0bb0(void)
1000:0bb0  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0bb3  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:0bb6  8b66f8               MOV SP,word ptr [BP + -0x8]
1000:0bb9  5e                   POP SI
1000:0bba  5f                   POP DI
1000:0bbb  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0bbe  e972fa               JMP 0x1000:0633

; ==== FUNCTION FUN_1000_0bc1 entry=1000:0bc1 sig=undefined __stdcall16near FUN_1000_0bc1(void)
1000:0bc1  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0bc4  0bc9                 OR CX,CX
1000:0bc6  7505                 JNZ 0x1000:0bcd
1000:0bc8  8bc1                 MOV AX,CX
1000:0bca  e966fa               JMP 0x1000:0633
1000:0bcd  1e                   PUSH DS
1000:0bce  c55606               LDS DX,[BP + 0x6]
1000:0bd1  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:0bd4  7205                 JC 0x1000:0bdb
1000:0bd6  e8260a               CALL 0x1000:15ff
1000:0bd9  eb14                 JMP 0x1000:0bef
1000:0bdb  b440                 MOV AH,0x40
1000:0bdd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0be4  7407                 JZ 0x1000:0bed
1000:0be6  9a8c00f011           CALLF 0x11f0:008c
1000:0beb  eb02                 JMP 0x1000:0bef
1000:0bed  cd21                 INT 0x21
1000:0bef  1e                   PUSH DS
1000:0bf0  07                   POP ES
1000:0bf1  1f                   POP DS
1000:0bf2  7304                 JNC 0x1000:0bf8
1000:0bf4  b409                 MOV AH,0x9
1000:0bf6  ebc6                 JMP 0x1000:0bbe
1000:0bf8  0bc0                 OR AX,AX
1000:0bfa  75c2                 JNZ 0x1000:0bbe
1000:0bfc  f687ea0040           TEST byte ptr [BX + 0xea],0x40
1000:0c01  740b                 JZ 0x1000:0c0e
1000:0c03  8bda                 MOV BX,DX
1000:0c05  26803f1a             CMP byte ptr ES:[BX],0x1a
1000:0c09  7503                 JNZ 0x1000:0c0e
1000:0c0b  f8                   CLC
1000:0c0c  ebb0                 JMP 0x1000:0bbe
1000:0c0e  f9                   STC
1000:0c0f  b8001c               MOV AX,0x1c00
1000:0c12  ebaa                 JMP 0x1000:0bbe

; ==== FUNCTION FUN_1000_0c14 entry=1000:0c14 sig=undefined __stdcall16near FUN_1000_0c14(void)
1000:0c14  59                   POP CX
1000:0c15  a1a200               MOV AX,[0xa2]
1000:0c18  3bc4                 CMP AX,SP
1000:0c1a  7306                 JNC 0x1000:0c22
1000:0c1c  2bc4                 SUB AX,SP
1000:0c1e  f7d8                 NEG AX
1000:0c20  ffe1                 JMP CX
1000:0c22  33c0                 XOR AX,AX
1000:0c24  ebfa                 JMP 0x1000:0c20

; ==== FUNCTION FUN_1000_0c26 entry=1000:0c26 sig=undefined __cdecl16near FUN_1000_0c26(void)
1000:0c26  51                   PUSH CX
1000:0c27  57                   PUSH DI
1000:0c28  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:0c2c  7466                 JZ 0x1000:0c94
1000:0c2e  e8ea00               CALL 0x1000:0d1b
1000:0c31  8bfe                 MOV DI,SI
1000:0c33  8b04                 MOV AX,word ptr [SI]
1000:0c35  a801                 TEST AL,0x1
1000:0c37  7403                 JZ 0x1000:0c3c
1000:0c39  2bc8                 SUB CX,AX
1000:0c3b  49                   DEC CX
1000:0c3c  41                   INC CX
1000:0c3d  41                   INC CX
1000:0c3e  8b7704               MOV SI,word ptr [BX + 0x4]
1000:0c41  0bf6                 OR SI,SI
1000:0c43  744f                 JZ 0x1000:0c94
1000:0c45  03ce                 ADD CX,SI
1000:0c47  7309                 JNC 0x1000:0c52
1000:0c49  33c0                 XOR AX,AX
1000:0c4b  baf0ff               MOV DX,0xfff0
1000:0c4e  e333                 JCXZ 0x1000:0c83
1000:0c50  eb42                 JMP 0x1000:0c94
1000:0c52  e817fa               CALL 0x1000:066c
1000:0c55  8ec0                 MOV AX,ES
1000:0c57  26a14201             MOV AX,ES:[0x142]
1000:0c5b  3d0010               CMP AX,0x1000
1000:0c5e  7416                 JZ 0x1000:0c76
1000:0c60  ba0080               MOV DX,0x8000
1000:0c63  3bd0                 CMP DX,AX
1000:0c65  7206                 JC 0x1000:0c6d
1000:0c67  d1ea                 SHR DX,0x1
1000:0c69  75f8                 JNZ 0x1000:0c63
1000:0c6b  eb22                 JMP 0x1000:0c8f
1000:0c6d  83fa08               CMP DX,0x8
1000:0c70  721d                 JC 0x1000:0c8f
1000:0c72  d1e2                 SHL DX,0x1
1000:0c74  8bc2                 MOV AX,DX
1000:0c76  48                   DEC AX
1000:0c77  8bd0                 MOV DX,AX
1000:0c79  03c1                 ADD AX,CX
1000:0c7b  7302                 JNC 0x1000:0c7f
1000:0c7d  33c0                 XOR AX,AX
1000:0c7f  f7d2                 NOT DX
1000:0c81  23c2                 AND AX,DX
1000:0c83  52                   PUSH DX
1000:0c84  e82e00               CALL 0x1000:0cb5
1000:0c87  5a                   POP DX
1000:0c88  730d                 JNC 0x1000:0c97
1000:0c8a  83faf0               CMP DX,-0x10
1000:0c8d  7405                 JZ 0x1000:0c94
1000:0c8f  b81000               MOV AX,0x10
1000:0c92  ebe2                 JMP 0x1000:0c76
1000:0c94  f9                   STC
1000:0c95  eb1b                 JMP 0x1000:0cb2
1000:0c97  8bd0                 MOV DX,AX
1000:0c99  2b5704               SUB DX,word ptr [BX + 0x4]
1000:0c9c  894704               MOV word ptr [BX + 0x4],AX
1000:0c9f  897f0a               MOV word ptr [BX + 0xa],DI
1000:0ca2  8b770c               MOV SI,word ptr [BX + 0xc]
1000:0ca5  4a                   DEC DX
1000:0ca6  8914                 MOV word ptr [SI],DX
1000:0ca8  42                   INC DX
1000:0ca9  03f2                 ADD SI,DX
1000:0cab  c704feff             MOV word ptr [SI],0xfffe
1000:0caf  89770c               MOV word ptr [BX + 0xc],SI
1000:0cb2  5f                   POP DI
1000:0cb3  59                   POP CX
1000:0cb4  c3                   RET

; ==== FUNCTION FUN_1000_0cb5 entry=1000:0cb5 sig=undefined __cdecl16near FUN_1000_0cb5(void)
1000:0cb5  8bd0                 MOV DX,AX
1000:0cb7  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0cbb  7402                 JZ 0x1000:0cbf
1000:0cbd  eb51                 JMP 0x1000:0d10
1000:0cbf  52                   PUSH DX
1000:0cc0  51                   PUSH CX
1000:0cc1  53                   PUSH BX
1000:0cc2  8b7706               MOV SI,word ptr [BX + 0x6]
1000:0cc5  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:0cca  33c9                 XOR CX,CX
1000:0ccc  0bd2                 OR DX,DX
1000:0cce  7507                 JNZ 0x1000:0cd7
1000:0cd0  f7c31000             TEST BX,0x10
1000:0cd4  7540                 JNZ 0x1000:0d16
1000:0cd6  41                   INC CX
1000:0cd7  b80200               MOV AX,0x2
1000:0cda  f7c30100             TEST BX,0x1
1000:0cde  7503                 JNZ 0x1000:0ce3
1000:0ce0  b82000               MOV AX,0x20
1000:0ce3  56                   PUSH SI
1000:0ce4  51                   PUSH CX
1000:0ce5  52                   PUSH DX
1000:0ce6  50                   PUSH AX
1000:0ce7  9a0c00f011           CALLF 0x11f0:000c
1000:0cec  0bc0                 OR AX,AX
1000:0cee  7426                 JZ 0x1000:0d16
1000:0cf0  3bc6                 CMP AX,SI
1000:0cf2  751c                 JNZ 0x1000:0d10
1000:0cf4  56                   PUSH SI
1000:0cf5  9a1c00f011           CALLF 0x11f0:001c
1000:0cfa  0bd0                 OR DX,AX
1000:0cfc  7412                 JZ 0x1000:0d10
1000:0cfe  5b                   POP BX
1000:0cff  59                   POP CX
1000:0d00  5a                   POP DX
1000:0d01  8bc2                 MOV AX,DX
1000:0d03  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0d07  7404                 JZ 0x1000:0d0d
1000:0d09  4a                   DEC DX
1000:0d0a  8957fe               MOV word ptr [BX + -0x2],DX
1000:0d0d  f8                   CLC
1000:0d0e  eb0a                 JMP 0x1000:0d1a
1000:0d10  b81200               MOV AX,0x12
1000:0d13  e940f8               JMP 0x1000:0556
1000:0d16  5b                   POP BX
1000:0d17  59                   POP CX
1000:0d18  5a                   POP DX
1000:0d19  f9                   STC
1000:0d1a  c3                   RET

; ==== FUNCTION FUN_1000_0d1b entry=1000:0d1b sig=undefined __cdecl16near FUN_1000_0d1b(void)
1000:0d1b  57                   PUSH DI
1000:0d1c  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0d1f  3b770c               CMP SI,word ptr [BX + 0xc]
1000:0d22  7503                 JNZ 0x1000:0d27
1000:0d24  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0d27  ad                   LODSW SI
1000:0d28  83f8fe               CMP AX,-0x2
1000:0d2b  7408                 JZ 0x1000:0d35
1000:0d2d  8bfe                 MOV DI,SI
1000:0d2f  24fe                 AND AL,0xfe
1000:0d31  03f0                 ADD SI,AX
1000:0d33  ebf2                 JMP 0x1000:0d27
1000:0d35  4f                   DEC DI
1000:0d36  4f                   DEC DI
1000:0d37  8bf7                 MOV SI,DI
1000:0d39  5f                   POP DI
1000:0d3a  c3                   RET
; undefined 1 bytes at 1000:0d3b

; ==== FUNCTION FUN_1000_0d3c entry=1000:0d3c sig=undefined __cdecl16near FUN_1000_0d3c(char * param_1, char * param_2)
1000:0d3c  55                   PUSH BP
1000:0d3d  8bec                 MOV BP,SP
1000:0d3f  8bd7                 MOV DX,DI
1000:0d41  8bde                 MOV BX,SI
1000:0d43  1e                   PUSH DS
1000:0d44  c57608               LDS SI,[BP + 0x8]
1000:0d47  8bfe                 MOV DI,SI
1000:0d49  8cd8                 MOV AX,DS
1000:0d4b  8ec0                 MOV AX,ES
1000:0d4d  33c0                 XOR AX,AX
1000:0d4f  b9ffff               MOV CX,0xffff
1000:0d52  f2ae                 SCASB.REPNE ES:DI
1000:0d54  f7d1                 NOT CX
1000:0d56  c47e04               LES DI,[BP + 0x4]
1000:0d59  8bc7                 MOV AX,DI
1000:0d5b  7404                 JZ 0x1000:0d61
1000:0d5d  a5                   MOVSW ES:DI,SI
1000:0d5e  49                   DEC CX
1000:0d5f  eb06                 JMP 0x1000:0d67
1000:0d61  a801                 TEST AL,0x1
1000:0d63  7402                 JZ 0x1000:0d67
1000:0d65  a4                   MOVSB ES:DI,SI
1000:0d66  49                   DEC CX
1000:0d67  d1e9                 SHR CX,0x1
1000:0d69  f3a5                 MOVSW.REP ES:DI,SI
1000:0d6b  13c9                 ADC CX,CX
1000:0d6d  f3a4                 MOVSB.REP ES:DI,SI
1000:0d6f  8bf3                 MOV SI,BX
1000:0d71  8bfa                 MOV DI,DX
1000:0d73  1f                   POP DS
1000:0d74  8cc2                 MOV DX,ES
1000:0d76  5d                   POP BP
1000:0d77  c3                   RET

; ==== FUNCTION FUN_1000_0d78 entry=1000:0d78 sig=uint __cdecl16near FUN_1000_0d78(char * param_1)
1000:0d78  55                   PUSH BP
1000:0d79  8bec                 MOV BP,SP
1000:0d7b  8bd7                 MOV DX,DI
1000:0d7d  c47e04               LES DI,[BP + 0x4]
1000:0d80  33c0                 XOR AX,AX
1000:0d82  b9ffff               MOV CX,0xffff
1000:0d85  f2ae                 SCASB.REPNE ES:DI
1000:0d87  f7d1                 NOT CX
1000:0d89  7501                 JNZ 0x1000:0d8c
1000:0d8b  49                   DEC CX
1000:0d8c  91                   XCHG AX,CX
1000:0d8d  8bfa                 MOV DI,DX
1000:0d8f  5d                   POP BP
1000:0d90  c3                   RET
; undefined 1 bytes at 1000:0d91

; ==== FUNCTION FUN_1000_0d92 entry=1000:0d92 sig=char * __cdecl16near FUN_1000_0d92(char * param_1, char * param_2, int param_3)
1000:0d92  55                   PUSH BP
1000:0d93  8bec                 MOV BP,SP
1000:0d95  57                   PUSH DI
1000:0d96  56                   PUSH SI
1000:0d97  1e                   PUSH DS
1000:0d98  c47e04               LES DI,[BP + 0x4]
1000:0d9b  c57608               LDS SI,[BP + 0x8]
1000:0d9e  8bdf                 MOV BX,DI
1000:0da0  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0da3  e30c                 JCXZ 0x1000:0db1
1000:0da5  ac                   LODSB SI
1000:0da6  0ac0                 OR AL,AL
1000:0da8  7403                 JZ 0x1000:0dad
1000:0daa  aa                   STOSB ES:DI
1000:0dab  e2f8                 LOOP 0x1000:0da5
1000:0dad  32c0                 XOR AL,AL
1000:0daf  f3aa                 STOSB.REP ES:DI
1000:0db1  8bc3                 MOV AX,BX
1000:0db3  8cc2                 MOV DX,ES
1000:0db5  1f                   POP DS
1000:0db6  5e                   POP SI
1000:0db7  5f                   POP DI
1000:0db8  8be5                 MOV SP,BP
1000:0dba  5d                   POP BP
1000:0dbb  c3                   RET

; ==== FUNCTION thunk_FUN_1000_0dc4 entry=1000:0dbc sig=undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte * param_1)
1000:0dbc  e90500               JMP 0x1000:0dc4
; undefined 1 bytes at 1000:0dbf

; ==== FUNCTION thunk_FUN_1000_0dc4 entry=1000:0dc0 sig=undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte * param_1)
1000:0dc0  e90100               JMP 0x1000:0dc4
; undefined 1 bytes at 1000:0dc3

; ==== FUNCTION FUN_1000_0dc4 entry=1000:0dc4 sig=undefined4 __cdecl16near FUN_1000_0dc4(byte * param_1)
1000:0dc4  55                   PUSH BP
1000:0dc5  8bec                 MOV BP,SP
1000:0dc7  57                   PUSH DI
1000:0dc8  56                   PUSH SI
1000:0dc9  1e                   PUSH DS
1000:0dca  c57604               LDS SI,[BP + 0x4]
1000:0dcd  33c0                 XOR AX,AX
1000:0dcf  99                   CWD
1000:0dd0  33db                 XOR BX,BX
1000:0dd2  ac                   LODSB SI
1000:0dd3  3c20                 CMP AL,0x20
1000:0dd5  74fb                 JZ 0x1000:0dd2
1000:0dd7  3c09                 CMP AL,0x9
1000:0dd9  74f7                 JZ 0x1000:0dd2
1000:0ddb  50                   PUSH AX
1000:0ddc  3c2d                 CMP AL,0x2d
1000:0dde  7404                 JZ 0x1000:0de4
1000:0de0  3c2b                 CMP AL,0x2b
1000:0de2  7501                 JNZ 0x1000:0de5
1000:0de4  ac                   LODSB SI
1000:0de5  3c39                 CMP AL,0x39
1000:0de7  771f                 JA 0x1000:0e08
1000:0de9  2c30                 SUB AL,0x30
1000:0deb  721b                 JC 0x1000:0e08
1000:0ded  d1e3                 SHL BX,0x1
1000:0def  d1d2                 RCL DX,0x1
1000:0df1  8bcb                 MOV CX,BX
1000:0df3  8bfa                 MOV DI,DX
1000:0df5  d1e3                 SHL BX,0x1
1000:0df7  d1d2                 RCL DX,0x1
1000:0df9  d1e3                 SHL BX,0x1
1000:0dfb  d1d2                 RCL DX,0x1
1000:0dfd  03d9                 ADD BX,CX
1000:0dff  13d7                 ADC DX,DI
1000:0e01  03d8                 ADD BX,AX
1000:0e03  83d200               ADC DX,0x0
1000:0e06  ebdc                 JMP 0x1000:0de4
1000:0e08  58                   POP AX
1000:0e09  3c2d                 CMP AL,0x2d
1000:0e0b  93                   XCHG AX,BX
1000:0e0c  7507                 JNZ 0x1000:0e15
1000:0e0e  f7d8                 NEG AX
1000:0e10  83d200               ADC DX,0x0
1000:0e13  f7da                 NEG DX
1000:0e15  1f                   POP DS
1000:0e16  5e                   POP SI
1000:0e17  5f                   POP DI
1000:0e18  5d                   POP BP
1000:0e19  c3                   RET

; ==== FUNCTION FUN_1000_0e1a entry=1000:0e1a sig=undefined2 __cdecl16near FUN_1000_0e1a(uint param_1, uint param_2, uint param_3)
1000:0e1a  55                   PUSH BP
1000:0e1b  8bec                 MOV BP,SP
1000:0e1d  b82602               MOV AX,0x226
1000:0e20  e881f4               CALL 0x1000:02a4
1000:0e23  56                   PUSH SI
1000:0e24  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0e27  8d86e8fd             LEA AX,[BP + 0xfde8]
1000:0e2b  8986dcfd             MOV word ptr [BP + 0xfddc],AX
1000:0e2f  8c96defd             MOV word ptr [BP + 0xfdde],SS
1000:0e33  b80100               MOV AX,0x1
1000:0e36  50                   PUSH AX
1000:0e37  2bc0                 SUB AX,AX
1000:0e39  50                   PUSH AX
1000:0e3a  50                   PUSH AX
1000:0e3b  56                   PUSH SI
1000:0e3c  e881f8               CALL 0x1000:06c0
1000:0e3f  83c408               ADD SP,0x8
1000:0e42  8946f8               MOV word ptr [BP + -0x8],AX
1000:0e45  8956fa               MOV word ptr [BP + -0x6],DX
1000:0e48  3dffff               CMP AX,0xffff
1000:0e4b  7507                 JNZ 0x1000:0e54
1000:0e4d  3bd0                 CMP DX,AX
1000:0e4f  7503                 JNZ 0x1000:0e54
1000:0e51  e92101               JMP 0x1000:0f75
1000:0e54  b80200               MOV AX,0x2
1000:0e57  50                   PUSH AX
1000:0e58  2bc0                 SUB AX,AX
1000:0e5a  50                   PUSH AX
1000:0e5b  50                   PUSH AX
1000:0e5c  56                   PUSH SI
1000:0e5d  e860f8               CALL 0x1000:06c0
1000:0e60  83c408               ADD SP,0x8
1000:0e63  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0e66  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:0e69  2bc8                 SUB CX,AX
1000:0e6b  1bda                 SBB BX,DX
1000:0e6d  894efc               MOV word ptr [BP + -0x4],CX
1000:0e70  895efe               MOV word ptr [BP + -0x2],BX
1000:0e73  0bdb                 OR BX,BX
1000:0e75  7d03                 JGE 0x1000:0e7a
1000:0e77  e9a200               JMP 0x1000:0f1c
1000:0e7a  7f07                 JG 0x1000:0e83
1000:0e7c  0bc9                 OR CX,CX
1000:0e7e  7503                 JNZ 0x1000:0e83
1000:0e80  e99900               JMP 0x1000:0f1c
1000:0e83  b80002               MOV AX,0x200
1000:0e86  50                   PUSH AX
1000:0e87  33c0                 XOR AX,AX
1000:0e89  50                   PUSH AX
1000:0e8a  ffb6defd             PUSH word ptr [BP + 0xfdde]
1000:0e8e  ffb6dcfd             PUSH word ptr [BP + 0xfddc]
1000:0e92  e82d02               CALL 0x1000:10c2
1000:0e95  83c408               ADD SP,0x8
1000:0e98  8a84ea00             MOV AL,byte ptr [SI + 0xea]
1000:0e9c  8886dafd             MOV byte ptr [BP + 0xfdda],AL
1000:0ea0  80a4ea007f           AND byte ptr [SI + 0xea],0x7f
1000:0ea5  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0ea9  7c0f                 JL 0x1000:0eba
1000:0eab  7f07                 JG 0x1000:0eb4
1000:0ead  817efc0002           CMP word ptr [BP + -0x4],0x200
1000:0eb2  7206                 JC 0x1000:0eba
1000:0eb4  b80002               MOV AX,0x200
1000:0eb7  eb04                 JMP 0x1000:0ebd
; undefined 1 bytes at 1000:0eb9
1000:0eba  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:0ebd  8946e8               MOV word ptr [BP + -0x18],AX
1000:0ec0  99                   CWD
1000:0ec1  2946fc               SUB word ptr [BP + -0x4],AX
1000:0ec4  1956fe               SBB word ptr [BP + -0x2],DX
1000:0ec7  50                   PUSH AX
1000:0ec8  ffb6defd             PUSH word ptr [BP + 0xfdde]
1000:0ecc  ffb6dcfd             PUSH word ptr [BP + 0xfddc]
1000:0ed0  56                   PUSH SI
1000:0ed1  e890fb               CALL 0x1000:0a64
1000:0ed4  83c408               ADD SP,0x8
1000:0ed7  8946e8               MOV word ptr [BP + -0x18],AX
1000:0eda  40                   INC AX
1000:0edb  751b                 JNZ 0x1000:0ef8
1000:0edd  8a86dafd             MOV AL,byte ptr [BP + 0xfdda]
1000:0ee1  8884ea00             MOV byte ptr [SI + 0xea],AL
1000:0ee5  833ee20005           CMP word ptr [0xe2],0x5
1000:0eea  7506                 JNZ 0x1000:0ef2
1000:0eec  c706d2000d00         MOV word ptr [0xd2],0xd
1000:0ef2  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:0ef5  e98500               JMP 0x1000:0f7d
1000:0ef8  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0efb  0b46fc               OR AX,word ptr [BP + -0x4]
1000:0efe  75a5                 JNZ 0x1000:0ea5
1000:0f00  8a86dafd             MOV AL,byte ptr [BP + 0xfdda]
1000:0f04  8884ea00             MOV byte ptr [SI + 0xea],AL
1000:0f08  33c0                 XOR AX,AX
1000:0f0a  50                   PUSH AX
1000:0f0b  ff76fa               PUSH word ptr [BP + -0x6]
1000:0f0e  ff76f8               PUSH word ptr [BP + -0x8]
1000:0f11  56                   PUSH SI
1000:0f12  e8abf7               CALL 0x1000:06c0
1000:0f15  83c408               ADD SP,0x8
1000:0f18  33c0                 XOR AX,AX
1000:0f1a  eb61                 JMP 0x1000:0f7d
1000:0f1c  33c0                 XOR AX,AX
1000:0f1e  50                   PUSH AX
1000:0f1f  ff7608               PUSH word ptr [BP + 0x8]
1000:0f22  ff7606               PUSH word ptr [BP + 0x6]
1000:0f25  56                   PUSH SI
1000:0f26  e897f7               CALL 0x1000:06c0
1000:0f29  83c408               ADD SP,0x8
1000:0f2c  c746ea0040           MOV word ptr [BP + -0x16],0x4000
1000:0f31  8976ec               MOV word ptr [BP + -0x14],SI
1000:0f34  c746ee0000           MOV word ptr [BP + -0x12],0x0
1000:0f39  8b86defd             MOV AX,word ptr [BP + 0xfdde]
1000:0f3d  8986e0fd             MOV word ptr [BP + 0xfde0],AX
1000:0f41  8986e6fd             MOV word ptr [BP + 0xfde6],AX
1000:0f45  8b86dcfd             MOV AX,word ptr [BP + 0xfddc]
1000:0f49  8946f0               MOV word ptr [BP + -0x10],AX
1000:0f4c  8d86e0fd             LEA AX,[BP + 0xfde0]
1000:0f50  16                   PUSH SS
1000:0f51  50                   PUSH AX
1000:0f52  8d46ea               LEA AX,[BP + -0x16]
1000:0f55  16                   PUSH SS
1000:0f56  50                   PUSH AX
1000:0f57  16                   PUSH SS
1000:0f58  50                   PUSH AX
1000:0f59  e82600               CALL 0x1000:0f82
1000:0f5c  83c40c               ADD SP,0xc
1000:0f5f  33c0                 XOR AX,AX
1000:0f61  50                   PUSH AX
1000:0f62  ff76fa               PUSH word ptr [BP + -0x6]
1000:0f65  ff76f8               PUSH word ptr [BP + -0x8]
1000:0f68  56                   PUSH SI
1000:0f69  e854f7               CALL 0x1000:06c0
1000:0f6c  83c408               ADD SP,0x8
1000:0f6f  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0f73  7405                 JZ 0x1000:0f7a
1000:0f75  b8ffff               MOV AX,0xffff
1000:0f78  eb03                 JMP 0x1000:0f7d
1000:0f7a  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:0f7d  5e                   POP SI
1000:0f7e  8be5                 MOV SP,BP
1000:0f80  5d                   POP BP
1000:0f81  c3                   RET

; ==== FUNCTION FUN_1000_0f82 entry=1000:0f82 sig=undefined2 __cdecl16near FUN_1000_0f82(undefined4 param_1, undefined2 * param_2, undefined2 * param_3)
1000:0f82  55                   PUSH BP
1000:0f83  8bec                 MOV BP,SP
1000:0f85  56                   PUSH SI
1000:0f86  57                   PUSH DI
1000:0f87  1e                   PUSH DS
1000:0f88  c57e04               LDS DI,[BP + 0x4]
1000:0f8b  8b05                 MOV AX,word ptr [DI]
1000:0f8d  8b5d02               MOV BX,word ptr [DI + 0x2]
1000:0f90  8b4d04               MOV CX,word ptr [DI + 0x4]
1000:0f93  8b5506               MOV DX,word ptr [DI + 0x6]
1000:0f96  8b7508               MOV SI,word ptr [DI + 0x8]
1000:0f99  ff750a               PUSH word ptr [DI + 0xa]
1000:0f9c  c57e0c               LDS DI,[BP + 0xc]
1000:0f9f  8e05                 MOV ES,word ptr [DI]
1000:0fa1  8e5d06               MOV DS,word ptr [DI + 0x6]
1000:0fa4  5f                   POP DI
1000:0fa5  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0fac  7407                 JZ 0x1000:0fb5
1000:0fae  9a8c00f011           CALLF 0x11f0:008c
1000:0fb3  eb02                 JMP 0x1000:0fb7
1000:0fb5  cd21                 INT 0x21
1000:0fb7  57                   PUSH DI
1000:0fb8  1e                   PUSH DS
1000:0fb9  c57e0c               LDS DI,[BP + 0xc]
1000:0fbc  8c05                 MOV word ptr [DI],ES
1000:0fbe  8f4506               POP word ptr [DI + 0x6]
1000:0fc1  c57e08               LDS DI,[BP + 0x8]
1000:0fc4  8905                 MOV word ptr [DI],AX
1000:0fc6  895d02               MOV word ptr [DI + 0x2],BX
1000:0fc9  894d04               MOV word ptr [DI + 0x4],CX
1000:0fcc  895506               MOV word ptr [DI + 0x6],DX
1000:0fcf  897508               MOV word ptr [DI + 0x8],SI
1000:0fd2  8f450a               POP word ptr [DI + 0xa]
1000:0fd5  7204                 JC 0x1000:0fdb
1000:0fd7  33f6                 XOR SI,SI
1000:0fd9  eb0d                 JMP 0x1000:0fe8
1000:0fdb  1f                   POP DS
1000:0fdc  1e                   PUSH DS
1000:0fdd  e860f6               CALL 0x1000:0640
1000:0fe0  c57e08               LDS DI,[BP + 0x8]
1000:0fe3  be0100               MOV SI,0x1
1000:0fe6  8b05                 MOV AX,word ptr [DI]
1000:0fe8  89750c               MOV word ptr [DI + 0xc],SI
1000:0feb  1f                   POP DS
1000:0fec  5f                   POP DI
1000:0fed  5e                   POP SI
1000:0fee  8be5                 MOV SP,BP
1000:0ff0  5d                   POP BP
1000:0ff1  c3                   RET

; ==== FUNCTION FUN_1000_0ff2 entry=1000:0ff2 sig=char * __cdecl16near FUN_1000_0ff2(char * param_1, char param_2)
1000:0ff2  55                   PUSH BP
1000:0ff3  8bec                 MOV BP,SP
1000:0ff5  57                   PUSH DI
1000:0ff6  c47e04               LES DI,[BP + 0x4]
1000:0ff9  8bdf                 MOV BX,DI
1000:0ffb  33c0                 XOR AX,AX
1000:0ffd  b9ffff               MOV CX,0xffff
1000:1000  f2ae                 SCASB.REPNE ES:DI
1000:1002  f7d1                 NOT CX
1000:1004  8a4608               MOV AL,byte ptr [BP + 0x8]
1000:1007  8bfb                 MOV DI,BX
1000:1009  f2ae                 SCASB.REPNE ES:DI
1000:100b  740d                 JZ 0x1000:101a
1000:100d  0ac0                 OR AL,AL
1000:100f  7503                 JNZ 0x1000:1014
1000:1011  47                   INC DI
1000:1012  eb06                 JMP 0x1000:101a
1000:1014  33c0                 XOR AX,AX
1000:1016  33d2                 XOR DX,DX
1000:1018  eb05                 JMP 0x1000:101f
1000:101a  8d45ff               LEA AX,[DI + -0x1]
1000:101d  8cc2                 MOV DX,ES
1000:101f  5f                   POP DI
1000:1020  8be5                 MOV SP,BP
1000:1022  5d                   POP BP
1000:1023  c3                   RET

; ==== FUNCTION FUN_1000_1024 entry=1000:1024 sig=int __cdecl16near FUN_1000_1024(byte * param_1, byte * param_2)
1000:1024  55                   PUSH BP
1000:1025  8bec                 MOV BP,SP
1000:1027  8bd6                 MOV DX,SI
1000:1029  1e                   PUSH DS
1000:102a  c57608               LDS SI,[BP + 0x8]
1000:102d  c45e04               LES BX,[BP + 0x4]
1000:1030  b0ff                 MOV AL,0xff
1000:1032  0ac0                 OR AL,AL
1000:1034  742d                 JZ 0x1000:1063
1000:1036  ac                   LODSB SI
1000:1037  268a27               MOV AH,byte ptr ES:[BX]
1000:103a  43                   INC BX
1000:103b  3ae0                 CMP AH,AL
1000:103d  74f3                 JZ 0x1000:1032
1000:103f  2c41                 SUB AL,0x41
1000:1041  3c1a                 CMP AL,0x1a
1000:1043  1ac9                 SBB CL,CL
1000:1045  80e120               AND CL,0x20
1000:1048  02c1                 ADD AL,CL
1000:104a  0441                 ADD AL,0x41
1000:104c  86e0                 XCHG AL,AH
1000:104e  2c41                 SUB AL,0x41
1000:1050  3c1a                 CMP AL,0x1a
1000:1052  1ac9                 SBB CL,CL
1000:1054  80e120               AND CL,0x20
1000:1057  02c1                 ADD AL,CL
1000:1059  0441                 ADD AL,0x41
1000:105b  3ac4                 CMP AL,AH
1000:105d  74d3                 JZ 0x1000:1032
1000:105f  1ac0                 SBB AL,AL
1000:1061  1cff                 SBB AL,0xff
1000:1063  98                   CBW
1000:1064  1f                   POP DS
1000:1065  8bf2                 MOV SI,DX
1000:1067  5d                   POP BP
1000:1068  c3                   RET
; undefined 1 bytes at 1000:1069

; ==== FUNCTION FUN_1000_106a entry=1000:106a sig=uint __cdecl16near FUN_1000_106a(byte * param_1, byte * param_2, int param_3)
1000:106a  55                   PUSH BP
1000:106b  8bec                 MOV BP,SP
1000:106d  57                   PUSH DI
1000:106e  56                   PUSH SI
1000:106f  1e                   PUSH DS
1000:1070  c57604               LDS SI,[BP + 0x4]
1000:1073  c47e08               LES DI,[BP + 0x8]
1000:1076  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1079  e33e                 JCXZ 0x1000:10b9
1000:107b  b741                 MOV BH,0x41
1000:107d  b35a                 MOV BL,0x5a
1000:107f  b620                 MOV DH,0x20
1000:1081  8a24                 MOV AH,byte ptr [SI]
1000:1083  268a05               MOV AL,byte ptr ES:[DI]
1000:1086  0ae4                 OR AH,AH
1000:1088  7420                 JZ 0x1000:10aa
1000:108a  0ac0                 OR AL,AL
1000:108c  741c                 JZ 0x1000:10aa
1000:108e  46                   INC SI
1000:108f  47                   INC DI
1000:1090  3ae7                 CMP AH,BH
1000:1092  7206                 JC 0x1000:109a
1000:1094  3ae3                 CMP AH,BL
1000:1096  7702                 JA 0x1000:109a
1000:1098  02e6                 ADD AH,DH
1000:109a  3ac7                 CMP AL,BH
1000:109c  7206                 JC 0x1000:10a4
1000:109e  3ac3                 CMP AL,BL
1000:10a0  7702                 JA 0x1000:10a4
1000:10a2  02c6                 ADD AL,DH
1000:10a4  3ae0                 CMP AH,AL
1000:10a6  7508                 JNZ 0x1000:10b0
1000:10a8  e2d7                 LOOP 0x1000:1081
1000:10aa  33c9                 XOR CX,CX
1000:10ac  3ae0                 CMP AH,AL
1000:10ae  7409                 JZ 0x1000:10b9
1000:10b0  b90000               MOV CX,0x0
1000:10b3  7202                 JC 0x1000:10b7
1000:10b5  49                   DEC CX
1000:10b6  49                   DEC CX
1000:10b7  f7d1                 NOT CX
1000:10b9  8bc1                 MOV AX,CX
1000:10bb  1f                   POP DS
1000:10bc  5e                   POP SI
1000:10bd  5f                   POP DI
1000:10be  8be5                 MOV SP,BP
1000:10c0  5d                   POP BP
1000:10c1  c3                   RET

; ==== FUNCTION FUN_1000_10c2 entry=1000:10c2 sig=undefined2 * __cdecl16near FUN_1000_10c2(undefined2 * param_1, undefined1 param_2, uint param_3)
1000:10c2  55                   PUSH BP
1000:10c3  8bec                 MOV BP,SP
1000:10c5  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:10c8  e338                 JCXZ 0x1000:1102
1000:10ca  57                   PUSH DI
1000:10cb  c47e04               LES DI,[BP + 0x4]
1000:10ce  8bd7                 MOV DX,DI
1000:10d0  f7da                 NEG DX
1000:10d2  740c                 JZ 0x1000:10e0
1000:10d4  2bd1                 SUB DX,CX
1000:10d6  1bdb                 SBB BX,BX
1000:10d8  23d3                 AND DX,BX
1000:10da  03d1                 ADD DX,CX
1000:10dc  87d1                 XCHG CX,DX
1000:10de  2bd1                 SUB DX,CX
1000:10e0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:10e3  8ae0                 MOV AH,AL
1000:10e5  d1e9                 SHR CX,0x1
1000:10e7  f3ab                 STOSW.REP ES:DI
1000:10e9  13c9                 ADC CX,CX
1000:10eb  f3aa                 STOSB.REP ES:DI
1000:10ed  87d1                 XCHG CX,DX
1000:10ef  e310                 JCXZ 0x1000:1101
1000:10f1  8cc3                 MOV BX,ES
1000:10f3  81c39400             ADD BX,0x94
1000:10f7  8ec3                 MOV BX,ES
1000:10f9  d1e9                 SHR CX,0x1
1000:10fb  f3ab                 STOSW.REP ES:DI
1000:10fd  13c9                 ADC CX,CX
1000:10ff  f3aa                 STOSB.REP ES:DI
1000:1101  5f                   POP DI
1000:1102  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1105  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1108  5d                   POP BP
1000:1109  c3                   RET

; ==== FUNCTION FUN_1000_110a entry=1000:110a sig=long __stdcall16near FUN_1000_110a(void)
1000:110a  55                   PUSH BP
1000:110b  8bec                 MOV BP,SP
1000:110d  1e                   PUSH DS
1000:110e  c55604               LDS DX,[BP + 0x4]
1000:1111  b80043               MOV AX,0x4300
1000:1114  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:111b  7407                 JZ 0x1000:1124
1000:111d  9a8c00f011           CALLF 0x11f0:008c
1000:1122  eb02                 JMP 0x1000:1126
1000:1124  cd21                 INT 0x21
1000:1126  1f                   POP DS
1000:1127  720f                 JC 0x1000:1138
1000:1129  f6460802             TEST byte ptr [BP + 0x8],0x2
1000:112d  7409                 JZ 0x1000:1138
1000:112f  f6c101               TEST CL,0x1
1000:1132  7404                 JZ 0x1000:1138
1000:1134  b8000d               MOV AX,0xd00
1000:1137  f9                   STC
1000:1138  e9e3f4               JMP 0x1000:061e
; undefined 1 bytes at 1000:113b

; ==== FUNCTION FUN_1000_113c entry=1000:113c sig=undefined FUN_1000_113c(void)
1000:113c  55                   PUSH BP
1000:113d  8bec                 MOV BP,SP
1000:113f  b439                 MOV AH,0x39
1000:1141  eb05                 JMP 0x1000:1148

; ==== FUNCTION FUN_1000_1143 entry=1000:1143 sig=long __stdcall16near FUN_1000_1143(void)
1000:1143  55                   PUSH BP
1000:1144  8bec                 MOV BP,SP
1000:1146  b43b                 MOV AH,0x3b
1000:1148  1e                   PUSH DS
1000:1149  c55604               LDS DX,[BP + 0x4]
1000:114c  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1153  7407                 JZ 0x1000:115c
1000:1155  9a8c00f011           CALLF 0x11f0:008c
1000:115a  eb02                 JMP 0x1000:115e
1000:115c  cd21                 INT 0x21
1000:115e  1f                   POP DS
1000:115f  e9bcf4               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_1162 entry=1000:1162 sig=long __stdcall16near FUN_1000_1162(undefined4 param_1)
1000:1162  55                   PUSH BP
1000:1163  8bec                 MOV BP,SP
1000:1165  b43a                 MOV AH,0x3a
1000:1167  1e                   PUSH DS
1000:1168  c55604               LDS DX,[BP + 0x4]
1000:116b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1172  7407                 JZ 0x1000:117b
1000:1174  9a8c00f011           CALLF 0x11f0:008c
1000:1179  eb02                 JMP 0x1000:117d
1000:117b  cd21                 INT 0x21
1000:117d  73df                 JNC 0x1000:115e
1000:117f  83f810               CMP AX,0x10
1000:1182  75da                 JNZ 0x1000:115e
1000:1184  92                   XCHG AX,DX
1000:1185  93                   XCHG AX,BX
1000:1186  8a07                 MOV AL,byte ptr [BX]
1000:1188  43                   INC BX
1000:1189  3c00                 CMP AL,0x0
1000:118b  740a                 JZ 0x1000:1197
1000:118d  3c3f                 CMP AL,0x3f
1000:118f  7404                 JZ 0x1000:1195
1000:1191  3c2a                 CMP AL,0x2a
1000:1193  75f1                 JNZ 0x1000:1186
1000:1195  b203                 MOV DL,0x3
1000:1197  92                   XCHG AX,DX
1000:1198  f9                   STC
1000:1199  ebc3                 JMP 0x1000:115e
; undefined 1 bytes at 1000:119b

; ==== FUNCTION FUN_1000_119c entry=1000:119c sig=int __cdecl16near FUN_1000_119c(void)
1000:119c  55                   PUSH BP
1000:119d  8bec                 MOV BP,SP
1000:119f  b419                 MOV AH,0x19
1000:11a1  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11a8  7407                 JZ 0x1000:11b1
1000:11aa  9a8c00f011           CALLF 0x11f0:008c
1000:11af  eb02                 JMP 0x1000:11b3
1000:11b1  cd21                 INT 0x21
1000:11b3  b400                 MOV AH,0x0
1000:11b5  40                   INC AX
1000:11b6  5d                   POP BP
1000:11b7  c3                   RET

; ==== FUNCTION FUN_1000_11b8 entry=1000:11b8 sig=undefined2 __cdecl16near FUN_1000_11b8(char param_1)
1000:11b8  55                   PUSH BP
1000:11b9  8bec                 MOV BP,SP
1000:11bb  8a5604               MOV DL,byte ptr [BP + 0x4]
1000:11be  4a                   DEC DX
1000:11bf  b40e                 MOV AH,0xe
1000:11c1  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11c8  7407                 JZ 0x1000:11d1
1000:11ca  9a8c00f011           CALLF 0x11f0:008c
1000:11cf  eb02                 JMP 0x1000:11d3
1000:11d1  cd21                 INT 0x21
1000:11d3  b419                 MOV AH,0x19
1000:11d5  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11dc  7407                 JZ 0x1000:11e5
1000:11de  9a8c00f011           CALLF 0x11f0:008c
1000:11e3  eb02                 JMP 0x1000:11e7
1000:11e5  cd21                 INT 0x21
1000:11e7  40                   INC AX
1000:11e8  3a4604               CMP AL,byte ptr [BP + 0x4]
1000:11eb  b8ffff               MOV AX,0xffff
1000:11ee  7501                 JNZ 0x1000:11f1
1000:11f0  40                   INC AX
1000:11f1  5d                   POP BP
1000:11f2  c3                   RET
; undefined 1 bytes at 1000:11f3

; ==== FUNCTION FUN_1000_11f4 entry=1000:11f4 sig=undefined __cdecl16near FUN_1000_11f4(char * param_1, int param_2, uint param_3)
1000:11f4  55                   PUSH BP
1000:11f5  8bec                 MOV BP,SP
1000:11f7  ff7608               PUSH word ptr [BP + 0x8]
1000:11fa  ff7606               PUSH word ptr [BP + 0x6]
1000:11fd  ff7604               PUSH word ptr [BP + 0x4]
1000:1200  33c0                 XOR AX,AX
1000:1202  50                   PUSH AX
1000:1203  e80400               CALL 0x1000:120a
1000:1206  8be5                 MOV SP,BP
1000:1208  5d                   POP BP
1000:1209  c3                   RET

; ==== FUNCTION FUN_1000_120a entry=1000:120a sig=undefined __cdecl16near FUN_1000_120a(int param_1, char * param_2, int param_3, uint param_4)
1000:120a  55                   PUSH BP
1000:120b  8bec                 MOV BP,SP
1000:120d  81ec2e01             SUB SP,0x12e
1000:1211  56                   PUSH SI
1000:1212  8b760a               MOV SI,word ptr [BP + 0xa]
1000:1215  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:1219  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:121d  8c96d6fe             MOV word ptr [BP + 0xfed6],SS
1000:1221  837e0400             CMP word ptr [BP + 0x4],0x0
1000:1225  7506                 JNZ 0x1000:122d
1000:1227  e872ff               CALL 0x1000:119c
1000:122a  894604               MOV word ptr [BP + 0x4],AX
1000:122d  8a4604               MOV AL,byte ptr [BP + 0x4]
1000:1230  0440                 ADD AL,0x40
1000:1232  c49ed4fe             LES BX,[BP + 0xfed4]
1000:1236  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:123a  268807               MOV byte ptr ES:[BX],AL
1000:123d  8b9ed4fe             MOV BX,word ptr [BP + 0xfed4]
1000:1241  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:1245  26c6073a             MOV byte ptr ES:[BX],0x3a
1000:1249  8b9ed4fe             MOV BX,word ptr [BP + 0xfed4]
1000:124d  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:1251  26c6075c             MOV byte ptr ES:[BX],0x5c
1000:1255  c686effe47           MOV byte ptr [BP + 0xfeef],0x47
1000:125a  8a4604               MOV AL,byte ptr [BP + 0x4]
1000:125d  8886f4fe             MOV byte ptr [BP + 0xfef4],AL
1000:1261  8c86d8fe             MOV word ptr [BP + 0xfed8],ES
1000:1265  8c86defe             MOV word ptr [BP + 0xfede],ES
1000:1269  8b86d4fe             MOV AX,word ptr [BP + 0xfed4]
1000:126d  8986f6fe             MOV word ptr [BP + 0xfef6],AX
1000:1271  8d86d8fe             LEA AX,[BP + 0xfed8]
1000:1275  16                   PUSH SS
1000:1276  50                   PUSH AX
1000:1277  8d86e0fe             LEA AX,[BP + 0xfee0]
1000:127b  16                   PUSH SS
1000:127c  50                   PUSH AX
1000:127d  8d86eefe             LEA AX,[BP + 0xfeee]
1000:1281  16                   PUSH SS
1000:1282  50                   PUSH AX
1000:1283  e8fcfc               CALL 0x1000:0f82
1000:1286  83c40c               ADD SP,0xc
1000:1289  83beecfe00           CMP word ptr [BP + 0xfeec],0x0
1000:128e  7414                 JZ 0x1000:12a4
1000:1290  c706d2000d00         MOV word ptr [0xd2],0xd
1000:1296  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1000:129a  a3e200               MOV [0xe2],AX
1000:129d  33c0                 XOR AX,AX
1000:129f  99                   CWD
1000:12a0  eb7a                 JMP 0x1000:131c
; undefined 2 bytes at 1000:12a2
1000:12a4  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:12a8  16                   PUSH SS
1000:12a9  50                   PUSH AX
1000:12aa  e8cbfa               CALL 0x1000:0d78
1000:12ad  83c404               ADD SP,0x4
1000:12b0  40                   INC AX
1000:12b1  8986d2fe             MOV word ptr [BP + 0xfed2],AX
1000:12b5  8b4606               MOV AX,word ptr [BP + 0x6]
1000:12b8  8b5608               MOV DX,word ptr [BP + 0x8]
1000:12bb  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:12bf  8996d6fe             MOV word ptr [BP + 0xfed6],DX
1000:12c3  0bd0                 OR DX,AX
1000:12c5  7533                 JNZ 0x1000:12fa
1000:12c7  39b6d2fe             CMP word ptr [BP + 0xfed2],SI
1000:12cb  7e04                 JLE 0x1000:12d1
1000:12cd  8bb6d2fe             MOV SI,word ptr [BP + 0xfed2]
1000:12d1  56                   PUSH SI
1000:12d2  e84403               CALL 0x1000:1619
1000:12d5  83c402               ADD SP,0x2
1000:12d8  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:12dc  8996d6fe             MOV word ptr [BP + 0xfed6],DX
1000:12e0  0bd0                 OR DX,AX
1000:12e2  750c                 JNZ 0x1000:12f0
1000:12e4  c706d2000c00         MOV word ptr [0xd2],0xc
1000:12ea  8b96d6fe             MOV DX,word ptr [BP + 0xfed6]
1000:12ee  eb2c                 JMP 0x1000:131c
1000:12f0  8b96d6fe             MOV DX,word ptr [BP + 0xfed6]
1000:12f4  894606               MOV word ptr [BP + 0x6],AX
1000:12f7  895608               MOV word ptr [BP + 0x8],DX
1000:12fa  39b6d2fe             CMP word ptr [BP + 0xfed2],SI
1000:12fe  7e08                 JLE 0x1000:1308
1000:1300  c706d2002200         MOV word ptr [0xd2],0x22
1000:1306  eb95                 JMP 0x1000:129d
1000:1308  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:130c  16                   PUSH SS
1000:130d  50                   PUSH AX
1000:130e  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1000:1312  ffb6d4fe             PUSH word ptr [BP + 0xfed4]
1000:1316  e823fa               CALL 0x1000:0d3c
1000:1319  83c408               ADD SP,0x8
1000:131c  5e                   POP SI
1000:131d  8be5                 MOV SP,BP
1000:131f  5d                   POP BP
1000:1320  c3                   RET
; undefined 1 bytes at 1000:1321

; ==== FUNCTION FUN_1000_1322 entry=1000:1322 sig=long __stdcall16near FUN_1000_1322(void)
1000:1322  55                   PUSH BP
1000:1323  8bec                 MOV BP,SP
1000:1325  57                   PUSH DI
1000:1326  1e                   PUSH DS
1000:1327  c55604               LDS DX,[BP + 0x4]
1000:132a  c47e08               LES DI,[BP + 0x8]
1000:132d  b456                 MOV AH,0x56
1000:132f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1336  7407                 JZ 0x1000:133f
1000:1338  9a8c00f011           CALLF 0x11f0:008c
1000:133d  eb02                 JMP 0x1000:1341
1000:133f  cd21                 INT 0x21
1000:1341  1f                   POP DS
1000:1342  5f                   POP DI
1000:1343  e9d8f2               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_1346 entry=1000:1346 sig=undefined __stdcall16near FUN_1000_1346(void)
1000:1346  55                   PUSH BP
1000:1347  8bec                 MOV BP,SP
1000:1349  1e                   PUSH DS
1000:134a  b04f                 MOV AL,0x4f
1000:134c  c55604               LDS DX,[BP + 0x4]
1000:134f  eb09                 JMP 0x1000:135a

; ==== FUNCTION FUN_1000_1351 entry=1000:1351 sig=undefined __stdcall16near FUN_1000_1351(void)
1000:1351  55                   PUSH BP
1000:1352  8bec                 MOV BP,SP
1000:1354  1e                   PUSH DS
1000:1355  b04e                 MOV AL,0x4e
1000:1357  c5560a               LDS DX,[BP + 0xa]
1000:135a  b42f                 MOV AH,0x2f
1000:135c  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1363  7407                 JZ 0x1000:136c
1000:1365  9a8c00f011           CALLF 0x11f0:008c
1000:136a  eb02                 JMP 0x1000:136e
1000:136c  cd21                 INT 0x21
1000:136e  b41a                 MOV AH,0x1a
1000:1370  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1377  7407                 JZ 0x1000:1380
1000:1379  9a8c00f011           CALLF 0x11f0:008c
1000:137e  eb02                 JMP 0x1000:1382
1000:1380  cd21                 INT 0x21
1000:1382  3c4e                 CMP AL,0x4e
1000:1384  7506                 JNZ 0x1000:138c
1000:1386  c55604               LDS DX,[BP + 0x4]
1000:1389  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:138c  8ae0                 MOV AH,AL
1000:138e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1395  7407                 JZ 0x1000:139e
1000:1397  9a8c00f011           CALLF 0x11f0:008c
1000:139c  eb02                 JMP 0x1000:13a0
1000:139e  cd21                 INT 0x21
1000:13a0  50                   PUSH AX
1000:13a1  9f                   LAHF
1000:13a2  50                   PUSH AX
1000:13a3  8cc2                 MOV DX,ES
1000:13a5  8eda                 MOV DX,DS
1000:13a7  8bd3                 MOV DX,BX
1000:13a9  b41a                 MOV AH,0x1a
1000:13ab  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:13b2  7407                 JZ 0x1000:13bb
1000:13b4  9a8c00f011           CALLF 0x11f0:008c
1000:13b9  eb02                 JMP 0x1000:13bd
1000:13bb  cd21                 INT 0x21
1000:13bd  58                   POP AX
1000:13be  9e                   SAHF
1000:13bf  58                   POP AX
1000:13c0  1f                   POP DS
1000:13c1  e962f2               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_13c4 entry=1000:13c4 sig=undefined __stdcall16near FUN_1000_13c4(undefined2 param_1, undefined2 * param_2, undefined2 * param_3)
1000:13c4  55                   PUSH BP
1000:13c5  8bec                 MOV BP,SP
1000:13c7  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:13ca  b80057               MOV AX,0x5700
1000:13cd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:13d4  7407                 JZ 0x1000:13dd
1000:13d6  9a8c00f011           CALLF 0x11f0:008c
1000:13db  eb02                 JMP 0x1000:13df
1000:13dd  cd21                 INT 0x21
1000:13df  720c                 JC 0x1000:13ed
1000:13e1  c45e0a               LES BX,[BP + 0xa]
1000:13e4  26890f               MOV word ptr ES:[BX],CX
1000:13e7  c45e06               LES BX,[BP + 0x6]
1000:13ea  268917               MOV word ptr ES:[BX],DX
1000:13ed  e936f2               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_13f0 entry=1000:13f0 sig=undefined __stdcall16near FUN_1000_13f0(void)
1000:13f0  55                   PUSH BP
1000:13f1  8bec                 MOV BP,SP
1000:13f3  1e                   PUSH DS
1000:13f4  c55604               LDS DX,[BP + 0x4]
1000:13f7  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:13fa  b80143               MOV AX,0x4301
1000:13fd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1404  7407                 JZ 0x1000:140d
1000:1406  9a8c00f011           CALLF 0x11f0:008c
1000:140b  eb02                 JMP 0x1000:140f
1000:140d  cd21                 INT 0x21
1000:140f  1f                   POP DS
1000:1410  e913f2               JMP 0x1000:0626
; undefined 1 bytes at 1000:1413

; ==== FUNCTION FUN_1000_1414 entry=1000:1414 sig=undefined __stdcall16near FUN_1000_1414(void)
1000:1414  55                   PUSH BP
1000:1415  8bec                 MOV BP,SP
1000:1417  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:141a  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:141d  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1420  b80157               MOV AX,0x5701
1000:1423  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:142a  7407                 JZ 0x1000:1433
1000:142c  9a8c00f011           CALLF 0x11f0:008c
1000:1431  eb02                 JMP 0x1000:1435
1000:1433  cd21                 INT 0x21
1000:1435  e9eef1               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_1438 entry=1000:1438 sig=undefined2 __cdecl16near FUN_1000_1438(undefined1 * param_1)
1000:1438  55                   PUSH BP
1000:1439  8bec                 MOV BP,SP
1000:143b  b42a                 MOV AH,0x2a
1000:143d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1444  7407                 JZ 0x1000:144d
1000:1446  9a8c00f011           CALLF 0x11f0:008c
1000:144b  eb02                 JMP 0x1000:144f
1000:144d  cd21                 INT 0x21
1000:144f  1e                   PUSH DS
1000:1450  c55e04               LDS BX,[BP + 0x4]
1000:1453  894f02               MOV word ptr [BX + 0x2],CX
1000:1456  887701               MOV byte ptr [BX + 0x1],DH
1000:1459  8817                 MOV byte ptr [BX],DL
1000:145b  884704               MOV byte ptr [BX + 0x4],AL
1000:145e  1f                   POP DS
1000:145f  33c0                 XOR AX,AX
1000:1461  8be5                 MOV SP,BP
1000:1463  5d                   POP BP
1000:1464  c3                   RET
; undefined 1 bytes at 1000:1465

; ==== FUNCTION FUN_1000_1466 entry=1000:1466 sig=undefined2 __cdecl16near FUN_1000_1466(undefined1 * param_1)
1000:1466  55                   PUSH BP
1000:1467  8bec                 MOV BP,SP
1000:1469  b42c                 MOV AH,0x2c
1000:146b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1472  7407                 JZ 0x1000:147b
1000:1474  9a8c00f011           CALLF 0x11f0:008c
1000:1479  eb02                 JMP 0x1000:147d
1000:147b  cd21                 INT 0x21
1000:147d  1e                   PUSH DS
1000:147e  c55e04               LDS BX,[BP + 0x4]
1000:1481  882f                 MOV byte ptr [BX],CH
1000:1483  884f01               MOV byte ptr [BX + 0x1],CL
1000:1486  887702               MOV byte ptr [BX + 0x2],DH
1000:1489  885703               MOV byte ptr [BX + 0x3],DL
1000:148c  1f                   POP DS
1000:148d  33c0                 XOR AX,AX
1000:148f  8be5                 MOV SP,BP
1000:1491  5d                   POP BP
1000:1492  c3                   RET
; undefined 1 bytes at 1000:1493

; ==== FUNCTION FUN_1000_1494 entry=1000:1494 sig=undefined FUN_1000_1494(void)
1000:1494  55                   PUSH BP
1000:1495  8bec                 MOV BP,SP
1000:1497  57                   PUSH DI
1000:1498  56                   PUSH SI
1000:1499  53                   PUSH BX
1000:149a  33ff                 XOR DI,DI
1000:149c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:149f  0bc0                 OR AX,AX
1000:14a1  7d11                 JGE 0x1000:14b4
1000:14a3  47                   INC DI
1000:14a4  8b5606               MOV DX,word ptr [BP + 0x6]
1000:14a7  f7d8                 NEG AX
1000:14a9  f7da                 NEG DX
1000:14ab  83d800               SBB AX,0x0
1000:14ae  894608               MOV word ptr [BP + 0x8],AX
1000:14b1  895606               MOV word ptr [BP + 0x6],DX
1000:14b4  8b460c               MOV AX,word ptr [BP + 0xc]
1000:14b7  0bc0                 OR AX,AX
1000:14b9  7d11                 JGE 0x1000:14cc
1000:14bb  47                   INC DI
1000:14bc  8b560a               MOV DX,word ptr [BP + 0xa]
1000:14bf  f7d8                 NEG AX
1000:14c1  f7da                 NEG DX
1000:14c3  83d800               SBB AX,0x0
1000:14c6  89460c               MOV word ptr [BP + 0xc],AX
1000:14c9  89560a               MOV word ptr [BP + 0xa],DX
1000:14cc  0bc0                 OR AX,AX
1000:14ce  7515                 JNZ 0x1000:14e5
1000:14d0  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:14d3  8b4608               MOV AX,word ptr [BP + 0x8]
1000:14d6  33d2                 XOR DX,DX
1000:14d8  f7f1                 DIV CX
1000:14da  8bd8                 MOV BX,AX
1000:14dc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:14df  f7f1                 DIV CX
1000:14e1  8bd3                 MOV DX,BX
1000:14e3  eb38                 JMP 0x1000:151d
1000:14e5  8bd8                 MOV BX,AX
1000:14e7  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:14ea  8b5608               MOV DX,word ptr [BP + 0x8]
1000:14ed  8b4606               MOV AX,word ptr [BP + 0x6]
1000:14f0  d1eb                 SHR BX,0x1
1000:14f2  d1d9                 RCR CX,0x1
1000:14f4  d1ea                 SHR DX,0x1
1000:14f6  d1d8                 RCR AX,0x1
1000:14f8  0bdb                 OR BX,BX
1000:14fa  75f4                 JNZ 0x1000:14f0
1000:14fc  f7f1                 DIV CX
1000:14fe  8bf0                 MOV SI,AX
1000:1500  f7660c               MUL word ptr [BP + 0xc]
1000:1503  91                   XCHG AX,CX
1000:1504  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1507  f7e6                 MUL SI
1000:1509  03d1                 ADD DX,CX
1000:150b  720c                 JC 0x1000:1519
1000:150d  3b5608               CMP DX,word ptr [BP + 0x8]
1000:1510  7707                 JA 0x1000:1519
1000:1512  7206                 JC 0x1000:151a
1000:1514  3b4606               CMP AX,word ptr [BP + 0x6]
1000:1517  7601                 JBE 0x1000:151a
1000:1519  4e                   DEC SI
1000:151a  33d2                 XOR DX,DX
1000:151c  96                   XCHG AX,SI
1000:151d  4f                   DEC DI
1000:151e  7507                 JNZ 0x1000:1527
1000:1520  f7da                 NEG DX
1000:1522  f7d8                 NEG AX
1000:1524  83da00               SBB DX,0x0
1000:1527  5b                   POP BX
1000:1528  5e                   POP SI
1000:1529  5f                   POP DI
1000:152a  5d                   POP BP
1000:152b  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_152e entry=1000:152e sig=undefined4 __stdcall16near FUN_1000_152e(uint param_1, uint param_2, uint param_3, uint param_4)
1000:152e  55                   PUSH BP
1000:152f  8bec                 MOV BP,SP
1000:1531  57                   PUSH DI
1000:1532  56                   PUSH SI
1000:1533  53                   PUSH BX
1000:1534  33ff                 XOR DI,DI
1000:1536  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1539  0bc0                 OR AX,AX
1000:153b  7d11                 JGE 0x1000:154e
1000:153d  47                   INC DI
1000:153e  8b5604               MOV DX,word ptr [BP + 0x4]
1000:1541  f7d8                 NEG AX
1000:1543  f7da                 NEG DX
1000:1545  83d800               SBB AX,0x0
1000:1548  894606               MOV word ptr [BP + 0x6],AX
1000:154b  895604               MOV word ptr [BP + 0x4],DX
1000:154e  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1551  0bc0                 OR AX,AX
1000:1553  7d11                 JGE 0x1000:1566
1000:1555  47                   INC DI
1000:1556  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1559  f7d8                 NEG AX
1000:155b  f7da                 NEG DX
1000:155d  83d800               SBB AX,0x0
1000:1560  89460a               MOV word ptr [BP + 0xa],AX
1000:1563  895608               MOV word ptr [BP + 0x8],DX
1000:1566  0bc0                 OR AX,AX
1000:1568  7515                 JNZ 0x1000:157f
1000:156a  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:156d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1570  33d2                 XOR DX,DX
1000:1572  f7f1                 DIV CX
1000:1574  8bd8                 MOV BX,AX
1000:1576  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1579  f7f1                 DIV CX
1000:157b  8bd3                 MOV DX,BX
1000:157d  eb38                 JMP 0x1000:15b7
1000:157f  8bd8                 MOV BX,AX
1000:1581  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:1584  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1587  8b4604               MOV AX,word ptr [BP + 0x4]
1000:158a  d1eb                 SHR BX,0x1
1000:158c  d1d9                 RCR CX,0x1
1000:158e  d1ea                 SHR DX,0x1
1000:1590  d1d8                 RCR AX,0x1
1000:1592  0bdb                 OR BX,BX
1000:1594  75f4                 JNZ 0x1000:158a
1000:1596  f7f1                 DIV CX
1000:1598  8bf0                 MOV SI,AX
1000:159a  f7660a               MUL word ptr [BP + 0xa]
1000:159d  91                   XCHG AX,CX
1000:159e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:15a1  f7e6                 MUL SI
1000:15a3  03d1                 ADD DX,CX
1000:15a5  720c                 JC 0x1000:15b3
1000:15a7  3b5606               CMP DX,word ptr [BP + 0x6]
1000:15aa  7707                 JA 0x1000:15b3
1000:15ac  7206                 JC 0x1000:15b4
1000:15ae  3b4604               CMP AX,word ptr [BP + 0x4]
1000:15b1  7601                 JBE 0x1000:15b4
1000:15b3  4e                   DEC SI
1000:15b4  33d2                 XOR DX,DX
1000:15b6  96                   XCHG AX,SI
1000:15b7  4f                   DEC DI
1000:15b8  7507                 JNZ 0x1000:15c1
1000:15ba  f7da                 NEG DX
1000:15bc  f7d8                 NEG AX
1000:15be  83da00               SBB DX,0x0
1000:15c1  5b                   POP BX
1000:15c2  5e                   POP SI
1000:15c3  5f                   POP DI
1000:15c4  5d                   POP BP
1000:15c5  c20800               RET 0x8

; ==== FUNCTION FUN_1000_15c8 entry=1000:15c8 sig=long __stdcall16near FUN_1000_15c8(uint param_1, int param_2, uint param_3, int param_4)
1000:15c8  55                   PUSH BP
1000:15c9  8bec                 MOV BP,SP
1000:15cb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:15ce  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:15d1  0bc8                 OR CX,AX
1000:15d3  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:15d6  7509                 JNZ 0x1000:15e1
1000:15d8  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15db  f7e1                 MUL CX
1000:15dd  5d                   POP BP
1000:15de  c20800               RET 0x8
1000:15e1  53                   PUSH BX
1000:15e2  f7e1                 MUL CX
1000:15e4  8bd8                 MOV BX,AX
1000:15e6  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15e9  f7660a               MUL word ptr [BP + 0xa]
1000:15ec  03d8                 ADD BX,AX
1000:15ee  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15f1  f7e1                 MUL CX
1000:15f3  03d3                 ADD DX,BX
1000:15f5  5b                   POP BX
1000:15f6  5d                   POP BP
1000:15f7  c20800               RET 0x8

; ==== FUNCTION FUN_1000_15fa entry=1000:15fa sig=undefined __cdecl16near FUN_1000_15fa(void)
1000:15fa  55                   PUSH BP
1000:15fb  8bec                 MOV BP,SP
1000:15fd  5d                   POP BP
1000:15fe  c3                   RET

; ==== FUNCTION FUN_1000_15ff entry=1000:15ff sig=undefined __stdcall16near FUN_1000_15ff(void)
1000:15ff  b81400               MOV AX,0x14
1000:1602  e951ef               JMP 0x1000:0556
; undefined 1 bytes at 1000:1605

; ==== FUNCTION FUN_1000_1606 entry=1000:1606 sig=undefined __cdecl16near FUN_1000_1606(undefined4 param_1)
1000:1606  55                   PUSH BP
1000:1607  8bec                 MOV BP,SP
1000:1609  56                   PUSH SI
1000:160a  c47604               LES SI,[BP + 0x4]
1000:160d  8cc1                 MOV CX,ES
1000:160f  e305                 JCXZ 0x1000:1616
1000:1611  26804cfe01           OR byte ptr ES:[SI + -0x2],0x1
1000:1616  5e                   POP SI
1000:1617  5d                   POP BP
1000:1618  c3                   RET

; ==== FUNCTION FUN_1000_1619 entry=1000:1619 sig=undefined __cdecl16near FUN_1000_1619(uint param_1)
1000:1619  55                   PUSH BP
1000:161a  8bec                 MOV BP,SP
1000:161c  56                   PUSH SI
1000:161d  57                   PUSH DI
1000:161e  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:1621  83f9e6               CMP CX,-0x1a
1000:1624  7769                 JA 0x1000:168f
1000:1626  1e                   PUSH DS
1000:1627  a14c02               MOV AX,[0x24c]
1000:162a  0bc0                 OR AX,AX
1000:162c  7448                 JZ 0x1000:1676
1000:162e  bf1817               MOV DI,0x1718
1000:1631  8b365402             MOV SI,word ptr [0x254]
1000:1635  c51e4e02             LDS BX,[0x24e]
1000:1639  1e                   PUSH DS
1000:163a  56                   PUSH SI
1000:163b  57                   PUSH DI
1000:163c  ffd7                 CALL DI
1000:163e  5f                   POP DI
1000:163f  5e                   POP SI
1000:1640  732b                 JNC 0x1000:166d
1000:1642  8cda                 MOV DX,DS
1000:1644  c55f0e               LDS BX,[BX + 0xe]
1000:1647  3bd6                 CMP DX,SI
1000:1649  75ef                 JNZ 0x1000:163a
1000:164b  58                   POP AX
1000:164c  1f                   POP DS
1000:164d  1e                   PUSH DS
1000:164e  c4364e02             LES SI,[0x24e]
1000:1652  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:1656  c51e4a02             LDS BX,[0x24a]
1000:165a  8cda                 MOV DX,DS
1000:165c  3bd0                 CMP DX,AX
1000:165e  75d9                 JNZ 0x1000:1639
1000:1660  1f                   POP DS
1000:1661  1e                   PUSH DS
1000:1662  81ff260c             CMP DI,0xc26
1000:1666  740e                 JZ 0x1000:1676
1000:1668  bf260c               MOV DI,0xc26
1000:166b  ebc4                 JMP 0x1000:1631
1000:166d  5e                   POP SI
1000:166e  81ff1817             CMP DI,0x1718
1000:1672  740f                 JZ 0x1000:1683
1000:1674  eb0a                 JMP 0x1000:1680
1000:1676  07                   POP ES
1000:1677  06                   PUSH ES
1000:1678  bf4a02               MOV DI,0x24a
1000:167b  e81601               CALL 0x1000:1794
1000:167e  720e                 JC 0x1000:168e
1000:1680  e89500               CALL 0x1000:1718
1000:1683  1f                   POP DS
1000:1684  89165002             MOV word ptr [0x250],DX
1000:1688  891e4e02             MOV word ptr [0x24e],BX
1000:168c  eb1c                 JMP 0x1000:16aa
1000:168e  1f                   POP DS
1000:168f  33c0                 XOR AX,AX
1000:1691  99                   CWD
1000:1692  39064802             CMP word ptr [0x248],AX
1000:1696  7412                 JZ 0x1000:16aa
1000:1698  ff7604               PUSH word ptr [BP + 0x4]
1000:169b  ff164802             CALL word ptr [0x248]
1000:169f  83c402               ADD SP,0x2
1000:16a2  99                   CWD
1000:16a3  0bc0                 OR AX,AX
1000:16a5  7403                 JZ 0x1000:16aa
1000:16a7  e974ff               JMP 0x1000:161e
1000:16aa  5f                   POP DI
1000:16ab  5e                   POP SI
1000:16ac  5d                   POP BP
1000:16ad  c3                   RET

; ==== FUNCTION FUN_1000_16ae entry=1000:16ae sig=undefined __cdecl16near FUN_1000_16ae(void)
1000:16ae  06                   PUSH ES
1000:16af  57                   PUSH DI
1000:16b0  8bf8                 MOV DI,AX
1000:16b2  03fb                 ADD DI,BX
1000:16b4  897f04               MOV word ptr [BX + 0x4],DI
1000:16b7  4f                   DEC DI
1000:16b8  4f                   DEC DI
1000:16b9  83e818               SUB AX,0x18
1000:16bc  8d7716               LEA SI,[BX + 0x16]
1000:16bf  c705feff             MOV word ptr [DI],0xfffe
1000:16c3  897f0c               MOV word ptr [BX + 0xc],DI
1000:16c6  48                   DEC AX
1000:16c7  8904                 MOV word ptr [SI],AX
1000:16c9  8c1f                 MOV word ptr [BX],DS
1000:16cb  8bc6                 MOV AX,SI
1000:16cd  8cda                 MOV DX,DS
1000:16cf  8ec2                 MOV DX,ES
1000:16d1  8d7f08               LEA DI,[BX + 0x8]
1000:16d4  fc                   CLD
1000:16d5  ab                   STOSW ES:DI
1000:16d6  ab                   STOSW ES:DI
1000:16d7  47                   INC DI
1000:16d8  47                   INC DI
1000:16d9  33c0                 XOR AX,AX
1000:16db  ab                   STOSW ES:DI
1000:16dc  ab                   STOSW ES:DI
1000:16dd  ab                   STOSW ES:DI
1000:16de  ab                   STOSW ES:DI
1000:16df  5f                   POP DI
1000:16e0  07                   POP ES
1000:16e1  c3                   RET

; ==== FUNCTION FUN_1000_16e2 entry=1000:16e2 sig=undefined __cdecl16near FUN_1000_16e2(void)
1000:16e2  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:16e6  0bc0                 OR AX,AX
1000:16e8  7509                 JNZ 0x1000:16f3
1000:16ea  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:16ee  26891d               MOV word ptr ES:[DI],BX
1000:16f1  eb14                 JMP 0x1000:1707
1000:16f3  06                   PUSH ES
1000:16f4  26c47508             LES SI,ES:[DI + 0x8]
1000:16f8  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:16fc  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:1700  8c4714               MOV word ptr [BX + 0x14],ES
1000:1703  897712               MOV word ptr [BX + 0x12],SI
1000:1706  07                   POP ES
1000:1707  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:170b  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:170f  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:1713  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:1717  c3                   RET

; ==== FUNCTION FUN_1000_1718 entry=1000:1718 sig=uint * __cdecl16near FUN_1000_1718(void)
1000:1718  41                   INC CX
1000:1719  80e1fe               AND CL,0xfe
1000:171c  53                   PUSH BX
1000:171d  fc                   CLD
1000:171e  8b770a               MOV SI,word ptr [BX + 0xa]
1000:1721  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:1724  33ff                 XOR DI,DI
1000:1726  eb23                 JMP 0x1000:174b
1000:1728  8bc3                 MOV AX,BX
1000:172a  5b                   POP BX
1000:172b  a801                 TEST AL,0x1
1000:172d  7542                 JNZ 0x1000:1771
1000:172f  53                   PUSH BX
1000:1730  8b7708               MOV SI,word ptr [BX + 0x8]
1000:1733  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:1736  3bde                 CMP BX,SI
1000:1738  7436                 JZ 0x1000:1770
1000:173a  4b                   DEC BX
1000:173b  33ff                 XOR DI,DI
1000:173d  eb0c                 JMP 0x1000:174b
; undefined 1 bytes at 1000:173f
1000:1740  8d54fe               LEA DX,[SI + -0x2]
1000:1743  3bd3                 CMP DX,BX
1000:1745  73e1                 JNC 0x1000:1728
1000:1747  03f0                 ADD SI,AX
1000:1749  7223                 JC 0x1000:176e
1000:174b  ad                   LODSW SI
1000:174c  a801                 TEST AL,0x1
1000:174e  74f0                 JZ 0x1000:1740
1000:1750  8bfe                 MOV DI,SI
1000:1752  48                   DEC AX
1000:1753  3bc1                 CMP AX,CX
1000:1755  7323                 JNC 0x1000:177a
1000:1757  03f0                 ADD SI,AX
1000:1759  7213                 JC 0x1000:176e
1000:175b  8bd0                 MOV DX,AX
1000:175d  ad                   LODSW SI
1000:175e  a801                 TEST AL,0x1
1000:1760  74de                 JZ 0x1000:1740
1000:1762  03c2                 ADD AX,DX
1000:1764  83c002               ADD AX,0x2
1000:1767  8bf7                 MOV SI,DI
1000:1769  8944fe               MOV word ptr [SI + -0x2],AX
1000:176c  ebe4                 JMP 0x1000:1752
1000:176e  8bc0                 MOV AX,AX
1000:1770  5b                   POP BX
1000:1771  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1774  89470a               MOV word ptr [BX + 0xa],AX
1000:1777  f9                   STC
1000:1778  eb19                 JMP 0x1000:1793
1000:177a  5b                   POP BX
1000:177b  894cfe               MOV word ptr [SI + -0x2],CX
1000:177e  7409                 JZ 0x1000:1789
1000:1780  03f9                 ADD DI,CX
1000:1782  2bc1                 SUB AX,CX
1000:1784  48                   DEC AX
1000:1785  8905                 MOV word ptr [DI],AX
1000:1787  2bf9                 SUB DI,CX
1000:1789  03f9                 ADD DI,CX
1000:178b  897f0a               MOV word ptr [BX + 0xa],DI
1000:178e  8bc6                 MOV AX,SI
1000:1790  8cda                 MOV DX,DS
1000:1792  f8                   CLC
1000:1793  c3                   RET

; ==== FUNCTION FUN_1000_1794 entry=1000:1794 sig=undefined __cdecl16near FUN_1000_1794(void)
1000:1794  8bd1                 MOV DX,CX
1000:1796  81c21910             ADD DX,0x1019
1000:179a  81e200f0             AND DX,0xf000
1000:179e  51                   PUSH CX
1000:179f  06                   PUSH ES
1000:17a0  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:17a5  33c9                 XOR CX,CX
1000:17a7  0bd2                 OR DX,DX
1000:17a9  7507                 JNZ 0x1000:17b2
1000:17ab  f7c31000             TEST BX,0x10
1000:17af  7560                 JNZ 0x1000:1811
1000:17b1  41                   INC CX
1000:17b2  53                   PUSH BX
1000:17b3  b80200               MOV AX,0x2
1000:17b6  f7c30100             TEST BX,0x1
1000:17ba  7503                 JNZ 0x1000:17bf
1000:17bc  b82000               MOV AX,0x20
1000:17bf  50                   PUSH AX
1000:17c0  51                   PUSH CX
1000:17c1  52                   PUSH DX
1000:17c2  9a0800f011           CALLF 0x11f0:0008
1000:17c7  5b                   POP BX
1000:17c8  0bc0                 OR AX,AX
1000:17ca  7445                 JZ 0x1000:1811
1000:17cc  50                   PUSH AX
1000:17cd  f7c30100             TEST BX,0x1
1000:17d1  7410                 JZ 0x1000:17e3
1000:17d3  50                   PUSH AX
1000:17d4  9a1400f011           CALLF 0x11f0:0014
1000:17d9  0bc0                 OR AX,AX
1000:17db  752e                 JNZ 0x1000:180b
1000:17dd  0bc2                 OR AX,DX
1000:17df  742a                 JZ 0x1000:180b
1000:17e1  8bc2                 MOV AX,DX
1000:17e3  8ed8                 MOV AX,DS
1000:17e5  50                   PUSH AX
1000:17e6  9a1c00f011           CALLF 0x11f0:001c
1000:17eb  0bd0                 OR DX,AX
1000:17ed  741c                 JZ 0x1000:180b
1000:17ef  8bd0                 MOV DX,AX
1000:17f1  58                   POP AX
1000:17f2  07                   POP ES
1000:17f3  59                   POP CX
1000:17f4  33db                 XOR BX,BX
1000:17f6  894706               MOV word ptr [BX + 0x6],AX
1000:17f9  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:17fd  894702               MOV word ptr [BX + 0x2],AX
1000:1800  8bc2                 MOV AX,DX
1000:1802  e8a9fe               CALL 0x1000:16ae
1000:1805  e8dafe               CALL 0x1000:16e2
1000:1808  f8                   CLC
1000:1809  eb09                 JMP 0x1000:1814
1000:180b  b81200               MOV AX,0x12
1000:180e  e945ed               JMP 0x1000:0556
1000:1811  07                   POP ES
1000:1812  59                   POP CX
1000:1813  f9                   STC
1000:1814  c3                   RET
; undefined 1 bytes at 1000:1815

; ==== FUNCTION FUN_1000_1816 entry=1000:1816 sig=undefined2 __stdcall16near FUN_1000_1816(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
1000:1816  c8f60900             ENTER 0x9f6,0x0
1000:181a  57                   PUSH DI
1000:181b  56                   PUSH SI
1000:181c  c6860cfe00           MOV byte ptr [BP + 0xfe0c],0x0
1000:1821  e80e7f               CALL 0x1000:9732
1000:1824  680001               PUSH 0x100
1000:1827  e8c894               CALL 0x1000:acf2
1000:182a  5b                   POP BX
1000:182b  a3ea03               MOV [0x3ea],AX
1000:182e  8916ec03             MOV word ptr [0x3ec],DX
1000:1832  ff760c               PUSH word ptr [BP + 0xc]
1000:1835  52                   PUSH DX
1000:1836  50                   PUSH AX
1000:1837  680001               PUSH 0x100
1000:183a  9a3400f011           CALLF 0x11f0:0034
1000:183f  ff36ec03             PUSH word ptr [0x3ec]
1000:1843  ff36ea03             PUSH word ptr [0x3ea]
1000:1847  9a7400f011           CALLF 0x11f0:0074
1000:184c  0306ea03             ADD AX,word ptr [0x3ea]
1000:1850  8b16ec03             MOV DX,word ptr [0x3ec]
1000:1854  2d0300               SUB AX,0x3
1000:1857  52                   PUSH DX
1000:1858  50                   PUSH AX
1000:1859  680010               PUSH 0x1000
1000:185c  68deb6               PUSH -0x4922
1000:185f  9a6c00f011           CALLF 0x11f0:006c
1000:1864  680040               PUSH 0x4000
1000:1867  e88894               CALL 0x1000:acf2
1000:186a  5b                   POP BX
1000:186b  a32007               MOV [0x720],AX
1000:186e  89162207             MOV word ptr [0x722],DX
1000:1872  c746f40100           MOV word ptr [BP + -0xc],0x1
1000:1877  8d860cfd             LEA AX,[BP + 0xfd0c]
1000:187b  16                   PUSH SS
1000:187c  50                   PUSH AX
1000:187d  ff7608               PUSH word ptr [BP + 0x8]
1000:1880  ff7606               PUSH word ptr [BP + 0x6]
1000:1883  9a6c00f011           CALLF 0x11f0:006c
1000:1888  80be0cfd00           CMP byte ptr [BP + 0xfd0c],0x0
1000:188d  754e                 JNZ 0x1000:18dd
1000:188f  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:1893  16                   PUSH SS
1000:1894  50                   PUSH AX
1000:1895  ff36ec03             PUSH word ptr [0x3ec]
1000:1899  ff36ea03             PUSH word ptr [0x3ea]
1000:189d  9a6c00f011           CALLF 0x11f0:006c
1000:18a2  6a00                 PUSH 0x0
1000:18a4  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:18a8  16                   PUSH SS
1000:18a9  50                   PUSH AX
1000:18aa  e80d84               CALL 0x1000:9cba
1000:18ad  83c406               ADD SP,0x6
1000:18b0  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:18b4  16                   PUSH SS
1000:18b5  50                   PUSH AX
1000:18b6  9a7400f011           CALLF 0x11f0:0074
1000:18bb  8bf8                 MOV DI,AX
1000:18bd  8d830bfc             LEA AX,[BP + DI + 0xfc0b]
1000:18c1  8bf0                 MOV SI,AX
1000:18c3  8c56fe               MOV word ptr [BP + -0x2],SS
1000:18c6  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:18c9  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:18cd  3bf0                 CMP SI,AX
1000:18cf  7611                 JBE 0x1000:18e2
1000:18d1  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:18d4  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:18d8  7408                 JZ 0x1000:18e2
1000:18da  4e                   DEC SI
1000:18db  ebec                 JMP 0x1000:18c9
1000:18dd  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:18e0  eb3a                 JMP 0x1000:191c
1000:18e2  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:18e5  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:18e9  7501                 JNZ 0x1000:18ec
1000:18eb  46                   INC SI
1000:18ec  06                   PUSH ES
1000:18ed  56                   PUSH SI
1000:18ee  680010               PUSH 0x1000
1000:18f1  68e2b6               PUSH -0x491e
1000:18f4  9a6c00f011           CALLF 0x11f0:006c
1000:18f9  6a00                 PUSH 0x0
1000:18fb  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:18ff  16                   PUSH SS
1000:1900  50                   PUSH AX
1000:1901  e86e85               CALL 0x1000:9e72
1000:1904  83c406               ADD SP,0x6
1000:1907  0bc0                 OR AX,AX
1000:1909  7511                 JNZ 0x1000:191c
1000:190b  8d860cfd             LEA AX,[BP + 0xfd0c]
1000:190f  16                   PUSH SS
1000:1910  50                   PUSH AX
1000:1911  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:1915  16                   PUSH SS
1000:1916  50                   PUSH AX
1000:1917  9a6c00f011           CALLF 0x11f0:006c
1000:191c  6a02                 PUSH 0x2
1000:191e  680010               PUSH 0x1000
1000:1921  68eeb6               PUSH -0x4912
1000:1924  8d860cfd             LEA AX,[BP + 0xfd0c]
1000:1928  16                   PUSH SS
1000:1929  50                   PUSH AX
1000:192a  e83df7               CALL 0x1000:106a
1000:192d  83c40a               ADD SP,0xa
1000:1930  0bc0                 OR AX,AX
1000:1932  7503                 JNZ 0x1000:1937
1000:1934  e94101               JMP 0x1000:1a78
1000:1937  833ed00302           CMP word ptr [0x3d0],0x2
1000:193c  7503                 JNZ 0x1000:1941
1000:193e  e93201               JMP 0x1000:1a73
1000:1941  6a00                 PUSH 0x0
1000:1943  680010               PUSH 0x1000
1000:1946  68f2b6               PUSH -0x490e
1000:1949  682b1a               PUSH 0x1a2b
1000:194c  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:1950  16                   PUSH SS
1000:1951  50                   PUSH AX
1000:1952  9a8800f011           CALLF 0x11f0:0088
1000:1957  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:195b  16                   PUSH SS
1000:195c  50                   PUSH AX
1000:195d  9a7400f011           CALLF 0x11f0:0074
1000:1962  8bf0                 MOV SI,AX
1000:1964  8d8209fb             LEA AX,[BP + SI + 0xfb09]
1000:1968  16                   PUSH SS
1000:1969  50                   PUSH AX
1000:196a  680010               PUSH 0x1000
1000:196d  68f6b6               PUSH -0x490a
1000:1970  9a6c00f011           CALLF 0x11f0:006c
1000:1975  57                   PUSH DI
1000:1976  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:197a  16                   PUSH SS
1000:197b  50                   PUSH AX
1000:197c  680001               PUSH 0x100
1000:197f  9a3400f011           CALLF 0x11f0:0034
1000:1984  6a00                 PUSH 0x0
1000:1986  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:198a  16                   PUSH SS
1000:198b  50                   PUSH AX
1000:198c  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1990  16                   PUSH SS
1000:1991  50                   PUSH AX
1000:1992  e83385               CALL 0x1000:9ec8
1000:1995  83c40a               ADD SP,0xa
1000:1998  0bc0                 OR AX,AX
1000:199a  7411                 JZ 0x1000:19ad
1000:199c  be0100               MOV SI,0x1
1000:199f  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:19a3  16                   PUSH SS
1000:19a4  50                   PUSH AX
1000:19a5  e84893               CALL 0x1000:acf0
1000:19a8  83c404               ADD SP,0x4
1000:19ab  eb02                 JMP 0x1000:19af
1000:19ad  33f6                 XOR SI,SI
1000:19af  833ef80300           CMP word ptr [0x3f8],0x0
1000:19b4  7403                 JZ 0x1000:19b9
1000:19b6  e9ba00               JMP 0x1000:1a73
1000:19b9  0bf6                 OR SI,SI
1000:19bb  7503                 JNZ 0x1000:19c0
1000:19bd  e99f00               JMP 0x1000:1a5f
1000:19c0  8d8e0cfa             LEA CX,[BP + 0xfa0c]
1000:19c4  16                   PUSH SS
1000:19c5  51                   PUSH CX
1000:19c6  8d960cfb             LEA DX,[BP + 0xfb0c]
1000:19ca  16                   PUSH SS
1000:19cb  52                   PUSH DX
1000:19cc  9a6c00f011           CALLF 0x11f0:006c
1000:19d1  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:19d5  16                   PUSH SS
1000:19d6  50                   PUSH AX
1000:19d7  680010               PUSH 0x1000
1000:19da  68fab6               PUSH -0x4906
1000:19dd  9a7000f011           CALLF 0x11f0:0070
1000:19e2  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:19e6  16                   PUSH SS
1000:19e7  50                   PUSH AX
1000:19e8  8d860cfd             LEA AX,[BP + 0xfd0c]
1000:19ec  16                   PUSH SS
1000:19ed  50                   PUSH AX
1000:19ee  9a7000f011           CALLF 0x11f0:0070
1000:19f3  8d860cf9             LEA AX,[BP + 0xf90c]
1000:19f7  16                   PUSH SS
1000:19f8  50                   PUSH AX
1000:19f9  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:19fd  16                   PUSH SS
1000:19fe  50                   PUSH AX
1000:19ff  9a6c00f011           CALLF 0x11f0:006c
1000:1a04  8d860cf9             LEA AX,[BP + 0xf90c]
1000:1a08  16                   PUSH SS
1000:1a09  50                   PUSH AX
1000:1a0a  9a7400f011           CALLF 0x11f0:0074
1000:1a0f  8bf0                 MOV SI,AX
1000:1a11  8d8209f9             LEA AX,[BP + SI + 0xf909]
1000:1a15  16                   PUSH SS
1000:1a16  50                   PUSH AX
1000:1a17  680010               PUSH 0x1000
1000:1a1a  68deb6               PUSH -0x4922
1000:1a1d  9a6c00f011           CALLF 0x11f0:006c
1000:1a22  6a00                 PUSH 0x0
1000:1a24  8d860cf9             LEA AX,[BP + 0xf90c]
1000:1a28  16                   PUSH SS
1000:1a29  50                   PUSH AX
1000:1a2a  ff36ec03             PUSH word ptr [0x3ec]
1000:1a2e  ff36ea03             PUSH word ptr [0x3ea]
1000:1a32  e89384               CALL 0x1000:9ec8
1000:1a35  83c40a               ADD SP,0xa
1000:1a38  0bc0                 OR AX,AX
1000:1a3a  740c                 JZ 0x1000:1a48
1000:1a3c  8d860cf9             LEA AX,[BP + 0xf90c]
1000:1a40  16                   PUSH SS
1000:1a41  50                   PUSH AX
1000:1a42  e8ab92               CALL 0x1000:acf0
1000:1a45  83c404               ADD SP,0x4
1000:1a48  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1a4c  16                   PUSH SS
1000:1a4d  50                   PUSH AX
1000:1a4e  6a05                 PUSH 0x5
1000:1a50  9abc00f011           CALLF 0x11f0:00bc
1000:1a55  3d2000               CMP AX,0x20
1000:1a58  7219                 JC 0x1000:1a73
1000:1a5a  33c0                 XOR AX,AX
1000:1a5c  e96d0c               JMP 0x1000:26cc
1000:1a5f  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:1a63  16                   PUSH SS
1000:1a64  50                   PUSH AX
1000:1a65  8d860cff             LEA AX,[BP + 0xff0c]
1000:1a69  16                   PUSH SS
1000:1a6a  50                   PUSH AX
1000:1a6b  680002               PUSH 0x200
1000:1a6e  9a5000f011           CALLF 0x11f0:0050
1000:1a73  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:1a78  57                   PUSH DI
1000:1a79  57                   PUSH DI
1000:1a7a  6a00                 PUSH 0x0
1000:1a7c  6a6a                 PUSH 0x6a
1000:1a7e  6a00                 PUSH 0x0
1000:1a80  6a05                 PUSH 0x5
1000:1a82  9a3c00f011           CALLF 0x11f0:003c
1000:1a87  8946f2               MOV word ptr [BP + -0xe],AX
1000:1a8a  50                   PUSH AX
1000:1a8b  9a4000f011           CALLF 0x11f0:0040
1000:1a90  8946f2               MOV word ptr [BP + -0xe],AX
1000:1a93  50                   PUSH AX
1000:1a94  9a4400f011           CALLF 0x11f0:0044
1000:1a99  57                   PUSH DI
1000:1a9a  57                   PUSH DI
1000:1a9b  6a00                 PUSH 0x0
1000:1a9d  6a68                 PUSH 0x68
1000:1a9f  6a00                 PUSH 0x0
1000:1aa1  6a05                 PUSH 0x5
1000:1aa3  9a3c00f011           CALLF 0x11f0:003c
1000:1aa8  8946f0               MOV word ptr [BP + -0x10],AX
1000:1aab  50                   PUSH AX
1000:1aac  9a4000f011           CALLF 0x11f0:0040
1000:1ab1  8946f0               MOV word ptr [BP + -0x10],AX
1000:1ab4  50                   PUSH AX
1000:1ab5  9a4400f011           CALLF 0x11f0:0044
1000:1aba  57                   PUSH DI
1000:1abb  57                   PUSH DI
1000:1abc  6a00                 PUSH 0x0
1000:1abe  6a6a                 PUSH 0x6a
1000:1ac0  6a00                 PUSH 0x0
1000:1ac2  6a02                 PUSH 0x2
1000:1ac4  9a3c00f011           CALLF 0x11f0:003c
1000:1ac9  50                   PUSH AX
1000:1aca  9a4000f011           CALLF 0x11f0:0040
1000:1acf  8bf0                 MOV SI,AX
1000:1ad1  50                   PUSH AX
1000:1ad2  9a4400f011           CALLF 0x11f0:0044
1000:1ad7  57                   PUSH DI
1000:1ad8  6a00                 PUSH 0x0
1000:1ada  6a6a                 PUSH 0x6a
1000:1adc  9ad401f011           CALLF 0x11f0:01d4
1000:1ae1  a32a07               MOV [0x72a],AX
1000:1ae4  c70602080000         MOV word ptr [0x802],0x0
1000:1aea  8d860cfd             LEA AX,[BP + 0xfd0c]
1000:1aee  8946f8               MOV word ptr [BP + -0x8],AX
1000:1af1  8c56fa               MOV word ptr [BP + -0x6],SS
1000:1af4  8976ee               MOV word ptr [BP + -0x12],SI
1000:1af7  8bf0                 MOV SI,AX
1000:1af9  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1afc  26803c2f             CMP byte ptr ES:[SI],0x2f
1000:1b00  7403                 JZ 0x1000:1b05
1000:1b02  e9f500               JMP 0x1000:1bfa
1000:1b05  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b09  98                   CBW
1000:1b0a  8bd8                 MOV BX,AX
1000:1b0c  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:1b11  7408                 JZ 0x1000:1b1b
1000:1b13  98                   CBW
1000:1b14  8bc8                 MOV CX,AX
1000:1b16  83e920               SUB CX,0x20
1000:1b19  eb07                 JMP 0x1000:1b22
1000:1b1b  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b1f  98                   CBW
1000:1b20  8bc8                 MOV CX,AX
1000:1b22  83f95a               CMP CX,0x5a
1000:1b25  751b                 JNZ 0x1000:1b42
1000:1b27  26807c017a           CMP byte ptr ES:[SI + 0x1],0x7a
1000:1b2c  7506                 JNZ 0x1000:1b34
1000:1b2e  c706fc060100         MOV word ptr [0x6fc],0x1
1000:1b34  46                   INC SI
1000:1b35  46                   INC SI
1000:1b36  26803c20             CMP byte ptr ES:[SI],0x20
1000:1b3a  7403                 JZ 0x1000:1b3f
1000:1b3c  e9ae00               JMP 0x1000:1bed
1000:1b3f  46                   INC SI
1000:1b40  ebf4                 JMP 0x1000:1b36
1000:1b42  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b46  98                   CBW
1000:1b47  8bd8                 MOV BX,AX
1000:1b49  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:1b4e  7408                 JZ 0x1000:1b58
1000:1b50  98                   CBW
1000:1b51  8bc8                 MOV CX,AX
1000:1b53  83e920               SUB CX,0x20
1000:1b56  eb07                 JMP 0x1000:1b5f
1000:1b58  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b5c  98                   CBW
1000:1b5d  8bc8                 MOV CX,AX
1000:1b5f  83f941               CMP CX,0x41
1000:1b62  7508                 JNZ 0x1000:1b6c
1000:1b64  c70602080100         MOV word ptr [0x802],0x1
1000:1b6a  eb7f                 JMP 0x1000:1beb
1000:1b6c  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b70  98                   CBW
1000:1b71  8bd8                 MOV BX,AX
1000:1b73  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:1b78  7408                 JZ 0x1000:1b82
1000:1b7a  98                   CBW
1000:1b7b  8bc8                 MOV CX,AX
1000:1b7d  83e920               SUB CX,0x20
1000:1b80  eb07                 JMP 0x1000:1b89
1000:1b82  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b86  98                   CBW
1000:1b87  8bc8                 MOV CX,AX
1000:1b89  83f953               CMP CX,0x53
1000:1b8c  750b                 JNZ 0x1000:1b99
1000:1b8e  b80100               MOV AX,0x1
1000:1b91  a3ba06               MOV [0x6ba],AX
1000:1b94  a30208               MOV [0x802],AX
1000:1b97  eb52                 JMP 0x1000:1beb
1000:1b99  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b9d  98                   CBW
1000:1b9e  8bd8                 MOV BX,AX
1000:1ba0  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:1ba5  7408                 JZ 0x1000:1baf
1000:1ba7  98                   CBW
1000:1ba8  8bc8                 MOV CX,AX
1000:1baa  83e920               SUB CX,0x20
1000:1bad  eb07                 JMP 0x1000:1bb6
1000:1baf  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1bb3  98                   CBW
1000:1bb4  8bc8                 MOV CX,AX
1000:1bb6  83f952               CMP CX,0x52
1000:1bb9  7508                 JNZ 0x1000:1bc3
1000:1bbb  c706c0060100         MOV word ptr [0x6c0],0x1
1000:1bc1  eb28                 JMP 0x1000:1beb
1000:1bc3  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1bc7  98                   CBW
1000:1bc8  8bd8                 MOV BX,AX
1000:1bca  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:1bcf  7408                 JZ 0x1000:1bd9
1000:1bd1  98                   CBW
1000:1bd2  8bc8                 MOV CX,AX
1000:1bd4  83e920               SUB CX,0x20
1000:1bd7  eb07                 JMP 0x1000:1be0
1000:1bd9  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1bdd  98                   CBW
1000:1bde  8bc8                 MOV CX,AX
1000:1be0  83f955               CMP CX,0x55
1000:1be3  7515                 JNZ 0x1000:1bfa
1000:1be5  c70628070100         MOV word ptr [0x728],0x1
1000:1beb  46                   INC SI
1000:1bec  46                   INC SI
1000:1bed  26803c20             CMP byte ptr ES:[SI],0x20
1000:1bf1  7403                 JZ 0x1000:1bf6
1000:1bf3  e903ff               JMP 0x1000:1af9
1000:1bf6  46                   INC SI
1000:1bf7  ebf4                 JMP 0x1000:1bed
1000:1bf9  46                   INC SI
1000:1bfa  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1bfd  26803c20             CMP byte ptr ES:[SI],0x20
1000:1c01  74f6                 JZ 0x1000:1bf9
1000:1c03  8976f8               MOV word ptr [BP + -0x8],SI
1000:1c06  6a20                 PUSH 0x20
1000:1c08  06                   PUSH ES
1000:1c09  56                   PUSH SI
1000:1c0a  e8e5f3               CALL 0x1000:0ff2
1000:1c0d  83c406               ADD SP,0x6
1000:1c10  8bf8                 MOV DI,AX
1000:1c12  8956fe               MOV word ptr [BP + -0x2],DX
1000:1c15  0bd0                 OR DX,AX
1000:1c17  743e                 JZ 0x1000:1c57
1000:1c19  833efc0600           CMP word ptr [0x6fc],0x0
1000:1c1e  7537                 JNZ 0x1000:1c57
1000:1c20  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1c23  26c60500             MOV byte ptr ES:[DI],0x0
1000:1c27  47                   INC DI
1000:1c28  893e8a06             MOV word ptr [0x68a],DI
1000:1c2c  8c068c06             MOV word ptr [0x68c],ES
1000:1c30  26803d22             CMP byte ptr ES:[DI],0x22
1000:1c34  7504                 JNZ 0x1000:1c3a
1000:1c36  ff068a06             INC word ptr [0x68a]
1000:1c3a  06                   PUSH ES
1000:1c3b  ff368a06             PUSH word ptr [0x68a]
1000:1c3f  9a7400f011           CALLF 0x11f0:0074
1000:1c44  8bf8                 MOV DI,AX
1000:1c46  4f                   DEC DI
1000:1c47  780e                 JS 0x1000:1c57
1000:1c49  c41e8a06             LES BX,[0x68a]
1000:1c4d  26803922             CMP byte ptr ES:[BX + DI],0x22
1000:1c51  7504                 JNZ 0x1000:1c57
1000:1c53  26c60100             MOV byte ptr ES:[BX + DI],0x0
1000:1c57  680010               PUSH 0x1000
1000:1c5a  680ab7               PUSH -0x48f6
1000:1c5d  680010               PUSH 0x1000
1000:1c60  6800b7               PUSH -0x4900
1000:1c63  6a00                 PUSH 0x0
1000:1c65  ff36ec03             PUSH word ptr [0x3ec]
1000:1c69  ff36ea03             PUSH word ptr [0x3ea]
1000:1c6d  9a9800f011           CALLF 0x11f0:0098
1000:1c72  a38e06               MOV [0x68e],AX
1000:1c75  680010               PUSH 0x1000
1000:1c78  680ab7               PUSH -0x48f6
1000:1c7b  680010               PUSH 0x1000
1000:1c7e  6814b7               PUSH -0x48ec
1000:1c81  6a00                 PUSH 0x0
1000:1c83  ff36ec03             PUSH word ptr [0x3ec]
1000:1c87  ff36ea03             PUSH word ptr [0x3ea]
1000:1c8b  9a9800f011           CALLF 0x11f0:0098
1000:1c90  a39006               MOV [0x690],AX
1000:1c93  680010               PUSH 0x1000
1000:1c96  680ab7               PUSH -0x48f6
1000:1c99  680010               PUSH 0x1000
1000:1c9c  6820b7               PUSH -0x48e0
1000:1c9f  68ff00               PUSH 0xff
1000:1ca2  ff36ec03             PUSH word ptr [0x3ec]
1000:1ca6  ff36ea03             PUSH word ptr [0x3ea]
1000:1caa  9a9800f011           CALLF 0x11f0:0098
1000:1caf  a39206               MOV [0x692],AX
1000:1cb2  680010               PUSH 0x1000
1000:1cb5  680ab7               PUSH -0x48f6
1000:1cb8  680010               PUSH 0x1000
1000:1cbb  682cb7               PUSH -0x48d4
1000:1cbe  6a00                 PUSH 0x0
1000:1cc0  ff36ec03             PUSH word ptr [0x3ec]
1000:1cc4  ff36ea03             PUSH word ptr [0x3ea]
1000:1cc8  9a9800f011           CALLF 0x11f0:0098
1000:1ccd  2b068e06             SUB AX,word ptr [0x68e]
1000:1cd1  a39406               MOV [0x694],AX
1000:1cd4  680010               PUSH 0x1000
1000:1cd7  680ab7               PUSH -0x48f6
1000:1cda  680010               PUSH 0x1000
1000:1cdd  6834b7               PUSH -0x48cc
1000:1ce0  6a00                 PUSH 0x0
1000:1ce2  ff36ec03             PUSH word ptr [0x3ec]
1000:1ce6  ff36ea03             PUSH word ptr [0x3ea]
1000:1cea  9a9800f011           CALLF 0x11f0:0098
1000:1cef  2b069006             SUB AX,word ptr [0x690]
1000:1cf3  a39606               MOV [0x696],AX
1000:1cf6  680010               PUSH 0x1000
1000:1cf9  680ab7               PUSH -0x48f6
1000:1cfc  680010               PUSH 0x1000
1000:1cff  683eb7               PUSH -0x48c2
1000:1d02  6a00                 PUSH 0x0
1000:1d04  ff36ec03             PUSH word ptr [0x3ec]
1000:1d08  ff36ea03             PUSH word ptr [0x3ea]
1000:1d0c  9a9800f011           CALLF 0x11f0:0098
1000:1d11  2b069206             SUB AX,word ptr [0x692]
1000:1d15  a39806               MOV [0x698],AX
1000:1d18  680010               PUSH 0x1000
1000:1d1b  680ab7               PUSH -0x48f6
1000:1d1e  680010               PUSH 0x1000
1000:1d21  6848b7               PUSH -0x48b8
1000:1d24  6a01                 PUSH 0x1
1000:1d26  ff36ec03             PUSH word ptr [0x3ec]
1000:1d2a  ff36ea03             PUSH word ptr [0x3ea]
1000:1d2e  9a9800f011           CALLF 0x11f0:0098
1000:1d33  a3a806               MOV [0x6a8],AX
1000:1d36  e82f88               CALL 0x1000:a568
1000:1d39  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:1d3d  750b                 JNZ 0x1000:1d4a
1000:1d3f  ff760c               PUSH word ptr [BP + 0xc]
1000:1d42  e88d09               CALL 0x1000:26d2
1000:1d45  5b                   POP BX
1000:1d46  0bc0                 OR AX,AX
1000:1d48  7410                 JZ 0x1000:1d5a
1000:1d4a  ff7604               PUSH word ptr [BP + 0x4]
1000:1d4d  ff760c               PUSH word ptr [BP + 0xc]
1000:1d50  e8e709               CALL 0x1000:273a
1000:1d53  83c404               ADD SP,0x4
1000:1d56  0bc0                 OR AX,AX
1000:1d58  7503                 JNZ 0x1000:1d5d
1000:1d5a  e9fdfc               JMP 0x1000:1a5a
1000:1d5d  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:1d60  833efc0600           CMP word ptr [0x6fc],0x0
1000:1d65  7409                 JZ 0x1000:1d70
1000:1d67  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1d6a  26803c00             CMP byte ptr ES:[SI],0x0
1000:1d6e  7503                 JNZ 0x1000:1d73
1000:1d70  e9ce01               JMP 0x1000:1f41
1000:1d73  c706fa060100         MOV word ptr [0x6fa],0x1
1000:1d79  ff36d603             PUSH word ptr [0x3d6]
1000:1d7d  686a20               PUSH 0x206a
1000:1d80  68e803               PUSH 0x3e8
1000:1d83  6a00                 PUSH 0x0
1000:1d85  6a00                 PUSH 0x0
1000:1d87  9a2401f011           CALLF 0x11f0:0124
1000:1d8c  eb14                 JMP 0x1000:1da2
1000:1d8e  8d46dc               LEA AX,[BP + -0x24]
1000:1d91  16                   PUSH SS
1000:1d92  50                   PUSH AX
1000:1d93  9abc01f011           CALLF 0x11f0:01bc
1000:1d98  8d46dc               LEA AX,[BP + -0x24]
1000:1d9b  16                   PUSH SS
1000:1d9c  50                   PUSH AX
1000:1d9d  9ac001f011           CALLF 0x11f0:01c0
1000:1da2  8d46dc               LEA AX,[BP + -0x24]
1000:1da5  16                   PUSH SS
1000:1da6  50                   PUSH AX
1000:1da7  6a00                 PUSH 0x0
1000:1da9  6a00                 PUSH 0x0
1000:1dab  6a00                 PUSH 0x0
1000:1dad  6a01                 PUSH 0x1
1000:1daf  9ab001f011           CALLF 0x11f0:01b0
1000:1db4  0bc0                 OR AX,AX
1000:1db6  75d6                 JNZ 0x1000:1d8e
1000:1db8  3906fa06             CMP word ptr [0x6fa],AX
1000:1dbc  75e4                 JNZ 0x1000:1da2
1000:1dbe  ff36d603             PUSH word ptr [0x3d6]
1000:1dc2  686a20               PUSH 0x206a
1000:1dc5  9a2801f011           CALLF 0x11f0:0128
1000:1dca  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1dce  16                   PUSH SS
1000:1dcf  50                   PUSH AX
1000:1dd0  ff76fa               PUSH word ptr [BP + -0x6]
1000:1dd3  56                   PUSH SI
1000:1dd4  9a6c00f011           CALLF 0x11f0:006c
1000:1dd9  6a20                 PUSH 0x20
1000:1ddb  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1ddf  16                   PUSH SS
1000:1de0  50                   PUSH AX
1000:1de1  e80ef2               CALL 0x1000:0ff2
1000:1de4  83c406               ADD SP,0x6
1000:1de7  8bf8                 MOV DI,AX
1000:1de9  8956f6               MOV word ptr [BP + -0xa],DX
1000:1dec  0bd0                 OR DX,AX
1000:1dee  7407                 JZ 0x1000:1df7
1000:1df0  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:1df3  26c60500             MOV byte ptr ES:[DI],0x0
1000:1df7  8946f4               MOV word ptr [BP + -0xc],AX
1000:1dfa  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1dfe  16                   PUSH SS
1000:1dff  50                   PUSH AX
1000:1e00  9a7400f011           CALLF 0x11f0:0074
1000:1e05  8bf8                 MOV DI,AX
1000:1e07  8d830bfa             LEA AX,[BP + DI + 0xfa0b]
1000:1e0b  8bf0                 MOV SI,AX
1000:1e0d  8c56fe               MOV word ptr [BP + -0x2],SS
1000:1e10  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1e14  3bf0                 CMP SI,AX
1000:1e16  760c                 JBE 0x1000:1e24
1000:1e18  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1e1b  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:1e1f  7403                 JZ 0x1000:1e24
1000:1e21  4e                   DEC SI
1000:1e22  ebec                 JMP 0x1000:1e10
1000:1e24  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1e27  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:1e2b  7504                 JNZ 0x1000:1e31
1000:1e2d  26c60400             MOV byte ptr ES:[SI],0x0
1000:1e31  6a00                 PUSH 0x0
1000:1e33  16                   PUSH SS
1000:1e34  50                   PUSH AX
1000:1e35  e8f062               CALL 0x1000:8128
1000:1e38  83c406               ADD SP,0x6
1000:1e3b  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1e3e  0b46f4               OR AX,word ptr [BP + -0xc]
1000:1e41  7439                 JZ 0x1000:1e7c
1000:1e43  ff46f4               INC word ptr [BP + -0xc]
1000:1e46  c45ef4               LES BX,[BP + -0xc]
1000:1e49  26803f00             CMP byte ptr ES:[BX],0x0
1000:1e4d  742d                 JZ 0x1000:1e7c
1000:1e4f  06                   PUSH ES
1000:1e50  53                   PUSH BX
1000:1e51  9a7400f011           CALLF 0x11f0:0074
1000:1e56  8bd8                 MOV BX,AX
1000:1e58  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:1e5b  035ef4               ADD BX,word ptr [BP + -0xc]
1000:1e5e  4b                   DEC BX
1000:1e5f  8bf3                 MOV SI,BX
1000:1e61  8c46fe               MOV word ptr [BP + -0x2],ES
1000:1e64  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:1e68  7504                 JNZ 0x1000:1e6e
1000:1e6a  26c60400             MOV byte ptr ES:[SI],0x0
1000:1e6e  6a00                 PUSH 0x0
1000:1e70  ff76f6               PUSH word ptr [BP + -0xa]
1000:1e73  ff76f4               PUSH word ptr [BP + -0xc]
1000:1e76  e8af62               CALL 0x1000:8128
1000:1e79  83c406               ADD SP,0x6
1000:1e7c  ff36d603             PUSH word ptr [0x3d6]
1000:1e80  9a6001f011           CALLF 0x11f0:0160
1000:1e85  eb14                 JMP 0x1000:1e9b
1000:1e87  8d46dc               LEA AX,[BP + -0x24]
1000:1e8a  16                   PUSH SS
1000:1e8b  50                   PUSH AX
1000:1e8c  9abc01f011           CALLF 0x11f0:01bc
1000:1e91  8d46dc               LEA AX,[BP + -0x24]
1000:1e94  16                   PUSH SS
1000:1e95  50                   PUSH AX
1000:1e96  9ac001f011           CALLF 0x11f0:01c0
1000:1e9b  8d46dc               LEA AX,[BP + -0x24]
1000:1e9e  16                   PUSH SS
1000:1e9f  50                   PUSH AX
1000:1ea0  6a00                 PUSH 0x0
1000:1ea2  6a00                 PUSH 0x0
1000:1ea4  6a00                 PUSH 0x0
1000:1ea6  9aac01f011           CALLF 0x11f0:01ac
1000:1eab  0bc0                 OR AX,AX
1000:1ead  75d8                 JNZ 0x1000:1e87
1000:1eaf  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1eb2  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:1eb5  ff362a07             PUSH word ptr [0x72a]
1000:1eb9  9af400f011           CALLF 0x11f0:00f4
1000:1ebe  56                   PUSH SI
1000:1ebf  9a1800f011           CALLF 0x11f0:0018
1000:1ec4  56                   PUSH SI
1000:1ec5  9a4800f011           CALLF 0x11f0:0048
1000:1eca  57                   PUSH DI
1000:1ecb  9a1800f011           CALLF 0x11f0:0018
1000:1ed0  57                   PUSH DI
1000:1ed1  9a4800f011           CALLF 0x11f0:0048
1000:1ed6  ff76f2               PUSH word ptr [BP + -0xe]
1000:1ed9  9a1800f011           CALLF 0x11f0:0018
1000:1ede  ff76f2               PUSH word ptr [BP + -0xe]
1000:1ee1  9a4800f011           CALLF 0x11f0:0048
1000:1ee6  ff760c               PUSH word ptr [BP + 0xc]
1000:1ee9  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1eed  16                   PUSH SS
1000:1eee  50                   PUSH AX
1000:1eef  680001               PUSH 0x100
1000:1ef2  9a3400f011           CALLF 0x11f0:0034
1000:1ef7  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:1efb  16                   PUSH SS
1000:1efc  50                   PUSH AX
1000:1efd  8d860cff             LEA AX,[BP + 0xff0c]
1000:1f01  16                   PUSH SS
1000:1f02  50                   PUSH AX
1000:1f03  680002               PUSH 0x200
1000:1f06  9a5000f011           CALLF 0x11f0:0050
1000:1f0b  833ec60600           CMP word ptr [0x6c6],0x0
1000:1f10  7409                 JZ 0x1000:1f1b
1000:1f12  ff36c606             PUSH word ptr [0x6c6]
1000:1f16  9af400f011           CALLF 0x11f0:00f4
1000:1f1b  833ef00700           CMP word ptr [0x7f0],0x0
1000:1f20  7409                 JZ 0x1000:1f2b
1000:1f22  ff36f007             PUSH word ptr [0x7f0]
1000:1f26  9af400f011           CALLF 0x11f0:00f4
1000:1f2b  833eae0700           CMP word ptr [0x7ae],0x0
1000:1f30  7503                 JNZ 0x1000:1f35
1000:1f32  e99407               JMP 0x1000:26c9
1000:1f35  ff36ae07             PUSH word ptr [0x7ae]
1000:1f39  9af400f011           CALLF 0x11f0:00f4
1000:1f3e  e98807               JMP 0x1000:26c9
1000:1f41  680080               PUSH -0x8000
1000:1f44  9a9000f011           CALLF 0x11f0:0090
1000:1f49  680010               PUSH 0x1000
1000:1f4c  6856b7               PUSH -0x48aa
1000:1f4f  9a8000f011           CALLF 0x11f0:0080
1000:1f54  8bf8                 MOV DI,AX
1000:1f56  83ff20               CMP DI,0x20
1000:1f59  720d                 JC 0x1000:1f68
1000:1f5b  680010               PUSH 0x1000
1000:1f5e  6860b7               PUSH -0x48a0
1000:1f61  9a8000f011           CALLF 0x11f0:0080
1000:1f66  8bf8                 MOV DI,AX
1000:1f68  83ff20               CMP DI,0x20
1000:1f6b  724c                 JC 0x1000:1fb9
1000:1f6d  50                   PUSH AX
1000:1f6e  680010               PUSH 0x1000
1000:1f71  686cb7               PUSH -0x4894
1000:1f74  9a3800f011           CALLF 0x11f0:0038
1000:1f79  a30808               MOV [0x808],AX
1000:1f7c  89160a08             MOV word ptr [0x80a],DX
1000:1f80  57                   PUSH DI
1000:1f81  680010               PUSH 0x1000
1000:1f84  687ab7               PUSH -0x4886
1000:1f87  9a3800f011           CALLF 0x11f0:0038
1000:1f8c  a3a207               MOV [0x7a2],AX
1000:1f8f  8916a407             MOV word ptr [0x7a4],DX
1000:1f93  57                   PUSH DI
1000:1f94  680010               PUSH 0x1000
1000:1f97  688ab7               PUSH -0x4876
1000:1f9a  9a3800f011           CALLF 0x11f0:0038
1000:1f9f  a3e807               MOV [0x7e8],AX
1000:1fa2  8916ea07             MOV word ptr [0x7ea],DX
1000:1fa6  57                   PUSH DI
1000:1fa7  680010               PUSH 0x1000
1000:1faa  689cb7               PUSH -0x4864
1000:1fad  9a3800f011           CALLF 0x11f0:0038
1000:1fb2  a3b007               MOV [0x7b0],AX
1000:1fb5  8916b207             MOV word ptr [0x7b2],DX
1000:1fb9  c7069a07ffff         MOV word ptr [0x79a],0xffff
1000:1fbf  c7069c07ff00         MOV word ptr [0x79c],0xff
1000:1fc5  a10a08               MOV AX,[0x80a]
1000:1fc8  0b060808             OR AX,word ptr [0x808]
1000:1fcc  7438                 JZ 0x1000:2006
1000:1fce  ff760c               PUSH word ptr [BP + 0xc]
1000:1fd1  ff1e0808             CALLF [0x808]
1000:1fd5  0bc0                 OR AX,AX
1000:1fd7  7425                 JZ 0x1000:1ffe
1000:1fd9  833ed00301           CMP word ptr [0x3d0],0x1
1000:1fde  7507                 JNZ 0x1000:1fe7
1000:1fe0  833ef80300           CMP word ptr [0x3f8],0x0
1000:1fe5  7507                 JNZ 0x1000:1fee
1000:1fe7  ff760c               PUSH word ptr [BP + 0xc]
1000:1fea  ff1ee807             CALLF [0x7e8]
1000:1fee  6a0f                 PUSH 0xf
1000:1ff0  9adc01f011           CALLF 0x11f0:01dc
1000:1ff5  a39a07               MOV [0x79a],AX
1000:1ff8  89169c07             MOV word ptr [0x79c],DX
1000:1ffc  eb08                 JMP 0x1000:2006
1000:1ffe  2bc0                 SUB AX,AX
1000:2000  a30a08               MOV [0x80a],AX
1000:2003  a30808               MOV [0x808],AX
1000:2006  c6860cf800           MOV byte ptr [BP + 0xf80c],0x0
1000:200b  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:200e  26803c00             CMP byte ptr ES:[SI],0x0
1000:2012  7403                 JZ 0x1000:2017
1000:2014  e9cc00               JMP 0x1000:20e3
1000:2017  6a48                 PUSH 0x48
1000:2019  6a00                 PUSH 0x0
1000:201b  8d4694               LEA AX,[BP + -0x6c]
1000:201e  16                   PUSH SS
1000:201f  50                   PUSH AX
1000:2020  e89ff0               CALL 0x1000:10c2
1000:2023  83c408               ADD SP,0x8
1000:2026  c746944800           MOV word ptr [BP + -0x6c],0x48
1000:202b  c746960000           MOV word ptr [BP + -0x6a],0x0
1000:2030  a1d603               MOV AX,[0x3d6]
1000:2033  894698               MOV word ptr [BP + -0x68],AX
1000:2036  8b460c               MOV AX,word ptr [BP + 0xc]
1000:2039  89469a               MOV word ptr [BP + -0x66],AX
1000:203c  c746b00001           MOV word ptr [BP + -0x50],0x100
1000:2041  c746b20000           MOV word ptr [BP + -0x4e],0x0
1000:2046  c746c40010           MOV word ptr [BP + -0x3c],0x1000
1000:204b  c746c60000           MOV word ptr [BP + -0x3a],0x0
1000:2050  680001               PUSH 0x100
1000:2053  8d860cf9             LEA AX,[BP + 0xf90c]
1000:2057  16                   PUSH SS
1000:2058  50                   PUSH AX
1000:2059  6a01                 PUSH 0x1
1000:205b  ff36ce07             PUSH word ptr [0x7ce]
1000:205f  e8c080               CALL 0x1000:a122
1000:2062  83c40a               ADD SP,0xa
1000:2065  8d860cf9             LEA AX,[BP + 0xf90c]
1000:2069  16                   PUSH SS
1000:206a  50                   PUSH AX
1000:206b  9a7400f011           CALLF 0x11f0:0074
1000:2070  8d8e0df9             LEA CX,[BP + 0xf90d]
1000:2074  03c1                 ADD AX,CX
1000:2076  8c56fe               MOV word ptr [BP + -0x2],SS
1000:2079  16                   PUSH SS
1000:207a  50                   PUSH AX
1000:207b  680010               PUSH 0x1000
1000:207e  68b0b7               PUSH -0x4850
1000:2081  89860af6             MOV word ptr [BP + 0xf60a],AX
1000:2085  9a6c00f011           CALLF 0x11f0:006c
1000:208a  16                   PUSH SS
1000:208b  ffb60af6             PUSH word ptr [BP + 0xf60a]
1000:208f  9a7400f011           CALLF 0x11f0:0074
1000:2094  8b9e0af6             MOV BX,word ptr [BP + 0xf60a]
1000:2098  03d8                 ADD BX,AX
1000:209a  43                   INC BX
1000:209b  8c56fe               MOV word ptr [BP + -0x2],SS
1000:209e  36c60700             MOV byte ptr SS:[BX],0x0
1000:20a2  8d860cf9             LEA AX,[BP + 0xf90c]
1000:20a6  89469c               MOV word ptr [BP + -0x64],AX
1000:20a9  8c569e               MOV word ptr [BP + -0x62],SS
1000:20ac  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:20b0  16                   PUSH SS
1000:20b1  50                   PUSH AX
1000:20b2  680010               PUSH 0x1000
1000:20b5  68e2b6               PUSH -0x491e
1000:20b8  9a6c00f011           CALLF 0x11f0:006c
1000:20bd  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:20c1  8946ac               MOV word ptr [BP + -0x54],AX
1000:20c4  8c56ae               MOV word ptr [BP + -0x52],SS
1000:20c7  8d4694               LEA AX,[BP + -0x6c]
1000:20ca  16                   PUSH SS
1000:20cb  50                   PUSH AX
1000:20cc  9a0002f011           CALLF 0x11f0:0200
1000:20d1  0bc0                 OR AX,AX
1000:20d3  741d                 JZ 0x1000:20f2
1000:20d5  8d860cf8             LEA AX,[BP + 0xf80c]
1000:20d9  16                   PUSH SS
1000:20da  50                   PUSH AX
1000:20db  ff76ae               PUSH word ptr [BP + -0x52]
1000:20de  ff76ac               PUSH word ptr [BP + -0x54]
1000:20e1  eb0a                 JMP 0x1000:20ed
1000:20e3  8d860cf8             LEA AX,[BP + 0xf80c]
1000:20e7  16                   PUSH SS
1000:20e8  50                   PUSH AX
1000:20e9  ff76fa               PUSH word ptr [BP + -0x6]
1000:20ec  56                   PUSH SI
1000:20ed  9a6c00f011           CALLF 0x11f0:006c
1000:20f2  680001               PUSH 0x100
1000:20f5  e8fa8b               CALL 0x1000:acf2
1000:20f8  5b                   POP BX
1000:20f9  a31407               MOV [0x714],AX
1000:20fc  89161607             MOV word ptr [0x716],DX
1000:2100  680040               PUSH 0x4000
1000:2103  e8ec8b               CALL 0x1000:acf2
1000:2106  5b                   POP BX
1000:2107  a3cc03               MOV [0x3cc],AX
1000:210a  8916ce03             MOV word ptr [0x3ce],DX
1000:210e  680040               PUSH 0x4000
1000:2111  6a00                 PUSH 0x0
1000:2113  52                   PUSH DX
1000:2114  50                   PUSH AX
1000:2115  e8aaef               CALL 0x1000:10c2
1000:2118  83c408               ADD SP,0x8
1000:211b  680001               PUSH 0x100
1000:211e  e8d18b               CALL 0x1000:acf2
1000:2121  5b                   POP BX
1000:2122  a3de03               MOV [0x3de],AX
1000:2125  8916e003             MOV word ptr [0x3e0],DX
1000:2129  680004               PUSH 0x400
1000:212c  e8c38b               CALL 0x1000:acf2
1000:212f  5b                   POP BX
1000:2130  a39607               MOV [0x796],AX
1000:2133  89169807             MOV word ptr [0x798],DX
1000:2137  680001               PUSH 0x100
1000:213a  e8b58b               CALL 0x1000:acf2
1000:213d  5b                   POP BX
1000:213e  a31807               MOV [0x718],AX
1000:2141  89161a07             MOV word ptr [0x71a],DX
1000:2145  680401               PUSH 0x104
1000:2148  e8a78b               CALL 0x1000:acf2
1000:214b  5b                   POP BX
1000:214c  a3c206               MOV [0x6c2],AX
1000:214f  8916c406             MOV word ptr [0x6c4],DX
1000:2153  680002               PUSH 0x200
1000:2156  e8998b               CALL 0x1000:acf2
1000:2159  5b                   POP BX
1000:215a  a3e603               MOV [0x3e6],AX
1000:215d  8916e803             MOV word ptr [0x3e8],DX
1000:2161  680002               PUSH 0x200
1000:2164  6a00                 PUSH 0x0
1000:2166  52                   PUSH DX
1000:2167  50                   PUSH AX
1000:2168  e857ef               CALL 0x1000:10c2
1000:216b  83c408               ADD SP,0x8
1000:216e  68007d               PUSH 0x7d00
1000:2171  e87e8b               CALL 0x1000:acf2
1000:2174  5b                   POP BX
1000:2175  a3e203               MOV [0x3e2],AX
1000:2178  8916e403             MOV word ptr [0x3e4],DX
1000:217c  68007d               PUSH 0x7d00
1000:217f  e8708b               CALL 0x1000:acf2
1000:2182  5b                   POP BX
1000:2183  a33007               MOV [0x730],AX
1000:2186  89163207             MOV word ptr [0x732],DX
1000:218a  68007d               PUSH 0x7d00
1000:218d  e8628b               CALL 0x1000:acf2
1000:2190  5b                   POP BX
1000:2191  a39e07               MOV [0x79e],AX
1000:2194  8916a007             MOV word ptr [0x7a0],DX
1000:2198  68007d               PUSH 0x7d00
1000:219b  e8548b               CALL 0x1000:acf2
1000:219e  5b                   POP BX
1000:219f  a30e07               MOV [0x70e],AX
1000:21a2  89161007             MOV word ptr [0x710],DX
1000:21a6  68007d               PUSH 0x7d00
1000:21a9  e8468b               CALL 0x1000:acf2
1000:21ac  5b                   POP BX
1000:21ad  a39e06               MOV [0x69e],AX
1000:21b0  8916a006             MOV word ptr [0x6a0],DX
1000:21b4  68007d               PUSH 0x7d00
1000:21b7  e8388b               CALL 0x1000:acf2
1000:21ba  5b                   POP BX
1000:21bb  a3f403               MOV [0x3f4],AX
1000:21be  8916f603             MOV word ptr [0x3f6],DX
1000:21c2  68007d               PUSH 0x7d00
1000:21c5  e82a8b               CALL 0x1000:acf2
1000:21c8  5b                   POP BX
1000:21c9  a3b006               MOV [0x6b0],AX
1000:21cc  8916b206             MOV word ptr [0x6b2],DX
1000:21d0  68007d               PUSH 0x7d00
1000:21d3  e81c8b               CALL 0x1000:acf2
1000:21d6  5b                   POP BX
1000:21d7  a3be07               MOV [0x7be],AX
1000:21da  8916c007             MOV word ptr [0x7c0],DX
1000:21de  68007d               PUSH 0x7d00
1000:21e1  e80e8b               CALL 0x1000:acf2
1000:21e4  5b                   POP BX
1000:21e5  a30407               MOV [0x704],AX
1000:21e8  89160607             MOV word ptr [0x706],DX
1000:21ec  68007d               PUSH 0x7d00
1000:21ef  e8008b               CALL 0x1000:acf2
1000:21f2  5b                   POP BX
1000:21f3  a3d803               MOV [0x3d8],AX
1000:21f6  8916da03             MOV word ptr [0x3da],DX
1000:21fa  68007d               PUSH 0x7d00
1000:21fd  e8f28a               CALL 0x1000:acf2
1000:2200  5b                   POP BX
1000:2201  a3bc06               MOV [0x6bc],AX
1000:2204  8916be06             MOV word ptr [0x6be],DX
1000:2208  68007d               PUSH 0x7d00
1000:220b  e8e48a               CALL 0x1000:acf2
1000:220e  5b                   POP BX
1000:220f  a3e407               MOV [0x7e4],AX
1000:2212  8916e607             MOV word ptr [0x7e6],DX
1000:2216  80be0cf800           CMP byte ptr [BP + 0xf80c],0x0
1000:221b  7503                 JNZ 0x1000:2220
1000:221d  e99d01               JMP 0x1000:23bd
1000:2220  6a00                 PUSH 0x0
1000:2222  6a00                 PUSH 0x0
1000:2224  68027f               PUSH 0x7f02
1000:2227  9acc01f011           CALLF 0x11f0:01cc
1000:222c  50                   PUSH AX
1000:222d  9a7801f011           CALLF 0x11f0:0178
1000:2232  8946fe               MOV word ptr [BP + -0x2],AX
1000:2235  8d860cfe             LEA AX,[BP + 0xfe0c]
1000:2239  16                   PUSH SS
1000:223a  50                   PUSH AX
1000:223b  8d860cf8             LEA AX,[BP + 0xf80c]
1000:223f  16                   PUSH SS
1000:2240  50                   PUSH AX
1000:2241  e86e19               CALL 0x1000:3bb2
1000:2244  83c408               ADD SP,0x8
1000:2247  0bc0                 OR AX,AX
1000:2249  7403                 JZ 0x1000:224e
1000:224b  e96701               JMP 0x1000:23b5
1000:224e  ff76fe               PUSH word ptr [BP + -0x2]
1000:2251  9a7801f011           CALLF 0x11f0:0178
1000:2256  833e020800           CMP word ptr [0x802],0x0
1000:225b  740b                 JZ 0x1000:2268
1000:225d  c706d807e803         MOV word ptr [0x7d8],0x3e8
1000:2263  c606dc030b           MOV byte ptr [0x3dc],0xb
1000:2268  833e280700           CMP word ptr [0x728],0x0
1000:226d  740b                 JZ 0x1000:227a
1000:226f  c706d807e803         MOV word ptr [0x7d8],0x3e8
1000:2275  c606dc030b           MOV byte ptr [0x3dc],0xb
1000:227a  833eba0600           CMP word ptr [0x6ba],0x0
1000:227f  7403                 JZ 0x1000:2284
1000:2281  e98d00               JMP 0x1000:2311
1000:2284  ff36d603             PUSH word ptr [0x3d6]
1000:2288  6a00                 PUSH 0x0
1000:228a  9a3c01f011           CALLF 0x11f0:013c
1000:228f  ff36d603             PUSH word ptr [0x3d6]
1000:2293  9a5801f011           CALLF 0x11f0:0158
1000:2298  0bc0                 OR AX,AX
1000:229a  7406                 JZ 0x1000:22a2
1000:229c  8b36d603             MOV SI,word ptr [0x3d6]
1000:22a0  eb02                 JMP 0x1000:22a4
1000:22a2  33f6                 XOR SI,SI
1000:22a4  ff36ce07             PUSH word ptr [0x7ce]
1000:22a8  6a00                 PUSH 0x0
1000:22aa  6a6a                 PUSH 0x6a
1000:22ac  56                   PUSH SI
1000:22ad  680010               PUSH 0x1000
1000:22b0  68f428               PUSH 0x28f4
1000:22b3  9a9001f011           CALLF 0x11f0:0190
1000:22b8  a3cc07               MOV [0x7cc],AX
1000:22bb  833e020800           CMP word ptr [0x802],0x0
1000:22c0  754f                 JNZ 0x1000:2311
1000:22c2  897ef6               MOV word ptr [BP + -0xa],DI
1000:22c5  833ed20300           CMP word ptr [0x3d2],0x0
1000:22ca  7545                 JNZ 0x1000:2311
1000:22cc  833e840600           CMP word ptr [0x684],0x0
1000:22d1  753e                 JNZ 0x1000:2311
1000:22d3  8d46dc               LEA AX,[BP + -0x24]
1000:22d6  16                   PUSH SS
1000:22d7  50                   PUSH AX
1000:22d8  6a00                 PUSH 0x0
1000:22da  6a00                 PUSH 0x0
1000:22dc  6a00                 PUSH 0x0
1000:22de  6a01                 PUSH 0x1
1000:22e0  9ab001f011           CALLF 0x11f0:01b0
1000:22e5  0bc0                 OR AX,AX
1000:22e7  74dc                 JZ 0x1000:22c5
1000:22e9  ff36cc07             PUSH word ptr [0x7cc]
1000:22ed  8d46dc               LEA AX,[BP + -0x24]
1000:22f0  16                   PUSH SS
1000:22f1  50                   PUSH AX
1000:22f2  9a9401f011           CALLF 0x11f0:0194
1000:22f7  0bc0                 OR AX,AX
1000:22f9  75d8                 JNZ 0x1000:22d3
1000:22fb  8d46dc               LEA AX,[BP + -0x24]
1000:22fe  16                   PUSH SS
1000:22ff  50                   PUSH AX
1000:2300  9abc01f011           CALLF 0x11f0:01bc
1000:2305  8d46dc               LEA AX,[BP + -0x24]
1000:2308  16                   PUSH SS
1000:2309  50                   PUSH AX
1000:230a  9ac001f011           CALLF 0x11f0:01c0
1000:230f  ebc2                 JMP 0x1000:22d3
1000:2311  833ed20300           CMP word ptr [0x3d2],0x0
1000:2316  7527                 JNZ 0x1000:233f
1000:2318  680010               PUSH 0x1000
1000:231b  68bcb7               PUSH -0x4844
1000:231e  e822ee               CALL 0x1000:1143
1000:2321  83c404               ADD SP,0x4
1000:2324  8d860cf8             LEA AX,[BP + 0xf80c]
1000:2328  16                   PUSH SS
1000:2329  50                   PUSH AX
1000:232a  e8af41               CALL 0x1000:64dc
1000:232d  83c404               ADD SP,0x4
1000:2330  6aff                 PUSH -0x1
1000:2332  6a1a                 PUSH 0x1a
1000:2334  6a00                 PUSH 0x0
1000:2336  6a00                 PUSH 0x0
1000:2338  6a00                 PUSH 0x0
1000:233a  9ab401f011           CALLF 0x11f0:01b4
1000:233f  833e1e0700           CMP word ptr [0x71e],0x0
1000:2344  745a                 JZ 0x1000:23a0
1000:2346  833eba0600           CMP word ptr [0x6ba],0x0
1000:234b  7553                 JNZ 0x1000:23a0
1000:234d  680001               PUSH 0x100
1000:2350  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:2354  16                   PUSH SS
1000:2355  50                   PUSH AX
1000:2356  6a19                 PUSH 0x19
1000:2358  ff36ce07             PUSH word ptr [0x7ce]
1000:235c  e8c37d               CALL 0x1000:a122
1000:235f  83c40a               ADD SP,0xa
1000:2362  680002               PUSH 0x200
1000:2365  8d860cf6             LEA AX,[BP + 0xf60c]
1000:2369  16                   PUSH SS
1000:236a  50                   PUSH AX
1000:236b  6a44                 PUSH 0x44
1000:236d  ff36ce07             PUSH word ptr [0x7ce]
1000:2371  e8ae7d               CALL 0x1000:a122
1000:2374  83c40a               ADD SP,0xa
1000:2377  ff36cc07             PUSH word ptr [0x7cc]
1000:237b  8d860cf6             LEA AX,[BP + 0xf60c]
1000:237f  16                   PUSH SS
1000:2380  50                   PUSH AX
1000:2381  8d860cfc             LEA AX,[BP + 0xfc0c]
1000:2385  16                   PUSH SS
1000:2386  50                   PUSH AX
1000:2387  833ed00301           CMP word ptr [0x3d0],0x1
1000:238c  1bc0                 SBB AX,AX
1000:238e  40                   INC AX
1000:238f  50                   PUSH AX
1000:2390  9a1401f011           CALLF 0x11f0:0114
1000:2395  3d0200               CMP AX,0x2
1000:2398  7506                 JNZ 0x1000:23a0
1000:239a  c7061e070000         MOV word ptr [0x71e],0x0
1000:23a0  833eba0600           CMP word ptr [0x6ba],0x0
1000:23a5  7509                 JNZ 0x1000:23b0
1000:23a7  ff36cc07             PUSH word ptr [0x7cc]
1000:23ab  9a6001f011           CALLF 0x11f0:0160
1000:23b0  e8e583               CALL 0x1000:a798
1000:23b3  eb08                 JMP 0x1000:23bd
1000:23b5  ff76fe               PUSH word ptr [BP + -0x2]
1000:23b8  9a7801f011           CALLF 0x11f0:0178
1000:23bd  ff36d603             PUSH word ptr [0x3d6]
1000:23c1  9a6001f011           CALLF 0x11f0:0160
1000:23c6  897ef6               MOV word ptr [BP + -0xa],DI
1000:23c9  eb14                 JMP 0x1000:23df
1000:23cb  8d46dc               LEA AX,[BP + -0x24]
1000:23ce  16                   PUSH SS
1000:23cf  50                   PUSH AX
1000:23d0  9abc01f011           CALLF 0x11f0:01bc
1000:23d5  8d46dc               LEA AX,[BP + -0x24]
1000:23d8  16                   PUSH SS
1000:23d9  50                   PUSH AX
1000:23da  9ac001f011           CALLF 0x11f0:01c0
1000:23df  8d46dc               LEA AX,[BP + -0x24]
1000:23e2  16                   PUSH SS
1000:23e3  50                   PUSH AX
1000:23e4  6a00                 PUSH 0x0
1000:23e6  6a00                 PUSH 0x0
1000:23e8  6a00                 PUSH 0x0
1000:23ea  9aac01f011           CALLF 0x11f0:01ac
1000:23ef  0bc0                 OR AX,AX
1000:23f1  75d8                 JNZ 0x1000:23cb
1000:23f3  a1a407               MOV AX,[0x7a4]
1000:23f6  0b06a207             OR AX,word ptr [0x7a2]
1000:23fa  7407                 JZ 0x1000:2403
1000:23fc  ff760c               PUSH word ptr [BP + 0xc]
1000:23ff  ff1ea207             CALLF [0x7a2]
1000:2403  837ef620             CMP word ptr [BP + -0xa],0x20
1000:2407  7208                 JC 0x1000:2411
1000:2409  ff76f6               PUSH word ptr [BP + -0xa]
1000:240c  9a8400f011           CALLF 0x11f0:0084
1000:2411  a1c203               MOV AX,[0x3c2]
1000:2414  0b06c003             OR AX,word ptr [0x3c0]
1000:2418  743f                 JZ 0x1000:2459
1000:241a  a1b606               MOV AX,[0x6b6]
1000:241d  0b06b406             OR AX,word ptr [0x6b4]
1000:2421  740c                 JZ 0x1000:242f
1000:2423  ff36b606             PUSH word ptr [0x6b6]
1000:2427  ff36b406             PUSH word ptr [0x6b4]
1000:242b  ff1ec003             CALLF [0x3c0]
1000:242f  a12e07               MOV AX,[0x72e]
1000:2432  0b062c07             OR AX,word ptr [0x72c]
1000:2436  740c                 JZ 0x1000:2444
1000:2438  ff362e07             PUSH word ptr [0x72e]
1000:243c  ff362c07             PUSH word ptr [0x72c]
1000:2440  ff1ec003             CALLF [0x3c0]
1000:2444  a1b807               MOV AX,[0x7b8]
1000:2447  0b06b607             OR AX,word ptr [0x7b6]
1000:244b  740c                 JZ 0x1000:2459
1000:244d  ff36b807             PUSH word ptr [0x7b8]
1000:2451  ff36b607             PUSH word ptr [0x7b6]
1000:2455  ff1ec003             CALLF [0x3c0]
1000:2459  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:245c  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:245f  ff362a07             PUSH word ptr [0x72a]
1000:2463  9af400f011           CALLF 0x11f0:00f4
1000:2468  56                   PUSH SI
1000:2469  9a1800f011           CALLF 0x11f0:0018
1000:246e  56                   PUSH SI
1000:246f  9a4800f011           CALLF 0x11f0:0048
1000:2474  57                   PUSH DI
1000:2475  9a1800f011           CALLF 0x11f0:0018
1000:247a  57                   PUSH DI
1000:247b  9a4800f011           CALLF 0x11f0:0048
1000:2480  ff76f2               PUSH word ptr [BP + -0xe]
1000:2483  9a1800f011           CALLF 0x11f0:0018
1000:2488  ff76f2               PUSH word ptr [BP + -0xe]
1000:248b  9a4800f011           CALLF 0x11f0:0048
1000:2490  833e1e0700           CMP word ptr [0x71e],0x0
1000:2495  7503                 JNZ 0x1000:249a
1000:2497  e90301               JMP 0x1000:259d
1000:249a  833ed00301           CMP word ptr [0x3d0],0x1
1000:249f  740a                 JZ 0x1000:24ab
1000:24a1  833ed00300           CMP word ptr [0x3d0],0x0
1000:24a6  7403                 JZ 0x1000:24ab
1000:24a8  e9f200               JMP 0x1000:259d
1000:24ab  ff36ce07             PUSH word ptr [0x7ce]
1000:24af  833ed00301           CMP word ptr [0x3d0],0x1
1000:24b4  7505                 JNZ 0x1000:24bb
1000:24b6  bffa75               MOV DI,0x75fa
1000:24b9  eb03                 JMP 0x1000:24be
1000:24bb  bff975               MOV DI,0x75f9
1000:24be  2bc0                 SUB AX,AX
1000:24c0  50                   PUSH AX
1000:24c1  57                   PUSH DI
1000:24c2  50                   PUSH AX
1000:24c3  682c01               PUSH 0x12c
1000:24c6  9a3c00f011           CALLF 0x11f0:003c
1000:24cb  8bf0                 MOV SI,AX
1000:24cd  0bf0                 OR SI,AX
1000:24cf  7503                 JNZ 0x1000:24d4
1000:24d1  e9c900               JMP 0x1000:259d
1000:24d4  ff36ce07             PUSH word ptr [0x7ce]
1000:24d8  56                   PUSH SI
1000:24d9  9a4c00f011           CALLF 0x11f0:004c
1000:24de  8946fa               MOV word ptr [BP + -0x6],AX
1000:24e1  8956fc               MOV word ptr [BP + -0x4],DX
1000:24e4  ff36ce07             PUSH word ptr [0x7ce]
1000:24e8  56                   PUSH SI
1000:24e9  9a4000f011           CALLF 0x11f0:0040
1000:24ee  8946fe               MOV word ptr [BP + -0x2],AX
1000:24f1  0bc0                 OR AX,AX
1000:24f3  7503                 JNZ 0x1000:24f8
1000:24f5  e9a500               JMP 0x1000:259d
1000:24f8  50                   PUSH AX
1000:24f9  9a4400f011           CALLF 0x11f0:0044
1000:24fe  8946f6               MOV word ptr [BP + -0xa],AX
1000:2501  8956f8               MOV word ptr [BP + -0x8],DX
1000:2504  0bd0                 OR DX,AX
1000:2506  7503                 JNZ 0x1000:250b
1000:2508  e98a00               JMP 0x1000:2595
1000:250b  8d860cf8             LEA AX,[BP + 0xf80c]
1000:250f  16                   PUSH SS
1000:2510  50                   PUSH AX
1000:2511  680001               PUSH 0x100
1000:2514  9aac00f011           CALLF 0x11f0:00ac
1000:2519  8d860cf8             LEA AX,[BP + 0xf80c]
1000:251d  16                   PUSH SS
1000:251e  50                   PUSH AX
1000:251f  9a7400f011           CALLF 0x11f0:0074
1000:2524  8bf0                 MOV SI,AX
1000:2526  80ba0bf85c           CMP byte ptr [BP + SI + 0xf80b],0x5c
1000:252b  7411                 JZ 0x1000:253e
1000:252d  8d860cf8             LEA AX,[BP + 0xf80c]
1000:2531  16                   PUSH SS
1000:2532  50                   PUSH AX
1000:2533  680010               PUSH 0x1000
1000:2536  68bcb7               PUSH -0x4844
1000:2539  9a7000f011           CALLF 0x11f0:0070
1000:253e  833ed00300           CMP word ptr [0x3d0],0x0
1000:2543  750e                 JNZ 0x1000:2553
1000:2545  8d860cf8             LEA AX,[BP + 0xf80c]
1000:2549  16                   PUSH SS
1000:254a  50                   PUSH AX
1000:254b  680010               PUSH 0x1000
1000:254e  68beb7               PUSH -0x4842
1000:2551  eb0c                 JMP 0x1000:255f
1000:2553  8d860cf8             LEA AX,[BP + 0xf80c]
1000:2557  16                   PUSH SS
1000:2558  50                   PUSH AX
1000:2559  680010               PUSH 0x1000
1000:255c  68ccb7               PUSH -0x4834
1000:255f  9a7000f011           CALLF 0x11f0:0070
1000:2564  8d860cf8             LEA AX,[BP + 0xf80c]
1000:2568  16                   PUSH SS
1000:2569  50                   PUSH AX
1000:256a  6a00                 PUSH 0x0
1000:256c  9a5c00f011           CALLF 0x11f0:005c
1000:2571  8bf0                 MOV SI,AX
1000:2573  83feff               CMP SI,-0x1
1000:2576  7415                 JZ 0x1000:258d
1000:2578  50                   PUSH AX
1000:2579  ff76f8               PUSH word ptr [BP + -0x8]
1000:257c  ff76f6               PUSH word ptr [BP + -0xa]
1000:257f  ff76fa               PUSH word ptr [BP + -0x6]
1000:2582  9a6800f011           CALLF 0x11f0:0068
1000:2587  56                   PUSH SI
1000:2588  9a5400f011           CALLF 0x11f0:0054
1000:258d  ff76fe               PUSH word ptr [BP + -0x2]
1000:2590  9a1800f011           CALLF 0x11f0:0018
1000:2595  ff76fe               PUSH word ptr [BP + -0x2]
1000:2598  9a4800f011           CALLF 0x11f0:0048
1000:259d  833ec60600           CMP word ptr [0x6c6],0x0
1000:25a2  7409                 JZ 0x1000:25ad
1000:25a4  ff36c606             PUSH word ptr [0x6c6]
1000:25a8  9af400f011           CALLF 0x11f0:00f4
1000:25ad  833ef00700           CMP word ptr [0x7f0],0x0
1000:25b2  7409                 JZ 0x1000:25bd
1000:25b4  ff36f007             PUSH word ptr [0x7f0]
1000:25b8  9af400f011           CALLF 0x11f0:00f4
1000:25bd  837ef400             CMP word ptr [BP + -0xc],0x0
1000:25c1  745e                 JZ 0x1000:2621
1000:25c3  ff760c               PUSH word ptr [BP + 0xc]
1000:25c6  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:25ca  16                   PUSH SS
1000:25cb  50                   PUSH AX
1000:25cc  680001               PUSH 0x100
1000:25cf  9a3400f011           CALLF 0x11f0:0034
1000:25d4  833ed00300           CMP word ptr [0x3d0],0x0
1000:25d9  7414                 JZ 0x1000:25ef
1000:25db  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:25df  16                   PUSH SS
1000:25e0  50                   PUSH AX
1000:25e1  8d860cff             LEA AX,[BP + 0xff0c]
1000:25e5  16                   PUSH SS
1000:25e6  50                   PUSH AX
1000:25e7  680002               PUSH 0x200
1000:25ea  9a5000f011           CALLF 0x11f0:0050
1000:25ef  8d8e0cfa             LEA CX,[BP + 0xfa0c]
1000:25f3  16                   PUSH SS
1000:25f4  51                   PUSH CX
1000:25f5  9a7400f011           CALLF 0x11f0:0074
1000:25fa  8bf0                 MOV SI,AX
1000:25fc  8d8209fa             LEA AX,[BP + SI + 0xfa09]
1000:2600  16                   PUSH SS
1000:2601  50                   PUSH AX
1000:2602  680010               PUSH 0x1000
1000:2605  68deb6               PUSH -0x4922
1000:2608  9a6c00f011           CALLF 0x11f0:006c
1000:260d  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:2611  16                   PUSH SS
1000:2612  50                   PUSH AX
1000:2613  8d860cff             LEA AX,[BP + 0xff0c]
1000:2617  16                   PUSH SS
1000:2618  50                   PUSH AX
1000:2619  680002               PUSH 0x200
1000:261c  9a5000f011           CALLF 0x11f0:0050
1000:2621  837ef400             CMP word ptr [BP + -0xc],0x0
1000:2625  7560                 JNZ 0x1000:2687
1000:2627  833ed00301           CMP word ptr [0x3d0],0x1
1000:262c  7559                 JNZ 0x1000:2687
1000:262e  833ef80300           CMP word ptr [0x3f8],0x0
1000:2633  7452                 JZ 0x1000:2687
1000:2635  ff760c               PUSH word ptr [BP + 0xc]
1000:2638  8d860cf9             LEA AX,[BP + 0xf90c]
1000:263c  16                   PUSH SS
1000:263d  50                   PUSH AX
1000:263e  680001               PUSH 0x100
1000:2641  9a3400f011           CALLF 0x11f0:0034
1000:2646  6a00                 PUSH 0x0
1000:2648  8d860cf9             LEA AX,[BP + 0xf90c]
1000:264c  16                   PUSH SS
1000:264d  50                   PUSH AX
1000:264e  e86976               CALL 0x1000:9cba
1000:2651  83c406               ADD SP,0x6
1000:2654  8d860cfe             LEA AX,[BP + 0xfe0c]
1000:2658  16                   PUSH SS
1000:2659  50                   PUSH AX
1000:265a  8d860cf9             LEA AX,[BP + 0xf90c]
1000:265e  16                   PUSH SS
1000:265f  50                   PUSH AX
1000:2660  8d860cfb             LEA AX,[BP + 0xfb0c]
1000:2664  16                   PUSH SS
1000:2665  50                   PUSH AX
1000:2666  680010               PUSH 0x1000
1000:2669  68dab7               PUSH -0x4826
1000:266c  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:2670  16                   PUSH SS
1000:2671  50                   PUSH AX
1000:2672  9aec01f011           CALLF 0x11f0:01ec
1000:2677  83c414               ADD SP,0x14
1000:267a  8d860cfa             LEA AX,[BP + 0xfa0c]
1000:267e  16                   PUSH SS
1000:267f  50                   PUSH AX
1000:2680  6a05                 PUSH 0x5
1000:2682  9abc00f011           CALLF 0x11f0:00bc
1000:2687  e8fc86               CALL 0x1000:ad86
1000:268a  833eae0700           CMP word ptr [0x7ae],0x0
1000:268f  7409                 JZ 0x1000:269a
1000:2691  ff36ae07             PUSH word ptr [0x7ae]
1000:2695  9af400f011           CALLF 0x11f0:00f4
1000:269a  833e1e0700           CMP word ptr [0x71e],0x0
1000:269f  7428                 JZ 0x1000:26c9
1000:26a1  833ed00301           CMP word ptr [0x3d0],0x1
1000:26a6  7414                 JZ 0x1000:26bc
1000:26a8  833ed00300           CMP word ptr [0x3d0],0x0
1000:26ad  740d                 JZ 0x1000:26bc
1000:26af  6a00                 PUSH 0x0
1000:26b1  6a43                 PUSH 0x43
1000:26b3  6a00                 PUSH 0x0
1000:26b5  9a2001f011           CALLF 0x11f0:0120
1000:26ba  eb0d                 JMP 0x1000:26c9
1000:26bc  8d860cf8             LEA AX,[BP + 0xf80c]
1000:26c0  16                   PUSH SS
1000:26c1  50                   PUSH AX
1000:26c2  6a05                 PUSH 0x5
1000:26c4  9abc00f011           CALLF 0x11f0:00bc
1000:26c9  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:26cc  5e                   POP SI
1000:26cd  5f                   POP DI
1000:26ce  c9                   LEAVE
1000:26cf  c20a00               RET 0xa

; ==== FUNCTION FUN_1000_26d2 entry=1000:26d2 sig=undefined __cdecl16near FUN_1000_26d2(undefined2 param_1)
1000:26d2  c81a0000             ENTER 0x1a,0x0
1000:26d6  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:26d9  c746e60000           MOV word ptr [BP + -0x1a],0x0
1000:26de  c746e880b2           MOV word ptr [BP + -0x18],0xb280
1000:26e3  c746ea0010           MOV word ptr [BP + -0x16],0x1000
1000:26e8  33c0                 XOR AX,AX
1000:26ea  8946ec               MOV word ptr [BP + -0x14],AX
1000:26ed  8946ee               MOV word ptr [BP + -0x12],AX
1000:26f0  894ef0               MOV word ptr [BP + -0x10],CX
1000:26f3  51                   PUSH CX
1000:26f4  50                   PUSH AX
1000:26f5  6a65                 PUSH 0x65
1000:26f7  9ad001f011           CALLF 0x11f0:01d0
1000:26fc  8946f2               MOV word ptr [BP + -0xe],AX
1000:26ff  6a00                 PUSH 0x0
1000:2701  6a00                 PUSH 0x0
1000:2703  68007f               PUSH 0x7f00
1000:2706  9acc01f011           CALLF 0x11f0:01cc
1000:270b  8946f4               MOV word ptr [BP + -0xc],AX
1000:270e  6a00                 PUSH 0x0
1000:2710  9a0001f011           CALLF 0x11f0:0100
1000:2715  8946f6               MOV word ptr [BP + -0xa],AX
1000:2718  2bc0                 SUB AX,AX
1000:271a  8946fa               MOV word ptr [BP + -0x6],AX
1000:271d  8946f8               MOV word ptr [BP + -0x8],AX
1000:2720  a19c00               MOV AX,[0x9c]
1000:2723  8b169e00             MOV DX,word ptr [0x9e]
1000:2727  8946fc               MOV word ptr [BP + -0x4],AX
1000:272a  8956fe               MOV word ptr [BP + -0x2],DX
1000:272d  8d46e6               LEA AX,[BP + -0x1a]
1000:2730  16                   PUSH SS
1000:2731  50                   PUSH AX
1000:2732  9a6c01f011           CALLF 0x11f0:016c
1000:2737  c9                   LEAVE
1000:2738  c3                   RET
; undefined 1 bytes at 1000:2739

; ==== FUNCTION FUN_1000_273a entry=1000:273a sig=undefined2 __cdecl16near FUN_1000_273a(undefined2 param_1)
1000:273a  55                   PUSH BP
1000:273b  8bec                 MOV BP,SP
1000:273d  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:2740  890ece07             MOV word ptr [0x7ce],CX
1000:2744  ff369e00             PUSH word ptr [0x9e]
1000:2748  ff369c00             PUSH word ptr [0x9c]
1000:274c  680010               PUSH 0x1000
1000:274f  68e6b7               PUSH -0x481a
1000:2752  68cd00               PUSH 0xcd
1000:2755  6a00                 PUSH 0x0
1000:2757  6a00                 PUSH 0x0
1000:2759  6a00                 PUSH 0x0
1000:275b  688002               PUSH 0x280
1000:275e  68e001               PUSH 0x1e0
1000:2761  6a00                 PUSH 0x0
1000:2763  6a00                 PUSH 0x0
1000:2765  51                   PUSH CX
1000:2766  6a00                 PUSH 0x0
1000:2768  6a00                 PUSH 0x0
1000:276a  9a5001f011           CALLF 0x11f0:0150
1000:276f  a3d603               MOV [0x3d6],AX
1000:2772  0bc0                 OR AX,AX
1000:2774  7446                 JZ 0x1000:27bc
1000:2776  a18c06               MOV AX,[0x68c]
1000:2779  0b068a06             OR AX,word ptr [0x68a]
1000:277d  7411                 JZ 0x1000:2790
1000:277f  ff36d603             PUSH word ptr [0x3d6]
1000:2783  ff368c06             PUSH word ptr [0x68c]
1000:2787  ff368a06             PUSH word ptr [0x68a]
1000:278b  9a4401f011           CALLF 0x11f0:0144
1000:2790  833eba0600           CMP word ptr [0x6ba],0x0
1000:2795  7519                 JNZ 0x1000:27b0
1000:2797  833efc0600           CMP word ptr [0x6fc],0x0
1000:279c  7512                 JNZ 0x1000:27b0
1000:279e  833ea80600           CMP word ptr [0x6a8],0x0
1000:27a3  750b                 JNZ 0x1000:27b0
1000:27a5  ff36d603             PUSH word ptr [0x3d6]
1000:27a9  6a03                 PUSH 0x3
1000:27ab  9a5401f011           CALLF 0x11f0:0154
1000:27b0  ff36d603             PUSH word ptr [0x3d6]
1000:27b4  9ac401f011           CALLF 0x11f0:01c4
1000:27b9  b80100               MOV AX,0x1
1000:27bc  c9                   LEAVE
1000:27bd  c3                   RET
; undefined 2146 bytes at 1000:27be

; ==== FUNCTION FUN_1000_3020 entry=1000:3020 sig=undefined __cdecl16near FUN_1000_3020(undefined2 param_1, int param_2)
1000:3020  55                   PUSH BP
1000:3021  8bec                 MOV BP,SP
1000:3023  57                   PUSH DI
1000:3024  56                   PUSH SI
1000:3025  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:3028  ff36cc07             PUSH word ptr [0x7cc]
1000:302c  ff7604               PUSH word ptr [BP + 0x4]
1000:302f  9a9801f011           CALLF 0x11f0:0198
1000:3034  8bf0                 MOV SI,AX
1000:3036  50                   PUSH AX
1000:3037  57                   PUSH DI
1000:3038  9a3c01f011           CALLF 0x11f0:013c
1000:303d  56                   PUSH SI
1000:303e  83ff01               CMP DI,0x1
1000:3041  1bc0                 SBB AX,AX
1000:3043  40                   INC AX
1000:3044  50                   PUSH AX
1000:3045  9a5401f011           CALLF 0x11f0:0154
1000:304a  5e                   POP SI
1000:304b  5f                   POP DI
1000:304c  c9                   LEAVE
1000:304d  c3                   RET
; undefined 2916 bytes at 1000:304e

; ==== FUNCTION FUN_1000_3bb2 entry=1000:3bb2 sig=undefined2 __cdecl16near FUN_1000_3bb2(undefined2 param_1, undefined2 param_2, byte * param_3)
1000:3bb2  c8441800             ENTER 0x1844,0x0
1000:3bb6  56                   PUSH SI
1000:3bb7  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:3bbb  16                   PUSH SS
1000:3bbc  50                   PUSH AX
1000:3bbd  680010               PUSH 0x1000
1000:3bc0  6828b8               PUSH -0x47d8
1000:3bc3  9a6c00f011           CALLF 0x11f0:006c
1000:3bc8  8d86ecec             LEA AX,[BP + 0xecec]
1000:3bcc  16                   PUSH SS
1000:3bcd  50                   PUSH AX
1000:3bce  680010               PUSH 0x1000
1000:3bd1  6828b8               PUSH -0x47d8
1000:3bd4  9a6c00f011           CALLF 0x11f0:006c
1000:3bd9  ff760a               PUSH word ptr [BP + 0xa]
1000:3bdc  ff7608               PUSH word ptr [BP + 0x8]
1000:3bdf  ff7606               PUSH word ptr [BP + 0x6]
1000:3be2  ff7604               PUSH word ptr [BP + 0x4]
1000:3be5  9a6c00f011           CALLF 0x11f0:006c
1000:3bea  ff760a               PUSH word ptr [BP + 0xa]
1000:3bed  ff7608               PUSH word ptr [BP + 0x8]
1000:3bf0  e8bf70               CALL 0x1000:acb2
1000:3bf3  83c404               ADD SP,0x4
1000:3bf6  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:3bfa  8996eaec             MOV word ptr [BP + 0xecea],DX
1000:3bfe  3b4608               CMP AX,word ptr [BP + 0x8]
1000:3c01  7609                 JBE 0x1000:3c0c
1000:3c03  c49ee8ec             LES BX,[BP + 0xece8]
1000:3c07  26c647ff00           MOV byte ptr ES:[BX + -0x1],0x0
1000:3c0c  6a00                 PUSH 0x0
1000:3c0e  ff760a               PUSH word ptr [BP + 0xa]
1000:3c11  ff7608               PUSH word ptr [BP + 0x8]
1000:3c14  e8a360               CALL 0x1000:9cba
1000:3c17  83c406               ADD SP,0x6
1000:3c1a  ff760a               PUSH word ptr [BP + 0xa]
1000:3c1d  ff7608               PUSH word ptr [BP + 0x8]
1000:3c20  680010               PUSH 0x1000
1000:3c23  68bcb7               PUSH -0x4844
1000:3c26  9a7000f011           CALLF 0x11f0:0070
1000:3c2b  33c0                 XOR AX,AX
1000:3c2d  8986ceec             MOV word ptr [BP + 0xecce],AX
1000:3c31  50                   PUSH AX
1000:3c32  9ab400f011           CALLF 0x11f0:00b4
1000:3c37  8986d2ec             MOV word ptr [BP + 0xecd2],AX
1000:3c3b  6a01                 PUSH 0x1
1000:3c3d  9ab400f011           CALLF 0x11f0:00b4
1000:3c42  8986d0ec             MOV word ptr [BP + 0xecd0],AX
1000:3c46  680a01               PUSH 0x10a
1000:3c49  e8a670               CALL 0x1000:acf2
1000:3c4c  5b                   POP BX
1000:3c4d  8b1efe07             MOV BX,word ptr [0x7fe]
1000:3c51  c1e302               SHL BX,0x2
1000:3c54  c4360e07             LES SI,[0x70e]
1000:3c58  268900               MOV word ptr ES:[BX + SI],AX
1000:3c5b  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:3c5f  8b1efe07             MOV BX,word ptr [0x7fe]
1000:3c63  c1e302               SHL BX,0x2
1000:3c66  c4360e07             LES SI,[0x70e]
1000:3c6a  26c418               LES BX,ES:[BX + SI]
1000:3c6d  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:3c74  8b1efe07             MOV BX,word ptr [0x7fe]
1000:3c78  c1e302               SHL BX,0x2
1000:3c7b  c4360e07             LES SI,[0x70e]
1000:3c7f  26c418               LES BX,ES:[BX + SI]
1000:3c82  26c78706010000       MOV word ptr ES:[BX + 0x106],0x0
1000:3c89  8b1efe07             MOV BX,word ptr [0x7fe]
1000:3c8d  c1e302               SHL BX,0x2
1000:3c90  c4360e07             LES SI,[0x70e]
1000:3c94  26c418               LES BX,ES:[BX + SI]
1000:3c97  26c7870801ff7f       MOV word ptr ES:[BX + 0x108],0x7fff
1000:3c9e  8b1efe07             MOV BX,word ptr [0x7fe]
1000:3ca2  c1e302               SHL BX,0x2
1000:3ca5  c4360e07             LES SI,[0x70e]
1000:3ca9  268b00               MOV AX,word ptr ES:[BX + SI]
1000:3cac  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:3cb0  8986d4ec             MOV word ptr [BP + 0xecd4],AX
1000:3cb4  8996d6ec             MOV word ptr [BP + 0xecd6],DX
1000:3cb8  52                   PUSH DX
1000:3cb9  50                   PUSH AX
1000:3cba  ff7606               PUSH word ptr [BP + 0x6]
1000:3cbd  ff7604               PUSH word ptr [BP + 0x4]
1000:3cc0  9a6c00f011           CALLF 0x11f0:006c
1000:3cc5  6a01                 PUSH 0x1
1000:3cc7  ffb6d6ec             PUSH word ptr [BP + 0xecd6]
1000:3ccb  ffb6d4ec             PUSH word ptr [BP + 0xecd4]
1000:3ccf  e8e85f               CALL 0x1000:9cba
1000:3cd2  83c406               ADD SP,0x6
1000:3cd5  ffb6d6ec             PUSH word ptr [BP + 0xecd6]
1000:3cd9  ffb6d4ec             PUSH word ptr [BP + 0xecd4]
1000:3cdd  9a7400f011           CALLF 0x11f0:0074
1000:3ce2  0386d4ec             ADD AX,word ptr [BP + 0xecd4]
1000:3ce6  8b96d6ec             MOV DX,word ptr [BP + 0xecd6]
1000:3cea  48                   DEC AX
1000:3ceb  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:3cef  8996eaec             MOV word ptr [BP + 0xecea],DX
1000:3cf3  eb12                 JMP 0x1000:3d07
1000:3cf5  c49ee8ec             LES BX,[BP + 0xece8]
1000:3cf9  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:3cfd  7412                 JZ 0x1000:3d11
1000:3cff  26c60700             MOV byte ptr ES:[BX],0x0
1000:3d03  ff8ee8ec             DEC word ptr [BP + 0xece8]
1000:3d07  8b86e8ec             MOV AX,word ptr [BP + 0xece8]
1000:3d0b  3986d4ec             CMP word ptr [BP + 0xecd4],AX
1000:3d0f  72e4                 JC 0x1000:3cf5
1000:3d11  c49ee8ec             LES BX,[BP + 0xece8]
1000:3d15  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:3d19  750c                 JNZ 0x1000:3d27
1000:3d1b  ff86e8ec             INC word ptr [BP + 0xece8]
1000:3d1f  8b9ee8ec             MOV BX,word ptr [BP + 0xece8]
1000:3d23  26c60700             MOV byte ptr ES:[BX],0x0
1000:3d27  8b86d4ec             MOV AX,word ptr [BP + 0xecd4]
1000:3d2b  8b96d6ec             MOV DX,word ptr [BP + 0xecd6]
1000:3d2f  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:3d33  8996eaec             MOV word ptr [BP + 0xecea],DX
1000:3d37  52                   PUSH DX
1000:3d38  50                   PUSH AX
1000:3d39  9a7400f011           CALLF 0x11f0:0074
1000:3d3e  3d0300               CMP AX,0x3
1000:3d41  7f08                 JG 0x1000:3d4b
1000:3d43  c49ed4ec             LES BX,[BP + 0xecd4]
1000:3d47  26c60700             MOV byte ptr ES:[BX],0x0
1000:3d4b  c786dcec0100         MOV word ptr [BP + 0xecdc],0x1
1000:3d51  c786deec0000         MOV word ptr [BP + 0xecde],0x0
1000:3d57  eb61                 JMP 0x1000:3dba
1000:3d59  8d8600f8             LEA AX,[BP + 0xf800]
1000:3d5d  16                   PUSH SS
1000:3d5e  50                   PUSH AX
1000:3d5f  680001               PUSH 0x100
1000:3d62  9ab000f011           CALLF 0x11f0:00b0
1000:3d67  8d8600f8             LEA AX,[BP + 0xf800]
1000:3d6b  16                   PUSH SS
1000:3d6c  50                   PUSH AX
1000:3d6d  9a7400f011           CALLF 0x11f0:0074
1000:3d72  8bf0                 MOV SI,AX
1000:3d74  80bafff75c           CMP byte ptr [BP + SI + 0xf7ff],0x5c
1000:3d79  7411                 JZ 0x1000:3d8c
1000:3d7b  8d8600f8             LEA AX,[BP + 0xf800]
1000:3d7f  16                   PUSH SS
1000:3d80  50                   PUSH AX
1000:3d81  680010               PUSH 0x1000
1000:3d84  68bcb7               PUSH -0x4844
1000:3d87  9a7000f011           CALLF 0x11f0:0070
1000:3d8c  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:3d90  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:3d94  9a7400f011           CALLF 0x11f0:0074
1000:3d99  50                   PUSH AX
1000:3d9a  8d8600f8             LEA AX,[BP + 0xf800]
1000:3d9e  16                   PUSH SS
1000:3d9f  50                   PUSH AX
1000:3da0  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:3da4  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:3da8  e8bfd2               CALL 0x1000:106a
1000:3dab  83c40a               ADD SP,0xa
1000:3dae  0bc0                 OR AX,AX
1000:3db0  7504                 JNZ 0x1000:3db6
1000:3db2  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:3db6  ff86deec             INC word ptr [BP + 0xecde]
1000:3dba  83bedeec02           CMP word ptr [BP + 0xecde],0x2
1000:3dbf  7d17                 JGE 0x1000:3dd8
1000:3dc1  83bedeec00           CMP word ptr [BP + 0xecde],0x0
1000:3dc6  7491                 JZ 0x1000:3d59
1000:3dc8  8d8600f8             LEA AX,[BP + 0xf800]
1000:3dcc  16                   PUSH SS
1000:3dcd  50                   PUSH AX
1000:3dce  680001               PUSH 0x100
1000:3dd1  9aac00f011           CALLF 0x11f0:00ac
1000:3dd6  eb8f                 JMP 0x1000:3d67
1000:3dd8  8d86fcf0             LEA AX,[BP + 0xf0fc]
1000:3ddc  16                   PUSH SS
1000:3ddd  50                   PUSH AX
1000:3dde  680401               PUSH 0x104
1000:3de1  9aac00f011           CALLF 0x11f0:00ac
1000:3de6  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:3dea  16                   PUSH SS
1000:3deb  50                   PUSH AX
1000:3dec  680401               PUSH 0x104
1000:3def  9ab000f011           CALLF 0x11f0:00b0
1000:3df4  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:3df8  16                   PUSH SS
1000:3df9  50                   PUSH AX
1000:3dfa  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:3dfe  16                   PUSH SS
1000:3dff  50                   PUSH AX
1000:3e00  9a6c00f011           CALLF 0x11f0:006c
1000:3e05  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:3e09  16                   PUSH SS
1000:3e0a  50                   PUSH AX
1000:3e0b  680010               PUSH 0x1000
1000:3e0e  682ab8               PUSH -0x47d6
1000:3e11  9a7000f011           CALLF 0x11f0:0070
1000:3e16  833ed00301           CMP word ptr [0x3d0],0x1
1000:3e1b  7575                 JNZ 0x1000:3e92
1000:3e1d  6a00                 PUSH 0x0
1000:3e1f  680401               PUSH 0x104
1000:3e22  ff36c406             PUSH word ptr [0x6c4]
1000:3e26  ff36c206             PUSH word ptr [0x6c2]
1000:3e2a  6a00                 PUSH 0x0
1000:3e2c  6a02                 PUSH 0x2
1000:3e2e  6a00                 PUSH 0x0
1000:3e30  6a02                 PUSH 0x2
1000:3e32  ff365007             PUSH word ptr [0x750]
1000:3e36  ff364e07             PUSH word ptr [0x74e]
1000:3e3a  9aa8b40010           CALLF 0x1000:b4a8
1000:3e3f  83c414               ADD SP,0x14
1000:3e42  8d86caeb             LEA AX,[BP + 0xebca]
1000:3e46  16                   PUSH SS
1000:3e47  50                   PUSH AX
1000:3e48  ff36c406             PUSH word ptr [0x6c4]
1000:3e4c  ff36c206             PUSH word ptr [0x6c2]
1000:3e50  9a6c00f011           CALLF 0x11f0:006c
1000:3e55  8d86caeb             LEA AX,[BP + 0xebca]
1000:3e59  16                   PUSH SS
1000:3e5a  50                   PUSH AX
1000:3e5b  680010               PUSH 0x1000
1000:3e5e  68bcb7               PUSH -0x4844
1000:3e61  9a7000f011           CALLF 0x11f0:0070
1000:3e66  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:3e6a  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:3e6e  9a7400f011           CALLF 0x11f0:0074
1000:3e73  50                   PUSH AX
1000:3e74  8d86caeb             LEA AX,[BP + 0xebca]
1000:3e78  16                   PUSH SS
1000:3e79  50                   PUSH AX
1000:3e7a  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:3e7e  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:3e82  e8e5d1               CALL 0x1000:106a
1000:3e85  83c40a               ADD SP,0xa
1000:3e88  0bc0                 OR AX,AX
1000:3e8a  7519                 JNZ 0x1000:3ea5
1000:3e8c  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:3e90  eb13                 JMP 0x1000:3ea5
1000:3e92  ff36c406             PUSH word ptr [0x6c4]
1000:3e96  ff36c206             PUSH word ptr [0x6c2]
1000:3e9a  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:3e9e  16                   PUSH SS
1000:3e9f  50                   PUSH AX
1000:3ea0  9a6c00f011           CALLF 0x11f0:006c
1000:3ea5  83bedcec00           CMP word ptr [BP + 0xecdc],0x0
1000:3eaa  740e                 JZ 0x1000:3eba
1000:3eac  c49ee8ec             LES BX,[BP + 0xece8]
1000:3eb0  26803f00             CMP byte ptr ES:[BX],0x0
1000:3eb4  7404                 JZ 0x1000:3eba
1000:3eb6  ff06fe07             INC word ptr [0x7fe]
1000:3eba  ff7606               PUSH word ptr [BP + 0x6]
1000:3ebd  ff7604               PUSH word ptr [BP + 0x4]
1000:3ec0  6a00                 PUSH 0x0
1000:3ec2  9a6400f011           CALLF 0x11f0:0064
1000:3ec7  8986d8ec             MOV word ptr [BP + 0xecd8],AX
1000:3ecb  40                   INC AX
1000:3ecc  7547                 JNZ 0x1000:3f15
1000:3ece  680001               PUSH 0x100
1000:3ed1  8d8600f8             LEA AX,[BP + 0xf800]
1000:3ed5  16                   PUSH SS
1000:3ed6  50                   PUSH AX
1000:3ed7  6a03                 PUSH 0x3
1000:3ed9  ff36ce07             PUSH word ptr [0x7ce]
1000:3edd  e84262               CALL 0x1000:a122
1000:3ee0  83c40a               ADD SP,0xa
1000:3ee3  680001               PUSH 0x100
1000:3ee6  8d8600f6             LEA AX,[BP + 0xf600]
1000:3eea  16                   PUSH SS
1000:3eeb  50                   PUSH AX
1000:3eec  6a02                 PUSH 0x2
1000:3eee  ff36ce07             PUSH word ptr [0x7ce]
1000:3ef2  e82d62               CALL 0x1000:a122
1000:3ef5  83c40a               ADD SP,0xa
1000:3ef8  ff36d603             PUSH word ptr [0x3d6]
1000:3efc  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f00  16                   PUSH SS
1000:3f01  50                   PUSH AX
1000:3f02  8d8600f6             LEA AX,[BP + 0xf600]
1000:3f06  16                   PUSH SS
1000:3f07  50                   PUSH AX
1000:3f08  6a00                 PUSH 0x0
1000:3f0a  9a1401f011           CALLF 0x11f0:0114
1000:3f0f  b80100               MOV AX,0x1
1000:3f12  5e                   POP SI
1000:3f13  c9                   LEAVE
1000:3f14  c3                   RET
1000:3f15  c786e6ec0100         MOV word ptr [BP + 0xece6],0x1
1000:3f1b  6a00                 PUSH 0x0
1000:3f1d  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:3f21  680008               PUSH 0x800
1000:3f24  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f28  16                   PUSH SS
1000:3f29  50                   PUSH AX
1000:3f2a  e8b924               CALL 0x1000:63e6
1000:3f2d  83c40a               ADD SP,0xa
1000:3f30  80be04f820           CMP byte ptr [BP + 0xf804],0x20
1000:3f35  7506                 JNZ 0x1000:3f3d
1000:3f37  c706a4060100         MOV word ptr [0x6a4],0x1
1000:3f3d  ff06f203             INC word ptr [0x3f2]
1000:3f41  c68604f800           MOV byte ptr [BP + 0xf804],0x0
1000:3f46  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f4a  16                   PUSH SS
1000:3f4b  50                   PUSH AX
1000:3f4c  680010               PUSH 0x1000
1000:3f4f  6832b8               PUSH -0x47ce
1000:3f52  9af001f011           CALLF 0x11f0:01f0
1000:3f57  0bc0                 OR AX,AX
1000:3f59  7403                 JZ 0x1000:3f5e
1000:3f5b  e92601               JMP 0x1000:4084
1000:3f5e  6a00                 PUSH 0x0
1000:3f60  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:3f64  680008               PUSH 0x800
1000:3f67  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f6b  16                   PUSH SS
1000:3f6c  50                   PUSH AX
1000:3f6d  e87624               CALL 0x1000:63e6
1000:3f70  83c40a               ADD SP,0xa
1000:3f73  c68606f800           MOV byte ptr [BP + 0xf806],0x0
1000:3f78  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f7c  16                   PUSH SS
1000:3f7d  50                   PUSH AX
1000:3f7e  680010               PUSH 0x1000
1000:3f81  6838b8               PUSH -0x47c8
1000:3f84  9af001f011           CALLF 0x11f0:01f0
1000:3f89  0bc0                 OR AX,AX
1000:3f8b  7407                 JZ 0x1000:3f94
1000:3f8d  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:3f92  75ca                 JNZ 0x1000:3f5e
1000:3f94  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:3f99  7503                 JNZ 0x1000:3f9e
1000:3f9b  e9e600               JMP 0x1000:4084
1000:3f9e  c786e6ec0000         MOV word ptr [BP + 0xece6],0x0
1000:3fa4  ff361607             PUSH word ptr [0x716]
1000:3fa8  ff361407             PUSH word ptr [0x714]
1000:3fac  8d8607f8             LEA AX,[BP + 0xf807]
1000:3fb0  16                   PUSH SS
1000:3fb1  50                   PUSH AX
1000:3fb2  9a6c00f011           CALLF 0x11f0:006c
1000:3fb7  ff361607             PUSH word ptr [0x716]
1000:3fbb  ff361407             PUSH word ptr [0x714]
1000:3fbf  9a7400f011           CALLF 0x11f0:0074
1000:3fc4  8986deec             MOV word ptr [BP + 0xecde],AX
1000:3fc8  3d0d00               CMP AX,0xd
1000:3fcb  7e29                 JLE 0x1000:3ff6
1000:3fcd  03061407             ADD AX,word ptr [0x714]
1000:3fd1  8b161607             MOV DX,word ptr [0x716]
1000:3fd5  2d0d00               SUB AX,0xd
1000:3fd8  52                   PUSH DX
1000:3fd9  50                   PUSH AX
1000:3fda  680010               PUSH 0x1000
1000:3fdd  6840b8               PUSH -0x47c0
1000:3fe0  9af401f011           CALLF 0x11f0:01f4
1000:3fe5  0bc0                 OR AX,AX
1000:3fe7  750d                 JNZ 0x1000:3ff6
1000:3fe9  c41e1407             LES BX,[0x714]
1000:3fed  8bb6deec             MOV SI,word ptr [BP + 0xecde]
1000:3ff1  26c640f300           MOV byte ptr ES:[BX + SI + -0xd],0x0
1000:3ff6  ff361607             PUSH word ptr [0x716]
1000:3ffa  ff361407             PUSH word ptr [0x714]
1000:3ffe  9a7400f011           CALLF 0x11f0:0074
1000:4003  8986deec             MOV word ptr [BP + 0xecde],AX
1000:4007  3d0800               CMP AX,0x8
1000:400a  7e29                 JLE 0x1000:4035
1000:400c  03061407             ADD AX,word ptr [0x714]
1000:4010  8b161607             MOV DX,word ptr [0x716]
1000:4014  2d0800               SUB AX,0x8
1000:4017  52                   PUSH DX
1000:4018  50                   PUSH AX
1000:4019  680010               PUSH 0x1000
1000:401c  684eb8               PUSH -0x47b2
1000:401f  9af401f011           CALLF 0x11f0:01f4
1000:4024  0bc0                 OR AX,AX
1000:4026  750d                 JNZ 0x1000:4035
1000:4028  c41e1407             LES BX,[0x714]
1000:402c  8bb6deec             MOV SI,word ptr [BP + 0xecde]
1000:4030  26c640f800           MOV byte ptr ES:[BX + SI + -0x8],0x0
1000:4035  a18c06               MOV AX,[0x68c]
1000:4038  0b068a06             OR AX,word ptr [0x68a]
1000:403c  7546                 JNZ 0x1000:4084
1000:403e  680001               PUSH 0x100
1000:4041  8d86caea             LEA AX,[BP + 0xeaca]
1000:4045  16                   PUSH SS
1000:4046  50                   PUSH AX
1000:4047  6a19                 PUSH 0x19
1000:4049  ff36ce07             PUSH word ptr [0x7ce]
1000:404d  e8d260               CALL 0x1000:a122
1000:4050  83c40a               ADD SP,0xa
1000:4053  ff361607             PUSH word ptr [0x716]
1000:4057  ff361407             PUSH word ptr [0x714]
1000:405b  8d86caea             LEA AX,[BP + 0xeaca]
1000:405f  16                   PUSH SS
1000:4060  50                   PUSH AX
1000:4061  680010               PUSH 0x1000
1000:4064  6858b8               PUSH -0x47a8
1000:4067  8d86caeb             LEA AX,[BP + 0xebca]
1000:406b  16                   PUSH SS
1000:406c  50                   PUSH AX
1000:406d  9aec01f011           CALLF 0x11f0:01ec
1000:4072  83c410               ADD SP,0x10
1000:4075  ff36d603             PUSH word ptr [0x3d6]
1000:4079  8d86caeb             LEA AX,[BP + 0xebca]
1000:407d  16                   PUSH SS
1000:407e  50                   PUSH AX
1000:407f  9a4401f011           CALLF 0x11f0:0144
1000:4084  83bee6ec00           CMP word ptr [BP + 0xece6],0x0
1000:4089  7503                 JNZ 0x1000:408e
1000:408b  e92a23               JMP 0x1000:63b8
1000:408e  680001               PUSH 0x100
1000:4091  8d8600f8             LEA AX,[BP + 0xf800]
1000:4095  16                   PUSH SS
1000:4096  50                   PUSH AX
1000:4097  6a04                 PUSH 0x4
1000:4099  ff36ce07             PUSH word ptr [0x7ce]
1000:409d  e88260               CALL 0x1000:a122
1000:40a0  83c40a               ADD SP,0xa
1000:40a3  680001               PUSH 0x100
1000:40a6  8d8600f6             LEA AX,[BP + 0xf600]
1000:40aa  16                   PUSH SS
1000:40ab  50                   PUSH AX
1000:40ac  6a02                 PUSH 0x2
1000:40ae  ff36ce07             PUSH word ptr [0x7ce]
1000:40b2  e86d60               CALL 0x1000:a122
1000:40b5  83c40a               ADD SP,0xa
1000:40b8  ff36d603             PUSH word ptr [0x3d6]
1000:40bc  8d8600f8             LEA AX,[BP + 0xf800]
1000:40c0  16                   PUSH SS
1000:40c1  50                   PUSH AX
1000:40c2  8d8600f6             LEA AX,[BP + 0xf600]
1000:40c6  16                   PUSH SS
1000:40c7  50                   PUSH AX
1000:40c8  6a00                 PUSH 0x0
1000:40ca  9a1401f011           CALLF 0x11f0:0114
1000:40cf  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:40d3  9a5400f011           CALLF 0x11f0:0054
1000:40d8  e934fe               JMP 0x1000:3f0f
1000:40db  c786e4ec0100         MOV word ptr [BP + 0xece4],0x1
1000:40e1  680010               PUSH 0x1000
1000:40e4  685eb8               PUSH -0x47a2
1000:40e7  8d8e00f8             LEA CX,[BP + 0xf800]
1000:40eb  16                   PUSH SS
1000:40ec  51                   PUSH CX
1000:40ed  e834cf               CALL 0x1000:1024
1000:40f0  83c408               ADD SP,0x8
1000:40f3  0bc0                 OR AX,AX
1000:40f5  751c                 JNZ 0x1000:4113
1000:40f7  c786e2ec0100         MOV word ptr [BP + 0xece2],0x1
1000:40fd  50                   PUSH AX
1000:40fe  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4102  680008               PUSH 0x800
1000:4105  8d8600f8             LEA AX,[BP + 0xf800]
1000:4109  16                   PUSH SS
1000:410a  50                   PUSH AX
1000:410b  e8d822               CALL 0x1000:63e6
1000:410e  83c40a               ADD SP,0xa
1000:4111  eb06                 JMP 0x1000:4119
1000:4113  c786e2ec0000         MOV word ptr [BP + 0xece2],0x0
1000:4119  680010               PUSH 0x1000
1000:411c  6870b8               PUSH -0x4790
1000:411f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4123  16                   PUSH SS
1000:4124  50                   PUSH AX
1000:4125  e8fcce               CALL 0x1000:1024
1000:4128  83c408               ADD SP,0x8
1000:412b  0bc0                 OR AX,AX
1000:412d  751c                 JNZ 0x1000:414b
1000:412f  c786e0ec0100         MOV word ptr [BP + 0xece0],0x1
1000:4135  50                   PUSH AX
1000:4136  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:413a  680008               PUSH 0x800
1000:413d  8d8600f8             LEA AX,[BP + 0xf800]
1000:4141  16                   PUSH SS
1000:4142  50                   PUSH AX
1000:4143  e8a022               CALL 0x1000:63e6
1000:4146  83c40a               ADD SP,0xa
1000:4149  eb06                 JMP 0x1000:4151
1000:414b  c786e0ec0000         MOV word ptr [BP + 0xece0],0x0
1000:4151  6a0b                 PUSH 0xb
1000:4153  680010               PUSH 0x1000
1000:4156  688cb8               PUSH -0x4774
1000:4159  8d8600f8             LEA AX,[BP + 0xf800]
1000:415d  16                   PUSH SS
1000:415e  50                   PUSH AX
1000:415f  e808cf               CALL 0x1000:106a
1000:4162  83c40a               ADD SP,0xa
1000:4165  0bc0                 OR AX,AX
1000:4167  7433                 JZ 0x1000:419c
1000:4169  6a0c                 PUSH 0xc
1000:416b  680010               PUSH 0x1000
1000:416e  6898b8               PUSH -0x4768
1000:4171  8d8600f8             LEA AX,[BP + 0xf800]
1000:4175  16                   PUSH SS
1000:4176  50                   PUSH AX
1000:4177  e8f0ce               CALL 0x1000:106a
1000:417a  83c40a               ADD SP,0xa
1000:417d  0bc0                 OR AX,AX
1000:417f  741b                 JZ 0x1000:419c
1000:4181  6a10                 PUSH 0x10
1000:4183  680010               PUSH 0x1000
1000:4186  68a6b8               PUSH -0x475a
1000:4189  8d8600f8             LEA AX,[BP + 0xf800]
1000:418d  16                   PUSH SS
1000:418e  50                   PUSH AX
1000:418f  e8d8ce               CALL 0x1000:106a
1000:4192  83c40a               ADD SP,0xa
1000:4195  0bc0                 OR AX,AX
1000:4197  7403                 JZ 0x1000:419c
1000:4199  e97d07               JMP 0x1000:4919
1000:419c  c786c8ea0000         MOV word ptr [BP + 0xeac8],0x0
1000:41a2  6a7c                 PUSH 0x7c
1000:41a4  8d8600f8             LEA AX,[BP + 0xf800]
1000:41a8  16                   PUSH SS
1000:41a9  50                   PUSH AX
1000:41aa  e845ce               CALL 0x1000:0ff2
1000:41ad  83c406               ADD SP,0x6
1000:41b0  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:41b4  8996eaec             MOV word ptr [BP + 0xecea],DX
1000:41b8  0bd0                 OR DX,AX
1000:41ba  7418                 JZ 0x1000:41d4
1000:41bc  c49ee8ec             LES BX,[BP + 0xece8]
1000:41c0  26807fff20           CMP byte ptr ES:[BX + -0x1],0x20
1000:41c5  7507                 JNZ 0x1000:41ce
1000:41c7  8d47ff               LEA AX,[BX + -0x1]
1000:41ca  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:41ce  8bd8                 MOV BX,AX
1000:41d0  26c60700             MOV byte ptr ES:[BX],0x0
1000:41d4  80be00f853           CMP byte ptr [BP + 0xf800],0x53
1000:41d9  756c                 JNZ 0x1000:4247
1000:41db  8d8ecaea             LEA CX,[BP + 0xeaca]
1000:41df  16                   PUSH SS
1000:41e0  51                   PUSH CX
1000:41e1  8d960cf8             LEA DX,[BP + 0xf80c]
1000:41e5  16                   PUSH SS
1000:41e6  52                   PUSH DX
1000:41e7  9a6c00f011           CALLF 0x11f0:006c
1000:41ec  a1f003               MOV AX,[0x3f0]
1000:41ef  0b06ee03             OR AX,word ptr [0x3ee]
1000:41f3  7503                 JNZ 0x1000:41f8
1000:41f5  e93401               JMP 0x1000:432c
1000:41f8  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:41fc  16                   PUSH SS
1000:41fd  50                   PUSH AX
1000:41fe  9a7400f011           CALLF 0x11f0:0074
1000:4203  50                   PUSH AX
1000:4204  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:4208  16                   PUSH SS
1000:4209  50                   PUSH AX
1000:420a  8d86caea             LEA AX,[BP + 0xeaca]
1000:420e  16                   PUSH SS
1000:420f  50                   PUSH AX
1000:4210  e857ce               CALL 0x1000:106a
1000:4213  83c40a               ADD SP,0xa
1000:4216  0bc0                 OR AX,AX
1000:4218  7522                 JNZ 0x1000:423c
1000:421a  8d86ecec             LEA AX,[BP + 0xecec]
1000:421e  16                   PUSH SS
1000:421f  50                   PUSH AX
1000:4220  9a7400f011           CALLF 0x11f0:0074
1000:4225  50                   PUSH AX
1000:4226  8d86ecec             LEA AX,[BP + 0xecec]
1000:422a  16                   PUSH SS
1000:422b  50                   PUSH AX
1000:422c  8d86caea             LEA AX,[BP + 0xeaca]
1000:4230  16                   PUSH SS
1000:4231  50                   PUSH AX
1000:4232  e835ce               CALL 0x1000:106a
1000:4235  83c40a               ADD SP,0xa
1000:4238  0bc0                 OR AX,AX
1000:423a  7503                 JNZ 0x1000:423f
1000:423c  e9ed00               JMP 0x1000:432c
1000:423f  c686caea00           MOV byte ptr [BP + 0xeaca],0x0
1000:4244  e9e500               JMP 0x1000:432c
1000:4247  80be05f843           CMP byte ptr [BP + 0xf805],0x43
1000:424c  7514                 JNZ 0x1000:4262
1000:424e  8d86caea             LEA AX,[BP + 0xeaca]
1000:4252  16                   PUSH SS
1000:4253  50                   PUSH AX
1000:4254  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4258  16                   PUSH SS
1000:4259  50                   PUSH AX
1000:425a  9a6c00f011           CALLF 0x11f0:006c
1000:425f  e9ca00               JMP 0x1000:432c
1000:4262  8d8ecaea             LEA CX,[BP + 0xeaca]
1000:4266  16                   PUSH SS
1000:4267  51                   PUSH CX
1000:4268  8d9610f8             LEA DX,[BP + 0xf810]
1000:426c  16                   PUSH SS
1000:426d  52                   PUSH DX
1000:426e  9a6c00f011           CALLF 0x11f0:006c
1000:4273  c786c8ea0100         MOV word ptr [BP + 0xeac8],0x1
1000:4279  833ef80300           CMP word ptr [0x3f8],0x0
1000:427e  7503                 JNZ 0x1000:4283
1000:4280  e9a900               JMP 0x1000:432c
1000:4283  8d86c4ea             LEA AX,[BP + 0xeac4]
1000:4287  16                   PUSH SS
1000:4288  50                   PUSH AX
1000:4289  6a00                 PUSH 0x0
1000:428b  6a1f                 PUSH 0x1f
1000:428d  6a00                 PUSH 0x0
1000:428f  6a00                 PUSH 0x0
1000:4291  ff369a00             PUSH word ptr [0x9a]
1000:4295  ff369800             PUSH word ptr [0x98]
1000:4299  680080               PUSH -0x8000
1000:429c  6a02                 PUSH 0x2
1000:429e  6a00                 PUSH 0x0
1000:42a0  6a05                 PUSH 0x5
1000:42a2  6a00                 PUSH 0x0
1000:42a4  6a09                 PUSH 0x9
1000:42a6  ff366407             PUSH word ptr [0x764]
1000:42aa  ff366207             PUSH word ptr [0x762]
1000:42ae  9aa8b40010           CALLF 0x1000:b4a8
1000:42b3  83c420               ADD SP,0x20
1000:42b6  0bd0                 OR DX,AX
1000:42b8  7572                 JNZ 0x1000:432c
1000:42ba  c786bcea0001         MOV word ptr [BP + 0xeabc],0x100
1000:42c0  c786beea0000         MOV word ptr [BP + 0xeabe],0x0
1000:42c6  8d86bcea             LEA AX,[BP + 0xeabc]
1000:42ca  16                   PUSH SS
1000:42cb  50                   PUSH AX
1000:42cc  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:42d0  16                   PUSH SS
1000:42d1  50                   PUSH AX
1000:42d2  8d86c0ea             LEA AX,[BP + 0xeac0]
1000:42d6  16                   PUSH SS
1000:42d7  50                   PUSH AX
1000:42d8  6a00                 PUSH 0x0
1000:42da  6a00                 PUSH 0x0
1000:42dc  8d86caea             LEA AX,[BP + 0xeaca]
1000:42e0  16                   PUSH SS
1000:42e1  50                   PUSH AX
1000:42e2  ffb6c6ea             PUSH word ptr [BP + 0xeac6]
1000:42e6  ffb6c4ea             PUSH word ptr [BP + 0xeac4]
1000:42ea  6a00                 PUSH 0x0
1000:42ec  6a06                 PUSH 0x6
1000:42ee  6a00                 PUSH 0x0
1000:42f0  6a1f                 PUSH 0x1f
1000:42f2  ff368007             PUSH word ptr [0x780]
1000:42f6  ff367e07             PUSH word ptr [0x77e]
1000:42fa  9aa8b40010           CALLF 0x1000:b4a8
1000:42ff  83c424               ADD SP,0x24
1000:4302  0bd0                 OR DX,AX
1000:4304  7506                 JNZ 0x1000:430c
1000:4306  c786c8ea0000         MOV word ptr [BP + 0xeac8],0x0
1000:430c  ffb6c6ea             PUSH word ptr [BP + 0xeac6]
1000:4310  ffb6c4ea             PUSH word ptr [BP + 0xeac4]
1000:4314  6a00                 PUSH 0x0
1000:4316  6a01                 PUSH 0x1
1000:4318  6a00                 PUSH 0x0
1000:431a  6a00                 PUSH 0x0
1000:431c  ff366c07             PUSH word ptr [0x76c]
1000:4320  ff366a07             PUSH word ptr [0x76a]
1000:4324  9aa8b40010           CALLF 0x1000:b4a8
1000:4329  83c410               ADD SP,0x10
1000:432c  6a00                 PUSH 0x0
1000:432e  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4332  680008               PUSH 0x800
1000:4335  8d8600f8             LEA AX,[BP + 0xf800]
1000:4339  16                   PUSH SS
1000:433a  50                   PUSH AX
1000:433b  e8a820               CALL 0x1000:63e6
1000:433e  83c40a               ADD SP,0xa
1000:4341  c686caeb00           MOV byte ptr [BP + 0xebca],0x0
1000:4346  6a0d                 PUSH 0xd
1000:4348  680010               PUSH 0x1000
1000:434b  68b8b8               PUSH -0x4748
1000:434e  8d8600f8             LEA AX,[BP + 0xf800]
1000:4352  16                   PUSH SS
1000:4353  50                   PUSH AX
1000:4354  e813cd               CALL 0x1000:106a
1000:4357  83c40a               ADD SP,0xa
1000:435a  0bc0                 OR AX,AX
1000:435c  7519                 JNZ 0x1000:4377
1000:435e  8d86caeb             LEA AX,[BP + 0xebca]
1000:4362  16                   PUSH SS
1000:4363  50                   PUSH AX
1000:4364  8d860df8             LEA AX,[BP + 0xf80d]
1000:4368  16                   PUSH SS
1000:4369  50                   PUSH AX
1000:436a  9a6c00f011           CALLF 0x11f0:006c
1000:436f  c70600080100         MOV word ptr [0x800],0x1
1000:4375  eb06                 JMP 0x1000:437d
1000:4377  c786e4ec0000         MOV word ptr [BP + 0xece4],0x0
1000:437d  6a02                 PUSH 0x2
1000:437f  680010               PUSH 0x1000
1000:4382  68c6b8               PUSH -0x473a
1000:4385  8d86caea             LEA AX,[BP + 0xeaca]
1000:4389  16                   PUSH SS
1000:438a  50                   PUSH AX
1000:438b  e8dccc               CALL 0x1000:106a
1000:438e  83c40a               ADD SP,0xa
1000:4391  0bc0                 OR AX,AX
1000:4393  750a                 JNZ 0x1000:439f
1000:4395  83bed2ec02           CMP word ptr [BP + 0xecd2],0x2
1000:439a  7503                 JNZ 0x1000:439f
1000:439c  e91220               JMP 0x1000:63b1
1000:439f  6a02                 PUSH 0x2
1000:43a1  680010               PUSH 0x1000
1000:43a4  68cab8               PUSH -0x4736
1000:43a7  8d86caea             LEA AX,[BP + 0xeaca]
1000:43ab  16                   PUSH SS
1000:43ac  50                   PUSH AX
1000:43ad  e8bacc               CALL 0x1000:106a
1000:43b0  83c40a               ADD SP,0xa
1000:43b3  0bc0                 OR AX,AX
1000:43b5  750a                 JNZ 0x1000:43c1
1000:43b7  83bed0ec02           CMP word ptr [BP + 0xecd0],0x2
1000:43bc  7503                 JNZ 0x1000:43c1
1000:43be  e9f01f               JMP 0x1000:63b1
1000:43c1  83bec8ea00           CMP word ptr [BP + 0xeac8],0x0
1000:43c6  7407                 JZ 0x1000:43cf
1000:43c8  80becaeb00           CMP byte ptr [BP + 0xebca],0x0
1000:43cd  7419                 JZ 0x1000:43e8
1000:43cf  80becaea00           CMP byte ptr [BP + 0xeaca],0x0
1000:43d4  7412                 JZ 0x1000:43e8
1000:43d6  6a00                 PUSH 0x0
1000:43d8  8d8ecaea             LEA CX,[BP + 0xeaca]
1000:43dc  16                   PUSH SS
1000:43dd  51                   PUSH CX
1000:43de  e8915a               CALL 0x1000:9e72
1000:43e1  83c406               ADD SP,0x6
1000:43e4  0bc0                 OR AX,AX
1000:43e6  7403                 JZ 0x1000:43eb
1000:43e8  e9c61f               JMP 0x1000:63b1
1000:43eb  8d8e00f6             LEA CX,[BP + 0xf600]
1000:43ef  16                   PUSH SS
1000:43f0  51                   PUSH CX
1000:43f1  8d96caea             LEA DX,[BP + 0xeaca]
1000:43f5  16                   PUSH SS
1000:43f6  52                   PUSH DX
1000:43f7  9a6c00f011           CALLF 0x11f0:006c
1000:43fc  8d8600f6             LEA AX,[BP + 0xf600]
1000:4400  16                   PUSH SS
1000:4401  50                   PUSH AX
1000:4402  9a7400f011           CALLF 0x11f0:0074
1000:4407  8bf0                 MOV SI,AX
1000:4409  8d82fff5             LEA AX,[BP + SI + 0xf5ff]
1000:440d  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:4411  8c96eaec             MOV word ptr [BP + 0xecea],SS
1000:4415  eb12                 JMP 0x1000:4429
1000:4417  c49ee8ec             LES BX,[BP + 0xece8]
1000:441b  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:441f  7412                 JZ 0x1000:4433
1000:4421  26c60700             MOV byte ptr ES:[BX],0x0
1000:4425  ff8ee8ec             DEC word ptr [BP + 0xece8]
1000:4429  8d8600f6             LEA AX,[BP + 0xf600]
1000:442d  3986e8ec             CMP word ptr [BP + 0xece8],AX
1000:4431  77e4                 JA 0x1000:4417
1000:4433  c49ee8ec             LES BX,[BP + 0xece8]
1000:4437  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:443b  7504                 JNZ 0x1000:4441
1000:443d  26c60700             MOV byte ptr ES:[BX],0x0
1000:4441  8d8e00f6             LEA CX,[BP + 0xf600]
1000:4445  16                   PUSH SS
1000:4446  51                   PUSH CX
1000:4447  8d96fcf0             LEA DX,[BP + 0xf0fc]
1000:444b  16                   PUSH SS
1000:444c  52                   PUSH DX
1000:444d  9af401f011           CALLF 0x11f0:01f4
1000:4452  0bc0                 OR AX,AX
1000:4454  7444                 JZ 0x1000:449a
1000:4456  8d8600f6             LEA AX,[BP + 0xf600]
1000:445a  16                   PUSH SS
1000:445b  50                   PUSH AX
1000:445c  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:4460  16                   PUSH SS
1000:4461  50                   PUSH AX
1000:4462  9af401f011           CALLF 0x11f0:01f4
1000:4467  0bc0                 OR AX,AX
1000:4469  742f                 JZ 0x1000:449a
1000:446b  8d8600f6             LEA AX,[BP + 0xf600]
1000:446f  16                   PUSH SS
1000:4470  50                   PUSH AX
1000:4471  ff36c406             PUSH word ptr [0x6c4]
1000:4475  ff36c206             PUSH word ptr [0x6c2]
1000:4479  9af401f011           CALLF 0x11f0:01f4
1000:447e  0bc0                 OR AX,AX
1000:4480  7418                 JZ 0x1000:449a
1000:4482  8d8600f6             LEA AX,[BP + 0xf600]
1000:4486  16                   PUSH SS
1000:4487  50                   PUSH AX
1000:4488  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:448c  16                   PUSH SS
1000:448d  50                   PUSH AX
1000:448e  9af401f011           CALLF 0x11f0:01f4
1000:4493  0bc0                 OR AX,AX
1000:4495  7403                 JZ 0x1000:449a
1000:4497  e95d02               JMP 0x1000:46f7
1000:449a  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:44a0  eb04                 JMP 0x1000:44a6
1000:44a2  ff86dcec             INC word ptr [BP + 0xecdc]
1000:44a6  a1aa07               MOV AX,[0x7aa]
1000:44a9  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:44ad  7d21                 JGE 0x1000:44d0
1000:44af  8d86caea             LEA AX,[BP + 0xeaca]
1000:44b3  16                   PUSH SS
1000:44b4  50                   PUSH AX
1000:44b5  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:44b9  c1e302               SHL BX,0x2
1000:44bc  c4363007             LES SI,[0x730]
1000:44c0  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:44c4  26ff30               PUSH word ptr ES:[BX + SI]
1000:44c7  9af401f011           CALLF 0x11f0:01f4
1000:44cc  0bc0                 OR AX,AX
1000:44ce  75d2                 JNZ 0x1000:44a2
1000:44d0  a1aa07               MOV AX,[0x7aa]
1000:44d3  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:44d7  7d03                 JGE 0x1000:44dc
1000:44d9  e9a301               JMP 0x1000:467f
1000:44dc  681802               PUSH 0x218
1000:44df  e81068               CALL 0x1000:acf2
1000:44e2  5b                   POP BX
1000:44e3  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:44e7  c1e302               SHL BX,0x2
1000:44ea  c4363007             LES SI,[0x730]
1000:44ee  268900               MOV word ptr ES:[BX + SI],AX
1000:44f1  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:44f5  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:44f9  c1e302               SHL BX,0x2
1000:44fc  c4363007             LES SI,[0x730]
1000:4500  26c418               LES BX,ES:[BX + SI]
1000:4503  8b86e2ec             MOV AX,word ptr [BP + 0xece2]
1000:4507  2689870802           MOV word ptr ES:[BX + 0x208],AX
1000:450c  833ea40600           CMP word ptr [0x6a4],0x0
1000:4511  741f                 JZ 0x1000:4532
1000:4513  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4517  c1e302               SHL BX,0x2
1000:451a  c4363007             LES SI,[0x730]
1000:451e  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4522  26ff30               PUSH word ptr ES:[BX + SI]
1000:4525  8d86caea             LEA AX,[BP + 0xeaca]
1000:4529  16                   PUSH SS
1000:452a  50                   PUSH AX
1000:452b  9a6c00f011           CALLF 0x11f0:006c
1000:4530  eb1d                 JMP 0x1000:454f
1000:4532  8d86caea             LEA AX,[BP + 0xeaca]
1000:4536  16                   PUSH SS
1000:4537  50                   PUSH AX
1000:4538  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:453c  c1e302               SHL BX,0x2
1000:453f  c4363007             LES SI,[0x730]
1000:4543  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4547  26ff30               PUSH word ptr ES:[BX + SI]
1000:454a  9afc01f011           CALLF 0x11f0:01fc
1000:454f  833ea40600           CMP word ptr [0x6a4],0x0
1000:4554  7424                 JZ 0x1000:457a
1000:4556  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:455a  c1e302               SHL BX,0x2
1000:455d  c4363007             LES SI,[0x730]
1000:4561  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4564  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4568  050401               ADD AX,0x104
1000:456b  52                   PUSH DX
1000:456c  50                   PUSH AX
1000:456d  8d86caeb             LEA AX,[BP + 0xebca]
1000:4571  16                   PUSH SS
1000:4572  50                   PUSH AX
1000:4573  9a6c00f011           CALLF 0x11f0:006c
1000:4578  eb22                 JMP 0x1000:459c
1000:457a  8d86caeb             LEA AX,[BP + 0xebca]
1000:457e  16                   PUSH SS
1000:457f  50                   PUSH AX
1000:4580  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4584  c1e302               SHL BX,0x2
1000:4587  c4363007             LES SI,[0x730]
1000:458b  268b00               MOV AX,word ptr ES:[BX + SI]
1000:458e  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4592  050401               ADD AX,0x104
1000:4595  52                   PUSH DX
1000:4596  50                   PUSH AX
1000:4597  9afc01f011           CALLF 0x11f0:01fc
1000:459c  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:45a0  c1e302               SHL BX,0x2
1000:45a3  c4363007             LES SI,[0x730]
1000:45a7  26c418               LES BX,ES:[BX + SI]
1000:45aa  26c7870e020000       MOV word ptr ES:[BX + 0x20e],0x0
1000:45b1  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:45b5  c1e302               SHL BX,0x2
1000:45b8  c4363007             LES SI,[0x730]
1000:45bc  26c418               LES BX,ES:[BX + SI]
1000:45bf  268b870e02           MOV AX,word ptr ES:[BX + 0x20e]
1000:45c4  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:45c9  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:45cd  c1e302               SHL BX,0x2
1000:45d0  c4363007             LES SI,[0x730]
1000:45d4  26c418               LES BX,ES:[BX + SI]
1000:45d7  a1f203               MOV AX,[0x3f2]
1000:45da  2689871002           MOV word ptr ES:[BX + 0x210],AX
1000:45df  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:45e3  c1e302               SHL BX,0x2
1000:45e6  c4363007             LES SI,[0x730]
1000:45ea  26c418               LES BX,ES:[BX + SI]
1000:45ed  a1f203               MOV AX,[0x3f2]
1000:45f0  2689871202           MOV word ptr ES:[BX + 0x212],AX
1000:45f5  83bee0ec00           CMP word ptr [BP + 0xece0],0x0
1000:45fa  752d                 JNZ 0x1000:4629
1000:45fc  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4600  c1e302               SHL BX,0x2
1000:4603  c4363007             LES SI,[0x730]
1000:4607  26c418               LES BX,ES:[BX + SI]
1000:460a  a1f203               MOV AX,[0x3f2]
1000:460d  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:4612  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4616  c1e302               SHL BX,0x2
1000:4619  c4363007             LES SI,[0x730]
1000:461d  26c418               LES BX,ES:[BX + SI]
1000:4620  26c78716020100       MOV word ptr ES:[BX + 0x216],0x1
1000:4627  eb15                 JMP 0x1000:463e
1000:4629  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:462d  c1e302               SHL BX,0x2
1000:4630  c4363007             LES SI,[0x730]
1000:4634  26c418               LES BX,ES:[BX + SI]
1000:4637  26c78714020000       MOV word ptr ES:[BX + 0x214],0x0
1000:463e  83bec8ea00           CMP word ptr [BP + 0xeac8],0x0
1000:4643  7507                 JNZ 0x1000:464c
1000:4645  80becaeb00           CMP byte ptr [BP + 0xebca],0x0
1000:464a  7417                 JZ 0x1000:4663
1000:464c  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4650  c1e302               SHL BX,0x2
1000:4653  c4363007             LES SI,[0x730]
1000:4657  26c418               LES BX,ES:[BX + SI]
1000:465a  26c7870a020000       MOV word ptr ES:[BX + 0x20a],0x0
1000:4661  eb15                 JMP 0x1000:4678
1000:4663  8b1eaa07             MOV BX,word ptr [0x7aa]
1000:4667  c1e302               SHL BX,0x2
1000:466a  c4363007             LES SI,[0x730]
1000:466e  26c418               LES BX,ES:[BX + SI]
1000:4671  26c7870a020100       MOV word ptr ES:[BX + 0x20a],0x1
1000:4678  ff06aa07             INC word ptr [0x7aa]
1000:467c  e9321d               JMP 0x1000:63b1
1000:467f  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:4683  c1e302               SHL BX,0x2
1000:4686  c4363007             LES SI,[0x730]
1000:468a  26c430               LES SI,ES:[BX + SI]
1000:468d  a1f203               MOV AX,[0x3f2]
1000:4690  2689841002           MOV word ptr ES:[SI + 0x210],AX
1000:4695  83bee0ec00           CMP word ptr [BP + 0xece0],0x0
1000:469a  751b                 JNZ 0x1000:46b7
1000:469c  c4363007             LES SI,[0x730]
1000:46a0  26c430               LES SI,ES:[BX + SI]
1000:46a3  a1f203               MOV AX,[0x3f2]
1000:46a6  2689841402           MOV word ptr ES:[SI + 0x214],AX
1000:46ab  c4363007             LES SI,[0x730]
1000:46af  26c418               LES BX,ES:[BX + SI]
1000:46b2  26ff871602           INC word ptr ES:[BX + 0x216]
1000:46b7  80becaeb00           CMP byte ptr [BP + 0xebca],0x0
1000:46bc  7503                 JNZ 0x1000:46c1
1000:46be  e9f01c               JMP 0x1000:63b1
1000:46c1  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:46c5  c1e302               SHL BX,0x2
1000:46c8  c4363007             LES SI,[0x730]
1000:46cc  268b00               MOV AX,word ptr ES:[BX + SI]
1000:46cf  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:46d3  050401               ADD AX,0x104
1000:46d6  52                   PUSH DX
1000:46d7  50                   PUSH AX
1000:46d8  8d86caeb             LEA AX,[BP + 0xebca]
1000:46dc  16                   PUSH SS
1000:46dd  50                   PUSH AX
1000:46de  8bf3                 MOV SI,BX
1000:46e0  9a6c00f011           CALLF 0x11f0:006c
1000:46e5  a1f203               MOV AX,[0x3f2]
1000:46e8  c41e3007             LES BX,[0x730]
1000:46ec  26c418               LES BX,ES:[BX + SI]
1000:46ef  2689871202           MOV word ptr ES:[BX + 0x212],AX
1000:46f4  e9ba1c               JMP 0x1000:63b1
1000:46f7  6a00                 PUSH 0x0
1000:46f9  6a00                 PUSH 0x0
1000:46fb  6a00                 PUSH 0x0
1000:46fd  6a00                 PUSH 0x0
1000:46ff  8d86caea             LEA AX,[BP + 0xeaca]
1000:4703  16                   PUSH SS
1000:4704  50                   PUSH AX
1000:4705  ff360004             PUSH word ptr [0x400]
1000:4709  682002               PUSH 0x220
1000:470c  c41ee203             LES BX,[0x3e2]
1000:4710  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:4714  26ff37               PUSH word ptr ES:[BX]
1000:4717  a10004               MOV AX,[0x400]
1000:471a  c1e002               SHL AX,0x2
1000:471d  03d8                 ADD BX,AX
1000:471f  06                   PUSH ES
1000:4720  53                   PUSH BX
1000:4721  e86e67               CALL 0x1000:ae92
1000:4724  83c418               ADD SP,0x18
1000:4727  8986bce9             MOV word ptr [BP + 0xe9bc],AX
1000:472b  8996bee9             MOV word ptr [BP + 0xe9be],DX
1000:472f  0bd0                 OR DX,AX
1000:4731  7403                 JZ 0x1000:4736
1000:4733  e99201               JMP 0x1000:48c8
1000:4736  8b1e0004             MOV BX,word ptr [0x400]
1000:473a  c1e302               SHL BX,0x2
1000:473d  c436e203             LES SI,[0x3e2]
1000:4741  26c418               LES BX,ES:[BX + SI]
1000:4744  26c78710020000       MOV word ptr ES:[BX + 0x210],0x0
1000:474b  833ea40600           CMP word ptr [0x6a4],0x0
1000:4750  7424                 JZ 0x1000:4776
1000:4752  8b1e0004             MOV BX,word ptr [0x400]
1000:4756  c1e302               SHL BX,0x2
1000:4759  c436e203             LES SI,[0x3e2]
1000:475d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4760  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4764  050800               ADD AX,0x8
1000:4767  52                   PUSH DX
1000:4768  50                   PUSH AX
1000:4769  8d86caea             LEA AX,[BP + 0xeaca]
1000:476d  16                   PUSH SS
1000:476e  50                   PUSH AX
1000:476f  9a6c00f011           CALLF 0x11f0:006c
1000:4774  eb22                 JMP 0x1000:4798
1000:4776  8d86caea             LEA AX,[BP + 0xeaca]
1000:477a  16                   PUSH SS
1000:477b  50                   PUSH AX
1000:477c  8b1e0004             MOV BX,word ptr [0x400]
1000:4780  c1e302               SHL BX,0x2
1000:4783  c436e203             LES SI,[0x3e2]
1000:4787  268b00               MOV AX,word ptr ES:[BX + SI]
1000:478a  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:478e  050800               ADD AX,0x8
1000:4791  52                   PUSH DX
1000:4792  50                   PUSH AX
1000:4793  9afc01f011           CALLF 0x11f0:01fc
1000:4798  833ea40600           CMP word ptr [0x6a4],0x0
1000:479d  7424                 JZ 0x1000:47c3
1000:479f  8b1e0004             MOV BX,word ptr [0x400]
1000:47a3  c1e302               SHL BX,0x2
1000:47a6  c436e203             LES SI,[0x3e2]
1000:47aa  268b00               MOV AX,word ptr ES:[BX + SI]
1000:47ad  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:47b1  050c01               ADD AX,0x10c
1000:47b4  52                   PUSH DX
1000:47b5  50                   PUSH AX
1000:47b6  8d86caeb             LEA AX,[BP + 0xebca]
1000:47ba  16                   PUSH SS
1000:47bb  50                   PUSH AX
1000:47bc  9a6c00f011           CALLF 0x11f0:006c
1000:47c1  eb22                 JMP 0x1000:47e5
1000:47c3  8d86caeb             LEA AX,[BP + 0xebca]
1000:47c7  16                   PUSH SS
1000:47c8  50                   PUSH AX
1000:47c9  8b1e0004             MOV BX,word ptr [0x400]
1000:47cd  c1e302               SHL BX,0x2
1000:47d0  c436e203             LES SI,[0x3e2]
1000:47d4  268b00               MOV AX,word ptr ES:[BX + SI]
1000:47d7  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:47db  050c01               ADD AX,0x10c
1000:47de  52                   PUSH DX
1000:47df  50                   PUSH AX
1000:47e0  9afc01f011           CALLF 0x11f0:01fc
1000:47e5  8b1e0004             MOV BX,word ptr [0x400]
1000:47e9  c1e302               SHL BX,0x2
1000:47ec  c436e203             LES SI,[0x3e2]
1000:47f0  26c418               LES BX,ES:[BX + SI]
1000:47f3  26c78716020000       MOV word ptr ES:[BX + 0x216],0x0
1000:47fa  8b1e0004             MOV BX,word ptr [0x400]
1000:47fe  c1e302               SHL BX,0x2
1000:4801  c436e203             LES SI,[0x3e2]
1000:4805  26c418               LES BX,ES:[BX + SI]
1000:4808  268b871602           MOV AX,word ptr ES:[BX + 0x216]
1000:480d  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:4812  8b1e0004             MOV BX,word ptr [0x400]
1000:4816  c1e302               SHL BX,0x2
1000:4819  c436e203             LES SI,[0x3e2]
1000:481d  26c418               LES BX,ES:[BX + SI]
1000:4820  a1f203               MOV AX,[0x3f2]
1000:4823  2689871802           MOV word ptr ES:[BX + 0x218],AX
1000:4828  8b1e0004             MOV BX,word ptr [0x400]
1000:482c  c1e302               SHL BX,0x2
1000:482f  c436e203             LES SI,[0x3e2]
1000:4833  26c418               LES BX,ES:[BX + SI]
1000:4836  a1f203               MOV AX,[0x3f2]
1000:4839  2689871a02           MOV word ptr ES:[BX + 0x21a],AX
1000:483e  83bee0ec00           CMP word ptr [BP + 0xece0],0x0
1000:4843  752d                 JNZ 0x1000:4872
1000:4845  8b1e0004             MOV BX,word ptr [0x400]
1000:4849  c1e302               SHL BX,0x2
1000:484c  c436e203             LES SI,[0x3e2]
1000:4850  26c418               LES BX,ES:[BX + SI]
1000:4853  a1f203               MOV AX,[0x3f2]
1000:4856  2689871c02           MOV word ptr ES:[BX + 0x21c],AX
1000:485b  8b1e0004             MOV BX,word ptr [0x400]
1000:485f  c1e302               SHL BX,0x2
1000:4862  c436e203             LES SI,[0x3e2]
1000:4866  26c418               LES BX,ES:[BX + SI]
1000:4869  26c7871e020100       MOV word ptr ES:[BX + 0x21e],0x1
1000:4870  eb15                 JMP 0x1000:4887
1000:4872  8b1e0004             MOV BX,word ptr [0x400]
1000:4876  c1e302               SHL BX,0x2
1000:4879  c436e203             LES SI,[0x3e2]
1000:487d  26c418               LES BX,ES:[BX + SI]
1000:4880  26c7871c020000       MOV word ptr ES:[BX + 0x21c],0x0
1000:4887  83bec8ea00           CMP word ptr [BP + 0xeac8],0x0
1000:488c  7507                 JNZ 0x1000:4895
1000:488e  80becaeb00           CMP byte ptr [BP + 0xebca],0x0
1000:4893  7417                 JZ 0x1000:48ac
1000:4895  8b1e0004             MOV BX,word ptr [0x400]
1000:4899  c1e302               SHL BX,0x2
1000:489c  c436e203             LES SI,[0x3e2]
1000:48a0  26c418               LES BX,ES:[BX + SI]
1000:48a3  26c78712020000       MOV word ptr ES:[BX + 0x212],0x0
1000:48aa  eb15                 JMP 0x1000:48c1
1000:48ac  8b1e0004             MOV BX,word ptr [0x400]
1000:48b0  c1e302               SHL BX,0x2
1000:48b3  c436e203             LES SI,[0x3e2]
1000:48b7  26c418               LES BX,ES:[BX + SI]
1000:48ba  26c78712020100       MOV word ptr ES:[BX + 0x212],0x1
1000:48c1  ff060004             INC word ptr [0x400]
1000:48c5  e9e91a               JMP 0x1000:63b1
1000:48c8  a1f203               MOV AX,[0x3f2]
1000:48cb  c49ebce9             LES BX,[BP + 0xe9bc]
1000:48cf  2689871802           MOV word ptr ES:[BX + 0x218],AX
1000:48d4  83bee0ec00           CMP word ptr [BP + 0xece0],0x0
1000:48d9  750d                 JNZ 0x1000:48e8
1000:48db  a1f203               MOV AX,[0x3f2]
1000:48de  2689871c02           MOV word ptr ES:[BX + 0x21c],AX
1000:48e3  26ff871e02           INC word ptr ES:[BX + 0x21e]
1000:48e8  80becaeb00           CMP byte ptr [BP + 0xebca],0x0
1000:48ed  7503                 JNZ 0x1000:48f2
1000:48ef  e9bf1a               JMP 0x1000:63b1
1000:48f2  8b86bce9             MOV AX,word ptr [BP + 0xe9bc]
1000:48f6  8b96bee9             MOV DX,word ptr [BP + 0xe9be]
1000:48fa  050c01               ADD AX,0x10c
1000:48fd  52                   PUSH DX
1000:48fe  50                   PUSH AX
1000:48ff  8d86caeb             LEA AX,[BP + 0xebca]
1000:4903  16                   PUSH SS
1000:4904  50                   PUSH AX
1000:4905  9a6c00f011           CALLF 0x11f0:006c
1000:490a  a1f203               MOV AX,[0x3f2]
1000:490d  c49ebce9             LES BX,[BP + 0xe9bc]
1000:4911  2689871a02           MOV word ptr ES:[BX + 0x21a],AX
1000:4916  e9981a               JMP 0x1000:63b1
1000:4919  6a0b                 PUSH 0xb
1000:491b  680010               PUSH 0x1000
1000:491e  68ceb8               PUSH -0x4732
1000:4921  8d8600f8             LEA AX,[BP + 0xf800]
1000:4925  16                   PUSH SS
1000:4926  50                   PUSH AX
1000:4927  e840c7               CALL 0x1000:106a
1000:492a  83c40a               ADD SP,0xa
1000:492d  0bc0                 OR AX,AX
1000:492f  7403                 JZ 0x1000:4934
1000:4931  e93704               JMP 0x1000:4d6b
1000:4934  8d8600f4             LEA AX,[BP + 0xf400]
1000:4938  16                   PUSH SS
1000:4939  50                   PUSH AX
1000:493a  8d860bf8             LEA AX,[BP + 0xf80b]
1000:493e  16                   PUSH SS
1000:493f  50                   PUSH AX
1000:4940  9a6c00f011           CALLF 0x11f0:006c
1000:4945  33c0                 XOR AX,AX
1000:4947  8986e4ec             MOV word ptr [BP + 0xece4],AX
1000:494b  50                   PUSH AX
1000:494c  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4950  680008               PUSH 0x800
1000:4953  8d8e00f8             LEA CX,[BP + 0xf800]
1000:4957  16                   PUSH SS
1000:4958  51                   PUSH CX
1000:4959  e88a1a               CALL 0x1000:63e6
1000:495c  83c40a               ADD SP,0xa
1000:495f  6a0b                 PUSH 0xb
1000:4961  680010               PUSH 0x1000
1000:4964  68dab8               PUSH -0x4726
1000:4967  8d8600f8             LEA AX,[BP + 0xf800]
1000:496b  16                   PUSH SS
1000:496c  50                   PUSH AX
1000:496d  e8fac6               CALL 0x1000:106a
1000:4970  83c40a               ADD SP,0xa
1000:4973  0bc0                 OR AX,AX
1000:4975  7403                 JZ 0x1000:497a
1000:4977  e9371a               JMP 0x1000:63b1
1000:497a  50                   PUSH AX
1000:497b  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:497f  680008               PUSH 0x800
1000:4982  8d8600f8             LEA AX,[BP + 0xf800]
1000:4986  16                   PUSH SS
1000:4987  50                   PUSH AX
1000:4988  e85b1a               CALL 0x1000:63e6
1000:498b  83c40a               ADD SP,0xa
1000:498e  33c0                 XOR AX,AX
1000:4990  888600f2             MOV byte ptr [BP + 0xf200],AL
1000:4994  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:4998  8986deec             MOV word ptr [BP + 0xecde],AX
1000:499c  6a0c                 PUSH 0xc
1000:499e  680010               PUSH 0x1000
1000:49a1  68e6b8               PUSH -0x471a
1000:49a4  8d8e00f8             LEA CX,[BP + 0xf800]
1000:49a8  16                   PUSH SS
1000:49a9  51                   PUSH CX
1000:49aa  e8bdc6               CALL 0x1000:106a
1000:49ad  83c40a               ADD SP,0xa
1000:49b0  0bc0                 OR AX,AX
1000:49b2  7526                 JNZ 0x1000:49da
1000:49b4  8d8600f2             LEA AX,[BP + 0xf200]
1000:49b8  16                   PUSH SS
1000:49b9  50                   PUSH AX
1000:49ba  8d860cf8             LEA AX,[BP + 0xf80c]
1000:49be  16                   PUSH SS
1000:49bf  50                   PUSH AX
1000:49c0  9a6c00f011           CALLF 0x11f0:006c
1000:49c5  6a00                 PUSH 0x0
1000:49c7  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:49cb  680008               PUSH 0x800
1000:49ce  8d8600f8             LEA AX,[BP + 0xf800]
1000:49d2  16                   PUSH SS
1000:49d3  50                   PUSH AX
1000:49d4  e80f1a               CALL 0x1000:63e6
1000:49d7  83c40a               ADD SP,0xa
1000:49da  6a0c                 PUSH 0xc
1000:49dc  680010               PUSH 0x1000
1000:49df  68f4b8               PUSH -0x470c
1000:49e2  8d8600f8             LEA AX,[BP + 0xf800]
1000:49e6  16                   PUSH SS
1000:49e7  50                   PUSH AX
1000:49e8  e87fc6               CALL 0x1000:106a
1000:49eb  83c40a               ADD SP,0xa
1000:49ee  0bc0                 OR AX,AX
1000:49f0  7525                 JNZ 0x1000:4a17
1000:49f2  8d860cf8             LEA AX,[BP + 0xf80c]
1000:49f6  16                   PUSH SS
1000:49f7  50                   PUSH AX
1000:49f8  e8c1c3               CALL 0x1000:0dbc
1000:49fb  83c404               ADD SP,0x4
1000:49fe  8986deec             MOV word ptr [BP + 0xecde],AX
1000:4a02  6a00                 PUSH 0x0
1000:4a04  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4a08  680008               PUSH 0x800
1000:4a0b  8d8600f8             LEA AX,[BP + 0xf800]
1000:4a0f  16                   PUSH SS
1000:4a10  50                   PUSH AX
1000:4a11  e8d219               CALL 0x1000:63e6
1000:4a14  83c40a               ADD SP,0xa
1000:4a17  6a0c                 PUSH 0xc
1000:4a19  680010               PUSH 0x1000
1000:4a1c  6802b9               PUSH -0x46fe
1000:4a1f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4a23  16                   PUSH SS
1000:4a24  50                   PUSH AX
1000:4a25  e842c6               CALL 0x1000:106a
1000:4a28  83c40a               ADD SP,0xa
1000:4a2b  0bc0                 OR AX,AX
1000:4a2d  7525                 JNZ 0x1000:4a54
1000:4a2f  8d860cf8             LEA AX,[BP + 0xf80c]
1000:4a33  16                   PUSH SS
1000:4a34  50                   PUSH AX
1000:4a35  e884c3               CALL 0x1000:0dbc
1000:4a38  83c404               ADD SP,0x4
1000:4a3b  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:4a3f  6a00                 PUSH 0x0
1000:4a41  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4a45  680008               PUSH 0x800
1000:4a48  8d8600f8             LEA AX,[BP + 0xf800]
1000:4a4c  16                   PUSH SS
1000:4a4d  50                   PUSH AX
1000:4a4e  e89519               CALL 0x1000:63e6
1000:4a51  83c40a               ADD SP,0xa
1000:4a54  83bedcec01           CMP word ptr [BP + 0xecdc],0x1
1000:4a59  750c                 JNZ 0x1000:4a67
1000:4a5b  a1f003               MOV AX,[0x3f0]
1000:4a5e  0b06ee03             OR AX,word ptr [0x3ee]
1000:4a62  7403                 JZ 0x1000:4a67
1000:4a64  e94a19               JMP 0x1000:63b1
1000:4a67  6a0b                 PUSH 0xb
1000:4a69  680010               PUSH 0x1000
1000:4a6c  6810b9               PUSH -0x46f0
1000:4a6f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4a73  16                   PUSH SS
1000:4a74  50                   PUSH AX
1000:4a75  e8f2c5               CALL 0x1000:106a
1000:4a78  83c40a               ADD SP,0xa
1000:4a7b  0bc0                 OR AX,AX
1000:4a7d  7403                 JZ 0x1000:4a82
1000:4a7f  e90b02               JMP 0x1000:4c8d
1000:4a82  50                   PUSH AX
1000:4a83  50                   PUSH AX
1000:4a84  8d8600f2             LEA AX,[BP + 0xf200]
1000:4a88  16                   PUSH SS
1000:4a89  50                   PUSH AX
1000:4a8a  8d8600f4             LEA AX,[BP + 0xf400]
1000:4a8e  16                   PUSH SS
1000:4a8f  50                   PUSH AX
1000:4a90  ff36fe06             PUSH word ptr [0x6fe]
1000:4a94  681012               PUSH 0x1210
1000:4a97  c41e0407             LES BX,[0x704]
1000:4a9b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:4a9f  26ff37               PUSH word ptr ES:[BX]
1000:4aa2  a1fe06               MOV AX,[0x6fe]
1000:4aa5  c1e002               SHL AX,0x2
1000:4aa8  03d8                 ADD BX,AX
1000:4aaa  06                   PUSH ES
1000:4aab  53                   PUSH BX
1000:4aac  e8e363               CALL 0x1000:ae92
1000:4aaf  83c418               ADD SP,0x18
1000:4ab2  8986bce9             MOV word ptr [BP + 0xe9bc],AX
1000:4ab6  8996bee9             MOV word ptr [BP + 0xe9be],DX
1000:4aba  0bd0                 OR DX,AX
1000:4abc  7403                 JZ 0x1000:4ac1
1000:4abe  e93f01               JMP 0x1000:4c00
1000:4ac1  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4ac5  c1e302               SHL BX,0x2
1000:4ac8  c4360407             LES SI,[0x704]
1000:4acc  26c418               LES BX,ES:[BX + SI]
1000:4acf  26c7870c120000       MOV word ptr ES:[BX + 0x120c],0x0
1000:4ad6  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4ada  c1e302               SHL BX,0x2
1000:4add  c4360407             LES SI,[0x704]
1000:4ae1  26c418               LES BX,ES:[BX + SI]
1000:4ae4  8b86deec             MOV AX,word ptr [BP + 0xecde]
1000:4ae8  2689870a12           MOV word ptr ES:[BX + 0x120a],AX
1000:4aed  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4af1  c1e302               SHL BX,0x2
1000:4af4  c4360407             LES SI,[0x704]
1000:4af8  26c418               LES BX,ES:[BX + SI]
1000:4afb  8b86dcec             MOV AX,word ptr [BP + 0xecdc]
1000:4aff  2689870812           MOV word ptr ES:[BX + 0x1208],AX
1000:4b04  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4b08  c1e302               SHL BX,0x2
1000:4b0b  c4360407             LES SI,[0x704]
1000:4b0f  26c418               LES BX,ES:[BX + SI]
1000:4b12  a1f203               MOV AX,[0x3f2]
1000:4b15  2689870e12           MOV word ptr ES:[BX + 0x120e],AX
1000:4b1a  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4b1e  c1e302               SHL BX,0x2
1000:4b21  c4360407             LES SI,[0x704]
1000:4b25  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4b28  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4b2c  050800               ADD AX,0x8
1000:4b2f  52                   PUSH DX
1000:4b30  50                   PUSH AX
1000:4b31  8d8600f4             LEA AX,[BP + 0xf400]
1000:4b35  16                   PUSH SS
1000:4b36  50                   PUSH AX
1000:4b37  9a6c00f011           CALLF 0x11f0:006c
1000:4b3c  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4b40  c1e302               SHL BX,0x2
1000:4b43  c4360407             LES SI,[0x704]
1000:4b47  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4b4a  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4b4e  050801               ADD AX,0x108
1000:4b51  52                   PUSH DX
1000:4b52  50                   PUSH AX
1000:4b53  8d8600f2             LEA AX,[BP + 0xf200]
1000:4b57  16                   PUSH SS
1000:4b58  50                   PUSH AX
1000:4b59  9a6c00f011           CALLF 0x11f0:006c
1000:4b5e  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4b62  c1e302               SHL BX,0x2
1000:4b65  c4360407             LES SI,[0x704]
1000:4b69  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4b6c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4b70  050802               ADD AX,0x208
1000:4b73  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:4b77  8996eaec             MOV word ptr [BP + 0xecea],DX
1000:4b7b  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:4b7f  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:4b83  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4b87  16                   PUSH SS
1000:4b88  50                   PUSH AX
1000:4b89  9a6c00f011           CALLF 0x11f0:006c
1000:4b8e  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:4b92  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:4b96  9a7400f011           CALLF 0x11f0:0074
1000:4b9b  40                   INC AX
1000:4b9c  0186e8ec             ADD word ptr [BP + 0xece8],AX
1000:4ba0  6a00                 PUSH 0x0
1000:4ba2  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4ba6  680008               PUSH 0x800
1000:4ba9  8d8600f8             LEA AX,[BP + 0xf800]
1000:4bad  16                   PUSH SS
1000:4bae  50                   PUSH AX
1000:4baf  e83418               CALL 0x1000:63e6
1000:4bb2  83c40a               ADD SP,0xa
1000:4bb5  6a0b                 PUSH 0xb
1000:4bb7  680010               PUSH 0x1000
1000:4bba  6810b9               PUSH -0x46f0
1000:4bbd  8d8600f8             LEA AX,[BP + 0xf800]
1000:4bc1  16                   PUSH SS
1000:4bc2  50                   PUSH AX
1000:4bc3  e8a4c4               CALL 0x1000:106a
1000:4bc6  83c40a               ADD SP,0xa
1000:4bc9  0bc0                 OR AX,AX
1000:4bcb  74ae                 JZ 0x1000:4b7b
1000:4bcd  c49ee8ec             LES BX,[BP + 0xece8]
1000:4bd1  26c60700             MOV byte ptr ES:[BX],0x0
1000:4bd5  8b1efe06             MOV BX,word ptr [0x6fe]
1000:4bd9  c1e302               SHL BX,0x2
1000:4bdc  c4360407             LES SI,[0x704]
1000:4be0  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4be3  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4be7  8bc8                 MOV CX,AX
1000:4be9  05080a               ADD AX,0xa08
1000:4bec  52                   PUSH DX
1000:4bed  50                   PUSH AX
1000:4bee  81c10802             ADD CX,0x208
1000:4bf2  52                   PUSH DX
1000:4bf3  51                   PUSH CX
1000:4bf4  9a6c00f011           CALLF 0x11f0:006c
1000:4bf9  ff06fe06             INC word ptr [0x6fe]
1000:4bfd  e9b117               JMP 0x1000:63b1
1000:4c00  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4c04  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:4c08  8c96eaec             MOV word ptr [BP + 0xecea],SS
1000:4c0c  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:4c10  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:4c14  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4c18  16                   PUSH SS
1000:4c19  50                   PUSH AX
1000:4c1a  9a6c00f011           CALLF 0x11f0:006c
1000:4c1f  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:4c23  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:4c27  9a7400f011           CALLF 0x11f0:0074
1000:4c2c  40                   INC AX
1000:4c2d  0186e8ec             ADD word ptr [BP + 0xece8],AX
1000:4c31  6a00                 PUSH 0x0
1000:4c33  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4c37  680008               PUSH 0x800
1000:4c3a  8d8600f8             LEA AX,[BP + 0xf800]
1000:4c3e  16                   PUSH SS
1000:4c3f  50                   PUSH AX
1000:4c40  e8a317               CALL 0x1000:63e6
1000:4c43  83c40a               ADD SP,0xa
1000:4c46  6a0b                 PUSH 0xb
1000:4c48  680010               PUSH 0x1000
1000:4c4b  6810b9               PUSH -0x46f0
1000:4c4e  8d8600f8             LEA AX,[BP + 0xf800]
1000:4c52  16                   PUSH SS
1000:4c53  50                   PUSH AX
1000:4c54  e813c4               CALL 0x1000:106a
1000:4c57  83c40a               ADD SP,0xa
1000:4c5a  0bc0                 OR AX,AX
1000:4c5c  74ae                 JZ 0x1000:4c0c
1000:4c5e  c49ee8ec             LES BX,[BP + 0xece8]
1000:4c62  26c60700             MOV byte ptr ES:[BX],0x0
1000:4c66  8b86bce9             MOV AX,word ptr [BP + 0xe9bc]
1000:4c6a  8b96bee9             MOV DX,word ptr [BP + 0xe9be]
1000:4c6e  05080a               ADD AX,0xa08
1000:4c71  52                   PUSH DX
1000:4c72  50                   PUSH AX
1000:4c73  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4c77  16                   PUSH SS
1000:4c78  50                   PUSH AX
1000:4c79  9a6c00f011           CALLF 0x11f0:006c
1000:4c7e  a1f203               MOV AX,[0x3f2]
1000:4c81  c49ebce9             LES BX,[BP + 0xe9bc]
1000:4c85  2689870e12           MOV word ptr ES:[BX + 0x120e],AX
1000:4c8a  e92417               JMP 0x1000:63b1
1000:4c8d  6a00                 PUSH 0x0
1000:4c8f  6a00                 PUSH 0x0
1000:4c91  8d8e00f2             LEA CX,[BP + 0xf200]
1000:4c95  16                   PUSH SS
1000:4c96  51                   PUSH CX
1000:4c97  8d9600f4             LEA DX,[BP + 0xf400]
1000:4c9b  16                   PUSH SS
1000:4c9c  52                   PUSH DX
1000:4c9d  ff361207             PUSH word ptr [0x712]
1000:4ca1  681202               PUSH 0x212
1000:4ca4  c41eb006             LES BX,[0x6b0]
1000:4ca8  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:4cac  26ff37               PUSH word ptr ES:[BX]
1000:4caf  8b161207             MOV DX,word ptr [0x712]
1000:4cb3  c1e202               SHL DX,0x2
1000:4cb6  03da                 ADD BX,DX
1000:4cb8  06                   PUSH ES
1000:4cb9  53                   PUSH BX
1000:4cba  e8d561               CALL 0x1000:ae92
1000:4cbd  83c418               ADD SP,0x18
1000:4cc0  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:4cc4  8996bee7             MOV word ptr [BP + 0xe7be],DX
1000:4cc8  0bd0                 OR DX,AX
1000:4cca  7403                 JZ 0x1000:4ccf
1000:4ccc  e98d00               JMP 0x1000:4d5c
1000:4ccf  8b1e1207             MOV BX,word ptr [0x712]
1000:4cd3  c1e302               SHL BX,0x2
1000:4cd6  c436b006             LES SI,[0x6b0]
1000:4cda  26c418               LES BX,ES:[BX + SI]
1000:4cdd  26c7870e020000       MOV word ptr ES:[BX + 0x20e],0x0
1000:4ce4  8b1e1207             MOV BX,word ptr [0x712]
1000:4ce8  c1e302               SHL BX,0x2
1000:4ceb  c436b006             LES SI,[0x6b0]
1000:4cef  26c418               LES BX,ES:[BX + SI]
1000:4cf2  8b86dcec             MOV AX,word ptr [BP + 0xecdc]
1000:4cf6  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:4cfb  8b1e1207             MOV BX,word ptr [0x712]
1000:4cff  c1e302               SHL BX,0x2
1000:4d02  c436b006             LES SI,[0x6b0]
1000:4d06  26c418               LES BX,ES:[BX + SI]
1000:4d09  a1f203               MOV AX,[0x3f2]
1000:4d0c  2689871002           MOV word ptr ES:[BX + 0x210],AX
1000:4d11  8b1e1207             MOV BX,word ptr [0x712]
1000:4d15  c1e302               SHL BX,0x2
1000:4d18  c436b006             LES SI,[0x6b0]
1000:4d1c  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4d1f  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4d23  050800               ADD AX,0x8
1000:4d26  52                   PUSH DX
1000:4d27  50                   PUSH AX
1000:4d28  8d8600f4             LEA AX,[BP + 0xf400]
1000:4d2c  16                   PUSH SS
1000:4d2d  50                   PUSH AX
1000:4d2e  9a6c00f011           CALLF 0x11f0:006c
1000:4d33  8b1e1207             MOV BX,word ptr [0x712]
1000:4d37  c1e302               SHL BX,0x2
1000:4d3a  c436b006             LES SI,[0x6b0]
1000:4d3e  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4d41  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4d45  050c01               ADD AX,0x10c
1000:4d48  52                   PUSH DX
1000:4d49  50                   PUSH AX
1000:4d4a  8d8600f2             LEA AX,[BP + 0xf200]
1000:4d4e  16                   PUSH SS
1000:4d4f  50                   PUSH AX
1000:4d50  9a6c00f011           CALLF 0x11f0:006c
1000:4d55  ff061207             INC word ptr [0x712]
1000:4d59  e95516               JMP 0x1000:63b1
1000:4d5c  a1f203               MOV AX,[0x3f2]
1000:4d5f  c49ebce7             LES BX,[BP + 0xe7bc]
1000:4d63  2689871002           MOV word ptr ES:[BX + 0x210],AX
1000:4d68  e94616               JMP 0x1000:63b1
1000:4d6b  6a0b                 PUSH 0xb
1000:4d6d  680010               PUSH 0x1000
1000:4d70  681cb9               PUSH -0x46e4
1000:4d73  8d8600f8             LEA AX,[BP + 0xf800]
1000:4d77  16                   PUSH SS
1000:4d78  50                   PUSH AX
1000:4d79  e8eec2               CALL 0x1000:106a
1000:4d7c  83c40a               ADD SP,0xa
1000:4d7f  0bc0                 OR AX,AX
1000:4d81  7403                 JZ 0x1000:4d86
1000:4d83  e90902               JMP 0x1000:4f8f
1000:4d86  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4d8a  16                   PUSH SS
1000:4d8b  50                   PUSH AX
1000:4d8c  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4d90  16                   PUSH SS
1000:4d91  50                   PUSH AX
1000:4d92  9a6c00f011           CALLF 0x11f0:006c
1000:4d97  6a00                 PUSH 0x0
1000:4d99  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:4d9d  680008               PUSH 0x800
1000:4da0  8d8600f8             LEA AX,[BP + 0xf800]
1000:4da4  16                   PUSH SS
1000:4da5  50                   PUSH AX
1000:4da6  e83d16               CALL 0x1000:63e6
1000:4da9  83c40a               ADD SP,0xa
1000:4dac  c686bce900           MOV byte ptr [BP + 0xe9bc],0x0
1000:4db1  6a0d                 PUSH 0xd
1000:4db3  680010               PUSH 0x1000
1000:4db6  68b8b8               PUSH -0x4748
1000:4db9  8d8600f8             LEA AX,[BP + 0xf800]
1000:4dbd  16                   PUSH SS
1000:4dbe  50                   PUSH AX
1000:4dbf  e8a8c2               CALL 0x1000:106a
1000:4dc2  83c40a               ADD SP,0xa
1000:4dc5  0bc0                 OR AX,AX
1000:4dc7  7513                 JNZ 0x1000:4ddc
1000:4dc9  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:4dcd  16                   PUSH SS
1000:4dce  50                   PUSH AX
1000:4dcf  8d860df8             LEA AX,[BP + 0xf80d]
1000:4dd3  16                   PUSH SS
1000:4dd4  50                   PUSH AX
1000:4dd5  9a6c00f011           CALLF 0x11f0:006c
1000:4dda  eb06                 JMP 0x1000:4de2
1000:4ddc  c786e4ec0000         MOV word ptr [BP + 0xece4],0x0
1000:4de2  6a02                 PUSH 0x2
1000:4de4  680010               PUSH 0x1000
1000:4de7  68c6b8               PUSH -0x473a
1000:4dea  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4dee  16                   PUSH SS
1000:4def  50                   PUSH AX
1000:4df0  e877c2               CALL 0x1000:106a
1000:4df3  83c40a               ADD SP,0xa
1000:4df6  0bc0                 OR AX,AX
1000:4df8  750a                 JNZ 0x1000:4e04
1000:4dfa  83bed2ec02           CMP word ptr [BP + 0xecd2],0x2
1000:4dff  7503                 JNZ 0x1000:4e04
1000:4e01  e9ad15               JMP 0x1000:63b1
1000:4e04  6a02                 PUSH 0x2
1000:4e06  680010               PUSH 0x1000
1000:4e09  68cab8               PUSH -0x4736
1000:4e0c  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4e10  16                   PUSH SS
1000:4e11  50                   PUSH AX
1000:4e12  e855c2               CALL 0x1000:106a
1000:4e15  83c40a               ADD SP,0xa
1000:4e18  0bc0                 OR AX,AX
1000:4e1a  750a                 JNZ 0x1000:4e26
1000:4e1c  83bed0ec02           CMP word ptr [BP + 0xecd0],0x2
1000:4e21  7503                 JNZ 0x1000:4e26
1000:4e23  e98b15               JMP 0x1000:63b1
1000:4e26  80bebce900           CMP byte ptr [BP + 0xe9bc],0x0
1000:4e2b  7412                 JZ 0x1000:4e3f
1000:4e2d  6a00                 PUSH 0x0
1000:4e2f  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4e33  16                   PUSH SS
1000:4e34  50                   PUSH AX
1000:4e35  e83a50               CALL 0x1000:9e72
1000:4e38  83c406               ADD SP,0x6
1000:4e3b  0bc0                 OR AX,AX
1000:4e3d  7403                 JZ 0x1000:4e42
1000:4e3f  e96f15               JMP 0x1000:63b1
1000:4e42  8d8600f6             LEA AX,[BP + 0xf600]
1000:4e46  16                   PUSH SS
1000:4e47  50                   PUSH AX
1000:4e48  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4e4c  16                   PUSH SS
1000:4e4d  50                   PUSH AX
1000:4e4e  9a6c00f011           CALLF 0x11f0:006c
1000:4e53  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:4e59  eb04                 JMP 0x1000:4e5f
1000:4e5b  ff86dcec             INC word ptr [BP + 0xecdc]
1000:4e5f  a1ac07               MOV AX,[0x7ac]
1000:4e62  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:4e66  7d21                 JGE 0x1000:4e89
1000:4e68  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4e6c  16                   PUSH SS
1000:4e6d  50                   PUSH AX
1000:4e6e  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:4e72  c1e302               SHL BX,0x2
1000:4e75  c4369e07             LES SI,[0x79e]
1000:4e79  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4e7d  26ff30               PUSH word ptr ES:[BX + SI]
1000:4e80  9af401f011           CALLF 0x11f0:01f4
1000:4e85  0bc0                 OR AX,AX
1000:4e87  75d2                 JNZ 0x1000:4e5b
1000:4e89  a1ac07               MOV AX,[0x7ac]
1000:4e8c  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:4e90  7d03                 JGE 0x1000:4e95
1000:4e92  e9c600               JMP 0x1000:4f5b
1000:4e95  680a02               PUSH 0x20a
1000:4e98  e8575e               CALL 0x1000:acf2
1000:4e9b  5b                   POP BX
1000:4e9c  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4ea0  c1e302               SHL BX,0x2
1000:4ea3  c4369e07             LES SI,[0x79e]
1000:4ea7  268900               MOV word ptr ES:[BX + SI],AX
1000:4eaa  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:4eae  833ea40600           CMP word ptr [0x6a4],0x0
1000:4eb3  741f                 JZ 0x1000:4ed4
1000:4eb5  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4eb9  c1e302               SHL BX,0x2
1000:4ebc  c4369e07             LES SI,[0x79e]
1000:4ec0  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4ec4  26ff30               PUSH word ptr ES:[BX + SI]
1000:4ec7  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4ecb  16                   PUSH SS
1000:4ecc  50                   PUSH AX
1000:4ecd  9a6c00f011           CALLF 0x11f0:006c
1000:4ed2  eb1d                 JMP 0x1000:4ef1
1000:4ed4  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:4ed8  16                   PUSH SS
1000:4ed9  50                   PUSH AX
1000:4eda  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4ede  c1e302               SHL BX,0x2
1000:4ee1  c4369e07             LES SI,[0x79e]
1000:4ee5  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4ee9  26ff30               PUSH word ptr ES:[BX + SI]
1000:4eec  9afc01f011           CALLF 0x11f0:01fc
1000:4ef1  833ea40600           CMP word ptr [0x6a4],0x0
1000:4ef6  7424                 JZ 0x1000:4f1c
1000:4ef8  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4efc  c1e302               SHL BX,0x2
1000:4eff  c4369e07             LES SI,[0x79e]
1000:4f03  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4f06  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4f0a  050401               ADD AX,0x104
1000:4f0d  52                   PUSH DX
1000:4f0e  50                   PUSH AX
1000:4f0f  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:4f13  16                   PUSH SS
1000:4f14  50                   PUSH AX
1000:4f15  9a6c00f011           CALLF 0x11f0:006c
1000:4f1a  eb22                 JMP 0x1000:4f3e
1000:4f1c  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:4f20  16                   PUSH SS
1000:4f21  50                   PUSH AX
1000:4f22  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4f26  c1e302               SHL BX,0x2
1000:4f29  c4369e07             LES SI,[0x79e]
1000:4f2d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4f30  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4f34  050401               ADD AX,0x104
1000:4f37  52                   PUSH DX
1000:4f38  50                   PUSH AX
1000:4f39  9afc01f011           CALLF 0x11f0:01fc
1000:4f3e  8b1eac07             MOV BX,word ptr [0x7ac]
1000:4f42  c1e302               SHL BX,0x2
1000:4f45  c4369e07             LES SI,[0x79e]
1000:4f49  26c418               LES BX,ES:[BX + SI]
1000:4f4c  a1f203               MOV AX,[0x3f2]
1000:4f4f  2689870802           MOV word ptr ES:[BX + 0x208],AX
1000:4f54  ff06ac07             INC word ptr [0x7ac]
1000:4f58  e95614               JMP 0x1000:63b1
1000:4f5b  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:4f5f  c1e302               SHL BX,0x2
1000:4f62  c4369e07             LES SI,[0x79e]
1000:4f66  26c430               LES SI,ES:[BX + SI]
1000:4f69  a1f203               MOV AX,[0x3f2]
1000:4f6c  2689840802           MOV word ptr ES:[SI + 0x208],AX
1000:4f71  c4369e07             LES SI,[0x79e]
1000:4f75  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4f78  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4f7c  050401               ADD AX,0x104
1000:4f7f  52                   PUSH DX
1000:4f80  50                   PUSH AX
1000:4f81  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:4f85  16                   PUSH SS
1000:4f86  50                   PUSH AX
1000:4f87  9a6c00f011           CALLF 0x11f0:006c
1000:4f8c  e92214               JMP 0x1000:63b1
1000:4f8f  6a10                 PUSH 0x10
1000:4f91  680010               PUSH 0x1000
1000:4f94  6828b9               PUSH -0x46d8
1000:4f97  8d8600f8             LEA AX,[BP + 0xf800]
1000:4f9b  16                   PUSH SS
1000:4f9c  50                   PUSH AX
1000:4f9d  e8cac0               CALL 0x1000:106a
1000:4fa0  83c40a               ADD SP,0xa
1000:4fa3  0bc0                 OR AX,AX
1000:4fa5  7403                 JZ 0x1000:4faa
1000:4fa7  e9be00               JMP 0x1000:5068
1000:4faa  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:4fae  eb04                 JMP 0x1000:4fb4
1000:4fb0  ff86dcec             INC word ptr [BP + 0xecdc]
1000:4fb4  a1f607               MOV AX,[0x7f6]
1000:4fb7  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:4fbb  7d21                 JGE 0x1000:4fde
1000:4fbd  8d8610f8             LEA AX,[BP + 0xf810]
1000:4fc1  16                   PUSH SS
1000:4fc2  50                   PUSH AX
1000:4fc3  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:4fc7  c1e302               SHL BX,0x2
1000:4fca  c436e407             LES SI,[0x7e4]
1000:4fce  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4fd2  26ff30               PUSH word ptr ES:[BX + SI]
1000:4fd5  9af401f011           CALLF 0x11f0:01f4
1000:4fda  0bc0                 OR AX,AX
1000:4fdc  75d2                 JNZ 0x1000:4fb0
1000:4fde  a1f607               MOV AX,[0x7f6]
1000:4fe1  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:4fe5  7c68                 JL 0x1000:504f
1000:4fe7  680801               PUSH 0x108
1000:4fea  e8055d               CALL 0x1000:acf2
1000:4fed  5b                   POP BX
1000:4fee  8b1ef607             MOV BX,word ptr [0x7f6]
1000:4ff2  c1e302               SHL BX,0x2
1000:4ff5  c436e407             LES SI,[0x7e4]
1000:4ff9  268900               MOV word ptr ES:[BX + SI],AX
1000:4ffc  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5000  8b1ef607             MOV BX,word ptr [0x7f6]
1000:5004  c1e302               SHL BX,0x2
1000:5007  c436e407             LES SI,[0x7e4]
1000:500b  26c418               LES BX,ES:[BX + SI]
1000:500e  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:5015  8b1ef607             MOV BX,word ptr [0x7f6]
1000:5019  c1e302               SHL BX,0x2
1000:501c  c436e407             LES SI,[0x7e4]
1000:5020  26c418               LES BX,ES:[BX + SI]
1000:5023  a1f203               MOV AX,[0x3f2]
1000:5026  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:502b  8b1ef607             MOV BX,word ptr [0x7f6]
1000:502f  c1e302               SHL BX,0x2
1000:5032  c436e407             LES SI,[0x7e4]
1000:5036  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:503a  26ff30               PUSH word ptr ES:[BX + SI]
1000:503d  8d8610f8             LEA AX,[BP + 0xf810]
1000:5041  16                   PUSH SS
1000:5042  50                   PUSH AX
1000:5043  9a6c00f011           CALLF 0x11f0:006c
1000:5048  ff06f607             INC word ptr [0x7f6]
1000:504c  e96213               JMP 0x1000:63b1
1000:504f  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5053  c1e302               SHL BX,0x2
1000:5056  c436e407             LES SI,[0x7e4]
1000:505a  26c418               LES BX,ES:[BX + SI]
1000:505d  a1f203               MOV AX,[0x3f2]
1000:5060  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:5065  e94913               JMP 0x1000:63b1
1000:5068  6a0c                 PUSH 0xc
1000:506a  680010               PUSH 0x1000
1000:506d  683ab9               PUSH -0x46c6
1000:5070  8d8600f8             LEA AX,[BP + 0xf800]
1000:5074  16                   PUSH SS
1000:5075  50                   PUSH AX
1000:5076  e8f1bf               CALL 0x1000:106a
1000:5079  83c40a               ADD SP,0xa
1000:507c  0bc0                 OR AX,AX
1000:507e  7403                 JZ 0x1000:5083
1000:5080  e9a800               JMP 0x1000:512b
1000:5083  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5087  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:508b  8c96bee7             MOV word ptr [BP + 0xe7be],SS
1000:508f  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:5095  eb3d                 JMP 0x1000:50d4
1000:5097  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:509b  c1e302               SHL BX,0x2
1000:509e  c436e203             LES SI,[0x3e2]
1000:50a2  268b00               MOV AX,word ptr ES:[BX + SI]
1000:50a5  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:50a9  050800               ADD AX,0x8
1000:50ac  52                   PUSH DX
1000:50ad  50                   PUSH AX
1000:50ae  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:50b2  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:50b6  8bf3                 MOV SI,BX
1000:50b8  9af401f011           CALLF 0x11f0:01f4
1000:50bd  0bc0                 OR AX,AX
1000:50bf  750f                 JNZ 0x1000:50d0
1000:50c1  a1f203               MOV AX,[0x3f2]
1000:50c4  c41ee203             LES BX,[0x3e2]
1000:50c8  26c418               LES BX,ES:[BX + SI]
1000:50cb  2689871602           MOV word ptr ES:[BX + 0x216],AX
1000:50d0  ff86dcec             INC word ptr [BP + 0xecdc]
1000:50d4  a10004               MOV AX,[0x400]
1000:50d7  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:50db  7cba                 JL 0x1000:5097
1000:50dd  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:50e3  eb04                 JMP 0x1000:50e9
1000:50e5  ff86dcec             INC word ptr [BP + 0xecdc]
1000:50e9  a1aa07               MOV AX,[0x7aa]
1000:50ec  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:50f0  7c03                 JL 0x1000:50f5
1000:50f2  e9bc12               JMP 0x1000:63b1
1000:50f5  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:50f9  c1e302               SHL BX,0x2
1000:50fc  c4363007             LES SI,[0x730]
1000:5100  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5104  26ff30               PUSH word ptr ES:[BX + SI]
1000:5107  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:510b  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:510f  8bf3                 MOV SI,BX
1000:5111  9af401f011           CALLF 0x11f0:01f4
1000:5116  0bc0                 OR AX,AX
1000:5118  75cb                 JNZ 0x1000:50e5
1000:511a  a1f203               MOV AX,[0x3f2]
1000:511d  c41e3007             LES BX,[0x730]
1000:5121  26c418               LES BX,ES:[BX + SI]
1000:5124  2689870e02           MOV word ptr ES:[BX + 0x20e],AX
1000:5129  ebba                 JMP 0x1000:50e5
1000:512b  6a0f                 PUSH 0xf
1000:512d  680010               PUSH 0x1000
1000:5130  6848b9               PUSH -0x46b8
1000:5133  8d8600f8             LEA AX,[BP + 0xf800]
1000:5137  16                   PUSH SS
1000:5138  50                   PUSH AX
1000:5139  e82ebf               CALL 0x1000:106a
1000:513c  83c40a               ADD SP,0xa
1000:513f  0bc0                 OR AX,AX
1000:5141  7403                 JZ 0x1000:5146
1000:5143  e9f500               JMP 0x1000:523b
1000:5146  8d8600f6             LEA AX,[BP + 0xf600]
1000:514a  16                   PUSH SS
1000:514b  50                   PUSH AX
1000:514c  8d860ff8             LEA AX,[BP + 0xf80f]
1000:5150  16                   PUSH SS
1000:5151  50                   PUSH AX
1000:5152  9a6c00f011           CALLF 0x11f0:006c
1000:5157  6a01                 PUSH 0x1
1000:5159  8d8600f6             LEA AX,[BP + 0xf600]
1000:515d  16                   PUSH SS
1000:515e  50                   PUSH AX
1000:515f  e8584b               CALL 0x1000:9cba
1000:5162  83c406               ADD SP,0x6
1000:5165  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:516b  eb5a                 JMP 0x1000:51c7
1000:516d  8d8600f4             LEA AX,[BP + 0xf400]
1000:5171  16                   PUSH SS
1000:5172  50                   PUSH AX
1000:5173  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5177  c1e302               SHL BX,0x2
1000:517a  c436e203             LES SI,[0x3e2]
1000:517e  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5181  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5185  050800               ADD AX,0x8
1000:5188  52                   PUSH DX
1000:5189  50                   PUSH AX
1000:518a  8bf3                 MOV SI,BX
1000:518c  9a6c00f011           CALLF 0x11f0:006c
1000:5191  6a01                 PUSH 0x1
1000:5193  8d8600f4             LEA AX,[BP + 0xf400]
1000:5197  16                   PUSH SS
1000:5198  50                   PUSH AX
1000:5199  e81e4b               CALL 0x1000:9cba
1000:519c  83c406               ADD SP,0x6
1000:519f  8d8600f4             LEA AX,[BP + 0xf400]
1000:51a3  16                   PUSH SS
1000:51a4  50                   PUSH AX
1000:51a5  8d8600f6             LEA AX,[BP + 0xf600]
1000:51a9  16                   PUSH SS
1000:51aa  50                   PUSH AX
1000:51ab  9af401f011           CALLF 0x11f0:01f4
1000:51b0  0bc0                 OR AX,AX
1000:51b2  750f                 JNZ 0x1000:51c3
1000:51b4  a1f203               MOV AX,[0x3f2]
1000:51b7  c41ee203             LES BX,[0x3e2]
1000:51bb  26c418               LES BX,ES:[BX + SI]
1000:51be  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:51c3  ff86dcec             INC word ptr [BP + 0xecdc]
1000:51c7  a10004               MOV AX,[0x400]
1000:51ca  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:51ce  7c9d                 JL 0x1000:516d
1000:51d0  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:51d6  eb04                 JMP 0x1000:51dc
1000:51d8  ff86dcec             INC word ptr [BP + 0xecdc]
1000:51dc  a1aa07               MOV AX,[0x7aa]
1000:51df  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:51e3  7c03                 JL 0x1000:51e8
1000:51e5  e9c911               JMP 0x1000:63b1
1000:51e8  8d8600f4             LEA AX,[BP + 0xf400]
1000:51ec  16                   PUSH SS
1000:51ed  50                   PUSH AX
1000:51ee  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:51f2  c1e302               SHL BX,0x2
1000:51f5  c4363007             LES SI,[0x730]
1000:51f9  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:51fd  26ff30               PUSH word ptr ES:[BX + SI]
1000:5200  8bf3                 MOV SI,BX
1000:5202  9a6c00f011           CALLF 0x11f0:006c
1000:5207  6a01                 PUSH 0x1
1000:5209  8d8600f4             LEA AX,[BP + 0xf400]
1000:520d  16                   PUSH SS
1000:520e  50                   PUSH AX
1000:520f  e8a84a               CALL 0x1000:9cba
1000:5212  83c406               ADD SP,0x6
1000:5215  8d8600f4             LEA AX,[BP + 0xf400]
1000:5219  16                   PUSH SS
1000:521a  50                   PUSH AX
1000:521b  8d8600f6             LEA AX,[BP + 0xf600]
1000:521f  16                   PUSH SS
1000:5220  50                   PUSH AX
1000:5221  9af401f011           CALLF 0x11f0:01f4
1000:5226  0bc0                 OR AX,AX
1000:5228  75ae                 JNZ 0x1000:51d8
1000:522a  a1f203               MOV AX,[0x3f2]
1000:522d  c41e3007             LES BX,[0x730]
1000:5231  26c418               LES BX,ES:[BX + SI]
1000:5234  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:5239  eb9d                 JMP 0x1000:51d8
1000:523b  6a09                 PUSH 0x9
1000:523d  680010               PUSH 0x1000
1000:5240  6858b9               PUSH -0x46a8
1000:5243  8d8600f8             LEA AX,[BP + 0xf800]
1000:5247  16                   PUSH SS
1000:5248  50                   PUSH AX
1000:5249  e81ebe               CALL 0x1000:106a
1000:524c  83c40a               ADD SP,0xa
1000:524f  0bc0                 OR AX,AX
1000:5251  7403                 JZ 0x1000:5256
1000:5253  e9bf01               JMP 0x1000:5415
1000:5256  8986e4ec             MOV word ptr [BP + 0xece4],AX
1000:525a  50                   PUSH AX
1000:525b  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:525f  680008               PUSH 0x800
1000:5262  8d8e00f8             LEA CX,[BP + 0xf800]
1000:5266  16                   PUSH SS
1000:5267  51                   PUSH CX
1000:5268  e87b11               CALL 0x1000:63e6
1000:526b  83c40a               ADD SP,0xa
1000:526e  6a0a                 PUSH 0xa
1000:5270  680010               PUSH 0x1000
1000:5273  6862b9               PUSH -0x469e
1000:5276  8d8600f8             LEA AX,[BP + 0xf800]
1000:527a  16                   PUSH SS
1000:527b  50                   PUSH AX
1000:527c  e8ebbd               CALL 0x1000:106a
1000:527f  83c40a               ADD SP,0xa
1000:5282  0bc0                 OR AX,AX
1000:5284  7403                 JZ 0x1000:5289
1000:5286  e92811               JMP 0x1000:63b1
1000:5289  6a02                 PUSH 0x2
1000:528b  680010               PUSH 0x1000
1000:528e  68c6b8               PUSH -0x473a
1000:5291  8d860af8             LEA AX,[BP + 0xf80a]
1000:5295  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:5299  8c96bee7             MOV word ptr [BP + 0xe7be],SS
1000:529d  16                   PUSH SS
1000:529e  50                   PUSH AX
1000:529f  e8c8bd               CALL 0x1000:106a
1000:52a2  83c40a               ADD SP,0xa
1000:52a5  0bc0                 OR AX,AX
1000:52a7  750a                 JNZ 0x1000:52b3
1000:52a9  83bed2ec02           CMP word ptr [BP + 0xecd2],0x2
1000:52ae  7503                 JNZ 0x1000:52b3
1000:52b0  e92101               JMP 0x1000:53d4
1000:52b3  6a02                 PUSH 0x2
1000:52b5  680010               PUSH 0x1000
1000:52b8  68cab8               PUSH -0x4736
1000:52bb  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:52bf  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:52c3  e8a4bd               CALL 0x1000:106a
1000:52c6  83c40a               ADD SP,0xa
1000:52c9  0bc0                 OR AX,AX
1000:52cb  7507                 JNZ 0x1000:52d4
1000:52cd  83bed0ec02           CMP word ptr [BP + 0xecd0],0x2
1000:52d2  7414                 JZ 0x1000:52e8
1000:52d4  6a00                 PUSH 0x0
1000:52d6  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:52da  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:52de  e8914b               CALL 0x1000:9e72
1000:52e1  83c406               ADD SP,0x6
1000:52e4  0bc0                 OR AX,AX
1000:52e6  7403                 JZ 0x1000:52eb
1000:52e8  e9e900               JMP 0x1000:53d4
1000:52eb  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:52ef  eb04                 JMP 0x1000:52f5
1000:52f1  ff86dcec             INC word ptr [BP + 0xecdc]
1000:52f5  a1ae06               MOV AX,[0x6ae]
1000:52f8  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:52fc  7d23                 JGE 0x1000:5321
1000:52fe  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:5302  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:5306  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:530a  c1e302               SHL BX,0x2
1000:530d  c4369e06             LES SI,[0x69e]
1000:5311  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5315  26ff30               PUSH word ptr ES:[BX + SI]
1000:5318  9af401f011           CALLF 0x11f0:01f4
1000:531d  0bc0                 OR AX,AX
1000:531f  75d0                 JNZ 0x1000:52f1
1000:5321  a1ae06               MOV AX,[0x6ae]
1000:5324  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5328  7d03                 JGE 0x1000:532d
1000:532a  e99100               JMP 0x1000:53be
1000:532d  680801               PUSH 0x108
1000:5330  e8bf59               CALL 0x1000:acf2
1000:5333  5b                   POP BX
1000:5334  8b1eae06             MOV BX,word ptr [0x6ae]
1000:5338  c1e302               SHL BX,0x2
1000:533b  c4369e06             LES SI,[0x69e]
1000:533f  268900               MOV word ptr ES:[BX + SI],AX
1000:5342  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5346  8b1eae06             MOV BX,word ptr [0x6ae]
1000:534a  c1e302               SHL BX,0x2
1000:534d  c4369e06             LES SI,[0x69e]
1000:5351  26c418               LES BX,ES:[BX + SI]
1000:5354  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:535b  833ea40600           CMP word ptr [0x6a4],0x0
1000:5360  7421                 JZ 0x1000:5383
1000:5362  8b1eae06             MOV BX,word ptr [0x6ae]
1000:5366  c1e302               SHL BX,0x2
1000:5369  c4369e06             LES SI,[0x69e]
1000:536d  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5371  26ff30               PUSH word ptr ES:[BX + SI]
1000:5374  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:5378  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:537c  9a6c00f011           CALLF 0x11f0:006c
1000:5381  eb1f                 JMP 0x1000:53a2
1000:5383  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:5387  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:538b  8b1eae06             MOV BX,word ptr [0x6ae]
1000:538f  c1e302               SHL BX,0x2
1000:5392  c4369e06             LES SI,[0x69e]
1000:5396  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:539a  26ff30               PUSH word ptr ES:[BX + SI]
1000:539d  9afc01f011           CALLF 0x11f0:01fc
1000:53a2  8b1eae06             MOV BX,word ptr [0x6ae]
1000:53a6  c1e302               SHL BX,0x2
1000:53a9  c4369e06             LES SI,[0x69e]
1000:53ad  26c418               LES BX,ES:[BX + SI]
1000:53b0  a1f203               MOV AX,[0x3f2]
1000:53b3  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:53b8  ff06ae06             INC word ptr [0x6ae]
1000:53bc  eb16                 JMP 0x1000:53d4
1000:53be  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:53c2  c1e302               SHL BX,0x2
1000:53c5  c4369e06             LES SI,[0x69e]
1000:53c9  26c418               LES BX,ES:[BX + SI]
1000:53cc  a1f203               MOV AX,[0x3f2]
1000:53cf  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:53d4  6a00                 PUSH 0x0
1000:53d6  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:53da  680008               PUSH 0x800
1000:53dd  8d8600f8             LEA AX,[BP + 0xf800]
1000:53e1  16                   PUSH SS
1000:53e2  50                   PUSH AX
1000:53e3  e80010               CALL 0x1000:63e6
1000:53e6  83c40a               ADD SP,0xa
1000:53e9  6a04                 PUSH 0x4
1000:53eb  680010               PUSH 0x1000
1000:53ee  686eb9               PUSH -0x4692
1000:53f1  8d8600f8             LEA AX,[BP + 0xf800]
1000:53f5  16                   PUSH SS
1000:53f6  50                   PUSH AX
1000:53f7  e870bc               CALL 0x1000:106a
1000:53fa  83c40a               ADD SP,0xa
1000:53fd  0bc0                 OR AX,AX
1000:53ff  7507                 JNZ 0x1000:5408
1000:5401  80be04f846           CMP byte ptr [BP + 0xf804],0x46
1000:5406  7503                 JNZ 0x1000:540b
1000:5408  e9a60f               JMP 0x1000:63b1
1000:540b  80be04f84e           CMP byte ptr [BP + 0xf804],0x4e
1000:5410  75c2                 JNZ 0x1000:53d4
1000:5412  e99c0f               JMP 0x1000:63b1
1000:5415  6a0a                 PUSH 0xa
1000:5417  680010               PUSH 0x1000
1000:541a  6862b9               PUSH -0x469e
1000:541d  8d8600f8             LEA AX,[BP + 0xf800]
1000:5421  16                   PUSH SS
1000:5422  50                   PUSH AX
1000:5423  e844bc               CALL 0x1000:106a
1000:5426  83c40a               ADD SP,0xa
1000:5429  0bc0                 OR AX,AX
1000:542b  7403                 JZ 0x1000:5430
1000:542d  e9b502               JMP 0x1000:56e5
1000:5430  6a02                 PUSH 0x2
1000:5432  680010               PUSH 0x1000
1000:5435  68c6b8               PUSH -0x473a
1000:5438  8d860af8             LEA AX,[BP + 0xf80a]
1000:543c  16                   PUSH SS
1000:543d  50                   PUSH AX
1000:543e  e829bc               CALL 0x1000:106a
1000:5441  83c40a               ADD SP,0xa
1000:5444  0bc0                 OR AX,AX
1000:5446  7507                 JNZ 0x1000:544f
1000:5448  83bed2ec02           CMP word ptr [BP + 0xecd2],0x2
1000:544d  7427                 JZ 0x1000:5476
1000:544f  6a02                 PUSH 0x2
1000:5451  680010               PUSH 0x1000
1000:5454  68cab8               PUSH -0x4736
1000:5457  8d860af8             LEA AX,[BP + 0xf80a]
1000:545b  16                   PUSH SS
1000:545c  50                   PUSH AX
1000:545d  e80abc               CALL 0x1000:106a
1000:5460  83c40a               ADD SP,0xa
1000:5463  0bc0                 OR AX,AX
1000:5465  7507                 JNZ 0x1000:546e
1000:5467  83bed0ec02           CMP word ptr [BP + 0xecd0],0x2
1000:546c  7408                 JZ 0x1000:5476
1000:546e  c786bce70100         MOV word ptr [BP + 0xe7bc],0x1
1000:5474  eb04                 JMP 0x1000:547a
1000:5476  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:547a  833ea40600           CMP word ptr [0x6a4],0x0
1000:547f  7413                 JZ 0x1000:5494
1000:5481  8d8600f2             LEA AX,[BP + 0xf200]
1000:5485  16                   PUSH SS
1000:5486  50                   PUSH AX
1000:5487  8d860af8             LEA AX,[BP + 0xf80a]
1000:548b  16                   PUSH SS
1000:548c  50                   PUSH AX
1000:548d  9a6c00f011           CALLF 0x11f0:006c
1000:5492  eb11                 JMP 0x1000:54a5
1000:5494  8d860af8             LEA AX,[BP + 0xf80a]
1000:5498  16                   PUSH SS
1000:5499  50                   PUSH AX
1000:549a  8d8600f2             LEA AX,[BP + 0xf200]
1000:549e  16                   PUSH SS
1000:549f  50                   PUSH AX
1000:54a0  9afc01f011           CALLF 0x11f0:01fc
1000:54a5  6a00                 PUSH 0x0
1000:54a7  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:54ab  680008               PUSH 0x800
1000:54ae  8d8600f8             LEA AX,[BP + 0xf800]
1000:54b2  16                   PUSH SS
1000:54b3  50                   PUSH AX
1000:54b4  e82f0f               CALL 0x1000:63e6
1000:54b7  83c40a               ADD SP,0xa
1000:54ba  83bebce700           CMP word ptr [BP + 0xe7bc],0x0
1000:54bf  7503                 JNZ 0x1000:54c4
1000:54c1  e99a00               JMP 0x1000:555e
1000:54c4  c786e4ec0000         MOV word ptr [BP + 0xece4],0x0
1000:54ca  6a0a                 PUSH 0xa
1000:54cc  680010               PUSH 0x1000
1000:54cf  6874b9               PUSH -0x468c
1000:54d2  8d8600f8             LEA AX,[BP + 0xf800]
1000:54d6  16                   PUSH SS
1000:54d7  50                   PUSH AX
1000:54d8  e88fbb               CALL 0x1000:106a
1000:54db  83c40a               ADD SP,0xa
1000:54de  0bc0                 OR AX,AX
1000:54e0  757c                 JNZ 0x1000:555e
1000:54e2  8d8600f6             LEA AX,[BP + 0xf600]
1000:54e6  16                   PUSH SS
1000:54e7  50                   PUSH AX
1000:54e8  8d860af8             LEA AX,[BP + 0xf80a]
1000:54ec  16                   PUSH SS
1000:54ed  50                   PUSH AX
1000:54ee  9a6c00f011           CALLF 0x11f0:006c
1000:54f3  6a00                 PUSH 0x0
1000:54f5  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:54f9  680008               PUSH 0x800
1000:54fc  8d8600f8             LEA AX,[BP + 0xf800]
1000:5500  16                   PUSH SS
1000:5501  50                   PUSH AX
1000:5502  e8e10e               CALL 0x1000:63e6
1000:5505  83c40a               ADD SP,0xa
1000:5508  6a0a                 PUSH 0xa
1000:550a  680010               PUSH 0x1000
1000:550d  6880b9               PUSH -0x4680
1000:5510  8d8600f8             LEA AX,[BP + 0xf800]
1000:5514  16                   PUSH SS
1000:5515  50                   PUSH AX
1000:5516  e851bb               CALL 0x1000:106a
1000:5519  83c40a               ADD SP,0xa
1000:551c  0bc0                 OR AX,AX
1000:551e  753e                 JNZ 0x1000:555e
1000:5520  8d8600f4             LEA AX,[BP + 0xf400]
1000:5524  16                   PUSH SS
1000:5525  50                   PUSH AX
1000:5526  8d860af8             LEA AX,[BP + 0xf80a]
1000:552a  16                   PUSH SS
1000:552b  50                   PUSH AX
1000:552c  9a6c00f011           CALLF 0x11f0:006c
1000:5531  6a00                 PUSH 0x0
1000:5533  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:5537  680008               PUSH 0x800
1000:553a  8d8600f8             LEA AX,[BP + 0xf800]
1000:553e  16                   PUSH SS
1000:553f  50                   PUSH AX
1000:5540  e8a30e               CALL 0x1000:63e6
1000:5543  83c40a               ADD SP,0xa
1000:5546  6a09                 PUSH 0x9
1000:5548  680010               PUSH 0x1000
1000:554b  688cb9               PUSH -0x4674
1000:554e  8d8600f8             LEA AX,[BP + 0xf800]
1000:5552  16                   PUSH SS
1000:5553  50                   PUSH AX
1000:5554  e813bb               CALL 0x1000:106a
1000:5557  83c40a               ADD SP,0xa
1000:555a  0bc0                 OR AX,AX
1000:555c  7403                 JZ 0x1000:5561
1000:555e  e9500e               JMP 0x1000:63b1
1000:5561  50                   PUSH AX
1000:5562  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:5566  680008               PUSH 0x800
1000:5569  8d8600f8             LEA AX,[BP + 0xf800]
1000:556d  16                   PUSH SS
1000:556e  50                   PUSH AX
1000:556f  e8740e               CALL 0x1000:63e6
1000:5572  83c40a               ADD SP,0xa
1000:5575  6a09                 PUSH 0x9
1000:5577  680010               PUSH 0x1000
1000:557a  6896b9               PUSH -0x466a
1000:557d  8d8600f8             LEA AX,[BP + 0xf800]
1000:5581  16                   PUSH SS
1000:5582  50                   PUSH AX
1000:5583  e8e4ba               CALL 0x1000:106a
1000:5586  83c40a               ADD SP,0xa
1000:5589  0bc0                 OR AX,AX
1000:558b  7514                 JNZ 0x1000:55a1
1000:558d  c786e4ec0100         MOV word ptr [BP + 0xece4],0x1
1000:5593  8d8609f8             LEA AX,[BP + 0xf809]
1000:5597  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:559b  8c96eaec             MOV word ptr [BP + 0xecea],SS
1000:559f  eb0c                 JMP 0x1000:55ad
1000:55a1  c786e8ece8b7         MOV word ptr [BP + 0xece8],0xb7e8
1000:55a7  c786eaec0010         MOV word ptr [BP + 0xecea],0x1000
1000:55ad  8d8e00f4             LEA CX,[BP + 0xf400]
1000:55b1  16                   PUSH SS
1000:55b2  51                   PUSH CX
1000:55b3  8d9600f6             LEA DX,[BP + 0xf600]
1000:55b7  16                   PUSH SS
1000:55b8  52                   PUSH DX
1000:55b9  8d9600f2             LEA DX,[BP + 0xf200]
1000:55bd  16                   PUSH SS
1000:55be  52                   PUSH DX
1000:55bf  ff360204             PUSH word ptr [0x402]
1000:55c3  681007               PUSH 0x710
1000:55c6  c41ef403             LES BX,[0x3f4]
1000:55ca  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:55ce  26ff37               PUSH word ptr ES:[BX]
1000:55d1  8b160204             MOV DX,word ptr [0x402]
1000:55d5  c1e202               SHL DX,0x2
1000:55d8  03da                 ADD BX,DX
1000:55da  06                   PUSH ES
1000:55db  53                   PUSH BX
1000:55dc  e8b358               CALL 0x1000:ae92
1000:55df  83c418               ADD SP,0x18
1000:55e2  8986bce9             MOV word ptr [BP + 0xe9bc],AX
1000:55e6  8996bee9             MOV word ptr [BP + 0xe9be],DX
1000:55ea  0bd0                 OR DX,AX
1000:55ec  7403                 JZ 0x1000:55f1
1000:55ee  e9e000               JMP 0x1000:56d1
1000:55f1  8b1e0204             MOV BX,word ptr [0x402]
1000:55f5  c1e302               SHL BX,0x2
1000:55f8  c436f403             LES SI,[0x3f4]
1000:55fc  26c418               LES BX,ES:[BX + SI]
1000:55ff  26c7870c070000       MOV word ptr ES:[BX + 0x70c],0x0
1000:5606  8b1e0204             MOV BX,word ptr [0x402]
1000:560a  c1e302               SHL BX,0x2
1000:560d  c436f403             LES SI,[0x3f4]
1000:5611  26c418               LES BX,ES:[BX + SI]
1000:5614  a1f203               MOV AX,[0x3f2]
1000:5617  2689870e07           MOV word ptr ES:[BX + 0x70e],AX
1000:561c  8b1e0204             MOV BX,word ptr [0x402]
1000:5620  c1e302               SHL BX,0x2
1000:5623  c436f403             LES SI,[0x3f4]
1000:5627  268b00               MOV AX,word ptr ES:[BX + SI]
1000:562a  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:562e  050800               ADD AX,0x8
1000:5631  52                   PUSH DX
1000:5632  50                   PUSH AX
1000:5633  8d8600f2             LEA AX,[BP + 0xf200]
1000:5637  16                   PUSH SS
1000:5638  50                   PUSH AX
1000:5639  9a6c00f011           CALLF 0x11f0:006c
1000:563e  8b1e0204             MOV BX,word ptr [0x402]
1000:5642  c1e302               SHL BX,0x2
1000:5645  c436f403             LES SI,[0x3f4]
1000:5649  268b00               MOV AX,word ptr ES:[BX + SI]
1000:564c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5650  050c01               ADD AX,0x10c
1000:5653  52                   PUSH DX
1000:5654  50                   PUSH AX
1000:5655  8d8600f6             LEA AX,[BP + 0xf600]
1000:5659  16                   PUSH SS
1000:565a  50                   PUSH AX
1000:565b  9a6c00f011           CALLF 0x11f0:006c
1000:5660  8b1e0204             MOV BX,word ptr [0x402]
1000:5664  c1e302               SHL BX,0x2
1000:5667  c436f403             LES SI,[0x3f4]
1000:566b  268b00               MOV AX,word ptr ES:[BX + SI]
1000:566e  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5672  050c02               ADD AX,0x20c
1000:5675  52                   PUSH DX
1000:5676  50                   PUSH AX
1000:5677  8d8600f4             LEA AX,[BP + 0xf400]
1000:567b  16                   PUSH SS
1000:567c  50                   PUSH AX
1000:567d  9a6c00f011           CALLF 0x11f0:006c
1000:5682  8b1e0204             MOV BX,word ptr [0x402]
1000:5686  c1e302               SHL BX,0x2
1000:5689  c436f403             LES SI,[0x3f4]
1000:568d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5690  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5694  050c03               ADD AX,0x30c
1000:5697  52                   PUSH DX
1000:5698  50                   PUSH AX
1000:5699  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:569d  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:56a1  9a6c00f011           CALLF 0x11f0:006c
1000:56a6  8b1e0204             MOV BX,word ptr [0x402]
1000:56aa  c1e302               SHL BX,0x2
1000:56ad  c436f403             LES SI,[0x3f4]
1000:56b1  268b00               MOV AX,word ptr ES:[BX + SI]
1000:56b4  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:56b8  8bc8                 MOV CX,AX
1000:56ba  050c05               ADD AX,0x50c
1000:56bd  52                   PUSH DX
1000:56be  50                   PUSH AX
1000:56bf  81c10c03             ADD CX,0x30c
1000:56c3  52                   PUSH DX
1000:56c4  51                   PUSH CX
1000:56c5  9a6c00f011           CALLF 0x11f0:006c
1000:56ca  ff060204             INC word ptr [0x402]
1000:56ce  e9e00c               JMP 0x1000:63b1
1000:56d1  8b96bee9             MOV DX,word ptr [BP + 0xe9be]
1000:56d5  050c05               ADD AX,0x50c
1000:56d8  52                   PUSH DX
1000:56d9  50                   PUSH AX
1000:56da  ffb6eaec             PUSH word ptr [BP + 0xecea]
1000:56de  ffb6e8ec             PUSH word ptr [BP + 0xece8]
1000:56e2  e9a2f8               JMP 0x1000:4f87
1000:56e5  6a0e                 PUSH 0xe
1000:56e7  680010               PUSH 0x1000
1000:56ea  68a0b9               PUSH -0x4660
1000:56ed  8d8600f8             LEA AX,[BP + 0xf800]
1000:56f1  16                   PUSH SS
1000:56f2  50                   PUSH AX
1000:56f3  e874b9               CALL 0x1000:106a
1000:56f6  83c40a               ADD SP,0xa
1000:56f9  0bc0                 OR AX,AX
1000:56fb  741b                 JZ 0x1000:5718
1000:56fd  6a11                 PUSH 0x11
1000:56ff  680010               PUSH 0x1000
1000:5702  68b0b9               PUSH -0x4650
1000:5705  8d8600f8             LEA AX,[BP + 0xf800]
1000:5709  16                   PUSH SS
1000:570a  50                   PUSH AX
1000:570b  e85cb9               CALL 0x1000:106a
1000:570e  83c40a               ADD SP,0xa
1000:5711  0bc0                 OR AX,AX
1000:5713  7403                 JZ 0x1000:5718
1000:5715  e94b01               JMP 0x1000:5863
1000:5718  80be09f872           CMP byte ptr [BP + 0xf809],0x72
1000:571d  7508                 JNZ 0x1000:5727
1000:571f  c786daec1100         MOV word ptr [BP + 0xecda],0x11
1000:5725  eb06                 JMP 0x1000:572d
1000:5727  c786daec0e00         MOV word ptr [BP + 0xecda],0xe
1000:572d  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:5733  eb04                 JMP 0x1000:5739
1000:5735  ff86dcec             INC word ptr [BP + 0xecdc]
1000:5739  a1b806               MOV AX,[0x6b8]
1000:573c  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5740  7d25                 JGE 0x1000:5767
1000:5742  8bb6daec             MOV SI,word ptr [BP + 0xecda]
1000:5746  8d8200f8             LEA AX,[BP + SI + 0xf800]
1000:574a  16                   PUSH SS
1000:574b  50                   PUSH AX
1000:574c  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5750  c1e302               SHL BX,0x2
1000:5753  c436bc06             LES SI,[0x6bc]
1000:5757  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:575b  26ff30               PUSH word ptr ES:[BX + SI]
1000:575e  9af401f011           CALLF 0x11f0:01f4
1000:5763  0bc0                 OR AX,AX
1000:5765  75ce                 JNZ 0x1000:5735
1000:5767  a1b806               MOV AX,[0x6b8]
1000:576a  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:576e  7d03                 JGE 0x1000:5773
1000:5770  e9d700               JMP 0x1000:584a
1000:5773  680802               PUSH 0x208
1000:5776  e87955               CALL 0x1000:acf2
1000:5779  5b                   POP BX
1000:577a  8b1eb806             MOV BX,word ptr [0x6b8]
1000:577e  c1e302               SHL BX,0x2
1000:5781  c436bc06             LES SI,[0x6bc]
1000:5785  268900               MOV word ptr ES:[BX + SI],AX
1000:5788  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:578c  8b1eb806             MOV BX,word ptr [0x6b8]
1000:5790  c1e302               SHL BX,0x2
1000:5793  c436bc06             LES SI,[0x6bc]
1000:5797  26c418               LES BX,ES:[BX + SI]
1000:579a  26c78704020000       MOV word ptr ES:[BX + 0x204],0x0
1000:57a1  8b1eb806             MOV BX,word ptr [0x6b8]
1000:57a5  c1e302               SHL BX,0x2
1000:57a8  c436bc06             LES SI,[0x6bc]
1000:57ac  26c418               LES BX,ES:[BX + SI]
1000:57af  a1f203               MOV AX,[0x3f2]
1000:57b2  2689870602           MOV word ptr ES:[BX + 0x206],AX
1000:57b7  8b1eb806             MOV BX,word ptr [0x6b8]
1000:57bb  c1e302               SHL BX,0x2
1000:57be  c436bc06             LES SI,[0x6bc]
1000:57c2  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:57c6  26ff30               PUSH word ptr ES:[BX + SI]
1000:57c9  8bb6daec             MOV SI,word ptr [BP + 0xecda]
1000:57cd  8d8200f8             LEA AX,[BP + SI + 0xf800]
1000:57d1  16                   PUSH SS
1000:57d2  50                   PUSH AX
1000:57d3  9a6c00f011           CALLF 0x11f0:006c
1000:57d8  8b1eb806             MOV BX,word ptr [0x6b8]
1000:57dc  c1e302               SHL BX,0x2
1000:57df  c436bc06             LES SI,[0x6bc]
1000:57e3  26c418               LES BX,ES:[BX + SI]
1000:57e6  26c687040100         MOV byte ptr ES:[BX + 0x104],0x0
1000:57ec  6a00                 PUSH 0x0
1000:57ee  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:57f2  680008               PUSH 0x800
1000:57f5  8d8600f8             LEA AX,[BP + 0xf800]
1000:57f9  16                   PUSH SS
1000:57fa  50                   PUSH AX
1000:57fb  e8e80b               CALL 0x1000:63e6
1000:57fe  83c40a               ADD SP,0xa
1000:5801  6a0e                 PUSH 0xe
1000:5803  680010               PUSH 0x1000
1000:5806  68c2b9               PUSH -0x463e
1000:5809  8d8600f8             LEA AX,[BP + 0xf800]
1000:580d  16                   PUSH SS
1000:580e  50                   PUSH AX
1000:580f  e858b8               CALL 0x1000:106a
1000:5812  83c40a               ADD SP,0xa
1000:5815  0bc0                 OR AX,AX
1000:5817  7524                 JNZ 0x1000:583d
1000:5819  8b1eb806             MOV BX,word ptr [0x6b8]
1000:581d  c1e302               SHL BX,0x2
1000:5820  c436bc06             LES SI,[0x6bc]
1000:5824  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5827  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:582b  050401               ADD AX,0x104
1000:582e  52                   PUSH DX
1000:582f  50                   PUSH AX
1000:5830  8d860ef8             LEA AX,[BP + 0xf80e]
1000:5834  16                   PUSH SS
1000:5835  50                   PUSH AX
1000:5836  9a6c00f011           CALLF 0x11f0:006c
1000:583b  eb06                 JMP 0x1000:5843
1000:583d  c786e4ec0000         MOV word ptr [BP + 0xece4],0x0
1000:5843  ff06b806             INC word ptr [0x6b8]
1000:5847  e9670b               JMP 0x1000:63b1
1000:584a  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:584e  c1e302               SHL BX,0x2
1000:5851  c436bc06             LES SI,[0x6bc]
1000:5855  26c418               LES BX,ES:[BX + SI]
1000:5858  a1f203               MOV AX,[0x3f2]
1000:585b  2689870602           MOV word ptr ES:[BX + 0x206],AX
1000:5860  e94e0b               JMP 0x1000:63b1
1000:5863  6a0c                 PUSH 0xc
1000:5865  680010               PUSH 0x1000
1000:5868  68d2b9               PUSH -0x462e
1000:586b  8d8600f8             LEA AX,[BP + 0xf800]
1000:586f  16                   PUSH SS
1000:5870  50                   PUSH AX
1000:5871  e8f6b7               CALL 0x1000:106a
1000:5874  83c40a               ADD SP,0xa
1000:5877  0bc0                 OR AX,AX
1000:5879  7403                 JZ 0x1000:587e
1000:587b  e9b301               JMP 0x1000:5a31
1000:587e  8d8600f6             LEA AX,[BP + 0xf600]
1000:5882  16                   PUSH SS
1000:5883  50                   PUSH AX
1000:5884  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5888  16                   PUSH SS
1000:5889  50                   PUSH AX
1000:588a  9a6c00f011           CALLF 0x11f0:006c
1000:588f  6a00                 PUSH 0x0
1000:5891  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:5895  680008               PUSH 0x800
1000:5898  8d8600f8             LEA AX,[BP + 0xf800]
1000:589c  16                   PUSH SS
1000:589d  50                   PUSH AX
1000:589e  e8450b               CALL 0x1000:63e6
1000:58a1  83c40a               ADD SP,0xa
1000:58a4  6a0b                 PUSH 0xb
1000:58a6  680010               PUSH 0x1000
1000:58a9  68e0b9               PUSH -0x4620
1000:58ac  8d8600f8             LEA AX,[BP + 0xf800]
1000:58b0  16                   PUSH SS
1000:58b1  50                   PUSH AX
1000:58b2  e8b5b7               CALL 0x1000:106a
1000:58b5  83c40a               ADD SP,0xa
1000:58b8  0bc0                 OR AX,AX
1000:58ba  753e                 JNZ 0x1000:58fa
1000:58bc  8d8600f4             LEA AX,[BP + 0xf400]
1000:58c0  16                   PUSH SS
1000:58c1  50                   PUSH AX
1000:58c2  8d860bf8             LEA AX,[BP + 0xf80b]
1000:58c6  16                   PUSH SS
1000:58c7  50                   PUSH AX
1000:58c8  9a6c00f011           CALLF 0x11f0:006c
1000:58cd  6a00                 PUSH 0x0
1000:58cf  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:58d3  680008               PUSH 0x800
1000:58d6  8d8600f8             LEA AX,[BP + 0xf800]
1000:58da  16                   PUSH SS
1000:58db  50                   PUSH AX
1000:58dc  e8070b               CALL 0x1000:63e6
1000:58df  83c40a               ADD SP,0xa
1000:58e2  6a0a                 PUSH 0xa
1000:58e4  680010               PUSH 0x1000
1000:58e7  68ecb9               PUSH -0x4614
1000:58ea  8d8600f8             LEA AX,[BP + 0xf800]
1000:58ee  16                   PUSH SS
1000:58ef  50                   PUSH AX
1000:58f0  e877b7               CALL 0x1000:106a
1000:58f3  83c40a               ADD SP,0xa
1000:58f6  0bc0                 OR AX,AX
1000:58f8  7403                 JZ 0x1000:58fd
1000:58fa  e92b01               JMP 0x1000:5a28
1000:58fd  8986dcec             MOV word ptr [BP + 0xecdc],AX
1000:5901  eb46                 JMP 0x1000:5949
1000:5903  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5907  c1e302               SHL BX,0x2
1000:590a  c436d803             LES SI,[0x3d8]
1000:590e  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5912  26ff30               PUSH word ptr ES:[BX + SI]
1000:5915  8d8600f6             LEA AX,[BP + 0xf600]
1000:5919  16                   PUSH SS
1000:591a  50                   PUSH AX
1000:591b  8bf3                 MOV SI,BX
1000:591d  9af401f011           CALLF 0x11f0:01f4
1000:5922  0bc0                 OR AX,AX
1000:5924  751f                 JNZ 0x1000:5945
1000:5926  c41ed803             LES BX,[0x3d8]
1000:592a  268b00               MOV AX,word ptr ES:[BX + SI]
1000:592d  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5931  80c401               ADD AH,0x1
1000:5934  52                   PUSH DX
1000:5935  50                   PUSH AX
1000:5936  8d8600f4             LEA AX,[BP + 0xf400]
1000:593a  16                   PUSH SS
1000:593b  50                   PUSH AX
1000:593c  9af401f011           CALLF 0x11f0:01f4
1000:5941  0bc0                 OR AX,AX
1000:5943  740d                 JZ 0x1000:5952
1000:5945  ff86dcec             INC word ptr [BP + 0xecdc]
1000:5949  a1f806               MOV AX,[0x6f8]
1000:594c  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5950  7cb1                 JL 0x1000:5903
1000:5952  a1f806               MOV AX,[0x6f8]
1000:5955  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5959  7d03                 JGE 0x1000:595e
1000:595b  e9ac00               JMP 0x1000:5a0a
1000:595e  680403               PUSH 0x304
1000:5961  e88e53               CALL 0x1000:acf2
1000:5964  5b                   POP BX
1000:5965  8b1ef806             MOV BX,word ptr [0x6f8]
1000:5969  c1e302               SHL BX,0x2
1000:596c  c436d803             LES SI,[0x3d8]
1000:5970  268900               MOV word ptr ES:[BX + SI],AX
1000:5973  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5977  8b1ef806             MOV BX,word ptr [0x6f8]
1000:597b  c1e302               SHL BX,0x2
1000:597e  c436d803             LES SI,[0x3d8]
1000:5982  26c418               LES BX,ES:[BX + SI]
1000:5985  26c78700030000       MOV word ptr ES:[BX + 0x300],0x0
1000:598c  8b1ef806             MOV BX,word ptr [0x6f8]
1000:5990  c1e302               SHL BX,0x2
1000:5993  c436d803             LES SI,[0x3d8]
1000:5997  26c418               LES BX,ES:[BX + SI]
1000:599a  a1f203               MOV AX,[0x3f2]
1000:599d  2689870203           MOV word ptr ES:[BX + 0x302],AX
1000:59a2  8b1ef806             MOV BX,word ptr [0x6f8]
1000:59a6  c1e302               SHL BX,0x2
1000:59a9  c436d803             LES SI,[0x3d8]
1000:59ad  268b00               MOV AX,word ptr ES:[BX + SI]
1000:59b0  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:59b4  80c401               ADD AH,0x1
1000:59b7  52                   PUSH DX
1000:59b8  50                   PUSH AX
1000:59b9  8d8600f4             LEA AX,[BP + 0xf400]
1000:59bd  16                   PUSH SS
1000:59be  50                   PUSH AX
1000:59bf  9a6c00f011           CALLF 0x11f0:006c
1000:59c4  8b1ef806             MOV BX,word ptr [0x6f8]
1000:59c8  c1e302               SHL BX,0x2
1000:59cb  c436d803             LES SI,[0x3d8]
1000:59cf  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:59d3  26ff30               PUSH word ptr ES:[BX + SI]
1000:59d6  8d8600f6             LEA AX,[BP + 0xf600]
1000:59da  16                   PUSH SS
1000:59db  50                   PUSH AX
1000:59dc  9a6c00f011           CALLF 0x11f0:006c
1000:59e1  8b1ef806             MOV BX,word ptr [0x6f8]
1000:59e5  c1e302               SHL BX,0x2
1000:59e8  c436d803             LES SI,[0x3d8]
1000:59ec  268b00               MOV AX,word ptr ES:[BX + SI]
1000:59ef  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:59f3  80c402               ADD AH,0x2
1000:59f6  52                   PUSH DX
1000:59f7  50                   PUSH AX
1000:59f8  8d860af8             LEA AX,[BP + 0xf80a]
1000:59fc  16                   PUSH SS
1000:59fd  50                   PUSH AX
1000:59fe  9a6c00f011           CALLF 0x11f0:006c
1000:5a03  ff06f806             INC word ptr [0x6f8]
1000:5a07  e9a709               JMP 0x1000:63b1
1000:5a0a  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5a0e  c1e302               SHL BX,0x2
1000:5a11  c436d803             LES SI,[0x3d8]
1000:5a15  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5a18  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5a1c  80c402               ADD AH,0x2
1000:5a1f  52                   PUSH DX
1000:5a20  50                   PUSH AX
1000:5a21  8d860af8             LEA AX,[BP + 0xf80a]
1000:5a25  e95df5               JMP 0x1000:4f85
1000:5a28  c786e4ec0000         MOV word ptr [BP + 0xece4],0x0
1000:5a2e  e98009               JMP 0x1000:63b1
1000:5a31  6a0c                 PUSH 0xc
1000:5a33  680010               PUSH 0x1000
1000:5a36  68f8b9               PUSH -0x4608
1000:5a39  8d8600f8             LEA AX,[BP + 0xf800]
1000:5a3d  16                   PUSH SS
1000:5a3e  50                   PUSH AX
1000:5a3f  e828b6               CALL 0x1000:106a
1000:5a42  83c40a               ADD SP,0xa
1000:5a45  0bc0                 OR AX,AX
1000:5a47  752e                 JNZ 0x1000:5a77
1000:5a49  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5a4d  16                   PUSH SS
1000:5a4e  50                   PUSH AX
1000:5a4f  9a7400f011           CALLF 0x11f0:0074
1000:5a54  40                   INC AX
1000:5a55  50                   PUSH AX
1000:5a56  e89952               CALL 0x1000:acf2
1000:5a59  5b                   POP BX
1000:5a5a  a39a06               MOV [0x69a],AX
1000:5a5d  89169c06             MOV word ptr [0x69c],DX
1000:5a61  52                   PUSH DX
1000:5a62  50                   PUSH AX
1000:5a63  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5a67  16                   PUSH SS
1000:5a68  50                   PUSH AX
1000:5a69  9a6c00f011           CALLF 0x11f0:006c
1000:5a6e  c706de070000         MOV word ptr [0x7de],0x0
1000:5a74  e93a09               JMP 0x1000:63b1
1000:5a77  6a0a                 PUSH 0xa
1000:5a79  680010               PUSH 0x1000
1000:5a7c  6806ba               PUSH -0x45fa
1000:5a7f  8d8600f8             LEA AX,[BP + 0xf800]
1000:5a83  16                   PUSH SS
1000:5a84  50                   PUSH AX
1000:5a85  e8e2b5               CALL 0x1000:106a
1000:5a88  83c40a               ADD SP,0xa
1000:5a8b  0bc0                 OR AX,AX
1000:5a8d  7403                 JZ 0x1000:5a92
1000:5a8f  e93402               JMP 0x1000:5cc6
1000:5a92  8d8600f8             LEA AX,[BP + 0xf800]
1000:5a96  16                   PUSH SS
1000:5a97  50                   PUSH AX
1000:5a98  680010               PUSH 0x1000
1000:5a9b  68bcb7               PUSH -0x4844
1000:5a9e  9a7000f011           CALLF 0x11f0:0070
1000:5aa3  8d8600f6             LEA AX,[BP + 0xf600]
1000:5aa7  16                   PUSH SS
1000:5aa8  50                   PUSH AX
1000:5aa9  8d860af8             LEA AX,[BP + 0xf80a]
1000:5aad  16                   PUSH SS
1000:5aae  50                   PUSH AX
1000:5aaf  9a6c00f011           CALLF 0x11f0:006c
1000:5ab4  6a00                 PUSH 0x0
1000:5ab6  8d8600f6             LEA AX,[BP + 0xf600]
1000:5aba  16                   PUSH SS
1000:5abb  50                   PUSH AX
1000:5abc  e8fb41               CALL 0x1000:9cba
1000:5abf  83c406               ADD SP,0x6
1000:5ac2  8d8600f6             LEA AX,[BP + 0xf600]
1000:5ac6  16                   PUSH SS
1000:5ac7  50                   PUSH AX
1000:5ac8  9a7400f011           CALLF 0x11f0:0074
1000:5acd  50                   PUSH AX
1000:5ace  ff760a               PUSH word ptr [BP + 0xa]
1000:5ad1  ff7608               PUSH word ptr [BP + 0x8]
1000:5ad4  8d8600f6             LEA AX,[BP + 0xf600]
1000:5ad8  16                   PUSH SS
1000:5ad9  50                   PUSH AX
1000:5ada  e88db5               CALL 0x1000:106a
1000:5add  83c40a               ADD SP,0xa
1000:5ae0  0bc0                 OR AX,AX
1000:5ae2  7514                 JNZ 0x1000:5af8
1000:5ae4  8d8600f6             LEA AX,[BP + 0xf600]
1000:5ae8  16                   PUSH SS
1000:5ae9  50                   PUSH AX
1000:5aea  9a7400f011           CALLF 0x11f0:0074
1000:5aef  8bd8                 MOV BX,AX
1000:5af1  c47608               LES SI,[BP + 0x8]
1000:5af4  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:5af8  8d860af8             LEA AX,[BP + 0xf80a]
1000:5afc  16                   PUSH SS
1000:5afd  50                   PUSH AX
1000:5afe  9a7400f011           CALLF 0x11f0:0074
1000:5b03  8986daec             MOV word ptr [BP + 0xecda],AX
1000:5b07  3d0300               CMP AX,0x3
1000:5b0a  7f03                 JG 0x1000:5b0f
1000:5b0c  e9a208               JMP 0x1000:63b1
1000:5b0f  80be0af85c           CMP byte ptr [BP + 0xf80a],0x5c
1000:5b14  7507                 JNZ 0x1000:5b1d
1000:5b16  80be0bf85c           CMP byte ptr [BP + 0xf80b],0x5c
1000:5b1b  7422                 JZ 0x1000:5b3f
1000:5b1d  8a860af8             MOV AL,byte ptr [BP + 0xf80a]
1000:5b21  98                   CBW
1000:5b22  8bd8                 MOV BX,AX
1000:5b24  f687450103           TEST byte ptr [BX + 0x145],0x3
1000:5b29  7503                 JNZ 0x1000:5b2e
1000:5b2b  e98308               JMP 0x1000:63b1
1000:5b2e  80be0bf83a           CMP byte ptr [BP + 0xf80b],0x3a
1000:5b33  7507                 JNZ 0x1000:5b3c
1000:5b35  80be0cf85c           CMP byte ptr [BP + 0xf80c],0x5c
1000:5b3a  7403                 JZ 0x1000:5b3f
1000:5b3c  e97208               JMP 0x1000:63b1
1000:5b3f  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:5b45  eb2f                 JMP 0x1000:5b76
1000:5b47  8b86daec             MOV AX,word ptr [BP + 0xecda]
1000:5b4b  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:5b4f  50                   PUSH AX
1000:5b50  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5b54  c1e302               SHL BX,0x2
1000:5b57  c4360e07             LES SI,[0x70e]
1000:5b5b  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5b5f  26ff30               PUSH word ptr ES:[BX + SI]
1000:5b62  8d860af8             LEA AX,[BP + 0xf80a]
1000:5b66  16                   PUSH SS
1000:5b67  50                   PUSH AX
1000:5b68  e8ffb4               CALL 0x1000:106a
1000:5b6b  83c40a               ADD SP,0xa
1000:5b6e  0bc0                 OR AX,AX
1000:5b70  7444                 JZ 0x1000:5bb6
1000:5b72  ff86dcec             INC word ptr [BP + 0xecdc]
1000:5b76  a1fe07               MOV AX,[0x7fe]
1000:5b79  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5b7d  7d37                 JGE 0x1000:5bb6
1000:5b7f  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5b83  c1e302               SHL BX,0x2
1000:5b86  c4360e07             LES SI,[0x70e]
1000:5b8a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5b8e  26ff30               PUSH word ptr ES:[BX + SI]
1000:5b91  8bf3                 MOV SI,BX
1000:5b93  9a7400f011           CALLF 0x11f0:0074
1000:5b98  89b6bce9             MOV word ptr [BP + 0xe9bc],SI
1000:5b9c  3b86daec             CMP AX,word ptr [BP + 0xecda]
1000:5ba0  7fa5                 JG 0x1000:5b47
1000:5ba2  8bde                 MOV BX,SI
1000:5ba4  c4360e07             LES SI,[0x70e]
1000:5ba8  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5bac  26ff30               PUSH word ptr ES:[BX + SI]
1000:5baf  9a7400f011           CALLF 0x11f0:0074
1000:5bb4  eb95                 JMP 0x1000:5b4b
1000:5bb6  a1fe07               MOV AX,[0x7fe]
1000:5bb9  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5bbd  7d03                 JGE 0x1000:5bc2
1000:5bbf  e99900               JMP 0x1000:5c5b
1000:5bc2  680a01               PUSH 0x10a
1000:5bc5  e82a51               CALL 0x1000:acf2
1000:5bc8  5b                   POP BX
1000:5bc9  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5bcd  c1e302               SHL BX,0x2
1000:5bd0  c4360e07             LES SI,[0x70e]
1000:5bd4  268900               MOV word ptr ES:[BX + SI],AX
1000:5bd7  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5bdb  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5bdf  c1e302               SHL BX,0x2
1000:5be2  c4360e07             LES SI,[0x70e]
1000:5be6  26c418               LES BX,ES:[BX + SI]
1000:5be9  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:5bf0  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5bf4  c1e302               SHL BX,0x2
1000:5bf7  c4360e07             LES SI,[0x70e]
1000:5bfb  26c418               LES BX,ES:[BX + SI]
1000:5bfe  26c78706010000       MOV word ptr ES:[BX + 0x106],0x0
1000:5c05  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5c09  c1e302               SHL BX,0x2
1000:5c0c  c4360e07             LES SI,[0x70e]
1000:5c10  26c418               LES BX,ES:[BX + SI]
1000:5c13  a1f203               MOV AX,[0x3f2]
1000:5c16  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5c1b  833ea40600           CMP word ptr [0x6a4],0x0
1000:5c20  7419                 JZ 0x1000:5c3b
1000:5c22  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5c26  c1e302               SHL BX,0x2
1000:5c29  c4360e07             LES SI,[0x70e]
1000:5c2d  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5c31  26ff30               PUSH word ptr ES:[BX + SI]
1000:5c34  8d860af8             LEA AX,[BP + 0xf80a]
1000:5c38  e9d501               JMP 0x1000:5e10
1000:5c3b  8d860af8             LEA AX,[BP + 0xf80a]
1000:5c3f  16                   PUSH SS
1000:5c40  50                   PUSH AX
1000:5c41  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5c45  c1e302               SHL BX,0x2
1000:5c48  c4360e07             LES SI,[0x70e]
1000:5c4c  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5c50  26ff30               PUSH word ptr ES:[BX + SI]
1000:5c53  9afc01f011           CALLF 0x11f0:01fc
1000:5c58  e9bc01               JMP 0x1000:5e17
1000:5c5b  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5c5f  c1e302               SHL BX,0x2
1000:5c62  c4360e07             LES SI,[0x70e]
1000:5c66  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5c6a  26ff30               PUSH word ptr ES:[BX + SI]
1000:5c6d  8bf3                 MOV SI,BX
1000:5c6f  9a7400f011           CALLF 0x11f0:0074
1000:5c74  89b6bce9             MOV word ptr [BP + 0xe9bc],SI
1000:5c78  3b86daec             CMP AX,word ptr [BP + 0xecda]
1000:5c7c  7f14                 JG 0x1000:5c92
1000:5c7e  8bde                 MOV BX,SI
1000:5c80  c4360e07             LES SI,[0x70e]
1000:5c84  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5c88  26ff30               PUSH word ptr ES:[BX + SI]
1000:5c8b  9a7400f011           CALLF 0x11f0:0074
1000:5c90  eb04                 JMP 0x1000:5c96
1000:5c92  8b86daec             MOV AX,word ptr [BP + 0xecda]
1000:5c96  8986bce7             MOV word ptr [BP + 0xe7bc],AX
1000:5c9a  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5c9e  c1e302               SHL BX,0x2
1000:5ca1  c4360e07             LES SI,[0x70e]
1000:5ca5  8bc3                 MOV AX,BX
1000:5ca7  26c418               LES BX,ES:[BX + SI]
1000:5caa  8bb6bce7             MOV SI,word ptr [BP + 0xe7bc]
1000:5cae  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:5cb2  8bd8                 MOV BX,AX
1000:5cb4  c4360e07             LES SI,[0x70e]
1000:5cb8  26c418               LES BX,ES:[BX + SI]
1000:5cbb  a1f203               MOV AX,[0x3f2]
1000:5cbe  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5cc3  e9eb06               JMP 0x1000:63b1
1000:5cc6  6a0b                 PUSH 0xb
1000:5cc8  680010               PUSH 0x1000
1000:5ccb  6812ba               PUSH -0x45ee
1000:5cce  8d8600f8             LEA AX,[BP + 0xf800]
1000:5cd2  16                   PUSH SS
1000:5cd3  50                   PUSH AX
1000:5cd4  e893b3               CALL 0x1000:106a
1000:5cd7  83c40a               ADD SP,0xa
1000:5cda  0bc0                 OR AX,AX
1000:5cdc  7403                 JZ 0x1000:5ce1
1000:5cde  e95601               JMP 0x1000:5e37
1000:5ce1  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5ce5  16                   PUSH SS
1000:5ce6  50                   PUSH AX
1000:5ce7  9a7400f011           CALLF 0x11f0:0074
1000:5cec  8bf0                 MOV SI,AX
1000:5cee  8986daec             MOV word ptr [BP + 0xecda],AX
1000:5cf2  8d8207f8             LEA AX,[BP + SI + 0xf807]
1000:5cf6  16                   PUSH SS
1000:5cf7  50                   PUSH AX
1000:5cf8  680010               PUSH 0x1000
1000:5cfb  681eba               PUSH -0x45e2
1000:5cfe  8bf0                 MOV SI,AX
1000:5d00  9af001f011           CALLF 0x11f0:01f0
1000:5d05  0bc0                 OR AX,AX
1000:5d07  7503                 JNZ 0x1000:5d0c
1000:5d09  c60400               MOV byte ptr [SI],0x0
1000:5d0c  8d8600f8             LEA AX,[BP + 0xf800]
1000:5d10  16                   PUSH SS
1000:5d11  50                   PUSH AX
1000:5d12  680010               PUSH 0x1000
1000:5d15  68bcb7               PUSH -0x4844
1000:5d18  9a7000f011           CALLF 0x11f0:0070
1000:5d1d  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5d21  16                   PUSH SS
1000:5d22  50                   PUSH AX
1000:5d23  9a7400f011           CALLF 0x11f0:0074
1000:5d28  8986daec             MOV word ptr [BP + 0xecda],AX
1000:5d2c  3d0300               CMP AX,0x3
1000:5d2f  7f03                 JG 0x1000:5d34
1000:5d31  e97d06               JMP 0x1000:63b1
1000:5d34  80be0bf85c           CMP byte ptr [BP + 0xf80b],0x5c
1000:5d39  7507                 JNZ 0x1000:5d42
1000:5d3b  80be0cf85c           CMP byte ptr [BP + 0xf80c],0x5c
1000:5d40  741f                 JZ 0x1000:5d61
1000:5d42  8a860bf8             MOV AL,byte ptr [BP + 0xf80b]
1000:5d46  98                   CBW
1000:5d47  8bd8                 MOV BX,AX
1000:5d49  f687450103           TEST byte ptr [BX + 0x145],0x3
1000:5d4e  740e                 JZ 0x1000:5d5e
1000:5d50  80be0cf83a           CMP byte ptr [BP + 0xf80c],0x3a
1000:5d55  7507                 JNZ 0x1000:5d5e
1000:5d57  80be0df85c           CMP byte ptr [BP + 0xf80d],0x5c
1000:5d5c  7403                 JZ 0x1000:5d61
1000:5d5e  e95006               JMP 0x1000:63b1
1000:5d61  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:5d67  eb04                 JMP 0x1000:5d6d
1000:5d69  ff86dcec             INC word ptr [BP + 0xecdc]
1000:5d6d  a1fe07               MOV AX,[0x7fe]
1000:5d70  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5d74  7d21                 JGE 0x1000:5d97
1000:5d76  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5d7a  16                   PUSH SS
1000:5d7b  50                   PUSH AX
1000:5d7c  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5d80  c1e302               SHL BX,0x2
1000:5d83  c4360e07             LES SI,[0x70e]
1000:5d87  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5d8b  26ff30               PUSH word ptr ES:[BX + SI]
1000:5d8e  9af401f011           CALLF 0x11f0:01f4
1000:5d93  0bc0                 OR AX,AX
1000:5d95  75d2                 JNZ 0x1000:5d69
1000:5d97  a1fe07               MOV AX,[0x7fe]
1000:5d9a  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5d9e  7c7e                 JL 0x1000:5e1e
1000:5da0  680a01               PUSH 0x10a
1000:5da3  e84c4f               CALL 0x1000:acf2
1000:5da6  5b                   POP BX
1000:5da7  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5dab  c1e302               SHL BX,0x2
1000:5dae  c4360e07             LES SI,[0x70e]
1000:5db2  268900               MOV word ptr ES:[BX + SI],AX
1000:5db5  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5db9  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5dbd  c1e302               SHL BX,0x2
1000:5dc0  c4360e07             LES SI,[0x70e]
1000:5dc4  26c418               LES BX,ES:[BX + SI]
1000:5dc7  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:5dce  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5dd2  c1e302               SHL BX,0x2
1000:5dd5  c4360e07             LES SI,[0x70e]
1000:5dd9  26c418               LES BX,ES:[BX + SI]
1000:5ddc  a1f203               MOV AX,[0x3f2]
1000:5ddf  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:5de4  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5de8  c1e302               SHL BX,0x2
1000:5deb  c4360e07             LES SI,[0x70e]
1000:5def  26c418               LES BX,ES:[BX + SI]
1000:5df2  a1f203               MOV AX,[0x3f2]
1000:5df5  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5dfa  8b1efe07             MOV BX,word ptr [0x7fe]
1000:5dfe  c1e302               SHL BX,0x2
1000:5e01  c4360e07             LES SI,[0x70e]
1000:5e05  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5e09  26ff30               PUSH word ptr ES:[BX + SI]
1000:5e0c  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5e10  16                   PUSH SS
1000:5e11  50                   PUSH AX
1000:5e12  9a6c00f011           CALLF 0x11f0:006c
1000:5e17  ff06fe07             INC word ptr [0x7fe]
1000:5e1b  e99305               JMP 0x1000:63b1
1000:5e1e  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5e22  c1e302               SHL BX,0x2
1000:5e25  c4360e07             LES SI,[0x70e]
1000:5e29  26c430               LES SI,ES:[BX + SI]
1000:5e2c  a1f203               MOV AX,[0x3f2]
1000:5e2f  2689840601           MOV word ptr ES:[SI + 0x106],AX
1000:5e34  e97dfe               JMP 0x1000:5cb4
1000:5e37  6a0c                 PUSH 0xc
1000:5e39  680010               PUSH 0x1000
1000:5e3c  6824ba               PUSH -0x45dc
1000:5e3f  8d8600f8             LEA AX,[BP + 0xf800]
1000:5e43  16                   PUSH SS
1000:5e44  50                   PUSH AX
1000:5e45  e822b2               CALL 0x1000:106a
1000:5e48  83c40a               ADD SP,0xa
1000:5e4b  0bc0                 OR AX,AX
1000:5e4d  7403                 JZ 0x1000:5e52
1000:5e4f  e95901               JMP 0x1000:5fab
1000:5e52  8d8600f4             LEA AX,[BP + 0xf400]
1000:5e56  16                   PUSH SS
1000:5e57  50                   PUSH AX
1000:5e58  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5e5c  16                   PUSH SS
1000:5e5d  50                   PUSH AX
1000:5e5e  9a6c00f011           CALLF 0x11f0:006c
1000:5e63  33c0                 XOR AX,AX
1000:5e65  8986e4ec             MOV word ptr [BP + 0xece4],AX
1000:5e69  50                   PUSH AX
1000:5e6a  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:5e6e  680008               PUSH 0x800
1000:5e71  8d8e00f8             LEA CX,[BP + 0xf800]
1000:5e75  16                   PUSH SS
1000:5e76  51                   PUSH CX
1000:5e77  e86c05               CALL 0x1000:63e6
1000:5e7a  83c40a               ADD SP,0xa
1000:5e7d  c786daec0000         MOV word ptr [BP + 0xecda],0x0
1000:5e83  6a0c                 PUSH 0xc
1000:5e85  680010               PUSH 0x1000
1000:5e88  6802b9               PUSH -0x46fe
1000:5e8b  8d8600f8             LEA AX,[BP + 0xf800]
1000:5e8f  16                   PUSH SS
1000:5e90  50                   PUSH AX
1000:5e91  e8d6b1               CALL 0x1000:106a
1000:5e94  83c40a               ADD SP,0xa
1000:5e97  0bc0                 OR AX,AX
1000:5e99  7525                 JNZ 0x1000:5ec0
1000:5e9b  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5e9f  16                   PUSH SS
1000:5ea0  50                   PUSH AX
1000:5ea1  e818af               CALL 0x1000:0dbc
1000:5ea4  83c404               ADD SP,0x4
1000:5ea7  8986daec             MOV word ptr [BP + 0xecda],AX
1000:5eab  6a00                 PUSH 0x0
1000:5ead  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:5eb1  680008               PUSH 0x800
1000:5eb4  8d8600f8             LEA AX,[BP + 0xf800]
1000:5eb8  16                   PUSH SS
1000:5eb9  50                   PUSH AX
1000:5eba  e82905               CALL 0x1000:63e6
1000:5ebd  83c40a               ADD SP,0xa
1000:5ec0  c786dcec0000         MOV word ptr [BP + 0xecdc],0x0
1000:5ec6  eb39                 JMP 0x1000:5f01
1000:5ec8  8d8600f4             LEA AX,[BP + 0xf400]
1000:5ecc  16                   PUSH SS
1000:5ecd  50                   PUSH AX
1000:5ece  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5ed2  c1e302               SHL BX,0x2
1000:5ed5  c436be07             LES SI,[0x7be]
1000:5ed9  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5edd  26ff30               PUSH word ptr ES:[BX + SI]
1000:5ee0  8bf3                 MOV SI,BX
1000:5ee2  9af401f011           CALLF 0x11f0:01f4
1000:5ee7  0bc0                 OR AX,AX
1000:5ee9  7512                 JNZ 0x1000:5efd
1000:5eeb  8b86daec             MOV AX,word ptr [BP + 0xecda]
1000:5eef  c41ebe07             LES BX,[0x7be]
1000:5ef3  26c418               LES BX,ES:[BX + SI]
1000:5ef6  2639870001           CMP word ptr ES:[BX + 0x100],AX
1000:5efb  740d                 JZ 0x1000:5f0a
1000:5efd  ff86dcec             INC word ptr [BP + 0xecdc]
1000:5f01  a10a07               MOV AX,[0x70a]
1000:5f04  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5f08  7cbe                 JL 0x1000:5ec8
1000:5f0a  a10a07               MOV AX,[0x70a]
1000:5f0d  3986dcec             CMP word ptr [BP + 0xecdc],AX
1000:5f11  7c7f                 JL 0x1000:5f92
1000:5f13  680601               PUSH 0x106
1000:5f16  e8d94d               CALL 0x1000:acf2
1000:5f19  5b                   POP BX
1000:5f1a  8b1e0a07             MOV BX,word ptr [0x70a]
1000:5f1e  c1e302               SHL BX,0x2
1000:5f21  c436be07             LES SI,[0x7be]
1000:5f25  268900               MOV word ptr ES:[BX + SI],AX
1000:5f28  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5f2c  8b1e0a07             MOV BX,word ptr [0x70a]
1000:5f30  c1e302               SHL BX,0x2
1000:5f33  c436be07             LES SI,[0x7be]
1000:5f37  26c418               LES BX,ES:[BX + SI]
1000:5f3a  26c78702010000       MOV word ptr ES:[BX + 0x102],0x0
1000:5f41  8b1e0a07             MOV BX,word ptr [0x70a]
1000:5f45  c1e302               SHL BX,0x2
1000:5f48  c436be07             LES SI,[0x7be]
1000:5f4c  26c418               LES BX,ES:[BX + SI]
1000:5f4f  8b86daec             MOV AX,word ptr [BP + 0xecda]
1000:5f53  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:5f58  8b1e0a07             MOV BX,word ptr [0x70a]
1000:5f5c  c1e302               SHL BX,0x2
1000:5f5f  c436be07             LES SI,[0x7be]
1000:5f63  26c418               LES BX,ES:[BX + SI]
1000:5f66  a1f203               MOV AX,[0x3f2]
1000:5f69  2689870401           MOV word ptr ES:[BX + 0x104],AX
1000:5f6e  8b1e0a07             MOV BX,word ptr [0x70a]
1000:5f72  c1e302               SHL BX,0x2
1000:5f75  c436be07             LES SI,[0x7be]
1000:5f79  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5f7d  26ff30               PUSH word ptr ES:[BX + SI]
1000:5f80  8d8600f4             LEA AX,[BP + 0xf400]
1000:5f84  16                   PUSH SS
1000:5f85  50                   PUSH AX
1000:5f86  9a6c00f011           CALLF 0x11f0:006c
1000:5f8b  ff060a07             INC word ptr [0x70a]
1000:5f8f  e91f04               JMP 0x1000:63b1
1000:5f92  8b9edcec             MOV BX,word ptr [BP + 0xecdc]
1000:5f96  c1e302               SHL BX,0x2
1000:5f99  c436be07             LES SI,[0x7be]
1000:5f9d  26c418               LES BX,ES:[BX + SI]
1000:5fa0  a1f203               MOV AX,[0x3f2]
1000:5fa3  2689870401           MOV word ptr ES:[BX + 0x104],AX
1000:5fa8  e90604               JMP 0x1000:63b1
1000:5fab  6a04                 PUSH 0x4
1000:5fad  680010               PUSH 0x1000
1000:5fb0  6832b8               PUSH -0x47ce
1000:5fb3  8d8600f8             LEA AX,[BP + 0xf800]
1000:5fb7  16                   PUSH SS
1000:5fb8  50                   PUSH AX
1000:5fb9  e8aeb0               CALL 0x1000:106a
1000:5fbc  83c40a               ADD SP,0xa
1000:5fbf  0bc0                 OR AX,AX
1000:5fc1  754a                 JNZ 0x1000:600d
1000:5fc3  8d8600f8             LEA AX,[BP + 0xf800]
1000:5fc7  16                   PUSH SS
1000:5fc8  50                   PUSH AX
1000:5fc9  9a7400f011           CALLF 0x11f0:0074
1000:5fce  99                   CWD
1000:5fcf  8bc8                 MOV CX,AX
1000:5fd1  a10207               MOV AX,[0x702]
1000:5fd4  8bda                 MOV BX,DX
1000:5fd6  99                   CWD
1000:5fd7  2bc1                 SUB AX,CX
1000:5fd9  1bd3                 SBB DX,BX
1000:5fdb  0306c803             ADD AX,word ptr [0x3c8]
1000:5fdf  1316ca03             ADC DX,word ptr [0x3ca]
1000:5fe3  2d0100               SUB AX,0x1
1000:5fe6  83da00               SBB DX,0x0
1000:5fe9  a3aa06               MOV [0x6aa],AX
1000:5fec  8916ac06             MOV word ptr [0x6ac],DX
1000:5ff0  ff06f203             INC word ptr [0x3f2]
1000:5ff4  80be04f820           CMP byte ptr [BP + 0xf804],0x20
1000:5ff9  7509                 JNZ 0x1000:6004
1000:5ffb  c706a4060100         MOV word ptr [0x6a4],0x1
1000:6001  e9ad03               JMP 0x1000:63b1
1000:6004  c706a4060000         MOV word ptr [0x6a4],0x0
1000:600a  e9a403               JMP 0x1000:63b1
1000:600d  6a0f                 PUSH 0xf
1000:600f  680010               PUSH 0x1000
1000:6012  6832ba               PUSH -0x45ce
1000:6015  8d8600f8             LEA AX,[BP + 0xf800]
1000:6019  16                   PUSH SS
1000:601a  50                   PUSH AX
1000:601b  e84cb0               CALL 0x1000:106a
1000:601e  83c40a               ADD SP,0xa
1000:6021  0bc0                 OR AX,AX
1000:6023  750b                 JNZ 0x1000:6030
1000:6025  1e                   PUSH DS
1000:6026  680404               PUSH 0x404
1000:6029  8d860ff8             LEA AX,[BP + 0xf80f]
1000:602d  e955ef               JMP 0x1000:4f85
1000:6030  6a0e                 PUSH 0xe
1000:6032  680010               PUSH 0x1000
1000:6035  6842ba               PUSH -0x45be
1000:6038  8d8600f8             LEA AX,[BP + 0xf800]
1000:603c  16                   PUSH SS
1000:603d  50                   PUSH AX
1000:603e  e829b0               CALL 0x1000:106a
1000:6041  83c40a               ADD SP,0xa
1000:6044  0bc0                 OR AX,AX
1000:6046  750b                 JNZ 0x1000:6053
1000:6048  1e                   PUSH DS
1000:6049  688404               PUSH 0x484
1000:604c  8d860ef8             LEA AX,[BP + 0xf80e]
1000:6050  e932ef               JMP 0x1000:4f85
1000:6053  6a09                 PUSH 0x9
1000:6055  680010               PUSH 0x1000
1000:6058  6852ba               PUSH -0x45ae
1000:605b  8d8600f8             LEA AX,[BP + 0xf800]
1000:605f  16                   PUSH SS
1000:6060  50                   PUSH AX
1000:6061  e806b0               CALL 0x1000:106a
1000:6064  83c40a               ADD SP,0xa
1000:6067  0bc0                 OR AX,AX
1000:6069  750b                 JNZ 0x1000:6076
1000:606b  1e                   PUSH DS
1000:606c  680405               PUSH 0x504
1000:606f  8d8609f8             LEA AX,[BP + 0xf809]
1000:6073  e90fef               JMP 0x1000:4f85
1000:6076  6a10                 PUSH 0x10
1000:6078  680010               PUSH 0x1000
1000:607b  685cba               PUSH -0x45a4
1000:607e  8d8600f8             LEA AX,[BP + 0xf800]
1000:6082  16                   PUSH SS
1000:6083  50                   PUSH AX
1000:6084  e8e3af               CALL 0x1000:106a
1000:6087  83c40a               ADD SP,0xa
1000:608a  0bc0                 OR AX,AX
1000:608c  750b                 JNZ 0x1000:6099
1000:608e  1e                   PUSH DS
1000:608f  688405               PUSH 0x584
1000:6092  8d8610f8             LEA AX,[BP + 0xf810]
1000:6096  e9ecee               JMP 0x1000:4f85
1000:6099  6a0f                 PUSH 0xf
1000:609b  680010               PUSH 0x1000
1000:609e  686eba               PUSH -0x4592
1000:60a1  8d8600f8             LEA AX,[BP + 0xf800]
1000:60a5  16                   PUSH SS
1000:60a6  50                   PUSH AX
1000:60a7  e8c0af               CALL 0x1000:106a
1000:60aa  83c40a               ADD SP,0xa
1000:60ad  0bc0                 OR AX,AX
1000:60af  7507                 JNZ 0x1000:60b8
1000:60b1  1e                   PUSH DS
1000:60b2  680406               PUSH 0x604
1000:60b5  e971ff               JMP 0x1000:6029
1000:60b8  680010               PUSH 0x1000
1000:60bb  687eba               PUSH -0x4582
1000:60be  8d8600f8             LEA AX,[BP + 0xf800]
1000:60c2  16                   PUSH SS
1000:60c3  50                   PUSH AX
1000:60c4  e85daf               CALL 0x1000:1024
1000:60c7  83c408               ADD SP,0x8
1000:60ca  0bc0                 OR AX,AX
1000:60cc  7403                 JZ 0x1000:60d1
1000:60ce  e99200               JMP 0x1000:6163
1000:60d1  3986ceec             CMP word ptr [BP + 0xecce],AX
1000:60d5  7507                 JNZ 0x1000:60de
1000:60d7  833ed00301           CMP word ptr [0x3d0],0x1
1000:60dc  7403                 JZ 0x1000:60e1
1000:60de  e9d002               JMP 0x1000:63b1
1000:60e1  c786ceec0100         MOV word ptr [BP + 0xecce],0x1
1000:60e7  680020               PUSH 0x2000
1000:60ea  6a01                 PUSH 0x1
1000:60ec  50                   PUSH AX
1000:60ed  50                   PUSH AX
1000:60ee  50                   PUSH AX
1000:60ef  50                   PUSH AX
1000:60f0  50                   PUSH AX
1000:60f1  6a03                 PUSH 0x3
1000:60f3  50                   PUSH AX
1000:60f4  6a06                 PUSH 0x6
1000:60f6  ff368407             PUSH word ptr [0x784]
1000:60fa  ff368207             PUSH word ptr [0x782]
1000:60fe  9aa8b40010           CALLF 0x1000:b4a8
1000:6103  83c418               ADD SP,0x18
1000:6106  8986bcea             MOV word ptr [BP + 0xeabc],AX
1000:610a  8996beea             MOV word ptr [BP + 0xeabe],DX
1000:610e  0bd0                 OR DX,AX
1000:6110  7416                 JZ 0x1000:6128
1000:6112  6a00                 PUSH 0x0
1000:6114  50                   PUSH AX
1000:6115  6a00                 PUSH 0x0
1000:6117  6a01                 PUSH 0x1
1000:6119  6a00                 PUSH 0x0
1000:611b  6a00                 PUSH 0x0
1000:611d  ff369407             PUSH word ptr [0x794]
1000:6121  ff369207             PUSH word ptr [0x792]
1000:6125  e98102               JMP 0x1000:63a9
1000:6128  680001               PUSH 0x100
1000:612b  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:612f  16                   PUSH SS
1000:6130  50                   PUSH AX
1000:6131  6a19                 PUSH 0x19
1000:6133  ff36ce07             PUSH word ptr [0x7ce]
1000:6137  e8e83f               CALL 0x1000:a122
1000:613a  83c40a               ADD SP,0xa
1000:613d  680001               PUSH 0x100
1000:6140  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:6144  16                   PUSH SS
1000:6145  50                   PUSH AX
1000:6146  6a43                 PUSH 0x43
1000:6148  ff36ce07             PUSH word ptr [0x7ce]
1000:614c  e8d33f               CALL 0x1000:a122
1000:614f  83c40a               ADD SP,0xa
1000:6152  ff36d603             PUSH word ptr [0x3d6]
1000:6156  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:615a  16                   PUSH SS
1000:615b  50                   PUSH AX
1000:615c  8d86bce9             LEA AX,[BP + 0xe9bc]
1000:6160  e963df               JMP 0x1000:40c6
1000:6163  6a0d                 PUSH 0xd
1000:6165  680010               PUSH 0x1000
1000:6168  6892ba               PUSH -0x456e
1000:616b  8d8600f8             LEA AX,[BP + 0xf800]
1000:616f  16                   PUSH SS
1000:6170  50                   PUSH AX
1000:6171  e8f6ae               CALL 0x1000:106a
1000:6174  83c40a               ADD SP,0xa
1000:6177  0bc0                 OR AX,AX
1000:6179  7522                 JNZ 0x1000:619d
1000:617b  680001               PUSH 0x100
1000:617e  e8714b               CALL 0x1000:acf2
1000:6181  5b                   POP BX
1000:6182  a3ee03               MOV [0x3ee],AX
1000:6185  8916f003             MOV word ptr [0x3f0],DX
1000:6189  52                   PUSH DX
1000:618a  50                   PUSH AX
1000:618b  8d860df8             LEA AX,[BP + 0xf80d]
1000:618f  16                   PUSH SS
1000:6190  50                   PUSH AX
1000:6191  9a6c00f011           CALLF 0x11f0:006c
1000:6196  833ef80300           CMP word ptr [0x3f8],0x0
1000:619b  7503                 JNZ 0x1000:61a0
1000:619d  e91102               JMP 0x1000:63b1
1000:61a0  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:61a4  16                   PUSH SS
1000:61a5  50                   PUSH AX
1000:61a6  6a00                 PUSH 0x0
1000:61a8  6a13                 PUSH 0x13
1000:61aa  6a00                 PUSH 0x0
1000:61ac  6a00                 PUSH 0x0
1000:61ae  680010               PUSH 0x1000
1000:61b1  68a0ba               PUSH -0x4560
1000:61b4  680080               PUSH -0x8000
1000:61b7  6a01                 PUSH 0x1
1000:61b9  6a00                 PUSH 0x0
1000:61bb  6a05                 PUSH 0x5
1000:61bd  6a00                 PUSH 0x0
1000:61bf  6a09                 PUSH 0x9
1000:61c1  ff366407             PUSH word ptr [0x764]
1000:61c5  ff366207             PUSH word ptr [0x762]
1000:61c9  9aa8b40010           CALLF 0x1000:b4a8
1000:61ce  83c420               ADD SP,0x20
1000:61d1  0bd0                 OR DX,AX
1000:61d3  7403                 JZ 0x1000:61d8
1000:61d5  e9da00               JMP 0x1000:62b2
1000:61d8  c786bcea0001         MOV word ptr [BP + 0xeabc],0x100
1000:61de  c786beea0000         MOV word ptr [BP + 0xeabe],0x0
1000:61e4  8d86bcea             LEA AX,[BP + 0xeabc]
1000:61e8  16                   PUSH SS
1000:61e9  50                   PUSH AX
1000:61ea  8d8600f6             LEA AX,[BP + 0xf600]
1000:61ee  16                   PUSH SS
1000:61ef  50                   PUSH AX
1000:61f0  8d8ebce9             LEA CX,[BP + 0xe9bc]
1000:61f4  16                   PUSH SS
1000:61f5  51                   PUSH CX
1000:61f6  6a00                 PUSH 0x0
1000:61f8  6a00                 PUSH 0x0
1000:61fa  680010               PUSH 0x1000
1000:61fd  68e2ba               PUSH -0x451e
1000:6200  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:6204  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:6208  6a00                 PUSH 0x0
1000:620a  6a06                 PUSH 0x6
1000:620c  6a00                 PUSH 0x0
1000:620e  6a1f                 PUSH 0x1f
1000:6210  ff368007             PUSH word ptr [0x780]
1000:6214  ff367e07             PUSH word ptr [0x77e]
1000:6218  9aa8b40010           CALLF 0x1000:b4a8
1000:621d  83c424               ADD SP,0x24
1000:6220  0bd0                 OR DX,AX
1000:6222  756e                 JNZ 0x1000:6292
1000:6224  80be00f600           CMP byte ptr [BP + 0xf600],0x0
1000:6229  7467                 JZ 0x1000:6292
1000:622b  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:622f  16                   PUSH SS
1000:6230  50                   PUSH AX
1000:6231  8d8e00f6             LEA CX,[BP + 0xf600]
1000:6235  16                   PUSH SS
1000:6236  51                   PUSH CX
1000:6237  9a6c00f011           CALLF 0x11f0:006c
1000:623c  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:6240  16                   PUSH SS
1000:6241  50                   PUSH AX
1000:6242  9a7400f011           CALLF 0x11f0:0074
1000:6247  8bf0                 MOV SI,AX
1000:6249  8d82f0ed             LEA AX,[BP + SI + 0xedf0]
1000:624d  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:6251  8c96eaec             MOV word ptr [BP + 0xecea],SS
1000:6255  eb04                 JMP 0x1000:625b
1000:6257  ff8ee8ec             DEC word ptr [BP + 0xece8]
1000:625b  8d86f0ed             LEA AX,[BP + 0xedf0]
1000:625f  3986e8ec             CMP word ptr [BP + 0xece8],AX
1000:6263  760a                 JBE 0x1000:626f
1000:6265  c49ee8ec             LES BX,[BP + 0xece8]
1000:6269  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:626d  75e8                 JNZ 0x1000:6257
1000:626f  3986e8ec             CMP word ptr [BP + 0xece8],AX
1000:6273  7604                 JBE 0x1000:6279
1000:6275  ff8ee8ec             DEC word ptr [BP + 0xece8]
1000:6279  3986e8ec             CMP word ptr [BP + 0xece8],AX
1000:627d  760a                 JBE 0x1000:6289
1000:627f  c49ee8ec             LES BX,[BP + 0xece8]
1000:6283  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:6287  75ec                 JNZ 0x1000:6275
1000:6289  c49ee8ec             LES BX,[BP + 0xece8]
1000:628d  26c6470100           MOV byte ptr ES:[BX + 0x1],0x0
1000:6292  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:6296  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:629a  6a00                 PUSH 0x0
1000:629c  6a01                 PUSH 0x1
1000:629e  6a00                 PUSH 0x0
1000:62a0  6a00                 PUSH 0x0
1000:62a2  ff366c07             PUSH word ptr [0x76c]
1000:62a6  ff366a07             PUSH word ptr [0x76a]
1000:62aa  9aa8b40010           CALLF 0x1000:b4a8
1000:62af  83c410               ADD SP,0x10
1000:62b2  833ed00301           CMP word ptr [0x3d0],0x1
1000:62b7  7535                 JNZ 0x1000:62ee
1000:62b9  8d86bce7             LEA AX,[BP + 0xe7bc]
1000:62bd  16                   PUSH SS
1000:62be  50                   PUSH AX
1000:62bf  6a00                 PUSH 0x0
1000:62c1  6a13                 PUSH 0x13
1000:62c3  6a00                 PUSH 0x0
1000:62c5  6a00                 PUSH 0x0
1000:62c7  680010               PUSH 0x1000
1000:62ca  68a0ba               PUSH -0x4560
1000:62cd  680080               PUSH -0x8000
1000:62d0  6a02                 PUSH 0x2
1000:62d2  6a00                 PUSH 0x0
1000:62d4  6a05                 PUSH 0x5
1000:62d6  6a00                 PUSH 0x0
1000:62d8  6a09                 PUSH 0x9
1000:62da  ff366407             PUSH word ptr [0x764]
1000:62de  ff366207             PUSH word ptr [0x762]
1000:62e2  9aa8b40010           CALLF 0x1000:b4a8
1000:62e7  83c420               ADD SP,0x20
1000:62ea  0bd0                 OR DX,AX
1000:62ec  7403                 JZ 0x1000:62f1
1000:62ee  e9c000               JMP 0x1000:63b1
1000:62f1  c786bcea0001         MOV word ptr [BP + 0xeabc],0x100
1000:62f7  c786beea0000         MOV word ptr [BP + 0xeabe],0x0
1000:62fd  8d86bcea             LEA AX,[BP + 0xeabc]
1000:6301  16                   PUSH SS
1000:6302  50                   PUSH AX
1000:6303  8d8600f6             LEA AX,[BP + 0xf600]
1000:6307  16                   PUSH SS
1000:6308  50                   PUSH AX
1000:6309  8d8ebce9             LEA CX,[BP + 0xe9bc]
1000:630d  16                   PUSH SS
1000:630e  51                   PUSH CX
1000:630f  6a00                 PUSH 0x0
1000:6311  6a00                 PUSH 0x0
1000:6313  680010               PUSH 0x1000
1000:6316  68eeba               PUSH -0x4512
1000:6319  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:631d  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:6321  6a00                 PUSH 0x0
1000:6323  6a06                 PUSH 0x6
1000:6325  6a00                 PUSH 0x0
1000:6327  6a1f                 PUSH 0x1f
1000:6329  ff368007             PUSH word ptr [0x780]
1000:632d  ff367e07             PUSH word ptr [0x77e]
1000:6331  9aa8b40010           CALLF 0x1000:b4a8
1000:6336  83c424               ADD SP,0x24
1000:6339  0bd0                 OR DX,AX
1000:633b  7554                 JNZ 0x1000:6391
1000:633d  80be00f600           CMP byte ptr [BP + 0xf600],0x0
1000:6342  744d                 JZ 0x1000:6391
1000:6344  8d86ecec             LEA AX,[BP + 0xecec]
1000:6348  16                   PUSH SS
1000:6349  50                   PUSH AX
1000:634a  8d8e00f6             LEA CX,[BP + 0xf600]
1000:634e  16                   PUSH SS
1000:634f  51                   PUSH CX
1000:6350  9a6c00f011           CALLF 0x11f0:006c
1000:6355  8d86ecec             LEA AX,[BP + 0xecec]
1000:6359  16                   PUSH SS
1000:635a  50                   PUSH AX
1000:635b  9a7400f011           CALLF 0x11f0:0074
1000:6360  8bf0                 MOV SI,AX
1000:6362  8d82ecec             LEA AX,[BP + SI + 0xecec]
1000:6366  8986e8ec             MOV word ptr [BP + 0xece8],AX
1000:636a  8c96eaec             MOV word ptr [BP + 0xecea],SS
1000:636e  eb04                 JMP 0x1000:6374
1000:6370  ff8ee8ec             DEC word ptr [BP + 0xece8]
1000:6374  8d86ecec             LEA AX,[BP + 0xecec]
1000:6378  3986e8ec             CMP word ptr [BP + 0xece8],AX
1000:637c  760a                 JBE 0x1000:6388
1000:637e  c49ee8ec             LES BX,[BP + 0xece8]
1000:6382  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:6386  75e8                 JNZ 0x1000:6370
1000:6388  c49ee8ec             LES BX,[BP + 0xece8]
1000:638c  26c6470100           MOV byte ptr ES:[BX + 0x1],0x0
1000:6391  ffb6bee7             PUSH word ptr [BP + 0xe7be]
1000:6395  ffb6bce7             PUSH word ptr [BP + 0xe7bc]
1000:6399  6a00                 PUSH 0x0
1000:639b  6a01                 PUSH 0x1
1000:639d  6a00                 PUSH 0x0
1000:639f  6a00                 PUSH 0x0
1000:63a1  ff366c07             PUSH word ptr [0x76c]
1000:63a5  ff366a07             PUSH word ptr [0x76a]
1000:63a9  9aa8b40010           CALLF 0x1000:b4a8
1000:63ae  83c410               ADD SP,0x10
1000:63b1  83bee4ec00           CMP word ptr [BP + 0xece4],0x0
1000:63b6  7415                 JZ 0x1000:63cd
1000:63b8  6a00                 PUSH 0x0
1000:63ba  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:63be  680008               PUSH 0x800
1000:63c1  8d8600f8             LEA AX,[BP + 0xf800]
1000:63c5  16                   PUSH SS
1000:63c6  50                   PUSH AX
1000:63c7  e81c00               CALL 0x1000:63e6
1000:63ca  83c40a               ADD SP,0xa
1000:63cd  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:63d2  7403                 JZ 0x1000:63d7
1000:63d4  e904dd               JMP 0x1000:40db
1000:63d7  ffb6d8ec             PUSH word ptr [BP + 0xecd8]
1000:63db  9a5400f011           CALLF 0x11f0:0054
1000:63e0  33c0                 XOR AX,AX
1000:63e2  5e                   POP SI
1000:63e3  c9                   LEAVE
1000:63e4  c3                   RET
; undefined 1 bytes at 1000:63e5

; ==== FUNCTION FUN_1000_63e6 entry=1000:63e6 sig=undefined2 __cdecl16near FUN_1000_63e6(undefined1 * param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5)
1000:63e6  c8040000             ENTER 0x4,0x0
1000:63ea  57                   PUSH DI
1000:63eb  56                   PUSH SI
1000:63ec  ff4e08               DEC word ptr [BP + 0x8]
1000:63ef  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:63f2  8b5606               MOV DX,word ptr [BP + 0x6]
1000:63f5  8956fe               MOV word ptr [BP + -0x2],DX
1000:63f8  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:63fb  3b4606               CMP AX,word ptr [BP + 0x6]
1000:63fe  7403                 JZ 0x1000:6403
1000:6400  e9d500               JMP 0x1000:64d8
1000:6403  a10207               MOV AX,[0x702]
1000:6406  3906a606             CMP word ptr [0x6a6],AX
1000:640a  7f29                 JG 0x1000:6435
1000:640c  99                   CWD
1000:640d  0106c803             ADD word ptr [0x3c8],AX
1000:6411  1116ca03             ADC word ptr [0x3ca],DX
1000:6415  c70602070000         MOV word ptr [0x702],0x0
1000:641b  ff760a               PUSH word ptr [BP + 0xa]
1000:641e  ff36ce03             PUSH word ptr [0x3ce]
1000:6422  ff36cc03             PUSH word ptr [0x3cc]
1000:6426  680040               PUSH 0x4000
1000:6429  9a5800f011           CALLF 0x11f0:0058
1000:642e  a3a606               MOV [0x6a6],AX
1000:6431  0bc0                 OR AX,AX
1000:6433  7e71                 JLE 0x1000:64a6
1000:6435  8b7608               MOV SI,word ptr [BP + 0x8]
1000:6438  c41ecc03             LES BX,[0x3cc]
1000:643c  031e0207             ADD BX,word ptr [0x702]
1000:6440  26803f0d             CMP byte ptr ES:[BX],0xd
1000:6444  746a                 JZ 0x1000:64b0
1000:6446  8b1ecc03             MOV BX,word ptr [0x3cc]
1000:644a  031e0207             ADD BX,word ptr [0x702]
1000:644e  26803f0a             CMP byte ptr ES:[BX],0xa
1000:6452  7419                 JZ 0x1000:646d
1000:6454  0bf6                 OR SI,SI
1000:6456  7e15                 JLE 0x1000:646d
1000:6458  4e                   DEC SI
1000:6459  8b1ecc03             MOV BX,word ptr [0x3cc]
1000:645d  031e0207             ADD BX,word ptr [0x702]
1000:6461  268a07               MOV AL,byte ptr ES:[BX]
1000:6464  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:6467  8bdf                 MOV BX,DI
1000:6469  47                   INC DI
1000:646a  268807               MOV byte ptr ES:[BX],AL
1000:646d  a1a606               MOV AX,[0x6a6]
1000:6470  ff060207             INC word ptr [0x702]
1000:6474  39060207             CMP word ptr [0x702],AX
1000:6478  7cbe                 JL 0x1000:6438
1000:647a  a10207               MOV AX,[0x702]
1000:647d  99                   CWD
1000:647e  0106c803             ADD word ptr [0x3c8],AX
1000:6482  1116ca03             ADC word ptr [0x3ca],DX
1000:6486  c70602070000         MOV word ptr [0x702],0x0
1000:648c  ff760a               PUSH word ptr [BP + 0xa]
1000:648f  ff36ce03             PUSH word ptr [0x3ce]
1000:6493  ff36cc03             PUSH word ptr [0x3cc]
1000:6497  680040               PUSH 0x4000
1000:649a  9a5800f011           CALLF 0x11f0:0058
1000:649f  a3a606               MOV [0x6a6],AX
1000:64a2  0bc0                 OR AX,AX
1000:64a4  7f92                 JG 0x1000:6438
1000:64a6  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:64a9  33c0                 XOR AX,AX
1000:64ab  268805               MOV byte ptr ES:[DI],AL
1000:64ae  eb28                 JMP 0x1000:64d8
1000:64b0  897608               MOV word ptr [BP + 0x8],SI
1000:64b3  ff060207             INC word ptr [0x702]
1000:64b7  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:64ba  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:64bd  3bfb                 CMP DI,BX
1000:64bf  750e                 JNZ 0x1000:64cf
1000:64c1  3b4606               CMP AX,word ptr [BP + 0x6]
1000:64c4  7509                 JNZ 0x1000:64cf
1000:64c6  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:64ca  7503                 JNZ 0x1000:64cf
1000:64cc  e929ff               JMP 0x1000:63f8
1000:64cf  8ec0                 MOV AX,ES
1000:64d1  26c60500             MOV byte ptr ES:[DI],0x0
1000:64d5  b80100               MOV AX,0x1
1000:64d8  5e                   POP SI
1000:64d9  5f                   POP DI
1000:64da  c9                   LEAVE
1000:64db  c3                   RET

; ==== FUNCTION FUN_1000_64dc entry=1000:64dc sig=undefined __cdecl16near FUN_1000_64dc(char * param_1, int param_2)
1000:64dc  c8d00d00             ENTER 0xdd0,0x0
1000:64e0  57                   PUSH DI
1000:64e1  56                   PUSH SI
1000:64e2  c746ba1d00           MOV word ptr [BP + -0x46],0x1d
1000:64e7  c746bc1e00           MOV word ptr [BP + -0x44],0x1e
1000:64ec  c746be1f00           MOV word ptr [BP + -0x42],0x1f
1000:64f1  c746c02000           MOV word ptr [BP + -0x40],0x20
1000:64f6  c746c22100           MOV word ptr [BP + -0x3e],0x21
1000:64fb  c746c42200           MOV word ptr [BP + -0x3c],0x22
1000:6500  c746c62300           MOV word ptr [BP + -0x3a],0x23
1000:6505  c746c82400           MOV word ptr [BP + -0x38],0x24
1000:650a  c746ca2500           MOV word ptr [BP + -0x36],0x25
1000:650f  c746cc2800           MOV word ptr [BP + -0x34],0x28
1000:6514  c746ce2c00           MOV word ptr [BP + -0x32],0x2c
1000:6519  c746d03800           MOV word ptr [BP + -0x30],0x38
1000:651e  c746d23900           MOV word ptr [BP + -0x2e],0x39
1000:6523  c746d43a00           MOV word ptr [BP + -0x2c],0x3a
1000:6528  813ed807e903         CMP word ptr [0x7d8],0x3e9
1000:652e  750d                 JNZ 0x1000:653d
1000:6530  833ec00600           CMP word ptr [0x6c0],0x0
1000:6535  7406                 JZ 0x1000:653d
1000:6537  c706c0060000         MOV word ptr [0x6c0],0x0
1000:653d  833ec00600           CMP word ptr [0x6c0],0x0
1000:6542  7405                 JZ 0x1000:6549
1000:6544  a1f203               MOV AX,[0x3f2]
1000:6547  eb03                 JMP 0x1000:654c
1000:6549  b80100               MOV AX,0x1
1000:654c  8946e8               MOV word ptr [BP + -0x18],AX
1000:654f  33f6                 XOR SI,SI
1000:6551  6a40                 PUSH 0x40
1000:6553  8bfe                 MOV DI,SI
1000:6555  c1e706               SHL DI,0x6
1000:6558  8d833afa             LEA AX,[BP + DI + 0xfa3a]
1000:655c  16                   PUSH SS
1000:655d  50                   PUSH AX
1000:655e  8d5aba               LEA BX,[BP + SI + -0x46]
1000:6561  36ff30               PUSH word ptr SS:[BX + SI]
1000:6564  ff36ce07             PUSH word ptr [0x7ce]
1000:6568  e8b73b               CALL 0x1000:a122
1000:656b  83c40a               ADD SP,0xa
1000:656e  46                   INC SI
1000:656f  83fe0e               CMP SI,0xe
1000:6572  7cdd                 JL 0x1000:6551
1000:6574  c70608070000         MOV word ptr [0x708],0x0
1000:657a  a1f607               MOV AX,[0x7f6]
1000:657d  0306f806             ADD AX,word ptr [0x6f8]
1000:6581  0306fe06             ADD AX,word ptr [0x6fe]
1000:6585  03060a07             ADD AX,word ptr [0x70a]
1000:6589  03061207             ADD AX,word ptr [0x712]
1000:658d  03060204             ADD AX,word ptr [0x402]
1000:6591  0306ae06             ADD AX,word ptr [0x6ae]
1000:6595  0306fe07             ADD AX,word ptr [0x7fe]
1000:6599  0306aa07             ADD AX,word ptr [0x7aa]
1000:659d  03060004             ADD AX,word ptr [0x400]
1000:65a1  a3a206               MOV [0x6a2],AX
1000:65a4  0bc0                 OR AX,AX
1000:65a6  7506                 JNZ 0x1000:65ae
1000:65a8  c706a2060100         MOV word ptr [0x6a2],0x1
1000:65ae  833e340700           CMP word ptr [0x734],0x0
1000:65b3  7403                 JZ 0x1000:65b8
1000:65b5  e98402               JMP 0x1000:683c
1000:65b8  6a00                 PUSH 0x0
1000:65ba  68ea03               PUSH 0x3ea
1000:65bd  e860ca               CALL 0x1000:3020
1000:65c0  83c404               ADD SP,0x4
1000:65c3  6a00                 PUSH 0x0
1000:65c5  68ec03               PUSH 0x3ec
1000:65c8  e855ca               CALL 0x1000:3020
1000:65cb  83c404               ADD SP,0x4
1000:65ce  6a01                 PUSH 0x1
1000:65d0  68ed03               PUSH 0x3ed
1000:65d3  e84aca               CALL 0x1000:3020
1000:65d6  83c404               ADD SP,0x4
1000:65d9  6a01                 PUSH 0x1
1000:65db  68ef03               PUSH 0x3ef
1000:65de  e83fca               CALL 0x1000:3020
1000:65e1  83c404               ADD SP,0x4
1000:65e4  680001               PUSH 0x100
1000:65e7  8d863af6             LEA AX,[BP + 0xf63a]
1000:65eb  16                   PUSH SS
1000:65ec  50                   PUSH AX
1000:65ed  6a2d                 PUSH 0x2d
1000:65ef  ff36ce07             PUSH word ptr [0x7ce]
1000:65f3  e82c3b               CALL 0x1000:a122
1000:65f6  83c40a               ADD SP,0xa
1000:65f9  ff361607             PUSH word ptr [0x716]
1000:65fd  ff361407             PUSH word ptr [0x714]
1000:6601  8d863af6             LEA AX,[BP + 0xf63a]
1000:6605  16                   PUSH SS
1000:6606  50                   PUSH AX
1000:6607  8d863af2             LEA AX,[BP + 0xf23a]
1000:660b  16                   PUSH SS
1000:660c  50                   PUSH AX
1000:660d  9aec01f011           CALLF 0x11f0:01ec
1000:6612  83c40c               ADD SP,0xc
1000:6615  ff36cc07             PUSH word ptr [0x7cc]
1000:6619  68ed03               PUSH 0x3ed
1000:661c  8d863af2             LEA AX,[BP + 0xf23a]
1000:6620  16                   PUSH SS
1000:6621  50                   PUSH AX
1000:6622  9a9c01f011           CALLF 0x11f0:019c
1000:6627  ff36cc07             PUSH word ptr [0x7cc]
1000:662b  6a01                 PUSH 0x1
1000:662d  9a9801f011           CALLF 0x11f0:0198
1000:6632  50                   PUSH AX
1000:6633  6a00                 PUSH 0x0
1000:6635  9a3c01f011           CALLF 0x11f0:013c
1000:663a  ff36cc07             PUSH word ptr [0x7cc]
1000:663e  6a05                 PUSH 0x5
1000:6640  9a9801f011           CALLF 0x11f0:0198
1000:6645  50                   PUSH AX
1000:6646  6a00                 PUSH 0x0
1000:6648  9a3c01f011           CALLF 0x11f0:013c
1000:664d  33f6                 XOR SI,SI
1000:664f  ff36ce07             PUSH word ptr [0x7ce]
1000:6653  8d446b               LEA AX,[SI + 0x6b]
1000:6656  2bd2                 SUB DX,DX
1000:6658  52                   PUSH DX
1000:6659  50                   PUSH AX
1000:665a  9ad001f011           CALLF 0x11f0:01d0
1000:665f  8bde                 MOV BX,SI
1000:6661  8980c806             MOV word ptr [BX + SI + 0x6c8],AX
1000:6665  46                   INC SI
1000:6666  83fe15               CMP SI,0x15
1000:6669  7ce4                 JL 0x1000:664f
1000:666b  a10a08               MOV AX,[0x80a]
1000:666e  0b060808             OR AX,word ptr [0x808]
1000:6672  7414                 JZ 0x1000:6688
1000:6674  ff36cc07             PUSH word ptr [0x7cc]
1000:6678  68f60e               PUSH 0xef6
1000:667b  9a9801f011           CALLF 0x11f0:0198
1000:6680  50                   PUSH AX
1000:6681  6a05                 PUSH 0x5
1000:6683  9a5401f011           CALLF 0x11f0:0154
1000:6688  6a00                 PUSH 0x0
1000:668a  6a00                 PUSH 0x0
1000:668c  e84119               CALL 0x1000:7fd0
1000:668f  83c404               ADD SP,0x4
1000:6692  c70634070100         MOV word ptr [0x734],0x1
1000:6698  33ff                 XOR DI,DI
1000:669a  393eb806             CMP word ptr [0x6b8],DI
1000:669e  7f03                 JG 0x1000:66a3
1000:66a0  e99901               JMP 0x1000:683c
1000:66a3  833ed20300           CMP word ptr [0x3d2],0x0
1000:66a8  7403                 JZ 0x1000:66ad
1000:66aa  e98f01               JMP 0x1000:683c
1000:66ad  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:66b3  7414                 JZ 0x1000:66c9
1000:66b5  8bdf                 MOV BX,DI
1000:66b7  c1e302               SHL BX,0x2
1000:66ba  c436bc06             LES SI,[0x6bc]
1000:66be  26c418               LES BX,ES:[BX + SI]
1000:66c1  2683bf040200         CMP word ptr ES:[BX + 0x204],0x0
1000:66c7  7416                 JZ 0x1000:66df
1000:66c9  8bdf                 MOV BX,DI
1000:66cb  c1e302               SHL BX,0x2
1000:66ce  c436bc06             LES SI,[0x6bc]
1000:66d2  26c418               LES BX,ES:[BX + SI]
1000:66d5  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:66d8  2639870602           CMP word ptr ES:[BX + 0x206],AX
1000:66dd  7303                 JNC 0x1000:66e2
1000:66df  e94601               JMP 0x1000:6828
1000:66e2  6a5c                 PUSH 0x5c
1000:66e4  8bdf                 MOV BX,DI
1000:66e6  c1e302               SHL BX,0x2
1000:66e9  8e06be06             MOV ES,word ptr [0x6be]
1000:66ed  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:66f1  26ff30               PUSH word ptr ES:[BX + SI]
1000:66f4  e8fba8               CALL 0x1000:0ff2
1000:66f7  83c406               ADD SP,0x6
1000:66fa  0bd0                 OR DX,AX
1000:66fc  7418                 JZ 0x1000:6716
1000:66fe  6a00                 PUSH 0x0
1000:6700  8bdf                 MOV BX,DI
1000:6702  c1e302               SHL BX,0x2
1000:6705  c436bc06             LES SI,[0x6bc]
1000:6709  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:670d  26ff30               PUSH word ptr ES:[BX + SI]
1000:6710  e8a735               CALL 0x1000:9cba
1000:6713  83c406               ADD SP,0x6
1000:6716  8d863af6             LEA AX,[BP + 0xf63a]
1000:671a  16                   PUSH SS
1000:671b  50                   PUSH AX
1000:671c  680010               PUSH 0x1000
1000:671f  6800bb               PUSH -0x4500
1000:6722  9a6c00f011           CALLF 0x11f0:006c
1000:6727  6a00                 PUSH 0x0
1000:6729  9a7c00f011           CALLF 0x11f0:007c
1000:672e  88863af6             MOV byte ptr [BP + 0xf63a],AL
1000:6732  ff369807             PUSH word ptr [0x798]
1000:6736  ff369607             PUSH word ptr [0x796]
1000:673a  8d863afd             LEA AX,[BP + 0xfd3a]
1000:673e  16                   PUSH SS
1000:673f  50                   PUSH AX
1000:6740  9a6c00f011           CALLF 0x11f0:006c
1000:6745  8bdf                 MOV BX,DI
1000:6747  c1e302               SHL BX,0x2
1000:674a  c436bc06             LES SI,[0x6bc]
1000:674e  26c418               LES BX,ES:[BX + SI]
1000:6751  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6757  741f                 JZ 0x1000:6778
1000:6759  ff369807             PUSH word ptr [0x798]
1000:675d  ff369607             PUSH word ptr [0x796]
1000:6761  8bdf                 MOV BX,DI
1000:6763  c1e302               SHL BX,0x2
1000:6766  8e06be06             MOV ES,word ptr [0x6be]
1000:676a  268b00               MOV AX,word ptr ES:[BX + SI]
1000:676d  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:6771  050401               ADD AX,0x104
1000:6774  52                   PUSH DX
1000:6775  50                   PUSH AX
1000:6776  eb18                 JMP 0x1000:6790
1000:6778  ff369807             PUSH word ptr [0x798]
1000:677c  ff369607             PUSH word ptr [0x796]
1000:6780  8bdf                 MOV BX,DI
1000:6782  c1e302               SHL BX,0x2
1000:6785  8e06be06             MOV ES,word ptr [0x6be]
1000:6789  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:678d  26ff30               PUSH word ptr ES:[BX + SI]
1000:6790  9a7000f011           CALLF 0x11f0:0070
1000:6795  ff369807             PUSH word ptr [0x798]
1000:6799  ff369607             PUSH word ptr [0x796]
1000:679d  e83018               CALL 0x1000:7fd0
1000:67a0  83c404               ADD SP,0x4
1000:67a3  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:67a9  7508                 JNZ 0x1000:67b3
1000:67ab  b804bb               MOV AX,0xbb04
1000:67ae  ba0010               MOV DX,0x1000
1000:67b1  eb06                 JMP 0x1000:67b9
1000:67b3  b80ebb               MOV AX,0xbb0e
1000:67b6  ba0010               MOV DX,0x1000
1000:67b9  8bf0                 MOV SI,AX
1000:67bb  8956fe               MOV word ptr [BP + -0x2],DX
1000:67be  ff36d603             PUSH word ptr [0x3d6]
1000:67c2  6a00                 PUSH 0x0
1000:67c4  6a00                 PUSH 0x0
1000:67c6  8bdf                 MOV BX,DI
1000:67c8  c1e302               SHL BX,0x2
1000:67cb  8bc6                 MOV AX,SI
1000:67cd  c436bc06             LES SI,[0x6bc]
1000:67d1  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:67d5  26ff30               PUSH word ptr ES:[BX + SI]
1000:67d8  52                   PUSH DX
1000:67d9  50                   PUSH AX
1000:67da  8d863af6             LEA AX,[BP + 0xf63a]
1000:67de  16                   PUSH SS
1000:67df  50                   PUSH AX
1000:67e0  6a01                 PUSH 0x1
1000:67e2  9a3802f011           CALLF 0x11f0:0238
1000:67e7  8946fa               MOV word ptr [BP + -0x6],AX
1000:67ea  3d2000               CMP AX,0x20
1000:67ed  7639                 JBE 0x1000:6828
1000:67ef  897ef2               MOV word ptr [BP + -0xe],DI
1000:67f2  be0100               MOV SI,0x1
1000:67f5  0bf6                 OR SI,SI
1000:67f7  742c                 JZ 0x1000:6825
1000:67f9  8d46d6               LEA AX,[BP + -0x2a]
1000:67fc  16                   PUSH SS
1000:67fd  50                   PUSH AX
1000:67fe  6a00                 PUSH 0x0
1000:6800  6a00                 PUSH 0x0
1000:6802  6a00                 PUSH 0x0
1000:6804  6a01                 PUSH 0x1
1000:6806  9ab001f011           CALLF 0x11f0:01b0
1000:680b  0bc0                 OR AX,AX
1000:680d  741d                 JZ 0x1000:682c
1000:680f  8d46d6               LEA AX,[BP + -0x2a]
1000:6812  16                   PUSH SS
1000:6813  50                   PUSH AX
1000:6814  9abc01f011           CALLF 0x11f0:01bc
1000:6819  8d46d6               LEA AX,[BP + -0x2a]
1000:681c  16                   PUSH SS
1000:681d  50                   PUSH AX
1000:681e  9ac001f011           CALLF 0x11f0:01c0
1000:6823  ebd4                 JMP 0x1000:67f9
1000:6825  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:6828  47                   INC DI
1000:6829  e96efe               JMP 0x1000:669a
1000:682c  ff76fa               PUSH word ptr [BP + -0x6]
1000:682f  9a3000f011           CALLF 0x11f0:0030
1000:6834  0bc0                 OR AX,AX
1000:6836  7fba                 JG 0x1000:67f2
1000:6838  33f6                 XOR SI,SI
1000:683a  ebb9                 JMP 0x1000:67f5
1000:683c  33f6                 XOR SI,SI
1000:683e  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:6841  e9ae00               JMP 0x1000:68f2
1000:6844  833ed20300           CMP word ptr [0x3d2],0x0
1000:6849  7403                 JZ 0x1000:684e
1000:684b  e9ad00               JMP 0x1000:68fb
1000:684e  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:6854  7418                 JZ 0x1000:686e
1000:6856  8bde                 MOV BX,SI
1000:6858  c1e302               SHL BX,0x2
1000:685b  8e06e607             MOV ES,word ptr [0x7e6]
1000:685f  031ee407             ADD BX,word ptr [0x7e4]
1000:6863  26c41f               LES BX,ES:[BX]
1000:6866  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:686c  747f                 JZ 0x1000:68ed
1000:686e  8bde                 MOV BX,SI
1000:6870  c1e302               SHL BX,0x2
1000:6873  8e06e607             MOV ES,word ptr [0x7e6]
1000:6877  031ee407             ADD BX,word ptr [0x7e4]
1000:687b  26c41f               LES BX,ES:[BX]
1000:687e  2639bf0601           CMP word ptr ES:[BX + 0x106],DI
1000:6883  7268                 JC 0x1000:68ed
1000:6885  ff369807             PUSH word ptr [0x798]
1000:6889  ff369607             PUSH word ptr [0x796]
1000:688d  8d867afd             LEA AX,[BP + 0xfd7a]
1000:6891  16                   PUSH SS
1000:6892  50                   PUSH AX
1000:6893  9a6c00f011           CALLF 0x11f0:006c
1000:6898  ff369807             PUSH word ptr [0x798]
1000:689c  ff369607             PUSH word ptr [0x796]
1000:68a0  8bde                 MOV BX,SI
1000:68a2  c1e302               SHL BX,0x2
1000:68a5  8bc3                 MOV AX,BX
1000:68a7  8e06e607             MOV ES,word ptr [0x7e6]
1000:68ab  031ee407             ADD BX,word ptr [0x7e4]
1000:68af  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:68b3  26ff37               PUSH word ptr ES:[BX]
1000:68b6  898638f2             MOV word ptr [BP + 0xf238],AX
1000:68ba  9a7000f011           CALLF 0x11f0:0070
1000:68bf  ff369807             PUSH word ptr [0x798]
1000:68c3  ff369607             PUSH word ptr [0x796]
1000:68c7  e80617               CALL 0x1000:7fd0
1000:68ca  83c404               ADD SP,0x4
1000:68cd  8b9e38f2             MOV BX,word ptr [BP + 0xf238]
1000:68d1  8e06e607             MOV ES,word ptr [0x7e6]
1000:68d5  031ee407             ADD BX,word ptr [0x7e4]
1000:68d9  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:68dd  26ff37               PUSH word ptr ES:[BX]
1000:68e0  e80b39               CALL 0x1000:a1ee
1000:68e3  83c404               ADD SP,0x4
1000:68e6  68ac0d               PUSH 0xdac
1000:68e9  e8cc17               CALL 0x1000:80b8
1000:68ec  5b                   POP BX
1000:68ed  ff060807             INC word ptr [0x708]
1000:68f1  46                   INC SI
1000:68f2  3936f607             CMP word ptr [0x7f6],SI
1000:68f6  7e03                 JLE 0x1000:68fb
1000:68f8  e949ff               JMP 0x1000:6844
1000:68fb  a19c06               MOV AX,[0x69c]
1000:68fe  0b069a06             OR AX,word ptr [0x69a]
1000:6902  744f                 JZ 0x1000:6953
1000:6904  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:690a  7407                 JZ 0x1000:6913
1000:690c  833ede0700           CMP word ptr [0x7de],0x0
1000:6911  7440                 JZ 0x1000:6953
1000:6913  ff369807             PUSH word ptr [0x798]
1000:6917  ff369607             PUSH word ptr [0x796]
1000:691b  8d86bafc             LEA AX,[BP + 0xfcba]
1000:691f  16                   PUSH SS
1000:6920  50                   PUSH AX
1000:6921  9a6c00f011           CALLF 0x11f0:006c
1000:6926  ff369807             PUSH word ptr [0x798]
1000:692a  ff369607             PUSH word ptr [0x796]
1000:692e  ff369c06             PUSH word ptr [0x69c]
1000:6932  ff369a06             PUSH word ptr [0x69a]
1000:6936  9a7000f011           CALLF 0x11f0:0070
1000:693b  ff369807             PUSH word ptr [0x798]
1000:693f  ff369607             PUSH word ptr [0x796]
1000:6943  e88a16               CALL 0x1000:7fd0
1000:6946  83c404               ADD SP,0x4
1000:6949  e80c29               CALL 0x1000:9258
1000:694c  0bc0                 OR AX,AX
1000:694e  7403                 JZ 0x1000:6953
1000:6950  e97916               JMP 0x1000:7fcc
1000:6953  33f6                 XOR SI,SI
1000:6955  e9c500               JMP 0x1000:6a1d
1000:6958  833ed20300           CMP word ptr [0x3d2],0x0
1000:695d  7403                 JZ 0x1000:6962
1000:695f  e9c400               JMP 0x1000:6a26
1000:6962  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:6968  741b                 JZ 0x1000:6985
1000:696a  8bde                 MOV BX,SI
1000:696c  c1e302               SHL BX,0x2
1000:696f  8e06a006             MOV ES,word ptr [0x6a0]
1000:6973  031e9e06             ADD BX,word ptr [0x69e]
1000:6977  26c41f               LES BX,ES:[BX]
1000:697a  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:6980  7503                 JNZ 0x1000:6985
1000:6982  e99300               JMP 0x1000:6a18
1000:6985  8bde                 MOV BX,SI
1000:6987  c1e302               SHL BX,0x2
1000:698a  8e06a006             MOV ES,word ptr [0x6a0]
1000:698e  031e9e06             ADD BX,word ptr [0x69e]
1000:6992  26c41f               LES BX,ES:[BX]
1000:6995  2639bf0601           CMP word ptr ES:[BX + 0x106],DI
1000:699a  727c                 JC 0x1000:6a18
1000:699c  ff369807             PUSH word ptr [0x798]
1000:69a0  ff369607             PUSH word ptr [0x796]
1000:69a4  8d863afb             LEA AX,[BP + 0xfb3a]
1000:69a8  16                   PUSH SS
1000:69a9  50                   PUSH AX
1000:69aa  9a6c00f011           CALLF 0x11f0:006c
1000:69af  ff369807             PUSH word ptr [0x798]
1000:69b3  ff369607             PUSH word ptr [0x796]
1000:69b7  8bde                 MOV BX,SI
1000:69b9  c1e302               SHL BX,0x2
1000:69bc  8bc3                 MOV AX,BX
1000:69be  8e06a006             MOV ES,word ptr [0x6a0]
1000:69c2  031e9e06             ADD BX,word ptr [0x69e]
1000:69c6  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:69ca  26ff37               PUSH word ptr ES:[BX]
1000:69cd  898636f2             MOV word ptr [BP + 0xf236],AX
1000:69d1  9a7000f011           CALLF 0x11f0:0070
1000:69d6  ff369807             PUSH word ptr [0x798]
1000:69da  ff369607             PUSH word ptr [0x796]
1000:69de  e8ef15               CALL 0x1000:7fd0
1000:69e1  83c404               ADD SP,0x4
1000:69e4  6a00                 PUSH 0x0
1000:69e6  8b9e36f2             MOV BX,word ptr [BP + 0xf236]
1000:69ea  8e06a006             MOV ES,word ptr [0x6a0]
1000:69ee  031e9e06             ADD BX,word ptr [0x69e]
1000:69f2  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:69f6  26ff37               PUSH word ptr ES:[BX]
1000:69f9  e86e30               CALL 0x1000:9a6a
1000:69fc  83c406               ADD SP,0x6
1000:69ff  8b9e36f2             MOV BX,word ptr [BP + 0xf236]
1000:6a03  8e06a006             MOV ES,word ptr [0x6a0]
1000:6a07  031e9e06             ADD BX,word ptr [0x69e]
1000:6a0b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6a0f  26ff37               PUSH word ptr ES:[BX]
1000:6a12  e8932f               CALL 0x1000:99a8
1000:6a15  83c404               ADD SP,0x4
1000:6a18  ff060807             INC word ptr [0x708]
1000:6a1c  46                   INC SI
1000:6a1d  3936ae06             CMP word ptr [0x6ae],SI
1000:6a21  7e03                 JLE 0x1000:6a26
1000:6a23  e932ff               JMP 0x1000:6958
1000:6a26  33f6                 XOR SI,SI
1000:6a28  e92201               JMP 0x1000:6b4d
1000:6a2b  833ed20300           CMP word ptr [0x3d2],0x0
1000:6a30  7403                 JZ 0x1000:6a35
1000:6a32  e92101               JMP 0x1000:6b56
1000:6a35  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:6a3b  7414                 JZ 0x1000:6a51
1000:6a3d  8bde                 MOV BX,SI
1000:6a3f  c1e302               SHL BX,0x2
1000:6a42  c43ef403             LES DI,[0x3f4]
1000:6a46  26c419               LES BX,ES:[BX + DI]
1000:6a49  2683bf0c0700         CMP word ptr ES:[BX + 0x70c],0x0
1000:6a4f  7437                 JZ 0x1000:6a88
1000:6a51  8bde                 MOV BX,SI
1000:6a53  c1e302               SHL BX,0x2
1000:6a56  c43ef403             LES DI,[0x3f4]
1000:6a5a  26c419               LES BX,ES:[BX + DI]
1000:6a5d  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6a60  2639870e07           CMP word ptr ES:[BX + 0x70e],AX
1000:6a65  7221                 JC 0x1000:6a88
1000:6a67  6a00                 PUSH 0x0
1000:6a69  8bde                 MOV BX,SI
1000:6a6b  c1e302               SHL BX,0x2
1000:6a6e  8e06f603             MOV ES,word ptr [0x3f6]
1000:6a72  268b01               MOV AX,word ptr ES:[BX + DI]
1000:6a75  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:6a79  050800               ADD AX,0x8
1000:6a7c  52                   PUSH DX
1000:6a7d  50                   PUSH AX
1000:6a7e  e8f133               CALL 0x1000:9e72
1000:6a81  83c406               ADD SP,0x6
1000:6a84  0bc0                 OR AX,AX
1000:6a86  7403                 JZ 0x1000:6a8b
1000:6a88  e9bd00               JMP 0x1000:6b48
1000:6a8b  ff369807             PUSH word ptr [0x798]
1000:6a8f  ff369607             PUSH word ptr [0x796]
1000:6a93  8d867afb             LEA AX,[BP + 0xfb7a]
1000:6a97  16                   PUSH SS
1000:6a98  50                   PUSH AX
1000:6a99  9a6c00f011           CALLF 0x11f0:006c
1000:6a9e  ff369807             PUSH word ptr [0x798]
1000:6aa2  ff369607             PUSH word ptr [0x796]
1000:6aa6  8bde                 MOV BX,SI
1000:6aa8  c1e302               SHL BX,0x2
1000:6aab  c43ef403             LES DI,[0x3f4]
1000:6aaf  268b01               MOV AX,word ptr ES:[BX + DI]
1000:6ab2  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:6ab6  050800               ADD AX,0x8
1000:6ab9  52                   PUSH DX
1000:6aba  50                   PUSH AX
1000:6abb  9a7000f011           CALLF 0x11f0:0070
1000:6ac0  ff369807             PUSH word ptr [0x798]
1000:6ac4  ff369607             PUSH word ptr [0x796]
1000:6ac8  e80515               CALL 0x1000:7fd0
1000:6acb  83c404               ADD SP,0x4
1000:6ace  833ec00600           CMP word ptr [0x6c0],0x0
1000:6ad3  7416                 JZ 0x1000:6aeb
1000:6ad5  8bde                 MOV BX,SI
1000:6ad7  c1e302               SHL BX,0x2
1000:6ada  8e06f603             MOV ES,word ptr [0x3f6]
1000:6ade  031ef403             ADD BX,word ptr [0x3f4]
1000:6ae2  26c41f               LES BX,ES:[BX]
1000:6ae5  81c30c05             ADD BX,0x50c
1000:6ae9  eb14                 JMP 0x1000:6aff
1000:6aeb  8bde                 MOV BX,SI
1000:6aed  c1e302               SHL BX,0x2
1000:6af0  8e06f603             MOV ES,word ptr [0x3f6]
1000:6af4  031ef403             ADD BX,word ptr [0x3f4]
1000:6af8  26c41f               LES BX,ES:[BX]
1000:6afb  81c30c03             ADD BX,0x30c
1000:6aff  8c46fa               MOV word ptr [BP + -0x6],ES
1000:6b02  26803f00             CMP byte ptr ES:[BX],0x0
1000:6b06  7406                 JZ 0x1000:6b0e
1000:6b08  8bc3                 MOV AX,BX
1000:6b0a  8cc2                 MOV DX,ES
1000:6b0c  eb03                 JMP 0x1000:6b11
1000:6b0e  33c0                 XOR AX,AX
1000:6b10  99                   CWD
1000:6b11  8946fc               MOV word ptr [BP + -0x4],AX
1000:6b14  8956fe               MOV word ptr [BP + -0x2],DX
1000:6b17  8bde                 MOV BX,SI
1000:6b19  c1e302               SHL BX,0x2
1000:6b1c  c43ef403             LES DI,[0x3f4]
1000:6b20  268b01               MOV AX,word ptr ES:[BX + DI]
1000:6b23  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:6b27  8bc8                 MOV CX,AX
1000:6b29  8bda                 MOV BX,DX
1000:6b2b  050c01               ADD AX,0x10c
1000:6b2e  52                   PUSH DX
1000:6b2f  50                   PUSH AX
1000:6b30  8bd1                 MOV DX,CX
1000:6b32  81c10c02             ADD CX,0x20c
1000:6b36  53                   PUSH BX
1000:6b37  51                   PUSH CX
1000:6b38  ff76fe               PUSH word ptr [BP + -0x2]
1000:6b3b  ff76fc               PUSH word ptr [BP + -0x4]
1000:6b3e  83c208               ADD DX,0x8
1000:6b41  53                   PUSH BX
1000:6b42  52                   PUSH DX
1000:6b43  9aa000f011           CALLF 0x11f0:00a0
1000:6b48  ff060807             INC word ptr [0x708]
1000:6b4c  46                   INC SI
1000:6b4d  39360204             CMP word ptr [0x402],SI
1000:6b51  7e03                 JLE 0x1000:6b56
1000:6b53  e9d5fe               JMP 0x1000:6a2b
1000:6b56  33f6                 XOR SI,SI
1000:6b58  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:6b5b  eb69                 JMP 0x1000:6bc6
1000:6b5d  833ec00600           CMP word ptr [0x6c0],0x0
1000:6b62  7461                 JZ 0x1000:6bc5
1000:6b64  8bde                 MOV BX,SI
1000:6b66  c1e302               SHL BX,0x2
1000:6b69  8e06a007             MOV ES,word ptr [0x7a0]
1000:6b6d  031e9e07             ADD BX,word ptr [0x79e]
1000:6b71  26c41f               LES BX,ES:[BX]
1000:6b74  2639bf0802           CMP word ptr ES:[BX + 0x208],DI
1000:6b79  724a                 JC 0x1000:6bc5
1000:6b7b  6a00                 PUSH 0x0
1000:6b7d  8bde                 MOV BX,SI
1000:6b7f  c1e302               SHL BX,0x2
1000:6b82  031e9e07             ADD BX,word ptr [0x79e]
1000:6b86  8e06a007             MOV ES,word ptr [0x7a0]
1000:6b8a  268b07               MOV AX,word ptr ES:[BX]
1000:6b8d  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6b91  050401               ADD AX,0x104
1000:6b94  52                   PUSH DX
1000:6b95  50                   PUSH AX
1000:6b96  e8d932               CALL 0x1000:9e72
1000:6b99  83c406               ADD SP,0x6
1000:6b9c  0bc0                 OR AX,AX
1000:6b9e  7525                 JNZ 0x1000:6bc5
1000:6ba0  6a01                 PUSH 0x1
1000:6ba2  8bde                 MOV BX,SI
1000:6ba4  c1e302               SHL BX,0x2
1000:6ba7  031e9e07             ADD BX,word ptr [0x79e]
1000:6bab  8e06a007             MOV ES,word ptr [0x7a0]
1000:6baf  268b07               MOV AX,word ptr ES:[BX]
1000:6bb2  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6bb6  8bc8                 MOV CX,AX
1000:6bb8  050401               ADD AX,0x104
1000:6bbb  52                   PUSH DX
1000:6bbc  50                   PUSH AX
1000:6bbd  52                   PUSH DX
1000:6bbe  51                   PUSH CX
1000:6bbf  e81c21               CALL 0x1000:8cde
1000:6bc2  83c40a               ADD SP,0xa
1000:6bc5  46                   INC SI
1000:6bc6  3936ac07             CMP word ptr [0x7ac],SI
1000:6bca  7f91                 JG 0x1000:6b5d
1000:6bcc  8b360004             MOV SI,word ptr [0x400]
1000:6bd0  e9b701               JMP 0x1000:6d8a
1000:6bd3  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:6bd9  753a                 JNZ 0x1000:6c15
1000:6bdb  8bde                 MOV BX,SI
1000:6bdd  c1e302               SHL BX,0x2
1000:6be0  8e06e403             MOV ES,word ptr [0x3e4]
1000:6be4  031ee203             ADD BX,word ptr [0x3e2]
1000:6be8  26c41f               LES BX,ES:[BX]
1000:6beb  2683bf120200         CMP word ptr ES:[BX + 0x212],0x0
1000:6bf1  753a                 JNZ 0x1000:6c2d
1000:6bf3  833ec00600           CMP word ptr [0x6c0],0x0
1000:6bf8  741b                 JZ 0x1000:6c15
1000:6bfa  8bde                 MOV BX,SI
1000:6bfc  c1e302               SHL BX,0x2
1000:6bff  031ee203             ADD BX,word ptr [0x3e2]
1000:6c03  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c07  268b07               MOV AX,word ptr ES:[BX]
1000:6c0a  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6c0e  050c01               ADD AX,0x10c
1000:6c11  0bd0                 OR DX,AX
1000:6c13  7518                 JNZ 0x1000:6c2d
1000:6c15  8bde                 MOV BX,SI
1000:6c17  c1e302               SHL BX,0x2
1000:6c1a  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c1e  031ee203             ADD BX,word ptr [0x3e2]
1000:6c22  26c41f               LES BX,ES:[BX]
1000:6c25  2683bf100200         CMP word ptr ES:[BX + 0x210],0x0
1000:6c2b  7417                 JZ 0x1000:6c44
1000:6c2d  8bde                 MOV BX,SI
1000:6c2f  c1e302               SHL BX,0x2
1000:6c32  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c36  031ee203             ADD BX,word ptr [0x3e2]
1000:6c3a  26c41f               LES BX,ES:[BX]
1000:6c3d  2639bf1802           CMP word ptr ES:[BX + 0x218],DI
1000:6c42  7303                 JNC 0x1000:6c47
1000:6c44  e94301               JMP 0x1000:6d8a
1000:6c47  8bde                 MOV BX,SI
1000:6c49  c1e302               SHL BX,0x2
1000:6c4c  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c50  031ee203             ADD BX,word ptr [0x3e2]
1000:6c54  26c41f               LES BX,ES:[BX]
1000:6c57  2639bf1c02           CMP word ptr ES:[BX + 0x21c],DI
1000:6c5c  7224                 JC 0x1000:6c82
1000:6c5e  8bde                 MOV BX,SI
1000:6c60  c1e302               SHL BX,0x2
1000:6c63  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c67  031ee203             ADD BX,word ptr [0x3e2]
1000:6c6b  26c41f               LES BX,ES:[BX]
1000:6c6e  26ffb71e02           PUSH word ptr ES:[BX + 0x21e]
1000:6c73  6a01                 PUSH 0x1
1000:6c75  8d4708               LEA AX,[BX + 0x8]
1000:6c78  06                   PUSH ES
1000:6c79  50                   PUSH AX
1000:6c7a  e8ef1d               CALL 0x1000:8a6c
1000:6c7d  83c408               ADD SP,0x8
1000:6c80  eb02                 JMP 0x1000:6c84
1000:6c82  33c0                 XOR AX,AX
1000:6c84  8946fe               MOV word ptr [BP + -0x2],AX
1000:6c87  48                   DEC AX
1000:6c88  7551                 JNZ 0x1000:6cdb
1000:6c8a  833ec00600           CMP word ptr [0x6c0],0x0
1000:6c8f  7432                 JZ 0x1000:6cc3
1000:6c91  8bde                 MOV BX,SI
1000:6c93  c1e302               SHL BX,0x2
1000:6c96  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c9a  031ee203             ADD BX,word ptr [0x3e2]
1000:6c9e  26c41f               LES BX,ES:[BX]
1000:6ca1  2639bf1a02           CMP word ptr ES:[BX + 0x21a],DI
1000:6ca6  751b                 JNZ 0x1000:6cc3
1000:6ca8  8bde                 MOV BX,SI
1000:6caa  c1e302               SHL BX,0x2
1000:6cad  8e06e403             MOV ES,word ptr [0x3e4]
1000:6cb1  031ee203             ADD BX,word ptr [0x3e2]
1000:6cb5  26c41f               LES BX,ES:[BX]
1000:6cb8  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:6cbe  7403                 JZ 0x1000:6cc3
1000:6cc0  e9c700               JMP 0x1000:6d8a
1000:6cc3  8bde                 MOV BX,SI
1000:6cc5  c1e302               SHL BX,0x2
1000:6cc8  8e06e403             MOV ES,word ptr [0x3e4]
1000:6ccc  031ee203             ADD BX,word ptr [0x3e2]
1000:6cd0  26c41f               LES BX,ES:[BX]
1000:6cd3  26c6470800           MOV byte ptr ES:[BX + 0x8],0x0
1000:6cd8  e9af00               JMP 0x1000:6d8a
1000:6cdb  8bde                 MOV BX,SI
1000:6cdd  c1e302               SHL BX,0x2
1000:6ce0  8e06e403             MOV ES,word ptr [0x3e4]
1000:6ce4  031ee203             ADD BX,word ptr [0x3e2]
1000:6ce8  26c41f               LES BX,ES:[BX]
1000:6ceb  268b871a02           MOV AX,word ptr ES:[BX + 0x21a]
1000:6cf0  2639871802           CMP word ptr ES:[BX + 0x218],AX
1000:6cf5  7518                 JNZ 0x1000:6d0f
1000:6cf7  8bde                 MOV BX,SI
1000:6cf9  c1e302               SHL BX,0x2
1000:6cfc  8e06e403             MOV ES,word ptr [0x3e4]
1000:6d00  031ee203             ADD BX,word ptr [0x3e2]
1000:6d04  26c41f               LES BX,ES:[BX]
1000:6d07  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:6d0d  7407                 JZ 0x1000:6d16
1000:6d0f  833ec00600           CMP word ptr [0x6c0],0x0
1000:6d14  7574                 JNZ 0x1000:6d8a
1000:6d16  8bde                 MOV BX,SI
1000:6d18  c1e302               SHL BX,0x2
1000:6d1b  8e06e403             MOV ES,word ptr [0x3e4]
1000:6d1f  031ee203             ADD BX,word ptr [0x3e2]
1000:6d23  26c41f               LES BX,ES:[BX]
1000:6d26  2639bf1402           CMP word ptr ES:[BX + 0x214],DI
1000:6d2b  7227                 JC 0x1000:6d54
1000:6d2d  6a00                 PUSH 0x0
1000:6d2f  8bde                 MOV BX,SI
1000:6d31  c1e302               SHL BX,0x2
1000:6d34  031ee203             ADD BX,word ptr [0x3e2]
1000:6d38  8e06e403             MOV ES,word ptr [0x3e4]
1000:6d3c  268b07               MOV AX,word ptr ES:[BX]
1000:6d3f  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6d43  050800               ADD AX,0x8
1000:6d46  52                   PUSH DX
1000:6d47  50                   PUSH AX
1000:6d48  8d867afc             LEA AX,[BP + 0xfc7a]
1000:6d4c  16                   PUSH SS
1000:6d4d  50                   PUSH AX
1000:6d4e  e8c121               CALL 0x1000:8f12
1000:6d51  83c40a               ADD SP,0xa
1000:6d54  8bde                 MOV BX,SI
1000:6d56  c1e302               SHL BX,0x2
1000:6d59  8e06e403             MOV ES,word ptr [0x3e4]
1000:6d5d  031ee203             ADD BX,word ptr [0x3e2]
1000:6d61  26c41f               LES BX,ES:[BX]
1000:6d64  2639bf1602           CMP word ptr ES:[BX + 0x216],DI
1000:6d69  721f                 JC 0x1000:6d8a
1000:6d6b  8bde                 MOV BX,SI
1000:6d6d  c1e302               SHL BX,0x2
1000:6d70  031ee203             ADD BX,word ptr [0x3e2]
1000:6d74  8e06e403             MOV ES,word ptr [0x3e4]
1000:6d78  268b07               MOV AX,word ptr ES:[BX]
1000:6d7b  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6d7f  050800               ADD AX,0x8
1000:6d82  52                   PUSH DX
1000:6d83  50                   PUSH AX
1000:6d84  e84d35               CALL 0x1000:a2d4
1000:6d87  83c404               ADD SP,0x4
1000:6d8a  4e                   DEC SI
1000:6d8b  7803                 JS 0x1000:6d90
1000:6d8d  e943fe               JMP 0x1000:6bd3
1000:6d90  8b36aa07             MOV SI,word ptr [0x7aa]
1000:6d94  e9c101               JMP 0x1000:6f58
1000:6d97  8bde                 MOV BX,SI
1000:6d99  c1e302               SHL BX,0x2
1000:6d9c  8e063207             MOV ES,word ptr [0x732]
1000:6da0  031e3007             ADD BX,word ptr [0x730]
1000:6da4  26c41f               LES BX,ES:[BX]
1000:6da7  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:6dac  7303                 JNC 0x1000:6db1
1000:6dae  e9a701               JMP 0x1000:6f58
1000:6db1  8bde                 MOV BX,SI
1000:6db3  c1e302               SHL BX,0x2
1000:6db6  8e063207             MOV ES,word ptr [0x732]
1000:6dba  031e3007             ADD BX,word ptr [0x730]
1000:6dbe  26c41f               LES BX,ES:[BX]
1000:6dc1  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6dc7  750a                 JNZ 0x1000:6dd3
1000:6dc9  833ef80300           CMP word ptr [0x3f8],0x0
1000:6dce  7503                 JNZ 0x1000:6dd3
1000:6dd0  e9ac00               JMP 0x1000:6e7f
1000:6dd3  8bde                 MOV BX,SI
1000:6dd5  c1e302               SHL BX,0x2
1000:6dd8  8e063207             MOV ES,word ptr [0x732]
1000:6ddc  031e3007             ADD BX,word ptr [0x730]
1000:6de0  26c41f               LES BX,ES:[BX]
1000:6de3  2639bf1402           CMP word ptr ES:[BX + 0x214],DI
1000:6de8  7224                 JC 0x1000:6e0e
1000:6dea  8bde                 MOV BX,SI
1000:6dec  c1e302               SHL BX,0x2
1000:6def  8e063207             MOV ES,word ptr [0x732]
1000:6df3  031e3007             ADD BX,word ptr [0x730]
1000:6df7  26c41f               LES BX,ES:[BX]
1000:6dfa  26ffb71602           PUSH word ptr ES:[BX + 0x216]
1000:6dff  26ffb70802           PUSH word ptr ES:[BX + 0x208]
1000:6e04  06                   PUSH ES
1000:6e05  53                   PUSH BX
1000:6e06  e8631c               CALL 0x1000:8a6c
1000:6e09  83c408               ADD SP,0x8
1000:6e0c  eb02                 JMP 0x1000:6e10
1000:6e0e  33c0                 XOR AX,AX
1000:6e10  8946fe               MOV word ptr [BP + -0x2],AX
1000:6e13  48                   DEC AX
1000:6e14  754c                 JNZ 0x1000:6e62
1000:6e16  833ec00600           CMP word ptr [0x6c0],0x0
1000:6e1b  742f                 JZ 0x1000:6e4c
1000:6e1d  8bde                 MOV BX,SI
1000:6e1f  c1e302               SHL BX,0x2
1000:6e22  8e063207             MOV ES,word ptr [0x732]
1000:6e26  031e3007             ADD BX,word ptr [0x730]
1000:6e2a  26c41f               LES BX,ES:[BX]
1000:6e2d  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:6e32  7518                 JNZ 0x1000:6e4c
1000:6e34  8bde                 MOV BX,SI
1000:6e36  c1e302               SHL BX,0x2
1000:6e39  8e063207             MOV ES,word ptr [0x732]
1000:6e3d  031e3007             ADD BX,word ptr [0x730]
1000:6e41  26c41f               LES BX,ES:[BX]
1000:6e44  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6e4a  7533                 JNZ 0x1000:6e7f
1000:6e4c  8bde                 MOV BX,SI
1000:6e4e  c1e302               SHL BX,0x2
1000:6e51  8e063207             MOV ES,word ptr [0x732]
1000:6e55  031e3007             ADD BX,word ptr [0x730]
1000:6e59  26c41f               LES BX,ES:[BX]
1000:6e5c  26c60700             MOV byte ptr ES:[BX],0x0
1000:6e60  eb1d                 JMP 0x1000:6e7f
1000:6e62  837efe02             CMP word ptr [BP + -0x2],0x2
1000:6e66  7517                 JNZ 0x1000:6e7f
1000:6e68  8bde                 MOV BX,SI
1000:6e6a  c1e302               SHL BX,0x2
1000:6e6d  8e063207             MOV ES,word ptr [0x732]
1000:6e71  031e3007             ADD BX,word ptr [0x730]
1000:6e75  26c41f               LES BX,ES:[BX]
1000:6e78  26c78708020100       MOV word ptr ES:[BX + 0x208],0x1
1000:6e7f  8bde                 MOV BX,SI
1000:6e81  c1e302               SHL BX,0x2
1000:6e84  8e063207             MOV ES,word ptr [0x732]
1000:6e88  031e3007             ADD BX,word ptr [0x730]
1000:6e8c  26c41f               LES BX,ES:[BX]
1000:6e8f  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6e95  7503                 JNZ 0x1000:6e9a
1000:6e97  e9be00               JMP 0x1000:6f58
1000:6e9a  8bde                 MOV BX,SI
1000:6e9c  c1e302               SHL BX,0x2
1000:6e9f  8e063207             MOV ES,word ptr [0x732]
1000:6ea3  031e3007             ADD BX,word ptr [0x730]
1000:6ea7  26c41f               LES BX,ES:[BX]
1000:6eaa  26803f00             CMP byte ptr ES:[BX],0x0
1000:6eae  7503                 JNZ 0x1000:6eb3
1000:6eb0  e9a500               JMP 0x1000:6f58
1000:6eb3  8bde                 MOV BX,SI
1000:6eb5  c1e302               SHL BX,0x2
1000:6eb8  8e063207             MOV ES,word ptr [0x732]
1000:6ebc  031e3007             ADD BX,word ptr [0x730]
1000:6ec0  26c41f               LES BX,ES:[BX]
1000:6ec3  268b871202           MOV AX,word ptr ES:[BX + 0x212]
1000:6ec8  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:6ecd  7518                 JNZ 0x1000:6ee7
1000:6ecf  8bde                 MOV BX,SI
1000:6ed1  c1e302               SHL BX,0x2
1000:6ed4  8e063207             MOV ES,word ptr [0x732]
1000:6ed8  031e3007             ADD BX,word ptr [0x730]
1000:6edc  26c41f               LES BX,ES:[BX]
1000:6edf  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6ee5  7407                 JZ 0x1000:6eee
1000:6ee7  833ec00600           CMP word ptr [0x6c0],0x0
1000:6eec  756a                 JNZ 0x1000:6f58
1000:6eee  8bde                 MOV BX,SI
1000:6ef0  c1e302               SHL BX,0x2
1000:6ef3  8e063207             MOV ES,word ptr [0x732]
1000:6ef7  031e3007             ADD BX,word ptr [0x730]
1000:6efb  26c41f               LES BX,ES:[BX]
1000:6efe  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:6f03  7222                 JC 0x1000:6f27
1000:6f05  6a00                 PUSH 0x0
1000:6f07  8bde                 MOV BX,SI
1000:6f09  c1e302               SHL BX,0x2
1000:6f0c  8e063207             MOV ES,word ptr [0x732]
1000:6f10  031e3007             ADD BX,word ptr [0x730]
1000:6f14  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6f18  26ff37               PUSH word ptr ES:[BX]
1000:6f1b  8d867afc             LEA AX,[BP + 0xfc7a]
1000:6f1f  16                   PUSH SS
1000:6f20  50                   PUSH AX
1000:6f21  e8ee1f               CALL 0x1000:8f12
1000:6f24  83c40a               ADD SP,0xa
1000:6f27  8bde                 MOV BX,SI
1000:6f29  c1e302               SHL BX,0x2
1000:6f2c  8e063207             MOV ES,word ptr [0x732]
1000:6f30  031e3007             ADD BX,word ptr [0x730]
1000:6f34  26c41f               LES BX,ES:[BX]
1000:6f37  2639bf0e02           CMP word ptr ES:[BX + 0x20e],DI
1000:6f3c  721a                 JC 0x1000:6f58
1000:6f3e  8bde                 MOV BX,SI
1000:6f40  c1e302               SHL BX,0x2
1000:6f43  8e063207             MOV ES,word ptr [0x732]
1000:6f47  031e3007             ADD BX,word ptr [0x730]
1000:6f4b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6f4f  26ff37               PUSH word ptr ES:[BX]
1000:6f52  e87f33               CALL 0x1000:a2d4
1000:6f55  83c404               ADD SP,0x4
1000:6f58  4e                   DEC SI
1000:6f59  7803                 JS 0x1000:6f5e
1000:6f5b  e939fe               JMP 0x1000:6d97
1000:6f5e  33f6                 XOR SI,SI
1000:6f60  e94501               JMP 0x1000:70a8
1000:6f63  833ed20300           CMP word ptr [0x3d2],0x0
1000:6f68  7403                 JZ 0x1000:6f6d
1000:6f6a  e94401               JMP 0x1000:70b1
1000:6f6d  8bde                 MOV BX,SI
1000:6f6f  c1e302               SHL BX,0x2
1000:6f72  c43ee203             LES DI,[0x3e2]
1000:6f76  26c419               LES BX,ES:[BX + DI]
1000:6f79  26807f0800           CMP byte ptr ES:[BX + 0x8],0x0
1000:6f7e  7503                 JNZ 0x1000:6f83
1000:6f80  e92001               JMP 0x1000:70a3
1000:6f83  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:6f89  7545                 JNZ 0x1000:6fd0
1000:6f8b  8bde                 MOV BX,SI
1000:6f8d  c1e302               SHL BX,0x2
1000:6f90  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f94  26c419               LES BX,ES:[BX + DI]
1000:6f97  2683bf120200         CMP word ptr ES:[BX + 0x212],0x0
1000:6f9d  7545                 JNZ 0x1000:6fe4
1000:6f9f  833ec00600           CMP word ptr [0x6c0],0x0
1000:6fa4  742a                 JZ 0x1000:6fd0
1000:6fa6  8bde                 MOV BX,SI
1000:6fa8  c1e302               SHL BX,0x2
1000:6fab  8e06e403             MOV ES,word ptr [0x3e4]
1000:6faf  26c419               LES BX,ES:[BX + DI]
1000:6fb2  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:6fb8  7416                 JZ 0x1000:6fd0
1000:6fba  8bde                 MOV BX,SI
1000:6fbc  c1e302               SHL BX,0x2
1000:6fbf  8e06e403             MOV ES,word ptr [0x3e4]
1000:6fc3  26c419               LES BX,ES:[BX + DI]
1000:6fc6  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6fc9  2639871a02           CMP word ptr ES:[BX + 0x21a],AX
1000:6fce  7414                 JZ 0x1000:6fe4
1000:6fd0  8bde                 MOV BX,SI
1000:6fd2  c1e302               SHL BX,0x2
1000:6fd5  8e06e403             MOV ES,word ptr [0x3e4]
1000:6fd9  26c419               LES BX,ES:[BX + DI]
1000:6fdc  2683bf100200         CMP word ptr ES:[BX + 0x210],0x0
1000:6fe2  7416                 JZ 0x1000:6ffa
1000:6fe4  8bde                 MOV BX,SI
1000:6fe6  c1e302               SHL BX,0x2
1000:6fe9  8e06e403             MOV ES,word ptr [0x3e4]
1000:6fed  26c419               LES BX,ES:[BX + DI]
1000:6ff0  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6ff3  2639871802           CMP word ptr ES:[BX + 0x218],AX
1000:6ff8  7303                 JNC 0x1000:6ffd
1000:6ffa  e9a600               JMP 0x1000:70a3
1000:6ffd  8bde                 MOV BX,SI
1000:6fff  c1e302               SHL BX,0x2
1000:7002  8e06e403             MOV ES,word ptr [0x3e4]
1000:7006  26c419               LES BX,ES:[BX + DI]
1000:7009  2639871a02           CMP word ptr ES:[BX + 0x21a],AX
1000:700e  750c                 JNZ 0x1000:701c
1000:7010  833ec00600           CMP word ptr [0x6c0],0x0
1000:7015  7405                 JZ 0x1000:701c
1000:7017  b90100               MOV CX,0x1
1000:701a  eb02                 JMP 0x1000:701e
1000:701c  33c9                 XOR CX,CX
1000:701e  51                   PUSH CX
1000:701f  8bde                 MOV BX,SI
1000:7021  c1e302               SHL BX,0x2
1000:7024  8e06e403             MOV ES,word ptr [0x3e4]
1000:7028  268b01               MOV AX,word ptr ES:[BX + DI]
1000:702b  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:702f  8bc8                 MOV CX,AX
1000:7031  050c01               ADD AX,0x10c
1000:7034  52                   PUSH DX
1000:7035  50                   PUSH AX
1000:7036  83c108               ADD CX,0x8
1000:7039  52                   PUSH DX
1000:703a  51                   PUSH CX
1000:703b  e8a01c               CALL 0x1000:8cde
1000:703e  83c40a               ADD SP,0xa
1000:7041  0bc0                 OR AX,AX
1000:7043  745e                 JZ 0x1000:70a3
1000:7045  ff369807             PUSH word ptr [0x798]
1000:7049  ff369607             PUSH word ptr [0x796]
1000:704d  8d863afa             LEA AX,[BP + 0xfa3a]
1000:7051  16                   PUSH SS
1000:7052  50                   PUSH AX
1000:7053  9a6c00f011           CALLF 0x11f0:006c
1000:7058  ff369807             PUSH word ptr [0x798]
1000:705c  ff369607             PUSH word ptr [0x796]
1000:7060  8bde                 MOV BX,SI
1000:7062  c1e302               SHL BX,0x2
1000:7065  c43ee203             LES DI,[0x3e2]
1000:7069  268b01               MOV AX,word ptr ES:[BX + DI]
1000:706c  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:7070  050800               ADD AX,0x8
1000:7073  52                   PUSH DX
1000:7074  50                   PUSH AX
1000:7075  9a7000f011           CALLF 0x11f0:0070
1000:707a  ff369807             PUSH word ptr [0x798]
1000:707e  ff369607             PUSH word ptr [0x796]
1000:7082  ff36cc07             PUSH word ptr [0x7cc]
1000:7086  68ef03               PUSH 0x3ef
1000:7089  9a9801f011           CALLF 0x11f0:0198
1000:708e  50                   PUSH AX
1000:708f  e8d617               CALL 0x1000:8868
1000:7092  83c406               ADD SP,0x6
1000:7095  ff369807             PUSH word ptr [0x798]
1000:7099  ff369607             PUSH word ptr [0x796]
1000:709d  e8300f               CALL 0x1000:7fd0
1000:70a0  83c404               ADD SP,0x4
1000:70a3  ff060807             INC word ptr [0x708]
1000:70a7  46                   INC SI
1000:70a8  39360004             CMP word ptr [0x400],SI
1000:70ac  7e03                 JLE 0x1000:70b1
1000:70ae  e9b2fe               JMP 0x1000:6f63
1000:70b1  33f6                 XOR SI,SI
1000:70b3  e92001               JMP 0x1000:71d6
1000:70b6  833ed20300           CMP word ptr [0x3d2],0x0
1000:70bb  7403                 JZ 0x1000:70c0
1000:70bd  e91f01               JMP 0x1000:71df
1000:70c0  8bde                 MOV BX,SI
1000:70c2  c1e302               SHL BX,0x2
1000:70c5  c43e3007             LES DI,[0x730]
1000:70c9  26c419               LES BX,ES:[BX + DI]
1000:70cc  26803f00             CMP byte ptr ES:[BX],0x0
1000:70d0  7503                 JNZ 0x1000:70d5
1000:70d2  e9fc00               JMP 0x1000:71d1
1000:70d5  8bde                 MOV BX,SI
1000:70d7  c1e302               SHL BX,0x2
1000:70da  8e063207             MOV ES,word ptr [0x732]
1000:70de  26c419               LES BX,ES:[BX + DI]
1000:70e1  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:70e7  7531                 JNZ 0x1000:711a
1000:70e9  833ec00600           CMP word ptr [0x6c0],0x0
1000:70ee  7440                 JZ 0x1000:7130
1000:70f0  8bde                 MOV BX,SI
1000:70f2  c1e302               SHL BX,0x2
1000:70f5  8e063207             MOV ES,word ptr [0x732]
1000:70f9  26c419               LES BX,ES:[BX + DI]
1000:70fc  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:7102  742c                 JZ 0x1000:7130
1000:7104  8bde                 MOV BX,SI
1000:7106  c1e302               SHL BX,0x2
1000:7109  8e063207             MOV ES,word ptr [0x732]
1000:710d  26c419               LES BX,ES:[BX + DI]
1000:7110  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7113  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:7118  7516                 JNZ 0x1000:7130
1000:711a  8bde                 MOV BX,SI
1000:711c  c1e302               SHL BX,0x2
1000:711f  8e063207             MOV ES,word ptr [0x732]
1000:7123  26c419               LES BX,ES:[BX + DI]
1000:7126  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7129  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:712e  7303                 JNC 0x1000:7133
1000:7130  e99e00               JMP 0x1000:71d1
1000:7133  8bde                 MOV BX,SI
1000:7135  c1e302               SHL BX,0x2
1000:7138  8e063207             MOV ES,word ptr [0x732]
1000:713c  26c419               LES BX,ES:[BX + DI]
1000:713f  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:7144  750c                 JNZ 0x1000:7152
1000:7146  833ec00600           CMP word ptr [0x6c0],0x0
1000:714b  7405                 JZ 0x1000:7152
1000:714d  b90100               MOV CX,0x1
1000:7150  eb02                 JMP 0x1000:7154
1000:7152  33c9                 XOR CX,CX
1000:7154  51                   PUSH CX
1000:7155  8bde                 MOV BX,SI
1000:7157  c1e302               SHL BX,0x2
1000:715a  8e063207             MOV ES,word ptr [0x732]
1000:715e  268b01               MOV AX,word ptr ES:[BX + DI]
1000:7161  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:7165  8bc8                 MOV CX,AX
1000:7167  050401               ADD AX,0x104
1000:716a  52                   PUSH DX
1000:716b  50                   PUSH AX
1000:716c  52                   PUSH DX
1000:716d  51                   PUSH CX
1000:716e  e86d1b               CALL 0x1000:8cde
1000:7171  83c40a               ADD SP,0xa
1000:7174  0bc0                 OR AX,AX
1000:7176  7459                 JZ 0x1000:71d1
1000:7178  ff369807             PUSH word ptr [0x798]
1000:717c  ff369607             PUSH word ptr [0x796]
1000:7180  8d867afa             LEA AX,[BP + 0xfa7a]
1000:7184  16                   PUSH SS
1000:7185  50                   PUSH AX
1000:7186  9a6c00f011           CALLF 0x11f0:006c
1000:718b  ff369807             PUSH word ptr [0x798]
1000:718f  ff369607             PUSH word ptr [0x796]
1000:7193  8bde                 MOV BX,SI
1000:7195  c1e302               SHL BX,0x2
1000:7198  c43e3007             LES DI,[0x730]
1000:719c  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:71a0  26ff31               PUSH word ptr ES:[BX + DI]
1000:71a3  9a7000f011           CALLF 0x11f0:0070
1000:71a8  ff369807             PUSH word ptr [0x798]
1000:71ac  ff369607             PUSH word ptr [0x796]
1000:71b0  ff36cc07             PUSH word ptr [0x7cc]
1000:71b4  68ef03               PUSH 0x3ef
1000:71b7  9a9801f011           CALLF 0x11f0:0198
1000:71bc  50                   PUSH AX
1000:71bd  e8a816               CALL 0x1000:8868
1000:71c0  83c406               ADD SP,0x6
1000:71c3  ff369807             PUSH word ptr [0x798]
1000:71c7  ff369607             PUSH word ptr [0x796]
1000:71cb  e8020e               CALL 0x1000:7fd0
1000:71ce  83c404               ADD SP,0x4
1000:71d1  ff060807             INC word ptr [0x708]
1000:71d5  46                   INC SI
1000:71d6  3936aa07             CMP word ptr [0x7aa],SI
1000:71da  7e03                 JLE 0x1000:71df
1000:71dc  e9d7fe               JMP 0x1000:70b6
1000:71df  833ec00600           CMP word ptr [0x6c0],0x0
1000:71e4  7503                 JNZ 0x1000:71e9
1000:71e6  e9fc01               JMP 0x1000:73e5
1000:71e9  33f6                 XOR SI,SI
1000:71eb  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:71ee  e90301               JMP 0x1000:72f4
1000:71f1  833ed20300           CMP word ptr [0x3d2],0x0
1000:71f6  7403                 JZ 0x1000:71fb
1000:71f8  e90201               JMP 0x1000:72fd
1000:71fb  8bde                 MOV BX,SI
1000:71fd  c1e302               SHL BX,0x2
1000:7200  8e06e403             MOV ES,word ptr [0x3e4]
1000:7204  031ee203             ADD BX,word ptr [0x3e2]
1000:7208  26c41f               LES BX,ES:[BX]
1000:720b  26807f0800           CMP byte ptr ES:[BX + 0x8],0x0
1000:7210  7503                 JNZ 0x1000:7215
1000:7212  e9de00               JMP 0x1000:72f3
1000:7215  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:721b  7537                 JNZ 0x1000:7254
1000:721d  8bde                 MOV BX,SI
1000:721f  c1e302               SHL BX,0x2
1000:7222  8e06e403             MOV ES,word ptr [0x3e4]
1000:7226  031ee203             ADD BX,word ptr [0x3e2]
1000:722a  26c41f               LES BX,ES:[BX]
1000:722d  2683bf120200         CMP word ptr ES:[BX + 0x212],0x0
1000:7233  753a                 JNZ 0x1000:726f
1000:7235  833ec00600           CMP word ptr [0x6c0],0x0
1000:723a  7418                 JZ 0x1000:7254
1000:723c  8bde                 MOV BX,SI
1000:723e  c1e302               SHL BX,0x2
1000:7241  8e06e403             MOV ES,word ptr [0x3e4]
1000:7245  031ee203             ADD BX,word ptr [0x3e2]
1000:7249  26c41f               LES BX,ES:[BX]
1000:724c  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:7252  751b                 JNZ 0x1000:726f
1000:7254  8bde                 MOV BX,SI
1000:7256  c1e302               SHL BX,0x2
1000:7259  8e06e403             MOV ES,word ptr [0x3e4]
1000:725d  031ee203             ADD BX,word ptr [0x3e2]
1000:7261  26c41f               LES BX,ES:[BX]
1000:7264  2683bf100200         CMP word ptr ES:[BX + 0x210],0x0
1000:726a  7503                 JNZ 0x1000:726f
1000:726c  e98400               JMP 0x1000:72f3
1000:726f  8bde                 MOV BX,SI
1000:7271  c1e302               SHL BX,0x2
1000:7274  8e06e403             MOV ES,word ptr [0x3e4]
1000:7278  031ee203             ADD BX,word ptr [0x3e2]
1000:727c  26c41f               LES BX,ES:[BX]
1000:727f  2639bf1802           CMP word ptr ES:[BX + 0x218],DI
1000:7284  726d                 JC 0x1000:72f3
1000:7286  8bde                 MOV BX,SI
1000:7288  c1e302               SHL BX,0x2
1000:728b  8e06e403             MOV ES,word ptr [0x3e4]
1000:728f  031ee203             ADD BX,word ptr [0x3e2]
1000:7293  26c41f               LES BX,ES:[BX]
1000:7296  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:729c  7455                 JZ 0x1000:72f3
1000:729e  8bde                 MOV BX,SI
1000:72a0  c1e302               SHL BX,0x2
1000:72a3  8e06e403             MOV ES,word ptr [0x3e4]
1000:72a7  031ee203             ADD BX,word ptr [0x3e2]
1000:72ab  26c41f               LES BX,ES:[BX]
1000:72ae  2639bf1a02           CMP word ptr ES:[BX + 0x21a],DI
1000:72b3  753e                 JNZ 0x1000:72f3
1000:72b5  8bde                 MOV BX,SI
1000:72b7  c1e302               SHL BX,0x2
1000:72ba  8e06e403             MOV ES,word ptr [0x3e4]
1000:72be  031ee203             ADD BX,word ptr [0x3e2]
1000:72c2  26c41f               LES BX,ES:[BX]
1000:72c5  2639bf1402           CMP word ptr ES:[BX + 0x214],DI
1000:72ca  7227                 JC 0x1000:72f3
1000:72cc  6a01                 PUSH 0x1
1000:72ce  8bde                 MOV BX,SI
1000:72d0  c1e302               SHL BX,0x2
1000:72d3  031ee203             ADD BX,word ptr [0x3e2]
1000:72d7  8e06e403             MOV ES,word ptr [0x3e4]
1000:72db  268b07               MOV AX,word ptr ES:[BX]
1000:72de  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:72e2  050800               ADD AX,0x8
1000:72e5  52                   PUSH DX
1000:72e6  50                   PUSH AX
1000:72e7  8d867afc             LEA AX,[BP + 0xfc7a]
1000:72eb  16                   PUSH SS
1000:72ec  50                   PUSH AX
1000:72ed  e8221c               CALL 0x1000:8f12
1000:72f0  83c40a               ADD SP,0xa
1000:72f3  46                   INC SI
1000:72f4  39360004             CMP word ptr [0x400],SI
1000:72f8  7e03                 JLE 0x1000:72fd
1000:72fa  e9f4fe               JMP 0x1000:71f1
1000:72fd  33f6                 XOR SI,SI
1000:72ff  3936aa07             CMP word ptr [0x7aa],SI
1000:7303  7e07                 JLE 0x1000:730c
1000:7305  833ed20300           CMP word ptr [0x3d2],0x0
1000:730a  7403                 JZ 0x1000:730f
1000:730c  e9d600               JMP 0x1000:73e5
1000:730f  8bde                 MOV BX,SI
1000:7311  c1e302               SHL BX,0x2
1000:7314  8e063207             MOV ES,word ptr [0x732]
1000:7318  031e3007             ADD BX,word ptr [0x730]
1000:731c  26c41f               LES BX,ES:[BX]
1000:731f  26803f00             CMP byte ptr ES:[BX],0x0
1000:7323  7503                 JNZ 0x1000:7328
1000:7325  e9b900               JMP 0x1000:73e1
1000:7328  8bde                 MOV BX,SI
1000:732a  c1e302               SHL BX,0x2
1000:732d  8e063207             MOV ES,word ptr [0x732]
1000:7331  031e3007             ADD BX,word ptr [0x730]
1000:7335  26c41f               LES BX,ES:[BX]
1000:7338  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:733e  7522                 JNZ 0x1000:7362
1000:7340  833ec00600           CMP word ptr [0x6c0],0x0
1000:7345  7503                 JNZ 0x1000:734a
1000:7347  e99700               JMP 0x1000:73e1
1000:734a  8bde                 MOV BX,SI
1000:734c  c1e302               SHL BX,0x2
1000:734f  8e063207             MOV ES,word ptr [0x732]
1000:7353  031e3007             ADD BX,word ptr [0x730]
1000:7357  26c41f               LES BX,ES:[BX]
1000:735a  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:7360  747f                 JZ 0x1000:73e1
1000:7362  8bde                 MOV BX,SI
1000:7364  c1e302               SHL BX,0x2
1000:7367  8e063207             MOV ES,word ptr [0x732]
1000:736b  031e3007             ADD BX,word ptr [0x730]
1000:736f  26c41f               LES BX,ES:[BX]
1000:7372  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:7377  7268                 JC 0x1000:73e1
1000:7379  8bde                 MOV BX,SI
1000:737b  c1e302               SHL BX,0x2
1000:737e  8e063207             MOV ES,word ptr [0x732]
1000:7382  031e3007             ADD BX,word ptr [0x730]
1000:7386  26c41f               LES BX,ES:[BX]
1000:7389  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:738f  7450                 JZ 0x1000:73e1
1000:7391  8bde                 MOV BX,SI
1000:7393  c1e302               SHL BX,0x2
1000:7396  8e063207             MOV ES,word ptr [0x732]
1000:739a  031e3007             ADD BX,word ptr [0x730]
1000:739e  26c41f               LES BX,ES:[BX]
1000:73a1  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:73a6  7539                 JNZ 0x1000:73e1
1000:73a8  8bde                 MOV BX,SI
1000:73aa  c1e302               SHL BX,0x2
1000:73ad  8e063207             MOV ES,word ptr [0x732]
1000:73b1  031e3007             ADD BX,word ptr [0x730]
1000:73b5  26c41f               LES BX,ES:[BX]
1000:73b8  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:73bd  7222                 JC 0x1000:73e1
1000:73bf  6a01                 PUSH 0x1
1000:73c1  8bde                 MOV BX,SI
1000:73c3  c1e302               SHL BX,0x2
1000:73c6  8e063207             MOV ES,word ptr [0x732]
1000:73ca  031e3007             ADD BX,word ptr [0x730]
1000:73ce  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:73d2  26ff37               PUSH word ptr ES:[BX]
1000:73d5  8d867afc             LEA AX,[BP + 0xfc7a]
1000:73d9  16                   PUSH SS
1000:73da  50                   PUSH AX
1000:73db  e8341b               CALL 0x1000:8f12
1000:73de  83c40a               ADD SP,0xa
1000:73e1  46                   INC SI
1000:73e2  e91aff               JMP 0x1000:72ff
1000:73e5  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:73eb  751a                 JNZ 0x1000:7407
1000:73ed  833ed20300           CMP word ptr [0x3d2],0x0
1000:73f2  7513                 JNZ 0x1000:7407
1000:73f4  833ec00600           CMP word ptr [0x6c0],0x0
1000:73f9  750c                 JNZ 0x1000:7407
1000:73fb  ff7606               PUSH word ptr [BP + 0x6]
1000:73fe  ff7604               PUSH word ptr [BP + 0x4]
1000:7401  e8a425               CALL 0x1000:99a8
1000:7404  83c404               ADD SP,0x4
1000:7407  33f6                 XOR SI,SI
1000:7409  e93b01               JMP 0x1000:7547
1000:740c  833ed20300           CMP word ptr [0x3d2],0x0
1000:7411  7403                 JZ 0x1000:7416
1000:7413  e93a01               JMP 0x1000:7550
1000:7416  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:741c  7417                 JZ 0x1000:7435
1000:741e  8bde                 MOV BX,SI
1000:7420  c1e302               SHL BX,0x2
1000:7423  c43e0e07             LES DI,[0x70e]
1000:7427  26c419               LES BX,ES:[BX + DI]
1000:742a  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:7430  7503                 JNZ 0x1000:7435
1000:7432  e90d01               JMP 0x1000:7542
1000:7435  8bde                 MOV BX,SI
1000:7437  c1e302               SHL BX,0x2
1000:743a  c43e0e07             LES DI,[0x70e]
1000:743e  26c419               LES BX,ES:[BX + DI]
1000:7441  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7444  2639870801           CMP word ptr ES:[BX + 0x108],AX
1000:7449  7303                 JNC 0x1000:744e
1000:744b  e9f400               JMP 0x1000:7542
1000:744e  813ed807e903         CMP word ptr [0x7d8],0x3e9
1000:7454  7421                 JZ 0x1000:7477
1000:7456  8bde                 MOV BX,SI
1000:7458  c1e302               SHL BX,0x2
1000:745b  8e061007             MOV ES,word ptr [0x710]
1000:745f  26c419               LES BX,ES:[BX + DI]
1000:7462  2639870601           CMP word ptr ES:[BX + 0x106],AX
1000:7467  730e                 JNC 0x1000:7477
1000:7469  ff369807             PUSH word ptr [0x798]
1000:746d  ff369607             PUSH word ptr [0x796]
1000:7471  8d86fafa             LEA AX,[BP + 0xfafa]
1000:7475  eb0c                 JMP 0x1000:7483
1000:7477  ff369807             PUSH word ptr [0x798]
1000:747b  ff369607             PUSH word ptr [0x796]
1000:747f  8d86bafa             LEA AX,[BP + 0xfaba]
1000:7483  16                   PUSH SS
1000:7484  50                   PUSH AX
1000:7485  9a6c00f011           CALLF 0x11f0:006c
1000:748a  8bde                 MOV BX,SI
1000:748c  c1e302               SHL BX,0x2
1000:748f  8bc3                 MOV AX,BX
1000:7491  8e061007             MOV ES,word ptr [0x710]
1000:7495  031e0e07             ADD BX,word ptr [0x70e]
1000:7499  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:749d  26ff37               PUSH word ptr ES:[BX]
1000:74a0  898634f2             MOV word ptr [BP + 0xf234],AX
1000:74a4  9a7400f011           CALLF 0x11f0:0074
1000:74a9  8bf8                 MOV DI,AX
1000:74ab  8bc7                 MOV AX,DI
1000:74ad  8bd8                 MOV BX,AX
1000:74af  8b9e34f2             MOV BX,word ptr [BP + 0xf234]
1000:74b3  c43e0e07             LES DI,[0x70e]
1000:74b7  8bcb                 MOV CX,BX
1000:74b9  26c419               LES BX,ES:[BX + DI]
1000:74bc  8bf8                 MOV DI,AX
1000:74be  26c641ff00           MOV byte ptr ES:[BX + DI + -0x1],0x0
1000:74c3  ff369807             PUSH word ptr [0x798]
1000:74c7  ff369607             PUSH word ptr [0x796]
1000:74cb  8bd9                 MOV BX,CX
1000:74cd  c43e0e07             LES DI,[0x70e]
1000:74d1  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:74d5  26ff31               PUSH word ptr ES:[BX + DI]
1000:74d8  9a7000f011           CALLF 0x11f0:0070
1000:74dd  ff369807             PUSH word ptr [0x798]
1000:74e1  ff369607             PUSH word ptr [0x796]
1000:74e5  ff36cc07             PUSH word ptr [0x7cc]
1000:74e9  68ef03               PUSH 0x3ef
1000:74ec  9a9801f011           CALLF 0x11f0:0198
1000:74f1  50                   PUSH AX
1000:74f2  e87313               CALL 0x1000:8868
1000:74f5  83c406               ADD SP,0x6
1000:74f8  ff369807             PUSH word ptr [0x798]
1000:74fc  ff369607             PUSH word ptr [0x796]
1000:7500  e8cd0a               CALL 0x1000:7fd0
1000:7503  83c404               ADD SP,0x4
1000:7506  813ed807e903         CMP word ptr [0x7d8],0x3e9
1000:750c  741a                 JZ 0x1000:7528
1000:750e  8bde                 MOV BX,SI
1000:7510  c1e302               SHL BX,0x2
1000:7513  c43e0e07             LES DI,[0x70e]
1000:7517  26c419               LES BX,ES:[BX + DI]
1000:751a  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:751d  2639870601           CMP word ptr ES:[BX + 0x106],AX
1000:7522  7304                 JNC 0x1000:7528
1000:7524  33c9                 XOR CX,CX
1000:7526  eb03                 JMP 0x1000:752b
1000:7528  b90100               MOV CX,0x1
1000:752b  51                   PUSH CX
1000:752c  8bde                 MOV BX,SI
1000:752e  c1e302               SHL BX,0x2
1000:7531  c43e0e07             LES DI,[0x70e]
1000:7535  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:7539  26ff31               PUSH word ptr ES:[BX + DI]
1000:753c  e8e90b               CALL 0x1000:8128
1000:753f  83c406               ADD SP,0x6
1000:7542  ff060807             INC word ptr [0x708]
1000:7546  46                   INC SI
1000:7547  3936fe07             CMP word ptr [0x7fe],SI
1000:754b  7e03                 JLE 0x1000:7550
1000:754d  e9bcfe               JMP 0x1000:740c
1000:7550  833ec00600           CMP word ptr [0x6c0],0x0
1000:7555  7443                 JZ 0x1000:759a
1000:7557  a1ac06               MOV AX,[0x6ac]
1000:755a  0b06aa06             OR AX,word ptr [0x6aa]
1000:755e  750e                 JNZ 0x1000:756e
1000:7560  ff7606               PUSH word ptr [BP + 0x6]
1000:7563  ff7604               PUSH word ptr [BP + 0x4]
1000:7566  e83f24               CALL 0x1000:99a8
1000:7569  83c404               ADD SP,0x4
1000:756c  eb2c                 JMP 0x1000:759a
1000:756e  6a01                 PUSH 0x1
1000:7570  ff7606               PUSH word ptr [BP + 0x6]
1000:7573  ff7604               PUSH word ptr [BP + 0x4]
1000:7576  e82692               CALL 0x1000:079f
1000:7579  83c406               ADD SP,0x6
1000:757c  8bf0                 MOV SI,AX
1000:757e  83feff               CMP SI,-0x1
1000:7581  7417                 JZ 0x1000:759a
1000:7583  ff36ac06             PUSH word ptr [0x6ac]
1000:7587  ff36aa06             PUSH word ptr [0x6aa]
1000:758b  50                   PUSH AX
1000:758c  e88b98               CALL 0x1000:0e1a
1000:758f  83c406               ADD SP,0x6
1000:7592  a1d200               MOV AX,[0xd2]
1000:7595  56                   PUSH SI
1000:7596  e8f790               CALL 0x1000:0690
1000:7599  5b                   POP BX
1000:759a  33f6                 XOR SI,SI
1000:759c  e9a303               JMP 0x1000:7942
1000:759f  833ed20300           CMP word ptr [0x3d2],0x0
1000:75a4  7403                 JZ 0x1000:75a9
1000:75a6  e9a203               JMP 0x1000:794b
1000:75a9  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:75af  7417                 JZ 0x1000:75c8
1000:75b1  8bde                 MOV BX,SI
1000:75b3  c1e302               SHL BX,0x2
1000:75b6  c43e0407             LES DI,[0x704]
1000:75ba  26c419               LES BX,ES:[BX + DI]
1000:75bd  2683bf0c1200         CMP word ptr ES:[BX + 0x120c],0x0
1000:75c3  7503                 JNZ 0x1000:75c8
1000:75c5  e97503               JMP 0x1000:793d
1000:75c8  8bde                 MOV BX,SI
1000:75ca  c1e302               SHL BX,0x2
1000:75cd  c43e0407             LES DI,[0x704]
1000:75d1  26c419               LES BX,ES:[BX + DI]
1000:75d4  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:75d7  2639870e12           CMP word ptr ES:[BX + 0x120e],AX
1000:75dc  7303                 JNC 0x1000:75e1
1000:75de  e95c03               JMP 0x1000:793d
1000:75e1  ff369807             PUSH word ptr [0x798]
1000:75e5  ff369607             PUSH word ptr [0x796]
1000:75e9  8d86fafb             LEA AX,[BP + 0xfbfa]
1000:75ed  16                   PUSH SS
1000:75ee  50                   PUSH AX
1000:75ef  9a6c00f011           CALLF 0x11f0:006c
1000:75f4  ff369807             PUSH word ptr [0x798]
1000:75f8  ff369607             PUSH word ptr [0x796]
1000:75fc  9a7400f011           CALLF 0x11f0:0074
1000:7601  03069607             ADD AX,word ptr [0x796]
1000:7605  8b169807             MOV DX,word ptr [0x798]
1000:7609  8946fc               MOV word ptr [BP + -0x4],AX
1000:760c  8956fe               MOV word ptr [BP + -0x2],DX
1000:760f  52                   PUSH DX
1000:7610  ff369607             PUSH word ptr [0x796]
1000:7614  8bde                 MOV BX,SI
1000:7616  c1e302               SHL BX,0x2
1000:7619  c43e0407             LES DI,[0x704]
1000:761d  268b01               MOV AX,word ptr ES:[BX + DI]
1000:7620  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:7624  050800               ADD AX,0x8
1000:7627  52                   PUSH DX
1000:7628  50                   PUSH AX
1000:7629  9a7000f011           CALLF 0x11f0:0070
1000:762e  ff76fe               PUSH word ptr [BP + -0x2]
1000:7631  ff76fc               PUSH word ptr [BP + -0x4]
1000:7634  9a7400f011           CALLF 0x11f0:0074
1000:7639  3d3000               CMP AX,0x30
1000:763c  7e16                 JLE 0x1000:7654
1000:763e  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:7641  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:7644  052d00               ADD AX,0x2d
1000:7647  52                   PUSH DX
1000:7648  50                   PUSH AX
1000:7649  680010               PUSH 0x1000
1000:764c  6816bb               PUSH -0x44ea
1000:764f  9a6c00f011           CALLF 0x11f0:006c
1000:7654  ff369807             PUSH word ptr [0x798]
1000:7658  ff369607             PUSH word ptr [0x796]
1000:765c  e87109               CALL 0x1000:7fd0
1000:765f  83c404               ADD SP,0x4
1000:7662  833ec00600           CMP word ptr [0x6c0],0x0
1000:7667  7419                 JZ 0x1000:7682
1000:7669  8bde                 MOV BX,SI
1000:766b  c1e302               SHL BX,0x2
1000:766e  031e0407             ADD BX,word ptr [0x704]
1000:7672  8e060607             MOV ES,word ptr [0x706]
1000:7676  268b07               MOV AX,word ptr ES:[BX]
1000:7679  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:767d  05080a               ADD AX,0xa08
1000:7680  eb17                 JMP 0x1000:7699
1000:7682  8bde                 MOV BX,SI
1000:7684  c1e302               SHL BX,0x2
1000:7687  031e0407             ADD BX,word ptr [0x704]
1000:768b  8e060607             MOV ES,word ptr [0x706]
1000:768f  268b07               MOV AX,word ptr ES:[BX]
1000:7692  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:7696  050802               ADD AX,0x208
1000:7699  8bf8                 MOV DI,AX
1000:769b  8956ec               MOV word ptr [BP + -0x14],DX
1000:769e  833ed00300           CMP word ptr [0x3d0],0x0
1000:76a3  7503                 JNZ 0x1000:76a8
1000:76a5  e93d02               JMP 0x1000:78e5
1000:76a8  8d46e4               LEA AX,[BP + -0x1c]
1000:76ab  16                   PUSH SS
1000:76ac  50                   PUSH AX
1000:76ad  6a00                 PUSH 0x0
1000:76af  6a1f                 PUSH 0x1f
1000:76b1  6a00                 PUSH 0x0
1000:76b3  6a00                 PUSH 0x0
1000:76b5  8bde                 MOV BX,SI
1000:76b7  c1e302               SHL BX,0x2
1000:76ba  031e0407             ADD BX,word ptr [0x704]
1000:76be  268b07               MOV AX,word ptr ES:[BX]
1000:76c1  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:76c5  8bc8                 MOV CX,AX
1000:76c7  050800               ADD AX,0x8
1000:76ca  52                   PUSH DX
1000:76cb  50                   PUSH AX
1000:76cc  8bd9                 MOV BX,CX
1000:76ce  8ec2                 MOV DX,ES
1000:76d0  268b9f0812           MOV BX,word ptr ES:[BX + 0x1208]
1000:76d5  c1e302               SHL BX,0x2
1000:76d8  ffb77200             PUSH word ptr [BX + 0x72]
1000:76dc  ffb77000             PUSH word ptr [BX + 0x70]
1000:76e0  6a00                 PUSH 0x0
1000:76e2  6a05                 PUSH 0x5
1000:76e4  6a00                 PUSH 0x0
1000:76e6  6a09                 PUSH 0x9
1000:76e8  ff366407             PUSH word ptr [0x764]
1000:76ec  ff366207             PUSH word ptr [0x762]
1000:76f0  9aa8b40010           CALLF 0x1000:b4a8
1000:76f5  83c420               ADD SP,0x20
1000:76f8  0bd0                 OR DX,AX
1000:76fa  7403                 JZ 0x1000:76ff
1000:76fc  e93e02               JMP 0x1000:793d
1000:76ff  ff76ec               PUSH word ptr [BP + -0x14]
1000:7702  57                   PUSH DI
1000:7703  9a7400f011           CALLF 0x11f0:0074
1000:7708  40                   INC AX
1000:7709  99                   CWD
1000:770a  8946ee               MOV word ptr [BP + -0x12],AX
1000:770d  8956f0               MOV word ptr [BP + -0x10],DX
1000:7710  8bde                 MOV BX,SI
1000:7712  c1e302               SHL BX,0x2
1000:7715  8e060607             MOV ES,word ptr [0x706]
1000:7719  031e0407             ADD BX,word ptr [0x704]
1000:771d  26c41f               LES BX,ES:[BX]
1000:7720  2683bf0a1203         CMP word ptr ES:[BX + 0x120a],0x3
1000:7726  7403                 JZ 0x1000:772b
1000:7728  e98d00               JMP 0x1000:77b8
1000:772b  ff76ec               PUSH word ptr [BP + -0x14]
1000:772e  57                   PUSH DI
1000:772f  e88e96               CALL 0x1000:0dc0
1000:7732  83c404               ADD SP,0x4
1000:7735  8e46ec               MOV ES,word ptr [BP + -0x14]
1000:7738  268905               MOV word ptr ES:[DI],AX
1000:773b  26895502             MOV word ptr ES:[DI + 0x2],DX
1000:773f  c746ee0400           MOV word ptr [BP + -0x12],0x4
1000:7744  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:7749  ff76f0               PUSH word ptr [BP + -0x10]
1000:774c  ff76ee               PUSH word ptr [BP + -0x12]
1000:774f  ff76ec               PUSH word ptr [BP + -0x14]
1000:7752  57                   PUSH DI
1000:7753  8bde                 MOV BX,SI
1000:7755  c1e302               SHL BX,0x2
1000:7758  c43e0407             LES DI,[0x704]
1000:775c  26c419               LES BX,ES:[BX + DI]
1000:775f  268bbf0a12           MOV DI,word ptr ES:[BX + 0x120a]
1000:7764  c1e702               SHL DI,0x2
1000:7767  ffb58600             PUSH word ptr [DI + 0x86]
1000:776b  ffb58400             PUSH word ptr [DI + 0x84]
1000:776f  6a00                 PUSH 0x0
1000:7771  6a00                 PUSH 0x0
1000:7773  8d870801             LEA AX,[BX + 0x108]
1000:7777  06                   PUSH ES
1000:7778  50                   PUSH AX
1000:7779  ff76e6               PUSH word ptr [BP + -0x1a]
1000:777c  ff76e4               PUSH word ptr [BP + -0x1c]
1000:777f  6a00                 PUSH 0x0
1000:7781  6a06                 PUSH 0x6
1000:7783  6a00                 PUSH 0x0
1000:7785  6a12                 PUSH 0x12
1000:7787  ff366807             PUSH word ptr [0x768]
1000:778b  ff366607             PUSH word ptr [0x766]
1000:778f  9aa8b40010           CALLF 0x1000:b4a8
1000:7794  83c424               ADD SP,0x24
1000:7797  ff76e6               PUSH word ptr [BP + -0x1a]
1000:779a  ff76e4               PUSH word ptr [BP + -0x1c]
1000:779d  6a00                 PUSH 0x0
1000:779f  6a01                 PUSH 0x1
1000:77a1  6a00                 PUSH 0x0
1000:77a3  6a00                 PUSH 0x0
1000:77a5  ff366c07             PUSH word ptr [0x76c]
1000:77a9  ff366a07             PUSH word ptr [0x76a]
1000:77ad  9aa8b40010           CALLF 0x1000:b4a8
1000:77b2  83c410               ADD SP,0x10
1000:77b5  e98501               JMP 0x1000:793d
1000:77b8  8bde                 MOV BX,SI
1000:77ba  c1e302               SHL BX,0x2
1000:77bd  8e060607             MOV ES,word ptr [0x706]
1000:77c1  031e0407             ADD BX,word ptr [0x704]
1000:77c5  26c41f               LES BX,ES:[BX]
1000:77c8  2683bf0a1202         CMP word ptr ES:[BX + 0x120a],0x2
1000:77ce  7545                 JNZ 0x1000:7815
1000:77d0  8976f2               MOV word ptr [BP + -0xe],SI
1000:77d3  2bc0                 SUB AX,AX
1000:77d5  8946f0               MOV word ptr [BP + -0x10],AX
1000:77d8  8946ee               MOV word ptr [BP + -0x12],AX
1000:77db  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:77de  8946fe               MOV word ptr [BP + -0x2],AX
1000:77e1  897efc               MOV word ptr [BP + -0x4],DI
1000:77e4  897eea               MOV word ptr [BP + -0x16],DI
1000:77e7  8bf7                 MOV SI,DI
1000:77e9  eb1b                 JMP 0x1000:7806
1000:77eb  06                   PUSH ES
1000:77ec  56                   PUSH SI
1000:77ed  9a7400f011           CALLF 0x11f0:0074
1000:77f2  40                   INC AX
1000:77f3  99                   CWD
1000:77f4  0146ee               ADD word ptr [BP + -0x12],AX
1000:77f7  1156f0               ADC word ptr [BP + -0x10],DX
1000:77fa  ff76fe               PUSH word ptr [BP + -0x2]
1000:77fd  56                   PUSH SI
1000:77fe  9a7400f011           CALLF 0x11f0:0074
1000:7803  40                   INC AX
1000:7804  03f0                 ADD SI,AX
1000:7806  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7809  26803c00             CMP byte ptr ES:[SI],0x0
1000:780d  75dc                 JNZ 0x1000:77eb
1000:780f  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:7812  e934ff               JMP 0x1000:7749
1000:7815  8bde                 MOV BX,SI
1000:7817  c1e302               SHL BX,0x2
1000:781a  8e060607             MOV ES,word ptr [0x706]
1000:781e  031e0407             ADD BX,word ptr [0x704]
1000:7822  26c41f               LES BX,ES:[BX]
1000:7825  2683bf0a1204         CMP word ptr ES:[BX + 0x120a],0x4
1000:782b  7403                 JZ 0x1000:7830
1000:782d  e919ff               JMP 0x1000:7749
1000:7830  8976f2               MOV word ptr [BP + -0xe],SI
1000:7833  33c9                 XOR CX,CX
1000:7835  884efb               MOV byte ptr [BP + -0x5],CL
1000:7838  2bc0                 SUB AX,AX
1000:783a  8946f0               MOV word ptr [BP + -0x10],AX
1000:783d  8946ee               MOV word ptr [BP + -0x12],AX
1000:7840  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:7843  897efc               MOV word ptr [BP + -0x4],DI
1000:7846  8946fe               MOV word ptr [BP + -0x2],AX
1000:7849  897ef4               MOV word ptr [BP + -0xc],DI
1000:784c  8946f6               MOV word ptr [BP + -0xa],AX
1000:784f  897eea               MOV word ptr [BP + -0x16],DI
1000:7852  8bf7                 MOV SI,DI
1000:7854  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7857  26803c00             CMP byte ptr ES:[SI],0x0
1000:785b  743c                 JZ 0x1000:7899
1000:785d  268a04               MOV AL,byte ptr ES:[SI]
1000:7860  98                   CBW
1000:7861  8bd8                 MOV BX,AX
1000:7863  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:7868  7404                 JZ 0x1000:786e
1000:786a  26802c20             SUB byte ptr ES:[SI],0x20
1000:786e  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7871  268a04               MOV AL,byte ptr ES:[SI]
1000:7874  98                   CBW
1000:7875  8bd8                 MOV BX,AX
1000:7877  f687450104           TEST byte ptr [BX + 0x145],0x4
1000:787c  7508                 JNZ 0x1000:7886
1000:787e  3c41                 CMP AL,0x41
1000:7880  7c5f                 JL 0x1000:78e1
1000:7882  3c46                 CMP AL,0x46
1000:7884  7f5b                 JG 0x1000:78e1
1000:7886  0bc9                 OR CX,CX
1000:7888  743f                 JZ 0x1000:78c9
1000:788a  26803c39             CMP byte ptr ES:[SI],0x39
1000:788e  7e12                 JLE 0x1000:78a2
1000:7890  268a04               MOV AL,byte ptr ES:[SI]
1000:7893  98                   CBW
1000:7894  2d3700               SUB AX,0x37
1000:7897  eb10                 JMP 0x1000:78a9
1000:7899  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:789c  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:789f  e9a7fe               JMP 0x1000:7749
1000:78a2  268a04               MOV AL,byte ptr ES:[SI]
1000:78a5  98                   CBW
1000:78a6  2d3000               SUB AX,0x30
1000:78a9  8946f8               MOV word ptr [BP + -0x8],AX
1000:78ac  8a4efb               MOV CL,byte ptr [BP + -0x5]
1000:78af  c0e104               SHL CL,0x4
1000:78b2  0ac1                 OR AL,CL
1000:78b4  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:78b7  8bdf                 MOV BX,DI
1000:78b9  47                   INC DI
1000:78ba  268807               MOV byte ptr ES:[BX],AL
1000:78bd  8346ee01             ADD word ptr [BP + -0x12],0x1
1000:78c1  8356f000             ADC word ptr [BP + -0x10],0x0
1000:78c5  33c9                 XOR CX,CX
1000:78c7  eb18                 JMP 0x1000:78e1
1000:78c9  26803c39             CMP byte ptr ES:[SI],0x39
1000:78cd  7e07                 JLE 0x1000:78d6
1000:78cf  268a04               MOV AL,byte ptr ES:[SI]
1000:78d2  2c37                 SUB AL,0x37
1000:78d4  eb05                 JMP 0x1000:78db
1000:78d6  268a04               MOV AL,byte ptr ES:[SI]
1000:78d9  2c30                 SUB AL,0x30
1000:78db  8846fb               MOV byte ptr [BP + -0x5],AL
1000:78de  b90100               MOV CX,0x1
1000:78e1  46                   INC SI
1000:78e2  e96fff               JMP 0x1000:7854
1000:78e5  8bde                 MOV BX,SI
1000:78e7  c1e302               SHL BX,0x2
1000:78ea  031e0407             ADD BX,word ptr [0x704]
1000:78ee  26c41f               LES BX,ES:[BX]
1000:78f1  2680bf080100         CMP byte ptr ES:[BX + 0x108],0x0
1000:78f7  7544                 JNZ 0x1000:793d
1000:78f9  8bde                 MOV BX,SI
1000:78fb  c1e302               SHL BX,0x2
1000:78fe  8e060607             MOV ES,word ptr [0x706]
1000:7902  031e0407             ADD BX,word ptr [0x704]
1000:7906  26c41f               LES BX,ES:[BX]
1000:7909  2683bf081200         CMP word ptr ES:[BX + 0x1208],0x0
1000:790f  752c                 JNZ 0x1000:793d
1000:7911  6a00                 PUSH 0x0
1000:7913  6a01                 PUSH 0x1
1000:7915  8bde                 MOV BX,SI
1000:7917  c1e302               SHL BX,0x2
1000:791a  8bc7                 MOV AX,DI
1000:791c  c43e0407             LES DI,[0x704]
1000:7920  268b09               MOV CX,word ptr ES:[BX + DI]
1000:7923  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:7927  83c108               ADD CX,0x8
1000:792a  52                   PUSH DX
1000:792b  51                   PUSH CX
1000:792c  6a00                 PUSH 0x0
1000:792e  6a01                 PUSH 0x1
1000:7930  ff76ec               PUSH word ptr [BP + -0x14]
1000:7933  50                   PUSH AX
1000:7934  6a00                 PUSH 0x0
1000:7936  6a00                 PUSH 0x0
1000:7938  9a3002f011           CALLF 0x11f0:0230
1000:793d  ff060807             INC word ptr [0x708]
1000:7941  46                   INC SI
1000:7942  3936fe06             CMP word ptr [0x6fe],SI
1000:7946  7e03                 JLE 0x1000:794b
1000:7948  e954fc               JMP 0x1000:759f
1000:794b  8b3e1207             MOV DI,word ptr [0x712]
1000:794f  e97003               JMP 0x1000:7cc2
1000:7952  833ed20300           CMP word ptr [0x3d2],0x0
1000:7957  7403                 JZ 0x1000:795c
1000:7959  e96c03               JMP 0x1000:7cc8
1000:795c  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:7962  7414                 JZ 0x1000:7978
1000:7964  8bdf                 MOV BX,DI
1000:7966  c1e302               SHL BX,0x2
1000:7969  c436b006             LES SI,[0x6b0]
1000:796d  26c418               LES BX,ES:[BX + SI]
1000:7970  2683bf0e0200         CMP word ptr ES:[BX + 0x20e],0x0
1000:7976  7416                 JZ 0x1000:798e
1000:7978  8bdf                 MOV BX,DI
1000:797a  c1e302               SHL BX,0x2
1000:797d  c436b006             LES SI,[0x6b0]
1000:7981  26c418               LES BX,ES:[BX + SI]
1000:7984  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7987  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:798c  7303                 JNC 0x1000:7991
1000:798e  e92d03               JMP 0x1000:7cbe
1000:7991  ff369807             PUSH word ptr [0x798]
1000:7995  ff369607             PUSH word ptr [0x796]
1000:7999  8d86bafb             LEA AX,[BP + 0xfbba]
1000:799d  16                   PUSH SS
1000:799e  50                   PUSH AX
1000:799f  9a6c00f011           CALLF 0x11f0:006c
1000:79a4  ff369807             PUSH word ptr [0x798]
1000:79a8  ff369607             PUSH word ptr [0x796]
1000:79ac  9a7400f011           CALLF 0x11f0:0074
1000:79b1  03069607             ADD AX,word ptr [0x796]
1000:79b5  8b169807             MOV DX,word ptr [0x798]
1000:79b9  8946fc               MOV word ptr [BP + -0x4],AX
1000:79bc  8956fe               MOV word ptr [BP + -0x2],DX
1000:79bf  52                   PUSH DX
1000:79c0  ff369607             PUSH word ptr [0x796]
1000:79c4  8bdf                 MOV BX,DI
1000:79c6  c1e302               SHL BX,0x2
1000:79c9  c436b006             LES SI,[0x6b0]
1000:79cd  268b00               MOV AX,word ptr ES:[BX + SI]
1000:79d0  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:79d4  050800               ADD AX,0x8
1000:79d7  52                   PUSH DX
1000:79d8  50                   PUSH AX
1000:79d9  9a7000f011           CALLF 0x11f0:0070
1000:79de  ff76fe               PUSH word ptr [BP + -0x2]
1000:79e1  ff76fc               PUSH word ptr [BP + -0x4]
1000:79e4  9a7400f011           CALLF 0x11f0:0074
1000:79e9  3d3000               CMP AX,0x30
1000:79ec  7e16                 JLE 0x1000:7a04
1000:79ee  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:79f1  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:79f4  052d00               ADD AX,0x2d
1000:79f7  52                   PUSH DX
1000:79f8  50                   PUSH AX
1000:79f9  680010               PUSH 0x1000
1000:79fc  6816bb               PUSH -0x44ea
1000:79ff  9a6c00f011           CALLF 0x11f0:006c
1000:7a04  ff369807             PUSH word ptr [0x798]
1000:7a08  ff369607             PUSH word ptr [0x796]
1000:7a0c  e8c105               CALL 0x1000:7fd0
1000:7a0f  83c404               ADD SP,0x4
1000:7a12  833ed00300           CMP word ptr [0x3d0],0x0
1000:7a17  7503                 JNZ 0x1000:7a1c
1000:7a19  e95c02               JMP 0x1000:7c78
1000:7a1c  c746f60100           MOV word ptr [BP + -0xa],0x1
1000:7a21  897ef2               MOV word ptr [BP + -0xe],DI
1000:7a24  8d46ee               LEA AX,[BP + -0x12]
1000:7a27  16                   PUSH SS
1000:7a28  50                   PUSH AX
1000:7a29  6a00                 PUSH 0x0
1000:7a2b  6a1f                 PUSH 0x1f
1000:7a2d  6a00                 PUSH 0x0
1000:7a2f  6a00                 PUSH 0x0
1000:7a31  8bdf                 MOV BX,DI
1000:7a33  c1e302               SHL BX,0x2
1000:7a36  c436b006             LES SI,[0x6b0]
1000:7a3a  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7a3d  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7a41  8bc8                 MOV CX,AX
1000:7a43  050800               ADD AX,0x8
1000:7a46  52                   PUSH DX
1000:7a47  50                   PUSH AX
1000:7a48  8bd9                 MOV BX,CX
1000:7a4a  8ec2                 MOV DX,ES
1000:7a4c  268b9f0c02           MOV BX,word ptr ES:[BX + 0x20c]
1000:7a51  c1e302               SHL BX,0x2
1000:7a54  ffb77200             PUSH word ptr [BX + 0x72]
1000:7a58  ffb77000             PUSH word ptr [BX + 0x70]
1000:7a5c  6a00                 PUSH 0x0
1000:7a5e  6a05                 PUSH 0x5
1000:7a60  6a00                 PUSH 0x0
1000:7a62  6a09                 PUSH 0x9
1000:7a64  ff366407             PUSH word ptr [0x764]
1000:7a68  ff366207             PUSH word ptr [0x762]
1000:7a6c  9aa8b40010           CALLF 0x1000:b4a8
1000:7a71  83c420               ADD SP,0x20
1000:7a74  0bd0                 OR DX,AX
1000:7a76  7403                 JZ 0x1000:7a7b
1000:7a78  e9d501               JMP 0x1000:7c50
1000:7a7b  837ef600             CMP word ptr [BP + -0xa],0x0
1000:7a7f  7433                 JZ 0x1000:7ab4
1000:7a81  8bdf                 MOV BX,DI
1000:7a83  c1e302               SHL BX,0x2
1000:7a86  c436b006             LES SI,[0x6b0]
1000:7a8a  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7a8d  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7a91  050c01               ADD AX,0x10c
1000:7a94  52                   PUSH DX
1000:7a95  50                   PUSH AX
1000:7a96  ff76f0               PUSH word ptr [BP + -0x10]
1000:7a99  ff76ee               PUSH word ptr [BP + -0x12]
1000:7a9c  6a00                 PUSH 0x0
1000:7a9e  6a02                 PUSH 0x2
1000:7aa0  6a00                 PUSH 0x0
1000:7aa2  6a01                 PUSH 0x1
1000:7aa4  ff367807             PUSH word ptr [0x778]
1000:7aa8  ff367607             PUSH word ptr [0x776]
1000:7aac  9aa8b40010           CALLF 0x1000:b4a8
1000:7ab1  83c414               ADD SP,0x14
1000:7ab4  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:7ab9  c746ea0001           MOV word ptr [BP + -0x16],0x100
1000:7abe  c746ec0000           MOV word ptr [BP + -0x14],0x0
1000:7ac3  6a00                 PUSH 0x0
1000:7ac5  6a00                 PUSH 0x0
1000:7ac7  6a00                 PUSH 0x0
1000:7ac9  6a00                 PUSH 0x0
1000:7acb  6a00                 PUSH 0x0
1000:7acd  6a00                 PUSH 0x0
1000:7acf  6a00                 PUSH 0x0
1000:7ad1  6a00                 PUSH 0x0
1000:7ad3  8d46ea               LEA AX,[BP + -0x16]
1000:7ad6  16                   PUSH SS
1000:7ad7  50                   PUSH AX
1000:7ad8  8d86bafe             LEA AX,[BP + 0xfeba]
1000:7adc  16                   PUSH SS
1000:7add  50                   PUSH AX
1000:7ade  6a00                 PUSH 0x0
1000:7ae0  6a00                 PUSH 0x0
1000:7ae2  ff76f0               PUSH word ptr [BP + -0x10]
1000:7ae5  ff76ee               PUSH word ptr [BP + -0x12]
1000:7ae8  6a00                 PUSH 0x0
1000:7aea  6a08                 PUSH 0x8
1000:7aec  6a00                 PUSH 0x0
1000:7aee  6a3f                 PUSH 0x3f
1000:7af0  ff367407             PUSH word ptr [0x774]
1000:7af4  ff367207             PUSH word ptr [0x772]
1000:7af8  9aa8b40010           CALLF 0x1000:b4a8
1000:7afd  83c42c               ADD SP,0x2c
1000:7b00  8946f8               MOV word ptr [BP + -0x8],AX
1000:7b03  8956fa               MOV word ptr [BP + -0x6],DX
1000:7b06  0bd0                 OR DX,AX
1000:7b08  7503                 JNZ 0x1000:7b0d
1000:7b0a  e9b800               JMP 0x1000:7bc5
1000:7b0d  c746ea0001           MOV word ptr [BP + -0x16],0x100
1000:7b12  c746ec0000           MOV word ptr [BP + -0x14],0x0
1000:7b17  6a00                 PUSH 0x0
1000:7b19  6a00                 PUSH 0x0
1000:7b1b  6a00                 PUSH 0x0
1000:7b1d  6a00                 PUSH 0x0
1000:7b1f  6a00                 PUSH 0x0
1000:7b21  6a00                 PUSH 0x0
1000:7b23  6a00                 PUSH 0x0
1000:7b25  6a00                 PUSH 0x0
1000:7b27  8d46ea               LEA AX,[BP + -0x16]
1000:7b2a  16                   PUSH SS
1000:7b2b  50                   PUSH AX
1000:7b2c  8d86bafe             LEA AX,[BP + 0xfeba]
1000:7b30  16                   PUSH SS
1000:7b31  50                   PUSH AX
1000:7b32  6a00                 PUSH 0x0
1000:7b34  6a00                 PUSH 0x0
1000:7b36  ff76f0               PUSH word ptr [BP + -0x10]
1000:7b39  ff76ee               PUSH word ptr [BP + -0x12]
1000:7b3c  6a00                 PUSH 0x0
1000:7b3e  6a08                 PUSH 0x8
1000:7b40  6a00                 PUSH 0x0
1000:7b42  6a3f                 PUSH 0x3f
1000:7b44  ff367c07             PUSH word ptr [0x77c]
1000:7b48  ff367a07             PUSH word ptr [0x77a]
1000:7b4c  9aa8b40010           CALLF 0x1000:b4a8
1000:7b51  83c42c               ADD SP,0x2c
1000:7b54  8946f8               MOV word ptr [BP + -0x8],AX
1000:7b57  8956fa               MOV word ptr [BP + -0x6],DX
1000:7b5a  ff76f0               PUSH word ptr [BP + -0x10]
1000:7b5d  ff76ee               PUSH word ptr [BP + -0x12]
1000:7b60  6a00                 PUSH 0x0
1000:7b62  6a01                 PUSH 0x1
1000:7b64  6a00                 PUSH 0x0
1000:7b66  6a00                 PUSH 0x0
1000:7b68  ff366c07             PUSH word ptr [0x76c]
1000:7b6c  ff366a07             PUSH word ptr [0x76a]
1000:7b70  9aa8b40010           CALLF 0x1000:b4a8
1000:7b75  83c410               ADD SP,0x10
1000:7b78  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7b7b  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7b7e  7463                 JZ 0x1000:7be3
1000:7b80  8bdf                 MOV BX,DI
1000:7b82  c1e302               SHL BX,0x2
1000:7b85  c436b006             LES SI,[0x6b0]
1000:7b89  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7b8c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7b90  8bc8                 MOV CX,AX
1000:7b92  050800               ADD AX,0x8
1000:7b95  52                   PUSH DX
1000:7b96  50                   PUSH AX
1000:7b97  8bd9                 MOV BX,CX
1000:7b99  8ec2                 MOV DX,ES
1000:7b9b  268b9f0c02           MOV BX,word ptr ES:[BX + 0x20c]
1000:7ba0  c1e302               SHL BX,0x2
1000:7ba3  ffb77200             PUSH word ptr [BX + 0x72]
1000:7ba7  ffb77000             PUSH word ptr [BX + 0x70]
1000:7bab  6a00                 PUSH 0x0
1000:7bad  6a02                 PUSH 0x2
1000:7baf  6a00                 PUSH 0x0
1000:7bb1  6a01                 PUSH 0x1
1000:7bb3  ff367007             PUSH word ptr [0x770]
1000:7bb7  ff366e07             PUSH word ptr [0x76e]
1000:7bbb  9aa8b40010           CALLF 0x1000:b4a8
1000:7bc0  83c414               ADD SP,0x14
1000:7bc3  eb1e                 JMP 0x1000:7be3
1000:7bc5  ff76f0               PUSH word ptr [BP + -0x10]
1000:7bc8  ff76ee               PUSH word ptr [BP + -0x12]
1000:7bcb  6a00                 PUSH 0x0
1000:7bcd  6a01                 PUSH 0x1
1000:7bcf  6a00                 PUSH 0x0
1000:7bd1  6a00                 PUSH 0x0
1000:7bd3  ff366c07             PUSH word ptr [0x76c]
1000:7bd7  ff366a07             PUSH word ptr [0x76a]
1000:7bdb  9aa8b40010           CALLF 0x1000:b4a8
1000:7be0  83c410               ADD SP,0x10
1000:7be3  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7be6  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7be9  746d                 JZ 0x1000:7c58
1000:7beb  8bdf                 MOV BX,DI
1000:7bed  c1e302               SHL BX,0x2
1000:7bf0  c436b006             LES SI,[0x6b0]
1000:7bf4  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7bf7  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7bfb  8bc8                 MOV CX,AX
1000:7bfd  050800               ADD AX,0x8
1000:7c00  52                   PUSH DX
1000:7c01  50                   PUSH AX
1000:7c02  898e30f2             MOV word ptr [BP + 0xf230],CX
1000:7c06  899632f2             MOV word ptr [BP + 0xf232],DX
1000:7c0a  9a7400f011           CALLF 0x11f0:0074
1000:7c0f  8b8e30f2             MOV CX,word ptr [BP + 0xf230]
1000:7c13  8b9632f2             MOV DX,word ptr [BP + 0xf232]
1000:7c17  03c8                 ADD CX,AX
1000:7c19  83c107               ADD CX,0x7
1000:7c1c  894efc               MOV word ptr [BP + -0x4],CX
1000:7c1f  8956fe               MOV word ptr [BP + -0x2],DX
1000:7c22  8bd9                 MOV BX,CX
1000:7c24  eb0a                 JMP 0x1000:7c30
1000:7c26  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7c29  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:7c2d  7418                 JZ 0x1000:7c47
1000:7c2f  4b                   DEC BX
1000:7c30  8bf7                 MOV SI,DI
1000:7c32  c1e602               SHL SI,0x2
1000:7c35  0336b006             ADD SI,word ptr [0x6b0]
1000:7c39  8e06b206             MOV ES,word ptr [0x6b2]
1000:7c3d  268b04               MOV AX,word ptr ES:[SI]
1000:7c40  050800               ADD AX,0x8
1000:7c43  3bc3                 CMP AX,BX
1000:7c45  72df                 JC 0x1000:7c26
1000:7c47  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7c4a  26c60700             MOV byte ptr ES:[BX],0x0
1000:7c4e  eb08                 JMP 0x1000:7c58
1000:7c50  2bc0                 SUB AX,AX
1000:7c52  8946fa               MOV word ptr [BP + -0x6],AX
1000:7c55  8946f8               MOV word ptr [BP + -0x8],AX
1000:7c58  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7c5b  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7c5e  745e                 JZ 0x1000:7cbe
1000:7c60  8bdf                 MOV BX,DI
1000:7c62  c1e302               SHL BX,0x2
1000:7c65  c436b006             LES SI,[0x6b0]
1000:7c69  26c418               LES BX,ES:[BX + SI]
1000:7c6c  26807f0800           CMP byte ptr ES:[BX + 0x8],0x0
1000:7c71  7403                 JZ 0x1000:7c76
1000:7c73  e9aefd               JMP 0x1000:7a24
1000:7c76  eb46                 JMP 0x1000:7cbe
1000:7c78  8bdf                 MOV BX,DI
1000:7c7a  c1e302               SHL BX,0x2
1000:7c7d  c436b006             LES SI,[0x6b0]
1000:7c81  26c418               LES BX,ES:[BX + SI]
1000:7c84  2680bf0c0100         CMP byte ptr ES:[BX + 0x10c],0x0
1000:7c8a  7532                 JNZ 0x1000:7cbe
1000:7c8c  8bdf                 MOV BX,DI
1000:7c8e  c1e302               SHL BX,0x2
1000:7c91  8e06b206             MOV ES,word ptr [0x6b2]
1000:7c95  26c418               LES BX,ES:[BX + SI]
1000:7c98  2683bf0c0200         CMP word ptr ES:[BX + 0x20c],0x0
1000:7c9e  751e                 JNZ 0x1000:7cbe
1000:7ca0  6a00                 PUSH 0x0
1000:7ca2  6a01                 PUSH 0x1
1000:7ca4  8bdf                 MOV BX,DI
1000:7ca6  c1e302               SHL BX,0x2
1000:7ca9  8e06b206             MOV ES,word ptr [0x6b2]
1000:7cad  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7cb0  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7cb4  050800               ADD AX,0x8
1000:7cb7  52                   PUSH DX
1000:7cb8  50                   PUSH AX
1000:7cb9  9a2c02f011           CALLF 0x11f0:022c
1000:7cbe  ff060807             INC word ptr [0x708]
1000:7cc2  4f                   DEC DI
1000:7cc3  7803                 JS 0x1000:7cc8
1000:7cc5  e98afc               JMP 0x1000:7952
1000:7cc8  8b360a07             MOV SI,word ptr [0x70a]
1000:7ccc  4e                   DEC SI
1000:7ccd  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:7cd0  e9e600               JMP 0x1000:7db9
1000:7cd3  833ed20300           CMP word ptr [0x3d2],0x0
1000:7cd8  7403                 JZ 0x1000:7cdd
1000:7cda  e9e300               JMP 0x1000:7dc0
1000:7cdd  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:7ce3  7418                 JZ 0x1000:7cfd
1000:7ce5  8bde                 MOV BX,SI
1000:7ce7  c1e302               SHL BX,0x2
1000:7cea  8e06c007             MOV ES,word ptr [0x7c0]
1000:7cee  031ebe07             ADD BX,word ptr [0x7be]
1000:7cf2  26c41f               LES BX,ES:[BX]
1000:7cf5  2683bf020100         CMP word ptr ES:[BX + 0x102],0x0
1000:7cfb  7417                 JZ 0x1000:7d14
1000:7cfd  8bde                 MOV BX,SI
1000:7cff  c1e302               SHL BX,0x2
1000:7d02  8e06c007             MOV ES,word ptr [0x7c0]
1000:7d06  031ebe07             ADD BX,word ptr [0x7be]
1000:7d0a  26c41f               LES BX,ES:[BX]
1000:7d0d  2639bf0401           CMP word ptr ES:[BX + 0x104],DI
1000:7d12  7303                 JNC 0x1000:7d17
1000:7d14  e99d00               JMP 0x1000:7db4
1000:7d17  ff369807             PUSH word ptr [0x798]
1000:7d1b  ff369607             PUSH word ptr [0x796]
1000:7d1f  8d86fafc             LEA AX,[BP + 0xfcfa]
1000:7d23  16                   PUSH SS
1000:7d24  50                   PUSH AX
1000:7d25  9a6c00f011           CALLF 0x11f0:006c
1000:7d2a  ff369807             PUSH word ptr [0x798]
1000:7d2e  ff369607             PUSH word ptr [0x796]
1000:7d32  9a7400f011           CALLF 0x11f0:0074
1000:7d37  03069607             ADD AX,word ptr [0x796]
1000:7d3b  8b169807             MOV DX,word ptr [0x798]
1000:7d3f  8946fc               MOV word ptr [BP + -0x4],AX
1000:7d42  8956fe               MOV word ptr [BP + -0x2],DX
1000:7d45  52                   PUSH DX
1000:7d46  ff369607             PUSH word ptr [0x796]
1000:7d4a  8bde                 MOV BX,SI
1000:7d4c  c1e302               SHL BX,0x2
1000:7d4f  8e06c007             MOV ES,word ptr [0x7c0]
1000:7d53  031ebe07             ADD BX,word ptr [0x7be]
1000:7d57  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:7d5b  26ff37               PUSH word ptr ES:[BX]
1000:7d5e  9a7000f011           CALLF 0x11f0:0070
1000:7d63  ff76fe               PUSH word ptr [BP + -0x2]
1000:7d66  ff76fc               PUSH word ptr [BP + -0x4]
1000:7d69  9a7400f011           CALLF 0x11f0:0074
1000:7d6e  3d3000               CMP AX,0x30
1000:7d71  7e16                 JLE 0x1000:7d89
1000:7d73  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:7d76  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:7d79  052d00               ADD AX,0x2d
1000:7d7c  52                   PUSH DX
1000:7d7d  50                   PUSH AX
1000:7d7e  680010               PUSH 0x1000
1000:7d81  6816bb               PUSH -0x44ea
1000:7d84  9a6c00f011           CALLF 0x11f0:006c
1000:7d89  ff369807             PUSH word ptr [0x798]
1000:7d8d  ff369607             PUSH word ptr [0x796]
1000:7d91  e83c02               CALL 0x1000:7fd0
1000:7d94  83c404               ADD SP,0x4
1000:7d97  8bde                 MOV BX,SI
1000:7d99  c1e302               SHL BX,0x2
1000:7d9c  8e06c007             MOV ES,word ptr [0x7c0]
1000:7da0  031ebe07             ADD BX,word ptr [0x7be]
1000:7da4  26c41f               LES BX,ES:[BX]
1000:7da7  26ffb70001           PUSH word ptr ES:[BX + 0x100]
1000:7dac  06                   PUSH ES
1000:7dad  53                   PUSH BX
1000:7dae  e8bd17               CALL 0x1000:956e
1000:7db1  83c406               ADD SP,0x6
1000:7db4  ff060807             INC word ptr [0x708]
1000:7db8  4e                   DEC SI
1000:7db9  0bf6                 OR SI,SI
1000:7dbb  7c03                 JL 0x1000:7dc0
1000:7dbd  e913ff               JMP 0x1000:7cd3
1000:7dc0  833ed20300           CMP word ptr [0x3d2],0x0
1000:7dc5  7403                 JZ 0x1000:7dca
1000:7dc7  e90202               JMP 0x1000:7fcc
1000:7dca  bf0100               MOV DI,0x1
1000:7dcd  33f6                 XOR SI,SI
1000:7dcf  e9a500               JMP 0x1000:7e77
1000:7dd2  833ed20300           CMP word ptr [0x3d2],0x0
1000:7dd7  7403                 JZ 0x1000:7ddc
1000:7dd9  e9a400               JMP 0x1000:7e80
1000:7ddc  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:7de2  7418                 JZ 0x1000:7dfc
1000:7de4  8bde                 MOV BX,SI
1000:7de6  c1e302               SHL BX,0x2
1000:7de9  8e06da03             MOV ES,word ptr [0x3da]
1000:7ded  031ed803             ADD BX,word ptr [0x3d8]
1000:7df1  26c41f               LES BX,ES:[BX]
1000:7df4  2683bf000300         CMP word ptr ES:[BX + 0x300],0x0
1000:7dfa  7476                 JZ 0x1000:7e72
1000:7dfc  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7dff  8bde                 MOV BX,SI
1000:7e01  c1e302               SHL BX,0x2
1000:7e04  8e06da03             MOV ES,word ptr [0x3da]
1000:7e08  031ed803             ADD BX,word ptr [0x3d8]
1000:7e0c  26c41f               LES BX,ES:[BX]
1000:7e0f  2639870203           CMP word ptr ES:[BX + 0x302],AX
1000:7e14  7407                 JZ 0x1000:7e1d
1000:7e16  833ec00600           CMP word ptr [0x6c0],0x0
1000:7e1b  7555                 JNZ 0x1000:7e72
1000:7e1d  0bff                 OR DI,DI
1000:7e1f  7405                 JZ 0x1000:7e26
1000:7e21  e8ae04               CALL 0x1000:82d2
1000:7e24  33ff                 XOR DI,DI
1000:7e26  ff369807             PUSH word ptr [0x798]
1000:7e2a  ff369607             PUSH word ptr [0x796]
1000:7e2e  8d863afc             LEA AX,[BP + 0xfc3a]
1000:7e32  16                   PUSH SS
1000:7e33  50                   PUSH AX
1000:7e34  9a6c00f011           CALLF 0x11f0:006c
1000:7e39  ff369807             PUSH word ptr [0x798]
1000:7e3d  ff369607             PUSH word ptr [0x796]
1000:7e41  8bde                 MOV BX,SI
1000:7e43  c1e302               SHL BX,0x2
1000:7e46  031ed803             ADD BX,word ptr [0x3d8]
1000:7e4a  8e06da03             MOV ES,word ptr [0x3da]
1000:7e4e  268b07               MOV AX,word ptr ES:[BX]
1000:7e51  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:7e55  80c401               ADD AH,0x1
1000:7e58  52                   PUSH DX
1000:7e59  50                   PUSH AX
1000:7e5a  9a7000f011           CALLF 0x11f0:0070
1000:7e5f  ff369807             PUSH word ptr [0x798]
1000:7e63  ff369607             PUSH word ptr [0x796]
1000:7e67  e86601               CALL 0x1000:7fd0
1000:7e6a  83c404               ADD SP,0x4
1000:7e6d  56                   PUSH SI
1000:7e6e  e8ab06               CALL 0x1000:851c
1000:7e71  5b                   POP BX
1000:7e72  ff060807             INC word ptr [0x708]
1000:7e76  46                   INC SI
1000:7e77  3936f806             CMP word ptr [0x6f8],SI
1000:7e7b  7e03                 JLE 0x1000:7e80
1000:7e7d  e952ff               JMP 0x1000:7dd2
1000:7e80  0bff                 OR DI,DI
1000:7e82  752b                 JNZ 0x1000:7eaf
1000:7e84  a1fc07               MOV AX,[0x7fc]
1000:7e87  0b06fa07             OR AX,word ptr [0x7fa]
1000:7e8b  740d                 JZ 0x1000:7e9a
1000:7e8d  ff36fc07             PUSH word ptr [0x7fc]
1000:7e91  ff36fa07             PUSH word ptr [0x7fa]
1000:7e95  9a1002f011           CALLF 0x11f0:0210
1000:7e9a  57                   PUSH DI
1000:7e9b  57                   PUSH DI
1000:7e9c  e83101               CALL 0x1000:7fd0
1000:7e9f  83c404               ADD SP,0x4
1000:7ea2  ff36fe03             PUSH word ptr [0x3fe]
1000:7ea6  ff36fc03             PUSH word ptr [0x3fc]
1000:7eaa  9a0802f011           CALLF 0x11f0:0208
1000:7eaf  a1f003               MOV AX,[0x3f0]
1000:7eb2  0b06ee03             OR AX,word ptr [0x3ee]
1000:7eb6  7503                 JNZ 0x1000:7ebb
1000:7eb8  e91101               JMP 0x1000:7fcc
1000:7ebb  813ed807e803         CMP word ptr [0x7d8],0x3e8
1000:7ec1  7507                 JNZ 0x1000:7eca
1000:7ec3  833ec00600           CMP word ptr [0x6c0],0x0
1000:7ec8  7410                 JZ 0x1000:7eda
1000:7eca  833ec00600           CMP word ptr [0x6c0],0x0
1000:7ecf  7444                 JZ 0x1000:7f15
1000:7ed1  a1ac06               MOV AX,[0x6ac]
1000:7ed4  0b06aa06             OR AX,word ptr [0x6aa]
1000:7ed8  753b                 JNZ 0x1000:7f15
1000:7eda  833ed00300           CMP word ptr [0x3d0],0x0
1000:7edf  7434                 JZ 0x1000:7f15
1000:7ee1  8d46fc               LEA AX,[BP + -0x4]
1000:7ee4  16                   PUSH SS
1000:7ee5  50                   PUSH AX
1000:7ee6  6a00                 PUSH 0x0
1000:7ee8  6a1f                 PUSH 0x1f
1000:7eea  6a00                 PUSH 0x0
1000:7eec  6a00                 PUSH 0x0
1000:7eee  680010               PUSH 0x1000
1000:7ef1  681abb               PUSH -0x44e6
1000:7ef4  680080               PUSH -0x8000
1000:7ef7  6a02                 PUSH 0x2
1000:7ef9  6a00                 PUSH 0x0
1000:7efb  6a05                 PUSH 0x5
1000:7efd  6a00                 PUSH 0x0
1000:7eff  6a09                 PUSH 0x9
1000:7f01  ff366407             PUSH word ptr [0x764]
1000:7f05  ff366207             PUSH word ptr [0x762]
1000:7f09  9aa8b40010           CALLF 0x1000:b4a8
1000:7f0e  83c420               ADD SP,0x20
1000:7f11  0bd0                 OR DX,AX
1000:7f13  7403                 JZ 0x1000:7f18
1000:7f15  e9b400               JMP 0x1000:7fcc
1000:7f18  c746f80001           MOV word ptr [BP + -0x8],0x100
1000:7f1d  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:7f22  8d46f8               LEA AX,[BP + -0x8]
1000:7f25  16                   PUSH SS
1000:7f26  50                   PUSH AX
1000:7f27  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7f2b  16                   PUSH SS
1000:7f2c  50                   PUSH AX
1000:7f2d  8d46f4               LEA AX,[BP + -0xc]
1000:7f30  16                   PUSH SS
1000:7f31  50                   PUSH AX
1000:7f32  6a00                 PUSH 0x0
1000:7f34  6a00                 PUSH 0x0
1000:7f36  680010               PUSH 0x1000
1000:7f39  683abb               PUSH -0x44c6
1000:7f3c  ff76fe               PUSH word ptr [BP + -0x2]
1000:7f3f  ff76fc               PUSH word ptr [BP + -0x4]
1000:7f42  6a00                 PUSH 0x0
1000:7f44  6a06                 PUSH 0x6
1000:7f46  6a00                 PUSH 0x0
1000:7f48  6a1f                 PUSH 0x1f
1000:7f4a  ff368007             PUSH word ptr [0x780]
1000:7f4e  ff367e07             PUSH word ptr [0x77e]
1000:7f52  9aa8b40010           CALLF 0x1000:b4a8
1000:7f57  83c424               ADD SP,0x24
1000:7f5a  0bd0                 OR DX,AX
1000:7f5c  7550                 JNZ 0x1000:7fae
1000:7f5e  6a00                 PUSH 0x0
1000:7f60  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7f64  16                   PUSH SS
1000:7f65  50                   PUSH AX
1000:7f66  e8511d               CALL 0x1000:9cba
1000:7f69  83c406               ADD SP,0x6
1000:7f6c  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7f70  16                   PUSH SS
1000:7f71  50                   PUSH AX
1000:7f72  680010               PUSH 0x1000
1000:7f75  6840bb               PUSH -0x44c0
1000:7f78  9a7000f011           CALLF 0x11f0:0070
1000:7f7d  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7f81  16                   PUSH SS
1000:7f82  50                   PUSH AX
1000:7f83  ff36f003             PUSH word ptr [0x3f0]
1000:7f87  ff36ee03             PUSH word ptr [0x3ee]
1000:7f8b  9a7000f011           CALLF 0x11f0:0070
1000:7f90  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7f94  16                   PUSH SS
1000:7f95  50                   PUSH AX
1000:7f96  680010               PUSH 0x1000
1000:7f99  6846bb               PUSH -0x44ba
1000:7f9c  9a7000f011           CALLF 0x11f0:0070
1000:7fa1  8d86bafd             LEA AX,[BP + 0xfdba]
1000:7fa5  16                   PUSH SS
1000:7fa6  50                   PUSH AX
1000:7fa7  6a05                 PUSH 0x5
1000:7fa9  9abc00f011           CALLF 0x11f0:00bc
1000:7fae  ff76fe               PUSH word ptr [BP + -0x2]
1000:7fb1  ff76fc               PUSH word ptr [BP + -0x4]
1000:7fb4  6a00                 PUSH 0x0
1000:7fb6  6a01                 PUSH 0x1
1000:7fb8  6a00                 PUSH 0x0
1000:7fba  6a00                 PUSH 0x0
1000:7fbc  ff366c07             PUSH word ptr [0x76c]
1000:7fc0  ff366a07             PUSH word ptr [0x76a]
1000:7fc4  9aa8b40010           CALLF 0x1000:b4a8
1000:7fc9  83c410               ADD SP,0x10
1000:7fcc  5e                   POP SI
1000:7fcd  5f                   POP DI
1000:7fce  c9                   LEAVE
1000:7fcf  c3                   RET

; ==== FUNCTION FUN_1000_7fd0 entry=1000:7fd0 sig=undefined __cdecl16near FUN_1000_7fd0(int param_1, int param_2)
1000:7fd0  c80c0800             ENTER 0x80c,0x0
1000:7fd4  833ecc0700           CMP word ptr [0x7cc],0x0
1000:7fd9  7503                 JNZ 0x1000:7fde
1000:7fdb  e9d100               JMP 0x1000:80af
1000:7fde  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:7fe1  8b4606               MOV AX,word ptr [BP + 0x6]
1000:7fe4  0bc1                 OR AX,CX
1000:7fe6  7454                 JZ 0x1000:803c
1000:7fe8  ff7606               PUSH word ptr [BP + 0x6]
1000:7feb  51                   PUSH CX
1000:7fec  680010               PUSH 0x1000
1000:7fef  6848bb               PUSH -0x44b8
1000:7ff2  8d86f4fb             LEA AX,[BP + 0xfbf4]
1000:7ff6  16                   PUSH SS
1000:7ff7  50                   PUSH AX
1000:7ff8  9aec01f011           CALLF 0x11f0:01ec
1000:7ffd  83c40c               ADD SP,0xc
1000:8000  ff36cc07             PUSH word ptr [0x7cc]
1000:8004  68ef03               PUSH 0x3ef
1000:8007  8d86f4f7             LEA AX,[BP + 0xf7f4]
1000:800b  16                   PUSH SS
1000:800c  50                   PUSH AX
1000:800d  680004               PUSH 0x400
1000:8010  9aa001f011           CALLF 0x11f0:01a0
1000:8015  8d86f4f7             LEA AX,[BP + 0xf7f4]
1000:8019  16                   PUSH SS
1000:801a  50                   PUSH AX
1000:801b  8d86f4fb             LEA AX,[BP + 0xfbf4]
1000:801f  16                   PUSH SS
1000:8020  50                   PUSH AX
1000:8021  9af001f011           CALLF 0x11f0:01f0
1000:8026  0bc0                 OR AX,AX
1000:8028  7412                 JZ 0x1000:803c
1000:802a  ff36cc07             PUSH word ptr [0x7cc]
1000:802e  68ef03               PUSH 0x3ef
1000:8031  8d86f4fb             LEA AX,[BP + 0xfbf4]
1000:8035  16                   PUSH SS
1000:8036  50                   PUSH AX
1000:8037  9a9c01f011           CALLF 0x11f0:019c
1000:803c  ff36cc07             PUSH word ptr [0x7cc]
1000:8040  68f60e               PUSH 0xef6
1000:8043  9a9801f011           CALLF 0x11f0:0198
1000:8048  50                   PUSH AX
1000:8049  8d46f4               LEA AX,[BP + -0xc]
1000:804c  16                   PUSH SS
1000:804d  50                   PUSH AX
1000:804e  9a3401f011           CALLF 0x11f0:0134
1000:8053  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:8056  8946fc               MOV word ptr [BP + -0x4],AX
1000:8059  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:805c  8946fe               MOV word ptr [BP + -0x2],AX
1000:805f  ff36cc07             PUSH word ptr [0x7cc]
1000:8063  8d46fc               LEA AX,[BP + -0x4]
1000:8066  16                   PUSH SS
1000:8067  50                   PUSH AX
1000:8068  9a3001f011           CALLF 0x11f0:0130
1000:806d  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:8070  8946f4               MOV word ptr [BP + -0xc],AX
1000:8073  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:8076  8946f6               MOV word ptr [BP + -0xa],AX
1000:8079  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:807c  8946fc               MOV word ptr [BP + -0x4],AX
1000:807f  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:8082  8946fe               MOV word ptr [BP + -0x2],AX
1000:8085  ff36cc07             PUSH word ptr [0x7cc]
1000:8089  8d46fc               LEA AX,[BP + -0x4]
1000:808c  16                   PUSH SS
1000:808d  50                   PUSH AX
1000:808e  9a3001f011           CALLF 0x11f0:0130
1000:8093  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:8096  8946f8               MOV word ptr [BP + -0x8],AX
1000:8099  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:809c  8946fa               MOV word ptr [BP + -0x6],AX
1000:809f  ff36cc07             PUSH word ptr [0x7cc]
1000:80a3  8d46f4               LEA AX,[BP + -0xc]
1000:80a6  16                   PUSH SS
1000:80a7  50                   PUSH AX
1000:80a8  6a00                 PUSH 0x0
1000:80aa  9ac801f011           CALLF 0x11f0:01c8
1000:80af  6a01                 PUSH 0x1
1000:80b1  e80400               CALL 0x1000:80b8
1000:80b4  5b                   POP BX
1000:80b5  c9                   LEAVE
1000:80b6  c3                   RET
; undefined 1 bytes at 1000:80b7

; ==== FUNCTION FUN_1000_80b8 entry=1000:80b8 sig=undefined __cdecl16near FUN_1000_80b8(int param_1)
1000:80b8  c8120000             ENTER 0x12,0x0
1000:80bc  56                   PUSH SI
1000:80bd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:80c0  0bf6                 OR SI,SI
1000:80c2  7419                 JZ 0x1000:80dd
1000:80c4  c706fa060100         MOV word ptr [0x6fa],0x1
1000:80ca  ff36d603             PUSH word ptr [0x3d6]
1000:80ce  686a20               PUSH 0x206a
1000:80d1  56                   PUSH SI
1000:80d2  6a00                 PUSH 0x0
1000:80d4  6a00                 PUSH 0x0
1000:80d6  9a2401f011           CALLF 0x11f0:0124
1000:80db  eb1c                 JMP 0x1000:80f9
1000:80dd  c706fa060000         MOV word ptr [0x6fa],0x0
1000:80e3  eb14                 JMP 0x1000:80f9
1000:80e5  8d46ee               LEA AX,[BP + -0x12]
1000:80e8  16                   PUSH SS
1000:80e9  50                   PUSH AX
1000:80ea  9abc01f011           CALLF 0x11f0:01bc
1000:80ef  8d46ee               LEA AX,[BP + -0x12]
1000:80f2  16                   PUSH SS
1000:80f3  50                   PUSH AX
1000:80f4  9ac001f011           CALLF 0x11f0:01c0
1000:80f9  8d46ee               LEA AX,[BP + -0x12]
1000:80fc  16                   PUSH SS
1000:80fd  50                   PUSH AX
1000:80fe  6a00                 PUSH 0x0
1000:8100  6a00                 PUSH 0x0
1000:8102  6a00                 PUSH 0x0
1000:8104  6a01                 PUSH 0x1
1000:8106  9ab001f011           CALLF 0x11f0:01b0
1000:810b  0bc0                 OR AX,AX
1000:810d  75d6                 JNZ 0x1000:80e5
1000:810f  3906fa06             CMP word ptr [0x6fa],AX
1000:8113  75e4                 JNZ 0x1000:80f9
1000:8115  0bf6                 OR SI,SI
1000:8117  740c                 JZ 0x1000:8125
1000:8119  ff36d603             PUSH word ptr [0x3d6]
1000:811d  686a20               PUSH 0x206a
1000:8120  9a2801f011           CALLF 0x11f0:0128
1000:8125  5e                   POP SI
1000:8126  c9                   LEAVE
1000:8127  c3                   RET

; ==== FUNCTION FUN_1000_8128 entry=1000:8128 sig=undefined __cdecl16near FUN_1000_8128(undefined2 param_1, undefined2 param_2, int param_3)
1000:8128  c8720300             ENTER 0x372,0x0
1000:812c  57                   PUSH DI
1000:812d  56                   PUSH SI
1000:812e  8b7604               MOV SI,word ptr [BP + 0x4]
1000:8131  ff7606               PUSH word ptr [BP + 0x6]
1000:8134  56                   PUSH SI
1000:8135  9a7400f011           CALLF 0x11f0:0074
1000:813a  3d0400               CMP AX,0x4
1000:813d  7c42                 JL 0x1000:8181
1000:813f  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8143  16                   PUSH SS
1000:8144  50                   PUSH AX
1000:8145  680001               PUSH 0x100
1000:8148  9aac00f011           CALLF 0x11f0:00ac
1000:814d  ff7606               PUSH word ptr [BP + 0x6]
1000:8150  56                   PUSH SI
1000:8151  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8155  16                   PUSH SS
1000:8156  50                   PUSH AX
1000:8157  9af401f011           CALLF 0x11f0:01f4
1000:815c  0bc0                 OR AX,AX
1000:815e  7421                 JZ 0x1000:8181
1000:8160  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8164  16                   PUSH SS
1000:8165  50                   PUSH AX
1000:8166  680001               PUSH 0x100
1000:8169  9ab000f011           CALLF 0x11f0:00b0
1000:816e  ff7606               PUSH word ptr [BP + 0x6]
1000:8171  56                   PUSH SI
1000:8172  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8176  16                   PUSH SS
1000:8177  50                   PUSH AX
1000:8178  9af401f011           CALLF 0x11f0:01f4
1000:817d  0bc0                 OR AX,AX
1000:817f  7503                 JNZ 0x1000:8184
1000:8181  e94901               JMP 0x1000:82cd
1000:8184  a1c406               MOV AX,[0x6c4]
1000:8187  0b06c206             OR AX,word ptr [0x6c2]
1000:818b  7418                 JZ 0x1000:81a5
1000:818d  ff7606               PUSH word ptr [BP + 0x6]
1000:8190  56                   PUSH SI
1000:8191  ff36c406             PUSH word ptr [0x6c4]
1000:8195  ff36c206             PUSH word ptr [0x6c2]
1000:8199  9af401f011           CALLF 0x11f0:01f4
1000:819e  0bc0                 OR AX,AX
1000:81a0  7503                 JNZ 0x1000:81a5
1000:81a2  e92801               JMP 0x1000:82cd
1000:81a5  8d86fefe             LEA AX,[BP + 0xfefe]
1000:81a9  16                   PUSH SS
1000:81aa  50                   PUSH AX
1000:81ab  ff7606               PUSH word ptr [BP + 0x6]
1000:81ae  56                   PUSH SI
1000:81af  9a6c00f011           CALLF 0x11f0:006c
1000:81b4  8d86fefe             LEA AX,[BP + 0xfefe]
1000:81b8  16                   PUSH SS
1000:81b9  50                   PUSH AX
1000:81ba  680010               PUSH 0x1000
1000:81bd  681eba               PUSH -0x45e2
1000:81c0  9a7000f011           CALLF 0x11f0:0070
1000:81c5  8d868efc             LEA AX,[BP + 0xfc8e]
1000:81c9  16                   PUSH SS
1000:81ca  50                   PUSH AX
1000:81cb  6a17                 PUSH 0x17
1000:81cd  8d86fefe             LEA AX,[BP + 0xfefe]
1000:81d1  16                   PUSH SS
1000:81d2  50                   PUSH AX
1000:81d3  e80419               CALL 0x1000:9ada
1000:81d6  83c40a               ADD SP,0xa
1000:81d9  8946fe               MOV word ptr [BP + -0x2],AX
1000:81dc  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:81df  e9ce00               JMP 0x1000:82b0
1000:81e2  f6868efd10           TEST byte ptr [BP + 0xfd8e],0x10
1000:81e7  7469                 JZ 0x1000:8252
1000:81e9  80be8efc2e           CMP byte ptr [BP + 0xfc8e],0x2e
1000:81ee  7503                 JNZ 0x1000:81f3
1000:81f0  e9ae00               JMP 0x1000:82a1
1000:81f3  8d86fefe             LEA AX,[BP + 0xfefe]
1000:81f7  16                   PUSH SS
1000:81f8  50                   PUSH AX
1000:81f9  ff7606               PUSH word ptr [BP + 0x6]
1000:81fc  56                   PUSH SI
1000:81fd  9a6c00f011           CALLF 0x11f0:006c
1000:8202  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8206  16                   PUSH SS
1000:8207  50                   PUSH AX
1000:8208  680010               PUSH 0x1000
1000:820b  68bcb7               PUSH -0x4844
1000:820e  9a7000f011           CALLF 0x11f0:0070
1000:8213  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8217  16                   PUSH SS
1000:8218  50                   PUSH AX
1000:8219  8d868efc             LEA AX,[BP + 0xfc8e]
1000:821d  16                   PUSH SS
1000:821e  50                   PUSH AX
1000:821f  9a7000f011           CALLF 0x11f0:0070
1000:8224  57                   PUSH DI
1000:8225  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8229  16                   PUSH SS
1000:822a  50                   PUSH AX
1000:822b  e8fafe               CALL 0x1000:8128
1000:822e  83c406               ADD SP,0x6
1000:8231  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8235  16                   PUSH SS
1000:8236  50                   PUSH AX
1000:8237  9a7400f011           CALLF 0x11f0:0074
1000:823c  8bd8                 MOV BX,AX
1000:823e  8d86fafe             LEA AX,[BP + 0xfefa]
1000:8242  03d8                 ADD BX,AX
1000:8244  c60700               MOV byte ptr [BX],0x0
1000:8247  8d86fefe             LEA AX,[BP + 0xfefe]
1000:824b  16                   PUSH SS
1000:824c  50                   PUSH AX
1000:824d  e8aa16               CALL 0x1000:98fa
1000:8250  eb4c                 JMP 0x1000:829e
1000:8252  0bff                 OR DI,DI
1000:8254  744b                 JZ 0x1000:82a1
1000:8256  8d86fefe             LEA AX,[BP + 0xfefe]
1000:825a  16                   PUSH SS
1000:825b  50                   PUSH AX
1000:825c  ff7606               PUSH word ptr [BP + 0x6]
1000:825f  56                   PUSH SI
1000:8260  9a6c00f011           CALLF 0x11f0:006c
1000:8265  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8269  16                   PUSH SS
1000:826a  50                   PUSH AX
1000:826b  680010               PUSH 0x1000
1000:826e  68bcb7               PUSH -0x4844
1000:8271  9a7000f011           CALLF 0x11f0:0070
1000:8276  8d86fefe             LEA AX,[BP + 0xfefe]
1000:827a  16                   PUSH SS
1000:827b  50                   PUSH AX
1000:827c  8d868efc             LEA AX,[BP + 0xfc8e]
1000:8280  16                   PUSH SS
1000:8281  50                   PUSH AX
1000:8282  9a7000f011           CALLF 0x11f0:0070
1000:8287  6a00                 PUSH 0x0
1000:8289  8d86fefe             LEA AX,[BP + 0xfefe]
1000:828d  16                   PUSH SS
1000:828e  50                   PUSH AX
1000:828f  e8d817               CALL 0x1000:9a6a
1000:8292  83c406               ADD SP,0x6
1000:8295  8d86fefe             LEA AX,[BP + 0xfefe]
1000:8299  16                   PUSH SS
1000:829a  50                   PUSH AX
1000:829b  e80a17               CALL 0x1000:99a8
1000:829e  83c404               ADD SP,0x4
1000:82a1  8d868efc             LEA AX,[BP + 0xfc8e]
1000:82a5  16                   PUSH SS
1000:82a6  50                   PUSH AX
1000:82a7  e81219               CALL 0x1000:9bbc
1000:82aa  83c404               ADD SP,0x4
1000:82ad  8946fe               MOV word ptr [BP + -0x2],AX
1000:82b0  0bc0                 OR AX,AX
1000:82b2  7503                 JNZ 0x1000:82b7
1000:82b4  e92bff               JMP 0x1000:81e2
1000:82b7  8d868efc             LEA AX,[BP + 0xfc8e]
1000:82bb  16                   PUSH SS
1000:82bc  50                   PUSH AX
1000:82bd  e8b019               CALL 0x1000:9c70
1000:82c0  83c404               ADD SP,0x4
1000:82c3  ff7606               PUSH word ptr [BP + 0x6]
1000:82c6  56                   PUSH SI
1000:82c7  e83016               CALL 0x1000:98fa
1000:82ca  83c404               ADD SP,0x4
1000:82cd  5e                   POP SI
1000:82ce  5f                   POP DI
1000:82cf  c9                   LEAVE
1000:82d0  c3                   RET
; undefined 1 bytes at 1000:82d1

; ==== FUNCTION FUN_1000_82d2 entry=1000:82d2 sig=undefined __cdecl16near FUN_1000_82d2(void)
1000:82d2  c8100100             ENTER 0x110,0x0
1000:82d6  57                   PUSH DI
1000:82d7  56                   PUSH SI
1000:82d8  1e                   PUSH DS
1000:82d9  68fc03               PUSH 0x3fc
1000:82dc  680010               PUSH 0x1000
1000:82df  6880b4               PUSH -0x4b80
1000:82e2  6a03                 PUSH 0x3
1000:82e4  6800f0               PUSH -0x1000
1000:82e7  6a00                 PUSH 0x0
1000:82e9  6a00                 PUSH 0x0
1000:82eb  9a0402f011           CALLF 0x11f0:0204
1000:82f0  0bc0                 OR AX,AX
1000:82f2  7403                 JZ 0x1000:82f7
1000:82f4  e9f200               JMP 0x1000:83e9
1000:82f7  ff36fe03             PUSH word ptr [0x3fe]
1000:82fb  ff36fc03             PUSH word ptr [0x3fc]
1000:82ff  680010               PUSH 0x1000
1000:8302  6850bb               PUSH -0x44b0
1000:8305  68ec03               PUSH 0x3ec
1000:8308  9a2402f011           CALLF 0x11f0:0224
1000:830d  8946fc               MOV word ptr [BP + -0x4],AX
1000:8310  8956fe               MOV word ptr [BP + -0x2],DX
1000:8313  ff36fe03             PUSH word ptr [0x3fe]
1000:8317  ff36fc03             PUSH word ptr [0x3fc]
1000:831b  52                   PUSH DX
1000:831c  50                   PUSH AX
1000:831d  52                   PUSH DX
1000:831e  50                   PUSH AX
1000:831f  6a00                 PUSH 0x0
1000:8321  6a00                 PUSH 0x0
1000:8323  9a0c02f011           CALLF 0x11f0:020c
1000:8328  a3fa07               MOV [0x7fa],AX
1000:832b  8916fc07             MOV word ptr [0x7fc],DX
1000:832f  8bc2                 MOV AX,DX
1000:8331  0b06fa07             OR AX,word ptr [0x7fa]
1000:8335  7503                 JNZ 0x1000:833a
1000:8337  e9af00               JMP 0x1000:83e9
1000:833a  ff36fe03             PUSH word ptr [0x3fe]
1000:833e  ff36fc03             PUSH word ptr [0x3fc]
1000:8342  680010               PUSH 0x1000
1000:8345  6858bb               PUSH -0x44a8
1000:8348  68ec03               PUSH 0x3ec
1000:834b  9a2402f011           CALLF 0x11f0:0224
1000:8350  8946f8               MOV word ptr [BP + -0x8],AX
1000:8353  8956fa               MOV word ptr [BP + -0x6],DX
1000:8356  6a00                 PUSH 0x0
1000:8358  6a00                 PUSH 0x0
1000:835a  6a00                 PUSH 0x0
1000:835c  6a00                 PUSH 0x0
1000:835e  ff36fc07             PUSH word ptr [0x7fc]
1000:8362  ff36fa07             PUSH word ptr [0x7fa]
1000:8366  52                   PUSH DX
1000:8367  50                   PUSH AX
1000:8368  6a01                 PUSH 0x1
1000:836a  68b020               PUSH 0x20b0
1000:836d  6a00                 PUSH 0x0
1000:836f  688813               PUSH 0x1388
1000:8372  6a00                 PUSH 0x0
1000:8374  6a00                 PUSH 0x0
1000:8376  9a1402f011           CALLF 0x11f0:0214
1000:837b  8946fc               MOV word ptr [BP + -0x4],AX
1000:837e  8956fe               MOV word ptr [BP + -0x2],DX
1000:8381  0bd0                 OR DX,AX
1000:8383  7464                 JZ 0x1000:83e9
1000:8385  ff76fe               PUSH word ptr [BP + -0x2]
1000:8388  50                   PUSH AX
1000:8389  ff362207             PUSH word ptr [0x722]
1000:838d  ff362007             PUSH word ptr [0x720]
1000:8391  6a00                 PUSH 0x0
1000:8393  680040               PUSH 0x4000
1000:8396  6a00                 PUSH 0x0
1000:8398  6a00                 PUSH 0x0
1000:839a  9a1c02f011           CALLF 0x11f0:021c
1000:839f  ff362207             PUSH word ptr [0x722]
1000:83a3  ff362007             PUSH word ptr [0x720]
1000:83a7  9a7400f011           CALLF 0x11f0:0074
1000:83ac  40                   INC AX
1000:83ad  50                   PUSH AX
1000:83ae  e84129               CALL 0x1000:acf2
1000:83b1  5b                   POP BX
1000:83b2  a32407               MOV [0x724],AX
1000:83b5  89162607             MOV word ptr [0x726],DX
1000:83b9  52                   PUSH DX
1000:83ba  50                   PUSH AX
1000:83bb  ff362207             PUSH word ptr [0x722]
1000:83bf  ff362007             PUSH word ptr [0x720]
1000:83c3  9a6c00f011           CALLF 0x11f0:006c
1000:83c8  ff76fe               PUSH word ptr [BP + -0x2]
1000:83cb  ff76fc               PUSH word ptr [BP + -0x4]
1000:83ce  9a2002f011           CALLF 0x11f0:0220
1000:83d3  33ff                 XOR DI,DI
1000:83d5  a12407               MOV AX,[0x724]
1000:83d8  8b162607             MOV DX,word ptr [0x726]
1000:83dc  8bf0                 MOV SI,AX
1000:83de  8956f6               MOV word ptr [BP + -0xa],DX
1000:83e1  8ec2                 MOV DX,ES
1000:83e3  26803c00             CMP byte ptr ES:[SI],0x0
1000:83e7  7503                 JNZ 0x1000:83ec
1000:83e9  e92b01               JMP 0x1000:8517
1000:83ec  6a0d                 PUSH 0xd
1000:83ee  ff76f6               PUSH word ptr [BP + -0xa]
1000:83f1  56                   PUSH SI
1000:83f2  e8fd8b               CALL 0x1000:0ff2
1000:83f5  83c406               ADD SP,0x6
1000:83f8  8946fc               MOV word ptr [BP + -0x4],AX
1000:83fb  8956fe               MOV word ptr [BP + -0x2],DX
1000:83fe  0bd0                 OR DX,AX
1000:8400  7511                 JNZ 0x1000:8413
1000:8402  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:8406  16                   PUSH SS
1000:8407  50                   PUSH AX
1000:8408  ff76f6               PUSH word ptr [BP + -0xa]
1000:840b  56                   PUSH SI
1000:840c  9a6c00f011           CALLF 0x11f0:006c
1000:8411  eb29                 JMP 0x1000:843c
1000:8413  8bc6                 MOV AX,SI
1000:8415  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:8418  f7d8                 NEG AX
1000:841a  50                   PUSH AX
1000:841b  ff76f6               PUSH word ptr [BP + -0xa]
1000:841e  56                   PUSH SI
1000:841f  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:8423  16                   PUSH SS
1000:8424  51                   PUSH CX
1000:8425  8986f0fe             MOV word ptr [BP + 0xfef0],AX
1000:8429  e86689               CALL 0x1000:0d92
1000:842c  83c40a               ADD SP,0xa
1000:842f  8b9ef0fe             MOV BX,word ptr [BP + 0xfef0]
1000:8433  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:8437  03d8                 ADD BX,AX
1000:8439  c60700               MOV byte ptr [BX],0x0
1000:843c  ff36fe03             PUSH word ptr [0x3fe]
1000:8440  ff36fc03             PUSH word ptr [0x3fc]
1000:8444  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:8448  16                   PUSH SS
1000:8449  50                   PUSH AX
1000:844a  68ec03               PUSH 0x3ec
1000:844d  9a2402f011           CALLF 0x11f0:0224
1000:8452  8946f8               MOV word ptr [BP + -0x8],AX
1000:8455  8956fa               MOV word ptr [BP + -0x6],DX
1000:8458  6a00                 PUSH 0x0
1000:845a  6a00                 PUSH 0x0
1000:845c  6a00                 PUSH 0x0
1000:845e  6a00                 PUSH 0x0
1000:8460  ff36fc07             PUSH word ptr [0x7fc]
1000:8464  ff36fa07             PUSH word ptr [0x7fa]
1000:8468  52                   PUSH DX
1000:8469  50                   PUSH AX
1000:846a  6a01                 PUSH 0x1
1000:846c  68b020               PUSH 0x20b0
1000:846f  6a00                 PUSH 0x0
1000:8471  688813               PUSH 0x1388
1000:8474  6a00                 PUSH 0x0
1000:8476  6a00                 PUSH 0x0
1000:8478  9a1402f011           CALLF 0x11f0:0214
1000:847d  8946fc               MOV word ptr [BP + -0x4],AX
1000:8480  8956fe               MOV word ptr [BP + -0x2],DX
1000:8483  0bd0                 OR DX,AX
1000:8485  7469                 JZ 0x1000:84f0
1000:8487  ff76fe               PUSH word ptr [BP + -0x2]
1000:848a  50                   PUSH AX
1000:848b  ff362207             PUSH word ptr [0x722]
1000:848f  ff362007             PUSH word ptr [0x720]
1000:8493  6a00                 PUSH 0x0
1000:8495  680040               PUSH 0x4000
1000:8498  6a00                 PUSH 0x0
1000:849a  6a00                 PUSH 0x0
1000:849c  9a1c02f011           CALLF 0x11f0:021c
1000:84a1  ff362207             PUSH word ptr [0x722]
1000:84a5  ff362007             PUSH word ptr [0x720]
1000:84a9  9a7400f011           CALLF 0x11f0:0074
1000:84ae  40                   INC AX
1000:84af  50                   PUSH AX
1000:84b0  e83f28               CALL 0x1000:acf2
1000:84b3  5b                   POP BX
1000:84b4  8bdf                 MOV BX,DI
1000:84b6  c1e302               SHL BX,0x2
1000:84b9  8bcb                 MOV CX,BX
1000:84bb  031ee603             ADD BX,word ptr [0x3e6]
1000:84bf  8e06e803             MOV ES,word ptr [0x3e8]
1000:84c3  268907               MOV word ptr ES:[BX],AX
1000:84c6  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:84ca  c41ee603             LES BX,[0x3e6]
1000:84ce  03d9                 ADD BX,CX
1000:84d0  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:84d4  26ff37               PUSH word ptr ES:[BX]
1000:84d7  ff362207             PUSH word ptr [0x722]
1000:84db  ff362007             PUSH word ptr [0x720]
1000:84df  9a6c00f011           CALLF 0x11f0:006c
1000:84e4  47                   INC DI
1000:84e5  ff76fe               PUSH word ptr [BP + -0x2]
1000:84e8  ff76fc               PUSH word ptr [BP + -0x4]
1000:84eb  9a2002f011           CALLF 0x11f0:0220
1000:84f0  897ef2               MOV word ptr [BP + -0xe],DI
1000:84f3  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:84f6  eb07                 JMP 0x1000:84ff
1000:84f8  26803c0d             CMP byte ptr ES:[SI],0xd
1000:84fc  7407                 JZ 0x1000:8505
1000:84fe  46                   INC SI
1000:84ff  26803c00             CMP byte ptr ES:[SI],0x0
1000:8503  75f3                 JNZ 0x1000:84f8
1000:8505  26803c0d             CMP byte ptr ES:[SI],0xd
1000:8509  7409                 JZ 0x1000:8514
1000:850b  26803c0a             CMP byte ptr ES:[SI],0xa
1000:850f  7403                 JZ 0x1000:8514
1000:8511  e9cffe               JMP 0x1000:83e3
1000:8514  46                   INC SI
1000:8515  ebee                 JMP 0x1000:8505
1000:8517  5e                   POP SI
1000:8518  5f                   POP DI
1000:8519  c9                   LEAVE
1000:851a  c3                   RET
; undefined 1 bytes at 1000:851b

; ==== FUNCTION FUN_1000_851c entry=1000:851c sig=undefined __cdecl16near FUN_1000_851c(int param_1)
1000:851c  c8120400             ENTER 0x412,0x0
1000:8520  57                   PUSH DI
1000:8521  56                   PUSH SI
1000:8522  33ff                 XOR DI,DI
1000:8524  8bdf                 MOV BX,DI
1000:8526  c1e302               SHL BX,0x2
1000:8529  c436e603             LES SI,[0x3e6]
1000:852d  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:8531  260b00               OR AX,word ptr ES:[BX + SI]
1000:8534  7503                 JNZ 0x1000:8539
1000:8536  e97402               JMP 0x1000:87ad
1000:8539  8bdf                 MOV BX,DI
1000:853b  c1e302               SHL BX,0x2
1000:853e  26c418               LES BX,ES:[BX + SI]
1000:8541  26803f22             CMP byte ptr ES:[BX],0x22
1000:8545  7571                 JNZ 0x1000:85b8
1000:8547  6a22                 PUSH 0x22
1000:8549  8bdf                 MOV BX,DI
1000:854b  c1e302               SHL BX,0x2
1000:854e  03de                 ADD BX,SI
1000:8550  8e06e803             MOV ES,word ptr [0x3e8]
1000:8554  268b07               MOV AX,word ptr ES:[BX]
1000:8557  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:855b  40                   INC AX
1000:855c  8bf0                 MOV SI,AX
1000:855e  8956f6               MOV word ptr [BP + -0xa],DX
1000:8561  52                   PUSH DX
1000:8562  50                   PUSH AX
1000:8563  e88c8a               CALL 0x1000:0ff2
1000:8566  83c406               ADD SP,0x6
1000:8569  8946fc               MOV word ptr [BP + -0x4],AX
1000:856c  8956fe               MOV word ptr [BP + -0x2],DX
1000:856f  0bd0                 OR DX,AX
1000:8571  7445                 JZ 0x1000:85b8
1000:8573  897ef2               MOV word ptr [BP + -0xe],DI
1000:8576  8bc6                 MOV AX,SI
1000:8578  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:857b  f7d8                 NEG AX
1000:857d  50                   PUSH AX
1000:857e  ff76f6               PUSH word ptr [BP + -0xa]
1000:8581  56                   PUSH SI
1000:8582  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:8586  16                   PUSH SS
1000:8587  51                   PUSH CX
1000:8588  8bf8                 MOV DI,AX
1000:858a  e80588               CALL 0x1000:0d92
1000:858d  83c40a               ADD SP,0xa
1000:8590  c683f2fe00           MOV byte ptr [BP + DI + 0xfef2],0x0
1000:8595  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:8598  eb07                 JMP 0x1000:85a1
1000:859a  26803c0d             CMP byte ptr ES:[SI],0xd
1000:859e  7407                 JZ 0x1000:85a7
1000:85a0  46                   INC SI
1000:85a1  26803c00             CMP byte ptr ES:[SI],0x0
1000:85a5  75f3                 JNZ 0x1000:859a
1000:85a7  26803c00             CMP byte ptr ES:[SI],0x0
1000:85ab  7402                 JZ 0x1000:85af
1000:85ad  46                   INC SI
1000:85ae  46                   INC SI
1000:85af  26803c00             CMP byte ptr ES:[SI],0x0
1000:85b3  7507                 JNZ 0x1000:85bc
1000:85b5  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:85b8  47                   INC DI
1000:85b9  e968ff               JMP 0x1000:8524
1000:85bc  26803c22             CMP byte ptr ES:[SI],0x22
1000:85c0  7403                 JZ 0x1000:85c5
1000:85c2  e9d001               JMP 0x1000:8795
1000:85c5  8bc6                 MOV AX,SI
1000:85c7  46                   INC SI
1000:85c8  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:85cb  8946f8               MOV word ptr [BP + -0x8],AX
1000:85ce  894efa               MOV word ptr [BP + -0x6],CX
1000:85d1  6a22                 PUSH 0x22
1000:85d3  51                   PUSH CX
1000:85d4  56                   PUSH SI
1000:85d5  e81a8a               CALL 0x1000:0ff2
1000:85d8  83c406               ADD SP,0x6
1000:85db  8bf8                 MOV DI,AX
1000:85dd  8956fe               MOV word ptr [BP + -0x2],DX
1000:85e0  0bd0                 OR DX,AX
1000:85e2  7457                 JZ 0x1000:863b
1000:85e4  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:85e7  8986eefb             MOV word ptr [BP + 0xfbee],AX
1000:85eb  898ef0fb             MOV word ptr [BP + 0xfbf0],CX
1000:85ef  2bfe                 SUB DI,SI
1000:85f1  57                   PUSH DI
1000:85f2  ff76f6               PUSH word ptr [BP + -0xa]
1000:85f5  56                   PUSH SI
1000:85f6  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:85fa  16                   PUSH SS
1000:85fb  50                   PUSH AX
1000:85fc  e89387               CALL 0x1000:0d92
1000:85ff  83c40a               ADD SP,0xa
1000:8602  c683f2fd00           MOV byte ptr [BP + DI + 0xfdf2],0x0
1000:8607  8b86eefb             MOV AX,word ptr [BP + 0xfbee]
1000:860b  8b96f0fb             MOV DX,word ptr [BP + 0xfbf0]
1000:860f  40                   INC AX
1000:8610  8bf0                 MOV SI,AX
1000:8612  8956f6               MOV word ptr [BP + -0xa],DX
1000:8615  8ec2                 MOV DX,ES
1000:8617  8bd8                 MOV BX,AX
1000:8619  26803f2c             CMP byte ptr ES:[BX],0x2c
1000:861d  751c                 JNZ 0x1000:863b
1000:861f  26807c0122           CMP byte ptr ES:[SI + 0x1],0x22
1000:8624  7515                 JNZ 0x1000:863b
1000:8626  6a22                 PUSH 0x22
1000:8628  46                   INC SI
1000:8629  46                   INC SI
1000:862a  52                   PUSH DX
1000:862b  56                   PUSH SI
1000:862c  e8c389               CALL 0x1000:0ff2
1000:862f  83c406               ADD SP,0x6
1000:8632  8bf8                 MOV DI,AX
1000:8634  8956fe               MOV word ptr [BP + -0x2],DX
1000:8637  0bd0                 OR DX,AX
1000:8639  7503                 JNZ 0x1000:863e
1000:863b  e95701               JMP 0x1000:8795
1000:863e  2bfe                 SUB DI,SI
1000:8640  57                   PUSH DI
1000:8641  ff76f6               PUSH word ptr [BP + -0xa]
1000:8644  56                   PUSH SI
1000:8645  8d86f2fc             LEA AX,[BP + 0xfcf2]
1000:8649  16                   PUSH SS
1000:864a  50                   PUSH AX
1000:864b  e84487               CALL 0x1000:0d92
1000:864e  83c40a               ADD SP,0xa
1000:8651  c683f2fc00           MOV byte ptr [BP + DI + 0xfcf2],0x0
1000:8656  8d86f2fc             LEA AX,[BP + 0xfcf2]
1000:865a  16                   PUSH SS
1000:865b  50                   PUSH AX
1000:865c  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:865f  c1e302               SHL BX,0x2
1000:8662  c43ed803             LES DI,[0x3d8]
1000:8666  268b01               MOV AX,word ptr ES:[BX + DI]
1000:8669  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:866d  80c402               ADD AH,0x2
1000:8670  52                   PUSH DX
1000:8671  50                   PUSH AX
1000:8672  9af401f011           CALLF 0x11f0:01f4
1000:8677  0bc0                 OR AX,AX
1000:8679  744b                 JZ 0x1000:86c6
1000:867b  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:867f  16                   PUSH SS
1000:8680  50                   PUSH AX
1000:8681  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:8684  c1e302               SHL BX,0x2
1000:8687  c43ed803             LES DI,[0x3d8]
1000:868b  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:868f  26ff31               PUSH word ptr ES:[BX + DI]
1000:8692  9af401f011           CALLF 0x11f0:01f4
1000:8697  0bc0                 OR AX,AX
1000:8699  7403                 JZ 0x1000:869e
1000:869b  e9f700               JMP 0x1000:8795
1000:869e  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:86a2  16                   PUSH SS
1000:86a3  50                   PUSH AX
1000:86a4  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:86a7  c1e302               SHL BX,0x2
1000:86aa  c43ed803             LES DI,[0x3d8]
1000:86ae  268b01               MOV AX,word ptr ES:[BX + DI]
1000:86b1  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:86b5  80c401               ADD AH,0x1
1000:86b8  52                   PUSH DX
1000:86b9  50                   PUSH AX
1000:86ba  9af401f011           CALLF 0x11f0:01f4
1000:86bf  0bc0                 OR AX,AX
1000:86c1  7403                 JZ 0x1000:86c6
1000:86c3  e9cf00               JMP 0x1000:8795
1000:86c6  c45ef8               LES BX,[BP + -0x8]
1000:86c9  26c6072a             MOV byte ptr ES:[BX],0x2a
1000:86cd  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:86d1  16                   PUSH SS
1000:86d2  51                   PUSH CX
1000:86d3  680010               PUSH 0x1000
1000:86d6  6860bb               PUSH -0x44a0
1000:86d9  8d96f2fb             LEA DX,[BP + 0xfbf2]
1000:86dd  16                   PUSH SS
1000:86de  52                   PUSH DX
1000:86df  9aec01f011           CALLF 0x11f0:01ec
1000:86e4  83c40c               ADD SP,0xc
1000:86e7  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:86eb  16                   PUSH SS
1000:86ec  50                   PUSH AX
1000:86ed  e8c200               CALL 0x1000:87b2
1000:86f0  83c404               ADD SP,0x4
1000:86f3  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:86f7  16                   PUSH SS
1000:86f8  50                   PUSH AX
1000:86f9  680010               PUSH 0x1000
1000:86fc  6872bb               PUSH -0x448e
1000:86ff  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8703  16                   PUSH SS
1000:8704  50                   PUSH AX
1000:8705  9aec01f011           CALLF 0x11f0:01ec
1000:870a  83c40c               ADD SP,0xc
1000:870d  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8711  16                   PUSH SS
1000:8712  50                   PUSH AX
1000:8713  e89c00               CALL 0x1000:87b2
1000:8716  83c404               ADD SP,0x4
1000:8719  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:871d  16                   PUSH SS
1000:871e  50                   PUSH AX
1000:871f  680010               PUSH 0x1000
1000:8722  6884bb               PUSH -0x447c
1000:8725  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8729  16                   PUSH SS
1000:872a  50                   PUSH AX
1000:872b  9aec01f011           CALLF 0x11f0:01ec
1000:8730  83c40c               ADD SP,0xc
1000:8733  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8737  16                   PUSH SS
1000:8738  50                   PUSH AX
1000:8739  e87600               CALL 0x1000:87b2
1000:873c  83c404               ADD SP,0x4
1000:873f  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:8742  c1e302               SHL BX,0x2
1000:8745  c43ee603             LES DI,[0x3e6]
1000:8749  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:874d  26ff31               PUSH word ptr ES:[BX + DI]
1000:8750  e8c100               CALL 0x1000:8814
1000:8753  83c404               ADD SP,0x4
1000:8756  0bc0                 OR AX,AX
1000:8758  743b                 JZ 0x1000:8795
1000:875a  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:875e  16                   PUSH SS
1000:875f  50                   PUSH AX
1000:8760  680010               PUSH 0x1000
1000:8763  6896bb               PUSH -0x446a
1000:8766  9af401f011           CALLF 0x11f0:01f4
1000:876b  0bc0                 OR AX,AX
1000:876d  7426                 JZ 0x1000:8795
1000:876f  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:8773  16                   PUSH SS
1000:8774  50                   PUSH AX
1000:8775  680010               PUSH 0x1000
1000:8778  689ebb               PUSH -0x4462
1000:877b  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:877f  16                   PUSH SS
1000:8780  50                   PUSH AX
1000:8781  9aec01f011           CALLF 0x11f0:01ec
1000:8786  83c40c               ADD SP,0xc
1000:8789  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:878d  16                   PUSH SS
1000:878e  50                   PUSH AX
1000:878f  e82000               CALL 0x1000:87b2
1000:8792  83c404               ADD SP,0x4
1000:8795  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:8798  eb0a                 JMP 0x1000:87a4
1000:879a  26803c0d             CMP byte ptr ES:[SI],0xd
1000:879e  7503                 JNZ 0x1000:87a3
1000:87a0  e904fe               JMP 0x1000:85a7
1000:87a3  46                   INC SI
1000:87a4  26803c00             CMP byte ptr ES:[SI],0x0
1000:87a8  75f0                 JNZ 0x1000:879a
1000:87aa  e9fafd               JMP 0x1000:85a7
1000:87ad  5e                   POP SI
1000:87ae  5f                   POP DI
1000:87af  c9                   LEAVE
1000:87b0  c3                   RET
; undefined 1 bytes at 1000:87b1

; ==== FUNCTION FUN_1000_87b2 entry=1000:87b2 sig=undefined __cdecl16near FUN_1000_87b2(undefined2 param_1, undefined2 param_2)
1000:87b2  c8040000             ENTER 0x4,0x0
1000:87b6  56                   PUSH SI
1000:87b7  a1fc07               MOV AX,[0x7fc]
1000:87ba  0b06fa07             OR AX,word ptr [0x7fa]
1000:87be  7451                 JZ 0x1000:8811
1000:87c0  8b7604               MOV SI,word ptr [BP + 0x4]
1000:87c3  ff36fe03             PUSH word ptr [0x3fe]
1000:87c7  ff36fc03             PUSH word ptr [0x3fc]
1000:87cb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:87ce  50                   PUSH AX
1000:87cf  56                   PUSH SI
1000:87d0  50                   PUSH AX
1000:87d1  56                   PUSH SI
1000:87d2  9a7400f011           CALLF 0x11f0:0074
1000:87d7  40                   INC AX
1000:87d8  99                   CWD
1000:87d9  52                   PUSH DX
1000:87da  50                   PUSH AX
1000:87db  6a00                 PUSH 0x0
1000:87dd  6a00                 PUSH 0x0
1000:87df  6a00                 PUSH 0x0
1000:87e1  6a00                 PUSH 0x0
1000:87e3  6a00                 PUSH 0x0
1000:87e5  6a00                 PUSH 0x0
1000:87e7  9a1802f011           CALLF 0x11f0:0218
1000:87ec  52                   PUSH DX
1000:87ed  50                   PUSH AX
1000:87ee  6aff                 PUSH -0x1
1000:87f0  6aff                 PUSH -0x1
1000:87f2  ff36fc07             PUSH word ptr [0x7fc]
1000:87f6  ff36fa07             PUSH word ptr [0x7fa]
1000:87fa  6a00                 PUSH 0x0
1000:87fc  6a00                 PUSH 0x0
1000:87fe  6a00                 PUSH 0x0
1000:8800  685040               PUSH 0x4050
1000:8803  6a00                 PUSH 0x0
1000:8805  68e803               PUSH 0x3e8
1000:8808  6a00                 PUSH 0x0
1000:880a  6a00                 PUSH 0x0
1000:880c  9a1402f011           CALLF 0x11f0:0214
1000:8811  5e                   POP SI
1000:8812  c9                   LEAVE
1000:8813  c3                   RET

; ==== FUNCTION FUN_1000_8814 entry=1000:8814 sig=undefined2 __cdecl16near FUN_1000_8814(char * param_1, undefined2 param_2)
1000:8814  55                   PUSH BP
1000:8815  8bec                 MOV BP,SP
1000:8817  57                   PUSH DI
1000:8818  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:881b  8b4606               MOV AX,word ptr [BP + 0x6]
1000:881e  8bdf                 MOV BX,DI
1000:8820  8ec0                 MOV AX,ES
1000:8822  eb07                 JMP 0x1000:882b
1000:8824  26803f0d             CMP byte ptr ES:[BX],0xd
1000:8828  7407                 JZ 0x1000:8831
1000:882a  43                   INC BX
1000:882b  26803f00             CMP byte ptr ES:[BX],0x0
1000:882f  75f3                 JNZ 0x1000:8824
1000:8831  26803f00             CMP byte ptr ES:[BX],0x0
1000:8835  7402                 JZ 0x1000:8839
1000:8837  43                   INC BX
1000:8838  43                   INC BX
1000:8839  26803f00             CMP byte ptr ES:[BX],0x0
1000:883d  741c                 JZ 0x1000:885b
1000:883f  26803f22             CMP byte ptr ES:[BX],0x22
1000:8843  7411                 JZ 0x1000:8856
1000:8845  eb07                 JMP 0x1000:884e
1000:8847  26803f0d             CMP byte ptr ES:[BX],0xd
1000:884b  74e4                 JZ 0x1000:8831
1000:884d  43                   INC BX
1000:884e  26803f00             CMP byte ptr ES:[BX],0x0
1000:8852  75f3                 JNZ 0x1000:8847
1000:8854  ebdb                 JMP 0x1000:8831
1000:8856  33c0                 XOR AX,AX
1000:8858  5f                   POP DI
1000:8859  c9                   LEAVE
1000:885a  c3                   RET
1000:885b  8e4606               MOV ES,word ptr [BP + 0x6]
1000:885e  26c6052a             MOV byte ptr ES:[DI],0x2a
1000:8862  b80100               MOV AX,0x1
1000:8865  5f                   POP DI
1000:8866  c9                   LEAVE
1000:8867  c3                   RET

; ==== FUNCTION FUN_1000_8868 entry=1000:8868 sig=undefined __cdecl16near FUN_1000_8868(int param_1, char * param_2)
1000:8868  c8220300             ENTER 0x322,0x0
1000:886c  57                   PUSH DI
1000:886d  56                   PUSH SI
1000:886e  c47606               LES SI,[BP + 0x6]
1000:8871  eb0d                 JMP 0x1000:8880
1000:8873  26803c0d             CMP byte ptr ES:[SI],0xd
1000:8877  740d                 JZ 0x1000:8886
1000:8879  26803c00             CMP byte ptr ES:[SI],0x0
1000:887d  7407                 JZ 0x1000:8886
1000:887f  46                   INC SI
1000:8880  26803c0a             CMP byte ptr ES:[SI],0xa
1000:8884  75ed                 JNZ 0x1000:8873
1000:8886  26803c0d             CMP byte ptr ES:[SI],0xd
1000:888a  7406                 JZ 0x1000:8892
1000:888c  26803c0a             CMP byte ptr ES:[SI],0xa
1000:8890  7503                 JNZ 0x1000:8895
1000:8892  46                   INC SI
1000:8893  ebf1                 JMP 0x1000:8886
1000:8895  26803c00             CMP byte ptr ES:[SI],0x0
1000:8899  7417                 JZ 0x1000:88b2
1000:889b  8c46f6               MOV word ptr [BP + -0xa],ES
1000:889e  8d86defc             LEA AX,[BP + 0xfcde]
1000:88a2  16                   PUSH SS
1000:88a3  50                   PUSH AX
1000:88a4  ff76f6               PUSH word ptr [BP + -0xa]
1000:88a7  56                   PUSH SI
1000:88a8  9a6c00f011           CALLF 0x11f0:006c
1000:88ad  8976f4               MOV word ptr [BP + -0xc],SI
1000:88b0  eb1d                 JMP 0x1000:88cf
1000:88b2  8d86defc             LEA AX,[BP + 0xfcde]
1000:88b6  16                   PUSH SS
1000:88b7  50                   PUSH AX
1000:88b8  ff7608               PUSH word ptr [BP + 0x8]
1000:88bb  ff7606               PUSH word ptr [BP + 0x6]
1000:88be  9a6c00f011           CALLF 0x11f0:006c
1000:88c3  8b4606               MOV AX,word ptr [BP + 0x6]
1000:88c6  8b5608               MOV DX,word ptr [BP + 0x8]
1000:88c9  8946f4               MOV word ptr [BP + -0xc],AX
1000:88cc  8956f6               MOV word ptr [BP + -0xa],DX
1000:88cf  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:88d2  0bff                 OR DI,DI
1000:88d4  7503                 JNZ 0x1000:88d9
1000:88d6  e98f01               JMP 0x1000:8a68
1000:88d9  57                   PUSH DI
1000:88da  8d46e2               LEA AX,[BP + -0x1e]
1000:88dd  16                   PUSH SS
1000:88de  50                   PUSH AX
1000:88df  9a3401f011           CALLF 0x11f0:0134
1000:88e4  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:88e7  2946e6               SUB word ptr [BP + -0x1a],AX
1000:88ea  57                   PUSH DI
1000:88eb  6a31                 PUSH 0x31
1000:88ed  6a00                 PUSH 0x0
1000:88ef  6a00                 PUSH 0x0
1000:88f1  6a00                 PUSH 0x0
1000:88f3  9ab801f011           CALLF 0x11f0:01b8
1000:88f8  8946ec               MOV word ptr [BP + -0x14],AX
1000:88fb  57                   PUSH DI
1000:88fc  9a7001f011           CALLF 0x11f0:0170
1000:8901  8bf0                 MOV SI,AX
1000:8903  837eec00             CMP word ptr [BP + -0x14],0x0
1000:8907  740c                 JZ 0x1000:8915
1000:8909  50                   PUSH AX
1000:890a  ff76ec               PUSH word ptr [BP + -0x14]
1000:890d  9ad800f011           CALLF 0x11f0:00d8
1000:8912  8946ea               MOV word ptr [BP + -0x16],AX
1000:8915  56                   PUSH SI
1000:8916  8d86defc             LEA AX,[BP + 0xfcde]
1000:891a  16                   PUSH SS
1000:891b  50                   PUSH AX
1000:891c  ff7608               PUSH word ptr [BP + 0x8]
1000:891f  ff7606               PUSH word ptr [BP + 0x6]
1000:8922  9a7400f011           CALLF 0x11f0:0074
1000:8927  50                   PUSH AX
1000:8928  8d46ee               LEA AX,[BP + -0x12]
1000:892b  16                   PUSH SS
1000:892c  50                   PUSH AX
1000:892d  9a1001f011           CALLF 0x11f0:0110
1000:8932  8976f2               MOV word ptr [BP + -0xe],SI
1000:8935  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:8938  3946ee               CMP word ptr [BP + -0x12],AX
1000:893b  7d03                 JGE 0x1000:8940
1000:893d  e90c01               JMP 0x1000:8a4c
1000:8940  8d8ee2fe             LEA CX,[BP + 0xfee2]
1000:8944  16                   PUSH SS
1000:8945  51                   PUSH CX
1000:8946  8d96defc             LEA DX,[BP + 0xfcde]
1000:894a  16                   PUSH SS
1000:894b  52                   PUSH DX
1000:894c  680001               PUSH 0x100
1000:894f  9ac400f011           CALLF 0x11f0:00c4
1000:8954  c646e100             MOV byte ptr [BP + -0x1f],0x0
1000:8958  8d86e2fe             LEA AX,[BP + 0xfee2]
1000:895c  8946f8               MOV word ptr [BP + -0x8],AX
1000:895f  8c56fa               MOV word ptr [BP + -0x6],SS
1000:8962  8bf8                 MOV DI,AX
1000:8964  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8967  eb07                 JMP 0x1000:8970
1000:8969  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:896d  7407                 JZ 0x1000:8976
1000:896f  47                   INC DI
1000:8970  26803d00             CMP byte ptr ES:[DI],0x0
1000:8974  75f3                 JNZ 0x1000:8969
1000:8976  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:897a  7501                 JNZ 0x1000:897d
1000:897c  47                   INC DI
1000:897d  897ef8               MOV word ptr [BP + -0x8],DI
1000:8980  e9ad00               JMP 0x1000:8a30
1000:8983  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8986  8bf7                 MOV SI,DI
1000:8988  8c46fe               MOV word ptr [BP + -0x2],ES
1000:898b  26803d2e             CMP byte ptr ES:[DI],0x2e
1000:898f  751e                 JNZ 0x1000:89af
1000:8991  eb07                 JMP 0x1000:899a
1000:8993  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:8997  7407                 JZ 0x1000:89a0
1000:8999  46                   INC SI
1000:899a  26803c00             CMP byte ptr ES:[SI],0x0
1000:899e  75f3                 JNZ 0x1000:8993
1000:89a0  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:89a4  7509                 JNZ 0x1000:89af
1000:89a6  eb06                 JMP 0x1000:89ae
1000:89a8  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:89ac  7407                 JZ 0x1000:89b5
1000:89ae  46                   INC SI
1000:89af  26803c00             CMP byte ptr ES:[SI],0x0
1000:89b3  75f3                 JNZ 0x1000:89a8
1000:89b5  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:89b8  26803c00             CMP byte ptr ES:[SI],0x0
1000:89bc  7439                 JZ 0x1000:89f7
1000:89be  8bc6                 MOV AX,SI
1000:89c0  2bc7                 SUB AX,DI
1000:89c2  3d0300               CMP AX,0x3
1000:89c5  7e30                 JLE 0x1000:89f7
1000:89c7  8d86e2fd             LEA AX,[BP + 0xfde2]
1000:89cb  16                   PUSH SS
1000:89cc  50                   PUSH AX
1000:89cd  ff76fe               PUSH word ptr [BP + -0x2]
1000:89d0  56                   PUSH SI
1000:89d1  9a6c00f011           CALLF 0x11f0:006c
1000:89d6  ff76fa               PUSH word ptr [BP + -0x6]
1000:89d9  57                   PUSH DI
1000:89da  680010               PUSH 0x1000
1000:89dd  6816bb               PUSH -0x44ea
1000:89e0  9a6c00f011           CALLF 0x11f0:006c
1000:89e5  8bc7                 MOV AX,DI
1000:89e7  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:89ea  050300               ADD AX,0x3
1000:89ed  52                   PUSH DX
1000:89ee  50                   PUSH AX
1000:89ef  8d86e2fd             LEA AX,[BP + 0xfde2]
1000:89f3  16                   PUSH SS
1000:89f4  50                   PUSH AX
1000:89f5  eb19                 JMP 0x1000:8a10
1000:89f7  8d86e2fe             LEA AX,[BP + 0xfee2]
1000:89fb  16                   PUSH SS
1000:89fc  50                   PUSH AX
1000:89fd  9a7400f011           CALLF 0x11f0:0074
1000:8a02  8bf0                 MOV SI,AX
1000:8a04  8d82defe             LEA AX,[BP + SI + 0xfede]
1000:8a08  16                   PUSH SS
1000:8a09  50                   PUSH AX
1000:8a0a  680010               PUSH 0x1000
1000:8a0d  6816bb               PUSH -0x44ea
1000:8a10  9a6c00f011           CALLF 0x11f0:006c
1000:8a15  ff76f2               PUSH word ptr [BP + -0xe]
1000:8a18  8d8ee2fe             LEA CX,[BP + 0xfee2]
1000:8a1c  16                   PUSH SS
1000:8a1d  51                   PUSH CX
1000:8a1e  16                   PUSH SS
1000:8a1f  51                   PUSH CX
1000:8a20  9a7400f011           CALLF 0x11f0:0074
1000:8a25  50                   PUSH AX
1000:8a26  8d46ee               LEA AX,[BP + -0x12]
1000:8a29  16                   PUSH SS
1000:8a2a  50                   PUSH AX
1000:8a2b  9a1001f011           CALLF 0x11f0:0110
1000:8a30  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:8a33  3946ee               CMP word ptr [BP + -0x12],AX
1000:8a36  7c03                 JL 0x1000:8a3b
1000:8a38  e948ff               JMP 0x1000:8983
1000:8a3b  ff76f6               PUSH word ptr [BP + -0xa]
1000:8a3e  ff76f4               PUSH word ptr [BP + -0xc]
1000:8a41  8d86e2fe             LEA AX,[BP + 0xfee2]
1000:8a45  16                   PUSH SS
1000:8a46  50                   PUSH AX
1000:8a47  9a6c00f011           CALLF 0x11f0:006c
1000:8a4c  837eec00             CMP word ptr [BP + -0x14],0x0
1000:8a50  740b                 JZ 0x1000:8a5d
1000:8a52  ff76f2               PUSH word ptr [BP + -0xe]
1000:8a55  ff76ea               PUSH word ptr [BP + -0x16]
1000:8a58  9ad800f011           CALLF 0x11f0:00d8
1000:8a5d  ff7604               PUSH word ptr [BP + 0x4]
1000:8a60  ff76f2               PUSH word ptr [BP + -0xe]
1000:8a63  9a7401f011           CALLF 0x11f0:0174
1000:8a68  5e                   POP SI
1000:8a69  5f                   POP DI
1000:8a6a  c9                   LEAVE
1000:8a6b  c3                   RET

; ==== FUNCTION FUN_1000_8a6c entry=1000:8a6c sig=undefined2 __cdecl16near FUN_1000_8a6c(void)
1000:8a6c  c80c0200             ENTER 0x20c,0x0
1000:8a70  56                   PUSH SI
1000:8a71  833ef80300           CMP word ptr [0x3f8],0x0
1000:8a76  7436                 JZ 0x1000:8aae
1000:8a78  8d46fc               LEA AX,[BP + -0x4]
1000:8a7b  16                   PUSH SS
1000:8a7c  50                   PUSH AX
1000:8a7d  6a00                 PUSH 0x0
1000:8a7f  6a1f                 PUSH 0x1f
1000:8a81  6a00                 PUSH 0x0
1000:8a83  6a00                 PUSH 0x0
1000:8a85  ff369a00             PUSH word ptr [0x9a]
1000:8a89  ff369800             PUSH word ptr [0x98]
1000:8a8d  680080               PUSH -0x8000
1000:8a90  6a02                 PUSH 0x2
1000:8a92  6a00                 PUSH 0x0
1000:8a94  6a05                 PUSH 0x5
1000:8a96  6a00                 PUSH 0x0
1000:8a98  6a09                 PUSH 0x9
1000:8a9a  ff366407             PUSH word ptr [0x764]
1000:8a9e  ff366207             PUSH word ptr [0x762]
1000:8aa2  9aa8b40010           CALLF 0x1000:b4a8
1000:8aa7  83c420               ADD SP,0x20
1000:8aaa  0bd0                 OR DX,AX
1000:8aac  7403                 JZ 0x1000:8ab1
1000:8aae  e92702               JMP 0x1000:8cd8
1000:8ab1  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:8ab6  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:8abb  8d46f4               LEA AX,[BP + -0xc]
1000:8abe  16                   PUSH SS
1000:8abf  50                   PUSH AX
1000:8ac0  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:8ac4  16                   PUSH SS
1000:8ac5  50                   PUSH AX
1000:8ac6  8d46f8               LEA AX,[BP + -0x8]
1000:8ac9  16                   PUSH SS
1000:8aca  50                   PUSH AX
1000:8acb  6a00                 PUSH 0x0
1000:8acd  6a00                 PUSH 0x0
1000:8acf  ff7606               PUSH word ptr [BP + 0x6]
1000:8ad2  ff7604               PUSH word ptr [BP + 0x4]
1000:8ad5  ff76fe               PUSH word ptr [BP + -0x2]
1000:8ad8  ff76fc               PUSH word ptr [BP + -0x4]
1000:8adb  6a00                 PUSH 0x0
1000:8add  6a06                 PUSH 0x6
1000:8adf  6a00                 PUSH 0x0
1000:8ae1  6a1f                 PUSH 0x1f
1000:8ae3  ff368007             PUSH word ptr [0x780]
1000:8ae7  ff367e07             PUSH word ptr [0x77e]
1000:8aeb  9aa8b40010           CALLF 0x1000:b4a8
1000:8af0  83c424               ADD SP,0x24
1000:8af3  0bd0                 OR DX,AX
1000:8af5  7403                 JZ 0x1000:8afa
1000:8af7  e9c001               JMP 0x1000:8cba
1000:8afa  beffff               MOV SI,0xffff
1000:8afd  837ef801             CMP word ptr [BP + -0x8],0x1
1000:8b01  7516                 JNZ 0x1000:8b19
1000:8b03  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8b07  7510                 JNZ 0x1000:8b19
1000:8b09  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:8b0d  16                   PUSH SS
1000:8b0e  50                   PUSH AX
1000:8b0f  e8aa82               CALL 0x1000:0dbc
1000:8b12  83c404               ADD SP,0x4
1000:8b15  8bf0                 MOV SI,AX
1000:8b17  eb28                 JMP 0x1000:8b41
1000:8b19  837ef804             CMP word ptr [BP + -0x8],0x4
1000:8b1d  7506                 JNZ 0x1000:8b25
1000:8b1f  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8b23  7418                 JZ 0x1000:8b3d
1000:8b25  837ef803             CMP word ptr [BP + -0x8],0x3
1000:8b29  7516                 JNZ 0x1000:8b41
1000:8b2b  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8b2f  7510                 JNZ 0x1000:8b41
1000:8b31  837ef404             CMP word ptr [BP + -0xc],0x4
1000:8b35  750a                 JNZ 0x1000:8b41
1000:8b37  837ef600             CMP word ptr [BP + -0xa],0x0
1000:8b3b  7504                 JNZ 0x1000:8b41
1000:8b3d  8bb6f4fe             MOV SI,word ptr [BP + 0xfef4]
1000:8b41  0bf6                 OR SI,SI
1000:8b43  7f05                 JG 0x1000:8b4a
1000:8b45  beffff               MOV SI,0xffff
1000:8b48  eb15                 JMP 0x1000:8b5f
1000:8b4a  833ec00600           CMP word ptr [0x6c0],0x0
1000:8b4f  7405                 JZ 0x1000:8b56
1000:8b51  b80100               MOV AX,0x1
1000:8b54  eb03                 JMP 0x1000:8b59
1000:8b56  8b460a               MOV AX,word ptr [BP + 0xa]
1000:8b59  2bf0                 SUB SI,AX
1000:8b5b  7902                 JNS 0x1000:8b5f
1000:8b5d  33f6                 XOR SI,SI
1000:8b5f  0bf6                 OR SI,SI
1000:8b61  7403                 JZ 0x1000:8b66
1000:8b63  e90801               JMP 0x1000:8c6e
1000:8b66  680001               PUSH 0x100
1000:8b69  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:8b6d  16                   PUSH SS
1000:8b6e  50                   PUSH AX
1000:8b6f  6a26                 PUSH 0x26
1000:8b71  ff36ce07             PUSH word ptr [0x7ce]
1000:8b75  e8aa15               CALL 0x1000:a122
1000:8b78  83c40a               ADD SP,0xa
1000:8b7b  ff7606               PUSH word ptr [BP + 0x6]
1000:8b7e  ff7604               PUSH word ptr [BP + 0x4]
1000:8b81  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:8b85  16                   PUSH SS
1000:8b86  50                   PUSH AX
1000:8b87  ff369807             PUSH word ptr [0x798]
1000:8b8b  ff369607             PUSH word ptr [0x796]
1000:8b8f  9aec01f011           CALLF 0x11f0:01ec
1000:8b94  83c40c               ADD SP,0xc
1000:8b97  680001               PUSH 0x100
1000:8b9a  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:8b9e  16                   PUSH SS
1000:8b9f  50                   PUSH AX
1000:8ba0  6a27                 PUSH 0x27
1000:8ba2  ff36ce07             PUSH word ptr [0x7ce]
1000:8ba6  e87915               CALL 0x1000:a122
1000:8ba9  83c40a               ADD SP,0xa
1000:8bac  ff369807             PUSH word ptr [0x798]
1000:8bb0  ff369607             PUSH word ptr [0x796]
1000:8bb4  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:8bb8  16                   PUSH SS
1000:8bb9  50                   PUSH AX
1000:8bba  9a7000f011           CALLF 0x11f0:0070
1000:8bbf  3936ba06             CMP word ptr [0x6ba],SI
1000:8bc3  7576                 JNZ 0x1000:8c3b
1000:8bc5  3936d403             CMP word ptr [0x3d4],SI
1000:8bc9  7570                 JNZ 0x1000:8c3b
1000:8bcb  39361c07             CMP word ptr [0x71c],SI
1000:8bcf  7405                 JZ 0x1000:8bd6
1000:8bd1  beed03               MOV SI,0x3ed
1000:8bd4  eb68                 JMP 0x1000:8c3e
1000:8bd6  39363407             CMP word ptr [0x734],SI
1000:8bda  740b                 JZ 0x1000:8be7
1000:8bdc  ff36cc07             PUSH word ptr [0x7cc]
1000:8be0  6a19                 PUSH 0x19
1000:8be2  9a2801f011           CALLF 0x11f0:0128
1000:8be7  ff36ce07             PUSH word ptr [0x7ce]
1000:8beb  56                   PUSH SI
1000:8bec  6a68                 PUSH 0x68
1000:8bee  ff36cc07             PUSH word ptr [0x7cc]
1000:8bf2  680010               PUSH 0x1000
1000:8bf5  68be27               PUSH 0x27be
1000:8bf8  9a8801f011           CALLF 0x11f0:0188
1000:8bfd  8bf0                 MOV SI,AX
1000:8bff  833e340700           CMP word ptr [0x734],0x0
1000:8c04  7412                 JZ 0x1000:8c18
1000:8c06  ff36cc07             PUSH word ptr [0x7cc]
1000:8c0a  6a19                 PUSH 0x19
1000:8c0c  689600               PUSH 0x96
1000:8c0f  6a00                 PUSH 0x0
1000:8c11  6a00                 PUSH 0x0
1000:8c13  9a2401f011           CALLF 0x11f0:0124
1000:8c18  83fe01               CMP SI,0x1
1000:8c1b  7504                 JNZ 0x1000:8c21
1000:8c1d  8936d403             MOV word ptr [0x3d4],SI
1000:8c21  81feef03             CMP SI,0x3ef
1000:8c25  7509                 JNZ 0x1000:8c30
1000:8c27  beed03               MOV SI,0x3ed
1000:8c2a  c7061c070100         MOV word ptr [0x71c],0x1
1000:8c30  ff36cc07             PUSH word ptr [0x7cc]
1000:8c34  9a2c01f011           CALLF 0x11f0:012c
1000:8c39  eb03                 JMP 0x1000:8c3e
1000:8c3b  be0700               MOV SI,0x7
1000:8c3e  ff7606               PUSH word ptr [BP + 0x6]
1000:8c41  ff7604               PUSH word ptr [BP + 0x4]
1000:8c44  ff76fe               PUSH word ptr [BP + -0x2]
1000:8c47  ff76fc               PUSH word ptr [BP + -0x4]
1000:8c4a  6a00                 PUSH 0x0
1000:8c4c  6a02                 PUSH 0x2
1000:8c4e  6a00                 PUSH 0x0
1000:8c50  6a01                 PUSH 0x1
1000:8c52  ff367807             PUSH word ptr [0x778]
1000:8c56  ff367607             PUSH word ptr [0x776]
1000:8c5a  9aa8b40010           CALLF 0x1000:b4a8
1000:8c5f  83c414               ADD SP,0x14
1000:8c62  81feed03             CMP SI,0x3ed
1000:8c66  754c                 JNZ 0x1000:8cb4
1000:8c68  b80200               MOV AX,0x2
1000:8c6b  5e                   POP SI
1000:8c6c  c9                   LEAVE
1000:8c6d  c3                   RET
1000:8c6e  83fe01               CMP SI,0x1
1000:8c71  7c47                 JL 0x1000:8cba
1000:8c73  8bc6                 MOV AX,SI
1000:8c75  99                   CWD
1000:8c76  89b6f4fe             MOV word ptr [BP + 0xfef4],SI
1000:8c7a  8996f6fe             MOV word ptr [BP + 0xfef6],DX
1000:8c7e  6a00                 PUSH 0x0
1000:8c80  6a04                 PUSH 0x4
1000:8c82  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:8c86  16                   PUSH SS
1000:8c87  50                   PUSH AX
1000:8c88  6a00                 PUSH 0x0
1000:8c8a  6a04                 PUSH 0x4
1000:8c8c  6a00                 PUSH 0x0
1000:8c8e  6a00                 PUSH 0x0
1000:8c90  ff7606               PUSH word ptr [BP + 0x6]
1000:8c93  ff7604               PUSH word ptr [BP + 0x4]
1000:8c96  ff76fe               PUSH word ptr [BP + -0x2]
1000:8c99  ff76fc               PUSH word ptr [BP + -0x4]
1000:8c9c  6a00                 PUSH 0x0
1000:8c9e  6a06                 PUSH 0x6
1000:8ca0  6a00                 PUSH 0x0
1000:8ca2  6a12                 PUSH 0x12
1000:8ca4  ff366807             PUSH word ptr [0x768]
1000:8ca8  ff366607             PUSH word ptr [0x766]
1000:8cac  9aa8b40010           CALLF 0x1000:b4a8
1000:8cb1  83c424               ADD SP,0x24
1000:8cb4  b80100               MOV AX,0x1
1000:8cb7  5e                   POP SI
1000:8cb8  c9                   LEAVE
1000:8cb9  c3                   RET
1000:8cba  ff76fe               PUSH word ptr [BP + -0x2]
1000:8cbd  ff76fc               PUSH word ptr [BP + -0x4]
1000:8cc0  6a00                 PUSH 0x0
1000:8cc2  6a01                 PUSH 0x1
1000:8cc4  6a00                 PUSH 0x0
1000:8cc6  6a00                 PUSH 0x0
1000:8cc8  ff366c07             PUSH word ptr [0x76c]
1000:8ccc  ff366a07             PUSH word ptr [0x76a]
1000:8cd0  9aa8b40010           CALLF 0x1000:b4a8
1000:8cd5  83c410               ADD SP,0x10
1000:8cd8  33c0                 XOR AX,AX
1000:8cda  5e                   POP SI
1000:8cdb  c9                   LEAVE
1000:8cdc  c3                   RET
; undefined 1 bytes at 1000:8cdd

; ==== FUNCTION FUN_1000_8cde entry=1000:8cde sig=undefined2 __cdecl16near FUN_1000_8cde(char * param_1, int param_2, char * param_3, int param_4, int param_5)
1000:8cde  c8740300             ENTER 0x374,0x0
1000:8ce2  57                   PUSH DI
1000:8ce3  56                   PUSH SI
1000:8ce4  8b7604               MOV SI,word ptr [BP + 0x4]
1000:8ce7  6a2a                 PUSH 0x2a
1000:8ce9  ff7606               PUSH word ptr [BP + 0x6]
1000:8cec  56                   PUSH SI
1000:8ced  e80283               CALL 0x1000:0ff2
1000:8cf0  83c406               ADD SP,0x6
1000:8cf3  0bd0                 OR DX,AX
1000:8cf5  7541                 JNZ 0x1000:8d38
1000:8cf7  6a3f                 PUSH 0x3f
1000:8cf9  ff7606               PUSH word ptr [BP + 0x6]
1000:8cfc  56                   PUSH SI
1000:8cfd  e8f282               CALL 0x1000:0ff2
1000:8d00  83c406               ADD SP,0x6
1000:8d03  0bd0                 OR DX,AX
1000:8d05  7531                 JNZ 0x1000:8d38
1000:8d07  ff7606               PUSH word ptr [BP + 0x6]
1000:8d0a  56                   PUSH SI
1000:8d0b  e86801               CALL 0x1000:8e76
1000:8d0e  83c404               ADD SP,0x4
1000:8d11  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:8d15  7503                 JNZ 0x1000:8d1a
1000:8d17  e95401               JMP 0x1000:8e6e
1000:8d1a  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:8d1d  8e460a               MOV ES,word ptr [BP + 0xa]
1000:8d20  26803d00             CMP byte ptr ES:[DI],0x0
1000:8d24  7503                 JNZ 0x1000:8d29
1000:8d26  e94501               JMP 0x1000:8e6e
1000:8d29  ff7606               PUSH word ptr [BP + 0x6]
1000:8d2c  56                   PUSH SI
1000:8d2d  06                   PUSH ES
1000:8d2e  57                   PUSH DI
1000:8d2f  e84c1d               CALL 0x1000:aa7e
1000:8d32  83c408               ADD SP,0x8
1000:8d35  e93601               JMP 0x1000:8e6e
1000:8d38  ff7606               PUSH word ptr [BP + 0x6]
1000:8d3b  56                   PUSH SI
1000:8d3c  9a7400f011           CALLF 0x11f0:0074
1000:8d41  8bf8                 MOV DI,AX
1000:8d43  83ff03               CMP DI,0x3
1000:8d46  7d03                 JGE 0x1000:8d4b
1000:8d48  e98200               JMP 0x1000:8dcd
1000:8d4b  03fe                 ADD DI,SI
1000:8d4d  83ef03               SUB DI,0x3
1000:8d50  ff7606               PUSH word ptr [BP + 0x6]
1000:8d53  57                   PUSH DI
1000:8d54  680010               PUSH 0x1000
1000:8d57  68b0bb               PUSH -0x4450
1000:8d5a  9af001f011           CALLF 0x11f0:01f0
1000:8d5f  0bc0                 OR AX,AX
1000:8d61  756a                 JNZ 0x1000:8dcd
1000:8d63  ff7606               PUSH word ptr [BP + 0x6]
1000:8d66  56                   PUSH SI
1000:8d67  9a7400f011           CALLF 0x11f0:0074
1000:8d6c  3d0400               CMP AX,0x4
1000:8d6f  7d05                 JGE 0x1000:8d76
1000:8d71  33c0                 XOR AX,AX
1000:8d73  e9fb00               JMP 0x1000:8e71
1000:8d76  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8d7a  16                   PUSH SS
1000:8d7b  50                   PUSH AX
1000:8d7c  680001               PUSH 0x100
1000:8d7f  9aac00f011           CALLF 0x11f0:00ac
1000:8d84  ff7606               PUSH word ptr [BP + 0x6]
1000:8d87  56                   PUSH SI
1000:8d88  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8d8c  16                   PUSH SS
1000:8d8d  50                   PUSH AX
1000:8d8e  9af401f011           CALLF 0x11f0:01f4
1000:8d93  0bc0                 OR AX,AX
1000:8d95  74da                 JZ 0x1000:8d71
1000:8d97  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8d9b  16                   PUSH SS
1000:8d9c  50                   PUSH AX
1000:8d9d  680001               PUSH 0x100
1000:8da0  9ab000f011           CALLF 0x11f0:00b0
1000:8da5  ff7606               PUSH word ptr [BP + 0x6]
1000:8da8  56                   PUSH SI
1000:8da9  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8dad  16                   PUSH SS
1000:8dae  50                   PUSH AX
1000:8daf  9af401f011           CALLF 0x11f0:01f4
1000:8db4  0bc0                 OR AX,AX
1000:8db6  74b9                 JZ 0x1000:8d71
1000:8db8  ff7606               PUSH word ptr [BP + 0x6]
1000:8dbb  56                   PUSH SI
1000:8dbc  ff36c406             PUSH word ptr [0x6c4]
1000:8dc0  ff36c206             PUSH word ptr [0x6c2]
1000:8dc4  9af401f011           CALLF 0x11f0:01f4
1000:8dc9  0bc0                 OR AX,AX
1000:8dcb  74a4                 JZ 0x1000:8d71
1000:8dcd  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:8dd0  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8dd4  16                   PUSH SS
1000:8dd5  50                   PUSH AX
1000:8dd6  ff7606               PUSH word ptr [BP + 0x6]
1000:8dd9  57                   PUSH DI
1000:8dda  9a6c00f011           CALLF 0x11f0:006c
1000:8ddf  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8de3  16                   PUSH SS
1000:8de4  50                   PUSH AX
1000:8de5  9a7400f011           CALLF 0x11f0:0074
1000:8dea  8bf8                 MOV DI,AX
1000:8dec  8d83fbfe             LEA AX,[BP + DI + 0xfefb]
1000:8df0  8bf0                 MOV SI,AX
1000:8df2  8c56fe               MOV word ptr [BP + -0x2],SS
1000:8df5  eb0a                 JMP 0x1000:8e01
1000:8df7  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:8dfa  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:8dfe  7409                 JZ 0x1000:8e09
1000:8e00  4e                   DEC SI
1000:8e01  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8e05  3bf0                 CMP SI,AX
1000:8e07  77ee                 JA 0x1000:8df7
1000:8e09  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:8e0c  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:8e10  7501                 JNZ 0x1000:8e13
1000:8e12  46                   INC SI
1000:8e13  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8e17  16                   PUSH SS
1000:8e18  50                   PUSH AX
1000:8e19  6a07                 PUSH 0x7
1000:8e1b  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8e1f  16                   PUSH SS
1000:8e20  50                   PUSH AX
1000:8e21  e8b60c               CALL 0x1000:9ada
1000:8e24  83c40a               ADD SP,0xa
1000:8e27  8bf8                 MOV DI,AX
1000:8e29  8976fc               MOV word ptr [BP + -0x4],SI
1000:8e2c  eb30                 JMP 0x1000:8e5e
1000:8e2e  f6868cfd10           TEST byte ptr [BP + 0xfd8c],0x10
1000:8e33  751b                 JNZ 0x1000:8e50
1000:8e35  ff76fe               PUSH word ptr [BP + -0x2]
1000:8e38  56                   PUSH SI
1000:8e39  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8e3d  16                   PUSH SS
1000:8e3e  50                   PUSH AX
1000:8e3f  9a6c00f011           CALLF 0x11f0:006c
1000:8e44  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8e48  16                   PUSH SS
1000:8e49  50                   PUSH AX
1000:8e4a  e82900               CALL 0x1000:8e76
1000:8e4d  83c404               ADD SP,0x4
1000:8e50  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8e54  16                   PUSH SS
1000:8e55  50                   PUSH AX
1000:8e56  e8630d               CALL 0x1000:9bbc
1000:8e59  83c404               ADD SP,0x4
1000:8e5c  8bf8                 MOV DI,AX
1000:8e5e  0bf8                 OR DI,AX
1000:8e60  74cc                 JZ 0x1000:8e2e
1000:8e62  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8e66  16                   PUSH SS
1000:8e67  50                   PUSH AX
1000:8e68  e8050e               CALL 0x1000:9c70
1000:8e6b  83c404               ADD SP,0x4
1000:8e6e  b80100               MOV AX,0x1
1000:8e71  5e                   POP SI
1000:8e72  5f                   POP DI
1000:8e73  c9                   LEAVE
1000:8e74  c3                   RET
; undefined 1 bytes at 1000:8e75

; ==== FUNCTION FUN_1000_8e76 entry=1000:8e76 sig=undefined __cdecl16near FUN_1000_8e76(char * param_1, int param_2)
1000:8e76  c8000100             ENTER 0x100,0x0
1000:8e7a  57                   PUSH DI
1000:8e7b  56                   PUSH SI
1000:8e7c  8b7604               MOV SI,word ptr [BP + 0x4]
1000:8e7f  6a00                 PUSH 0x0
1000:8e81  ff7606               PUSH word ptr [BP + 0x6]
1000:8e84  56                   PUSH SI
1000:8e85  e8e20b               CALL 0x1000:9a6a
1000:8e88  83c406               ADD SP,0x6
1000:8e8b  ff7606               PUSH word ptr [BP + 0x6]
1000:8e8e  56                   PUSH SI
1000:8e8f  e8160b               CALL 0x1000:99a8
1000:8e92  83c404               ADD SP,0x4
1000:8e95  ff7606               PUSH word ptr [BP + 0x6]
1000:8e98  56                   PUSH SI
1000:8e99  9a7400f011           CALLF 0x11f0:0074
1000:8e9e  8bf8                 MOV DI,AX
1000:8ea0  83ff04               CMP DI,0x4
1000:8ea3  7e68                 JLE 0x1000:8f0d
1000:8ea5  833ed00300           CMP word ptr [0x3d0],0x0
1000:8eaa  7461                 JZ 0x1000:8f0d
1000:8eac  8bc6                 MOV AX,SI
1000:8eae  03c7                 ADD AX,DI
1000:8eb0  2d0400               SUB AX,0x4
1000:8eb3  ff7606               PUSH word ptr [BP + 0x6]
1000:8eb6  50                   PUSH AX
1000:8eb7  680010               PUSH 0x1000
1000:8eba  68b4bb               PUSH -0x444c
1000:8ebd  9af401f011           CALLF 0x11f0:01f4
1000:8ec2  0bc0                 OR AX,AX
1000:8ec4  7547                 JNZ 0x1000:8f0d
1000:8ec6  8d8600ff             LEA AX,[BP + 0xff00]
1000:8eca  16                   PUSH SS
1000:8ecb  50                   PUSH AX
1000:8ecc  ff7606               PUSH word ptr [BP + 0x6]
1000:8ecf  56                   PUSH SI
1000:8ed0  9a6c00f011           CALLF 0x11f0:006c
1000:8ed5  8d83fcfe             LEA AX,[BP + DI + 0xfefc]
1000:8ed9  16                   PUSH SS
1000:8eda  50                   PUSH AX
1000:8edb  680010               PUSH 0x1000
1000:8ede  68babb               PUSH -0x4446
1000:8ee1  8bf0                 MOV SI,AX
1000:8ee3  9a6c00f011           CALLF 0x11f0:006c
1000:8ee8  8d8600ff             LEA AX,[BP + 0xff00]
1000:8eec  16                   PUSH SS
1000:8eed  50                   PUSH AX
1000:8eee  e8b70a               CALL 0x1000:99a8
1000:8ef1  83c404               ADD SP,0x4
1000:8ef4  16                   PUSH SS
1000:8ef5  56                   PUSH SI
1000:8ef6  680010               PUSH 0x1000
1000:8ef9  68c0bb               PUSH -0x4440
1000:8efc  9a6c00f011           CALLF 0x11f0:006c
1000:8f01  8d8600ff             LEA AX,[BP + 0xff00]
1000:8f05  16                   PUSH SS
1000:8f06  50                   PUSH AX
1000:8f07  e89e0a               CALL 0x1000:99a8
1000:8f0a  83c404               ADD SP,0x4
1000:8f0d  5e                   POP SI
1000:8f0e  5f                   POP DI
1000:8f0f  c9                   LEAVE
1000:8f10  c3                   RET
; undefined 1 bytes at 1000:8f11

; ==== FUNCTION FUN_1000_8f12 entry=1000:8f12 sig=undefined __cdecl16near FUN_1000_8f12(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
1000:8f12  c8260200             ENTER 0x226,0x0
1000:8f16  57                   PUSH DI
1000:8f17  56                   PUSH SI
1000:8f18  ff369807             PUSH word ptr [0x798]
1000:8f1c  ff369607             PUSH word ptr [0x796]
1000:8f20  ff7606               PUSH word ptr [BP + 0x6]
1000:8f23  ff7604               PUSH word ptr [BP + 0x4]
1000:8f26  9a6c00f011           CALLF 0x11f0:006c
1000:8f2b  ff369807             PUSH word ptr [0x798]
1000:8f2f  ff369607             PUSH word ptr [0x796]
1000:8f33  ff760a               PUSH word ptr [BP + 0xa]
1000:8f36  ff7608               PUSH word ptr [BP + 0x8]
1000:8f39  9a7000f011           CALLF 0x11f0:0070
1000:8f3e  ff369807             PUSH word ptr [0x798]
1000:8f42  ff369607             PUSH word ptr [0x796]
1000:8f46  ff36cc07             PUSH word ptr [0x7cc]
1000:8f4a  68ef03               PUSH 0x3ef
1000:8f4d  9a9801f011           CALLF 0x11f0:0198
1000:8f52  50                   PUSH AX
1000:8f53  e812f9               CALL 0x1000:8868
1000:8f56  83c406               ADD SP,0x6
1000:8f59  ff369807             PUSH word ptr [0x798]
1000:8f5d  ff369607             PUSH word ptr [0x796]
1000:8f61  e86cf0               CALL 0x1000:7fd0
1000:8f64  83c404               ADD SP,0x4
1000:8f67  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8f6b  16                   PUSH SS
1000:8f6c  50                   PUSH AX
1000:8f6d  ff760a               PUSH word ptr [BP + 0xa]
1000:8f70  ff7608               PUSH word ptr [BP + 0x8]
1000:8f73  9a6c00f011           CALLF 0x11f0:006c
1000:8f78  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8f7c  16                   PUSH SS
1000:8f7d  50                   PUSH AX
1000:8f7e  e8311d               CALL 0x1000:acb2
1000:8f81  83c404               ADD SP,0x4
1000:8f84  8bf0                 MOV SI,AX
1000:8f86  8956fe               MOV word ptr [BP + -0x2],DX
1000:8f89  8d8edafe             LEA CX,[BP + 0xfeda]
1000:8f8d  3bc1                 CMP AX,CX
1000:8f8f  760a                 JBE 0x1000:8f9b
1000:8f91  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:8f94  8d5cff               LEA BX,[SI + -0x1]
1000:8f97  26c60700             MOV byte ptr ES:[BX],0x0
1000:8f9b  6a00                 PUSH 0x0
1000:8f9d  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8fa1  16                   PUSH SS
1000:8fa2  50                   PUSH AX
1000:8fa3  e8140d               CALL 0x1000:9cba
1000:8fa6  83c406               ADD SP,0x6
1000:8fa9  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8fad  16                   PUSH SS
1000:8fae  50                   PUSH AX
1000:8faf  e89181               CALL 0x1000:1143
1000:8fb2  83c404               ADD SP,0x4
1000:8fb5  ff760a               PUSH word ptr [BP + 0xa]
1000:8fb8  ff7608               PUSH word ptr [BP + 0x8]
1000:8fbb  9a7400f011           CALLF 0x11f0:0074
1000:8fc0  034608               ADD AX,word ptr [BP + 0x8]
1000:8fc3  8b560a               MOV DX,word ptr [BP + 0xa]
1000:8fc6  2d0300               SUB AX,0x3
1000:8fc9  8956fe               MOV word ptr [BP + -0x2],DX
1000:8fcc  3b4608               CMP AX,word ptr [BP + 0x8]
1000:8fcf  7303                 JNC 0x1000:8fd4
1000:8fd1  8b4608               MOV AX,word ptr [BP + 0x8]
1000:8fd4  ff76fe               PUSH word ptr [BP + -0x2]
1000:8fd7  50                   PUSH AX
1000:8fd8  680010               PUSH 0x1000
1000:8fdb  68f6b6               PUSH -0x490a
1000:8fde  9af401f011           CALLF 0x11f0:01f4
1000:8fe3  0bc0                 OR AX,AX
1000:8fe5  7403                 JZ 0x1000:8fea
1000:8fe7  e99600               JMP 0x1000:9080
1000:8fea  8d86dafd             LEA AX,[BP + 0xfdda]
1000:8fee  16                   PUSH SS
1000:8fef  50                   PUSH AX
1000:8ff0  ff760a               PUSH word ptr [BP + 0xa]
1000:8ff3  ff7608               PUSH word ptr [BP + 0x8]
1000:8ff6  9a6c00f011           CALLF 0x11f0:006c
1000:8ffb  6a00                 PUSH 0x0
1000:8ffd  8d86dafd             LEA AX,[BP + 0xfdda]
1000:9001  16                   PUSH SS
1000:9002  50                   PUSH AX
1000:9003  e8b40c               CALL 0x1000:9cba
1000:9006  83c406               ADD SP,0x6
1000:9009  ff36d603             PUSH word ptr [0x3d6]
1000:900d  6a00                 PUSH 0x0
1000:900f  6a00                 PUSH 0x0
1000:9011  8d86dafd             LEA AX,[BP + 0xfdda]
1000:9015  16                   PUSH SS
1000:9016  50                   PUSH AX
1000:9017  680010               PUSH 0x1000
1000:901a  68c6bb               PUSH -0x443a
1000:901d  8d86dafe             LEA AX,[BP + 0xfeda]
1000:9021  16                   PUSH SS
1000:9022  50                   PUSH AX
1000:9023  6a01                 PUSH 0x1
1000:9025  9a3802f011           CALLF 0x11f0:0238
1000:902a  8bf8                 MOV DI,AX
1000:902c  83ff20               CMP DI,0x20
1000:902f  7703                 JA 0x1000:9034
1000:9031  e91f02               JMP 0x1000:9253
1000:9034  be0100               MOV SI,0x1
1000:9037  8946fe               MOV word ptr [BP + -0x2],AX
1000:903a  0bf6                 OR SI,SI
1000:903c  7503                 JNZ 0x1000:9041
1000:903e  e91202               JMP 0x1000:9253
1000:9041  eb14                 JMP 0x1000:9057
1000:9043  8d46da               LEA AX,[BP + -0x26]
1000:9046  16                   PUSH SS
1000:9047  50                   PUSH AX
1000:9048  9abc01f011           CALLF 0x11f0:01bc
1000:904d  8d46da               LEA AX,[BP + -0x26]
1000:9050  16                   PUSH SS
1000:9051  50                   PUSH AX
1000:9052  9ac001f011           CALLF 0x11f0:01c0
1000:9057  8d46da               LEA AX,[BP + -0x26]
1000:905a  16                   PUSH SS
1000:905b  50                   PUSH AX
1000:905c  6a00                 PUSH 0x0
1000:905e  6a00                 PUSH 0x0
1000:9060  6a00                 PUSH 0x0
1000:9062  6a01                 PUSH 0x1
1000:9064  9ab001f011           CALLF 0x11f0:01b0
1000:9069  0bc0                 OR AX,AX
1000:906b  75d6                 JNZ 0x1000:9043
1000:906d  57                   PUSH DI
1000:906e  9a3000f011           CALLF 0x11f0:0030
1000:9073  0bc0                 OR AX,AX
1000:9075  7e05                 JLE 0x1000:907c
1000:9077  be0100               MOV SI,0x1
1000:907a  ebbe                 JMP 0x1000:903a
1000:907c  33f6                 XOR SI,SI
1000:907e  ebba                 JMP 0x1000:903a
1000:9080  ff760a               PUSH word ptr [BP + 0xa]
1000:9083  ff7608               PUSH word ptr [BP + 0x8]
1000:9086  e81b0f               CALL 0x1000:9fa4
1000:9089  83c404               ADD SP,0x4
1000:908c  8bf0                 MOV SI,AX
1000:908e  0bf0                 OR SI,AX
1000:9090  740a                 JZ 0x1000:909c
1000:9092  833ed00300           CMP word ptr [0x3d0],0x0
1000:9097  7503                 JNZ 0x1000:909c
1000:9099  e9b701               JMP 0x1000:9253
1000:909c  0bf6                 OR SI,SI
1000:909e  7503                 JNZ 0x1000:90a3
1000:90a0  e9f000               JMP 0x1000:9193
1000:90a3  680010               PUSH 0x1000
1000:90a6  68d4bb               PUSH -0x442c
1000:90a9  6a00                 PUSH 0x0
1000:90ab  6a00                 PUSH 0x0
1000:90ad  6a00                 PUSH 0x0
1000:90af  6a00                 PUSH 0x0
1000:90b1  ff1ef207             CALLF [0x7f2]
1000:90b5  8946fc               MOV word ptr [BP + -0x4],AX
1000:90b8  8956fe               MOV word ptr [BP + -0x2],DX
1000:90bb  0bd0                 OR DX,AX
1000:90bd  7503                 JNZ 0x1000:90c2
1000:90bf  e99101               JMP 0x1000:9253
1000:90c2  ff76fe               PUSH word ptr [BP + -0x2]
1000:90c5  50                   PUSH AX
1000:90c6  680010               PUSH 0x1000
1000:90c9  68debb               PUSH -0x4422
1000:90cc  ff1ee007             CALLF [0x7e0]
1000:90d0  8956f6               MOV word ptr [BP + -0xa],DX
1000:90d3  0bd0                 OR DX,AX
1000:90d5  7503                 JNZ 0x1000:90da
1000:90d7  e98100               JMP 0x1000:915b
1000:90da  6a00                 PUSH 0x0
1000:90dc  6a00                 PUSH 0x0
1000:90de  6a00                 PUSH 0x0
1000:90e0  6a01                 PUSH 0x1
1000:90e2  6a00                 PUSH 0x0
1000:90e4  6a01                 PUSH 0x1
1000:90e6  ff76f6               PUSH word ptr [BP + -0xa]
1000:90e9  50                   PUSH AX
1000:90ea  9aa8b40010           CALLF 0x1000:b4a8
1000:90ef  83c410               ADD SP,0x10
1000:90f2  0bd0                 OR DX,AX
1000:90f4  7565                 JNZ 0x1000:915b
1000:90f6  ff760a               PUSH word ptr [BP + 0xa]
1000:90f9  ff7608               PUSH word ptr [BP + 0x8]
1000:90fc  6a00                 PUSH 0x0
1000:90fe  6a00                 PUSH 0x0
1000:9100  6a00                 PUSH 0x0
1000:9102  6a00                 PUSH 0x0
1000:9104  ff1ef207             CALLF [0x7f2]
1000:9108  8946f8               MOV word ptr [BP + -0x8],AX
1000:910b  8956fa               MOV word ptr [BP + -0x6],DX
1000:910e  0bd0                 OR DX,AX
1000:9110  7449                 JZ 0x1000:915b
1000:9112  ff76fa               PUSH word ptr [BP + -0x6]
1000:9115  50                   PUSH AX
1000:9116  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:911a  7408                 JZ 0x1000:9124
1000:911c  b8ecbb               MOV AX,0xbbec
1000:911f  ba0010               MOV DX,0x1000
1000:9122  eb06                 JMP 0x1000:912a
1000:9124  b8febb               MOV AX,0xbbfe
1000:9127  ba0010               MOV DX,0x1000
1000:912a  8956f2               MOV word ptr [BP + -0xe],DX
1000:912d  52                   PUSH DX
1000:912e  50                   PUSH AX
1000:912f  ff1ee007             CALLF [0x7e0]
1000:9133  8946f4               MOV word ptr [BP + -0xc],AX
1000:9136  8956f6               MOV word ptr [BP + -0xa],DX
1000:9139  0bd0                 OR DX,AX
1000:913b  7414                 JZ 0x1000:9151
1000:913d  6a00                 PUSH 0x0
1000:913f  6a00                 PUSH 0x0
1000:9141  6a00                 PUSH 0x0
1000:9143  6a00                 PUSH 0x0
1000:9145  ff76f6               PUSH word ptr [BP + -0xa]
1000:9148  50                   PUSH AX
1000:9149  9aa8b40010           CALLF 0x1000:b4a8
1000:914e  83c40c               ADD SP,0xc
1000:9151  ff76fa               PUSH word ptr [BP + -0x6]
1000:9154  ff76f8               PUSH word ptr [BP + -0x8]
1000:9157  ff1ec003             CALLF [0x3c0]
1000:915b  ff76fe               PUSH word ptr [BP + -0x2]
1000:915e  ff76fc               PUSH word ptr [BP + -0x4]
1000:9161  680010               PUSH 0x1000
1000:9164  6812bc               PUSH -0x43ee
1000:9167  ff1ee007             CALLF [0x7e0]
1000:916b  8956f6               MOV word ptr [BP + -0xa],DX
1000:916e  0bd0                 OR DX,AX
1000:9170  7414                 JZ 0x1000:9186
1000:9172  6a00                 PUSH 0x0
1000:9174  6a00                 PUSH 0x0
1000:9176  6a00                 PUSH 0x0
1000:9178  6a00                 PUSH 0x0
1000:917a  ff76f6               PUSH word ptr [BP + -0xa]
1000:917d  50                   PUSH AX
1000:917e  9aa8b40010           CALLF 0x1000:b4a8
1000:9183  83c40c               ADD SP,0xc
1000:9186  ff76fe               PUSH word ptr [BP + -0x2]
1000:9189  ff76fc               PUSH word ptr [BP + -0x4]
1000:918c  ff1ec003             CALLF [0x3c0]
1000:9190  e9c000               JMP 0x1000:9253
1000:9193  680010               PUSH 0x1000
1000:9196  6822bc               PUSH -0x43de
1000:9199  9a8000f011           CALLF 0x11f0:0080
1000:919e  8946fe               MOV word ptr [BP + -0x2],AX
1000:91a1  3d2000               CMP AX,0x20
1000:91a4  7303                 JNC 0x1000:91a9
1000:91a6  e9aa00               JMP 0x1000:9253
1000:91a9  50                   PUSH AX
1000:91aa  680010               PUSH 0x1000
1000:91ad  68debb               PUSH -0x4422
1000:91b0  9a3800f011           CALLF 0x11f0:0038
1000:91b5  8946ec               MOV word ptr [BP + -0x14],AX
1000:91b8  8956ee               MOV word ptr [BP + -0x12],DX
1000:91bb  8bc2                 MOV AX,DX
1000:91bd  0b46ec               OR AX,word ptr [BP + -0x14]
1000:91c0  746e                 JZ 0x1000:9230
1000:91c2  6a00                 PUSH 0x0
1000:91c4  6a00                 PUSH 0x0
1000:91c6  ff5eec               CALLF [BP + -0x14]
1000:91c9  0bc0                 OR AX,AX
1000:91cb  7563                 JNZ 0x1000:9230
1000:91cd  680010               PUSH 0x1000
1000:91d0  682cbc               PUSH -0x43d4
1000:91d3  9a8000f011           CALLF 0x11f0:0080
1000:91d8  8946fc               MOV word ptr [BP + -0x4],AX
1000:91db  ff760a               PUSH word ptr [BP + 0xa]
1000:91de  ff7608               PUSH word ptr [BP + 0x8]
1000:91e1  9a8000f011           CALLF 0x11f0:0080
1000:91e6  8946fa               MOV word ptr [BP + -0x6],AX
1000:91e9  3d2000               CMP AX,0x20
1000:91ec  7234                 JC 0x1000:9222
1000:91ee  50                   PUSH AX
1000:91ef  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:91f3  7408                 JZ 0x1000:91fd
1000:91f5  b8ecbb               MOV AX,0xbbec
1000:91f8  ba0010               MOV DX,0x1000
1000:91fb  eb06                 JMP 0x1000:9203
1000:91fd  b8febb               MOV AX,0xbbfe
1000:9200  ba0010               MOV DX,0x1000
1000:9203  8956f2               MOV word ptr [BP + -0xe],DX
1000:9206  52                   PUSH DX
1000:9207  50                   PUSH AX
1000:9208  9a3800f011           CALLF 0x11f0:0038
1000:920d  8946f4               MOV word ptr [BP + -0xc],AX
1000:9210  8956f6               MOV word ptr [BP + -0xa],DX
1000:9213  0bd0                 OR DX,AX
1000:9215  7403                 JZ 0x1000:921a
1000:9217  ff5ef4               CALLF [BP + -0xc]
1000:921a  ff76fa               PUSH word ptr [BP + -0x6]
1000:921d  9a8400f011           CALLF 0x11f0:0084
1000:9222  837efc20             CMP word ptr [BP + -0x4],0x20
1000:9226  7208                 JC 0x1000:9230
1000:9228  ff76fc               PUSH word ptr [BP + -0x4]
1000:922b  9a8400f011           CALLF 0x11f0:0084
1000:9230  ff76fe               PUSH word ptr [BP + -0x2]
1000:9233  680010               PUSH 0x1000
1000:9236  6812bc               PUSH -0x43ee
1000:9239  9a3800f011           CALLF 0x11f0:0038
1000:923e  8946f4               MOV word ptr [BP + -0xc],AX
1000:9241  8956f6               MOV word ptr [BP + -0xa],DX
1000:9244  0bd0                 OR DX,AX
1000:9246  7403                 JZ 0x1000:924b
1000:9248  ff5ef4               CALLF [BP + -0xc]
1000:924b  ff76fe               PUSH word ptr [BP + -0x2]
1000:924e  9a8400f011           CALLF 0x11f0:0084
1000:9253  5e                   POP SI
1000:9254  5f                   POP DI
1000:9255  c9                   LEAVE
1000:9256  c3                   RET
; undefined 1 bytes at 1000:9257

; ==== FUNCTION FUN_1000_9258 entry=1000:9258 sig=undefined2 __cdecl16near FUN_1000_9258(void)
1000:9258  c8100300             ENTER 0x310,0x0
1000:925c  56                   PUSH SI
1000:925d  833ed00300           CMP word ptr [0x3d0],0x0
1000:9262  7434                 JZ 0x1000:9298
1000:9264  8d46f8               LEA AX,[BP + -0x8]
1000:9267  16                   PUSH SS
1000:9268  50                   PUSH AX
1000:9269  6a00                 PUSH 0x0
1000:926b  6a1f                 PUSH 0x1f
1000:926d  6a00                 PUSH 0x0
1000:926f  6a00                 PUSH 0x0
1000:9271  680010               PUSH 0x1000
1000:9274  6836bc               PUSH -0x43ca
1000:9277  680080               PUSH -0x8000
1000:927a  6a02                 PUSH 0x2
1000:927c  6a00                 PUSH 0x0
1000:927e  6a05                 PUSH 0x5
1000:9280  6a00                 PUSH 0x0
1000:9282  6a09                 PUSH 0x9
1000:9284  ff366407             PUSH word ptr [0x764]
1000:9288  ff366207             PUSH word ptr [0x762]
1000:928c  9aa8b40010           CALLF 0x1000:b4a8
1000:9291  83c420               ADD SP,0x20
1000:9294  0bd0                 OR DX,AX
1000:9296  7403                 JZ 0x1000:929b
1000:9298  e9ce02               JMP 0x1000:9569
1000:929b  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:92a0  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:92a5  8d46f4               LEA AX,[BP + -0xc]
1000:92a8  16                   PUSH SS
1000:92a9  50                   PUSH AX
1000:92aa  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:92ae  16                   PUSH SS
1000:92af  50                   PUSH AX
1000:92b0  8d46f0               LEA AX,[BP + -0x10]
1000:92b3  16                   PUSH SS
1000:92b4  50                   PUSH AX
1000:92b5  6a00                 PUSH 0x0
1000:92b7  6a00                 PUSH 0x0
1000:92b9  680010               PUSH 0x1000
1000:92bc  6858bc               PUSH -0x43a8
1000:92bf  ff76fa               PUSH word ptr [BP + -0x6]
1000:92c2  ff76f8               PUSH word ptr [BP + -0x8]
1000:92c5  6a00                 PUSH 0x0
1000:92c7  6a06                 PUSH 0x6
1000:92c9  6a00                 PUSH 0x0
1000:92cb  6a1f                 PUSH 0x1f
1000:92cd  ff368007             PUSH word ptr [0x780]
1000:92d1  ff367e07             PUSH word ptr [0x77e]
1000:92d5  9aa8b40010           CALLF 0x1000:b4a8
1000:92da  83c424               ADD SP,0x24
1000:92dd  0bd0                 OR DX,AX
1000:92df  7403                 JZ 0x1000:92e4
1000:92e1  e96702               JMP 0x1000:954b
1000:92e4  beffff               MOV SI,0xffff
1000:92e7  837ef001             CMP word ptr [BP + -0x10],0x1
1000:92eb  7516                 JNZ 0x1000:9303
1000:92ed  837ef200             CMP word ptr [BP + -0xe],0x0
1000:92f1  7510                 JNZ 0x1000:9303
1000:92f3  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:92f7  16                   PUSH SS
1000:92f8  50                   PUSH AX
1000:92f9  e8c07a               CALL 0x1000:0dbc
1000:92fc  83c404               ADD SP,0x4
1000:92ff  8bf0                 MOV SI,AX
1000:9301  eb28                 JMP 0x1000:932b
1000:9303  837ef004             CMP word ptr [BP + -0x10],0x4
1000:9307  7506                 JNZ 0x1000:930f
1000:9309  837ef200             CMP word ptr [BP + -0xe],0x0
1000:930d  7418                 JZ 0x1000:9327
1000:930f  837ef003             CMP word ptr [BP + -0x10],0x3
1000:9313  7516                 JNZ 0x1000:932b
1000:9315  837ef200             CMP word ptr [BP + -0xe],0x0
1000:9319  7510                 JNZ 0x1000:932b
1000:931b  837ef404             CMP word ptr [BP + -0xc],0x4
1000:931f  750a                 JNZ 0x1000:932b
1000:9321  837ef600             CMP word ptr [BP + -0xa],0x0
1000:9325  7504                 JNZ 0x1000:932b
1000:9327  8bb6f0fe             MOV SI,word ptr [BP + 0xfef0]
1000:932b  83fe01               CMP SI,0x1
1000:932e  7466                 JZ 0x1000:9396
1000:9330  7f03                 JG 0x1000:9335
1000:9332  e93402               JMP 0x1000:9569
1000:9335  8d44ff               LEA AX,[SI + -0x1]
1000:9338  50                   PUSH AX
1000:9339  680010               PUSH 0x1000
1000:933c  6896bc               PUSH -0x436a
1000:933f  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9343  16                   PUSH SS
1000:9344  50                   PUSH AX
1000:9345  9aec01f011           CALLF 0x11f0:01ec
1000:934a  83c40a               ADD SP,0xa
1000:934d  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9351  16                   PUSH SS
1000:9352  50                   PUSH AX
1000:9353  9a7400f011           CALLF 0x11f0:0074
1000:9358  99                   CWD
1000:9359  050100               ADD AX,0x1
1000:935c  83d200               ADC DX,0x0
1000:935f  52                   PUSH DX
1000:9360  50                   PUSH AX
1000:9361  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9365  16                   PUSH SS
1000:9366  50                   PUSH AX
1000:9367  6a00                 PUSH 0x0
1000:9369  6a01                 PUSH 0x1
1000:936b  6a00                 PUSH 0x0
1000:936d  6a00                 PUSH 0x0
1000:936f  680010               PUSH 0x1000
1000:9372  6858bc               PUSH -0x43a8
1000:9375  ff76fa               PUSH word ptr [BP + -0x6]
1000:9378  ff76f8               PUSH word ptr [BP + -0x8]
1000:937b  6a00                 PUSH 0x0
1000:937d  6a06                 PUSH 0x6
1000:937f  6a00                 PUSH 0x0
1000:9381  6a12                 PUSH 0x12
1000:9383  ff366807             PUSH word ptr [0x768]
1000:9387  ff366607             PUSH word ptr [0x766]
1000:938b  9aa8b40010           CALLF 0x1000:b4a8
1000:9390  83c424               ADD SP,0x24
1000:9393  e9b501               JMP 0x1000:954b
1000:9396  680010               PUSH 0x1000
1000:9399  6862bc               PUSH -0x439e
1000:939c  6a00                 PUSH 0x0
1000:939e  6a00                 PUSH 0x0
1000:93a0  9a5c01f011           CALLF 0x11f0:015c
1000:93a5  0bc0                 OR AX,AX
1000:93a7  744e                 JZ 0x1000:93f7
1000:93a9  680001               PUSH 0x100
1000:93ac  8d86f0fd             LEA AX,[BP + 0xfdf0]
1000:93b0  16                   PUSH SS
1000:93b1  50                   PUSH AX
1000:93b2  6a1c                 PUSH 0x1c
1000:93b4  ff36ce07             PUSH word ptr [0x7ce]
1000:93b8  e8670d               CALL 0x1000:a122
1000:93bb  83c40a               ADD SP,0xa
1000:93be  680001               PUSH 0x100
1000:93c1  8d86f0fc             LEA AX,[BP + 0xfcf0]
1000:93c5  16                   PUSH SS
1000:93c6  50                   PUSH AX
1000:93c7  6a19                 PUSH 0x19
1000:93c9  ff36ce07             PUSH word ptr [0x7ce]
1000:93cd  e8520d               CALL 0x1000:a122
1000:93d0  83c40a               ADD SP,0xa
1000:93d3  ff36cc07             PUSH word ptr [0x7cc]
1000:93d7  8d86f0fd             LEA AX,[BP + 0xfdf0]
1000:93db  16                   PUSH SS
1000:93dc  50                   PUSH AX
1000:93dd  8d86f0fc             LEA AX,[BP + 0xfcf0]
1000:93e1  16                   PUSH SS
1000:93e2  50                   PUSH AX
1000:93e3  6a02                 PUSH 0x2
1000:93e5  9a1401f011           CALLF 0x11f0:0114
1000:93ea  8bf0                 MOV SI,AX
1000:93ec  83fe03               CMP SI,0x3
1000:93ef  7509                 JNZ 0x1000:93fa
1000:93f1  b80100               MOV AX,0x1
1000:93f4  5e                   POP SI
1000:93f5  c9                   LEAVE
1000:93f6  c3                   RET
1000:93f7  be0500               MOV SI,0x5
1000:93fa  83fe05               CMP SI,0x5
1000:93fd  7597                 JNZ 0x1000:9396
1000:93ff  ff76fa               PUSH word ptr [BP + -0x6]
1000:9402  ff76f8               PUSH word ptr [BP + -0x8]
1000:9405  6a00                 PUSH 0x0
1000:9407  6a01                 PUSH 0x1
1000:9409  6a00                 PUSH 0x0
1000:940b  6a00                 PUSH 0x0
1000:940d  ff366c07             PUSH word ptr [0x76c]
1000:9411  ff366a07             PUSH word ptr [0x76a]
1000:9415  9aa8b40010           CALLF 0x1000:b4a8
1000:941a  83c410               ADD SP,0x10
1000:941d  6a02                 PUSH 0x2
1000:941f  680010               PUSH 0x1000
1000:9422  6836bc               PUSH -0x43ca
1000:9425  e84601               CALL 0x1000:956e
1000:9428  83c406               ADD SP,0x6
1000:942b  6a02                 PUSH 0x2
1000:942d  680010               PUSH 0x1000
1000:9430  686cbc               PUSH -0x4394
1000:9433  e83801               CALL 0x1000:956e
1000:9436  83c406               ADD SP,0x6
1000:9439  8d46f8               LEA AX,[BP + -0x8]
1000:943c  16                   PUSH SS
1000:943d  50                   PUSH AX
1000:943e  6a00                 PUSH 0x0
1000:9440  6a1f                 PUSH 0x1f
1000:9442  6a00                 PUSH 0x0
1000:9444  6a00                 PUSH 0x0
1000:9446  680010               PUSH 0x1000
1000:9449  6884bc               PUSH -0x437c
1000:944c  680080               PUSH -0x8000
1000:944f  6a02                 PUSH 0x2
1000:9451  6a00                 PUSH 0x0
1000:9453  56                   PUSH SI
1000:9454  6a00                 PUSH 0x0
1000:9456  6a09                 PUSH 0x9
1000:9458  ff366407             PUSH word ptr [0x764]
1000:945c  ff366207             PUSH word ptr [0x762]
1000:9460  9aa8b40010           CALLF 0x1000:b4a8
1000:9465  83c420               ADD SP,0x20
1000:9468  0bd0                 OR DX,AX
1000:946a  7403                 JZ 0x1000:946f
1000:946c  e9fa00               JMP 0x1000:9569
1000:946f  6a00                 PUSH 0x0
1000:9471  6a00                 PUSH 0x0
1000:9473  6a00                 PUSH 0x0
1000:9475  6a00                 PUSH 0x0
1000:9477  6a00                 PUSH 0x0
1000:9479  6a00                 PUSH 0x0
1000:947b  6a00                 PUSH 0x0
1000:947d  6a00                 PUSH 0x0
1000:947f  8d46f4               LEA AX,[BP + -0xc]
1000:9482  16                   PUSH SS
1000:9483  50                   PUSH AX
1000:9484  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9488  16                   PUSH SS
1000:9489  50                   PUSH AX
1000:948a  6a00                 PUSH 0x0
1000:948c  6a00                 PUSH 0x0
1000:948e  ff76fa               PUSH word ptr [BP + -0x6]
1000:9491  ff76f8               PUSH word ptr [BP + -0x8]
1000:9494  6a00                 PUSH 0x0
1000:9496  6a08                 PUSH 0x8
1000:9498  6a00                 PUSH 0x0
1000:949a  6a3f                 PUSH 0x3f
1000:949c  ff367407             PUSH word ptr [0x774]
1000:94a0  ff367207             PUSH word ptr [0x772]
1000:94a4  9aa8b40010           CALLF 0x1000:b4a8
1000:94a9  83c42c               ADD SP,0x2c
1000:94ac  0bd0                 OR DX,AX
1000:94ae  7503                 JNZ 0x1000:94b3
1000:94b0  e99800               JMP 0x1000:954b
1000:94b3  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:94b8  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:94bd  6a00                 PUSH 0x0
1000:94bf  6a00                 PUSH 0x0
1000:94c1  6a00                 PUSH 0x0
1000:94c3  6a00                 PUSH 0x0
1000:94c5  6a00                 PUSH 0x0
1000:94c7  6a00                 PUSH 0x0
1000:94c9  6a00                 PUSH 0x0
1000:94cb  6a00                 PUSH 0x0
1000:94cd  8d46f4               LEA AX,[BP + -0xc]
1000:94d0  16                   PUSH SS
1000:94d1  50                   PUSH AX
1000:94d2  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:94d6  16                   PUSH SS
1000:94d7  50                   PUSH AX
1000:94d8  6a00                 PUSH 0x0
1000:94da  6a00                 PUSH 0x0
1000:94dc  ff76fa               PUSH word ptr [BP + -0x6]
1000:94df  ff76f8               PUSH word ptr [BP + -0x8]
1000:94e2  6a00                 PUSH 0x0
1000:94e4  6a08                 PUSH 0x8
1000:94e6  6a00                 PUSH 0x0
1000:94e8  6a3f                 PUSH 0x3f
1000:94ea  ff367c07             PUSH word ptr [0x77c]
1000:94ee  ff367a07             PUSH word ptr [0x77a]
1000:94f2  9aa8b40010           CALLF 0x1000:b4a8
1000:94f7  83c42c               ADD SP,0x2c
1000:94fa  8946fc               MOV word ptr [BP + -0x4],AX
1000:94fd  8956fe               MOV word ptr [BP + -0x2],DX
1000:9500  ff76fa               PUSH word ptr [BP + -0x6]
1000:9503  ff76f8               PUSH word ptr [BP + -0x8]
1000:9506  6a00                 PUSH 0x0
1000:9508  6a01                 PUSH 0x1
1000:950a  6a00                 PUSH 0x0
1000:950c  6a00                 PUSH 0x0
1000:950e  ff366c07             PUSH word ptr [0x76c]
1000:9512  ff366a07             PUSH word ptr [0x76a]
1000:9516  9aa8b40010           CALLF 0x1000:b4a8
1000:951b  83c410               ADD SP,0x10
1000:951e  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:9521  0b46fc               OR AX,word ptr [BP + -0x4]
1000:9524  7443                 JZ 0x1000:9569
1000:9526  680010               PUSH 0x1000
1000:9529  6884bc               PUSH -0x437c
1000:952c  680080               PUSH -0x8000
1000:952f  6a02                 PUSH 0x2
1000:9531  6a00                 PUSH 0x0
1000:9533  6a02                 PUSH 0x2
1000:9535  6a00                 PUSH 0x0
1000:9537  6a01                 PUSH 0x1
1000:9539  ff367007             PUSH word ptr [0x770]
1000:953d  ff366e07             PUSH word ptr [0x76e]
1000:9541  9aa8b40010           CALLF 0x1000:b4a8
1000:9546  83c414               ADD SP,0x14
1000:9549  eb1e                 JMP 0x1000:9569
1000:954b  ff76fa               PUSH word ptr [BP + -0x6]
1000:954e  ff76f8               PUSH word ptr [BP + -0x8]
1000:9551  6a00                 PUSH 0x0
1000:9553  6a01                 PUSH 0x1
1000:9555  6a00                 PUSH 0x0
1000:9557  6a00                 PUSH 0x0
1000:9559  ff366c07             PUSH word ptr [0x76c]
1000:955d  ff366a07             PUSH word ptr [0x76a]
1000:9561  9aa8b40010           CALLF 0x1000:b4a8
1000:9566  83c410               ADD SP,0x10
1000:9569  33c0                 XOR AX,AX
1000:956b  5e                   POP SI
1000:956c  c9                   LEAVE
1000:956d  c3                   RET

; ==== FUNCTION FUN_1000_956e entry=1000:956e sig=undefined __cdecl16near FUN_1000_956e(undefined2 param_1, undefined2 param_2)
1000:956e  c8920100             ENTER 0x192,0x0
1000:9572  57                   PUSH DI
1000:9573  56                   PUSH SI
1000:9574  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:9579  8b7604               MOV SI,word ptr [BP + 0x4]
1000:957c  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:957f  e96401               JMP 0x1000:96e6
1000:9582  8d866efe             LEA AX,[BP + 0xfe6e]
1000:9586  16                   PUSH SS
1000:9587  50                   PUSH AX
1000:9588  ff7606               PUSH word ptr [BP + 0x6]
1000:958b  56                   PUSH SI
1000:958c  9a6c00f011           CALLF 0x11f0:006c
1000:9591  8d866efe             LEA AX,[BP + 0xfe6e]
1000:9595  16                   PUSH SS
1000:9596  50                   PUSH AX
1000:9597  680010               PUSH 0x1000
1000:959a  68bcb7               PUSH -0x4844
1000:959d  9a7000f011           CALLF 0x11f0:0070
1000:95a2  ff7606               PUSH word ptr [BP + 0x6]
1000:95a5  56                   PUSH SI
1000:95a6  9a7400f011           CALLF 0x11f0:0074
1000:95ab  8d8e6ffe             LEA CX,[BP + 0xfe6f]
1000:95af  03c1                 ADD AX,CX
1000:95b1  8946f8               MOV word ptr [BP + -0x8],AX
1000:95b4  8c56fa               MOV word ptr [BP + -0x6],SS
1000:95b7  833ed00300           CMP word ptr [0x3d0],0x0
1000:95bc  7503                 JNZ 0x1000:95c1
1000:95be  e9c200               JMP 0x1000:9683
1000:95c1  8d46f2               LEA AX,[BP + -0xe]
1000:95c4  16                   PUSH SS
1000:95c5  50                   PUSH AX
1000:95c6  6a00                 PUSH 0x0
1000:95c8  6a1f                 PUSH 0x1f
1000:95ca  6a00                 PUSH 0x0
1000:95cc  6a00                 PUSH 0x0
1000:95ce  ff7606               PUSH word ptr [BP + 0x6]
1000:95d1  56                   PUSH SI
1000:95d2  8bdf                 MOV BX,DI
1000:95d4  c1e302               SHL BX,0x2
1000:95d7  ffb77200             PUSH word ptr [BX + 0x72]
1000:95db  ffb77000             PUSH word ptr [BX + 0x70]
1000:95df  6a00                 PUSH 0x0
1000:95e1  6a05                 PUSH 0x5
1000:95e3  6a00                 PUSH 0x0
1000:95e5  6a09                 PUSH 0x9
1000:95e7  ff366407             PUSH word ptr [0x764]
1000:95eb  ff366207             PUSH word ptr [0x762]
1000:95ef  9aa8b40010           CALLF 0x1000:b4a8
1000:95f4  83c420               ADD SP,0x20
1000:95f7  0bd0                 OR DX,AX
1000:95f9  7403                 JZ 0x1000:95fe
1000:95fb  e9e100               JMP 0x1000:96df
1000:95fe  c746ee0001           MOV word ptr [BP + -0x12],0x100
1000:9603  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:9608  6a00                 PUSH 0x0
1000:960a  6a00                 PUSH 0x0
1000:960c  6a00                 PUSH 0x0
1000:960e  6a00                 PUSH 0x0
1000:9610  6a00                 PUSH 0x0
1000:9612  6a00                 PUSH 0x0
1000:9614  6a00                 PUSH 0x0
1000:9616  6a00                 PUSH 0x0
1000:9618  8d46ee               LEA AX,[BP + -0x12]
1000:961b  16                   PUSH SS
1000:961c  50                   PUSH AX
1000:961d  ff76fa               PUSH word ptr [BP + -0x6]
1000:9620  ff76f8               PUSH word ptr [BP + -0x8]
1000:9623  6a00                 PUSH 0x0
1000:9625  6a00                 PUSH 0x0
1000:9627  ff76f4               PUSH word ptr [BP + -0xc]
1000:962a  ff76f2               PUSH word ptr [BP + -0xe]
1000:962d  6a00                 PUSH 0x0
1000:962f  6a08                 PUSH 0x8
1000:9631  6a00                 PUSH 0x0
1000:9633  6a3f                 PUSH 0x3f
1000:9635  ff367c07             PUSH word ptr [0x77c]
1000:9639  ff367a07             PUSH word ptr [0x77a]
1000:963d  9aa8b40010           CALLF 0x1000:b4a8
1000:9642  83c42c               ADD SP,0x2c
1000:9645  8946fc               MOV word ptr [BP + -0x4],AX
1000:9648  8956fe               MOV word ptr [BP + -0x2],DX
1000:964b  ff76f4               PUSH word ptr [BP + -0xc]
1000:964e  ff76f2               PUSH word ptr [BP + -0xe]
1000:9651  6a00                 PUSH 0x0
1000:9653  6a01                 PUSH 0x1
1000:9655  6a00                 PUSH 0x0
1000:9657  6a00                 PUSH 0x0
1000:9659  ff366c07             PUSH word ptr [0x76c]
1000:965d  ff366a07             PUSH word ptr [0x76a]
1000:9661  9aa8b40010           CALLF 0x1000:b4a8
1000:9666  83c410               ADD SP,0x10
1000:9669  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:966c  0b46fc               OR AX,word ptr [BP + -0x4]
1000:966f  756e                 JNZ 0x1000:96df
1000:9671  57                   PUSH DI
1000:9672  8d866efe             LEA AX,[BP + 0xfe6e]
1000:9676  16                   PUSH SS
1000:9677  50                   PUSH AX
1000:9678  e8f3fe               CALL 0x1000:956e
1000:967b  83c406               ADD SP,0x6
1000:967e  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:9681  eb5f                 JMP 0x1000:96e2
1000:9683  6a00                 PUSH 0x0
1000:9685  6a01                 PUSH 0x1
1000:9687  ff7606               PUSH word ptr [BP + 0x6]
1000:968a  56                   PUSH SI
1000:968b  8d46f2               LEA AX,[BP + -0xe]
1000:968e  16                   PUSH SS
1000:968f  50                   PUSH AX
1000:9690  9a2802f011           CALLF 0x11f0:0228
1000:9695  0bd0                 OR DX,AX
1000:9697  7546                 JNZ 0x1000:96df
1000:9699  ff76f4               PUSH word ptr [BP + -0xc]
1000:969c  ff76f2               PUSH word ptr [BP + -0xe]
1000:969f  6a00                 PUSH 0x0
1000:96a1  6a00                 PUSH 0x0
1000:96a3  ff76fa               PUSH word ptr [BP + -0x6]
1000:96a6  ff76f8               PUSH word ptr [BP + -0x8]
1000:96a9  6a00                 PUSH 0x0
1000:96ab  680001               PUSH 0x100
1000:96ae  9a3402f011           CALLF 0x11f0:0234
1000:96b3  8946fc               MOV word ptr [BP + -0x4],AX
1000:96b6  8956fe               MOV word ptr [BP + -0x2],DX
1000:96b9  ff76f4               PUSH word ptr [BP + -0xc]
1000:96bc  ff76f2               PUSH word ptr [BP + -0xe]
1000:96bf  6a00                 PUSH 0x0
1000:96c1  6a01                 PUSH 0x1
1000:96c3  6a00                 PUSH 0x0
1000:96c5  6a00                 PUSH 0x0
1000:96c7  ff366c07             PUSH word ptr [0x76c]
1000:96cb  ff366a07             PUSH word ptr [0x76a]
1000:96cf  9aa8b40010           CALLF 0x1000:b4a8
1000:96d4  83c410               ADD SP,0x10
1000:96d7  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:96da  0b46fc               OR AX,word ptr [BP + -0x4]
1000:96dd  7492                 JZ 0x1000:9671
1000:96df  ba0008               MOV DX,0x800
1000:96e2  42                   INC DX
1000:96e3  8956f6               MOV word ptr [BP + -0xa],DX
1000:96e6  817ef60008           CMP word ptr [BP + -0xa],0x800
1000:96eb  7d03                 JGE 0x1000:96f0
1000:96ed  e992fe               JMP 0x1000:9582
1000:96f0  833ed00300           CMP word ptr [0x3d0],0x0
1000:96f5  7429                 JZ 0x1000:9720
1000:96f7  ff7606               PUSH word ptr [BP + 0x6]
1000:96fa  56                   PUSH SI
1000:96fb  c1e702               SHL DI,0x2
1000:96fe  ffb57200             PUSH word ptr [DI + 0x72]
1000:9702  ffb57000             PUSH word ptr [DI + 0x70]
1000:9706  6a00                 PUSH 0x0
1000:9708  6a02                 PUSH 0x2
1000:970a  6a00                 PUSH 0x0
1000:970c  6a01                 PUSH 0x1
1000:970e  ff367007             PUSH word ptr [0x770]
1000:9712  ff366e07             PUSH word ptr [0x76e]
1000:9716  9aa8b40010           CALLF 0x1000:b4a8
1000:971b  83c414               ADD SP,0x14
1000:971e  eb0d                 JMP 0x1000:972d
1000:9720  6a00                 PUSH 0x0
1000:9722  6a01                 PUSH 0x1
1000:9724  ff7606               PUSH word ptr [BP + 0x6]
1000:9727  56                   PUSH SI
1000:9728  9a2c02f011           CALLF 0x11f0:022c
1000:972d  5e                   POP SI
1000:972e  5f                   POP DI
1000:972f  c9                   LEAVE
1000:9730  c3                   RET
; undefined 1 bytes at 1000:9731

; ==== FUNCTION FUN_1000_9732 entry=1000:9732 sig=undefined __cdecl16near FUN_1000_9732(void)
1000:9732  c8940000             ENTER 0x94,0x0
1000:9736  57                   PUSH DI
1000:9737  56                   PUSH SI
1000:9738  9a0400f011           CALLF 0x11f0:0004
1000:973d  8946fc               MOV word ptr [BP + -0x4],AX
1000:9740  8956fe               MOV word ptr [BP + -0x2],DX
1000:9743  3c03                 CMP AL,0x3
1000:9745  7706                 JA 0x1000:974d
1000:9747  807efd5f             CMP byte ptr [BP + -0x3],0x5f
1000:974b  7206                 JC 0x1000:9753
1000:974d  c706d0030200         MOV word ptr [0x3d0],0x2
1000:9753  9aa800f011           CALLF 0x11f0:00a8
1000:9758  f6c440               TEST AH,0x40
1000:975b  750a                 JNZ 0x1000:9767
1000:975d  833ed00302           CMP word ptr [0x3d0],0x2
1000:9762  7403                 JZ 0x1000:9767
1000:9764  e98f01               JMP 0x1000:98f6
1000:9767  680010               PUSH 0x1000
1000:976a  689abc               PUSH -0x4366
1000:976d  9a2c00f011           CALLF 0x11f0:002c
1000:9772  8bf0                 MOV SI,AX
1000:9774  50                   PUSH AX
1000:9775  680010               PUSH 0x1000
1000:9778  68a2bc               PUSH -0x435e
1000:977b  9a3800f011           CALLF 0x11f0:0038
1000:9780  a3f207               MOV [0x7f2],AX
1000:9783  8916f407             MOV word ptr [0x7f4],DX
1000:9787  56                   PUSH SI
1000:9788  680010               PUSH 0x1000
1000:978b  68b4bc               PUSH -0x434c
1000:978e  9a3800f011           CALLF 0x11f0:0038
1000:9793  a3c003               MOV [0x3c0],AX
1000:9796  8916c203             MOV word ptr [0x3c2],DX
1000:979a  56                   PUSH SI
1000:979b  680010               PUSH 0x1000
1000:979e  68c4bc               PUSH -0x433c
1000:97a1  9a3800f011           CALLF 0x11f0:0038
1000:97a6  a3e007               MOV [0x7e0],AX
1000:97a9  8916e207             MOV word ptr [0x7e2],DX
1000:97ad  56                   PUSH SI
1000:97ae  680010               PUSH 0x1000
1000:97b1  68d6bc               PUSH -0x432a
1000:97b4  9a3800f011           CALLF 0x11f0:0038
1000:97b9  a3a607               MOV [0x7a6],AX
1000:97bc  8916a807             MOV word ptr [0x7a8],DX
1000:97c0  a1f407               MOV AX,[0x7f4]
1000:97c3  0b06f207             OR AX,word ptr [0x7f2]
1000:97c7  745d                 JZ 0x1000:9826
1000:97c9  a1c203               MOV AX,[0x3c2]
1000:97cc  0b06c003             OR AX,word ptr [0x3c0]
1000:97d0  7454                 JZ 0x1000:9826
1000:97d2  a1e207               MOV AX,[0x7e2]
1000:97d5  0b06e007             OR AX,word ptr [0x7e0]
1000:97d9  744b                 JZ 0x1000:9826
1000:97db  8bc2                 MOV AX,DX
1000:97dd  0b06a607             OR AX,word ptr [0x7a6]
1000:97e1  7443                 JZ 0x1000:9826
1000:97e3  680010               PUSH 0x1000
1000:97e6  68e2bc               PUSH -0x431e
1000:97e9  6a00                 PUSH 0x0
1000:97eb  6a00                 PUSH 0x0
1000:97ed  6a00                 PUSH 0x0
1000:97ef  6a00                 PUSH 0x0
1000:97f1  ff1ef207             CALLF [0x7f2]
1000:97f5  a3b406               MOV [0x6b4],AX
1000:97f8  8916b606             MOV word ptr [0x6b6],DX
1000:97fc  680010               PUSH 0x1000
1000:97ff  68f0bc               PUSH -0x4310
1000:9802  6a00                 PUSH 0x0
1000:9804  6a00                 PUSH 0x0
1000:9806  6a00                 PUSH 0x0
1000:9808  6a00                 PUSH 0x0
1000:980a  ff1ef207             CALLF [0x7f2]
1000:980e  a32c07               MOV [0x72c],AX
1000:9811  89162e07             MOV word ptr [0x72e],DX
1000:9815  a1b606               MOV AX,[0x6b6]
1000:9818  0b06b406             OR AX,word ptr [0x6b4]
1000:981c  7408                 JZ 0x1000:9826
1000:981e  8bc2                 MOV AX,DX
1000:9820  0b062c07             OR AX,word ptr [0x72c]
1000:9824  7503                 JNZ 0x1000:9829
1000:9826  e9cd00               JMP 0x1000:98f6
1000:9829  33f6                 XOR SI,SI
1000:982b  83fe0b               CMP SI,0xb
1000:982e  7c09                 JL 0x1000:9839
1000:9830  a12c07               MOV AX,[0x72c]
1000:9833  8b162e07             MOV DX,word ptr [0x72e]
1000:9837  eb07                 JMP 0x1000:9840
1000:9839  a1b406               MOV AX,[0x6b4]
1000:983c  8b16b606             MOV DX,word ptr [0x6b6]
1000:9840  8946fc               MOV word ptr [BP + -0x4],AX
1000:9843  8956fe               MOV word ptr [BP + -0x2],DX
1000:9846  52                   PUSH DX
1000:9847  50                   PUSH AX
1000:9848  8bde                 MOV BX,SI
1000:984a  c1e302               SHL BX,0x2
1000:984d  ffb71200             PUSH word ptr [BX + 0x12]
1000:9851  ffb71000             PUSH word ptr [BX + 0x10]
1000:9855  8bfb                 MOV DI,BX
1000:9857  ff1ee007             CALLF [0x7e0]
1000:985b  89853607             MOV word ptr [DI + 0x736],AX
1000:985f  89953807             MOV word ptr [DI + 0x738],DX
1000:9863  8bc2                 MOV AX,DX
1000:9865  0b853607             OR AX,word ptr [DI + 0x736]
1000:9869  7503                 JNZ 0x1000:986e
1000:986b  e98800               JMP 0x1000:98f6
1000:986e  46                   INC SI
1000:986f  83fe18               CMP SI,0x18
1000:9872  7cb7                 JL 0x1000:982b
1000:9874  833ed00302           CMP word ptr [0x3d0],0x2
1000:9879  743e                 JZ 0x1000:98b9
1000:987b  c706d0030100         MOV word ptr [0x3d0],0x1
1000:9881  c7866cff9400         MOV word ptr [BP + 0xff6c],0x94
1000:9887  c7866eff0000         MOV word ptr [BP + 0xff6e],0x0
1000:988d  8d866cff             LEA AX,[BP + 0xff6c]
1000:9891  16                   PUSH SS
1000:9892  50                   PUSH AX
1000:9893  6a00                 PUSH 0x0
1000:9895  6a01                 PUSH 0x1
1000:9897  6a00                 PUSH 0x0
1000:9899  6a01                 PUSH 0x1
1000:989b  ff365407             PUSH word ptr [0x754]
1000:989f  ff365207             PUSH word ptr [0x752]
1000:98a3  9aa8b40010           CALLF 0x1000:b4a8
1000:98a8  83c410               ADD SP,0x10
1000:98ab  83be72ff00           CMP word ptr [BP + 0xff72],0x0
1000:98b0  7507                 JNZ 0x1000:98b9
1000:98b2  83be70ff04           CMP word ptr [BP + 0xff70],0x4
1000:98b7  7206                 JC 0x1000:98bf
1000:98b9  c706f8030100         MOV word ptr [0x3f8],0x1
1000:98bf  680010               PUSH 0x1000
1000:98c2  68febc               PUSH -0x4302
1000:98c5  6a00                 PUSH 0x0
1000:98c7  6a00                 PUSH 0x0
1000:98c9  6a00                 PUSH 0x0
1000:98cb  6a00                 PUSH 0x0
1000:98cd  ff1ef207             CALLF [0x7f2]
1000:98d1  a3b607               MOV [0x7b6],AX
1000:98d4  8916b807             MOV word ptr [0x7b8],DX
1000:98d8  8bc2                 MOV AX,DX
1000:98da  0b06b607             OR AX,word ptr [0x7b6]
1000:98de  7416                 JZ 0x1000:98f6
1000:98e0  52                   PUSH DX
1000:98e1  ff36b607             PUSH word ptr [0x7b6]
1000:98e5  680010               PUSH 0x1000
1000:98e8  680abd               PUSH -0x42f6
1000:98eb  ff1ee007             CALLF [0x7e0]
1000:98ef  a3c403               MOV [0x3c4],AX
1000:98f2  8916c603             MOV word ptr [0x3c6],DX
1000:98f6  5e                   POP SI
1000:98f7  5f                   POP DI
1000:98f8  c9                   LEAVE
1000:98f9  c3                   RET

; ==== FUNCTION FUN_1000_98fa entry=1000:98fa sig=int __cdecl16near FUN_1000_98fa(void)
1000:98fa  c8020100             ENTER 0x102,0x0
1000:98fe  56                   PUSH SI
1000:98ff  6a00                 PUSH 0x0
1000:9901  ff7606               PUSH word ptr [BP + 0x6]
1000:9904  ff7604               PUSH word ptr [BP + 0x4]
1000:9907  e86001               CALL 0x1000:9a6a
1000:990a  83c406               ADD SP,0x6
1000:990d  a1d003               MOV AX,[0x3d0]
1000:9910  0bc0                 OR AX,AX
1000:9912  740d                 JZ 0x1000:9921
1000:9914  48                   DEC AX
1000:9915  7c05                 JL 0x1000:991c
1000:9917  7003                 JO 0x1000:991c
1000:9919  48                   DEC AX
1000:991a  7e26                 JLE 0x1000:9942
1000:991c  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:991f  eb4a                 JMP 0x1000:996b
1000:9921  ff7606               PUSH word ptr [BP + 0x6]
1000:9924  ff7604               PUSH word ptr [BP + 0x4]
1000:9927  8d86fefe             LEA AX,[BP + 0xfefe]
1000:992b  16                   PUSH SS
1000:992c  50                   PUSH AX
1000:992d  9af801f011           CALLF 0x11f0:01f8
1000:9932  8d86fefe             LEA AX,[BP + 0xfefe]
1000:9936  16                   PUSH SS
1000:9937  50                   PUSH AX
1000:9938  e82778               CALL 0x1000:1162
1000:993b  83c404               ADD SP,0x4
1000:993e  8bf0                 MOV SI,AX
1000:9940  eb29                 JMP 0x1000:996b
1000:9942  ff7606               PUSH word ptr [BP + 0x6]
1000:9945  ff7604               PUSH word ptr [BP + 0x4]
1000:9948  6a00                 PUSH 0x0
1000:994a  6a01                 PUSH 0x1
1000:994c  6a00                 PUSH 0x0
1000:994e  6a01                 PUSH 0x1
1000:9950  ff363807             PUSH word ptr [0x738]
1000:9954  ff363607             PUSH word ptr [0x736]
1000:9958  9aa8b40010           CALLF 0x1000:b4a8
1000:995d  83c410               ADD SP,0x10
1000:9960  0bd0                 OR DX,AX
1000:9962  7505                 JNZ 0x1000:9969
1000:9964  be0100               MOV SI,0x1
1000:9967  eb02                 JMP 0x1000:996b
1000:9969  33f6                 XOR SI,SI
1000:996b  833ef80300           CMP word ptr [0x3f8],0x0
1000:9970  7431                 JZ 0x1000:99a3
1000:9972  0bf6                 OR SI,SI
1000:9974  752d                 JNZ 0x1000:99a3
1000:9976  a1c603               MOV AX,[0x3c6]
1000:9979  0b06c403             OR AX,word ptr [0x3c4]
1000:997d  7424                 JZ 0x1000:99a3
1000:997f  56                   PUSH SI
1000:9980  56                   PUSH SI
1000:9981  ff7606               PUSH word ptr [BP + 0x6]
1000:9984  ff7604               PUSH word ptr [BP + 0x4]
1000:9987  56                   PUSH SI
1000:9988  6a01                 PUSH 0x1
1000:998a  56                   PUSH SI
1000:998b  6a10                 PUSH 0x10
1000:998d  56                   PUSH SI
1000:998e  6a04                 PUSH 0x4
1000:9990  56                   PUSH SI
1000:9991  6a03                 PUSH 0x3
1000:9993  ff36c603             PUSH word ptr [0x3c6]
1000:9997  ff36c403             PUSH word ptr [0x3c4]
1000:999b  9aa8b40010           CALLF 0x1000:b4a8
1000:99a0  83c41c               ADD SP,0x1c
1000:99a3  8bc6                 MOV AX,SI
1000:99a5  5e                   POP SI
1000:99a6  c9                   LEAVE
1000:99a7  c3                   RET

; ==== FUNCTION FUN_1000_99a8 entry=1000:99a8 sig=int __cdecl16near FUN_1000_99a8(char * param_1, int param_2)
1000:99a8  c88e0100             ENTER 0x18e,0x0
1000:99ac  56                   PUSH SI
1000:99ad  8b4604               MOV AX,word ptr [BP + 0x4]
1000:99b0  8b5606               MOV DX,word ptr [BP + 0x6]
1000:99b3  8946fa               MOV word ptr [BP + -0x6],AX
1000:99b6  8956fc               MOV word ptr [BP + -0x4],DX
1000:99b9  a1d003               MOV AX,[0x3d0]
1000:99bc  0bc0                 OR AX,AX
1000:99be  7453                 JZ 0x1000:9a13
1000:99c0  48                   DEC AX
1000:99c1  7408                 JZ 0x1000:99cb
1000:99c3  48                   DEC AX
1000:99c4  742a                 JZ 0x1000:99f0
1000:99c6  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:99c9  eb61                 JMP 0x1000:9a2c
1000:99cb  52                   PUSH DX
1000:99cc  ff7604               PUSH word ptr [BP + 0x4]
1000:99cf  6a00                 PUSH 0x0
1000:99d1  6a01                 PUSH 0x1
1000:99d3  6a00                 PUSH 0x0
1000:99d5  6a01                 PUSH 0x1
1000:99d7  ff363c07             PUSH word ptr [0x73c]
1000:99db  ff363a07             PUSH word ptr [0x73a]
1000:99df  9aa8b40010           CALLF 0x1000:b4a8
1000:99e4  83c410               ADD SP,0x10
1000:99e7  0bd0                 OR DX,AX
1000:99e9  753f                 JNZ 0x1000:9a2a
1000:99eb  be0100               MOV SI,0x1
1000:99ee  eb3c                 JMP 0x1000:9a2c
1000:99f0  8d8672fe             LEA AX,[BP + 0xfe72]
1000:99f4  8946fa               MOV word ptr [BP + -0x6],AX
1000:99f7  8c56fc               MOV word ptr [BP + -0x4],SS
1000:99fa  16                   PUSH SS
1000:99fb  50                   PUSH AX
1000:99fc  52                   PUSH DX
1000:99fd  ff7604               PUSH word ptr [BP + 0x4]
1000:9a00  9a6c00f011           CALLF 0x11f0:006c
1000:9a05  6a00                 PUSH 0x0
1000:9a07  8d8672fe             LEA AX,[BP + 0xfe72]
1000:9a0b  16                   PUSH SS
1000:9a0c  50                   PUSH AX
1000:9a0d  e8aa02               CALL 0x1000:9cba
1000:9a10  83c406               ADD SP,0x6
1000:9a13  ff76fc               PUSH word ptr [BP + -0x4]
1000:9a16  ff76fa               PUSH word ptr [BP + -0x6]
1000:9a19  8d8672ff             LEA AX,[BP + 0xff72]
1000:9a1d  16                   PUSH SS
1000:9a1e  50                   PUSH AX
1000:9a1f  680002               PUSH 0x200
1000:9a22  9a5000f011           CALLF 0x11f0:0050
1000:9a27  40                   INC AX
1000:9a28  74c1                 JZ 0x1000:99eb
1000:9a2a  33f6                 XOR SI,SI
1000:9a2c  833ef80300           CMP word ptr [0x3f8],0x0
1000:9a31  7431                 JZ 0x1000:9a64
1000:9a33  0bf6                 OR SI,SI
1000:9a35  752d                 JNZ 0x1000:9a64
1000:9a37  a1c603               MOV AX,[0x3c6]
1000:9a3a  0b06c403             OR AX,word ptr [0x3c4]
1000:9a3e  7424                 JZ 0x1000:9a64
1000:9a40  56                   PUSH SI
1000:9a41  56                   PUSH SI
1000:9a42  ff7606               PUSH word ptr [BP + 0x6]
1000:9a45  ff7604               PUSH word ptr [BP + 0x4]
1000:9a48  56                   PUSH SI
1000:9a49  6a01                 PUSH 0x1
1000:9a4b  56                   PUSH SI
1000:9a4c  6a04                 PUSH 0x4
1000:9a4e  56                   PUSH SI
1000:9a4f  6a04                 PUSH 0x4
1000:9a51  56                   PUSH SI
1000:9a52  6a03                 PUSH 0x3
1000:9a54  ff36c603             PUSH word ptr [0x3c6]
1000:9a58  ff36c403             PUSH word ptr [0x3c4]
1000:9a5c  9aa8b40010           CALLF 0x1000:b4a8
1000:9a61  83c41c               ADD SP,0x1c
1000:9a64  8bc6                 MOV AX,SI
1000:9a66  5e                   POP SI
1000:9a67  c9                   LEAVE
1000:9a68  c3                   RET
; undefined 1 bytes at 1000:9a69

; ==== FUNCTION FUN_1000_9a6a entry=1000:9a6a sig=int __cdecl16near FUN_1000_9a6a(void)
1000:9a6a  c8000100             ENTER 0x100,0x0
1000:9a6e  a1d003               MOV AX,[0x3d0]
1000:9a71  0bc0                 OR AX,AX
1000:9a73  740a                 JZ 0x1000:9a7f
1000:9a75  48                   DEC AX
1000:9a76  7c5f                 JL 0x1000:9ad7
1000:9a78  705d                 JO 0x1000:9ad7
1000:9a7a  48                   DEC AX
1000:9a7b  7e24                 JLE 0x1000:9aa1
1000:9a7d  c9                   LEAVE
1000:9a7e  c3                   RET
1000:9a7f  ff7606               PUSH word ptr [BP + 0x6]
1000:9a82  ff7604               PUSH word ptr [BP + 0x4]
1000:9a85  8d8600ff             LEA AX,[BP + 0xff00]
1000:9a89  16                   PUSH SS
1000:9a8a  50                   PUSH AX
1000:9a8b  9af801f011           CALLF 0x11f0:01f8
1000:9a90  ff7608               PUSH word ptr [BP + 0x8]
1000:9a93  8d8600ff             LEA AX,[BP + 0xff00]
1000:9a97  16                   PUSH SS
1000:9a98  50                   PUSH AX
1000:9a99  e85479               CALL 0x1000:13f0
1000:9a9c  83c406               ADD SP,0x6
1000:9a9f  c9                   LEAVE
1000:9aa0  c3                   RET
1000:9aa1  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:9aa4  0bc9                 OR CX,CX
1000:9aa6  7503                 JNZ 0x1000:9aab
1000:9aa8  b98000               MOV CX,0x80
1000:9aab  6a00                 PUSH 0x0
1000:9aad  51                   PUSH CX
1000:9aae  ff7606               PUSH word ptr [BP + 0x6]
1000:9ab1  ff7604               PUSH word ptr [BP + 0x4]
1000:9ab4  6a00                 PUSH 0x0
1000:9ab6  6a02                 PUSH 0x2
1000:9ab8  6a00                 PUSH 0x0
1000:9aba  6a02                 PUSH 0x2
1000:9abc  ff364007             PUSH word ptr [0x740]
1000:9ac0  ff363e07             PUSH word ptr [0x73e]
1000:9ac4  9aa8b40010           CALLF 0x1000:b4a8
1000:9ac9  83c414               ADD SP,0x14
1000:9acc  0bd0                 OR DX,AX
1000:9ace  7505                 JNZ 0x1000:9ad5
1000:9ad0  b80100               MOV AX,0x1
1000:9ad3  c9                   LEAVE
1000:9ad4  c3                   RET
1000:9ad5  33c0                 XOR AX,AX
1000:9ad7  c9                   LEAVE
1000:9ad8  c3                   RET
; undefined 1 bytes at 1000:9ad9

; ==== FUNCTION FUN_1000_9ada entry=1000:9ada sig=undefined2 __cdecl16near FUN_1000_9ada(void)
1000:9ada  c8060100             ENTER 0x106,0x0
1000:9ade  57                   PUSH DI
1000:9adf  56                   PUSH SI
1000:9ae0  a1d003               MOV AX,[0x3d0]
1000:9ae3  0bc0                 OR AX,AX
1000:9ae5  740e                 JZ 0x1000:9af5
1000:9ae7  48                   DEC AX
1000:9ae8  7c05                 JL 0x1000:9aef
1000:9aea  7003                 JO 0x1000:9aef
1000:9aec  48                   DEC AX
1000:9aed  7e5a                 JLE 0x1000:9b49
1000:9aef  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:9af2  e9c000               JMP 0x1000:9bb5
1000:9af5  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:9af8  ff7606               PUSH word ptr [BP + 0x6]
1000:9afb  ff7604               PUSH word ptr [BP + 0x4]
1000:9afe  8d86fefe             LEA AX,[BP + 0xfefe]
1000:9b02  16                   PUSH SS
1000:9b03  50                   PUSH AX
1000:9b04  9af801f011           CALLF 0x11f0:01f8
1000:9b09  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:9b0c  89befafe             MOV word ptr [BP + 0xfefa],DI
1000:9b10  898efcfe             MOV word ptr [BP + 0xfefc],CX
1000:9b14  81c70201             ADD DI,0x102
1000:9b18  51                   PUSH CX
1000:9b19  57                   PUSH DI
1000:9b1a  ff7608               PUSH word ptr [BP + 0x8]
1000:9b1d  8d86fefe             LEA AX,[BP + 0xfefe]
1000:9b21  16                   PUSH SS
1000:9b22  50                   PUSH AX
1000:9b23  e82b78               CALL 0x1000:1351
1000:9b26  83c40a               ADD SP,0xa
1000:9b29  8bf0                 MOV SI,AX
1000:9b2b  c49efafe             LES BX,[BP + 0xfefa]
1000:9b2f  268a871701           MOV AL,byte ptr ES:[BX + 0x117]
1000:9b34  98                   CBW
1000:9b35  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:9b3a  8d872001             LEA AX,[BX + 0x120]
1000:9b3e  06                   PUSH ES
1000:9b3f  50                   PUSH AX
1000:9b40  06                   PUSH ES
1000:9b41  53                   PUSH BX
1000:9b42  9afc01f011           CALLF 0x11f0:01fc
1000:9b47  eb6c                 JMP 0x1000:9bb5
1000:9b49  8b760a               MOV SI,word ptr [BP + 0xa]
1000:9b4c  8bc6                 MOV AX,SI
1000:9b4e  8b560c               MOV DX,word ptr [BP + 0xc]
1000:9b51  053201               ADD AX,0x132
1000:9b54  52                   PUSH DX
1000:9b55  50                   PUSH AX
1000:9b56  ff7606               PUSH word ptr [BP + 0x6]
1000:9b59  ff7604               PUSH word ptr [BP + 0x4]
1000:9b5c  6a00                 PUSH 0x0
1000:9b5e  6a02                 PUSH 0x2
1000:9b60  6a00                 PUSH 0x0
1000:9b62  6a03                 PUSH 0x3
1000:9b64  ff364407             PUSH word ptr [0x744]
1000:9b68  ff364207             PUSH word ptr [0x742]
1000:9b6c  9aa8b40010           CALLF 0x1000:b4a8
1000:9b71  83c414               ADD SP,0x14
1000:9b74  8e460c               MOV ES,word ptr [BP + 0xc]
1000:9b77  2689842e01           MOV word ptr ES:[SI + 0x12e],AX
1000:9b7c  2689943001           MOV word ptr ES:[SI + 0x130],DX
1000:9b81  2683bc2e01ff         CMP word ptr ES:[SI + 0x12e],-0x1
1000:9b87  750a                 JNZ 0x1000:9b93
1000:9b89  83faff               CMP DX,-0x1
1000:9b8c  7505                 JNZ 0x1000:9b93
1000:9b8e  b80100               MOV AX,0x1
1000:9b91  eb24                 JMP 0x1000:9bb7
1000:9b93  8b460c               MOV AX,word ptr [BP + 0xc]
1000:9b96  50                   PUSH AX
1000:9b97  56                   PUSH SI
1000:9b98  8d8c5e01             LEA CX,[SI + 0x15e]
1000:9b9c  50                   PUSH AX
1000:9b9d  51                   PUSH CX
1000:9b9e  8bf8                 MOV DI,AX
1000:9ba0  9a6c00f011           CALLF 0x11f0:006c
1000:9ba5  8ec7                 MOV DI,ES
1000:9ba7  268b843201           MOV AX,word ptr ES:[SI + 0x132]
1000:9bac  2689840001           MOV word ptr ES:[SI + 0x100],AX
1000:9bb1  33c0                 XOR AX,AX
1000:9bb3  eb02                 JMP 0x1000:9bb7
1000:9bb5  8bc6                 MOV AX,SI
1000:9bb7  5e                   POP SI
1000:9bb8  5f                   POP DI
1000:9bb9  c9                   LEAVE
1000:9bba  c3                   RET
; undefined 1 bytes at 1000:9bbb

; ==== FUNCTION FUN_1000_9bbc entry=1000:9bbc sig=undefined2 __cdecl16near FUN_1000_9bbc(int param_1, int param_2)
1000:9bbc  c8060000             ENTER 0x6,0x0
1000:9bc0  57                   PUSH DI
1000:9bc1  56                   PUSH SI
1000:9bc2  a1d003               MOV AX,[0x3d0]
1000:9bc5  0bc0                 OR AX,AX
1000:9bc7  740e                 JZ 0x1000:9bd7
1000:9bc9  48                   DEC AX
1000:9bca  7c05                 JL 0x1000:9bd1
1000:9bcc  7003                 JO 0x1000:9bd1
1000:9bce  48                   DEC AX
1000:9bcf  7e3d                 JLE 0x1000:9c0e
1000:9bd1  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:9bd4  e99300               JMP 0x1000:9c6a
1000:9bd7  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9bda  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:9bdd  8976fa               MOV word ptr [BP + -0x6],SI
1000:9be0  894efc               MOV word ptr [BP + -0x4],CX
1000:9be3  81c60201             ADD SI,0x102
1000:9be7  51                   PUSH CX
1000:9be8  56                   PUSH SI
1000:9be9  e85a77               CALL 0x1000:1346
1000:9bec  83c404               ADD SP,0x4
1000:9bef  8bf8                 MOV DI,AX
1000:9bf1  c45efa               LES BX,[BP + -0x6]
1000:9bf4  268a871701           MOV AL,byte ptr ES:[BX + 0x117]
1000:9bf9  98                   CBW
1000:9bfa  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:9bff  8d872001             LEA AX,[BX + 0x120]
1000:9c03  06                   PUSH ES
1000:9c04  50                   PUSH AX
1000:9c05  06                   PUSH ES
1000:9c06  53                   PUSH BX
1000:9c07  9afc01f011           CALLF 0x11f0:01fc
1000:9c0c  eb5c                 JMP 0x1000:9c6a
1000:9c0e  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9c11  8bc6                 MOV AX,SI
1000:9c13  8b5606               MOV DX,word ptr [BP + 0x6]
1000:9c16  053201               ADD AX,0x132
1000:9c19  52                   PUSH DX
1000:9c1a  50                   PUSH AX
1000:9c1b  8ec2                 MOV DX,ES
1000:9c1d  26ffb43001           PUSH word ptr ES:[SI + 0x130]
1000:9c22  26ffb42e01           PUSH word ptr ES:[SI + 0x12e]
1000:9c27  6a00                 PUSH 0x0
1000:9c29  6a02                 PUSH 0x2
1000:9c2b  6a00                 PUSH 0x0
1000:9c2d  6a01                 PUSH 0x1
1000:9c2f  ff364807             PUSH word ptr [0x748]
1000:9c33  ff364607             PUSH word ptr [0x746]
1000:9c37  9aa8b40010           CALLF 0x1000:b4a8
1000:9c3c  83c414               ADD SP,0x14
1000:9c3f  0bd0                 OR DX,AX
1000:9c41  7422                 JZ 0x1000:9c65
1000:9c43  8b4606               MOV AX,word ptr [BP + 0x6]
1000:9c46  50                   PUSH AX
1000:9c47  56                   PUSH SI
1000:9c48  8d8c5e01             LEA CX,[SI + 0x15e]
1000:9c4c  50                   PUSH AX
1000:9c4d  51                   PUSH CX
1000:9c4e  8bf8                 MOV DI,AX
1000:9c50  9a6c00f011           CALLF 0x11f0:006c
1000:9c55  8ec7                 MOV DI,ES
1000:9c57  268b843201           MOV AX,word ptr ES:[SI + 0x132]
1000:9c5c  2689840001           MOV word ptr ES:[SI + 0x100],AX
1000:9c61  33c0                 XOR AX,AX
1000:9c63  eb07                 JMP 0x1000:9c6c
1000:9c65  b80100               MOV AX,0x1
1000:9c68  eb02                 JMP 0x1000:9c6c
1000:9c6a  8bc7                 MOV AX,DI
1000:9c6c  5e                   POP SI
1000:9c6d  5f                   POP DI
1000:9c6e  c9                   LEAVE
1000:9c6f  c3                   RET

; ==== FUNCTION FUN_1000_9c70 entry=1000:9c70 sig=undefined __cdecl16near FUN_1000_9c70(int param_1, undefined2 param_2)
1000:9c70  55                   PUSH BP
1000:9c71  8bec                 MOV BP,SP
1000:9c73  56                   PUSH SI
1000:9c74  a1d003               MOV AX,[0x3d0]
1000:9c77  48                   DEC AX
1000:9c78  7c3d                 JL 0x1000:9cb7
1000:9c7a  703b                 JO 0x1000:9cb7
1000:9c7c  48                   DEC AX
1000:9c7d  7f38                 JG 0x1000:9cb7
1000:9c7f  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9c82  8e4606               MOV ES,word ptr [BP + 0x6]
1000:9c85  2683bc2e01ff         CMP word ptr ES:[SI + 0x12e],-0x1
1000:9c8b  7508                 JNZ 0x1000:9c95
1000:9c8d  2683bc3001ff         CMP word ptr ES:[SI + 0x130],-0x1
1000:9c93  7422                 JZ 0x1000:9cb7
1000:9c95  26ffb43001           PUSH word ptr ES:[SI + 0x130]
1000:9c9a  26ffb42e01           PUSH word ptr ES:[SI + 0x12e]
1000:9c9f  6a00                 PUSH 0x0
1000:9ca1  6a01                 PUSH 0x1
1000:9ca3  6a00                 PUSH 0x0
1000:9ca5  6a00                 PUSH 0x0
1000:9ca7  ff364c07             PUSH word ptr [0x74c]
1000:9cab  ff364a07             PUSH word ptr [0x74a]
1000:9caf  9aa8b40010           CALLF 0x1000:b4a8
1000:9cb4  83c410               ADD SP,0x10
1000:9cb7  5e                   POP SI
1000:9cb8  c9                   LEAVE
1000:9cb9  c3                   RET

; ==== FUNCTION FUN_1000_9cba entry=1000:9cba sig=undefined __cdecl16near FUN_1000_9cba(char * param_1, int param_2, int param_3)
1000:9cba  c87c0300             ENTER 0x37c,0x0
1000:9cbe  57                   PUSH DI
1000:9cbf  56                   PUSH SI
1000:9cc0  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9cc3  6a7e                 PUSH 0x7e
1000:9cc5  ff7606               PUSH word ptr [BP + 0x6]
1000:9cc8  56                   PUSH SI
1000:9cc9  e82673               CALL 0x1000:0ff2
1000:9ccc  83c406               ADD SP,0x6
1000:9ccf  0bd0                 OR DX,AX
1000:9cd1  7509                 JNZ 0x1000:9cdc
1000:9cd3  837e0800             CMP word ptr [BP + 0x8],0x0
1000:9cd7  7403                 JZ 0x1000:9cdc
1000:9cd9  e99201               JMP 0x1000:9e6e
1000:9cdc  833ed00300           CMP word ptr [0x3d0],0x0
1000:9ce1  7503                 JNZ 0x1000:9ce6
1000:9ce3  e98801               JMP 0x1000:9e6e
1000:9ce6  6a5c                 PUSH 0x5c
1000:9ce8  ff7606               PUSH word ptr [BP + 0x6]
1000:9ceb  56                   PUSH SI
1000:9cec  e80373               CALL 0x1000:0ff2
1000:9cef  83c406               ADD SP,0x6
1000:9cf2  0bd0                 OR DX,AX
1000:9cf4  754f                 JNZ 0x1000:9d45
1000:9cf6  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9cfa  16                   PUSH SS
1000:9cfb  50                   PUSH AX
1000:9cfc  ff7606               PUSH word ptr [BP + 0x6]
1000:9cff  56                   PUSH SI
1000:9d00  9a6c00f011           CALLF 0x11f0:006c
1000:9d05  680001               PUSH 0x100
1000:9d08  ff7606               PUSH word ptr [BP + 0x6]
1000:9d0b  56                   PUSH SI
1000:9d0c  e8e574               CALL 0x1000:11f4
1000:9d0f  83c406               ADD SP,0x6
1000:9d12  ff7606               PUSH word ptr [BP + 0x6]
1000:9d15  56                   PUSH SI
1000:9d16  9a7400f011           CALLF 0x11f0:0074
1000:9d1b  8bf8                 MOV DI,AX
1000:9d1d  8bde                 MOV BX,SI
1000:9d1f  8e4606               MOV ES,word ptr [BP + 0x6]
1000:9d22  268079ff5c           CMP byte ptr ES:[BX + DI + -0x1],0x5c
1000:9d27  740d                 JZ 0x1000:9d36
1000:9d29  06                   PUSH ES
1000:9d2a  56                   PUSH SI
1000:9d2b  680010               PUSH 0x1000
1000:9d2e  68bcb7               PUSH -0x4844
1000:9d31  9a7000f011           CALLF 0x11f0:0070
1000:9d36  ff7606               PUSH word ptr [BP + 0x6]
1000:9d39  56                   PUSH SI
1000:9d3a  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9d3e  16                   PUSH SS
1000:9d3f  50                   PUSH AX
1000:9d40  9a7000f011           CALLF 0x11f0:0070
1000:9d45  8e4606               MOV ES,word ptr [BP + 0x6]
1000:9d48  8bfe                 MOV DI,SI
1000:9d4a  8c46fa               MOV word ptr [BP + -0x6],ES
1000:9d4d  268a04               MOV AL,byte ptr ES:[SI]
1000:9d50  98                   CBW
1000:9d51  8bd8                 MOV BX,AX
1000:9d53  f687450103           TEST byte ptr [BX + 0x145],0x3
1000:9d58  7418                 JZ 0x1000:9d72
1000:9d5a  26807d013a           CMP byte ptr ES:[DI + 0x1],0x3a
1000:9d5f  7511                 JNZ 0x1000:9d72
1000:9d61  268a05               MOV AL,byte ptr ES:[DI]
1000:9d64  98                   CBW
1000:9d65  8bd8                 MOV BX,AX
1000:9d67  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:9d6c  7404                 JZ 0x1000:9d72
1000:9d6e  26802d20             SUB byte ptr ES:[DI],0x20
1000:9d72  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9d75  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9d79  752a                 JNZ 0x1000:9da5
1000:9d7b  26807d015c           CMP byte ptr ES:[DI + 0x1],0x5c
1000:9d80  7523                 JNZ 0x1000:9da5
1000:9d82  47                   INC DI
1000:9d83  47                   INC DI
1000:9d84  eb07                 JMP 0x1000:9d8d
1000:9d86  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9d8a  7407                 JZ 0x1000:9d93
1000:9d8c  47                   INC DI
1000:9d8d  26803d00             CMP byte ptr ES:[DI],0x0
1000:9d91  75f3                 JNZ 0x1000:9d86
1000:9d93  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9d96  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9d9a  7509                 JNZ 0x1000:9da5
1000:9d9c  eb06                 JMP 0x1000:9da4
1000:9d9e  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9da2  7407                 JZ 0x1000:9dab
1000:9da4  47                   INC DI
1000:9da5  26803d00             CMP byte ptr ES:[DI],0x0
1000:9da9  75f3                 JNZ 0x1000:9d9e
1000:9dab  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9daf  7501                 JNZ 0x1000:9db2
1000:9db1  47                   INC DI
1000:9db2  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9db5  26803d00             CMP byte ptr ES:[DI],0x0
1000:9db9  7503                 JNZ 0x1000:9dbe
1000:9dbb  e9b000               JMP 0x1000:9e6e
1000:9dbe  8bf7                 MOV SI,DI
1000:9dc0  8c46fe               MOV word ptr [BP + -0x2],ES
1000:9dc3  897ef8               MOV word ptr [BP + -0x8],DI
1000:9dc6  eb07                 JMP 0x1000:9dcf
1000:9dc8  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:9dcc  7407                 JZ 0x1000:9dd5
1000:9dce  46                   INC SI
1000:9dcf  26803c00             CMP byte ptr ES:[SI],0x0
1000:9dd3  75f3                 JNZ 0x1000:9dc8
1000:9dd5  8976fc               MOV word ptr [BP + -0x4],SI
1000:9dd8  8bfe                 MOV DI,SI
1000:9dda  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9ddd  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9de1  16                   PUSH SS
1000:9de2  50                   PUSH AX
1000:9de3  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:9de6  50                   PUSH AX
1000:9de7  57                   PUSH DI
1000:9de8  89be84fc             MOV word ptr [BP + 0xfc84],DI
1000:9dec  898686fc             MOV word ptr [BP + 0xfc86],AX
1000:9df0  9a6c00f011           CALLF 0x11f0:006c
1000:9df5  c49e84fc             LES BX,[BP + 0xfc84]
1000:9df9  26c60700             MOV byte ptr ES:[BX],0x0
1000:9dfd  8d8688fc             LEA AX,[BP + 0xfc88]
1000:9e01  16                   PUSH SS
1000:9e02  50                   PUSH AX
1000:9e03  6a17                 PUSH 0x17
1000:9e05  ff7606               PUSH word ptr [BP + 0x6]
1000:9e08  56                   PUSH SI
1000:9e09  e8cefc               CALL 0x1000:9ada
1000:9e0c  83c40a               ADD SP,0xa
1000:9e0f  0bc0                 OR AX,AX
1000:9e11  7535                 JNZ 0x1000:9e48
1000:9e13  394608               CMP word ptr [BP + 0x8],AX
1000:9e16  7513                 JNZ 0x1000:9e2b
1000:9e18  80beeafe00           CMP byte ptr [BP + 0xfeea],0x0
1000:9e1d  740c                 JZ 0x1000:9e2b
1000:9e1f  ff76fa               PUSH word ptr [BP + -0x6]
1000:9e22  ff76f8               PUSH word ptr [BP + -0x8]
1000:9e25  8d86eafe             LEA AX,[BP + 0xfeea]
1000:9e29  eb0a                 JMP 0x1000:9e35
1000:9e2b  ff76fa               PUSH word ptr [BP + -0x6]
1000:9e2e  ff76f8               PUSH word ptr [BP + -0x8]
1000:9e31  8d8688fc             LEA AX,[BP + 0xfc88]
1000:9e35  16                   PUSH SS
1000:9e36  50                   PUSH AX
1000:9e37  9a6c00f011           CALLF 0x11f0:006c
1000:9e3c  8d8688fc             LEA AX,[BP + 0xfc88]
1000:9e40  16                   PUSH SS
1000:9e41  50                   PUSH AX
1000:9e42  e82bfe               CALL 0x1000:9c70
1000:9e45  83c404               ADD SP,0x4
1000:9e48  ff7606               PUSH word ptr [BP + 0x6]
1000:9e4b  56                   PUSH SI
1000:9e4c  9a7400f011           CALLF 0x11f0:0074
1000:9e51  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:9e54  03c6                 ADD AX,SI
1000:9e56  8bf8                 MOV DI,AX
1000:9e58  894efa               MOV word ptr [BP + -0x6],CX
1000:9e5b  51                   PUSH CX
1000:9e5c  56                   PUSH SI
1000:9e5d  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9e61  16                   PUSH SS
1000:9e62  50                   PUSH AX
1000:9e63  9a7000f011           CALLF 0x11f0:0070
1000:9e68  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9e6b  e93dff               JMP 0x1000:9dab
1000:9e6e  5e                   POP SI
1000:9e6f  5f                   POP DI
1000:9e70  c9                   LEAVE
1000:9e71  c3                   RET

; ==== FUNCTION FUN_1000_9e72 entry=1000:9e72 sig=undefined2 __cdecl16near FUN_1000_9e72(void)
1000:9e72  c8000100             ENTER 0x100,0x0
1000:9e76  833ed00300           CMP word ptr [0x3d0],0x0
1000:9e7b  742b                 JZ 0x1000:9ea8
1000:9e7d  ff7606               PUSH word ptr [BP + 0x6]
1000:9e80  ff7604               PUSH word ptr [BP + 0x4]
1000:9e83  6a00                 PUSH 0x0
1000:9e85  6a01                 PUSH 0x1
1000:9e87  6a00                 PUSH 0x0
1000:9e89  6a01                 PUSH 0x1
1000:9e8b  ff365c07             PUSH word ptr [0x75c]
1000:9e8f  ff365a07             PUSH word ptr [0x75a]
1000:9e93  9aa8b40010           CALLF 0x1000:b4a8
1000:9e98  83c410               ADD SP,0x10
1000:9e9b  3dffff               CMP AX,0xffff
1000:9e9e  7504                 JNZ 0x1000:9ea4
1000:9ea0  3bd0                 CMP DX,AX
1000:9ea2  7421                 JZ 0x1000:9ec5
1000:9ea4  33c0                 XOR AX,AX
1000:9ea6  c9                   LEAVE
1000:9ea7  c3                   RET
1000:9ea8  ff7606               PUSH word ptr [BP + 0x6]
1000:9eab  ff7604               PUSH word ptr [BP + 0x4]
1000:9eae  8d8600ff             LEA AX,[BP + 0xff00]
1000:9eb2  16                   PUSH SS
1000:9eb3  50                   PUSH AX
1000:9eb4  9af801f011           CALLF 0x11f0:01f8
1000:9eb9  ff7608               PUSH word ptr [BP + 0x8]
1000:9ebc  8d8600ff             LEA AX,[BP + 0xff00]
1000:9ec0  16                   PUSH SS
1000:9ec1  50                   PUSH AX
1000:9ec2  e84572               CALL 0x1000:110a
1000:9ec5  c9                   LEAVE
1000:9ec6  c3                   RET
; undefined 1 bytes at 1000:9ec7

; ==== FUNCTION FUN_1000_9ec8 entry=1000:9ec8 sig=int __cdecl16near FUN_1000_9ec8(uint param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:9ec8  c80a0000             ENTER 0xa,0x0
1000:9ecc  57                   PUSH DI
1000:9ecd  56                   PUSH SI
1000:9ece  833ed00300           CMP word ptr [0x3d0],0x0
1000:9ed3  7403                 JZ 0x1000:9ed8
1000:9ed5  e99e00               JMP 0x1000:9f76
1000:9ed8  ff760a               PUSH word ptr [BP + 0xa]
1000:9edb  ff7608               PUSH word ptr [BP + 0x8]
1000:9ede  33f6                 XOR SI,SI
1000:9ee0  56                   PUSH SI
1000:9ee1  9a5c00f011           CALLF 0x11f0:005c
1000:9ee6  8946fe               MOV word ptr [BP + -0x2],AX
1000:9ee9  40                   INC AX
1000:9eea  7503                 JNZ 0x1000:9eef
1000:9eec  e98300               JMP 0x1000:9f72
1000:9eef  ff7606               PUSH word ptr [BP + 0x6]
1000:9ef2  ff7604               PUSH word ptr [BP + 0x4]
1000:9ef5  56                   PUSH SI
1000:9ef6  9a6400f011           CALLF 0x11f0:0064
1000:9efb  8bf8                 MOV DI,AX
1000:9efd  83ffff               CMP DI,-0x1
1000:9f00  7455                 JZ 0x1000:9f57
1000:9f02  c746fa0100           MOV word ptr [BP + -0x6],0x1
1000:9f07  8d46f8               LEA AX,[BP + -0x8]
1000:9f0a  16                   PUSH SS
1000:9f0b  50                   PUSH AX
1000:9f0c  8d46f6               LEA AX,[BP + -0xa]
1000:9f0f  16                   PUSH SS
1000:9f10  50                   PUSH AX
1000:9f11  57                   PUSH DI
1000:9f12  e8af74               CALL 0x1000:13c4
1000:9f15  83c40a               ADD SP,0xa
1000:9f18  897efc               MOV word ptr [BP + -0x4],DI
1000:9f1b  eb1a                 JMP 0x1000:9f37
1000:9f1d  ff76fe               PUSH word ptr [BP + -0x2]
1000:9f20  ff362207             PUSH word ptr [0x722]
1000:9f24  ff362007             PUSH word ptr [0x720]
1000:9f28  56                   PUSH SI
1000:9f29  9a6800f011           CALLF 0x11f0:0068
1000:9f2e  3bc6                 CMP AX,SI
1000:9f30  7405                 JZ 0x1000:9f37
1000:9f32  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:9f37  57                   PUSH DI
1000:9f38  ff362207             PUSH word ptr [0x722]
1000:9f3c  ff362007             PUSH word ptr [0x720]
1000:9f40  680040               PUSH 0x4000
1000:9f43  9a5800f011           CALLF 0x11f0:0058
1000:9f48  8bf0                 MOV SI,AX
1000:9f4a  0bf0                 OR SI,AX
1000:9f4c  75cf                 JNZ 0x1000:9f1d
1000:9f4e  57                   PUSH DI
1000:9f4f  9a5400f011           CALLF 0x11f0:0054
1000:9f54  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:9f57  0bf6                 OR SI,SI
1000:9f59  740f                 JZ 0x1000:9f6a
1000:9f5b  ff76f8               PUSH word ptr [BP + -0x8]
1000:9f5e  ff76f6               PUSH word ptr [BP + -0xa]
1000:9f61  ff76fe               PUSH word ptr [BP + -0x2]
1000:9f64  e8ad74               CALL 0x1000:1414
1000:9f67  83c406               ADD SP,0x6
1000:9f6a  ff76fe               PUSH word ptr [BP + -0x2]
1000:9f6d  9a5400f011           CALLF 0x11f0:0054
1000:9f72  8bc6                 MOV AX,SI
1000:9f74  eb2a                 JMP 0x1000:9fa0
1000:9f76  8b460c               MOV AX,word ptr [BP + 0xc]
1000:9f79  99                   CWD
1000:9f7a  52                   PUSH DX
1000:9f7b  50                   PUSH AX
1000:9f7c  ff760a               PUSH word ptr [BP + 0xa]
1000:9f7f  ff7608               PUSH word ptr [BP + 0x8]
1000:9f82  ff7606               PUSH word ptr [BP + 0x6]
1000:9f85  ff7604               PUSH word ptr [BP + 0x4]
1000:9f88  6a00                 PUSH 0x0
1000:9f8a  6a03                 PUSH 0x3
1000:9f8c  6a00                 PUSH 0x0
1000:9f8e  6a06                 PUSH 0x6
1000:9f90  ff365807             PUSH word ptr [0x758]
1000:9f94  ff365607             PUSH word ptr [0x756]
1000:9f98  9aa8b40010           CALLF 0x1000:b4a8
1000:9f9d  83c418               ADD SP,0x18
1000:9fa0  5e                   POP SI
1000:9fa1  5f                   POP DI
1000:9fa2  c9                   LEAVE
1000:9fa3  c3                   RET

; ==== FUNCTION FUN_1000_9fa4 entry=1000:9fa4 sig=undefined2 __cdecl16near FUN_1000_9fa4(undefined2 param_1, undefined2 param_2)
1000:9fa4  c8080100             ENTER 0x108,0x0
1000:9fa8  56                   PUSH SI
1000:9fa9  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9fad  16                   PUSH SS
1000:9fae  50                   PUSH AX
1000:9faf  ff7606               PUSH word ptr [BP + 0x6]
1000:9fb2  ff7604               PUSH word ptr [BP + 0x4]
1000:9fb5  9a6c00f011           CALLF 0x11f0:006c
1000:9fba  6a00                 PUSH 0x0
1000:9fbc  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9fc0  16                   PUSH SS
1000:9fc1  50                   PUSH AX
1000:9fc2  e8f5fc               CALL 0x1000:9cba
1000:9fc5  83c406               ADD SP,0x6
1000:9fc8  33f6                 XOR SI,SI
1000:9fca  3936d003             CMP word ptr [0x3d0],SI
1000:9fce  7472                 JZ 0x1000:a042
1000:9fd0  ff7606               PUSH word ptr [BP + 0x6]
1000:9fd3  ff7604               PUSH word ptr [BP + 0x4]
1000:9fd6  56                   PUSH SI
1000:9fd7  9a6400f011           CALLF 0x11f0:0064
1000:9fdc  8946fe               MOV word ptr [BP + -0x2],AX
1000:9fdf  0bc0                 OR AX,AX
1000:9fe1  7c5f                 JL 0x1000:a042
1000:9fe3  50                   PUSH AX
1000:9fe4  8d46fc               LEA AX,[BP + -0x4]
1000:9fe7  16                   PUSH SS
1000:9fe8  50                   PUSH AX
1000:9fe9  6a02                 PUSH 0x2
1000:9feb  9a5800f011           CALLF 0x11f0:0058
1000:9ff0  817efc4d5a           CMP word ptr [BP + -0x4],0x5a4d
1000:9ff5  7543                 JNZ 0x1000:a03a
1000:9ff7  ff76fe               PUSH word ptr [BP + -0x2]
1000:9ffa  56                   PUSH SI
1000:9ffb  6a3c                 PUSH 0x3c
1000:9ffd  56                   PUSH SI
1000:9ffe  9a6000f011           CALLF 0x11f0:0060
1000:a003  ff76fe               PUSH word ptr [BP + -0x2]
1000:a006  8d46f8               LEA AX,[BP + -0x8]
1000:a009  16                   PUSH SS
1000:a00a  50                   PUSH AX
1000:a00b  6a04                 PUSH 0x4
1000:a00d  9a5800f011           CALLF 0x11f0:0058
1000:a012  ff76fe               PUSH word ptr [BP + -0x2]
1000:a015  ff76fa               PUSH word ptr [BP + -0x6]
1000:a018  ff76f8               PUSH word ptr [BP + -0x8]
1000:a01b  56                   PUSH SI
1000:a01c  9a6000f011           CALLF 0x11f0:0060
1000:a021  ff76fe               PUSH word ptr [BP + -0x2]
1000:a024  8d46fc               LEA AX,[BP + -0x4]
1000:a027  16                   PUSH SS
1000:a028  50                   PUSH AX
1000:a029  6a02                 PUSH 0x2
1000:a02b  9a5800f011           CALLF 0x11f0:0058
1000:a030  817efc5045           CMP word ptr [BP + -0x4],0x4550
1000:a035  7503                 JNZ 0x1000:a03a
1000:a037  be0100               MOV SI,0x1
1000:a03a  ff76fe               PUSH word ptr [BP + -0x2]
1000:a03d  9a5400f011           CALLF 0x11f0:0054
1000:a042  8bc6                 MOV AX,SI
1000:a044  5e                   POP SI
1000:a045  c9                   LEAVE
1000:a046  c3                   RET
; undefined 219 bytes at 1000:a047

; ==== FUNCTION FUN_1000_a122 entry=1000:a122 sig=int __cdecl16near FUN_1000_a122(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4, undefined2 param_5)
1000:a122  c82a0200             ENTER 0x22a,0x0
1000:a126  57                   PUSH DI
1000:a127  56                   PUSH SI
1000:a128  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:a12b  ff7606               PUSH word ptr [BP + 0x6]
1000:a12e  680010               PUSH 0x1000
1000:a131  681abd               PUSH -0x42e6
1000:a134  8d46da               LEA AX,[BP + -0x26]
1000:a137  16                   PUSH SS
1000:a138  50                   PUSH AX
1000:a139  9aec01f011           CALLF 0x11f0:01ec
1000:a13e  83c40a               ADD SP,0xa
1000:a141  680010               PUSH 0x1000
1000:a144  6822bd               PUSH -0x42de
1000:a147  8d46da               LEA AX,[BP + -0x26]
1000:a14a  16                   PUSH SS
1000:a14b  50                   PUSH AX
1000:a14c  680010               PUSH 0x1000
1000:a14f  6820bd               PUSH -0x42e0
1000:a152  ff760a               PUSH word ptr [BP + 0xa]
1000:a155  57                   PUSH DI
1000:a156  ff760c               PUSH word ptr [BP + 0xc]
1000:a159  ff36ec03             PUSH word ptr [0x3ec]
1000:a15d  ff36ea03             PUSH word ptr [0x3ea]
1000:a161  9a9c00f011           CALLF 0x11f0:009c
1000:a166  8bf0                 MOV SI,AX
1000:a168  8e460a               MOV ES,word ptr [BP + 0xa]
1000:a16b  26803d7f             CMP byte ptr ES:[DI],0x7f
1000:a16f  7517                 JNZ 0x1000:a188
1000:a171  83fe01               CMP SI,0x1
1000:a174  7512                 JNZ 0x1000:a188
1000:a176  ff7604               PUSH word ptr [BP + 0x4]
1000:a179  ff7606               PUSH word ptr [BP + 0x6]
1000:a17c  06                   PUSH ES
1000:a17d  57                   PUSH DI
1000:a17e  ff760c               PUSH word ptr [BP + 0xc]
1000:a181  9ad801f011           CALLF 0x11f0:01d8
1000:a186  eb60                 JMP 0x1000:a1e8
1000:a188  8976fa               MOV word ptr [BP + -0x6],SI
1000:a18b  6a7c                 PUSH 0x7c
1000:a18d  ff760a               PUSH word ptr [BP + 0xa]
1000:a190  57                   PUSH DI
1000:a191  e85e6e               CALL 0x1000:0ff2
1000:a194  83c406               ADD SP,0x6
1000:a197  8bf0                 MOV SI,AX
1000:a199  8956fe               MOV word ptr [BP + -0x2],DX
1000:a19c  0bd0                 OR DX,AX
1000:a19e  7445                 JZ 0x1000:a1e5
1000:a1a0  8d86dafd             LEA AX,[BP + 0xfdda]
1000:a1a4  16                   PUSH SS
1000:a1a5  50                   PUSH AX
1000:a1a6  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:a1a9  89b6d6fd             MOV word ptr [BP + 0xfdd6],SI
1000:a1ad  898ed8fd             MOV word ptr [BP + 0xfdd8],CX
1000:a1b1  46                   INC SI
1000:a1b2  51                   PUSH CX
1000:a1b3  56                   PUSH SI
1000:a1b4  9a6c00f011           CALLF 0x11f0:006c
1000:a1b9  ffb6d8fd             PUSH word ptr [BP + 0xfdd8]
1000:a1bd  ffb6d6fd             PUSH word ptr [BP + 0xfdd6]
1000:a1c1  680010               PUSH 0x1000
1000:a1c4  682cbd               PUSH -0x42d4
1000:a1c7  9a6c00f011           CALLF 0x11f0:006c
1000:a1cc  8b86d6fd             MOV AX,word ptr [BP + 0xfdd6]
1000:a1d0  8b96d8fd             MOV DX,word ptr [BP + 0xfdd8]
1000:a1d4  40                   INC AX
1000:a1d5  40                   INC AX
1000:a1d6  52                   PUSH DX
1000:a1d7  50                   PUSH AX
1000:a1d8  8d86dafd             LEA AX,[BP + 0xfdda]
1000:a1dc  16                   PUSH SS
1000:a1dd  50                   PUSH AX
1000:a1de  9a6c00f011           CALLF 0x11f0:006c
1000:a1e3  eba6                 JMP 0x1000:a18b
1000:a1e5  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:a1e8  8bc6                 MOV AX,SI
1000:a1ea  5e                   POP SI
1000:a1eb  5f                   POP DI
1000:a1ec  c9                   LEAVE
1000:a1ed  c3                   RET

; ==== FUNCTION FUN_1000_a1ee entry=1000:a1ee sig=undefined __cdecl16near FUN_1000_a1ee(void)
1000:a1ee  c8240000             ENTER 0x24,0x0
1000:a1f2  6a00                 PUSH 0x0
1000:a1f4  6a01                 PUSH 0x1
1000:a1f6  6a00                 PUSH 0x0
1000:a1f8  6a00                 PUSH 0x0
1000:a1fa  6a00                 PUSH 0x0
1000:a1fc  6a00                 PUSH 0x0
1000:a1fe  6a00                 PUSH 0x0
1000:a200  6a03                 PUSH 0x3
1000:a202  6a00                 PUSH 0x0
1000:a204  6a06                 PUSH 0x6
1000:a206  ff368407             PUSH word ptr [0x784]
1000:a20a  ff368207             PUSH word ptr [0x782]
1000:a20e  9aa8b40010           CALLF 0x1000:b4a8
1000:a213  83c418               ADD SP,0x18
1000:a216  8946fc               MOV word ptr [BP + -0x4],AX
1000:a219  8956fe               MOV word ptr [BP + -0x2],DX
1000:a21c  0bd0                 OR DX,AX
1000:a21e  7503                 JNZ 0x1000:a223
1000:a220  e9ae00               JMP 0x1000:a2d1
1000:a223  6a01                 PUSH 0x1
1000:a225  6a20                 PUSH 0x20
1000:a227  ff7606               PUSH word ptr [BP + 0x6]
1000:a22a  ff7604               PUSH word ptr [BP + 0x4]
1000:a22d  ff76fe               PUSH word ptr [BP + -0x2]
1000:a230  50                   PUSH AX
1000:a231  6a00                 PUSH 0x0
1000:a233  6a03                 PUSH 0x3
1000:a235  6a00                 PUSH 0x0
1000:a237  6a02                 PUSH 0x2
1000:a239  ff368807             PUSH word ptr [0x788]
1000:a23d  ff368607             PUSH word ptr [0x786]
1000:a241  9aa8b40010           CALLF 0x1000:b4a8
1000:a246  83c418               ADD SP,0x18
1000:a249  8946f8               MOV word ptr [BP + -0x8],AX
1000:a24c  8956fa               MOV word ptr [BP + -0x6],DX
1000:a24f  0bd0                 OR DX,AX
1000:a251  7463                 JZ 0x1000:a2b6
1000:a253  8d46dc               LEA AX,[BP + -0x24]
1000:a256  16                   PUSH SS
1000:a257  50                   PUSH AX
1000:a258  6a00                 PUSH 0x0
1000:a25a  6a01                 PUSH 0x1
1000:a25c  ff76fa               PUSH word ptr [BP + -0x6]
1000:a25f  ff76f8               PUSH word ptr [BP + -0x8]
1000:a262  6a00                 PUSH 0x0
1000:a264  6a03                 PUSH 0x3
1000:a266  6a00                 PUSH 0x0
1000:a268  6a01                 PUSH 0x1
1000:a26a  ff368c07             PUSH word ptr [0x78c]
1000:a26e  ff368a07             PUSH word ptr [0x78a]
1000:a272  9aa8b40010           CALLF 0x1000:b4a8
1000:a277  83c418               ADD SP,0x18
1000:a27a  ff76fa               PUSH word ptr [BP + -0x6]
1000:a27d  ff76f8               PUSH word ptr [BP + -0x8]
1000:a280  6a00                 PUSH 0x0
1000:a282  6a01                 PUSH 0x1
1000:a284  6a00                 PUSH 0x0
1000:a286  6a00                 PUSH 0x0
1000:a288  ff369007             PUSH word ptr [0x790]
1000:a28c  ff368e07             PUSH word ptr [0x78e]
1000:a290  9aa8b40010           CALLF 0x1000:b4a8
1000:a295  83c410               ADD SP,0x10
1000:a298  ff76fa               PUSH word ptr [BP + -0x6]
1000:a29b  ff76f8               PUSH word ptr [BP + -0x8]
1000:a29e  6a00                 PUSH 0x0
1000:a2a0  6a01                 PUSH 0x1
1000:a2a2  6a00                 PUSH 0x0
1000:a2a4  6a00                 PUSH 0x0
1000:a2a6  ff369407             PUSH word ptr [0x794]
1000:a2aa  ff369207             PUSH word ptr [0x792]
1000:a2ae  9aa8b40010           CALLF 0x1000:b4a8
1000:a2b3  83c410               ADD SP,0x10
1000:a2b6  ff76fe               PUSH word ptr [BP + -0x2]
1000:a2b9  ff76fc               PUSH word ptr [BP + -0x4]
1000:a2bc  6a00                 PUSH 0x0
1000:a2be  6a01                 PUSH 0x1
1000:a2c0  6a00                 PUSH 0x0
1000:a2c2  6a00                 PUSH 0x0
1000:a2c4  ff369407             PUSH word ptr [0x794]
1000:a2c8  ff369207             PUSH word ptr [0x792]
1000:a2cc  9aa8b40010           CALLF 0x1000:b4a8
1000:a2d1  c9                   LEAVE
1000:a2d2  c3                   RET
; undefined 1 bytes at 1000:a2d3

; ==== FUNCTION FUN_1000_a2d4 entry=1000:a2d4 sig=int __cdecl16near FUN_1000_a2d4(byte * param_1, byte * param_2)
1000:a2d4  c8200500             ENTER 0x520,0x0
1000:a2d8  57                   PUSH DI
1000:a2d9  56                   PUSH SI
1000:a2da  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a2de  16                   PUSH SS
1000:a2df  50                   PUSH AX
1000:a2e0  680401               PUSH 0x104
1000:a2e3  9aac00f011           CALLF 0x11f0:00ac
1000:a2e8  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a2ec  16                   PUSH SS
1000:a2ed  50                   PUSH AX
1000:a2ee  680010               PUSH 0x1000
1000:a2f1  6830bd               PUSH -0x42d0
1000:a2f4  9a7000f011           CALLF 0x11f0:0070
1000:a2f9  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a2fd  16                   PUSH SS
1000:a2fe  50                   PUSH AX
1000:a2ff  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a303  16                   PUSH SS
1000:a304  50                   PUSH AX
1000:a305  9a6c00f011           CALLF 0x11f0:006c
1000:a30a  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a30e  16                   PUSH SS
1000:a30f  50                   PUSH AX
1000:a310  9a7400f011           CALLF 0x11f0:0074
1000:a315  8bf0                 MOV SI,AX
1000:a317  8d82e2fd             LEA AX,[BP + SI + 0xfde2]
1000:a31b  16                   PUSH SS
1000:a31c  50                   PUSH AX
1000:a31d  680010               PUSH 0x1000
1000:a320  683cbd               PUSH -0x42c4
1000:a323  9a6c00f011           CALLF 0x11f0:006c
1000:a328  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a32c  16                   PUSH SS
1000:a32d  50                   PUSH AX
1000:a32e  6a00                 PUSH 0x0
1000:a330  9a6400f011           CALLF 0x11f0:0064
1000:a335  8946fa               MOV word ptr [BP + -0x6],AX
1000:a338  40                   INC AX
1000:a339  7503                 JNZ 0x1000:a33e
1000:a33b  e92502               JMP 0x1000:a563
1000:a33e  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a342  16                   PUSH SS
1000:a343  50                   PUSH AX
1000:a344  6a00                 PUSH 0x0
1000:a346  9a5c00f011           CALLF 0x11f0:005c
1000:a34b  8946f8               MOV word ptr [BP + -0x8],AX
1000:a34e  40                   INC AX
1000:a34f  750b                 JNZ 0x1000:a35c
1000:a351  ff76fa               PUSH word ptr [BP + -0x6]
1000:a354  9a5400f011           CALLF 0x11f0:0054
1000:a359  e90702               JMP 0x1000:a563
1000:a35c  680040               PUSH 0x4000
1000:a35f  33c0                 XOR AX,AX
1000:a361  8946f6               MOV word ptr [BP + -0xa],AX
1000:a364  8946f4               MOV word ptr [BP + -0xc],AX
1000:a367  50                   PUSH AX
1000:a368  ff36ce03             PUSH word ptr [0x3ce]
1000:a36c  ff36cc03             PUSH word ptr [0x3cc]
1000:a370  e84f6d               CALL 0x1000:10c2
1000:a373  83c408               ADD SP,0x8
1000:a376  33c0                 XOR AX,AX
1000:a378  a3a606               MOV [0x6a6],AX
1000:a37b  a30207               MOV [0x702],AX
1000:a37e  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a382  16                   PUSH SS
1000:a383  50                   PUSH AX
1000:a384  680401               PUSH 0x104
1000:a387  9ab000f011           CALLF 0x11f0:00b0
1000:a38c  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a390  16                   PUSH SS
1000:a391  50                   PUSH AX
1000:a392  9a7400f011           CALLF 0x11f0:0074
1000:a397  8bf0                 MOV SI,AX
1000:a399  80bae7fc5c           CMP byte ptr [BP + SI + 0xfce7],0x5c
1000:a39e  7411                 JZ 0x1000:a3b1
1000:a3a0  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a3a4  16                   PUSH SS
1000:a3a5  50                   PUSH AX
1000:a3a6  680010               PUSH 0x1000
1000:a3a9  68bcb7               PUSH -0x4844
1000:a3ac  9a7000f011           CALLF 0x11f0:0070
1000:a3b1  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:a3b4  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a3b8  16                   PUSH SS
1000:a3b9  50                   PUSH AX
1000:a3ba  9a7400f011           CALLF 0x11f0:0074
1000:a3bf  50                   PUSH AX
1000:a3c0  ff7606               PUSH word ptr [BP + 0x6]
1000:a3c3  57                   PUSH DI
1000:a3c4  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a3c8  16                   PUSH SS
1000:a3c9  50                   PUSH AX
1000:a3ca  e89d6c               CALL 0x1000:106a
1000:a3cd  83c40a               ADD SP,0xa
1000:a3d0  0bc0                 OR AX,AX
1000:a3d2  7515                 JNZ 0x1000:a3e9
1000:a3d4  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a3d8  16                   PUSH SS
1000:a3d9  50                   PUSH AX
1000:a3da  16                   PUSH SS
1000:a3db  50                   PUSH AX
1000:a3dc  9a7400f011           CALLF 0x11f0:0074
1000:a3e1  03c7                 ADD AX,DI
1000:a3e3  ff7606               PUSH word ptr [BP + 0x6]
1000:a3e6  50                   PUSH AX
1000:a3e7  eb0a                 JMP 0x1000:a3f3
1000:a3e9  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a3ed  16                   PUSH SS
1000:a3ee  50                   PUSH AX
1000:a3ef  ff7606               PUSH word ptr [BP + 0x6]
1000:a3f2  57                   PUSH DI
1000:a3f3  9a6c00f011           CALLF 0x11f0:006c
1000:a3f8  6a01                 PUSH 0x1
1000:a3fa  ff76fa               PUSH word ptr [BP + -0x6]
1000:a3fd  680401               PUSH 0x104
1000:a400  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a404  16                   PUSH SS
1000:a405  50                   PUSH AX
1000:a406  e8ddbf               CALL 0x1000:63e6
1000:a409  83c40a               ADD SP,0xa
1000:a40c  0bc0                 OR AX,AX
1000:a40e  7503                 JNZ 0x1000:a413
1000:a410  e90e01               JMP 0x1000:a521
1000:a413  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a417  8cd1                 MOV CX,SS
1000:a419  8bf0                 MOV SI,AX
1000:a41b  8ec1                 MOV CX,ES
1000:a41d  eb0d                 JMP 0x1000:a42c
1000:a41f  26803c20             CMP byte ptr ES:[SI],0x20
1000:a423  7406                 JZ 0x1000:a42b
1000:a425  26803c09             CMP byte ptr ES:[SI],0x9
1000:a429  7507                 JNZ 0x1000:a432
1000:a42b  46                   INC SI
1000:a42c  26803c00             CMP byte ptr ES:[SI],0x0
1000:a430  75ed                 JNZ 0x1000:a41f
1000:a432  837ef600             CMP word ptr [BP + -0xa],0x0
1000:a436  7503                 JNZ 0x1000:a43b
1000:a438  e98400               JMP 0x1000:a4bf
1000:a43b  26803c5b             CMP byte ptr ES:[SI],0x5b
1000:a43f  7508                 JNZ 0x1000:a449
1000:a441  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:a446  e99200               JMP 0x1000:a4db
1000:a449  8c46fe               MOV word ptr [BP + -0x2],ES
1000:a44c  8976fc               MOV word ptr [BP + -0x4],SI
1000:a44f  6a07                 PUSH 0x7
1000:a451  680010               PUSH 0x1000
1000:a454  684abd               PUSH -0x42b6
1000:a457  06                   PUSH ES
1000:a458  56                   PUSH SI
1000:a459  e80e6c               CALL 0x1000:106a
1000:a45c  83c40a               ADD SP,0xa
1000:a45f  0bc0                 OR AX,AX
1000:a461  7578                 JNZ 0x1000:a4db
1000:a463  8346fc07             ADD word ptr [BP + -0x4],0x7
1000:a467  ff76fe               PUSH word ptr [BP + -0x2]
1000:a46a  ff76fc               PUSH word ptr [BP + -0x4]
1000:a46d  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:a471  16                   PUSH SS
1000:a472  50                   PUSH AX
1000:a473  9af401f011           CALLF 0x11f0:01f4
1000:a478  0bc0                 OR AX,AX
1000:a47a  7415                 JZ 0x1000:a491
1000:a47c  ff76fe               PUSH word ptr [BP + -0x2]
1000:a47f  ff76fc               PUSH word ptr [BP + -0x4]
1000:a482  ff7606               PUSH word ptr [BP + 0x6]
1000:a485  ff7604               PUSH word ptr [BP + 0x4]
1000:a488  9af401f011           CALLF 0x11f0:01f4
1000:a48d  0bc0                 OR AX,AX
1000:a48f  754a                 JNZ 0x1000:a4db
1000:a491  8d8ee0fa             LEA CX,[BP + 0xfae0]
1000:a495  16                   PUSH SS
1000:a496  51                   PUSH CX
1000:a497  8d96e4fb             LEA DX,[BP + 0xfbe4]
1000:a49b  16                   PUSH SS
1000:a49c  52                   PUSH DX
1000:a49d  9a6c00f011           CALLF 0x11f0:006c
1000:a4a2  c686e4fb3b           MOV byte ptr [BP + 0xfbe4],0x3b
1000:a4a7  8d86e5fb             LEA AX,[BP + 0xfbe5]
1000:a4ab  16                   PUSH SS
1000:a4ac  50                   PUSH AX
1000:a4ad  8d86e0fa             LEA AX,[BP + 0xfae0]
1000:a4b1  16                   PUSH SS
1000:a4b2  50                   PUSH AX
1000:a4b3  9a6c00f011           CALLF 0x11f0:006c
1000:a4b8  c746f40100           MOV word ptr [BP + -0xc],0x1
1000:a4bd  eb1c                 JMP 0x1000:a4db
1000:a4bf  8c46fe               MOV word ptr [BP + -0x2],ES
1000:a4c2  6a08                 PUSH 0x8
1000:a4c4  680010               PUSH 0x1000
1000:a4c7  6852bd               PUSH -0x42ae
1000:a4ca  06                   PUSH ES
1000:a4cb  56                   PUSH SI
1000:a4cc  e89b6b               CALL 0x1000:106a
1000:a4cf  83c40a               ADD SP,0xa
1000:a4d2  0bc0                 OR AX,AX
1000:a4d4  7505                 JNZ 0x1000:a4db
1000:a4d6  c746f60100           MOV word ptr [BP + -0xa],0x1
1000:a4db  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a4df  16                   PUSH SS
1000:a4e0  50                   PUSH AX
1000:a4e1  680010               PUSH 0x1000
1000:a4e4  682cbd               PUSH -0x42d4
1000:a4e7  9a7000f011           CALLF 0x11f0:0070
1000:a4ec  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a4f0  16                   PUSH SS
1000:a4f1  50                   PUSH AX
1000:a4f2  9a7400f011           CALLF 0x11f0:0074
1000:a4f7  8bf0                 MOV SI,AX
1000:a4f9  ff76f8               PUSH word ptr [BP + -0x8]
1000:a4fc  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a500  16                   PUSH SS
1000:a501  50                   PUSH AX
1000:a502  56                   PUSH SI
1000:a503  9a6800f011           CALLF 0x11f0:0068
1000:a508  3bc6                 CMP AX,SI
1000:a50a  7503                 JNZ 0x1000:a50f
1000:a50c  e9e9fe               JMP 0x1000:a3f8
1000:a50f  ff76fa               PUSH word ptr [BP + -0x6]
1000:a512  9a5400f011           CALLF 0x11f0:0054
1000:a517  ff76f8               PUSH word ptr [BP + -0x8]
1000:a51a  9a5400f011           CALLF 0x11f0:0054
1000:a51f  eb36                 JMP 0x1000:a557
1000:a521  ff76fa               PUSH word ptr [BP + -0x6]
1000:a524  9a5400f011           CALLF 0x11f0:0054
1000:a529  ff76f8               PUSH word ptr [BP + -0x8]
1000:a52c  9a5400f011           CALLF 0x11f0:0054
1000:a531  837ef400             CMP word ptr [BP + -0xc],0x0
1000:a535  7420                 JZ 0x1000:a557
1000:a537  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a53b  16                   PUSH SS
1000:a53c  50                   PUSH AX
1000:a53d  e868f4               CALL 0x1000:99a8
1000:a540  83c404               ADD SP,0x4
1000:a543  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a547  16                   PUSH SS
1000:a548  50                   PUSH AX
1000:a549  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a54d  16                   PUSH SS
1000:a54e  50                   PUSH AX
1000:a54f  e8d06d               CALL 0x1000:1322
1000:a552  83c408               ADD SP,0x8
1000:a555  eb0c                 JMP 0x1000:a563
1000:a557  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a55b  16                   PUSH SS
1000:a55c  50                   PUSH AX
1000:a55d  e848f4               CALL 0x1000:99a8
1000:a560  83c404               ADD SP,0x4
1000:a563  5e                   POP SI
1000:a564  5f                   POP DI
1000:a565  c9                   LEAVE
1000:a566  c3                   RET
; undefined 1 bytes at 1000:a567

; ==== FUNCTION FUN_1000_a568 entry=1000:a568 sig=undefined __cdecl16near FUN_1000_a568(void)
1000:a568  c80e0100             ENTER 0x10e,0x0
1000:a56c  57                   PUSH DI
1000:a56d  56                   PUSH SI
1000:a56e  ff36d603             PUSH word ptr [0x3d6]
1000:a572  9a7001f011           CALLF 0x11f0:0170
1000:a577  8bf8                 MOV DI,AX
1000:a579  680010               PUSH 0x1000
1000:a57c  680ab7               PUSH -0x48f6
1000:a57f  680010               PUSH 0x1000
1000:a582  685cbd               PUSH -0x42a4
1000:a585  680010               PUSH 0x1000
1000:a588  68e8b7               PUSH -0x4818
1000:a58b  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a58f  16                   PUSH SS
1000:a590  50                   PUSH AX
1000:a591  680001               PUSH 0x100
1000:a594  ff36ec03             PUSH word ptr [0x3ec]
1000:a598  ff36ea03             PUSH word ptr [0x3ea]
1000:a59c  9a9c00f011           CALLF 0x11f0:009c
1000:a5a1  80bef2fe00           CMP byte ptr [BP + 0xfef2],0x0
1000:a5a6  741b                 JZ 0x1000:a5c3
1000:a5a8  680001               PUSH 0x100
1000:a5ab  e84407               CALL 0x1000:acf2
1000:a5ae  5b                   POP BX
1000:a5af  a30408               MOV [0x804],AX
1000:a5b2  89160608             MOV word ptr [0x806],DX
1000:a5b6  52                   PUSH DX
1000:a5b7  50                   PUSH AX
1000:a5b8  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a5bc  16                   PUSH SS
1000:a5bd  50                   PUSH AX
1000:a5be  9a6c00f011           CALLF 0x11f0:006c
1000:a5c3  680010               PUSH 0x1000
1000:a5c6  680ab7               PUSH -0x48f6
1000:a5c9  680010               PUSH 0x1000
1000:a5cc  6876bd               PUSH -0x428a
1000:a5cf  680010               PUSH 0x1000
1000:a5d2  6866bd               PUSH -0x429a
1000:a5d5  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a5d9  16                   PUSH SS
1000:a5da  50                   PUSH AX
1000:a5db  680001               PUSH 0x100
1000:a5de  ff36ec03             PUSH word ptr [0x3ec]
1000:a5e2  ff36ea03             PUSH word ptr [0x3ea]
1000:a5e6  9a9c00f011           CALLF 0x11f0:009c
1000:a5eb  680010               PUSH 0x1000
1000:a5ee  680ab7               PUSH -0x48f6
1000:a5f1  680010               PUSH 0x1000
1000:a5f4  6882bd               PUSH -0x427e
1000:a5f7  6a00                 PUSH 0x0
1000:a5f9  ff36ec03             PUSH word ptr [0x3ec]
1000:a5fd  ff36ea03             PUSH word ptr [0x3ea]
1000:a601  9a9800f011           CALLF 0x11f0:0098
1000:a606  a2b407               MOV [0x7b4],AL
1000:a609  680010               PUSH 0x1000
1000:a60c  680ab7               PUSH -0x48f6
1000:a60f  680010               PUSH 0x1000
1000:a612  6896bd               PUSH -0x426a
1000:a615  6a08                 PUSH 0x8
1000:a617  ff36ec03             PUSH word ptr [0x3ec]
1000:a61b  ff36ea03             PUSH word ptr [0x3ea]
1000:a61f  9a9800f011           CALLF 0x11f0:0098
1000:a624  a2fa03               MOV [0x3fa],AL
1000:a627  6a10                 PUSH 0x10
1000:a629  57                   PUSH DI
1000:a62a  6a5a                 PUSH 0x5a
1000:a62c  9af800f011           CALLF 0x11f0:00f8
1000:a631  50                   PUSH AX
1000:a632  6a48                 PUSH 0x48
1000:a634  9a0401f011           CALLF 0x11f0:0104
1000:a639  f7d8                 NEG AX
1000:a63b  50                   PUSH AX
1000:a63c  6a00                 PUSH 0x0
1000:a63e  6a00                 PUSH 0x0
1000:a640  6a00                 PUSH 0x0
1000:a642  68bc02               PUSH 0x2bc
1000:a645  6a01                 PUSH 0x1
1000:a647  6a00                 PUSH 0x0
1000:a649  6a00                 PUSH 0x0
1000:a64b  a0b407               MOV AL,[0x7b4]
1000:a64e  50                   PUSH AX
1000:a64f  6a00                 PUSH 0x0
1000:a651  6a00                 PUSH 0x0
1000:a653  6a00                 PUSH 0x0
1000:a655  6a10                 PUSH 0x10
1000:a657  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a65b  16                   PUSH SS
1000:a65c  50                   PUSH AX
1000:a65d  9ae400f011           CALLF 0x11f0:00e4
1000:a662  a3f007               MOV [0x7f0],AX
1000:a665  57                   PUSH DI
1000:a666  6a0e                 PUSH 0xe
1000:a668  9af800f011           CALLF 0x11f0:00f8
1000:a66d  57                   PUSH DI
1000:a66e  6a0c                 PUSH 0xc
1000:a670  8bf0                 MOV SI,AX
1000:a672  9af800f011           CALLF 0x11f0:00f8
1000:a677  f7ee                 IMUL SI
1000:a679  8bf0                 MOV SI,AX
1000:a67b  57                   PUSH DI
1000:a67c  6a08                 PUSH 0x8
1000:a67e  9af800f011           CALLF 0x11f0:00f8
1000:a683  a3ba07               MOV [0x7ba],AX
1000:a686  57                   PUSH DI
1000:a687  6a0a                 PUSH 0xa
1000:a689  9af800f011           CALLF 0x11f0:00f8
1000:a68e  a3bc07               MOV [0x7bc],AX
1000:a691  897ef8               MOV word ptr [BP + -0x8],DI
1000:a694  83fe08               CMP SI,0x8
1000:a697  7d03                 JGE 0x1000:a69c
1000:a699  e9eb00               JMP 0x1000:a787
1000:a69c  6a42                 PUSH 0x42
1000:a69e  6a00                 PUSH 0x0
1000:a6a0  688401               PUSH 0x184
1000:a6a3  9a0800f011           CALLF 0x11f0:0008
1000:a6a8  50                   PUSH AX
1000:a6a9  9a1400f011           CALLF 0x11f0:0014
1000:a6ae  8ec2                 MOV DX,ES
1000:a6b0  8bd8                 MOV BX,AX
1000:a6b2  8c46fc               MOV word ptr [BP + -0x4],ES
1000:a6b5  26c747026000         MOV word ptr ES:[BX + 0x2],0x60
1000:a6bb  26c7070003           MOV word ptr ES:[BX],0x300
1000:a6c0  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:a6c5  8946fa               MOV word ptr [BP + -0x6],AX
1000:a6c8  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:a6cb  eb6d                 JMP 0x1000:a73a
1000:a6cd  33db                 XOR BX,BX
1000:a6cf  897efe               MOV word ptr [BP + -0x2],DI
1000:a6d2  eb39                 JMP 0x1000:a70d
1000:a6d4  8bf3                 MOV SI,BX
1000:a6d6  03f3                 ADD SI,BX
1000:a6d8  8b849406             MOV AX,word ptr [SI + 0x694]
1000:a6dc  f7ef                 IMUL DI
1000:a6de  b95f00               MOV CX,0x5f
1000:a6e1  99                   CWD
1000:a6e2  f7f9                 IDIV CX
1000:a6e4  03848e06             ADD AX,word ptr [SI + 0x68e]
1000:a6e8  8942f2               MOV word ptr [BP + SI + -0xe],AX
1000:a6eb  0bc0                 OR AX,AX
1000:a6ed  7d09                 JGE 0x1000:a6f8
1000:a6ef  8bf3                 MOV SI,BX
1000:a6f1  03f3                 ADD SI,BX
1000:a6f3  c742f20000           MOV word ptr [BP + SI + -0xe],0x0
1000:a6f8  8bf3                 MOV SI,BX
1000:a6fa  03f3                 ADD SI,BX
1000:a6fc  817af2ff00           CMP word ptr [BP + SI + -0xe],0xff
1000:a701  7e09                 JLE 0x1000:a70c
1000:a703  8bf3                 MOV SI,BX
1000:a705  03f3                 ADD SI,BX
1000:a707  c742f2ff00           MOV word ptr [BP + SI + -0xe],0xff
1000:a70c  43                   INC BX
1000:a70d  83fb03               CMP BX,0x3
1000:a710  7cc2                 JL 0x1000:a6d4
1000:a712  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:a715  8a46f2               MOV AL,byte ptr [BP + -0xe]
1000:a718  8bdf                 MOV BX,DI
1000:a71a  c1e302               SHL BX,0x2
1000:a71d  03de                 ADD BX,SI
1000:a71f  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:a722  26884704             MOV byte ptr ES:[BX + 0x4],AL
1000:a726  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:a729  26884705             MOV byte ptr ES:[BX + 0x5],AL
1000:a72d  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:a730  26884706             MOV byte ptr ES:[BX + 0x6],AL
1000:a734  26c6470700           MOV byte ptr ES:[BX + 0x7],0x0
1000:a739  47                   INC DI
1000:a73a  83ff60               CMP DI,0x60
1000:a73d  7c8e                 JL 0x1000:a6cd
1000:a73f  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:a742  a1ae07               MOV AX,[0x7ae]
1000:a745  8946fe               MOV word ptr [BP + -0x2],AX
1000:a748  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:a74b  50                   PUSH AX
1000:a74c  56                   PUSH SI
1000:a74d  8bf8                 MOV DI,AX
1000:a74f  9a0c01f011           CALLF 0x11f0:010c
1000:a754  a3ae07               MOV [0x7ae],AX
1000:a757  57                   PUSH DI
1000:a758  9a2000f011           CALLF 0x11f0:0020
1000:a75d  50                   PUSH AX
1000:a75e  9a1000f011           CALLF 0x11f0:0010
1000:a763  ff76f8               PUSH word ptr [BP + -0x8]
1000:a766  ff36ae07             PUSH word ptr [0x7ae]
1000:a76a  6a00                 PUSH 0x0
1000:a76c  9ae401f011           CALLF 0x11f0:01e4
1000:a771  837efe00             CMP word ptr [BP + -0x2],0x0
1000:a775  7408                 JZ 0x1000:a77f
1000:a777  ff76fe               PUSH word ptr [BP + -0x2]
1000:a77a  9af400f011           CALLF 0x11f0:00f4
1000:a77f  ff76f8               PUSH word ptr [BP + -0x8]
1000:a782  9ae801f011           CALLF 0x11f0:01e8
1000:a787  ff36d603             PUSH word ptr [0x3d6]
1000:a78b  ff76f8               PUSH word ptr [BP + -0x8]
1000:a78e  9a7401f011           CALLF 0x11f0:0174
1000:a793  5e                   POP SI
1000:a794  5f                   POP DI
1000:a795  c9                   LEAVE
1000:a796  c3                   RET
; undefined 1 bytes at 1000:a797

; ==== FUNCTION FUN_1000_a798 entry=1000:a798 sig=undefined __cdecl16near FUN_1000_a798(void)
1000:a798  c8500100             ENTER 0x150,0x0
1000:a79c  57                   PUSH DI
1000:a79d  56                   PUSH SI
1000:a79e  803e040400           CMP byte ptr [0x404],0x0
1000:a7a3  7503                 JNZ 0x1000:a7a8
1000:a7a5  e98602               JMP 0x1000:aa2e
1000:a7a8  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a7ac  16                   PUSH SS
1000:a7ad  50                   PUSH AX
1000:a7ae  680001               PUSH 0x100
1000:a7b1  9aac00f011           CALLF 0x11f0:00ac
1000:a7b6  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a7ba  16                   PUSH SS
1000:a7bb  50                   PUSH AX
1000:a7bc  9a7400f011           CALLF 0x11f0:0074
1000:a7c1  8bf0                 MOV SI,AX
1000:a7c3  80baaffe5c           CMP byte ptr [BP + SI + 0xfeaf],0x5c
1000:a7c8  7411                 JZ 0x1000:a7db
1000:a7ca  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a7ce  16                   PUSH SS
1000:a7cf  50                   PUSH AX
1000:a7d0  680010               PUSH 0x1000
1000:a7d3  68bcb7               PUSH -0x4844
1000:a7d6  9a7000f011           CALLF 0x11f0:0070
1000:a7db  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a7df  16                   PUSH SS
1000:a7e0  50                   PUSH AX
1000:a7e1  1e                   PUSH DS
1000:a7e2  680404               PUSH 0x404
1000:a7e5  9a7000f011           CALLF 0x11f0:0070
1000:a7ea  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a7ee  16                   PUSH SS
1000:a7ef  50                   PUSH AX
1000:a7f0  6a00                 PUSH 0x0
1000:a7f2  9a5c00f011           CALLF 0x11f0:005c
1000:a7f7  8946f0               MOV word ptr [BP + -0x10],AX
1000:a7fa  40                   INC AX
1000:a7fb  7503                 JNZ 0x1000:a800
1000:a7fd  e92e02               JMP 0x1000:aa2e
1000:a800  680010               PUSH 0x1000
1000:a803  6822bd               PUSH -0x42de
1000:a806  680010               PUSH 0x1000
1000:a809  68aabd               PUSH -0x4256
1000:a80c  680010               PUSH 0x1000
1000:a80f  6820bd               PUSH -0x42e0
1000:a812  ff362207             PUSH word ptr [0x722]
1000:a816  ff362007             PUSH word ptr [0x720]
1000:a81a  680040               PUSH 0x4000
1000:a81d  ff36ec03             PUSH word ptr [0x3ec]
1000:a821  ff36ea03             PUSH word ptr [0x3ea]
1000:a825  9a9c00f011           CALLF 0x11f0:009c
1000:a82a  8bf0                 MOV SI,AX
1000:a82c  c41e2007             LES BX,[0x720]
1000:a830  26803f7f             CMP byte ptr ES:[BX],0x7f
1000:a834  7403                 JZ 0x1000:a839
1000:a836  e99800               JMP 0x1000:a8d1
1000:a839  4e                   DEC SI
1000:a83a  7403                 JZ 0x1000:a83f
1000:a83c  e99200               JMP 0x1000:a8d1
1000:a83f  06                   PUSH ES
1000:a840  53                   PUSH BX
1000:a841  680010               PUSH 0x1000
1000:a844  68b2bd               PUSH -0x424e
1000:a847  9a6c00f011           CALLF 0x11f0:006c
1000:a84c  8d46b0               LEA AX,[BP + -0x50]
1000:a84f  16                   PUSH SS
1000:a850  50                   PUSH AX
1000:a851  e8de01               CALL 0x1000:aa32
1000:a854  83c404               ADD SP,0x4
1000:a857  a12007               MOV AX,[0x720]
1000:a85a  8b162207             MOV DX,word ptr [0x722]
1000:a85e  8bf0                 MOV SI,AX
1000:a860  8956f8               MOV word ptr [BP + -0x8],DX
1000:a863  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:a866  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a869  26803c00             CMP byte ptr ES:[SI],0x0
1000:a86d  7503                 JNZ 0x1000:a872
1000:a86f  e99701               JMP 0x1000:aa09
1000:a872  26803c25             CMP byte ptr ES:[SI],0x25
1000:a876  7515                 JNZ 0x1000:a88d
1000:a878  26807c0131           CMP byte ptr ES:[SI + 0x1],0x31
1000:a87d  7c0e                 JL 0x1000:a88d
1000:a87f  26807c0138           CMP byte ptr ES:[SI + 0x1],0x38
1000:a884  7f07                 JG 0x1000:a88d
1000:a886  26807c0225           CMP byte ptr ES:[SI + 0x2],0x25
1000:a88b  7403                 JZ 0x1000:a890
1000:a88d  e97501               JMP 0x1000:aa05
1000:a890  26807c0134           CMP byte ptr ES:[SI + 0x1],0x34
1000:a895  7f62                 JG 0x1000:a8f9
1000:a897  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:a89b  98                   CBW
1000:a89c  c1e007               SHL AX,0x7
1000:a89f  0504ec               ADD AX,0xec04
1000:a8a2  8bf8                 MOV DI,AX
1000:a8a4  8c5ef4               MOV word ptr [BP + -0xc],DS
1000:a8a7  e9bd00               JMP 0x1000:a967
1000:a8aa  46                   INC SI
1000:a8ab  26803c00             CMP byte ptr ES:[SI],0x0
1000:a8af  75f9                 JNZ 0x1000:a8aa
1000:a8b1  8c46fe               MOV word ptr [BP + -0x2],ES
1000:a8b4  eb0b                 JMP 0x1000:a8c1
1000:a8b6  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:a8b9  268a04               MOV AL,byte ptr ES:[SI]
1000:a8bc  26884401             MOV byte ptr ES:[SI + 0x1],AL
1000:a8c0  4e                   DEC SI
1000:a8c1  3bf7                 CMP SI,DI
1000:a8c3  73f1                 JNC 0x1000:a8b6
1000:a8c5  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a8c8  26c6050d             MOV byte ptr ES:[DI],0xd
1000:a8cc  26c645010a           MOV byte ptr ES:[DI + 0x1],0xa
1000:a8d1  6a5e                 PUSH 0x5e
1000:a8d3  ff362207             PUSH word ptr [0x722]
1000:a8d7  ff362007             PUSH word ptr [0x720]
1000:a8db  e81467               CALL 0x1000:0ff2
1000:a8de  83c406               ADD SP,0x6
1000:a8e1  8bf8                 MOV DI,AX
1000:a8e3  8956f8               MOV word ptr [BP + -0x8],DX
1000:a8e6  0bd0                 OR DX,AX
1000:a8e8  7503                 JNZ 0x1000:a8ed
1000:a8ea  e95fff               JMP 0x1000:a84c
1000:a8ed  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:a8f0  8bf7                 MOV SI,DI
1000:a8f2  8ec0                 MOV AX,ES
1000:a8f4  897ef6               MOV word ptr [BP + -0xa],DI
1000:a8f7  ebb2                 JMP 0x1000:a8ab
1000:a8f9  26807c0135           CMP byte ptr ES:[SI + 0x1],0x35
1000:a8fe  7517                 JNZ 0x1000:a917
1000:a900  833ec00600           CMP word ptr [0x6c0],0x0
1000:a905  7408                 JZ 0x1000:a90f
1000:a907  b89ac3               MOV AX,0xc39a
1000:a90a  ba0010               MOV DX,0x1000
1000:a90d  eb53                 JMP 0x1000:a962
1000:a90f  b8a4c3               MOV AX,0xc3a4
1000:a912  ba0010               MOV DX,0x1000
1000:a915  eb4b                 JMP 0x1000:a962
1000:a917  26807c0136           CMP byte ptr ES:[SI + 0x1],0x36
1000:a91c  750a                 JNZ 0x1000:a928
1000:a91e  8d46b0               LEA AX,[BP + -0x50]
1000:a921  8bf8                 MOV DI,AX
1000:a923  8c56f4               MOV word ptr [BP + -0xc],SS
1000:a926  eb3f                 JMP 0x1000:a967
1000:a928  26807c0137           CMP byte ptr ES:[SI + 0x1],0x37
1000:a92d  7517                 JNZ 0x1000:a946
1000:a92f  833ed20300           CMP word ptr [0x3d2],0x0
1000:a934  7408                 JZ 0x1000:a93e
1000:a936  b8aec3               MOV AX,0xc3ae
1000:a939  ba0010               MOV DX,0x1000
1000:a93c  eb24                 JMP 0x1000:a962
1000:a93e  b8b6c3               MOV AX,0xc3b6
1000:a941  ba0010               MOV DX,0x1000
1000:a944  eb1c                 JMP 0x1000:a962
1000:a946  26807c0138           CMP byte ptr ES:[SI + 0x1],0x38
1000:a94b  751a                 JNZ 0x1000:a967
1000:a94d  833ed20300           CMP word ptr [0x3d2],0x0
1000:a952  7408                 JZ 0x1000:a95c
1000:a954  b8bec3               MOV AX,0xc3be
1000:a957  ba0010               MOV DX,0x1000
1000:a95a  eb06                 JMP 0x1000:a962
1000:a95c  b8e8b7               MOV AX,0xb7e8
1000:a95f  ba0010               MOV DX,0x1000
1000:a962  8bf8                 MOV DI,AX
1000:a964  8956f4               MOV word ptr [BP + -0xc],DX
1000:a967  ff76f4               PUSH word ptr [BP + -0xc]
1000:a96a  57                   PUSH DI
1000:a96b  9a7400f011           CALLF 0x11f0:0074
1000:a970  2d0300               SUB AX,0x3
1000:a973  8946fa               MOV word ptr [BP + -0x6],AX
1000:a976  0bc0                 OR AX,AX
1000:a978  7e39                 JLE 0x1000:a9b3
1000:a97a  897ef2               MOV word ptr [BP + -0xe],DI
1000:a97d  8d4403               LEA AX,[SI + 0x3]
1000:a980  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:a983  8956fe               MOV word ptr [BP + -0x2],DX
1000:a986  8976f6               MOV word ptr [BP + -0xa],SI
1000:a989  8946fc               MOV word ptr [BP + -0x4],AX
1000:a98c  c576fc               LDS SI,[BP + -0x4]
1000:a98f  eb01                 JMP 0x1000:a992
1000:a991  46                   INC SI
1000:a992  803c00               CMP byte ptr [SI],0x0
1000:a995  75fa                 JNZ 0x1000:a991
1000:a997  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:a99a  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:a99d  eb09                 JMP 0x1000:a9a8
1000:a99f  8a04                 MOV AL,byte ptr [SI]
1000:a9a1  8bde                 MOV BX,SI
1000:a9a3  03d9                 ADD BX,CX
1000:a9a5  4e                   DEC SI
1000:a9a6  8807                 MOV byte ptr [BX],AL
1000:a9a8  8d4503               LEA AX,[DI + 0x3]
1000:a9ab  3bc6                 CMP AX,SI
1000:a9ad  76f0                 JBE 0x1000:a99f
1000:a9af  16                   PUSH SS
1000:a9b0  1f                   POP DS
1000:a9b1  eb31                 JMP 0x1000:a9e4
1000:a9b3  897ef2               MOV word ptr [BP + -0xe],DI
1000:a9b6  8976f6               MOV word ptr [BP + -0xa],SI
1000:a9b9  8bc8                 MOV CX,AX
1000:a9bb  8bfe                 MOV DI,SI
1000:a9bd  0bc8                 OR CX,AX
1000:a9bf  7d23                 JGE 0x1000:a9e4
1000:a9c1  8d4503               LEA AX,[DI + 0x3]
1000:a9c4  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:a9c7  8bf0                 MOV SI,AX
1000:a9c9  8ec2                 MOV DX,ES
1000:a9cb  eb0b                 JMP 0x1000:a9d8
1000:a9cd  8bde                 MOV BX,SI
1000:a9cf  8bf9                 MOV DI,CX
1000:a9d1  268a07               MOV AL,byte ptr ES:[BX]
1000:a9d4  268801               MOV byte ptr ES:[BX + DI],AL
1000:a9d7  46                   INC SI
1000:a9d8  26803c00             CMP byte ptr ES:[SI],0x0
1000:a9dc  75ef                 JNZ 0x1000:a9cd
1000:a9de  03f1                 ADD SI,CX
1000:a9e0  26c60400             MOV byte ptr ES:[SI],0x0
1000:a9e4  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:a9e7  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:a9ea  eb0f                 JMP 0x1000:a9fb
1000:a9ec  8bdf                 MOV BX,DI
1000:a9ee  47                   INC DI
1000:a9ef  268a07               MOV AL,byte ptr ES:[BX]
1000:a9f2  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a9f5  8bde                 MOV BX,SI
1000:a9f7  46                   INC SI
1000:a9f8  268807               MOV byte ptr ES:[BX],AL
1000:a9fb  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:a9fe  26803d00             CMP byte ptr ES:[DI],0x0
1000:aa02  75e8                 JNZ 0x1000:a9ec
1000:aa04  4e                   DEC SI
1000:aa05  46                   INC SI
1000:aa06  e95dfe               JMP 0x1000:a866
1000:aa09  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:aa0c  57                   PUSH DI
1000:aa0d  ff362207             PUSH word ptr [0x722]
1000:aa11  ff362007             PUSH word ptr [0x720]
1000:aa15  ff362207             PUSH word ptr [0x722]
1000:aa19  ff362007             PUSH word ptr [0x720]
1000:aa1d  9a7400f011           CALLF 0x11f0:0074
1000:aa22  50                   PUSH AX
1000:aa23  9a6800f011           CALLF 0x11f0:0068
1000:aa28  57                   PUSH DI
1000:aa29  9a5400f011           CALLF 0x11f0:0054
1000:aa2e  5e                   POP SI
1000:aa2f  5f                   POP DI
1000:aa30  c9                   LEAVE
1000:aa31  c3                   RET

; ==== FUNCTION FUN_1000_aa32 entry=1000:aa32 sig=undefined __cdecl16near FUN_1000_aa32(void)
1000:aa32  c80a0000             ENTER 0xa,0x0
1000:aa36  8d46f6               LEA AX,[BP + -0xa]
1000:aa39  16                   PUSH SS
1000:aa3a  50                   PUSH AX
1000:aa3b  e8fa69               CALL 0x1000:1438
1000:aa3e  83c404               ADD SP,0x4
1000:aa41  8d46fc               LEA AX,[BP + -0x4]
1000:aa44  16                   PUSH SS
1000:aa45  50                   PUSH AX
1000:aa46  e81d6a               CALL 0x1000:1466
1000:aa49  83c404               ADD SP,0x4
1000:aa4c  8a46fd               MOV AL,byte ptr [BP + -0x3]
1000:aa4f  2ae4                 SUB AH,AH
1000:aa51  50                   PUSH AX
1000:aa52  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:aa55  50                   PUSH AX
1000:aa56  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:aa59  b96400               MOV CX,0x64
1000:aa5c  2bd2                 SUB DX,DX
1000:aa5e  f7f1                 DIV CX
1000:aa60  52                   PUSH DX
1000:aa61  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:aa64  2ae4                 SUB AH,AH
1000:aa66  50                   PUSH AX
1000:aa67  8a46f7               MOV AL,byte ptr [BP + -0x9]
1000:aa6a  50                   PUSH AX
1000:aa6b  680010               PUSH 0x1000
1000:aa6e  68d0c3               PUSH -0x3c30
1000:aa71  ff7606               PUSH word ptr [BP + 0x6]
1000:aa74  ff7604               PUSH word ptr [BP + 0x4]
1000:aa77  9aec01f011           CALLF 0x11f0:01ec
1000:aa7c  c9                   LEAVE
1000:aa7d  c3                   RET

; ==== FUNCTION FUN_1000_aa7e entry=1000:aa7e sig=undefined __cdecl16near FUN_1000_aa7e(char * param_1, int param_2, char * param_3, int param_4)
1000:aa7e  c8000500             ENTER 0x500,0x0
1000:aa82  57                   PUSH DI
1000:aa83  56                   PUSH SI
1000:aa84  8b7608               MOV SI,word ptr [BP + 0x8]
1000:aa87  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:aa8a  6a00                 PUSH 0x0
1000:aa8c  ff760a               PUSH word ptr [BP + 0xa]
1000:aa8f  56                   PUSH SI
1000:aa90  ff7606               PUSH word ptr [BP + 0x6]
1000:aa93  57                   PUSH DI
1000:aa94  e831f4               CALL 0x1000:9ec8
1000:aa97  83c40a               ADD SP,0xa
1000:aa9a  0bc0                 OR AX,AX
1000:aa9c  740d                 JZ 0x1000:aaab
1000:aa9e  ff7606               PUSH word ptr [BP + 0x6]
1000:aaa1  57                   PUSH DI
1000:aaa2  e8d1e3               CALL 0x1000:8e76
1000:aaa5  83c404               ADD SP,0x4
1000:aaa8  e9b601               JMP 0x1000:ac61
1000:aaab  ff760a               PUSH word ptr [BP + 0xa]
1000:aaae  56                   PUSH SI
1000:aaaf  8d8600ff             LEA AX,[BP + 0xff00]
1000:aab3  16                   PUSH SS
1000:aab4  50                   PUSH AX
1000:aab5  e8ae01               CALL 0x1000:ac66
1000:aab8  83c408               ADD SP,0x8
1000:aabb  6a00                 PUSH 0x0
1000:aabd  8d8600ff             LEA AX,[BP + 0xff00]
1000:aac1  16                   PUSH SS
1000:aac2  50                   PUSH AX
1000:aac3  ff7606               PUSH word ptr [BP + 0x6]
1000:aac6  57                   PUSH DI
1000:aac7  e8fef3               CALL 0x1000:9ec8
1000:aaca  83c40a               ADD SP,0xa
1000:aacd  0bc0                 OR AX,AX
1000:aacf  7506                 JNZ 0x1000:aad7
1000:aad1  ff760a               PUSH word ptr [BP + 0xa]
1000:aad4  56                   PUSH SI
1000:aad5  ebcb                 JMP 0x1000:aaa2
1000:aad7  c7061e070100         MOV word ptr [0x71e],0x1
1000:aadd  ff7606               PUSH word ptr [BP + 0x6]
1000:aae0  57                   PUSH DI
1000:aae1  e892e3               CALL 0x1000:8e76
1000:aae4  83c404               ADD SP,0x4
1000:aae7  8d8e00fe             LEA CX,[BP + 0xfe00]
1000:aaeb  16                   PUSH SS
1000:aaec  51                   PUSH CX
1000:aaed  8d9600ff             LEA DX,[BP + 0xff00]
1000:aaf1  16                   PUSH SS
1000:aaf2  52                   PUSH DX
1000:aaf3  9a6c00f011           CALLF 0x11f0:006c
1000:aaf8  8d8600fd             LEA AX,[BP + 0xfd00]
1000:aafc  16                   PUSH SS
1000:aafd  50                   PUSH AX
1000:aafe  ff760a               PUSH word ptr [BP + 0xa]
1000:ab01  56                   PUSH SI
1000:ab02  9a6c00f011           CALLF 0x11f0:006c
1000:ab07  6a00                 PUSH 0x0
1000:ab09  8d8600fe             LEA AX,[BP + 0xfe00]
1000:ab0d  16                   PUSH SS
1000:ab0e  50                   PUSH AX
1000:ab0f  e8a8f1               CALL 0x1000:9cba
1000:ab12  83c406               ADD SP,0x6
1000:ab15  6a00                 PUSH 0x0
1000:ab17  8d8600fd             LEA AX,[BP + 0xfd00]
1000:ab1b  16                   PUSH SS
1000:ab1c  50                   PUSH AX
1000:ab1d  e89af1               CALL 0x1000:9cba
1000:ab20  83c406               ADD SP,0x6
1000:ab23  833ed00302           CMP word ptr [0x3d0],0x2
1000:ab28  7520                 JNZ 0x1000:ab4a
1000:ab2a  680010               PUSH 0x1000
1000:ab2d  68f4c3               PUSH -0x3c0c
1000:ab30  8d8600fd             LEA AX,[BP + 0xfd00]
1000:ab34  16                   PUSH SS
1000:ab35  50                   PUSH AX
1000:ab36  8d8600fe             LEA AX,[BP + 0xfe00]
1000:ab3a  16                   PUSH SS
1000:ab3b  50                   PUSH AX
1000:ab3c  680010               PUSH 0x1000
1000:ab3f  68e8c3               PUSH -0x3c18
1000:ab42  9aa000f011           CALLF 0x11f0:00a0
1000:ab47  e91701               JMP 0x1000:ac61
1000:ab4a  833ed00301           CMP word ptr [0x3d0],0x1
1000:ab4f  754e                 JNZ 0x1000:ab9f
1000:ab51  6a00                 PUSH 0x0
1000:ab53  6a05                 PUSH 0x5
1000:ab55  6a00                 PUSH 0x0
1000:ab57  6a00                 PUSH 0x0
1000:ab59  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:ab5c  51                   PUSH CX
1000:ab5d  56                   PUSH SI
1000:ab5e  6a00                 PUSH 0x0
1000:ab60  6a03                 PUSH 0x3
1000:ab62  6a00                 PUSH 0x0
1000:ab64  6a06                 PUSH 0x6
1000:ab66  ff366007             PUSH word ptr [0x760]
1000:ab6a  ff365e07             PUSH word ptr [0x75e]
1000:ab6e  8bf9                 MOV DI,CX
1000:ab70  9aa8b40010           CALLF 0x1000:b4a8
1000:ab75  83c418               ADD SP,0x18
1000:ab78  6a00                 PUSH 0x0
1000:ab7a  6a05                 PUSH 0x5
1000:ab7c  57                   PUSH DI
1000:ab7d  56                   PUSH SI
1000:ab7e  8d8600fe             LEA AX,[BP + 0xfe00]
1000:ab82  16                   PUSH SS
1000:ab83  50                   PUSH AX
1000:ab84  6a00                 PUSH 0x0
1000:ab86  6a03                 PUSH 0x3
1000:ab88  6a00                 PUSH 0x0
1000:ab8a  6a06                 PUSH 0x6
1000:ab8c  ff366007             PUSH word ptr [0x760]
1000:ab90  ff365e07             PUSH word ptr [0x75e]
1000:ab94  9aa8b40010           CALLF 0x1000:b4a8
1000:ab99  83c418               ADD SP,0x18
1000:ab9c  e9c200               JMP 0x1000:ac61
1000:ab9f  8d8e00fd             LEA CX,[BP + 0xfd00]
1000:aba3  16                   PUSH SS
1000:aba4  51                   PUSH CX
1000:aba5  e80a01               CALL 0x1000:acb2
1000:aba8  83c404               ADD SP,0x4
1000:abab  52                   PUSH DX
1000:abac  50                   PUSH AX
1000:abad  8d8600fe             LEA AX,[BP + 0xfe00]
1000:abb1  16                   PUSH SS
1000:abb2  50                   PUSH AX
1000:abb3  8d8600fd             LEA AX,[BP + 0xfd00]
1000:abb7  16                   PUSH SS
1000:abb8  50                   PUSH AX
1000:abb9  680010               PUSH 0x1000
1000:abbc  68fcc3               PUSH -0x3c04
1000:abbf  8d8600fb             LEA AX,[BP + 0xfb00]
1000:abc3  16                   PUSH SS
1000:abc4  50                   PUSH AX
1000:abc5  9aec01f011           CALLF 0x11f0:01ec
1000:abca  83c414               ADD SP,0x14
1000:abcd  8d8600fd             LEA AX,[BP + 0xfd00]
1000:abd1  16                   PUSH SS
1000:abd2  50                   PUSH AX
1000:abd3  680001               PUSH 0x100
1000:abd6  9aac00f011           CALLF 0x11f0:00ac
1000:abdb  8d8600fd             LEA AX,[BP + 0xfd00]
1000:abdf  16                   PUSH SS
1000:abe0  50                   PUSH AX
1000:abe1  9a7400f011           CALLF 0x11f0:0074
1000:abe6  8bf0                 MOV SI,AX
1000:abe8  80bafffc5c           CMP byte ptr [BP + SI + 0xfcff],0x5c
1000:abed  7411                 JZ 0x1000:ac00
1000:abef  8d8600fd             LEA AX,[BP + 0xfd00]
1000:abf3  16                   PUSH SS
1000:abf4  50                   PUSH AX
1000:abf5  680010               PUSH 0x1000
1000:abf8  68bcb7               PUSH -0x4844
1000:abfb  9a7000f011           CALLF 0x11f0:0070
1000:ac00  8d8600fd             LEA AX,[BP + 0xfd00]
1000:ac04  16                   PUSH SS
1000:ac05  50                   PUSH AX
1000:ac06  680010               PUSH 0x1000
1000:ac09  6814c4               PUSH -0x3bec
1000:ac0c  9a7000f011           CALLF 0x11f0:0070
1000:ac11  8d8600fd             LEA AX,[BP + 0xfd00]
1000:ac15  16                   PUSH SS
1000:ac16  50                   PUSH AX
1000:ac17  6a01                 PUSH 0x1
1000:ac19  9a6400f011           CALLF 0x11f0:0064
1000:ac1e  8bf0                 MOV SI,AX
1000:ac20  83feff               CMP SI,-0x1
1000:ac23  7511                 JNZ 0x1000:ac36
1000:ac25  8d8600fd             LEA AX,[BP + 0xfd00]
1000:ac29  16                   PUSH SS
1000:ac2a  50                   PUSH AX
1000:ac2b  6a00                 PUSH 0x0
1000:ac2d  9a5c00f011           CALLF 0x11f0:005c
1000:ac32  8bf0                 MOV SI,AX
1000:ac34  eb0c                 JMP 0x1000:ac42
1000:ac36  50                   PUSH AX
1000:ac37  6a00                 PUSH 0x0
1000:ac39  6a00                 PUSH 0x0
1000:ac3b  6a02                 PUSH 0x2
1000:ac3d  9a6000f011           CALLF 0x11f0:0060
1000:ac42  83feff               CMP SI,-0x1
1000:ac45  741a                 JZ 0x1000:ac61
1000:ac47  56                   PUSH SI
1000:ac48  8d8600fb             LEA AX,[BP + 0xfb00]
1000:ac4c  16                   PUSH SS
1000:ac4d  50                   PUSH AX
1000:ac4e  16                   PUSH SS
1000:ac4f  50                   PUSH AX
1000:ac50  9a7400f011           CALLF 0x11f0:0074
1000:ac55  50                   PUSH AX
1000:ac56  9a6800f011           CALLF 0x11f0:0068
1000:ac5b  56                   PUSH SI
1000:ac5c  9a5400f011           CALLF 0x11f0:0054
1000:ac61  5e                   POP SI
1000:ac62  5f                   POP DI
1000:ac63  c9                   LEAVE
1000:ac64  c3                   RET
; undefined 1 bytes at 1000:ac65

; ==== FUNCTION FUN_1000_ac66 entry=1000:ac66 sig=undefined __cdecl16near FUN_1000_ac66(char * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:ac66  c8040000             ENTER 0x4,0x0
1000:ac6a  56                   PUSH SI
1000:ac6b  8b7604               MOV SI,word ptr [BP + 0x4]
1000:ac6e  ff7606               PUSH word ptr [BP + 0x6]
1000:ac71  56                   PUSH SI
1000:ac72  ff760a               PUSH word ptr [BP + 0xa]
1000:ac75  ff7608               PUSH word ptr [BP + 0x8]
1000:ac78  9a6c00f011           CALLF 0x11f0:006c
1000:ac7d  ff7606               PUSH word ptr [BP + 0x6]
1000:ac80  56                   PUSH SI
1000:ac81  e82e00               CALL 0x1000:acb2
1000:ac84  83c404               ADD SP,0x4
1000:ac87  ff36f807             PUSH word ptr [0x7f8]
1000:ac8b  680010               PUSH 0x1000
1000:ac8e  6822c4               PUSH -0x3bde
1000:ac91  52                   PUSH DX
1000:ac92  50                   PUSH AX
1000:ac93  9aec01f011           CALLF 0x11f0:01ec
1000:ac98  83c40a               ADD SP,0xa
1000:ac9b  ff06f807             INC word ptr [0x7f8]
1000:ac9f  6a00                 PUSH 0x0
1000:aca1  ff7606               PUSH word ptr [BP + 0x6]
1000:aca4  56                   PUSH SI
1000:aca5  e8caf1               CALL 0x1000:9e72
1000:aca8  83c406               ADD SP,0x6
1000:acab  0bc0                 OR AX,AX
1000:acad  74bf                 JZ 0x1000:ac6e
1000:acaf  5e                   POP SI
1000:acb0  c9                   LEAVE
1000:acb1  c3                   RET

; ==== FUNCTION FUN_1000_acb2 entry=1000:acb2 sig=char * __cdecl16near FUN_1000_acb2(char * param_1, undefined2 param_2)
1000:acb2  c8040000             ENTER 0x4,0x0
1000:acb6  57                   PUSH DI
1000:acb7  56                   PUSH SI
1000:acb8  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:acbb  ff7606               PUSH word ptr [BP + 0x6]
1000:acbe  57                   PUSH DI
1000:acbf  9a7400f011           CALLF 0x11f0:0074
1000:acc4  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:acc7  03c7                 ADD AX,DI
1000:acc9  8bf0                 MOV SI,AX
1000:accb  894efe               MOV word ptr [BP + -0x2],CX
1000:acce  eb0a                 JMP 0x1000:acda
1000:acd0  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:acd3  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:acd7  7405                 JZ 0x1000:acde
1000:acd9  4e                   DEC SI
1000:acda  3bf7                 CMP SI,DI
1000:acdc  77f2                 JA 0x1000:acd0
1000:acde  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:ace1  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:ace5  7501                 JNZ 0x1000:ace8
1000:ace7  46                   INC SI
1000:ace8  8bc6                 MOV AX,SI
1000:acea  8cc2                 MOV DX,ES
1000:acec  5e                   POP SI
1000:aced  5f                   POP DI
1000:acee  c9                   LEAVE
1000:acef  c3                   RET

; ==== FUNCTION FUN_1000_acf0 entry=1000:acf0 sig=undefined __cdecl16near FUN_1000_acf0(void)
1000:acf0  c3                   RET
; undefined 1 bytes at 1000:acf1

; ==== FUNCTION FUN_1000_acf2 entry=1000:acf2 sig=undefined2 * __cdecl16near FUN_1000_acf2(uint param_1)
1000:acf2  c8040000             ENTER 0x4,0x0
1000:acf6  57                   PUSH DI
1000:acf7  56                   PUSH SI
1000:acf8  a1dc07               MOV AX,[0x7dc]
1000:acfb  0b06da07             OR AX,word ptr [0x7da]
1000:acff  752b                 JNZ 0x1000:ad2c
1000:ad01  6800fc               PUSH -0x400
1000:ad04  e81269               CALL 0x1000:1619
1000:ad07  5b                   POP BX
1000:ad08  a3ec07               MOV [0x7ec],AX
1000:ad0b  8916ee07             MOV word ptr [0x7ee],DX
1000:ad0f  c41eec07             LES BX,[0x7ec]
1000:ad13  891eda07             MOV word ptr [0x7da],BX
1000:ad17  8c06dc07             MOV word ptr [0x7dc],ES
1000:ad1b  2bc0                 SUB AX,AX
1000:ad1d  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:ad21  268907               MOV word ptr ES:[BX],AX
1000:ad24  8b4604               MOV AX,word ptr [BP + 0x4]
1000:ad27  050400               ADD AX,0x4
1000:ad2a  eb48                 JMP 0x1000:ad74
1000:ad2c  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:ad2f  b800fc               MOV AX,0xfc00
1000:ad32  2b060007             SUB AX,word ptr [0x700]
1000:ad36  3bc7                 CMP AX,DI
1000:ad38  7211                 JC 0x1000:ad4b
1000:ad3a  a1ec07               MOV AX,[0x7ec]
1000:ad3d  8b16ee07             MOV DX,word ptr [0x7ee]
1000:ad41  03060007             ADD AX,word ptr [0x700]
1000:ad45  013e0007             ADD word ptr [0x700],DI
1000:ad49  eb36                 JMP 0x1000:ad81
1000:ad4b  6800fc               PUSH -0x400
1000:ad4e  e8c868               CALL 0x1000:1619
1000:ad51  5b                   POP BX
1000:ad52  8bf0                 MOV SI,AX
1000:ad54  c41eec07             LES BX,[0x7ec]
1000:ad58  268907               MOV word ptr ES:[BX],AX
1000:ad5b  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:ad5f  a3ec07               MOV [0x7ec],AX
1000:ad62  8916ee07             MOV word ptr [0x7ee],DX
1000:ad66  8ec2                 MOV DX,ES
1000:ad68  2bc0                 SUB AX,AX
1000:ad6a  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:ad6e  268904               MOV word ptr ES:[SI],AX
1000:ad71  8d4504               LEA AX,[DI + 0x4]
1000:ad74  a30007               MOV [0x700],AX
1000:ad77  a1ec07               MOV AX,[0x7ec]
1000:ad7a  8b16ee07             MOV DX,word ptr [0x7ee]
1000:ad7e  050400               ADD AX,0x4
1000:ad81  5e                   POP SI
1000:ad82  5f                   POP DI
1000:ad83  c9                   LEAVE
1000:ad84  c3                   RET
; undefined 1 bytes at 1000:ad85

; ==== FUNCTION FUN_1000_ad86 entry=1000:ad86 sig=undefined __cdecl16near FUN_1000_ad86(void)
1000:ad86  c8080000             ENTER 0x8,0x0
1000:ad8a  57                   PUSH DI
1000:ad8b  56                   PUSH SI
1000:ad8c  8b36da07             MOV SI,word ptr [0x7da]
1000:ad90  8b16dc07             MOV DX,word ptr [0x7dc]
1000:ad94  8956fa               MOV word ptr [BP + -0x6],DX
1000:ad97  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:ad9a  0bc6                 OR AX,SI
1000:ad9c  7421                 JZ 0x1000:adbf
1000:ad9e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:ada1  268b04               MOV AX,word ptr ES:[SI]
1000:ada4  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:ada8  8bf8                 MOV DI,AX
1000:adaa  8956fe               MOV word ptr [BP + -0x2],DX
1000:adad  06                   PUSH ES
1000:adae  56                   PUSH SI
1000:adaf  e85468               CALL 0x1000:1606
1000:adb2  83c404               ADD SP,0x4
1000:adb5  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:adb8  8bf7                 MOV SI,DI
1000:adba  8946fa               MOV word ptr [BP + -0x6],AX
1000:adbd  ebd8                 JMP 0x1000:ad97
1000:adbf  5e                   POP SI
1000:adc0  5f                   POP DI
1000:adc1  c9                   LEAVE
1000:adc2  c3                   RET
; undefined 1 bytes at 1000:adc3

; ==== FUNCTION FUN_1000_adc4 entry=1000:adc4 sig=int __cdecl16near FUN_1000_adc4(char * param_1, char * param_2)
1000:adc4  c80a0000             ENTER 0xa,0x0
1000:adc8  57                   PUSH DI
1000:adc9  56                   PUSH SI
1000:adca  c47e04               LES DI,[BP + 0x4]
1000:adcd  eb01                 JMP 0x1000:add0
1000:adcf  47                   INC DI
1000:add0  26803d00             CMP byte ptr ES:[DI],0x0
1000:add4  75f9                 JNZ 0x1000:adcf
1000:add6  8c46fc               MOV word ptr [BP + -0x4],ES
1000:add9  c47608               LES SI,[BP + 0x8]
1000:addc  eb01                 JMP 0x1000:addf
1000:adde  46                   INC SI
1000:addf  26803c00             CMP byte ptr ES:[SI],0x0
1000:ade3  75f9                 JNZ 0x1000:adde
1000:ade5  8c46f8               MOV word ptr [BP + -0x8],ES
1000:ade8  4f                   DEC DI
1000:ade9  4e                   DEC SI
1000:adea  397e04               CMP word ptr [BP + 0x4],DI
1000:aded  7705                 JA 0x1000:adf4
1000:adef  397608               CMP word ptr [BP + 0x8],SI
1000:adf2  7603                 JBE 0x1000:adf7
1000:adf4  e98000               JMP 0x1000:ae77
1000:adf7  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:adfa  268a05               MOV AL,byte ptr ES:[DI]
1000:adfd  98                   CBW
1000:adfe  8bd8                 MOV BX,AX
1000:ae00  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:ae05  7408                 JZ 0x1000:ae0f
1000:ae07  98                   CBW
1000:ae08  8bc8                 MOV CX,AX
1000:ae0a  83e920               SUB CX,0x20
1000:ae0d  eb06                 JMP 0x1000:ae15
1000:ae0f  268a05               MOV AL,byte ptr ES:[DI]
1000:ae12  98                   CBW
1000:ae13  8bc8                 MOV CX,AX
1000:ae15  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:ae18  268a04               MOV AL,byte ptr ES:[SI]
1000:ae1b  98                   CBW
1000:ae1c  8bd8                 MOV BX,AX
1000:ae1e  f687450102           TEST byte ptr [BX + 0x145],0x2
1000:ae23  7406                 JZ 0x1000:ae2b
1000:ae25  98                   CBW
1000:ae26  2d2000               SUB AX,0x20
1000:ae29  eb04                 JMP 0x1000:ae2f
1000:ae2b  268a04               MOV AL,byte ptr ES:[SI]
1000:ae2e  98                   CBW
1000:ae2f  8946fe               MOV word ptr [BP + -0x2],AX
1000:ae32  3bc1                 CMP AX,CX
1000:ae34  74b2                 JZ 0x1000:ade8
1000:ae36  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:ae39  8a05                 MOV AL,byte ptr [DI]
1000:ae3b  98                   CBW
1000:ae3c  8bd8                 MOV BX,AX
1000:ae3e  36f687450102         TEST byte ptr SS:[BX + 0x145],0x2
1000:ae44  7408                 JZ 0x1000:ae4e
1000:ae46  98                   CBW
1000:ae47  8bc8                 MOV CX,AX
1000:ae49  83e920               SUB CX,0x20
1000:ae4c  eb05                 JMP 0x1000:ae53
1000:ae4e  8a05                 MOV AL,byte ptr [DI]
1000:ae50  98                   CBW
1000:ae51  8bc8                 MOV CX,AX
1000:ae53  268a04               MOV AL,byte ptr ES:[SI]
1000:ae56  98                   CBW
1000:ae57  8bd8                 MOV BX,AX
1000:ae59  36f687450102         TEST byte ptr SS:[BX + 0x145],0x2
1000:ae5f  7406                 JZ 0x1000:ae67
1000:ae61  98                   CBW
1000:ae62  2d2000               SUB AX,0x20
1000:ae65  eb04                 JMP 0x1000:ae6b
1000:ae67  268a04               MOV AL,byte ptr ES:[SI]
1000:ae6a  98                   CBW
1000:ae6b  8946fe               MOV word ptr [BP + -0x2],AX
1000:ae6e  8bc1                 MOV AX,CX
1000:ae70  2b46fe               SUB AX,word ptr [BP + -0x2]
1000:ae73  16                   PUSH SS
1000:ae74  1f                   POP DS
1000:ae75  eb16                 JMP 0x1000:ae8d
1000:ae77  397e04               CMP word ptr [BP + 0x4],DI
1000:ae7a  7705                 JA 0x1000:ae81
1000:ae7c  b8ffff               MOV AX,0xffff
1000:ae7f  eb0c                 JMP 0x1000:ae8d
1000:ae81  397608               CMP word ptr [BP + 0x8],SI
1000:ae84  7705                 JA 0x1000:ae8b
1000:ae86  b80100               MOV AX,0x1
1000:ae89  eb02                 JMP 0x1000:ae8d
1000:ae8b  33c0                 XOR AX,AX
1000:ae8d  5e                   POP SI
1000:ae8e  5f                   POP DI
1000:ae8f  c9                   LEAVE
1000:ae90  c3                   RET
; undefined 1 bytes at 1000:ae91

; ==== FUNCTION FUN_1000_ae92 entry=1000:ae92 sig=int * __cdecl16near FUN_1000_ae92(int * param_1, undefined2 param_2, int * param_3, uint param_4, int param_5, char * param_6, undefined2 param_7, int param_8, int param_9, int param_10, int param_11)
1000:ae92  55                   PUSH BP
1000:ae93  8bec                 MOV BP,SP
1000:ae95  57                   PUSH DI
1000:ae96  56                   PUSH SI
1000:ae97  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:ae9b  7532                 JNZ 0x1000:aecf
1000:ae9d  8b7604               MOV SI,word ptr [BP + 0x4]
1000:aea0  ff760c               PUSH word ptr [BP + 0xc]
1000:aea3  e84cfe               CALL 0x1000:acf2
1000:aea6  5b                   POP BX
1000:aea7  8e4606               MOV ES,word ptr [BP + 0x6]
1000:aeaa  268904               MOV word ptr ES:[SI],AX
1000:aead  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:aeb1  26c41c               LES BX,ES:[SI]
1000:aeb4  2bc0                 SUB AX,AX
1000:aeb6  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:aeba  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:aebe  8e4606               MOV ES,word ptr [BP + 0x6]
1000:aec1  26c41c               LES BX,ES:[SI]
1000:aec4  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:aec8  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:aecc  e9e100               JMP 0x1000:afb0
1000:aecf  8b7608               MOV SI,word ptr [BP + 0x8]
1000:aed2  ff7612               PUSH word ptr [BP + 0x12]
1000:aed5  ff7610               PUSH word ptr [BP + 0x10]
1000:aed8  8d4408               LEA AX,[SI + 0x8]
1000:aedb  ff760a               PUSH word ptr [BP + 0xa]
1000:aede  50                   PUSH AX
1000:aedf  e8e2fe               CALL 0x1000:adc4
1000:aee2  83c408               ADD SP,0x8
1000:aee5  8bf8                 MOV DI,AX
1000:aee7  0bf8                 OR DI,AX
1000:aee9  751d                 JNZ 0x1000:af08
1000:aeeb  8b4616               MOV AX,word ptr [BP + 0x16]
1000:aeee  0b4614               OR AX,word ptr [BP + 0x14]
1000:aef1  7415                 JZ 0x1000:af08
1000:aef3  8d840c01             LEA AX,[SI + 0x10c]
1000:aef7  ff760a               PUSH word ptr [BP + 0xa]
1000:aefa  50                   PUSH AX
1000:aefb  ff7616               PUSH word ptr [BP + 0x16]
1000:aefe  ff7614               PUSH word ptr [BP + 0x14]
1000:af01  9af401f011           CALLF 0x11f0:01f4
1000:af06  8bf8                 MOV DI,AX
1000:af08  0bff                 OR DI,DI
1000:af0a  751d                 JNZ 0x1000:af29
1000:af0c  8b461a               MOV AX,word ptr [BP + 0x1a]
1000:af0f  0b4618               OR AX,word ptr [BP + 0x18]
1000:af12  7415                 JZ 0x1000:af29
1000:af14  8d840c02             LEA AX,[SI + 0x20c]
1000:af18  ff760a               PUSH word ptr [BP + 0xa]
1000:af1b  50                   PUSH AX
1000:af1c  ff761a               PUSH word ptr [BP + 0x1a]
1000:af1f  ff7618               PUSH word ptr [BP + 0x18]
1000:af22  9af401f011           CALLF 0x11f0:01f4
1000:af27  8bf8                 MOV DI,AX
1000:af29  0bff                 OR DI,DI
1000:af2b  7435                 JZ 0x1000:af62
1000:af2d  0bff                 OR DI,DI
1000:af2f  7d1a                 JGE 0x1000:af4b
1000:af31  8e460a               MOV ES,word ptr [BP + 0xa]
1000:af34  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:af38  260b04               OR AX,word ptr ES:[SI]
1000:af3b  742d                 JZ 0x1000:af6a
1000:af3d  268b04               MOV AX,word ptr ES:[SI]
1000:af40  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:af44  8bf0                 MOV SI,AX
1000:af46  89560a               MOV word ptr [BP + 0xa],DX
1000:af49  eb87                 JMP 0x1000:aed2
1000:af4b  8e460a               MOV ES,word ptr [BP + 0xa]
1000:af4e  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:af52  260b4404             OR AX,word ptr ES:[SI + 0x4]
1000:af56  7461                 JZ 0x1000:afb9
1000:af58  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:af5c  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:af60  ebe2                 JMP 0x1000:af44
1000:af62  8bc6                 MOV AX,SI
1000:af64  8b560a               MOV DX,word ptr [BP + 0xa]
1000:af67  e9a000               JMP 0x1000:b00a
1000:af6a  897608               MOV word ptr [BP + 0x8],SI
1000:af6d  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:af70  ff760c               PUSH word ptr [BP + 0xc]
1000:af73  e87cfd               CALL 0x1000:acf2
1000:af76  5b                   POP BX
1000:af77  8e4606               MOV ES,word ptr [BP + 0x6]
1000:af7a  268905               MOV word ptr ES:[DI],AX
1000:af7d  26895502             MOV word ptr ES:[DI + 0x2],DX
1000:af81  26c41d               LES BX,ES:[DI]
1000:af84  2bc0                 SUB AX,AX
1000:af86  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:af8a  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:af8e  8e4606               MOV ES,word ptr [BP + 0x6]
1000:af91  26c41d               LES BX,ES:[DI]
1000:af94  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:af98  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:af9c  268907               MOV word ptr ES:[BX],AX
1000:af9f  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:afa3  8e4606               MOV ES,word ptr [BP + 0x6]
1000:afa6  268b05               MOV AX,word ptr ES:[DI]
1000:afa9  268b5502             MOV DX,word ptr ES:[DI + 0x2]
1000:afad  c45e08               LES BX,[BP + 0x8]
1000:afb0  268907               MOV word ptr ES:[BX],AX
1000:afb3  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:afb7  eb4e                 JMP 0x1000:b007
1000:afb9  897608               MOV word ptr [BP + 0x8],SI
1000:afbc  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:afbf  ff760c               PUSH word ptr [BP + 0xc]
1000:afc2  e82dfd               CALL 0x1000:acf2
1000:afc5  5b                   POP BX
1000:afc6  8e4606               MOV ES,word ptr [BP + 0x6]
1000:afc9  268905               MOV word ptr ES:[DI],AX
1000:afcc  26895502             MOV word ptr ES:[DI + 0x2],DX
1000:afd0  26c41d               LES BX,ES:[DI]
1000:afd3  2bc0                 SUB AX,AX
1000:afd5  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:afd9  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:afdd  8e4606               MOV ES,word ptr [BP + 0x6]
1000:afe0  26c41d               LES BX,ES:[DI]
1000:afe3  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:afe7  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:afeb  268907               MOV word ptr ES:[BX],AX
1000:afee  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:aff2  8e4606               MOV ES,word ptr [BP + 0x6]
1000:aff5  268b05               MOV AX,word ptr ES:[DI]
1000:aff8  268b5502             MOV DX,word ptr ES:[DI + 0x2]
1000:affc  c45e08               LES BX,[BP + 0x8]
1000:afff  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:b003  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:b007  33c0                 XOR AX,AX
1000:b009  99                   CWD
1000:b00a  5e                   POP SI
1000:b00b  5f                   POP DI
1000:b00c  c9                   LEAVE
1000:b00d  c3                   RET
; undefined 1144 bytes at 1000:b00e

; ==== FUNCTION FUN_1000_b486 entry=1000:b486 sig=undefined2 __stdcall16far FUN_1000_b486(undefined2 param_1)
1000:b486  55                   PUSH BP
1000:b487  8bec                 MOV BP,SP
1000:b489  1e                   PUSH DS
1000:b48a  b80810               MOV AX,0x1008
1000:b48d  8ed8                 MOV AX,DS
1000:b48f  ff760a               PUSH word ptr [BP + 0xa]
1000:b492  6a30                 PUSH 0x30
1000:b494  ff7606               PUSH word ptr [BP + 0x6]
1000:b497  6a00                 PUSH 0x0
1000:b499  6a00                 PUSH 0x0
1000:b49b  9ab801f011           CALLF 0x11f0:01b8
1000:b4a0  b80100               MOV AX,0x1
1000:b4a3  1f                   POP DS
1000:b4a4  c9                   LEAVE
1000:b4a5  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_b4a8 entry=1000:b4a8 sig=undefined __cdecl16far FUN_1000_b4a8(void)
1000:b4a8  8cd0                 MOV AX,SS
1000:b4aa  c80c0000             ENTER 0xc,0x0
1000:b4ae  57                   PUSH DI
1000:b4af  56                   PUSH SI
1000:b4b0  1e                   PUSH DS
1000:b4b1  8ed8                 MOV AX,DS
1000:b4b3  8d4612               LEA AX,[BP + 0x12]
1000:b4b6  8946fc               MOV word ptr [BP + -0x4],AX
1000:b4b9  8c56fe               MOV word ptr [BP + -0x2],SS
1000:b4bc  2bc0                 SUB AX,AX
1000:b4be  8946fa               MOV word ptr [BP + -0x6],AX
1000:b4c1  8946f8               MOV word ptr [BP + -0x8],AX
1000:b4c4  e90800               JMP 0x1000:b4cf
1000:b4c7  8346f801             ADD word ptr [BP + -0x8],0x1
1000:b4cb  8356fa00             ADC word ptr [BP + -0x6],0x0
1000:b4cf  8b460e               MOV AX,word ptr [BP + 0xe]
1000:b4d2  8b5610               MOV DX,word ptr [BP + 0x10]
1000:b4d5  3956fa               CMP word ptr [BP + -0x6],DX
1000:b4d8  7603                 JBE 0x1000:b4dd
1000:b4da  e92a00               JMP 0x1000:b507
1000:b4dd  7303                 JNC 0x1000:b4e2
1000:b4df  e90800               JMP 0x1000:b4ea
1000:b4e2  3946f8               CMP word ptr [BP + -0x8],AX
1000:b4e5  7203                 JC 0x1000:b4ea
1000:b4e7  e91d00               JMP 0x1000:b507
1000:b4ea  c45efc               LES BX,[BP + -0x4]
1000:b4ed  8346fc04             ADD word ptr [BP + -0x4],0x4
1000:b4f1  268b07               MOV AX,word ptr ES:[BX]
1000:b4f4  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:b4f8  8946f4               MOV word ptr [BP + -0xc],AX
1000:b4fb  8956f6               MOV word ptr [BP + -0xa],DX
1000:b4fe  ff76f6               PUSH word ptr [BP + -0xa]
1000:b501  ff76f4               PUSH word ptr [BP + -0xc]
1000:b504  e9c0ff               JMP 0x1000:b4c7
1000:b507  2bc0                 SUB AX,AX
1000:b509  8946fe               MOV word ptr [BP + -0x2],AX
1000:b50c  8946fc               MOV word ptr [BP + -0x4],AX
1000:b50f  ff7608               PUSH word ptr [BP + 0x8]
1000:b512  ff7606               PUSH word ptr [BP + 0x6]
1000:b515  ff760c               PUSH word ptr [BP + 0xc]
1000:b518  ff760a               PUSH word ptr [BP + 0xa]
1000:b51b  ff7610               PUSH word ptr [BP + 0x10]
1000:b51e  ff760e               PUSH word ptr [BP + 0xe]
1000:b521  ff1ea607             CALLF [0x7a6]
1000:b525  e90000               JMP 0x1000:b528
1000:b528  1f                   POP DS
1000:b529  5e                   POP SI
1000:b52a  5f                   POP DI
1000:b52b  c9                   LEAVE
1000:b52c  cb                   RETF
; undefined 1 bytes at 1000:b52d
1000:b52e  ds "RemoveDirectoryA"
1000:b540  ds "DeleteFileA"
1000:b54c  ds "SetFileAttributesA"
1000:b560  ds "FindFirstFileA"
1000:b570  ds "FindNextFileA"
1000:b57e  ds "FindClose"
1000:b588  ds "GetSystemDirectoryA"
1000:b59c  ds "GetVersionExA"
1000:b5aa  ds "CopyFileA"
1000:b5b4  ds "GetFileAttributesA"
1000:b5c8  ds "MoveFileExA"
1000:b5d4  ds "RegOpenKeyExA"
1000:b5e2  ds "RegSetValueExA"
; undefined 1 bytes at 1000:b5f1
1000:b5f2  ds "RegCloseKey"
1000:b5fe  ds "RegDeleteKeyA"
1000:b60c  ds "RegEnumValueA"
1000:b61a  ds "RegDeleteValueA"
1000:b62a  ds "RegEnumKeyExA"
1000:b638  ds "RegQueryValueExA"
; undefined 1 bytes at 1000:b649
1000:b64a  ds "OpenSCManagerA"
; undefined 1 bytes at 1000:b659
1000:b65a  ds "OpenServiceA"
1000:b668  ds "ControlService"
1000:b678  ds "DeleteService"
1000:b686  ds "CloseServiceHandle"
; undefined 1 bytes at 1000:b699
1000:b69a  ds "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs"
1000:b6d0  ds "GLBSUninstall"
; undefined 4 bytes at 1000:b6de
1000:b6e2  ds "INSTALL.LOG"
; undefined 18 bytes at 1000:b6ee
1000:b700  ds "Start Red"
1000:b70a  ds "Settings"
1000:b714  ds "Start Green"
1000:b720  ds "Start Blue"
1000:b72c  ds "End Red"
1000:b734  ds "End Green"
1000:b73e  ds "End Blue"
1000:b748  ds "No Background"
; undefined 22 bytes at 1000:b756
1000:b76c  ds "Ctl3dRegister"
1000:b77a  ds "Ctl3dUnregister"
1000:b78a  ds "Ctl3dAutoSubclass"
1000:b79c  ds "Ctl3dSubclassDlgEx"
1000:b7b0  ds "install.log"
; undefined 2 bytes at 1000:b7bc
1000:b7be  ds "_MSSETUP.EXE"
1000:b7cc  ds "_MSRSTRT.EXE"
; undefined 1 bytes at 1000:b7d9
1000:b7da  ds "%s /z %s %s"
; undefined 4 bytes at 1000:b7e6
1000:b7ea  ds "%s: [%s] %s=%s"
; undefined 1 bytes at 1000:b7f9
1000:b7fa  ds "%s Value Name: %s"
1000:b80c  ds "%s Value Name: %s=%s"
; undefined 23 bytes at 1000:b821
1000:b838  ds "Title:"
1000:b840  ds " INSTALLATION"
1000:b84e  ds " INSTALL"
1000:b858  ds "%s %s"
1000:b85e  ds "Non-System File:"
1000:b870  ds "Shared DLL counter ignored:"
1000:b88c  ds "File Copy: "
1000:b898  ds "Shell Link: "
; undefined 1 bytes at 1000:b8a5
1000:b8a6  ds "File Overwrite: "
1000:b8b8  ds "Backup Copy: "
; undefined 8 bytes at 1000:b8c6
1000:b8ce  ds "RegDB Key: "
1000:b8da  ds "RegDB Val: "
1000:b8e6  ds "RegDB Name: "
1000:b8f4  ds "RegDB Type: "
; undefined 1 bytes at 1000:b901
1000:b902  ds "RegDB Root: "
1000:b910  ds "RegDB Old: "
1000:b91c  ds "File Edit: "
1000:b928  ds "Create Service: "
; undefined 1 bytes at 1000:b939
1000:b93a  ds "Add Device: "
1000:b948  ds "Self-Register: "
1000:b958  ds "INI New: "
1000:b962  ds "INI File: "
; undefined 7 bytes at 1000:b96d
1000:b974  ds "INI Sect: "
1000:b980  ds "INI Item: "
1000:b98c  ds "INI Val: "
1000:b996  ds "INI Old: "
1000:b9a0  ds "Execute Path: "
1000:b9b0  ds "Execute Program: "
1000:b9c2  ds "Execute Name: "
; undefined 1 bytes at 1000:b9d1
1000:b9d2  ds "Icon Group: "
1000:b9e0  ds "Icon Name: "
1000:b9ec  ds "Icon Cmd: "
1000:b9f8  ds "SubSystem: B"
; undefined 1 bytes at 1000:ba05
1000:ba06  ds "Made Dir: "
; undefined 1 bytes at 1000:ba11
1000:ba12  ds "File Tree: "
; undefined 6 bytes at 1000:ba1e
1000:ba24  ds "RegDB Tree: "
; undefined 1 bytes at 1000:ba31
1000:ba32  ds "Uninstall MIF: "
1000:ba42  ds "Manufacturer: "
; undefined 1 bytes at 1000:ba51
1000:ba52  ds "Product: "
1000:ba5c  ds "Version Number: "
; undefined 1 bytes at 1000:ba6d
1000:ba6e  ds "Serial Number: "
1000:ba7e  ds "User Rights: Admin"
; undefined 1 bytes at 1000:ba91
1000:ba92  ds "Per-User ID: "
1000:baa0  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
; undefined 1 bytes at 1000:bae1
1000:bae2  ds "Start Menu"
; undefined 1 bytes at 1000:baed
1000:baee  ds "Common Start Menu"
; undefined 4 bytes at 1000:bb00
1000:bb04  ds "Automatic"
1000:bb0e  ds "Custom"
; undefined 5 bytes at 1000:bb15
1000:bb1a  ds "Software\\Wise Solutions\\WamUser"
; undefined 22 bytes at 1000:bb3a
1000:bb50  ds "PROGMAN"
1000:bb58  ds "GROUPS"
1000:bb60  ds "[ShowGroup(%s,2)]"
1000:bb72  ds "[ShowGroup(%s,1)]"
1000:bb84  ds "[DeleteItem(%s)]"
; undefined 1 bytes at 1000:bb95
1000:bb96  ds "STARTUP"
1000:bb9e  ds "[DeleteGroup(%s)]"

; ==== FUNCTION FUN_1000_bbb0 entry=1000:bbb0 sig=undefined FUN_1000_bbb0(void)
1000:bbb0  2a2e2a00             SUB CH,byte ptr [0x2a]
1000:bbb4  2e48                 DEC AX
1000:bbb6  4c                   DEC SP
1000:bbb7  50                   PUSH AX
1000:bbb8  0000                 ADD byte ptr [BX + SI],AL
1000:bbba  2e47                 INC DI
1000:bbbc  49                   DEC CX
1000:bbbd  44                   INC SP
1000:bbbe  0000                 ADD byte ptr [BX + SI],AL
1000:bbc0  2e46                 INC SI
1000:bbc2  54                   PUSH SP
1000:bbc3  53                   PUSH BX
1000:bbc4  0000                 ADD byte ptr [BX + SI],AL
1000:bbc6  ds "/UNREGSERVER"
1000:bbd4  ds "OLE32.DLL"
1000:bbde  ds "OleInitialize"
1000:bbec  ds "DllRegisterServer"
1000:bbfe  ds "DllUnregisterServer"
1000:bc12  ds "OleUninitialize"
; undefined 20 bytes at 1000:bc22
1000:bc36  ds "Software\\Borland\\Database Engine"
1000:bc58  ds "UseCount"
; undefined 1 bytes at 1000:bc61
1000:bc62  ds "IB_Server"
1000:bc6c  ds "Software\\Borland\\BLW32"
1000:bc84  ds "Software\\Borland"
; undefined 5 bytes at 1000:bc95
1000:bc9a  ds "KERNEL"
; undefined 1 bytes at 1000:bca1
1000:bca2  ds "LoadLibraryEx32W"
1000:bcb4  ds "FreeLibrary32W"
1000:bcc4  ds "GetProcAddress32W"
1000:bcd6  ds "CallProc32W"
1000:bce2  ds "KERNEL32.DLL"
1000:bcf0  ds "ADVAPI32.DLL"
; undefined 1 bytes at 1000:bcfd
1000:bcfe  ds "SHELL32.DLL"
1000:bd0a  ds "SHChangeNotify"
; undefined 1 bytes at 1000:bd19

; ==== FUNCTION FUN_1000_bd1a entry=1000:bd1a sig=undefined FUN_1000_bd1a(void)
1000:bd1a  4d                   DEC BP
1000:bd1b  7367                 JNC 0x1000:bd84
1000:bd1d  256400               AND AX,0x64
1000:bd20  7f00                 JG 0x1000:bd22
1000:bd22  ds "Language"
; undefined 4 bytes at 1000:bd2c
1000:bd30  ds "\\SYSTEM.INI"
; undefined 14 bytes at 1000:bd3c
1000:bd4a  ds "device="
; undefined 10 bytes at 1000:bd52
1000:bd5c  ds "Text Font"
1000:bd66  ds "Times New Roman"
1000:bd76  ds "Title Font"
; undefined 1 bytes at 1000:bd81
1000:bd82  ds "Font Character Set"
; undefined 1 bytes at 1000:bd95
1000:bd96  ds "Font Character Size"
; undefined 8 bytes at 1000:bdaa
1000:bdb2  ds "START COMPONENT\r\n  NAME = \"WORKSTATION\"\r\n  START GROUP\r\n    NAME = \"ComponentID\"\r\n    ID = 1\r\n    CLASS = \"DMTF|ComponentID|1.0\"\r\n    STAR...
; undefined 1 bytes at 1000:c399
1000:c39a  ds "Rollback"
1000:c3a4  ds "Uninstall"
1000:c3ae  ds "Failed"
; undefined 1 bytes at 1000:c3b5
1000:c3b6  ds "Success"
1000:c3be  ds "Canceled by user"
1000:c3d0  ds "%02d/%02d/%02d %d:%02d"
1000:c3e8  ds "WININIT.INI"
1000:c3f4  ds "rename"
1000:c3fc  ds "del %s\r\nrename %s %s\r\n"
1000:c414  ds "_MSSETUP.BAT"
; undefined 30 bytes at 1000:c421
1008:0010  undefined2 B52Eh
1008:0012  undefined2 1000h
1008:0014  undefined2 B540h
1008:0016  undefined2 1000h
; undefined 128 bytes at 1008:0018
1008:0098  undefined2 B69Ah
1008:009a  undefined2 1000h
1008:009c  undefined2 B6D0h
1008:009e  undefined2 1000h
; undefined 2 bytes at 1008:00a0
1008:00a2  undefined2 0000h
1008:00a4  undefined2 0000h
1008:00a6  undefined2 0000h
1008:00a8  undefined2 0000h
1008:00aa  undefined2 0000h
1008:00ac  undefined2 0000h
; undefined 8 bytes at 1008:00ae
1008:00b6  ds "_C_FILE_INFO="
1008:00c4  undefined2 0000h
1008:00c6  undefined2 0000h
; undefined 10 bytes at 1008:00c8
1008:00d2  undefined2 0000h
1008:00d4  undefined2 0000h
; undefined 2 bytes at 1008:00d6
1008:00d8  undefined2 0000h
1008:00da  undefined2 0000h
1008:00dc  undefined2 0000h
1008:00de  undefined2 0000h
; undefined 1 bytes at 1008:00e0
1008:00e1  undefined1 01h
1008:00e2  undefined1 00h
; undefined 1 bytes at 1008:00e3
1008:00e4  undefined2 0014h
; undefined 2 bytes at 1008:00e6
1008:00e8  undefined2 0028h
; undefined 20 bytes at 1008:00ea
1008:00fe  undefined1 C1h
; undefined 19 bytes at 1008:00ff
1008:0112  undefined2 0000h
1008:0114  undefined2 0000h
1008:0116  undefined2 0000h
1008:0118  undefined2 0000h
1008:011a  undefined2 0000h
1008:011c  undefined4 00000120h
; undefined 3 bytes at 1008:0120
1008:0123  undefined1 00h
; undefined 4 bytes at 1008:0124
1008:0128  undefined2 0000h
; undefined 21 bytes at 1008:012a
1008:013f  undefined1 00h
1008:0140  undefined2 0000h
1008:0142  undefined2 1000h
; undefined 258 bytes at 1008:0144
1008:0246  undefined2 0000h
1008:0248  undefined2 0000h
1008:024a  undefined4 00000000h
1008:024e  undefined4 00000000h
; undefined 2 bytes at 1008:0252
1008:0254  undefined2 0000h
; undefined 4 bytes at 1008:0256
1008:025a  undefined2 0000h
1008:025c  undefined2 0000h
; undefined 16 bytes at 1008:025e
1008:026e  undefined2 0000h
1008:0270  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:028a
1008:028c  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:02ab
1008:02ad  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:02d9
1008:02db  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 2 bytes at 1008:02fc
1008:02fe  ds "R6020\r\n- unexpected QuickWin error\r\n"
; undefined 2 bytes at 1008:0323
1008:0325  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1008:034f
1008:0351  ds "R6021\r\n- no main procedure\r\n"
; undefined 7 bytes at 1008:036e
1008:0375  ds "run-time error "
; undefined 2 bytes at 1008:0385
1008:0387  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 12 bytes at 1008:03b4
1008:03c0  undefined2 0000h
1008:03c2  undefined2 0000h
1008:03c4  undefined2 0000h
1008:03c6  undefined2 0000h
1008:03c8  undefined2 0000h
1008:03ca  undefined2 0000h
1008:03cc  undefined2 0000h
; undefined 2 bytes at 1008:03ce
1008:03d0  undefined2 0000h
1008:03d2  undefined2 0000h
1008:03d4  undefined2 0000h
1008:03d6  undefined2 0000h
1008:03d8  undefined4 00000000h
1008:03dc  undefined1 00h
; undefined 1 bytes at 1008:03dd
1008:03de  undefined2 0000h
1008:03e0  undefined2 0000h
1008:03e2  undefined4 00000000h
1008:03e6  undefined4 00000000h
1008:03ea  undefined2 0000h
1008:03ec  undefined2 0000h
1008:03ee  undefined2 0000h
1008:03f0  undefined2 0000h
1008:03f2  undefined2 0000h
1008:03f4  undefined4 00000000h
1008:03f8  undefined2 0000h
1008:03fa  undefined1 00h
; undefined 1 bytes at 1008:03fb
1008:03fc  undefined2 0000h
1008:03fe  undefined2 0000h
1008:0400  undefined2 0000h
1008:0402  undefined2 0000h
1008:0404  undefined1 00h
; undefined 639 bytes at 1008:0405
1008:0684  undefined2 0000h
; undefined 4 bytes at 1008:0686
1008:068a  undefined2 0000h
1008:068c  undefined2 0000h
1008:068e  undefined2 0000h
1008:0690  undefined2 0000h
1008:0692  undefined2 0000h
1008:0694  undefined2 0000h
1008:0696  undefined2 0000h
1008:0698  undefined2 0000h
1008:069a  undefined2 0000h
1008:069c  undefined2 0000h
1008:069e  undefined2 0000h
1008:06a0  undefined2 0000h
1008:06a2  undefined2 0000h
1008:06a4  undefined2 0000h
1008:06a6  undefined2 0000h
1008:06a8  undefined2 0000h
1008:06aa  undefined2 0000h
1008:06ac  undefined2 0000h
1008:06ae  undefined2 0000h
1008:06b0  undefined4 00000000h
1008:06b4  undefined2 0000h
1008:06b6  undefined2 0000h
1008:06b8  undefined2 0000h
1008:06ba  undefined2 0000h
1008:06bc  undefined4 00000000h
1008:06c0  undefined2 0000h
1008:06c2  undefined2 0000h
1008:06c4  undefined2 0000h
1008:06c6  undefined2 0000h
1008:06c8  undefined2 0000h
; undefined 46 bytes at 1008:06ca
1008:06f8  undefined2 0000h
1008:06fa  undefined2 0000h
1008:06fc  undefined2 0000h
1008:06fe  undefined2 0000h
1008:0700  undefined2 0000h
1008:0702  undefined2 0000h
1008:0704  undefined4 00000000h
1008:0708  undefined2 0000h
1008:070a  undefined2 0000h
; undefined 2 bytes at 1008:070c
1008:070e  undefined4 00000000h
1008:0712  undefined2 0000h
1008:0714  undefined2 0000h
1008:0716  undefined2 0000h
1008:0718  undefined2 0000h
1008:071a  undefined2 0000h
1008:071c  undefined2 0000h
1008:071e  undefined2 0000h
1008:0720  undefined2 0000h
1008:0722  undefined2 0000h
1008:0724  undefined2 0000h
1008:0726  undefined2 0000h
1008:0728  undefined2 0000h
1008:072a  undefined2 0000h
1008:072c  undefined2 0000h
1008:072e  undefined2 0000h
1008:0730  undefined4 00000000h
1008:0734  undefined2 0000h
1008:0736  undefined2 0000h
1008:0738  undefined2 0000h
1008:073a  undefined2 0000h
1008:073c  undefined2 0000h
1008:073e  undefined2 0000h
1008:0740  undefined2 0000h
1008:0742  undefined2 0000h
1008:0744  undefined2 0000h
1008:0746  undefined2 0000h
1008:0748  undefined2 0000h
1008:074a  undefined2 0000h
1008:074c  undefined2 0000h
1008:074e  undefined2 0000h
1008:0750  undefined2 0000h
1008:0752  undefined2 0000h
1008:0754  undefined2 0000h
1008:0756  undefined2 0000h
1008:0758  undefined2 0000h
1008:075a  undefined2 0000h
1008:075c  undefined2 0000h
1008:075e  undefined2 0000h
1008:0760  undefined2 0000h
1008:0762  undefined2 0000h
1008:0764  undefined2 0000h
1008:0766  undefined2 0000h
1008:0768  undefined2 0000h
1008:076a  undefined2 0000h
1008:076c  undefined2 0000h
1008:076e  undefined2 0000h
1008:0770  undefined2 0000h
1008:0772  undefined2 0000h
1008:0774  undefined2 0000h
1008:0776  undefined2 0000h
1008:0778  undefined2 0000h
1008:077a  undefined2 0000h
1008:077c  undefined2 0000h
1008:077e  undefined2 0000h
1008:0780  undefined2 0000h
1008:0782  undefined2 0000h
1008:0784  undefined2 0000h
1008:0786  undefined2 0000h
1008:0788  undefined2 0000h
1008:078a  undefined2 0000h
1008:078c  undefined2 0000h
1008:078e  undefined2 0000h
1008:0790  undefined2 0000h
1008:0792  undefined2 0000h
1008:0794  undefined2 0000h
1008:0796  undefined2 0000h
1008:0798  undefined2 0000h
1008:079a  undefined2 0000h
1008:079c  undefined2 0000h
1008:079e  undefined2 0000h
1008:07a0  undefined2 0000h
1008:07a2  undefined2 0000h
1008:07a4  undefined2 0000h
1008:07a6  undefined2 0000h
1008:07a8  undefined2 0000h
1008:07aa  undefined2 0000h
1008:07ac  undefined2 0000h
1008:07ae  undefined2 0000h
1008:07b0  undefined2 0000h
1008:07b2  undefined2 0000h
1008:07b4  undefined1 00h
; undefined 1 bytes at 1008:07b5
1008:07b6  undefined2 0000h
1008:07b8  undefined2 0000h
1008:07ba  undefined2 0000h
1008:07bc  undefined2 0000h
1008:07be  undefined2 0000h
1008:07c0  undefined2 0000h
; undefined 10 bytes at 1008:07c2
1008:07cc  undefined2 0000h
1008:07ce  undefined2 0000h
; undefined 8 bytes at 1008:07d0
1008:07d8  undefined2 0000h
1008:07da  undefined2 0000h
1008:07dc  undefined2 0000h
1008:07de  undefined2 0000h
1008:07e0  undefined2 0000h
1008:07e2  undefined2 0000h
1008:07e4  undefined2 0000h
1008:07e6  undefined2 0000h
1008:07e8  undefined2 0000h
1008:07ea  undefined2 0000h
1008:07ec  undefined2 0000h
1008:07ee  undefined2 0000h
1008:07f0  undefined2 0000h
1008:07f2  undefined2 0000h
1008:07f4  undefined2 0000h
1008:07f6  undefined2 0000h
1008:07f8  undefined2 0000h
1008:07fa  undefined2 0000h
1008:07fc  undefined2 0000h
1008:07fe  undefined2 0000h
1008:0800  undefined2 0000h
1008:0802  undefined2 0000h
1008:0804  undefined2 0000h
1008:0806  undefined2 0000h
1008:0808  undefined2 0000h
1008:080a  undefined2 0000h
; undefined 904 bytes at 1010:0000
10d8:0068  ds "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww"
; undefined 5312 bytes at 10d8:00a8
10d8:1568  ds "xffffffffffffffffffffffffffffffff"
; undefined 30 bytes at 10d8:158a
10d8:15a8  ds "xfffffffffffffffffffffffffffffff"
; undefined 31 bytes at 10d8:15c9
10d8:15e8  ds "xffffffffffffffffffffffffffffff"
; undefined 32 bytes at 10d8:1608
10d8:1628  ds "xfffffffffffffffffffffffffffff"
; undefined 33 bytes at 10d8:1647
10d8:1668  ds "xffffffffffffffffffffffffffff"
; undefined 34 bytes at 10d8:1686
10d8:16a8  ds "xfffffffffffffffffffffffffff"
; undefined 35 bytes at 10d8:16c5
10d8:16e8  ds "xffffffffffffffffffffffffff"
; undefined 100 bytes at 10d8:1704
10d8:1768  ds "xfffffffffffffffff"
; undefined 45 bytes at 10d8:177b
10d8:17a8  ds "xffffffffffffffff"
; undefined 46 bytes at 10d8:17ba
10d8:17e8  ds "xfffffffffffffff"
; undefined 47 bytes at 10d8:17f9
10d8:1828  ds "xffffffffffffff"
; undefined 48 bytes at 10d8:1838
10d8:1868  ds "xfffffffffffff"
; undefined 49 bytes at 10d8:1877
10d8:18a8  ds "xffffffffffff"
; undefined 50 bytes at 10d8:18b6
10d8:18e8  ds "xfffffffffff"
; undefined 395 bytes at 10d8:18f5
10d8:1a80  ds "fffffffffffff"
; undefined 26 bytes at 10d8:1a8e
10d8:1aa8  ds "xfffffffffffff"
; undefined 10 bytes at 10d8:1ab7
10d8:1ac1  ds "fffffffffff"
; undefined 27 bytes at 10d8:1acd
10d8:1ae8  ds "xffffffffffff"
; undefined 1160 bytes at 10d8:1af6
10d8:1f7e  ds "ffffffffffffffff`"
; undefined 868 bytes at 10d8:1f90
10d8:22f4  ds "Hffffffffffff"
; undefined 38 bytes at 10d8:2302
10d8:2328  ds "xffffffffaHHffffffffffff"
; undefined 50 bytes at 10d8:2341
10d8:2373  ds "ffffffffffff"
; undefined 40 bytes at 10d8:2380
10d8:23a8  ds "xfffffffffffffffffffff"
; undefined 41 bytes at 10d8:23bf
10d8:23e8  ds "xffffffffffffffffffff"
; undefined 42 bytes at 10d8:23fe
10d8:2428  ds "xfffffffffffffffffff"
; undefined 43 bytes at 10d8:243d
10d8:2468  ds "xffffffffffffffffff"
; undefined 1388 bytes at 10d8:247c
10d8:29e8  ds "xffffffffffffffffffffffff"
; undefined 38 bytes at 10d8:2a02
10d8:2a28  ds "xfffffffffffffffffffffff"
; undefined 5991 bytes at 10d8:2a41
10d8:41a8  ds "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww"
; undefined 26 bytes at 10d8:41e8
10e0:0012  ds "MS Sans Serif"
; undefined 114 bytes at 10e0:0020
10e8:0012  ds "MS Sans Serif"
; undefined 257 bytes at 10e8:0020
10f0:0001  db 11h
10f0:0002  ds "Installation Logs"
10f0:0013  db Eh
10f0:0014  ds "Wise Uninstall"
10f0:0022  db 20h
10f0:0023  ds "Could not open INSTALL.LOG file."
10f0:0043  db 19h
10f0:0044  ds "Invalid INSTALL.LOG file."
10f0:005d  db 1Eh
10f0:005e  ds "Select Private Files to Remove"
10f0:007c  db AFh
10f0:007d  ds "The following files should be deleted to remove the software from your system.  Press the Select All button to remove all of the listed files or select the ...
10f0:012c  db 99h
10f0:012d  ds "Welcome to the %s uninstall program.\n\nYou can choose to automatically uninstall this software or to choose exactly which changes are made to your system."
10f0:01c6  db 1Dh
10f0:01c7  ds "Select System Files to Remove"
10f0:01e4  db A9h
10f0:01e5  ds "The following files were copied to your Windows/System directories during the installation.  Use caution when removing these files, they may be in use by ot...
10f0:028e  db BDh
10f0:028f  ds "Select the Custom button to select which modifications are to be made during the uninstall. Select the Automatic button for the default uninstall options. P...
10f0:034c  db 1Ch
10f0:034d  ds "Select Directories to Remove"
10f0:0369  db A1h
10f0:036a  ds "The following directories were created during the installation.  Selecting a directory will remove it and all files and directories that are contained withi...
10f0:040b  db 37h
10f0:040c  ds "You are now ready to uninstall the %s from your system."
10f0:0443  db 1Ah
10f0:0444  ds "Select INI Files to Remove"
10f0:045e  db 6Eh
10f0:045f  ds "The following INI files were created during the installation.  Select those INI files that you want to remove."
; undefined 3 bytes at 10f0:04cd
10f8:0000  db 17h
10f8:0001  ds "Select Uninstall Method"
10f8:0018  db 18h
10f8:0019  ds "Select INI Items to Edit"
10f8:0031  db 77h
10f8:0032  ds "The following INI entries were changed during the installation.  Select those INI entries that you want to change back."
10f8:00a9  db 11h
10f8:00aa  ds "Perform Uninstall"
10f8:00bb  db 1Eh
10f8:00bc  ds "Select Registry Keys to Remove"
10f8:00da  db 7Ah
10f8:00db  ds "The following Registration Database Keys were created during the installation.  Select those keys that you want to remove."
10f8:0155  db 9Eh
10f8:0156  ds "Press the Finish button to perform the uninstall. Press the Back button to change any of the uninstall options. Press the Cancel button to exit the uninstal...
10f8:01f4  db 1Ch
10f8:01f5  ds "Select Registry Keys to Edit"
10f8:0211  db 7Fh
10f8:0212  ds "The following Registration Database Keys were changed during the installation.  Select those keys that you want to change back."
10f8:0291  db 9h
10f8:0292  ds "Uninstall"
10f8:029b  db 16h
10f8:029c  ds "Select Icons to Remove"
10f8:02b2  db 7Bh
10f8:02b3  ds "The following icons were added to the Program Manager during the installation.  Select those icons that you want to remove."
10f8:032e  db 8Ah
10f8:032f  ds "The local interbase server must be stopped before BDE can be uninstalled. Please shutdown the interbase server and press the Retry button."
10f8:03b9  db 10h
10f8:03ba  ds "Removing File:\r\n"
10f8:03ca  db 17h
10f8:03cb  ds "Removing System File:\r\n"
10f8:03e2  db 15h
10f8:03e3  ds "Removing Directory:\r\n"
; undefined 8 bytes at 10f8:03f8
1100:0000  db 1Dh
1100:0001  ds "Removing Empty Directories:\r\n"
1100:001e  db 14h
1100:001f  ds "Removing INI File:\r\n"
1100:0033  db 13h
1100:0034  ds "Editing INI File:\r\n"
1100:0047  db 25h
1100:0048  ds "Removing Registration Database Key:\r\n"
1100:006d  db 24h
1100:006e  ds "Editing Registration Database Key:\r\n"
1100:0092  db 10h
1100:0093  ds "Removing Icon:\r\n"
1100:00a3  db CCh
1100:00a4  ds "The system indicates that the following shared file is no longer used by any programs and may be deleted.\n\n%s\n\nIf any programs are still using this file...
1100:0170  db 9Bh
1100:0171  ds "Leaving this file will not harm your system. If you are not sure what to do, you should select the No to All button. Do you want to remove the shared file?"
1100:020c  db 1Ah
1100:020d  ds "Self-Unregistering file:\r\n"
1100:0227  db 76h
1100:0228  ds "The following sub-systems were configured during the installation.  Select those sub-systems that you want to removed."
1100:029e  db 1Ch
1100:029f  ds "Select Sub-Systems to Remove"
1100:02bb  db 62h
1100:02bc  ds "Press the Continue button to remove the selected sub-systems.\nPress Cancel to abort the uninstall."
1100:031e  db 16h
1100:031f  ds "Removing Sub-System:\r\n"
1100:0335  db 71h
1100:0336  ds "Performing uninstall of the %s...\n\nPress the Cancel button to cancel the uninstall process and exit this program."
1100:03a7  db 7h
1100:03a8  ds "&Next >"
1100:03af  db 7h
1100:03b0  ds "< &Back"
; undefined 9 bytes at 1100:03b7
1108:0000  db 6h
1108:0001  ds "Cancel"
1108:0007  db Bh
1108:0008  ds "Select &All"
1108:0013  db Ch
1108:0014  ds "&Select None"
1108:0020  db 4h
1108:0021  ds "&Yes"
1108:0025  db 3h
1108:0026  ds "&No"
1108:0029  db Ah
1108:002a  ds "No to &All"
1108:0034  db 1Fh
1108:0035  ds "Select Registry Trees to Remove"
1108:0054  db 93h
1108:0055  ds "The following registry trees were added during the installation. Select those registry keys that you want removed, including all of their sub-keys."
1108:00e8  db 2Eh
1108:00e9  ds "Removing Registration Database Key Sub-Tree:\r\n"
1108:0117  db 1Dh
1108:0118  ds "Executing External Program:\r\n"
1108:0135  db 13h
1108:0136  ds "Deleting Service:\r\n"
1108:0149  db 2Eh
1108:014a  ds "Are you sure you want to cancel the uninstall?"
1108:0178  db Ah
1108:0179  ds "&Automatic"
1108:0183  db 7h
1108:0184  ds "&Custom"
1108:018b  db 17h
1108:018c  ds "Remove Shared Component"
1108:01a3  db 7h
1108:01a4  ds "&Finish"
; undefined 5 bytes at 1108:01ab
1110:0000  db 10h
1110:0001  ds "Perform Rollback"
1110:0011  db E6h
1110:0012  ds "You selected to backup files that were replaced during the installation. Selecting a rollback will return your computer to the state it was before the last ...
1110:00f8  db D3h
1110:00f9  ds "You should only perform a rollback if no other applications have been installed after the installation for this software. Only the last installation or upgr...
1110:01cc  db 9Ch
1110:01cd  ds "This software was installed under an account with administrator rights. You should log onto an account with administrator rights to uninstall this software....
1110:0269  db 78h
1110:026a  ds "This uninstall must reboot your computer to replace files that were in-use. Press the OK button to reboot your computer."
1110:02e2  db Bh
1110:02e3  ds "Yes &to All"
; undefined 23924 bytes at 1110:02ee
11e0:13f2  ds "_C_FILE_INFO="
; undefined 154 bytes at 11e0:1400
11e0:149a  ds "COMSPEC"
; undefined 30 bytes at 11e0:14a2
11e0:14c0  ds "COMSPEC"
; undefined 3 bytes at 11e0:14c8
11e0:14cb  ds "command.com"
; undefined 2 bytes at 11e0:14d8
11e0:14da  ds "_MSSETUP.BAT"
; undefined 40 bytes at 11e0:14e8
11e0:1510  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 11e0:152a
11e0:152c  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 11e0:154b
11e0:154d  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 7 bytes at 11e0:1579
11e0:1580  ds "run-time error "
; undefined 2 bytes at 11e0:1590
11e0:1592  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 2 bytes at 11e0:15bf
11e0:15c1  ds "R6001\r\n- null pointer assignment\r\n"
; undefined 89 bytes at 11e0:15e4
11e8:004d  ds "!This program cannot be run in DOS mode.\r\r\n$"
; undefined 339 bytes at 11e8:007c
11e8:01cf  ds "`.rdata"
; undefined 1226 bytes at 11e8:01d8
11e8:06a2  ds "GetCurrentProcess"
; undefined 2 bytes at 11e8:06b4
11e8:06b6  ds "MoveFileExA"
; undefined 2 bytes at 11e8:06c2
11e8:06c4  ds "GetModuleFileNameA"
11e8:06d8  ds "KERNEL32.dll"
; undefined 3 bytes at 11e8:06e5
11e8:06e8  ds "ExitWindowsEx"
11e8:06f6  ds "USER32.dll"
; undefined 3 bytes at 11e8:0701
11e8:0704  ds "AdjustTokenPrivileges"
; undefined 2 bytes at 11e8:071a
11e8:071c  ds "LookupPrivilegeValueA"
; undefined 2 bytes at 11e8:0732
11e8:0734  ds "OpenProcessToken"
; undefined 1 bytes at 11e8:0745
11e8:0746  ds "ADVAPI32.dll"
; undefined 52 bytes at 11e8:0754
11e8:0788  ds "REBOOTNT.EXE"
; undefined 104 bytes at 11e8:0798
11e8:0800  ds "SeShutdownPrivilege"
; undefined 1064 bytes at 11e8:0814
