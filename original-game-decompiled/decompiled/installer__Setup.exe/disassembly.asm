; Ghidra listing for Setup.exe (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 0080h

; ==== FUNCTION FUN_1000_0012 entry=1000:0012 sig=undefined __stdcall16near FUN_1000_0012(void)
1000:0012  b0ff                 MOV AL,0xff
1000:0014  50                   PUSH AX
1000:0015  e8a701               CALL 0x1000:01bf

; ==== FUNCTION entry entry=1000:0018 sig=undefined __stdcall16near entry(void)
1000:0018  33ed                 XOR BP,BP
1000:001a  55                   PUSH BP
1000:001b  9a5c002010           CALLF 0x1020:005c
1000:0020  0bc0                 OR AX,AX
1000:0022  74ee                 JZ 0x1000:0012
1000:0024  8c069601             MOV word ptr [0x196],ES
1000:0028  81c10001             ADD CX,0x100
1000:002c  72e4                 JC 0x1000:0012
1000:002e  890e6001             MOV word ptr [0x160],CX
1000:0032  89366201             MOV word ptr [0x162],SI
1000:0036  893e6401             MOV word ptr [0x164],DI
1000:003a  891e6601             MOV word ptr [0x166],BX
1000:003e  8c066801             MOV word ptr [0x168],ES
1000:0042  89166a01             MOV word ptr [0x16a],DX
1000:0046  b8ffff               MOV AX,0xffff
1000:0049  50                   PUSH AX
1000:004a  9a24002010           CALLF 0x1020:0024
1000:004f  9a04002010           CALLF 0x1020:0004
1000:0054  86c4                 XCHG AH,AL
1000:0056  a39801               MOV [0x198],AX
1000:0059  b430                 MOV AH,0x30
1000:005b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0062  7407                 JZ 0x1000:006b
1000:0064  9a68002010           CALLF 0x1020:0068
1000:0069  eb02                 JMP 0x1000:006d
1000:006b  cd21                 INT 0x21
1000:006d  a39c01               MOV [0x19c],AX
1000:0070  86c4                 XCHG AH,AL
1000:0072  a39a01               MOV [0x19a],AX
1000:0075  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:007c  7505                 JNZ 0x1000:0083
1000:007e  b000                 MOV AL,0x0
1000:0080  a29f01               MOV [0x19f],AL
1000:0083  33c0                 XOR AX,AX
1000:0085  50                   PUSH AX
1000:0086  9a28002010           CALLF 0x1020:0028
1000:008b  ff366401             PUSH word ptr [0x164]
1000:008f  9aa4002010           CALLF 0x1020:00a4
1000:0094  0bc0                 OR AX,AX
1000:0096  7503                 JNZ 0x1000:009b
1000:0098  e977ff               JMP 0x1000:0012
1000:009b  e84a00               CALL 0x1000:00e8
1000:009e  e80302               CALL 0x1000:02a4
1000:00a1  e8a403               CALL 0x1000:0448
1000:00a4  e83507               CALL 0x1000:07dc
1000:00a7  ff36d801             PUSH word ptr [0x1d8]
1000:00ab  ff36d601             PUSH word ptr [0x1d6]
1000:00af  ff36d401             PUSH word ptr [0x1d4]
1000:00b3  ff36d201             PUSH word ptr [0x1d2]
1000:00b7  ff36d001             PUSH word ptr [0x1d0]
1000:00bb  e80e00               CALL 0x1000:00cc
1000:00be  83c40a               ADD SP,0xa
1000:00c1  50                   PUSH AX
1000:00c2  e8f300               CALL 0x1000:01b8
1000:00c5  b81500               MOV AX,0x15
1000:00c8  e93304               JMP 0x1000:04fe
; undefined 1 bytes at 1000:00cb

; ==== FUNCTION FUN_1000_00cc entry=1000:00cc sig=undefined __cdecl16near FUN_1000_00cc(void)
1000:00cc  55                   PUSH BP
1000:00cd  8bec                 MOV BP,SP
1000:00cf  ff366401             PUSH word ptr [0x164]
1000:00d3  ff366201             PUSH word ptr [0x162]
1000:00d7  ff366801             PUSH word ptr [0x168]
1000:00db  ff366601             PUSH word ptr [0x166]
1000:00df  ff366a01             PUSH word ptr [0x16a]
1000:00e3  e81209               CALL 0x1000:09f8
1000:00e6  5d                   POP BP
1000:00e7  c3                   RET

; ==== FUNCTION FUN_1000_00e8 entry=1000:00e8 sig=undefined __cdecl16near FUN_1000_00e8(void)
1000:00e8  b80035               MOV AX,0x3500
1000:00eb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00f2  7407                 JZ 0x1000:00fb
1000:00f4  9a68002010           CALLF 0x1020:0068
1000:00f9  eb02                 JMP 0x1000:00fd
1000:00fb  cd21                 INT 0x21
1000:00fd  891e8201             MOV word ptr [0x182],BX
1000:0101  8c068401             MOV word ptr [0x184],ES
1000:0105  0e                   PUSH CS
1000:0106  1f                   POP DS
1000:0107  b80025               MOV AX,0x2500
1000:010a  baf604               MOV DX,0x4f6
1000:010d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0114  7407                 JZ 0x1000:011d
1000:0116  9a68002010           CALLF 0x1020:0068
1000:011b  eb02                 JMP 0x1000:011f
1000:011d  cd21                 INT 0x21
1000:011f  e8a404               CALL 0x1000:05c6
1000:0122  8ed8                 MOV AX,DS
1000:0124  8b0efe01             MOV CX,word ptr [0x1fe]
1000:0128  e329                 JCXZ 0x1000:0153
1000:012a  8e069601             MOV ES,word ptr [0x196]
1000:012e  268b362c00           MOV SI,word ptr ES:[0x2c]
1000:0133  a10002               MOV AX,[0x200]
1000:0136  8b160202             MOV DX,word ptr [0x202]
1000:013a  33db                 XOR BX,BX
1000:013c  ff1efc01             CALLF [0x1fc]
1000:0140  7303                 JNC 0x1000:0145
1000:0142  e95901               JMP 0x1000:029e
1000:0145  a10402               MOV AX,[0x204]
1000:0148  8b160602             MOV DX,word ptr [0x206]
1000:014c  bb0300               MOV BX,0x3
1000:014f  ff1efc01             CALLF [0x1fc]
1000:0153  8e069601             MOV ES,word ptr [0x196]
1000:0157  268b0e2c00           MOV CX,word ptr ES:[0x2c]
1000:015c  e33e                 JCXZ 0x1000:019c
1000:015e  8ec1                 MOV CX,ES
1000:0160  33ff                 XOR DI,DI
1000:0162  26803d00             CMP byte ptr ES:[DI],0x0
1000:0166  7434                 JZ 0x1000:019c
1000:0168  b90d00               MOV CX,0xd
1000:016b  be7401               MOV SI,0x174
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
1000:0183  bfa801               MOV DI,0x1a8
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
1000:019c  be0802               MOV SI,0x208
1000:019f  bf0802               MOV DI,0x208
1000:01a2  e8cf00               CALL 0x1000:0274
1000:01a5  be0802               MOV SI,0x208
1000:01a8  bf0802               MOV DI,0x208
1000:01ab  e8b700               CALL 0x1000:0265
1000:01ae  be0802               MOV SI,0x208
1000:01b1  bf0802               MOV DI,0x208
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
1000:01d9  882ee101             MOV byte ptr [0x1e1],CH
1000:01dd  51                   PUSH CX
1000:01de  0ac9                 OR CL,CL
1000:01e0  7525                 JNZ 0x1000:0207
1000:01e2  be5a03               MOV SI,0x35a
1000:01e5  bf5a03               MOV DI,0x35a
1000:01e8  e87a00               CALL 0x1000:0265
1000:01eb  be5a03               MOV SI,0x35a
1000:01ee  bf5a03               MOV DI,0x35a
1000:01f1  e88000               CALL 0x1000:0274
1000:01f4  be0802               MOV SI,0x208
1000:01f7  bf0802               MOV DI,0x208
1000:01fa  e86800               CALL 0x1000:0265
1000:01fd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0200  56                   PUSH SI
1000:0201  e8d805               CALL 0x1000:07dc
1000:0204  83c402               ADD SP,0x2
1000:0207  be0802               MOV SI,0x208
1000:020a  bf0802               MOV DI,0x208
1000:020d  e85500               CALL 0x1000:0265
1000:0210  be0802               MOV SI,0x208
1000:0213  bf0802               MOV DI,0x208
1000:0216  e85b00               CALL 0x1000:0274
1000:0219  e82000               CALL 0x1000:023c
1000:021c  58                   POP AX
1000:021d  0ae4                 OR AH,AH
1000:021f  7517                 JNZ 0x1000:0238
1000:0221  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0224  b44c                 MOV AH,0x4c
1000:0226  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:022d  7407                 JZ 0x1000:0236
1000:022f  9a68002010           CALLF 0x1020:0068
1000:0234  eb02                 JMP 0x1000:0238
1000:0236  cd21                 INT 0x21
1000:0238  5f                   POP DI
1000:0239  5e                   POP SI
1000:023a  5d                   POP BP
1000:023b  c3                   RET

; ==== FUNCTION FUN_1000_023c entry=1000:023c sig=undefined __cdecl16near FUN_1000_023c(void)
1000:023c  8b0efe01             MOV CX,word ptr [0x1fe]
1000:0240  e307                 JCXZ 0x1000:0249
1000:0242  bb0200               MOV BX,0x2
1000:0245  ff1efc01             CALLF [0x1fc]
1000:0249  1e                   PUSH DS
1000:024a  c5168201             LDS DX,[0x182]
1000:024e  b80025               MOV AX,0x2500
1000:0251  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0258  7407                 JZ 0x1000:0261
1000:025a  9a68002010           CALLF 0x1020:0068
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
1000:028f  e8d702               CALL 0x1000:0569
1000:0292  b8ff00               MOV AX,0xff
1000:0295  50                   PUSH AX
1000:0296  e8d002               CALL 0x1000:0569
1000:0299  8be5                 MOV SP,BP
1000:029b  5d                   POP BP
1000:029c  c3                   RET
; undefined 1 bytes at 1000:029d

; ==== FUNCTION FUN_1000_029e entry=1000:029e sig=undefined __stdcall16near FUN_1000_029e(void)
1000:029e  b80200               MOV AX,0x2
1000:02a1  e95a02               JMP 0x1000:04fe

; ==== FUNCTION FUN_1000_02a4 entry=1000:02a4 sig=undefined __stdcall16near FUN_1000_02a4(void)
1000:02a4  8f06e401             POP word ptr [0x1e4]
1000:02a8  b80401               MOV AX,0x104
1000:02ab  b90800               MOV CX,0x8
1000:02ae  e8e902               CALL 0x1000:059a
1000:02b1  8916dc01             MOV word ptr [0x1dc],DX
1000:02b5  a3da01               MOV [0x1da],AX
1000:02b8  52                   PUSH DX
1000:02b9  50                   PUSH AX
1000:02ba  ff366401             PUSH word ptr [0x164]
1000:02be  52                   PUSH DX
1000:02bf  50                   PUSH AX
1000:02c0  b80401               MOV AX,0x104
1000:02c3  50                   PUSH AX
1000:02c4  9a2c002010           CALLF 0x1020:002c
1000:02c9  5b                   POP BX
1000:02ca  07                   POP ES
1000:02cb  03d8                 ADD BX,AX
1000:02cd  26c60700             MOV byte ptr ES:[BX],0x0
1000:02d1  ba0100               MOV DX,0x1
1000:02d4  1e                   PUSH DS
1000:02d5  07                   POP ES
1000:02d6  bf0100               MOV DI,0x1
1000:02d9  be8100               MOV SI,0x81
1000:02dc  8e1e9601             MOV DS,word ptr [0x196]
1000:02e0  ac                   LODSB SI
1000:02e1  3c20                 CMP AL,0x20
1000:02e3  74fb                 JZ 0x1000:02e0
1000:02e5  3c09                 CMP AL,0x9
1000:02e7  74f7                 JZ 0x1000:02e0
1000:02e9  3c0d                 CMP AL,0xd
1000:02eb  746f                 JZ 0x1000:035c
1000:02ed  0ac0                 OR AL,AL
1000:02ef  746b                 JZ 0x1000:035c
1000:02f1  47                   INC DI
1000:02f2  4e                   DEC SI
1000:02f3  ac                   LODSB SI
1000:02f4  3c20                 CMP AL,0x20
1000:02f6  74e8                 JZ 0x1000:02e0
1000:02f8  3c09                 CMP AL,0x9
1000:02fa  74e4                 JZ 0x1000:02e0
1000:02fc  3c0d                 CMP AL,0xd
1000:02fe  745c                 JZ 0x1000:035c
1000:0300  0ac0                 OR AL,AL
1000:0302  7458                 JZ 0x1000:035c
1000:0304  3c22                 CMP AL,0x22
1000:0306  7424                 JZ 0x1000:032c
1000:0308  3c5c                 CMP AL,0x5c
1000:030a  7403                 JZ 0x1000:030f
1000:030c  42                   INC DX
1000:030d  ebe4                 JMP 0x1000:02f3
1000:030f  33c9                 XOR CX,CX
1000:0311  41                   INC CX
1000:0312  ac                   LODSB SI
1000:0313  3c5c                 CMP AL,0x5c
1000:0315  74fa                 JZ 0x1000:0311
1000:0317  3c22                 CMP AL,0x22
1000:0319  7404                 JZ 0x1000:031f
1000:031b  03d1                 ADD DX,CX
1000:031d  ebd3                 JMP 0x1000:02f2
1000:031f  8bc1                 MOV AX,CX
1000:0321  d1e9                 SHR CX,0x1
1000:0323  13d1                 ADC DX,CX
1000:0325  a801                 TEST AL,0x1
1000:0327  75ca                 JNZ 0x1000:02f3
1000:0329  eb01                 JMP 0x1000:032c
1000:032b  4e                   DEC SI
1000:032c  ac                   LODSB SI
1000:032d  3c0d                 CMP AL,0xd
1000:032f  742b                 JZ 0x1000:035c
1000:0331  0ac0                 OR AL,AL
1000:0333  7427                 JZ 0x1000:035c
1000:0335  3c22                 CMP AL,0x22
1000:0337  74ba                 JZ 0x1000:02f3
1000:0339  3c5c                 CMP AL,0x5c
1000:033b  7403                 JZ 0x1000:0340
1000:033d  42                   INC DX
1000:033e  ebec                 JMP 0x1000:032c
1000:0340  33c9                 XOR CX,CX
1000:0342  41                   INC CX
1000:0343  ac                   LODSB SI
1000:0344  3c5c                 CMP AL,0x5c
1000:0346  74fa                 JZ 0x1000:0342
1000:0348  3c22                 CMP AL,0x22
1000:034a  7404                 JZ 0x1000:0350
1000:034c  03d1                 ADD DX,CX
1000:034e  ebdb                 JMP 0x1000:032b
1000:0350  8bc1                 MOV AX,CX
1000:0352  d1e9                 SHR CX,0x1
1000:0354  13d1                 ADC DX,CX
1000:0356  a801                 TEST AL,0x1
1000:0358  75d2                 JNZ 0x1000:032c
1000:035a  eb97                 JMP 0x1000:02f3
1000:035c  06                   PUSH ES
1000:035d  1f                   POP DS
1000:035e  893ed001             MOV word ptr [0x1d0],DI
1000:0362  03d7                 ADD DX,DI
1000:0364  47                   INC DI
1000:0365  d1e7                 SHL DI,0x1
1000:0367  d1e7                 SHL DI,0x1
1000:0369  03d7                 ADD DX,DI
1000:036b  42                   INC DX
1000:036c  80e2fe               AND DL,0xfe
1000:036f  2be2                 SUB SP,DX
1000:0371  8bc4                 MOV AX,SP
1000:0373  a3d201               MOV [0x1d2],AX
1000:0376  8c16d401             MOV word ptr [0x1d4],SS
1000:037a  8bd8                 MOV BX,AX
1000:037c  03fb                 ADD DI,BX
1000:037e  16                   PUSH SS
1000:037f  07                   POP ES
1000:0380  c536da01             LDS SI,[0x1da]
1000:0384  368937               MOV word ptr SS:[BX],SI
1000:0387  368c5f02             MOV word ptr SS:[BX + 0x2],DS
1000:038b  83c304               ADD BX,0x4
1000:038e  50                   PUSH AX
1000:038f  e83402               CALL 0x1000:05c6
1000:0392  8ed8                 MOV AX,DS
1000:0394  58                   POP AX
1000:0395  8e1e9601             MOV DS,word ptr [0x196]
1000:0399  be8100               MOV SI,0x81
1000:039c  eb03                 JMP 0x1000:03a1
1000:039e  33c0                 XOR AX,AX
1000:03a0  aa                   STOSB ES:DI
1000:03a1  ac                   LODSB SI
1000:03a2  3c20                 CMP AL,0x20
1000:03a4  74fb                 JZ 0x1000:03a1
1000:03a6  3c09                 CMP AL,0x9
1000:03a8  74f7                 JZ 0x1000:03a1
1000:03aa  3c0d                 CMP AL,0xd
1000:03ac  7503                 JNZ 0x1000:03b1
1000:03ae  e98300               JMP 0x1000:0434
1000:03b1  0ac0                 OR AL,AL
1000:03b3  7502                 JNZ 0x1000:03b7
1000:03b5  eb7d                 JMP 0x1000:0434
1000:03b7  36893f               MOV word ptr SS:[BX],DI
1000:03ba  368c5702             MOV word ptr SS:[BX + 0x2],SS
1000:03be  83c304               ADD BX,0x4
1000:03c1  4e                   DEC SI
1000:03c2  ac                   LODSB SI
1000:03c3  3c20                 CMP AL,0x20
1000:03c5  74d7                 JZ 0x1000:039e
1000:03c7  3c09                 CMP AL,0x9
1000:03c9  74d3                 JZ 0x1000:039e
1000:03cb  3c0d                 CMP AL,0xd
1000:03cd  7462                 JZ 0x1000:0431
1000:03cf  0ac0                 OR AL,AL
1000:03d1  745e                 JZ 0x1000:0431
1000:03d3  3c22                 CMP AL,0x22
1000:03d5  7427                 JZ 0x1000:03fe
1000:03d7  3c5c                 CMP AL,0x5c
1000:03d9  7403                 JZ 0x1000:03de
1000:03db  aa                   STOSB ES:DI
1000:03dc  ebe4                 JMP 0x1000:03c2
1000:03de  33c9                 XOR CX,CX
1000:03e0  41                   INC CX
1000:03e1  ac                   LODSB SI
1000:03e2  3c5c                 CMP AL,0x5c
1000:03e4  74fa                 JZ 0x1000:03e0
1000:03e6  3c22                 CMP AL,0x22
1000:03e8  7406                 JZ 0x1000:03f0
1000:03ea  b05c                 MOV AL,0x5c
1000:03ec  f3aa                 STOSB.REP ES:DI
1000:03ee  ebd1                 JMP 0x1000:03c1
1000:03f0  b05c                 MOV AL,0x5c
1000:03f2  d1e9                 SHR CX,0x1
1000:03f4  f3aa                 STOSB.REP ES:DI
1000:03f6  7306                 JNC 0x1000:03fe
1000:03f8  b022                 MOV AL,0x22
1000:03fa  aa                   STOSB ES:DI
1000:03fb  ebc5                 JMP 0x1000:03c2
1000:03fd  4e                   DEC SI
1000:03fe  ac                   LODSB SI
1000:03ff  3c0d                 CMP AL,0xd
1000:0401  742e                 JZ 0x1000:0431
1000:0403  0ac0                 OR AL,AL
1000:0405  742a                 JZ 0x1000:0431
1000:0407  3c22                 CMP AL,0x22
1000:0409  74b7                 JZ 0x1000:03c2
1000:040b  3c5c                 CMP AL,0x5c
1000:040d  7403                 JZ 0x1000:0412
1000:040f  aa                   STOSB ES:DI
1000:0410  ebec                 JMP 0x1000:03fe
1000:0412  33c9                 XOR CX,CX
1000:0414  41                   INC CX
1000:0415  ac                   LODSB SI
1000:0416  3c5c                 CMP AL,0x5c
1000:0418  74fa                 JZ 0x1000:0414
1000:041a  3c22                 CMP AL,0x22
1000:041c  7406                 JZ 0x1000:0424
1000:041e  b05c                 MOV AL,0x5c
1000:0420  f3aa                 STOSB.REP ES:DI
1000:0422  ebd9                 JMP 0x1000:03fd
1000:0424  b05c                 MOV AL,0x5c
1000:0426  d1e9                 SHR CX,0x1
1000:0428  f3aa                 STOSB.REP ES:DI
1000:042a  7396                 JNC 0x1000:03c2
1000:042c  b022                 MOV AL,0x22
1000:042e  aa                   STOSB ES:DI
1000:042f  ebcd                 JMP 0x1000:03fe
1000:0431  33c0                 XOR AX,AX
1000:0433  aa                   STOSB ES:DI
1000:0434  e88f01               CALL 0x1000:05c6
1000:0437  8ed8                 MOV AX,DS
1000:0439  36c7070000           MOV word ptr SS:[BX],0x0
1000:043e  36c747020000         MOV word ptr SS:[BX + 0x2],0x0
1000:0444  ff26e401             JMP word ptr [0x1e4]

; ==== FUNCTION FUN_1000_0448 entry=1000:0448 sig=undefined __cdecl16near FUN_1000_0448(void)
1000:0448  55                   PUSH BP
1000:0449  8bec                 MOV BP,SP
1000:044b  83ec06               SUB SP,0x6
1000:044e  1e                   PUSH DS
1000:044f  9a70002010           CALLF 0x1020:0070
1000:0454  0bc0                 OR AX,AX
1000:0456  7403                 JZ 0x1000:045b
1000:0458  ba0000               MOV DX,0x0
1000:045b  8bda                 MOV BX,DX
1000:045d  8ec2                 MOV DX,ES
1000:045f  8c46fe               MOV word ptr [BP + -0x2],ES
1000:0462  8c5efa               MOV word ptr [BP + -0x6],DS
1000:0465  33c0                 XOR AX,AX
1000:0467  33f6                 XOR SI,SI
1000:0469  33ff                 XOR DI,DI
1000:046b  b9ffff               MOV CX,0xffff
1000:046e  0bdb                 OR BX,BX
1000:0470  740e                 JZ 0x1000:0480
1000:0472  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:0478  7406                 JZ 0x1000:0480
1000:047a  f2ae                 SCASB.REPNE ES:DI
1000:047c  46                   INC SI
1000:047d  ae                   SCASB ES:DI
1000:047e  75fa                 JNZ 0x1000:047a
1000:0480  8bc7                 MOV AX,DI
1000:0482  40                   INC AX
1000:0483  24fe                 AND AL,0xfe
1000:0485  46                   INC SI
1000:0486  8bfe                 MOV DI,SI
1000:0488  d1e6                 SHL SI,0x1
1000:048a  d1e6                 SHL SI,0x1
1000:048c  b90900               MOV CX,0x9
1000:048f  e80801               CALL 0x1000:059a
1000:0492  52                   PUSH DX
1000:0493  50                   PUSH AX
1000:0494  8bc6                 MOV AX,SI
1000:0496  e80101               CALL 0x1000:059a
1000:0499  a3d601               MOV [0x1d6],AX
1000:049c  8916d801             MOV word ptr [0x1d8],DX
1000:04a0  8956fc               MOV word ptr [BP + -0x4],DX
1000:04a3  06                   PUSH ES
1000:04a4  1f                   POP DS
1000:04a5  8bcf                 MOV CX,DI
1000:04a7  8bd8                 MOV BX,AX
1000:04a9  33f6                 XOR SI,SI
1000:04ab  5f                   POP DI
1000:04ac  07                   POP ES
1000:04ad  49                   DEC CX
1000:04ae  e338                 JCXZ 0x1000:04e8
1000:04b0  8b04                 MOV AX,word ptr [SI]
1000:04b2  1e                   PUSH DS
1000:04b3  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:04b6  3b067401             CMP AX,word ptr [0x174]
1000:04ba  1f                   POP DS
1000:04bb  7515                 JNZ 0x1000:04d2
1000:04bd  51                   PUSH CX
1000:04be  56                   PUSH SI
1000:04bf  57                   PUSH DI
1000:04c0  06                   PUSH ES
1000:04c1  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:04c4  bf7401               MOV DI,0x174
1000:04c7  b90600               MOV CX,0x6
1000:04ca  f3a7                 CMPSW.REPE ES:DI,SI
1000:04cc  07                   POP ES
1000:04cd  5f                   POP DI
1000:04ce  5e                   POP SI
1000:04cf  59                   POP CX
1000:04d0  740b                 JZ 0x1000:04dd
1000:04d2  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:04d5  893f                 MOV word ptr [BX],DI
1000:04d7  8c4702               MOV word ptr [BX + 0x2],ES
1000:04da  83c304               ADD BX,0x4
1000:04dd  8e5efe               MOV DS,word ptr [BP + -0x2]
1000:04e0  ac                   LODSB SI
1000:04e1  aa                   STOSB ES:DI
1000:04e2  0ac0                 OR AL,AL
1000:04e4  75fa                 JNZ 0x1000:04e0
1000:04e6  e2c8                 LOOP 0x1000:04b0
1000:04e8  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:04eb  890f                 MOV word ptr [BX],CX
1000:04ed  894f02               MOV word ptr [BX + 0x2],CX
1000:04f0  1f                   POP DS
1000:04f1  8be5                 MOV SP,BP
1000:04f3  5d                   POP BP
1000:04f4  c3                   RET
; undefined 1 bytes at 1000:04f5

; ==== FUNCTION FUN_1000_04f6 entry=1000:04f6 sig=undefined FUN_1000_04f6(void)
1000:04f6  e8cd00               CALL 0x1000:05c6
1000:04f9  8ed8                 MOV AX,DS
1000:04fb  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1000_04fe entry=1000:04fe sig=int * __stdcall16near FUN_1000_04fe(void)
1000:04fe  50                   PUSH AX
1000:04ff  50                   PUSH AX
1000:0500  e885fd               CALL 0x1000:0288
1000:0503  e86300               CALL 0x1000:0569
1000:0506  e83500               CALL 0x1000:053e
1000:0509  33db                 XOR BX,BX
1000:050b  0bc0                 OR AX,AX
1000:050d  741d                 JZ 0x1000:052c
1000:050f  8bf8                 MOV DI,AX
1000:0511  b80900               MOV AX,0x9
1000:0514  803d4d               CMP byte ptr [DI],0x4d
1000:0517  7503                 JNZ 0x1000:051c
1000:0519  b80f00               MOV AX,0xf
1000:051c  03f8                 ADD DI,AX
1000:051e  57                   PUSH DI
1000:051f  1e                   PUSH DS
1000:0520  07                   POP ES
1000:0521  b00d                 MOV AL,0xd
1000:0523  b92200               MOV CX,0x22
1000:0526  f2ae                 SCASB.REPNE ES:DI
1000:0528  885dff               MOV byte ptr [DI + -0x1],BL
1000:052b  58                   POP AX
1000:052c  53                   PUSH BX
1000:052d  1e                   PUSH DS
1000:052e  50                   PUSH AX
1000:052f  9a78002010           CALLF 0x1020:0078
1000:0534  b8ff00               MOV AX,0xff
1000:0537  50                   PUSH AX
1000:0538  9a00002010           CALLF 0x1020:0000
1000:053d  00558b               ADD byte ptr [DI + -0x75],DL
1000:0540  ec                   IN AL,DX
1000:0541  56                   PUSH SI
1000:0542  57                   PUSH DI
1000:0543  1e                   PUSH DS
1000:0544  07                   POP ES
1000:0545  8b5604               MOV DX,word ptr [BP + 0x4]
1000:0548  be1002               MOV SI,0x210
1000:054b  ad                   LODSW SI
1000:054c  3bc2                 CMP AX,DX
1000:054e  7410                 JZ 0x1000:0560
1000:0550  40                   INC AX
1000:0551  96                   XCHG AX,SI
1000:0552  740c                 JZ 0x1000:0560
1000:0554  97                   XCHG AX,DI
1000:0555  33c0                 XOR AX,AX
1000:0557  b9ffff               MOV CX,0xffff
1000:055a  f2ae                 SCASB.REPNE ES:DI
1000:055c  8bf7                 MOV SI,DI
1000:055e  ebeb                 JMP 0x1000:054b
1000:0560  96                   XCHG AX,SI
1000:0561  5f                   POP DI
1000:0562  5e                   POP SI
1000:0563  8be5                 MOV SP,BP
1000:0565  5d                   POP BP
1000:0566  c20200               RET 0x2

; ==== FUNCTION FUN_1000_0569 entry=1000:0569 sig=undefined __stdcall16near FUN_1000_0569(undefined2 param_1)
1000:0569  55                   PUSH BP
1000:056a  8bec                 MOV BP,SP
1000:056c  57                   PUSH DI
1000:056d  833ee80100           CMP word ptr [0x1e8],0x0
1000:0572  741e                 JZ 0x1000:0592
1000:0574  ff7604               PUSH word ptr [BP + 0x4]
1000:0577  e8c4ff               CALL 0x1000:053e
1000:057a  0bc0                 OR AX,AX
1000:057c  7414                 JZ 0x1000:0592
1000:057e  92                   XCHG AX,DX
1000:057f  8bfa                 MOV DI,DX
1000:0581  33c0                 XOR AX,AX
1000:0583  b9ffff               MOV CX,0xffff
1000:0586  f2ae                 SCASB.REPNE ES:DI
1000:0588  f7d1                 NOT CX
1000:058a  49                   DEC CX
1000:058b  8b1ea201             MOV BX,word ptr [0x1a2]
1000:058f  e84f02               CALL 0x1000:07e1
1000:0592  5f                   POP DI
1000:0593  8be5                 MOV SP,BP
1000:0595  5d                   POP BP
1000:0596  c20200               RET 0x2
; undefined 1 bytes at 1000:0599

; ==== FUNCTION FUN_1000_059a entry=1000:059a sig=undefined __cdecl16near FUN_1000_059a(void)
1000:059a  55                   PUSH BP
1000:059b  8bec                 MOV BP,SP
1000:059d  53                   PUSH BX
1000:059e  06                   PUSH ES
1000:059f  51                   PUSH CX
1000:05a0  b90010               MOV CX,0x1000
1000:05a3  870ee601             XCHG word ptr [0x1e6],CX
1000:05a7  51                   PUSH CX
1000:05a8  50                   PUSH AX
1000:05a9  e84f02               CALL 0x1000:07fb
1000:05ac  5b                   POP BX
1000:05ad  8f06e601             POP word ptr [0x1e6]
1000:05b1  59                   POP CX
1000:05b2  8bda                 MOV BX,DX
1000:05b4  0bd8                 OR BX,AX
1000:05b6  7404                 JZ 0x1000:05bc
1000:05b8  07                   POP ES
1000:05b9  5b                   POP BX
1000:05ba  eb05                 JMP 0x1000:05c1
1000:05bc  8bc1                 MOV AX,CX
1000:05be  e93dff               JMP 0x1000:04fe
1000:05c1  8be5                 MOV SP,BP
1000:05c3  5d                   POP BP
1000:05c4  c3                   RET
; undefined 1 bytes at 1000:05c5

; ==== FUNCTION FUN_1000_05c6 entry=1000:05c6 sig=undefined2 __cdecl16near FUN_1000_05c6(void)
1000:05c6  2e803ed605b8         CMP byte ptr CS:[0x5d6],0xb8
1000:05cc  7403                 JZ 0x1000:05d1
1000:05ce  8cd0                 MOV AX,SS
1000:05d0  c3                   RET
1000:05d1  2ea1d705             MOV AX,CS:[0x5d7]
1000:05d5  c3                   RET

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:05d6 sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1000:05d6  8cd8                 MOV AX,DS
1000:05d8  90                   NOP
1000:05d9  45                   INC BP
1000:05da  55                   PUSH BP
1000:05db  8bec                 MOV BP,SP
1000:05dd  1e                   PUSH DS
1000:05de  8ed8                 MOV AX,DS
1000:05e0  33c0                 XOR AX,AX
1000:05e2  8d66fe               LEA SP,[BP + -0x2]
1000:05e5  1f                   POP DS
1000:05e6  5d                   POP BP
1000:05e7  4d                   DEC BP
1000:05e8  cb                   RETF
; undefined 1 bytes at 1000:05e9

; ==== FUNCTION FUN_1000_05ea entry=1000:05ea sig=undefined __cdecl16near FUN_1000_05ea(void)
1000:05ea  51                   PUSH CX
1000:05eb  57                   PUSH DI
1000:05ec  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:05f0  7466                 JZ 0x1000:0658
1000:05f2  e8ea00               CALL 0x1000:06df
1000:05f5  8bfe                 MOV DI,SI
1000:05f7  8b04                 MOV AX,word ptr [SI]
1000:05f9  a801                 TEST AL,0x1
1000:05fb  7403                 JZ 0x1000:0600
1000:05fd  2bc8                 SUB CX,AX
1000:05ff  49                   DEC CX
1000:0600  41                   INC CX
1000:0601  41                   INC CX
1000:0602  8b7704               MOV SI,word ptr [BX + 0x4]
1000:0605  0bf6                 OR SI,SI
1000:0607  744f                 JZ 0x1000:0658
1000:0609  03ce                 ADD CX,SI
1000:060b  7309                 JNC 0x1000:0616
1000:060d  33c0                 XOR AX,AX
1000:060f  baf0ff               MOV DX,0xfff0
1000:0612  e333                 JCXZ 0x1000:0647
1000:0614  eb42                 JMP 0x1000:0658
1000:0616  e8adff               CALL 0x1000:05c6
1000:0619  8ec0                 MOV AX,ES
1000:061b  26a1e601             MOV AX,ES:[0x1e6]
1000:061f  3d0010               CMP AX,0x1000
1000:0622  7416                 JZ 0x1000:063a
1000:0624  ba0080               MOV DX,0x8000
1000:0627  3bd0                 CMP DX,AX
1000:0629  7206                 JC 0x1000:0631
1000:062b  d1ea                 SHR DX,0x1
1000:062d  75f8                 JNZ 0x1000:0627
1000:062f  eb22                 JMP 0x1000:0653
1000:0631  83fa08               CMP DX,0x8
1000:0634  721d                 JC 0x1000:0653
1000:0636  d1e2                 SHL DX,0x1
1000:0638  8bc2                 MOV AX,DX
1000:063a  48                   DEC AX
1000:063b  8bd0                 MOV DX,AX
1000:063d  03c1                 ADD AX,CX
1000:063f  7302                 JNC 0x1000:0643
1000:0641  33c0                 XOR AX,AX
1000:0643  f7d2                 NOT DX
1000:0645  23c2                 AND AX,DX
1000:0647  52                   PUSH DX
1000:0648  e82e00               CALL 0x1000:0679
1000:064b  5a                   POP DX
1000:064c  730d                 JNC 0x1000:065b
1000:064e  83faf0               CMP DX,-0x10
1000:0651  7405                 JZ 0x1000:0658
1000:0653  b81000               MOV AX,0x10
1000:0656  ebe2                 JMP 0x1000:063a
1000:0658  f9                   STC
1000:0659  eb1b                 JMP 0x1000:0676
1000:065b  8bd0                 MOV DX,AX
1000:065d  2b5704               SUB DX,word ptr [BX + 0x4]
1000:0660  894704               MOV word ptr [BX + 0x4],AX
1000:0663  897f0a               MOV word ptr [BX + 0xa],DI
1000:0666  8b770c               MOV SI,word ptr [BX + 0xc]
1000:0669  4a                   DEC DX
1000:066a  8914                 MOV word ptr [SI],DX
1000:066c  42                   INC DX
1000:066d  03f2                 ADD SI,DX
1000:066f  c704feff             MOV word ptr [SI],0xfffe
1000:0673  89770c               MOV word ptr [BX + 0xc],SI
1000:0676  5f                   POP DI
1000:0677  59                   POP CX
1000:0678  c3                   RET

; ==== FUNCTION FUN_1000_0679 entry=1000:0679 sig=undefined __cdecl16near FUN_1000_0679(void)
1000:0679  8bd0                 MOV DX,AX
1000:067b  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:067f  7402                 JZ 0x1000:0683
1000:0681  eb51                 JMP 0x1000:06d4
1000:0683  52                   PUSH DX
1000:0684  51                   PUSH CX
1000:0685  53                   PUSH BX
1000:0686  8b7706               MOV SI,word ptr [BX + 0x6]
1000:0689  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:068e  33c9                 XOR CX,CX
1000:0690  0bd2                 OR DX,DX
1000:0692  7507                 JNZ 0x1000:069b
1000:0694  f7c31000             TEST BX,0x10
1000:0698  7540                 JNZ 0x1000:06da
1000:069a  41                   INC CX
1000:069b  b80200               MOV AX,0x2
1000:069e  f7c30100             TEST BX,0x1
1000:06a2  7503                 JNZ 0x1000:06a7
1000:06a4  b82000               MOV AX,0x20
1000:06a7  56                   PUSH SI
1000:06a8  51                   PUSH CX
1000:06a9  52                   PUSH DX
1000:06aa  50                   PUSH AX
1000:06ab  9a0c002010           CALLF 0x1020:000c
1000:06b0  0bc0                 OR AX,AX
1000:06b2  7426                 JZ 0x1000:06da
1000:06b4  3bc6                 CMP AX,SI
1000:06b6  751c                 JNZ 0x1000:06d4
1000:06b8  56                   PUSH SI
1000:06b9  9a1c002010           CALLF 0x1020:001c
1000:06be  0bd0                 OR DX,AX
1000:06c0  7412                 JZ 0x1000:06d4
1000:06c2  5b                   POP BX
1000:06c3  59                   POP CX
1000:06c4  5a                   POP DX
1000:06c5  8bc2                 MOV AX,DX
1000:06c7  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:06cb  7404                 JZ 0x1000:06d1
1000:06cd  4a                   DEC DX
1000:06ce  8957fe               MOV word ptr [BX + -0x2],DX
1000:06d1  f8                   CLC
1000:06d2  eb0a                 JMP 0x1000:06de
1000:06d4  b81200               MOV AX,0x12
1000:06d7  e924fe               JMP 0x1000:04fe
1000:06da  5b                   POP BX
1000:06db  59                   POP CX
1000:06dc  5a                   POP DX
1000:06dd  f9                   STC
1000:06de  c3                   RET

; ==== FUNCTION FUN_1000_06df entry=1000:06df sig=undefined __cdecl16near FUN_1000_06df(void)
1000:06df  57                   PUSH DI
1000:06e0  8b770a               MOV SI,word ptr [BX + 0xa]
1000:06e3  3b770c               CMP SI,word ptr [BX + 0xc]
1000:06e6  7503                 JNZ 0x1000:06eb
1000:06e8  8b7708               MOV SI,word ptr [BX + 0x8]
1000:06eb  ad                   LODSW SI
1000:06ec  83f8fe               CMP AX,-0x2
1000:06ef  7408                 JZ 0x1000:06f9
1000:06f1  8bfe                 MOV DI,SI
1000:06f3  24fe                 AND AL,0xfe
1000:06f5  03f0                 ADD SI,AX
1000:06f7  ebf2                 JMP 0x1000:06eb
1000:06f9  4f                   DEC DI
1000:06fa  4f                   DEC DI
1000:06fb  8bf7                 MOV SI,DI
1000:06fd  5f                   POP DI
1000:06fe  c3                   RET
; undefined 1 bytes at 1000:06ff

; ==== FUNCTION FUN_1000_0700 entry=1000:0700 sig=undefined __cdecl16far FUN_1000_0700(void)
1000:0700  32ed                 XOR CH,CH
1000:0702  e306                 JCXZ 0x1000:070a
1000:0704  d1ea                 SHR DX,0x1
1000:0706  d1d8                 RCR AX,0x1
1000:0708  e2fa                 LOOP 0x1000:0704
1000:070a  cb                   RETF
; undefined 1 bytes at 1000:070b

; ==== FUNCTION FUN_1000_070c entry=1000:070c sig=undefined __stdcall16near FUN_1000_070c(undefined2 * param_1)
1000:070c  55                   PUSH BP
1000:070d  8bec                 MOV BP,SP
1000:070f  1e                   PUSH DS
1000:0710  53                   PUSH BX
1000:0711  c55e04               LDS BX,[BP + 0x4]
1000:0714  8b07                 MOV AX,word ptr [BX]
1000:0716  8b5702               MOV DX,word ptr [BX + 0x2]
1000:0719  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:071c  e8b100               CALL 0x1000:07d0
1000:071f  8907                 MOV word ptr [BX],AX
1000:0721  895702               MOV word ptr [BX + 0x2],DX
1000:0724  5b                   POP BX
1000:0725  1f                   POP DS
1000:0726  5d                   POP BP
1000:0727  c20600               RET 0x6

; ==== FUNCTION FUN_1000_072a entry=1000:072a sig=undefined4 __stdcall16near FUN_1000_072a(uint param_1, uint param_2, uint param_3, uint param_4)
1000:072a  55                   PUSH BP
1000:072b  8bec                 MOV BP,SP
1000:072d  57                   PUSH DI
1000:072e  56                   PUSH SI
1000:072f  53                   PUSH BX
1000:0730  33ff                 XOR DI,DI
1000:0732  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0735  0bc0                 OR AX,AX
1000:0737  7d11                 JGE 0x1000:074a
1000:0739  47                   INC DI
1000:073a  8b5604               MOV DX,word ptr [BP + 0x4]
1000:073d  f7d8                 NEG AX
1000:073f  f7da                 NEG DX
1000:0741  83d800               SBB AX,0x0
1000:0744  894606               MOV word ptr [BP + 0x6],AX
1000:0747  895604               MOV word ptr [BP + 0x4],DX
1000:074a  8b460a               MOV AX,word ptr [BP + 0xa]
1000:074d  0bc0                 OR AX,AX
1000:074f  7d11                 JGE 0x1000:0762
1000:0751  47                   INC DI
1000:0752  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0755  f7d8                 NEG AX
1000:0757  f7da                 NEG DX
1000:0759  83d800               SBB AX,0x0
1000:075c  89460a               MOV word ptr [BP + 0xa],AX
1000:075f  895608               MOV word ptr [BP + 0x8],DX
1000:0762  0bc0                 OR AX,AX
1000:0764  7515                 JNZ 0x1000:077b
1000:0766  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0769  8b4606               MOV AX,word ptr [BP + 0x6]
1000:076c  33d2                 XOR DX,DX
1000:076e  f7f1                 DIV CX
1000:0770  8bd8                 MOV BX,AX
1000:0772  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0775  f7f1                 DIV CX
1000:0777  8bd3                 MOV DX,BX
1000:0779  eb38                 JMP 0x1000:07b3
1000:077b  8bd8                 MOV BX,AX
1000:077d  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0780  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0783  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0786  d1eb                 SHR BX,0x1
1000:0788  d1d9                 RCR CX,0x1
1000:078a  d1ea                 SHR DX,0x1
1000:078c  d1d8                 RCR AX,0x1
1000:078e  0bdb                 OR BX,BX
1000:0790  75f4                 JNZ 0x1000:0786
1000:0792  f7f1                 DIV CX
1000:0794  8bf0                 MOV SI,AX
1000:0796  f7660a               MUL word ptr [BP + 0xa]
1000:0799  91                   XCHG AX,CX
1000:079a  8b4608               MOV AX,word ptr [BP + 0x8]
1000:079d  f7e6                 MUL SI
1000:079f  03d1                 ADD DX,CX
1000:07a1  720c                 JC 0x1000:07af
1000:07a3  3b5606               CMP DX,word ptr [BP + 0x6]
1000:07a6  7707                 JA 0x1000:07af
1000:07a8  7206                 JC 0x1000:07b0
1000:07aa  3b4604               CMP AX,word ptr [BP + 0x4]
1000:07ad  7601                 JBE 0x1000:07b0
1000:07af  4e                   DEC SI
1000:07b0  33d2                 XOR DX,DX
1000:07b2  96                   XCHG AX,SI
1000:07b3  4f                   DEC DI
1000:07b4  7507                 JNZ 0x1000:07bd
1000:07b6  f7da                 NEG DX
1000:07b8  f7d8                 NEG AX
1000:07ba  83da00               SBB DX,0x0
1000:07bd  5b                   POP BX
1000:07be  5e                   POP SI
1000:07bf  5f                   POP DI
1000:07c0  5d                   POP BP
1000:07c1  c20800               RET 0x8

; ==== FUNCTION FUN_1000_07c4 entry=1000:07c4 sig=undefined __cdecl16near FUN_1000_07c4(void)
1000:07c4  32ed                 XOR CH,CH
1000:07c6  e306                 JCXZ 0x1000:07ce
1000:07c8  d1e0                 SHL AX,0x1
1000:07ca  d1d2                 RCL DX,0x1
1000:07cc  e2fa                 LOOP 0x1000:07c8
1000:07ce  c3                   RET
; undefined 1 bytes at 1000:07cf

; ==== FUNCTION FUN_1000_07d0 entry=1000:07d0 sig=undefined __cdecl16near FUN_1000_07d0(void)
1000:07d0  32ed                 XOR CH,CH
1000:07d2  e306                 JCXZ 0x1000:07da
1000:07d4  d1ea                 SHR DX,0x1
1000:07d6  d1d8                 RCR AX,0x1
1000:07d8  e2fa                 LOOP 0x1000:07d4
1000:07da  c3                   RET
; undefined 1 bytes at 1000:07db

; ==== FUNCTION FUN_1000_07dc entry=1000:07dc sig=undefined __cdecl16near FUN_1000_07dc(void)
1000:07dc  55                   PUSH BP
1000:07dd  8bec                 MOV BP,SP
1000:07df  5d                   POP BP
1000:07e0  c3                   RET

; ==== FUNCTION FUN_1000_07e1 entry=1000:07e1 sig=undefined __stdcall16near FUN_1000_07e1(void)
1000:07e1  b81400               MOV AX,0x14
1000:07e4  e917fd               JMP 0x1000:04fe
; undefined 20 bytes at 1000:07e7

; ==== FUNCTION FUN_1000_07fb entry=1000:07fb sig=undefined __cdecl16near FUN_1000_07fb(uint param_1)
1000:07fb  55                   PUSH BP
1000:07fc  8bec                 MOV BP,SP
1000:07fe  56                   PUSH SI
1000:07ff  57                   PUSH DI
1000:0800  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:0803  83f9e6               CMP CX,-0x1a
1000:0806  7769                 JA 0x1000:0871
1000:0808  1e                   PUSH DS
1000:0809  a1ee01               MOV AX,[0x1ee]
1000:080c  0bc0                 OR AX,AX
1000:080e  7448                 JZ 0x1000:0858
1000:0810  bffa08               MOV DI,0x8fa
1000:0813  8b36f601             MOV SI,word ptr [0x1f6]
1000:0817  c51ef001             LDS BX,[0x1f0]
1000:081b  1e                   PUSH DS
1000:081c  56                   PUSH SI
1000:081d  57                   PUSH DI
1000:081e  ffd7                 CALL DI
1000:0820  5f                   POP DI
1000:0821  5e                   POP SI
1000:0822  732b                 JNC 0x1000:084f
1000:0824  8cda                 MOV DX,DS
1000:0826  c55f0e               LDS BX,[BX + 0xe]
1000:0829  3bd6                 CMP DX,SI
1000:082b  75ef                 JNZ 0x1000:081c
1000:082d  58                   POP AX
1000:082e  1f                   POP DS
1000:082f  1e                   PUSH DS
1000:0830  c436f001             LES SI,[0x1f0]
1000:0834  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:0838  c51eec01             LDS BX,[0x1ec]
1000:083c  8cda                 MOV DX,DS
1000:083e  3bd0                 CMP DX,AX
1000:0840  75d9                 JNZ 0x1000:081b
1000:0842  1f                   POP DS
1000:0843  1e                   PUSH DS
1000:0844  81ffea05             CMP DI,0x5ea
1000:0848  740e                 JZ 0x1000:0858
1000:084a  bfea05               MOV DI,0x5ea
1000:084d  ebc4                 JMP 0x1000:0813
1000:084f  5e                   POP SI
1000:0850  81fffa08             CMP DI,0x8fa
1000:0854  740f                 JZ 0x1000:0865
1000:0856  eb0a                 JMP 0x1000:0862
1000:0858  07                   POP ES
1000:0859  06                   PUSH ES
1000:085a  bfec01               MOV DI,0x1ec
1000:085d  e81601               CALL 0x1000:0976
1000:0860  720e                 JC 0x1000:0870
1000:0862  e89500               CALL 0x1000:08fa
1000:0865  1f                   POP DS
1000:0866  8916f201             MOV word ptr [0x1f2],DX
1000:086a  891ef001             MOV word ptr [0x1f0],BX
1000:086e  eb1c                 JMP 0x1000:088c
1000:0870  1f                   POP DS
1000:0871  33c0                 XOR AX,AX
1000:0873  99                   CWD
1000:0874  3906ea01             CMP word ptr [0x1ea],AX
1000:0878  7412                 JZ 0x1000:088c
1000:087a  ff7604               PUSH word ptr [BP + 0x4]
1000:087d  ff16ea01             CALL word ptr [0x1ea]
1000:0881  83c402               ADD SP,0x2
1000:0884  99                   CWD
1000:0885  0bc0                 OR AX,AX
1000:0887  7403                 JZ 0x1000:088c
1000:0889  e974ff               JMP 0x1000:0800
1000:088c  5f                   POP DI
1000:088d  5e                   POP SI
1000:088e  5d                   POP BP
1000:088f  c3                   RET

; ==== FUNCTION FUN_1000_0890 entry=1000:0890 sig=undefined __cdecl16near FUN_1000_0890(void)
1000:0890  06                   PUSH ES
1000:0891  57                   PUSH DI
1000:0892  8bf8                 MOV DI,AX
1000:0894  03fb                 ADD DI,BX
1000:0896  897f04               MOV word ptr [BX + 0x4],DI
1000:0899  4f                   DEC DI
1000:089a  4f                   DEC DI
1000:089b  83e818               SUB AX,0x18
1000:089e  8d7716               LEA SI,[BX + 0x16]
1000:08a1  c705feff             MOV word ptr [DI],0xfffe
1000:08a5  897f0c               MOV word ptr [BX + 0xc],DI
1000:08a8  48                   DEC AX
1000:08a9  8904                 MOV word ptr [SI],AX
1000:08ab  8c1f                 MOV word ptr [BX],DS
1000:08ad  8bc6                 MOV AX,SI
1000:08af  8cda                 MOV DX,DS
1000:08b1  8ec2                 MOV DX,ES
1000:08b3  8d7f08               LEA DI,[BX + 0x8]
1000:08b6  fc                   CLD
1000:08b7  ab                   STOSW ES:DI
1000:08b8  ab                   STOSW ES:DI
1000:08b9  47                   INC DI
1000:08ba  47                   INC DI
1000:08bb  33c0                 XOR AX,AX
1000:08bd  ab                   STOSW ES:DI
1000:08be  ab                   STOSW ES:DI
1000:08bf  ab                   STOSW ES:DI
1000:08c0  ab                   STOSW ES:DI
1000:08c1  5f                   POP DI
1000:08c2  07                   POP ES
1000:08c3  c3                   RET

; ==== FUNCTION FUN_1000_08c4 entry=1000:08c4 sig=undefined __cdecl16near FUN_1000_08c4(void)
1000:08c4  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:08c8  0bc0                 OR AX,AX
1000:08ca  7509                 JNZ 0x1000:08d5
1000:08cc  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:08d0  26891d               MOV word ptr ES:[DI],BX
1000:08d3  eb14                 JMP 0x1000:08e9
1000:08d5  06                   PUSH ES
1000:08d6  26c47508             LES SI,ES:[DI + 0x8]
1000:08da  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:08de  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:08e2  8c4714               MOV word ptr [BX + 0x14],ES
1000:08e5  897712               MOV word ptr [BX + 0x12],SI
1000:08e8  07                   POP ES
1000:08e9  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:08ed  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:08f1  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:08f5  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:08f9  c3                   RET

; ==== FUNCTION FUN_1000_08fa entry=1000:08fa sig=uint * __cdecl16near FUN_1000_08fa(void)
1000:08fa  41                   INC CX
1000:08fb  80e1fe               AND CL,0xfe
1000:08fe  53                   PUSH BX
1000:08ff  fc                   CLD
1000:0900  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0903  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:0906  33ff                 XOR DI,DI
1000:0908  eb23                 JMP 0x1000:092d
1000:090a  8bc3                 MOV AX,BX
1000:090c  5b                   POP BX
1000:090d  a801                 TEST AL,0x1
1000:090f  7542                 JNZ 0x1000:0953
1000:0911  53                   PUSH BX
1000:0912  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0915  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:0918  3bde                 CMP BX,SI
1000:091a  7436                 JZ 0x1000:0952
1000:091c  4b                   DEC BX
1000:091d  33ff                 XOR DI,DI
1000:091f  eb0c                 JMP 0x1000:092d
; undefined 1 bytes at 1000:0921
1000:0922  8d54fe               LEA DX,[SI + -0x2]
1000:0925  3bd3                 CMP DX,BX
1000:0927  73e1                 JNC 0x1000:090a
1000:0929  03f0                 ADD SI,AX
1000:092b  7223                 JC 0x1000:0950
1000:092d  ad                   LODSW SI
1000:092e  a801                 TEST AL,0x1
1000:0930  74f0                 JZ 0x1000:0922
1000:0932  8bfe                 MOV DI,SI
1000:0934  48                   DEC AX
1000:0935  3bc1                 CMP AX,CX
1000:0937  7323                 JNC 0x1000:095c
1000:0939  03f0                 ADD SI,AX
1000:093b  7213                 JC 0x1000:0950
1000:093d  8bd0                 MOV DX,AX
1000:093f  ad                   LODSW SI
1000:0940  a801                 TEST AL,0x1
1000:0942  74de                 JZ 0x1000:0922
1000:0944  03c2                 ADD AX,DX
1000:0946  83c002               ADD AX,0x2
1000:0949  8bf7                 MOV SI,DI
1000:094b  8944fe               MOV word ptr [SI + -0x2],AX
1000:094e  ebe4                 JMP 0x1000:0934
1000:0950  8bc0                 MOV AX,AX
1000:0952  5b                   POP BX
1000:0953  8b4708               MOV AX,word ptr [BX + 0x8]
1000:0956  89470a               MOV word ptr [BX + 0xa],AX
1000:0959  f9                   STC
1000:095a  eb19                 JMP 0x1000:0975
1000:095c  5b                   POP BX
1000:095d  894cfe               MOV word ptr [SI + -0x2],CX
1000:0960  7409                 JZ 0x1000:096b
1000:0962  03f9                 ADD DI,CX
1000:0964  2bc1                 SUB AX,CX
1000:0966  48                   DEC AX
1000:0967  8905                 MOV word ptr [DI],AX
1000:0969  2bf9                 SUB DI,CX
1000:096b  03f9                 ADD DI,CX
1000:096d  897f0a               MOV word ptr [BX + 0xa],DI
1000:0970  8bc6                 MOV AX,SI
1000:0972  8cda                 MOV DX,DS
1000:0974  f8                   CLC
1000:0975  c3                   RET

; ==== FUNCTION FUN_1000_0976 entry=1000:0976 sig=undefined __cdecl16near FUN_1000_0976(void)
1000:0976  8bd1                 MOV DX,CX
1000:0978  81c21910             ADD DX,0x1019
1000:097c  81e200f0             AND DX,0xf000
1000:0980  51                   PUSH CX
1000:0981  06                   PUSH ES
1000:0982  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:0987  33c9                 XOR CX,CX
1000:0989  0bd2                 OR DX,DX
1000:098b  7507                 JNZ 0x1000:0994
1000:098d  f7c31000             TEST BX,0x10
1000:0991  7560                 JNZ 0x1000:09f3
1000:0993  41                   INC CX
1000:0994  53                   PUSH BX
1000:0995  b80200               MOV AX,0x2
1000:0998  f7c30100             TEST BX,0x1
1000:099c  7503                 JNZ 0x1000:09a1
1000:099e  b82000               MOV AX,0x20
1000:09a1  50                   PUSH AX
1000:09a2  51                   PUSH CX
1000:09a3  52                   PUSH DX
1000:09a4  9a08002010           CALLF 0x1020:0008
1000:09a9  5b                   POP BX
1000:09aa  0bc0                 OR AX,AX
1000:09ac  7445                 JZ 0x1000:09f3
1000:09ae  50                   PUSH AX
1000:09af  f7c30100             TEST BX,0x1
1000:09b3  7410                 JZ 0x1000:09c5
1000:09b5  50                   PUSH AX
1000:09b6  9a14002010           CALLF 0x1020:0014
1000:09bb  0bc0                 OR AX,AX
1000:09bd  752e                 JNZ 0x1000:09ed
1000:09bf  0bc2                 OR AX,DX
1000:09c1  742a                 JZ 0x1000:09ed
1000:09c3  8bc2                 MOV AX,DX
1000:09c5  8ed8                 MOV AX,DS
1000:09c7  50                   PUSH AX
1000:09c8  9a1c002010           CALLF 0x1020:001c
1000:09cd  0bd0                 OR DX,AX
1000:09cf  741c                 JZ 0x1000:09ed
1000:09d1  8bd0                 MOV DX,AX
1000:09d3  58                   POP AX
1000:09d4  07                   POP ES
1000:09d5  59                   POP CX
1000:09d6  33db                 XOR BX,BX
1000:09d8  894706               MOV word ptr [BX + 0x6],AX
1000:09db  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:09df  894702               MOV word ptr [BX + 0x2],AX
1000:09e2  8bc2                 MOV AX,DX
1000:09e4  e8a9fe               CALL 0x1000:0890
1000:09e7  e8dafe               CALL 0x1000:08c4
1000:09ea  f8                   CLC
1000:09eb  eb09                 JMP 0x1000:09f6
1000:09ed  b81200               MOV AX,0x12
1000:09f0  e90bfb               JMP 0x1000:04fe
1000:09f3  07                   POP ES
1000:09f4  59                   POP CX
1000:09f5  f9                   STC
1000:09f6  c3                   RET
; undefined 1 bytes at 1000:09f7

; ==== FUNCTION FUN_1000_09f8 entry=1000:09f8 sig=undefined2 __stdcall16near FUN_1000_09f8(undefined2 param_1, char * param_2, int param_3, undefined2 param_4)
1000:09f8  c89a0300             ENTER 0x39a,0x0
1000:09fc  57                   PUSH DI
1000:09fd  56                   PUSH SI
1000:09fe  c45e06               LES BX,[BP + 0x6]
1000:0a01  8bfb                 MOV DI,BX
1000:0a03  8c46f0               MOV word ptr [BP + -0x10],ES
1000:0a06  26803f2f             CMP byte ptr ES:[BX],0x2f
1000:0a0a  7514                 JNZ 0x1000:0a20
1000:0a0c  26807d0153           CMP byte ptr ES:[DI + 0x1],0x53
1000:0a11  7407                 JZ 0x1000:0a1a
1000:0a13  26807d0173           CMP byte ptr ES:[DI + 0x1],0x73
1000:0a18  7506                 JNZ 0x1000:0a20
1000:0a1a  c706aa030100         MOV word ptr [0x3aa],0x1
1000:0a20  ff760c               PUSH word ptr [BP + 0xc]
1000:0a23  8d8666fd             LEA AX,[BP + 0xfd66]
1000:0a27  16                   PUSH SS
1000:0a28  50                   PUSH AX
1000:0a29  680001               PUSH 0x100
1000:0a2c  9a2c002010           CALLF 0x1020:002c
1000:0a31  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0a34  897efc               MOV word ptr [BP + -0x4],DI
1000:0a37  8946fe               MOV word ptr [BP + -0x2],AX
1000:0a3a  897eee               MOV word ptr [BP + -0x12],DI
1000:0a3d  8bf7                 MOV SI,DI
1000:0a3f  eb07                 JMP 0x1000:0a48
1000:0a41  26803c7f             CMP byte ptr ES:[SI],0x7f
1000:0a45  740a                 JZ 0x1000:0a51
1000:0a47  46                   INC SI
1000:0a48  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:0a4b  26803c00             CMP byte ptr ES:[SI],0x0
1000:0a4f  75f0                 JNZ 0x1000:0a41
1000:0a51  26803c00             CMP byte ptr ES:[SI],0x0
1000:0a55  7448                 JZ 0x1000:0a9f
1000:0a57  8bde                 MOV BX,SI
1000:0a59  46                   INC SI
1000:0a5a  33ff                 XOR DI,DI
1000:0a5c  26c60700             MOV byte ptr ES:[BX],0x0
1000:0a60  eb17                 JMP 0x1000:0a79
1000:0a62  26803c20             CMP byte ptr ES:[SI],0x20
1000:0a66  741a                 JZ 0x1000:0a82
1000:0a68  8bde                 MOV BX,SI
1000:0a6a  46                   INC SI
1000:0a6b  268a07               MOV AL,byte ptr ES:[BX]
1000:0a6e  98                   CBW
1000:0a6f  6bcf0a               IMUL CX,DI,0xa
1000:0a72  03c1                 ADD AX,CX
1000:0a74  2d3000               SUB AX,0x30
1000:0a77  8bf8                 MOV DI,AX
1000:0a79  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:0a7c  26803c00             CMP byte ptr ES:[SI],0x0
1000:0a80  75e0                 JNZ 0x1000:0a62
1000:0a82  8bc7                 MOV AX,DI
1000:0a84  99                   CWD
1000:0a85  01061400             ADD word ptr [0x14],AX
1000:0a89  11161600             ADC word ptr [0x16],DX
1000:0a8d  8d8666fd             LEA AX,[BP + 0xfd66]
1000:0a91  16                   PUSH SS
1000:0a92  50                   PUSH AX
1000:0a93  8d4401               LEA AX,[SI + 0x1]
1000:0a96  ff76fe               PUSH word ptr [BP + -0x2]
1000:0a99  50                   PUSH AX
1000:0a9a  9a54002010           CALLF 0x1020:0054
1000:0a9f  8d8666fd             LEA AX,[BP + 0xfd66]
1000:0aa3  16                   PUSH SS
1000:0aa4  50                   PUSH AX
1000:0aa5  6a00                 PUSH 0x0
1000:0aa7  9a4c002010           CALLF 0x1020:004c
1000:0aac  a39e03               MOV [0x39e],AX
1000:0aaf  0bc0                 OR AX,AX
1000:0ab1  7d08                 JGE 0x1000:0abb
1000:0ab3  e8c008               CALL 0x1000:1376
1000:0ab6  33c0                 XOR AX,AX
1000:0ab8  e9d603               JMP 0x1000:0e91
1000:0abb  e8140a               CALL 0x1000:14d2
1000:0abe  a11400               MOV AX,[0x14]
1000:0ac1  8b161600             MOV DX,word ptr [0x16]
1000:0ac5  a39603               MOV [0x396],AX
1000:0ac8  89169803             MOV word ptr [0x398],DX
1000:0acc  a38e03               MOV [0x38e],AX
1000:0acf  89169003             MOV word ptr [0x390],DX
1000:0ad3  ff369e03             PUSH word ptr [0x39e]
1000:0ad7  52                   PUSH DX
1000:0ad8  50                   PUSH AX
1000:0ad9  6a00                 PUSH 0x0
1000:0adb  9a48002010           CALLF 0x1020:0048
1000:0ae0  ff369e03             PUSH word ptr [0x39e]
1000:0ae4  8d46fb               LEA AX,[BP + -0x5]
1000:0ae7  16                   PUSH SS
1000:0ae8  50                   PUSH AX
1000:0ae9  6a01                 PUSH 0x1
1000:0aeb  9a40002010           CALLF 0x1020:0040
1000:0af0  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0af4  7460                 JZ 0x1000:0b56
1000:0af6  ff369e03             PUSH word ptr [0x39e]
1000:0afa  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0afe  16                   PUSH SS
1000:0aff  50                   PUSH AX
1000:0b00  8a4efb               MOV CL,byte ptr [BP + -0x5]
1000:0b03  2aed                 SUB CH,CH
1000:0b05  51                   PUSH CX
1000:0b06  9a40002010           CALLF 0x1020:0040
1000:0b0b  ff369e03             PUSH word ptr [0x39e]
1000:0b0f  8d46fc               LEA AX,[BP + -0x4]
1000:0b12  16                   PUSH SS
1000:0b13  50                   PUSH AX
1000:0b14  6a04                 PUSH 0x4
1000:0b16  9a40002010           CALLF 0x1020:0040
1000:0b1b  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0b1f  16                   PUSH SS
1000:0b20  50                   PUSH AX
1000:0b21  6a00                 PUSH 0x0
1000:0b23  9a4c002010           CALLF 0x1020:004c
1000:0b28  8bf0                 MOV SI,AX
1000:0b2a  0bf0                 OR SI,AX
1000:0b2c  7c23                 JL 0x1000:0b51
1000:0b2e  56                   PUSH SI
1000:0b2f  6a00                 PUSH 0x0
1000:0b31  6a00                 PUSH 0x0
1000:0b33  6a02                 PUSH 0x2
1000:0b35  9a48002010           CALLF 0x1020:0048
1000:0b3a  3b46fc               CMP AX,word ptr [BP + -0x4]
1000:0b3d  7505                 JNZ 0x1000:0b44
1000:0b3f  3b56fe               CMP DX,word ptr [BP + -0x2]
1000:0b42  7405                 JZ 0x1000:0b49
1000:0b44  c68666fc00           MOV byte ptr [BP + 0xfc66],0x0
1000:0b49  56                   PUSH SI
1000:0b4a  9a3c002010           CALLF 0x1020:003c
1000:0b4f  eb05                 JMP 0x1000:0b56
1000:0b51  c68666fc00           MOV byte ptr [BP + 0xfc66],0x0
1000:0b56  ff369e03             PUSH word ptr [0x39e]
1000:0b5a  1e                   PUSH DS
1000:0b5b  68ac03               PUSH 0x3ac
1000:0b5e  6a04                 PUSH 0x4
1000:0b60  9a40002010           CALLF 0x1020:0040
1000:0b65  ff369e03             PUSH word ptr [0x39e]
1000:0b69  1e                   PUSH DS
1000:0b6a  687a03               PUSH 0x37a
1000:0b6d  6a0c                 PUSH 0xc
1000:0b6f  9a40002010           CALLF 0x1020:0040
1000:0b74  ff369e03             PUSH word ptr [0x39e]
1000:0b78  1e                   PUSH DS
1000:0b79  68ee03               PUSH 0x3ee
1000:0b7c  6a08                 PUSH 0x8
1000:0b7e  9a40002010           CALLF 0x1020:0040
1000:0b83  ff369e03             PUSH word ptr [0x39e]
1000:0b87  1e                   PUSH DS
1000:0b88  68b603               PUSH 0x3b6
1000:0b8b  6a38                 PUSH 0x38
1000:0b8d  9a40002010           CALLF 0x1020:0040
1000:0b92  f606ad0310           TEST byte ptr [0x3ad],0x10
1000:0b97  7405                 JZ 0x1000:0b9e
1000:0b99  c606b00301           MOV byte ptr [0x3b0],0x1
1000:0b9e  f606ac0380           TEST byte ptr [0x3ac],0x80
1000:0ba3  7413                 JZ 0x1000:0bb8
1000:0ba5  833eaa0300           CMP word ptr [0x3aa],0x0
1000:0baa  750c                 JNZ 0x1000:0bb8
1000:0bac  a0ac03               MOV AL,[0x3ac]
1000:0baf  2403                 AND AL,0x3
1000:0bb1  3c02                 CMP AL,0x2
1000:0bb3  7403                 JZ 0x1000:0bb8
1000:0bb5  e8d607               CALL 0x1000:138e
1000:0bb8  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0bbb  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:0bbf  7509                 JNZ 0x1000:0bca
1000:0bc1  57                   PUSH DI
1000:0bc2  e8d302               CALL 0x1000:0e98
1000:0bc5  5b                   POP BX
1000:0bc6  0bc0                 OR AX,AX
1000:0bc8  7409                 JZ 0x1000:0bd3
1000:0bca  57                   PUSH DI
1000:0bcb  e83203               CALL 0x1000:0f00
1000:0bce  5b                   POP BX
1000:0bcf  0bc0                 OR AX,AX
1000:0bd1  7503                 JNZ 0x1000:0bd6
1000:0bd3  e9e0fe               JMP 0x1000:0ab6
1000:0bd6  a16403               MOV AX,[0x364]
1000:0bd9  a38a03               MOV [0x38a],AX
1000:0bdc  893e8c03             MOV word ptr [0x38c],DI
1000:0be0  a1ec03               MOV AX,[0x3ec]
1000:0be3  0b06ea03             OR AX,word ptr [0x3ea]
1000:0be7  744f                 JZ 0x1000:0c38
1000:0be9  ff369e03             PUSH word ptr [0x39e]
1000:0bed  6a00                 PUSH 0x0
1000:0bef  6a00                 PUSH 0x0
1000:0bf1  6a01                 PUSH 0x1
1000:0bf3  9a48002010           CALLF 0x1020:0048
1000:0bf8  8946fc               MOV word ptr [BP + -0x4],AX
1000:0bfb  8956fe               MOV word ptr [BP + -0x2],DX
1000:0bfe  ff369e03             PUSH word ptr [0x39e]
1000:0c02  6a00                 PUSH 0x0
1000:0c04  6a00                 PUSH 0x0
1000:0c06  6a02                 PUSH 0x2
1000:0c08  9a48002010           CALLF 0x1020:0048
1000:0c0d  8946f6               MOV word ptr [BP + -0xa],AX
1000:0c10  8956f8               MOV word ptr [BP + -0x8],DX
1000:0c13  ff369e03             PUSH word ptr [0x39e]
1000:0c17  ff76fe               PUSH word ptr [BP + -0x2]
1000:0c1a  ff76fc               PUSH word ptr [BP + -0x4]
1000:0c1d  6a00                 PUSH 0x0
1000:0c1f  9a48002010           CALLF 0x1020:0048
1000:0c24  a1ea03               MOV AX,[0x3ea]
1000:0c27  8b16ec03             MOV DX,word ptr [0x3ec]
1000:0c2b  3946f6               CMP word ptr [BP + -0xa],AX
1000:0c2e  7505                 JNZ 0x1000:0c35
1000:0c30  3956f8               CMP word ptr [BP + -0x8],DX
1000:0c33  7403                 JZ 0x1000:0c38
1000:0c35  e97bfe               JMP 0x1000:0ab3
1000:0c38  680010               PUSH 0x1000
1000:0c3b  689625               PUSH 0x2596
1000:0c3e  57                   PUSH DI
1000:0c3f  9a34002010           CALLF 0x1020:0034
1000:0c44  a30004               MOV [0x400],AX
1000:0c47  89160204             MOV word ptr [0x402],DX
1000:0c4b  680010               PUSH 0x1000
1000:0c4e  689c29               PUSH 0x299c
1000:0c51  57                   PUSH DI
1000:0c52  9a34002010           CALLF 0x1020:0034
1000:0c57  a30404               MOV [0x404],AX
1000:0c5a  89160604             MOV word ptr [0x406],DX
1000:0c5e  6a02                 PUSH 0x2
1000:0c60  a1b603               MOV AX,[0x3b6]
1000:0c63  8b16b803             MOV DX,word ptr [0x3b8]
1000:0c67  050100               ADD AX,0x1
1000:0c6a  83d200               ADC DX,0x0
1000:0c6d  52                   PUSH DX
1000:0c6e  50                   PUSH AX
1000:0c6f  9a08002010           CALLF 0x1020:0008
1000:0c74  a3f603               MOV [0x3f6],AX
1000:0c77  50                   PUSH AX
1000:0c78  9a14002010           CALLF 0x1020:0014
1000:0c7d  a3f803               MOV [0x3f8],AX
1000:0c80  8916fa03             MOV word ptr [0x3fa],DX
1000:0c84  c70630049028         MOV word ptr [0x430],0x2890
1000:0c8a  c70632040010         MOV word ptr [0x432],0x1000
1000:0c90  a3fc03               MOV [0x3fc],AX
1000:0c93  8916fe03             MOV word ptr [0x3fe],DX
1000:0c97  ff369e03             PUSH word ptr [0x39e]
1000:0c9b  6a00                 PUSH 0x0
1000:0c9d  6a00                 PUSH 0x0
1000:0c9f  ff36bc03             PUSH word ptr [0x3bc]
1000:0ca3  ff36ba03             PUSH word ptr [0x3ba]
1000:0ca7  6a00                 PUSH 0x0
1000:0ca9  6a00                 PUSH 0x0
1000:0cab  9a96250010           CALLF 0x1000:2596
1000:0cb0  2bc0                 SUB AX,AX
1000:0cb2  a3fe03               MOV [0x3fe],AX
1000:0cb5  a3fc03               MOV [0x3fc],AX
1000:0cb8  3846fb               CMP byte ptr [BP + -0x5],AL
1000:0cbb  7553                 JNZ 0x1000:0d10
1000:0cbd  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0cc1  16                   PUSH SS
1000:0cc2  50                   PUSH AX
1000:0cc3  e84206               CALL 0x1000:1308
1000:0cc6  83c404               ADD SP,0x4
1000:0cc9  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0ccd  16                   PUSH SS
1000:0cce  50                   PUSH AX
1000:0ccf  6a00                 PUSH 0x0
1000:0cd1  9a44002010           CALLF 0x1020:0044
1000:0cd6  50                   PUSH AX
1000:0cd7  9a3c002010           CALLF 0x1020:003c
1000:0cdc  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0ce0  16                   PUSH SS
1000:0ce1  50                   PUSH AX
1000:0ce2  6a02                 PUSH 0x2
1000:0ce4  9a4c002010           CALLF 0x1020:004c
1000:0ce9  8bf0                 MOV SI,AX
1000:0ceb  0bf0                 OR SI,AX
1000:0ced  7d03                 JGE 0x1000:0cf2
1000:0cef  e9c1fd               JMP 0x1000:0ab3
1000:0cf2  ff369e03             PUSH word ptr [0x39e]
1000:0cf6  99                   CWD
1000:0cf7  52                   PUSH DX
1000:0cf8  50                   PUSH AX
1000:0cf9  ff36c003             PUSH word ptr [0x3c0]
1000:0cfd  ff36be03             PUSH word ptr [0x3be]
1000:0d01  6a00                 PUSH 0x0
1000:0d03  6a00                 PUSH 0x0
1000:0d05  9a96250010           CALLF 0x1000:2596
1000:0d0a  56                   PUSH SI
1000:0d0b  9a3c002010           CALLF 0x1020:003c
1000:0d10  c746f20100           MOV word ptr [BP + -0xe],0x1
1000:0d15  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:0d1a  c6866eff00           MOV byte ptr [BP + 0xff6e],0x0
1000:0d1f  803ea20300           CMP byte ptr [0x3a2],0x0
1000:0d24  7406                 JZ 0x1000:0d2c
1000:0d26  e84d06               CALL 0x1000:1376
1000:0d29  e9ee00               JMP 0x1000:0e1a
1000:0d2c  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0d30  16                   PUSH SS
1000:0d31  50                   PUSH AX
1000:0d32  9a60002010           CALLF 0x1020:0060
1000:0d37  8bf0                 MOV SI,AX
1000:0d39  83fe20               CMP SI,0x20
1000:0d3c  7303                 JNC 0x1000:0d41
1000:0d3e  e99000               JMP 0x1000:0dd1
1000:0d41  50                   PUSH AX
1000:0d42  680010               PUSH 0x1000
1000:0d45  68ba28               PUSH 0x28ba
1000:0d48  9a30002010           CALLF 0x1020:0030
1000:0d4d  a33604               MOV [0x436],AX
1000:0d50  89163804             MOV word ptr [0x438],DX
1000:0d54  56                   PUSH SI
1000:0d55  680010               PUSH 0x1000
1000:0d58  68c428               PUSH 0x28c4
1000:0d5b  9a30002010           CALLF 0x1020:0030
1000:0d60  a31604               MOV [0x416],AX
1000:0d63  89161804             MOV word ptr [0x418],DX
1000:0d67  56                   PUSH SI
1000:0d68  680010               PUSH 0x1000
1000:0d6b  68d228               PUSH 0x28d2
1000:0d6e  9a30002010           CALLF 0x1020:0030
1000:0d73  a38603               MOV [0x386],AX
1000:0d76  89168803             MOV word ptr [0x388],DX
1000:0d7a  56                   PUSH SI
1000:0d7b  680010               PUSH 0x1000
1000:0d7e  68e228               PUSH 0x28e2
1000:0d81  9a30002010           CALLF 0x1020:0030
1000:0d86  a36003               MOV [0x360],AX
1000:0d89  89166203             MOV word ptr [0x362],DX
1000:0d8d  56                   PUSH SI
1000:0d8e  680010               PUSH 0x1000
1000:0d91  68ee28               PUSH 0x28ee
1000:0d94  9a30002010           CALLF 0x1020:0030
1000:0d99  a33004               MOV [0x430],AX
1000:0d9c  89163204             MOV word ptr [0x432],DX
1000:0da0  56                   PUSH SI
1000:0da1  680010               PUSH 0x1000
1000:0da4  68f828               PUSH 0x28f8
1000:0da7  9a30002010           CALLF 0x1020:0030
1000:0dac  a34204               MOV [0x442],AX
1000:0daf  89164404             MOV word ptr [0x444],DX
1000:0db3  8976fc               MOV word ptr [BP + -0x4],SI
1000:0db6  a13804               MOV AX,[0x438]
1000:0db9  0b063604             OR AX,word ptr [0x436]
1000:0dbd  7531                 JNZ 0x1000:0df0
1000:0dbf  ff366403             PUSH word ptr [0x364]
1000:0dc3  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0dc7  740d                 JZ 0x1000:0dd6
1000:0dc9  b80a29               MOV AX,0x290a
1000:0dcc  ba0010               MOV DX,0x1000
1000:0dcf  eb0b                 JMP 0x1000:0ddc
1000:0dd1  8946fc               MOV word ptr [BP + -0x4],AX
1000:0dd4  ebe0                 JMP 0x1000:0db6
1000:0dd6  b84c29               MOV AX,0x294c
1000:0dd9  ba0010               MOV DX,0x1000
1000:0ddc  8956fe               MOV word ptr [BP + -0x2],DX
1000:0ddf  52                   PUSH DX
1000:0de0  50                   PUSH AX
1000:0de1  680010               PUSH 0x1000
1000:0de4  680229               PUSH 0x2902
1000:0de7  6a00                 PUSH 0x0
1000:0de9  9aa0002010           CALLF 0x1020:00a0
1000:0dee  eb2a                 JMP 0x1000:0e1a
1000:0df0  1e                   PUSH DS
1000:0df1  688a03               PUSH 0x38a
1000:0df4  ff76f0               PUSH word ptr [BP + -0x10]
1000:0df7  ff76ee               PUSH word ptr [BP + -0x12]
1000:0dfa  8d46f2               LEA AX,[BP + -0xe]
1000:0dfd  16                   PUSH SS
1000:0dfe  50                   PUSH AX
1000:0dff  8d866eff             LEA AX,[BP + 0xff6e]
1000:0e03  16                   PUSH SS
1000:0e04  50                   PUSH AX
1000:0e05  8d86eefe             LEA AX,[BP + 0xfeee]
1000:0e09  16                   PUSH SS
1000:0e0a  50                   PUSH AX
1000:0e0b  ff1e3604             CALLF [0x436]
1000:0e0f  8946fe               MOV word ptr [BP + -0x2],AX
1000:0e12  ff76fc               PUSH word ptr [BP + -0x4]
1000:0e15  9a64002010           CALLF 0x1020:0064
1000:0e1a  e88507               CALL 0x1000:15a2
1000:0e1d  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0e21  7514                 JNZ 0x1000:0e37
1000:0e23  8d8666fc             LEA AX,[BP + 0xfc66]
1000:0e27  16                   PUSH SS
1000:0e28  50                   PUSH AX
1000:0e29  8d8666fe             LEA AX,[BP + 0xfe66]
1000:0e2d  16                   PUSH SS
1000:0e2e  50                   PUSH AX
1000:0e2f  680002               PUSH 0x200
1000:0e32  9a38002010           CALLF 0x1020:0038
1000:0e37  833e340400           CMP word ptr [0x434],0x0
1000:0e3c  7409                 JZ 0x1000:0e47
1000:0e3e  ff363404             PUSH word ptr [0x434]
1000:0e42  9a90002010           CALLF 0x1020:0090
1000:0e47  837ef201             CMP word ptr [BP + -0xe],0x1
1000:0e4b  7506                 JNZ 0x1000:0e53
1000:0e4d  837ef400             CMP word ptr [BP + -0xc],0x0
1000:0e51  740d                 JZ 0x1000:0e60
1000:0e53  ff76f4               PUSH word ptr [BP + -0xc]
1000:0e56  ff76f2               PUSH word ptr [BP + -0xe]
1000:0e59  6a00                 PUSH 0x0
1000:0e5b  9aac002010           CALLF 0x1020:00ac
1000:0e60  80be6eff00           CMP byte ptr [BP + 0xff6e],0x0
1000:0e65  7427                 JZ 0x1000:0e8e
1000:0e67  80beeefe00           CMP byte ptr [BP + 0xfeee],0x0
1000:0e6c  7413                 JZ 0x1000:0e81
1000:0e6e  8d866eff             LEA AX,[BP + 0xff6e]
1000:0e72  16                   PUSH SS
1000:0e73  50                   PUSH AX
1000:0e74  8d86eefe             LEA AX,[BP + 0xfeee]
1000:0e78  16                   PUSH SS
1000:0e79  50                   PUSH AX
1000:0e7a  9aec002010           CALLF 0x1020:00ec
1000:0e7f  eb0d                 JMP 0x1000:0e8e
1000:0e81  8d866eff             LEA AX,[BP + 0xff6e]
1000:0e85  16                   PUSH SS
1000:0e86  50                   PUSH AX
1000:0e87  6a05                 PUSH 0x5
1000:0e89  9a7c002010           CALLF 0x1020:007c
1000:0e8e  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0e91  5e                   POP SI
1000:0e92  5f                   POP DI
1000:0e93  c9                   LEAVE
1000:0e94  c20a00               RET 0xa
; undefined 1 bytes at 1000:0e97

; ==== FUNCTION FUN_1000_0e98 entry=1000:0e98 sig=undefined __cdecl16near FUN_1000_0e98(undefined2 param_1)
1000:0e98  c81a0000             ENTER 0x1a,0x0
1000:0e9c  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:0e9f  c746e60000           MOV word ptr [BP + -0x1a],0x0
1000:0ea4  c746e81810           MOV word ptr [BP + -0x18],0x1018
1000:0ea9  c746ea0010           MOV word ptr [BP + -0x16],0x1000
1000:0eae  33c0                 XOR AX,AX
1000:0eb0  8946ec               MOV word ptr [BP + -0x14],AX
1000:0eb3  8946ee               MOV word ptr [BP + -0x12],AX
1000:0eb6  894ef0               MOV word ptr [BP + -0x10],CX
1000:0eb9  51                   PUSH CX
1000:0eba  50                   PUSH AX
1000:0ebb  6a6c                 PUSH 0x6c
1000:0ebd  9ae4002010           CALLF 0x1020:00e4
1000:0ec2  8946f2               MOV word ptr [BP + -0xe],AX
1000:0ec5  6a00                 PUSH 0x0
1000:0ec7  6a00                 PUSH 0x0
1000:0ec9  68007f               PUSH 0x7f00
1000:0ecc  9ae0002010           CALLF 0x1020:00e0
1000:0ed1  8946f4               MOV word ptr [BP + -0xc],AX
1000:0ed4  6a00                 PUSH 0x0
1000:0ed6  9a98002010           CALLF 0x1020:0098
1000:0edb  8946f6               MOV word ptr [BP + -0xa],AX
1000:0ede  2bc0                 SUB AX,AX
1000:0ee0  8946fa               MOV word ptr [BP + -0x6],AX
1000:0ee3  8946f8               MOV word ptr [BP + -0x8],AX
1000:0ee6  a11800               MOV AX,[0x18]
1000:0ee9  8b161a00             MOV DX,word ptr [0x1a]
1000:0eed  8946fc               MOV word ptr [BP + -0x4],AX
1000:0ef0  8956fe               MOV word ptr [BP + -0x2],DX
1000:0ef3  8d46e6               LEA AX,[BP + -0x1a]
1000:0ef6  16                   PUSH SS
1000:0ef7  50                   PUSH AX
1000:0ef8  9ac4002010           CALLF 0x1020:00c4
1000:0efd  c9                   LEAVE
1000:0efe  c3                   RET
; undefined 1 bytes at 1000:0eff

; ==== FUNCTION FUN_1000_0f00 entry=1000:0f00 sig=undefined2 __cdecl16near FUN_1000_0f00(undefined2 param_1)
1000:0f00  55                   PUSH BP
1000:0f01  8bec                 MOV BP,SP
1000:0f03  56                   PUSH SI
1000:0f04  ff361a00             PUSH word ptr [0x1a]
1000:0f08  ff361800             PUSH word ptr [0x18]
1000:0f0c  680010               PUSH 0x1000
1000:0f0f  686c29               PUSH 0x296c
1000:0f12  f606ac0308           TEST byte ptr [0x3ac],0x8
1000:0f17  7407                 JZ 0x1000:0f20
1000:0f19  33c0                 XOR AX,AX
1000:0f1b  bacd00               MOV DX,0xcd
1000:0f1e  eb05                 JMP 0x1000:0f25
1000:0f20  33c0                 XOR AX,AX
1000:0f22  ba0480               MOV DX,0x8004
1000:0f25  52                   PUSH DX
1000:0f26  50                   PUSH AX
1000:0f27  680080               PUSH -0x8000
1000:0f2a  50                   PUSH AX
1000:0f2b  680080               PUSH -0x8000
1000:0f2e  50                   PUSH AX
1000:0f2f  50                   PUSH AX
1000:0f30  50                   PUSH AX
1000:0f31  ff7604               PUSH word ptr [BP + 0x4]
1000:0f34  50                   PUSH AX
1000:0f35  50                   PUSH AX
1000:0f36  9abc002010           CALLF 0x1020:00bc
1000:0f3b  a36403               MOV [0x364],AX
1000:0f3e  0bc0                 OR AX,AX
1000:0f40  7503                 JNZ 0x1000:0f45
1000:0f42  e9af00               JMP 0x1000:0ff4
1000:0f45  50                   PUSH AX
1000:0f46  9ac8002010           CALLF 0x1020:00c8
1000:0f4b  8bf0                 MOV SI,AX
1000:0f4d  50                   PUSH AX
1000:0f4e  6a08                 PUSH 0x8
1000:0f50  9a94002010           CALLF 0x1020:0094
1000:0f55  a3a403               MOV [0x3a4],AX
1000:0f58  56                   PUSH SI
1000:0f59  6a0a                 PUSH 0xa
1000:0f5b  9a94002010           CALLF 0x1020:0094
1000:0f60  a3a603               MOV [0x3a6],AX
1000:0f63  ff366403             PUSH word ptr [0x364]
1000:0f67  56                   PUSH SI
1000:0f68  9acc002010           CALLF 0x1020:00cc
1000:0f6d  833eaa0300           CMP word ptr [0x3aa],0x0
1000:0f72  7548                 JNZ 0x1000:0fbc
1000:0f74  a0ac03               MOV AL,[0x3ac]
1000:0f77  250300               AND AX,0x3
1000:0f7a  2bd2                 SUB DX,DX
1000:0f7c  0bc0                 OR AX,AX
1000:0f7e  7405                 JZ 0x1000:0f85
1000:0f80  48                   DEC AX
1000:0f81  740a                 JZ 0x1000:0f8d
1000:0f83  eb37                 JMP 0x1000:0fbc
1000:0f85  ff366403             PUSH word ptr [0x364]
1000:0f89  6a03                 PUSH 0x3
1000:0f8b  eb2a                 JMP 0x1000:0fb7
1000:0f8d  ff366403             PUSH word ptr [0x364]
1000:0f91  52                   PUSH DX
1000:0f92  52                   PUSH DX
1000:0f93  52                   PUSH DX
1000:0f94  ff36a403             PUSH word ptr [0x3a4]
1000:0f98  6b06a60303           IMUL AX,word ptr [0x3a6],0x3
1000:0f9d  99                   CWD
1000:0f9e  83e203               AND DX,0x3
1000:0fa1  03c2                 ADD AX,DX
1000:0fa3  c1f802               SAR AX,0x2
1000:0fa6  a3a603               MOV [0x3a6],AX
1000:0fa9  50                   PUSH AX
1000:0faa  6a04                 PUSH 0x4
1000:0fac  9ae8002010           CALLF 0x1020:00e8
1000:0fb1  ff366403             PUSH word ptr [0x364]
1000:0fb5  6a05                 PUSH 0x5
1000:0fb7  9ac0002010           CALLF 0x1020:00c0
1000:0fbc  833eaa0300           CMP word ptr [0x3aa],0x0
1000:0fc1  7509                 JNZ 0x1000:0fcc
1000:0fc3  a0ac03               MOV AL,[0x3ac]
1000:0fc6  2403                 AND AL,0x3
1000:0fc8  3c02                 CMP AL,0x2
1000:0fca  7519                 JNZ 0x1000:0fe5
1000:0fcc  ff366403             PUSH word ptr [0x364]
1000:0fd0  6a00                 PUSH 0x0
1000:0fd2  6a00                 PUSH 0x0
1000:0fd4  6a00                 PUSH 0x0
1000:0fd6  ff36a403             PUSH word ptr [0x3a4]
1000:0fda  ff36a603             PUSH word ptr [0x3a6]
1000:0fde  6a04                 PUSH 0x4
1000:0fe0  9ae8002010           CALLF 0x1020:00e8
1000:0fe5  e81000               CALL 0x1000:0ff8
1000:0fe8  ff366403             PUSH word ptr [0x364]
1000:0fec  9ad8002010           CALLF 0x1020:00d8
1000:0ff1  b80100               MOV AX,0x1
1000:0ff4  5e                   POP SI
1000:0ff5  c9                   LEAVE
1000:0ff6  c3                   RET
; undefined 1 bytes at 1000:0ff7

; ==== FUNCTION FUN_1000_0ff8 entry=1000:0ff8 sig=undefined __cdecl16near FUN_1000_0ff8(void)
1000:0ff8  c8080000             ENTER 0x8,0x0
1000:0ffc  ff366403             PUSH word ptr [0x364]
1000:1000  8d46f8               LEA AX,[BP + -0x8]
1000:1003  16                   PUSH SS
1000:1004  50                   PUSH AX
1000:1005  9ab0002010           CALLF 0x1020:00b0
1000:100a  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:100d  a3a403               MOV [0x3a4],AX
1000:1010  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1013  a3a603               MOV [0x3a6],AX
1000:1016  c9                   LEAVE
1000:1017  c3                   RET
; undefined 752 bytes at 1000:1018

; ==== FUNCTION FUN_1000_1308 entry=1000:1308 sig=undefined __cdecl16near FUN_1000_1308(int param_1, undefined2 param_2)
1000:1308  c88e0000             ENTER 0x8e,0x0
1000:130c  57                   PUSH DI
1000:130d  56                   PUSH SI
1000:130e  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:1311  ff7606               PUSH word ptr [BP + 0x6]
1000:1314  57                   PUSH DI
1000:1315  680001               PUSH 0x100
1000:1318  9a74002010           CALLF 0x1020:0074
1000:131d  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:1322  ff7606               PUSH word ptr [BP + 0x6]
1000:1325  57                   PUSH DI
1000:1326  9a58002010           CALLF 0x1020:0058
1000:132b  8bd8                 MOV BX,AX
1000:132d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1330  8ec0                 MOV AX,ES
1000:1332  03df                 ADD BX,DI
1000:1334  4b                   DEC BX
1000:1335  8bf3                 MOV SI,BX
1000:1337  8c46fc               MOV word ptr [BP + -0x4],ES
1000:133a  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:133e  7401                 JZ 0x1000:1341
1000:1340  46                   INC SI
1000:1341  8976fa               MOV word ptr [BP + -0x6],SI
1000:1344  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:1347  56                   PUSH SI
1000:1348  680010               PUSH 0x1000
1000:134b  686e29               PUSH 0x296e
1000:134e  ff76fc               PUSH word ptr [BP + -0x4]
1000:1351  ff76fa               PUSH word ptr [BP + -0x6]
1000:1354  9af8002010           CALLF 0x1020:00f8
1000:1359  83c40a               ADD SP,0xa
1000:135c  46                   INC SI
1000:135d  ff7606               PUSH word ptr [BP + 0x6]
1000:1360  57                   PUSH DI
1000:1361  8d8672ff             LEA AX,[BP + 0xff72]
1000:1365  16                   PUSH SS
1000:1366  50                   PUSH AX
1000:1367  680040               PUSH 0x4000
1000:136a  9a38002010           CALLF 0x1020:0038
1000:136f  40                   INC AX
1000:1370  75d5                 JNZ 0x1000:1347
1000:1372  5e                   POP SI
1000:1373  5f                   POP DI
1000:1374  c9                   LEAVE
1000:1375  c3                   RET

; ==== FUNCTION FUN_1000_1376 entry=1000:1376 sig=undefined __cdecl16near FUN_1000_1376(void)
1000:1376  ff366403             PUSH word ptr [0x364]
1000:137a  680010               PUSH 0x1000
1000:137d  687c29               PUSH 0x297c
1000:1380  680010               PUSH 0x1000
1000:1383  680229               PUSH 0x2902
1000:1386  6a00                 PUSH 0x0
1000:1388  9aa0002010           CALLF 0x1020:00a0
1000:138d  c3                   RET

; ==== FUNCTION FUN_1000_138e entry=1000:138e sig=undefined __cdecl16near FUN_1000_138e(void)
1000:138e  c80e0000             ENTER 0xe,0x0
1000:1392  57                   PUSH DI
1000:1393  56                   PUSH SI
1000:1394  833e800300           CMP word ptr [0x380],0x0
1000:1399  7511                 JNZ 0x1000:13ac
1000:139b  833e820300           CMP word ptr [0x382],0x0
1000:13a0  750a                 JNZ 0x1000:13ac
1000:13a2  833e840300           CMP word ptr [0x384],0x0
1000:13a7  7503                 JNZ 0x1000:13ac
1000:13a9  e92101               JMP 0x1000:14cd
1000:13ac  ff366403             PUSH word ptr [0x364]
1000:13b0  9ac8002010           CALLF 0x1020:00c8
1000:13b5  8946f8               MOV word ptr [BP + -0x8],AX
1000:13b8  50                   PUSH AX
1000:13b9  6a0e                 PUSH 0xe
1000:13bb  9a94002010           CALLF 0x1020:0094
1000:13c0  ff76f8               PUSH word ptr [BP + -0x8]
1000:13c3  6a0c                 PUSH 0xc
1000:13c5  8bf0                 MOV SI,AX
1000:13c7  9a94002010           CALLF 0x1020:0094
1000:13cc  f7ee                 IMUL SI
1000:13ce  3d0800               CMP AX,0x8
1000:13d1  7d03                 JGE 0x1000:13d6
1000:13d3  e9eb00               JMP 0x1000:14c1
1000:13d6  6a42                 PUSH 0x42
1000:13d8  6a00                 PUSH 0x0
1000:13da  688401               PUSH 0x184
1000:13dd  9a08002010           CALLF 0x1020:0008
1000:13e2  50                   PUSH AX
1000:13e3  9a14002010           CALLF 0x1020:0014
1000:13e8  8ec2                 MOV DX,ES
1000:13ea  8bd8                 MOV BX,AX
1000:13ec  8c46fc               MOV word ptr [BP + -0x4],ES
1000:13ef  26c747026000         MOV word ptr ES:[BX + 0x2],0x60
1000:13f5  26c7070003           MOV word ptr ES:[BX],0x300
1000:13fa  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:13ff  8946fa               MOV word ptr [BP + -0x6],AX
1000:1402  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:1405  eb6d                 JMP 0x1000:1474
1000:1407  33db                 XOR BX,BX
1000:1409  897efe               MOV word ptr [BP + -0x2],DI
1000:140c  eb39                 JMP 0x1000:1447
1000:140e  8bf3                 MOV SI,BX
1000:1410  03f3                 ADD SI,BX
1000:1412  8b848003             MOV AX,word ptr [SI + 0x380]
1000:1416  f7ef                 IMUL DI
1000:1418  b95f00               MOV CX,0x5f
1000:141b  99                   CWD
1000:141c  f7f9                 IDIV CX
1000:141e  03847a03             ADD AX,word ptr [SI + 0x37a]
1000:1422  8942f2               MOV word ptr [BP + SI + -0xe],AX
1000:1425  0bc0                 OR AX,AX
1000:1427  7d09                 JGE 0x1000:1432
1000:1429  8bf3                 MOV SI,BX
1000:142b  03f3                 ADD SI,BX
1000:142d  c742f20000           MOV word ptr [BP + SI + -0xe],0x0
1000:1432  8bf3                 MOV SI,BX
1000:1434  03f3                 ADD SI,BX
1000:1436  817af2ff00           CMP word ptr [BP + SI + -0xe],0xff
1000:143b  7e09                 JLE 0x1000:1446
1000:143d  8bf3                 MOV SI,BX
1000:143f  03f3                 ADD SI,BX
1000:1441  c742f2ff00           MOV word ptr [BP + SI + -0xe],0xff
1000:1446  43                   INC BX
1000:1447  83fb03               CMP BX,0x3
1000:144a  7cc2                 JL 0x1000:140e
1000:144c  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:144f  8a46f2               MOV AL,byte ptr [BP + -0xe]
1000:1452  8bdf                 MOV BX,DI
1000:1454  c1e302               SHL BX,0x2
1000:1457  03de                 ADD BX,SI
1000:1459  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:145c  26884704             MOV byte ptr ES:[BX + 0x4],AL
1000:1460  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:1463  26884705             MOV byte ptr ES:[BX + 0x5],AL
1000:1467  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:146a  26884706             MOV byte ptr ES:[BX + 0x6],AL
1000:146e  26c6470700           MOV byte ptr ES:[BX + 0x7],0x0
1000:1473  47                   INC DI
1000:1474  83ff60               CMP DI,0x60
1000:1477  7c8e                 JL 0x1000:1407
1000:1479  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:147c  a13404               MOV AX,[0x434]
1000:147f  8946fe               MOV word ptr [BP + -0x2],AX
1000:1482  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1485  50                   PUSH AX
1000:1486  56                   PUSH SI
1000:1487  8bf8                 MOV DI,AX
1000:1489  9a9c002010           CALLF 0x1020:009c
1000:148e  a33404               MOV [0x434],AX
1000:1491  57                   PUSH DI
1000:1492  9a20002010           CALLF 0x1020:0020
1000:1497  50                   PUSH AX
1000:1498  9a10002010           CALLF 0x1020:0010
1000:149d  ff76f8               PUSH word ptr [BP + -0x8]
1000:14a0  ff363404             PUSH word ptr [0x434]
1000:14a4  6a00                 PUSH 0x0
1000:14a6  9af0002010           CALLF 0x1020:00f0
1000:14ab  837efe00             CMP word ptr [BP + -0x2],0x0
1000:14af  7408                 JZ 0x1000:14b9
1000:14b1  ff76fe               PUSH word ptr [BP + -0x2]
1000:14b4  9a90002010           CALLF 0x1020:0090
1000:14b9  ff76f8               PUSH word ptr [BP + -0x8]
1000:14bc  9af4002010           CALLF 0x1020:00f4
1000:14c1  ff366403             PUSH word ptr [0x364]
1000:14c5  ff76f8               PUSH word ptr [BP + -0x8]
1000:14c8  9acc002010           CALLF 0x1020:00cc
1000:14cd  5e                   POP SI
1000:14ce  5f                   POP DI
1000:14cf  c9                   LEAVE
1000:14d0  c3                   RET
; undefined 1 bytes at 1000:14d1

; ==== FUNCTION FUN_1000_14d2 entry=1000:14d2 sig=undefined __cdecl16near FUN_1000_14d2(void)
1000:14d2  c8060000             ENTER 0x6,0x0
1000:14d6  57                   PUSH DI
1000:14d7  56                   PUSH SI
1000:14d8  6a02                 PUSH 0x2
1000:14da  6a01                 PUSH 0x1
1000:14dc  6a00                 PUSH 0x0
1000:14de  9a08002010           CALLF 0x1020:0008
1000:14e3  a37803               MOV [0x378],AX
1000:14e6  50                   PUSH AX
1000:14e7  9a14002010           CALLF 0x1020:0014
1000:14ec  a37403               MOV [0x374],AX
1000:14ef  89167603             MOV word ptr [0x376],DX
1000:14f3  6a02                 PUSH 0x2
1000:14f5  6a00                 PUSH 0x0
1000:14f7  684080               PUSH -0x7fc0
1000:14fa  9a08002010           CALLF 0x1020:0008
1000:14ff  a36603               MOV [0x366],AX
1000:1502  50                   PUSH AX
1000:1503  9a14002010           CALLF 0x1020:0014
1000:1508  a36e03               MOV [0x36e],AX
1000:150b  89167003             MOV word ptr [0x370],DX
1000:150f  6a02                 PUSH 0x2
1000:1511  6a00                 PUSH 0x0
1000:1513  680004               PUSH 0x400
1000:1516  9a08002010           CALLF 0x1020:0008
1000:151b  a31c04               MOV [0x41c],AX
1000:151e  50                   PUSH AX
1000:151f  9a14002010           CALLF 0x1020:0014
1000:1524  a32804               MOV [0x428],AX
1000:1527  89162a04             MOV word ptr [0x42a],DX
1000:152b  c746fc2083           MOV word ptr [BP + -0x4],0x8320
1000:1530  c746feb8ed           MOV word ptr [BP + -0x2],0xedb8
1000:1535  c41e2804             LES BX,[0x428]
1000:1539  2bc0                 SUB AX,AX
1000:153b  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:153f  268907               MOV word ptr ES:[BX],AX
1000:1542  bf0100               MOV DI,0x1
1000:1545  8bc7                 MOV AX,DI
1000:1547  99                   CWD
1000:1548  897efc               MOV word ptr [BP + -0x4],DI
1000:154b  8956fe               MOV word ptr [BP + -0x2],DX
1000:154e  be0800               MOV SI,0x8
1000:1551  eb2a                 JMP 0x1000:157d
1000:1553  f646fc01             TEST byte ptr [BP + -0x4],0x1
1000:1557  741d                 JZ 0x1000:1576
1000:1559  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:155c  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:155f  35bef9               XOR AX,0xf9be
1000:1562  81f28e24             XOR DX,0x248e
1000:1566  d1ea                 SHR DX,0x1
1000:1568  d1d8                 RCR AX,0x1
1000:156a  f7d0                 NOT AX
1000:156c  f7d2                 NOT DX
1000:156e  8946fc               MOV word ptr [BP + -0x4],AX
1000:1571  8956fe               MOV word ptr [BP + -0x2],DX
1000:1574  eb06                 JMP 0x1000:157c
1000:1576  d16efe               SHR word ptr [BP + -0x2],0x1
1000:1579  d15efc               RCR word ptr [BP + -0x4],0x1
1000:157c  4e                   DEC SI
1000:157d  0bf6                 OR SI,SI
1000:157f  75d2                 JNZ 0x1000:1553
1000:1581  8bdf                 MOV BX,DI
1000:1583  c1e302               SHL BX,0x2
1000:1586  c4362804             LES SI,[0x428]
1000:158a  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:158d  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:1590  268900               MOV word ptr ES:[BX + SI],AX
1000:1593  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:1597  47                   INC DI
1000:1598  81ff0001             CMP DI,0x100
1000:159c  7ca7                 JL 0x1000:1545
1000:159e  5e                   POP SI
1000:159f  5f                   POP DI
1000:15a0  c9                   LEAVE
1000:15a1  c3                   RET

; ==== FUNCTION FUN_1000_15a2 entry=1000:15a2 sig=undefined __cdecl16near FUN_1000_15a2(void)
1000:15a2  ff367803             PUSH word ptr [0x378]
1000:15a6  9a18002010           CALLF 0x1020:0018
1000:15ab  ff367803             PUSH word ptr [0x378]
1000:15af  9a10002010           CALLF 0x1020:0010
1000:15b4  ff366603             PUSH word ptr [0x366]
1000:15b8  9a18002010           CALLF 0x1020:0018
1000:15bd  ff366603             PUSH word ptr [0x366]
1000:15c1  9a10002010           CALLF 0x1020:0010
1000:15c6  ff361c04             PUSH word ptr [0x41c]
1000:15ca  9a18002010           CALLF 0x1020:0018
1000:15cf  ff361c04             PUSH word ptr [0x41c]
1000:15d3  9a10002010           CALLF 0x1020:0010
1000:15d8  c3                   RET
; undefined 1 bytes at 1000:15d9

; ==== FUNCTION FUN_1000_15da entry=1000:15da sig=int __cdecl16near FUN_1000_15da(uint * param_1)
1000:15da  c8060000             ENTER 0x6,0x0
1000:15de  56                   PUSH SI
1000:15df  a12c04               MOV AX,[0x42c]
1000:15e2  8b162e04             MOV DX,word ptr [0x42e]
1000:15e6  8946fa               MOV word ptr [BP + -0x6],AX
1000:15e9  8956fc               MOV word ptr [BP + -0x4],DX
1000:15ec  a11404               MOV AX,[0x414]
1000:15ef  8946fe               MOV word ptr [BP + -0x2],AX
1000:15f2  8d4efe               LEA CX,[BP + -0x2]
1000:15f5  16                   PUSH SS
1000:15f6  51                   PUSH CX
1000:15f7  8d56fa               LEA DX,[BP + -0x6]
1000:15fa  16                   PUSH SS
1000:15fb  52                   PUSH DX
1000:15fc  6a01                 PUSH 0x1
1000:15fe  e8970d               CALL 0x1000:2398
1000:1601  83c40a               ADD SP,0xa
1000:1604  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:1607  250100               AND AX,0x1
1000:160a  c45e04               LES BX,[BP + 0x4]
1000:160d  268907               MOV word ptr ES:[BX],AX
1000:1610  8d46fe               LEA AX,[BP + -0x2]
1000:1613  16                   PUSH SS
1000:1614  50                   PUSH AX
1000:1615  8d4efa               LEA CX,[BP + -0x6]
1000:1618  16                   PUSH SS
1000:1619  51                   PUSH CX
1000:161a  6a01                 PUSH 0x1
1000:161c  e8cb0d               CALL 0x1000:23ea
1000:161f  83c40a               ADD SP,0xa
1000:1622  8d46fe               LEA AX,[BP + -0x2]
1000:1625  16                   PUSH SS
1000:1626  50                   PUSH AX
1000:1627  8d46fa               LEA AX,[BP + -0x6]
1000:162a  16                   PUSH SS
1000:162b  50                   PUSH AX
1000:162c  6a02                 PUSH 0x2
1000:162e  e8670d               CALL 0x1000:2398
1000:1631  83c40a               ADD SP,0xa
1000:1634  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:1637  83e603               AND SI,0x3
1000:163a  8d46fe               LEA AX,[BP + -0x2]
1000:163d  16                   PUSH SS
1000:163e  50                   PUSH AX
1000:163f  8d46fa               LEA AX,[BP + -0x6]
1000:1642  16                   PUSH SS
1000:1643  50                   PUSH AX
1000:1644  6a02                 PUSH 0x2
1000:1646  e8a10d               CALL 0x1000:23ea
1000:1649  83c40a               ADD SP,0xa
1000:164c  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:164f  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:1652  a32c04               MOV [0x42c],AX
1000:1655  89162e04             MOV word ptr [0x42e],DX
1000:1659  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:165c  a31404               MOV [0x414],AX
1000:165f  8bc6                 MOV AX,SI
1000:1661  0bc6                 OR AX,SI
1000:1663  740b                 JZ 0x1000:1670
1000:1665  48                   DEC AX
1000:1666  740d                 JZ 0x1000:1675
1000:1668  48                   DEC AX
1000:1669  740f                 JZ 0x1000:167a
1000:166b  befeff               MOV SI,0xfffe
1000:166e  eb0f                 JMP 0x1000:167f
1000:1670  e85f07               CALL 0x1000:1dd2
1000:1673  eb08                 JMP 0x1000:167d
1000:1675  e84e08               CALL 0x1000:1ec6
1000:1678  eb03                 JMP 0x1000:167d
1000:167a  e85b09               CALL 0x1000:1fd8
1000:167d  8bf0                 MOV SI,AX
1000:167f  8bc6                 MOV AX,SI
1000:1681  5e                   POP SI
1000:1682  c9                   LEAVE
1000:1683  c3                   RET

; ==== FUNCTION FUN_1000_1684 entry=1000:1684 sig=undefined2 __cdecl16near FUN_1000_1684(uint param_1, uint param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined4 param_7, int * param_8, uint * param_9)
1000:1684  c8ea0200             ENTER 0x2ea,0x0
1000:1688  57                   PUSH DI
1000:1689  56                   PUSH SI
1000:168a  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:168d  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1690  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1693  8bf8                 MOV DI,AX
1000:1695  8956f4               MOV word ptr [BP + -0xc],DX
1000:1698  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:169d  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:16a0  8946f2               MOV word ptr [BP + -0xe],AX
1000:16a3  894ef6               MOV word ptr [BP + -0xa],CX
1000:16a6  eb0a                 JMP 0x1000:16b2
1000:16a8  8bf3                 MOV SI,BX
1000:16aa  03f3                 ADD SI,BX
1000:16ac  c742b80000           MOV word ptr [BP + SI + -0x48],0x0
1000:16b1  43                   INC BX
1000:16b2  83fb11               CMP BX,0x11
1000:16b5  72f1                 JC 0x1000:16a8
1000:16b7  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:16ba  268b35               MOV SI,word ptr ES:[DI]
1000:16bd  03f6                 ADD SI,SI
1000:16bf  ff42b8               INC word ptr [BP + SI + -0x48]
1000:16c2  47                   INC DI
1000:16c3  47                   INC DI
1000:16c4  e2f4                 LOOP 0x1000:16ba
1000:16c6  8b4604               MOV AX,word ptr [BP + 0x4]
1000:16c9  3946b8               CMP word ptr [BP + -0x48],AX
1000:16cc  7517                 JNZ 0x1000:16e5
1000:16ce  c45e18               LES BX,[BP + 0x18]
1000:16d1  26c7070000           MOV word ptr ES:[BX],0x0
1000:16d6  c45e14               LES BX,[BP + 0x14]
1000:16d9  2bc0                 SUB AX,AX
1000:16db  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:16df  268907               MOV word ptr ES:[BX],AX
1000:16e2  e9a603               JMP 0x1000:1a8b
1000:16e5  c45e18               LES BX,[BP + 0x18]
1000:16e8  bf0100               MOV DI,0x1
1000:16eb  268b0f               MOV CX,word ptr ES:[BX]
1000:16ee  894eea               MOV word ptr [BP + -0x16],CX
1000:16f1  eb0a                 JMP 0x1000:16fd
1000:16f3  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:16f6  36833900             CMP word ptr SS:[BX + DI],0x0
1000:16fa  7506                 JNZ 0x1000:1702
1000:16fc  47                   INC DI
1000:16fd  83ff10               CMP DI,0x10
1000:1700  76f1                 JBE 0x1000:16f3
1000:1702  897ee6               MOV word ptr [BP + -0x1a],DI
1000:1705  3bcf                 CMP CX,DI
1000:1707  7302                 JNC 0x1000:170b
1000:1709  8bcf                 MOV CX,DI
1000:170b  897ef8               MOV word ptr [BP + -0x8],DI
1000:170e  be1000               MOV SI,0x10
1000:1711  894eea               MOV word ptr [BP + -0x16],CX
1000:1714  8bf9                 MOV DI,CX
1000:1716  eb0a                 JMP 0x1000:1722
1000:1718  8d5ab8               LEA BX,[BP + SI + -0x48]
1000:171b  36833800             CMP word ptr SS:[BX + SI],0x0
1000:171f  7505                 JNZ 0x1000:1726
1000:1721  4e                   DEC SI
1000:1722  0bf6                 OR SI,SI
1000:1724  75f2                 JNZ 0x1000:1718
1000:1726  8976e2               MOV word ptr [BP + -0x1e],SI
1000:1729  3bfe                 CMP DI,SI
1000:172b  7602                 JBE 0x1000:172f
1000:172d  8bfe                 MOV DI,SI
1000:172f  8976f6               MOV word ptr [BP + -0xa],SI
1000:1732  c45e18               LES BX,[BP + 0x18]
1000:1735  26893f               MOV word ptr ES:[BX],DI
1000:1738  8a4ef8               MOV CL,byte ptr [BP + -0x8]
1000:173b  b80100               MOV AX,0x1
1000:173e  d3e0                 SHL AX,CL
1000:1740  8946e4               MOV word ptr [BP + -0x1c],AX
1000:1743  897eea               MOV word ptr [BP + -0x16],DI
1000:1746  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:1749  8bf0                 MOV SI,AX
1000:174b  397ef6               CMP word ptr [BP + -0xa],DI
1000:174e  7613                 JBE 0x1000:1763
1000:1750  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:1753  362b31               SUB SI,word ptr SS:[BX + DI]
1000:1756  7805                 JS 0x1000:175d
1000:1758  03f6                 ADD SI,SI
1000:175a  47                   INC DI
1000:175b  ebee                 JMP 0x1000:174b
1000:175d  b8fdff               MOV AX,0xfffd
1000:1760  e92a03               JMP 0x1000:1a8d
1000:1763  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:1766  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:1769  362b31               SUB SI,word ptr SS:[BX + DI]
1000:176c  78ef                 JS 0x1000:175d
1000:176e  360131               ADD word ptr SS:[BX + DI],SI
1000:1771  8d46ba               LEA AX,[BP + -0x46]
1000:1774  8bc8                 MOV CX,AX
1000:1776  8c56f4               MOV word ptr [BP + -0xc],SS
1000:1779  8d469a               LEA AX,[BP + -0x66]
1000:177c  8946fa               MOV word ptr [BP + -0x6],AX
1000:177f  8c56fc               MOV word ptr [BP + -0x4],SS
1000:1782  33c0                 XOR AX,AX
1000:1784  894698               MOV word ptr [BP + -0x68],AX
1000:1787  8946f8               MOV word ptr [BP + -0x8],AX
1000:178a  8976e4               MOV word ptr [BP + -0x1c],SI
1000:178d  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:1790  8bf8                 MOV DI,AX
1000:1792  eb14                 JMP 0x1000:17a8
1000:1794  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:1797  8bf1                 MOV SI,CX
1000:1799  41                   INC CX
1000:179a  41                   INC CX
1000:179b  26033c               ADD DI,word ptr ES:[SI]
1000:179e  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:17a1  8bf3                 MOV SI,BX
1000:17a3  43                   INC BX
1000:17a4  43                   INC BX
1000:17a5  26893c               MOV word ptr ES:[SI],DI
1000:17a8  ff4ef6               DEC word ptr [BP + -0xa]
1000:17ab  75e7                 JNZ 0x1000:1794
1000:17ad  33c9                 XOR CX,CX
1000:17af  8b4608               MOV AX,word ptr [BP + 0x8]
1000:17b2  8b560a               MOV DX,word ptr [BP + 0xa]
1000:17b5  8bf8                 MOV DI,AX
1000:17b7  8956f4               MOV word ptr [BP + -0xc],DX
1000:17ba  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:17bd  8bdf                 MOV BX,DI
1000:17bf  47                   INC DI
1000:17c0  47                   INC DI
1000:17c1  268b1f               MOV BX,word ptr ES:[BX]
1000:17c4  0bdb                 OR BX,BX
1000:17c6  7414                 JZ 0x1000:17dc
1000:17c8  8bf3                 MOV SI,BX
1000:17ca  03f3                 ADD SI,BX
1000:17cc  8d4296               LEA AX,[BP + SI + -0x6a]
1000:17cf  8b7296               MOV SI,word ptr [BP + SI + -0x6a]
1000:17d2  03f6                 ADD SI,SI
1000:17d4  8bd8                 MOV BX,AX
1000:17d6  898a16fd             MOV word ptr [BP + SI + 0xfd16],CX
1000:17da  ff07                 INC word ptr [BX]
1000:17dc  41                   INC CX
1000:17dd  3b4e04               CMP CX,word ptr [BP + 0x4]
1000:17e0  72d8                 JC 0x1000:17ba
1000:17e2  2bc0                 SUB AX,AX
1000:17e4  8946fc               MOV word ptr [BP + -0x4],AX
1000:17e7  8946fa               MOV word ptr [BP + -0x6],AX
1000:17ea  898658ff             MOV word ptr [BP + 0xff58],AX
1000:17ee  898656ff             MOV word ptr [BP + 0xff56],AX
1000:17f2  c746eeffff           MOV word ptr [BP + -0x12],0xffff
1000:17f7  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:17fa  f7d8                 NEG AX
1000:17fc  8946f0               MOV word ptr [BP + -0x10],AX
1000:17ff  8d8616fd             LEA AX,[BP + 0xfd16]
1000:1803  8946f2               MOV word ptr [BP + -0xe],AX
1000:1806  8c56f4               MOV word ptr [BP + -0xc],SS
1000:1809  33c0                 XOR AX,AX
1000:180b  8946ec               MOV word ptr [BP + -0x14],AX
1000:180e  894696               MOV word ptr [BP + -0x6a],AX
1000:1811  8946f6               MOV word ptr [BP + -0xa],AX
1000:1814  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:1817  3946e6               CMP word ptr [BP + -0x1a],AX
1000:181a  7e03                 JLE 0x1000:181f
1000:181c  e95c02               JMP 0x1000:1a7b
1000:181f  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:1822  03f6                 ADD SI,SI
1000:1824  8b42b8               MOV AX,word ptr [BP + SI + -0x48]
1000:1827  8946e8               MOV word ptr [BP + -0x18],AX
1000:182a  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:182d  ff4ee8               DEC word ptr [BP + -0x18]
1000:1830  0bc0                 OR AX,AX
1000:1832  7503                 JNZ 0x1000:1837
1000:1834  e92502               JMP 0x1000:1a5c
1000:1837  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:183a  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:183d  03c7                 ADD AX,DI
1000:183f  3b46e6               CMP AX,word ptr [BP + -0x1a]
1000:1842  7c03                 JL 0x1000:1847
1000:1844  e92e01               JMP 0x1000:1975
1000:1847  ff46ee               INC word ptr [BP + -0x12]
1000:184a  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:184d  017ef0               ADD word ptr [BP + -0x10],DI
1000:1850  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:1853  3bc7                 CMP AX,DI
1000:1855  7e09                 JLE 0x1000:1860
1000:1857  8bc7                 MOV AX,DI
1000:1859  eb0b                 JMP 0x1000:1866
1000:185b  8976f0               MOV word ptr [BP + -0x10],SI
1000:185e  ebca                 JMP 0x1000:182a
1000:1860  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:1863  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:1866  8946ec               MOV word ptr [BP + -0x14],AX
1000:1869  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:186c  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:186f  8946f8               MOV word ptr [BP + -0x8],AX
1000:1872  8bc8                 MOV CX,AX
1000:1874  b80100               MOV AX,0x1
1000:1877  d3e0                 SHL AX,CL
1000:1879  8946fe               MOV word ptr [BP + -0x2],AX
1000:187c  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:187f  41                   INC CX
1000:1880  3bc1                 CMP AX,CX
1000:1882  763a                 JBE 0x1000:18be
1000:1884  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:1887  03f6                 ADD SI,SI
1000:1889  8d42b8               LEA AX,[BP + SI + -0x48]
1000:188c  8946fa               MOV word ptr [BP + -0x6],AX
1000:188f  8c56fc               MOV word ptr [BP + -0x4],SS
1000:1892  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:1895  40                   INC AX
1000:1896  2946fe               SUB word ptr [BP + -0x2],AX
1000:1899  ff46f8               INC word ptr [BP + -0x8]
1000:189c  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:189f  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:18a2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:18a5  3946ec               CMP word ptr [BP + -0x14],AX
1000:18a8  7614                 JBE 0x1000:18be
1000:18aa  03f6                 ADD SI,SI
1000:18ac  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:18af  47                   INC DI
1000:18b0  47                   INC DI
1000:18b1  263935               CMP word ptr ES:[DI],SI
1000:18b4  7308                 JNC 0x1000:18be
1000:18b6  262b35               SUB SI,word ptr ES:[DI]
1000:18b9  ff46f8               INC word ptr [BP + -0x8]
1000:18bc  ebe4                 JMP 0x1000:18a2
1000:18be  8a4ef8               MOV CL,byte ptr [BP + -0x8]
1000:18c1  b80100               MOV AX,0x1
1000:18c4  d3e0                 SHL AX,CL
1000:18c6  8946ec               MOV word ptr [BP + -0x14],AX
1000:18c9  40                   INC AX
1000:18ca  c1e003               SHL AX,0x3
1000:18cd  50                   PUSH AX
1000:18ce  e89b0e               CALL 0x1000:276c
1000:18d1  5b                   POP BX
1000:18d2  8946fa               MOV word ptr [BP + -0x6],AX
1000:18d5  8956fc               MOV word ptr [BP + -0x4],DX
1000:18d8  0bd0                 OR DX,AX
1000:18da  7503                 JNZ 0x1000:18df
1000:18dc  e98301               JMP 0x1000:1a62
1000:18df  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:18e2  050800               ADD AX,0x8
1000:18e5  c45e14               LES BX,[BP + 0x14]
1000:18e8  268907               MOV word ptr ES:[BX],AX
1000:18eb  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:18ef  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:18f2  41                   INC CX
1000:18f3  010e1204             ADD word ptr [0x412],CX
1000:18f7  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:18fa  8b5efc               MOV BX,word ptr [BP + -0x4]
1000:18fd  894e14               MOV word ptr [BP + 0x14],CX
1000:1900  895e16               MOV word ptr [BP + 0x16],BX
1000:1903  8ec3                 MOV BX,ES
1000:1905  8bd9                 MOV BX,CX
1000:1907  2bc9                 SUB CX,CX
1000:1909  26894f02             MOV word ptr ES:[BX + 0x2],CX
1000:190d  26890f               MOV word ptr ES:[BX],CX
1000:1910  8946fa               MOV word ptr [BP + -0x6],AX
1000:1913  8956fc               MOV word ptr [BP + -0x4],DX
1000:1916  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1919  c1e602               SHL SI,0x2
1000:191c  898256ff             MOV word ptr [BP + SI + 0xff56],AX
1000:1920  899258ff             MOV word ptr [BP + SI + 0xff58],DX
1000:1924  394eee               CMP word ptr [BP + -0x12],CX
1000:1927  7503                 JNZ 0x1000:192c
1000:1929  e90bff               JMP 0x1000:1837
1000:192c  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:192f  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1932  03f6                 ADD SI,SI
1000:1934  894296               MOV word ptr [BP + SI + -0x6a],AX
1000:1937  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:193a  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:193d  894eda               MOV word ptr [BP + -0x26],CX
1000:1940  8956dc               MOV word ptr [BP + -0x24],DX
1000:1943  8a4eea               MOV CL,byte ptr [BP + -0x16]
1000:1946  884ee0               MOV byte ptr [BP + -0x20],CL
1000:1949  8a56f8               MOV DL,byte ptr [BP + -0x8]
1000:194c  80c210               ADD DL,0x10
1000:194f  8856e1               MOV byte ptr [BP + -0x1f],DL
1000:1952  8bd8                 MOV BX,AX
1000:1954  8a4ef0               MOV CL,byte ptr [BP + -0x10]
1000:1957  2a4eea               SUB CL,byte ptr [BP + -0x16]
1000:195a  d3eb                 SHR BX,CL
1000:195c  c1e303               SHL BX,0x3
1000:195f  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1962  c1e602               SHL SI,0x2
1000:1965  c4b252ff             LES SI,[BP + SI + 0xff52]
1000:1969  8d38                 LEA DI,[BX + SI]
1000:196b  8d76da               LEA SI,[BP + -0x26]
1000:196e  a5                   MOVSW ES:DI,SI
1000:196f  a5                   MOVSW ES:DI,SI
1000:1970  a5                   MOVSW ES:DI,SI
1000:1971  a5                   MOVSW ES:DI,SI
1000:1972  e9c2fe               JMP 0x1000:1837
1000:1975  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:1978  8a46e6               MOV AL,byte ptr [BP + -0x1a]
1000:197b  8bcf                 MOV CX,DI
1000:197d  2ac1                 SUB AL,CL
1000:197f  8846e0               MOV byte ptr [BP + -0x20],AL
1000:1982  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:1985  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1988  03c0                 ADD AX,AX
1000:198a  8d8e16fd             LEA CX,[BP + 0xfd16]
1000:198e  03c1                 ADD AX,CX
1000:1990  3bc6                 CMP AX,SI
1000:1992  7706                 JA 0x1000:199a
1000:1994  c646e1ff             MOV byte ptr [BP + -0x1f],0xff
1000:1998  eb40                 JMP 0x1000:19da
1000:199a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:199d  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:19a0  263904               CMP word ptr ES:[SI],AX
1000:19a3  7313                 JNC 0x1000:19b8
1000:19a5  268b04               MOV AX,word ptr ES:[SI]
1000:19a8  8946de               MOV word ptr [BP + -0x22],AX
1000:19ab  3d0001               CMP AX,0x100
1000:19ae  7304                 JNC 0x1000:19b4
1000:19b0  b010                 MOV AL,0x10
1000:19b2  eb21                 JMP 0x1000:19d5
1000:19b4  b00f                 MOV AL,0xf
1000:19b6  eb1d                 JMP 0x1000:19d5
1000:19b8  268b1c               MOV BX,word ptr ES:[SI]
1000:19bb  2bd8                 SUB BX,AX
1000:19bd  03db                 ADD BX,BX
1000:19bf  8bc3                 MOV AX,BX
1000:19c1  035e0c               ADD BX,word ptr [BP + 0xc]
1000:19c4  8e460e               MOV ES,word ptr [BP + 0xe]
1000:19c7  268b0f               MOV CX,word ptr ES:[BX]
1000:19ca  894ede               MOV word ptr [BP + -0x22],CX
1000:19cd  c45e10               LES BX,[BP + 0x10]
1000:19d0  03d8                 ADD BX,AX
1000:19d2  268a07               MOV AL,byte ptr ES:[BX]
1000:19d5  8846e1               MOV byte ptr [BP + -0x1f],AL
1000:19d8  46                   INC SI
1000:19d9  46                   INC SI
1000:19da  8976f2               MOV word ptr [BP + -0xe],SI
1000:19dd  8a4ee6               MOV CL,byte ptr [BP + -0x1a]
1000:19e0  8bc7                 MOV AX,DI
1000:19e2  2ac8                 SUB CL,AL
1000:19e4  ba0100               MOV DX,0x1
1000:19e7  d3e2                 SHL DX,CL
1000:19e9  8956fe               MOV word ptr [BP + -0x2],DX
1000:19ec  8ac8                 MOV CL,AL
1000:19ee  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:19f1  d3e8                 SHR AX,CL
1000:19f3  8946f8               MOV word ptr [BP + -0x8],AX
1000:19f6  eb17                 JMP 0x1000:1a0f
1000:19f8  8bd8                 MOV BX,AX
1000:19fa  c1e303               SHL BX,0x3
1000:19fd  c476fa               LES SI,[BP + -0x6]
1000:1a00  8d38                 LEA DI,[BX + SI]
1000:1a02  8d76da               LEA SI,[BP + -0x26]
1000:1a05  a5                   MOVSW ES:DI,SI
1000:1a06  a5                   MOVSW ES:DI,SI
1000:1a07  a5                   MOVSW ES:DI,SI
1000:1a08  a5                   MOVSW ES:DI,SI
1000:1a09  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1a0c  0146f8               ADD word ptr [BP + -0x8],AX
1000:1a0f  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1a12  3946ec               CMP word ptr [BP + -0x14],AX
1000:1a15  77e1                 JA 0x1000:19f8
1000:1a17  8a4ee6               MOV CL,byte ptr [BP + -0x1a]
1000:1a1a  be0100               MOV SI,0x1
1000:1a1d  fec9                 DEC CL
1000:1a1f  d3e6                 SHL SI,CL
1000:1a21  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:1a24  eb04                 JMP 0x1000:1a2a
1000:1a26  33fe                 XOR DI,SI
1000:1a28  d1ee                 SHR SI,0x1
1000:1a2a  85f7                 TEST DI,SI
1000:1a2c  75f8                 JNZ 0x1000:1a26
1000:1a2e  897ef6               MOV word ptr [BP + -0xa],DI
1000:1a31  3176f6               XOR word ptr [BP + -0xa],SI
1000:1a34  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:1a37  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:1a3a  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1a3d  895eee               MOV word ptr [BP + -0x12],BX
1000:1a40  8bfb                 MOV DI,BX
1000:1a42  03fb                 ADD DI,BX
1000:1a44  8bce                 MOV CX,SI
1000:1a46  b80100               MOV AX,0x1
1000:1a49  d3e0                 SHL AX,CL
1000:1a4b  48                   DEC AX
1000:1a4c  23c2                 AND AX,DX
1000:1a4e  3b4396               CMP AX,word ptr [BP + DI + -0x6a]
1000:1a51  7503                 JNZ 0x1000:1a56
1000:1a53  e905fe               JMP 0x1000:185b
1000:1a56  2b76ea               SUB SI,word ptr [BP + -0x16]
1000:1a59  4b                   DEC BX
1000:1a5a  ebe1                 JMP 0x1000:1a3d
1000:1a5c  ff46e6               INC word ptr [BP + -0x1a]
1000:1a5f  e9b2fd               JMP 0x1000:1814
1000:1a62  837eee00             CMP word ptr [BP + -0x12],0x0
1000:1a66  740e                 JZ 0x1000:1a76
1000:1a68  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:1a6c  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:1a70  e81f00               CALL 0x1000:1a92
1000:1a73  83c404               ADD SP,0x4
1000:1a76  b8feff               MOV AX,0xfffe
1000:1a79  eb12                 JMP 0x1000:1a8d
1000:1a7b  3d0100               CMP AX,0x1
1000:1a7e  740b                 JZ 0x1000:1a8b
1000:1a80  837ee400             CMP word ptr [BP + -0x1c],0x0
1000:1a84  7405                 JZ 0x1000:1a8b
1000:1a86  b8ffff               MOV AX,0xffff
1000:1a89  eb02                 JMP 0x1000:1a8d
1000:1a8b  33c0                 XOR AX,AX
1000:1a8d  5e                   POP SI
1000:1a8e  5f                   POP DI
1000:1a8f  c9                   LEAVE
1000:1a90  c3                   RET
; undefined 1 bytes at 1000:1a91

; ==== FUNCTION FUN_1000_1a92 entry=1000:1a92 sig=undefined __cdecl16near FUN_1000_1a92(int param_1, int param_2)
1000:1a92  c8080000             ENTER 0x8,0x0
1000:1a96  57                   PUSH DI
1000:1a97  56                   PUSH SI
1000:1a98  8b7604               MOV SI,word ptr [BP + 0x4]
1000:1a9b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1a9e  8956fa               MOV word ptr [BP + -0x6],DX
1000:1aa1  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1aa4  0bc6                 OR AX,SI
1000:1aa6  741f                 JZ 0x1000:1ac7
1000:1aa8  83ee08               SUB SI,0x8
1000:1aab  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1aae  268b04               MOV AX,word ptr ES:[SI]
1000:1ab1  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:1ab5  8bf8                 MOV DI,AX
1000:1ab7  8956fe               MOV word ptr [BP + -0x2],DX
1000:1aba  e8670d               CALL 0x1000:2824
1000:1abd  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1ac0  8bf7                 MOV SI,DI
1000:1ac2  8946fa               MOV word ptr [BP + -0x6],AX
1000:1ac5  ebda                 JMP 0x1000:1aa1
1000:1ac7  5e                   POP SI
1000:1ac8  5f                   POP DI
1000:1ac9  c9                   LEAVE
1000:1aca  c3                   RET
; undefined 1 bytes at 1000:1acb

; ==== FUNCTION FUN_1000_1acc entry=1000:1acc sig=undefined2 __cdecl16near FUN_1000_1acc(int param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, uint param_6)
1000:1acc  c8220000             ENTER 0x22,0x0
1000:1ad0  57                   PUSH DI
1000:1ad1  56                   PUSH SI
1000:1ad2  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1ad5  03db                 ADD BX,BX
1000:1ad7  8b873a01             MOV AX,word ptr [BX + 0x13a]
1000:1adb  8946ec               MOV word ptr [BP + -0x14],AX
1000:1ade  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:1ae1  03db                 ADD BX,BX
1000:1ae3  8b873a01             MOV AX,word ptr [BX + 0x13a]
1000:1ae7  8946ea               MOV word ptr [BP + -0x16],AX
1000:1aea  a11a04               MOV AX,[0x41a]
1000:1aed  8946f6               MOV word ptr [BP + -0xa],AX
1000:1af0  a12c04               MOV AX,[0x42c]
1000:1af3  8b162e04             MOV DX,word ptr [0x42e]
1000:1af7  8946ee               MOV word ptr [BP + -0x12],AX
1000:1afa  8956f0               MOV word ptr [BP + -0x10],DX
1000:1afd  a11404               MOV AX,[0x414]
1000:1b00  8946f4               MOV word ptr [BP + -0xc],AX
1000:1b03  e99b02               JMP 0x1000:1da1
1000:1b06  8d46f4               LEA AX,[BP + -0xc]
1000:1b09  16                   PUSH SS
1000:1b0a  50                   PUSH AX
1000:1b0b  8d46ee               LEA AX,[BP + -0x12]
1000:1b0e  16                   PUSH SS
1000:1b0f  50                   PUSH AX
1000:1b10  ff7608               PUSH word ptr [BP + 0x8]
1000:1b13  e88208               CALL 0x1000:2398
1000:1b16  83c40a               ADD SP,0xa
1000:1b19  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1b1c  2346ec               AND AX,word ptr [BP + -0x14]
1000:1b1f  c1e003               SHL AX,0x3
1000:1b22  034604               ADD AX,word ptr [BP + 0x4]
1000:1b25  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1b28  8946fa               MOV word ptr [BP + -0x6],AX
1000:1b2b  8956fc               MOV word ptr [BP + -0x4],DX
1000:1b2e  8bd8                 MOV BX,AX
1000:1b30  8ec2                 MOV DX,ES
1000:1b32  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1b36  2ae4                 SUB AH,AH
1000:1b38  8946fe               MOV word ptr [BP + -0x2],AX
1000:1b3b  3d1000               CMP AX,0x10
1000:1b3e  7671                 JBE 0x1000:1bb1
1000:1b40  8bf0                 MOV SI,AX
1000:1b42  8bfb                 MOV DI,BX
1000:1b44  81feff00             CMP SI,0xff
1000:1b48  7503                 JNZ 0x1000:1b4d
1000:1b4a  e97d02               JMP 0x1000:1dca
1000:1b4d  8d4ef4               LEA CX,[BP + -0xc]
1000:1b50  16                   PUSH SS
1000:1b51  51                   PUSH CX
1000:1b52  8d56ee               LEA DX,[BP + -0x12]
1000:1b55  16                   PUSH SS
1000:1b56  52                   PUSH DX
1000:1b57  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1b5a  268a5d06             MOV BL,byte ptr ES:[DI + 0x6]
1000:1b5e  2aff                 SUB BH,BH
1000:1b60  53                   PUSH BX
1000:1b61  e88608               CALL 0x1000:23ea
1000:1b64  83c40a               ADD SP,0xa
1000:1b67  8d46f4               LEA AX,[BP + -0xc]
1000:1b6a  16                   PUSH SS
1000:1b6b  50                   PUSH AX
1000:1b6c  8d46ee               LEA AX,[BP + -0x12]
1000:1b6f  16                   PUSH SS
1000:1b70  50                   PUSH AX
1000:1b71  83ee10               SUB SI,0x10
1000:1b74  56                   PUSH SI
1000:1b75  e82008               CALL 0x1000:2398
1000:1b78  83c40a               ADD SP,0xa
1000:1b7b  8bde                 MOV BX,SI
1000:1b7d  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1b80  8b983a01             MOV BX,word ptr [BX + SI + 0x13a]
1000:1b84  235eee               AND BX,word ptr [BP + -0x12]
1000:1b87  c1e303               SHL BX,0x3
1000:1b8a  897ee6               MOV word ptr [BP + -0x1a],DI
1000:1b8d  8c46e8               MOV word ptr [BP + -0x18],ES
1000:1b90  8bc3                 MOV AX,BX
1000:1b92  8bdf                 MOV BX,DI
1000:1b94  26c41f               LES BX,ES:[BX]
1000:1b97  03d8                 ADD BX,AX
1000:1b99  8bfb                 MOV DI,BX
1000:1b9b  8c46fc               MOV word ptr [BP + -0x4],ES
1000:1b9e  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1ba2  2ae4                 SUB AH,AH
1000:1ba4  8bf0                 MOV SI,AX
1000:1ba6  3d1000               CMP AX,0x10
1000:1ba9  7799                 JA 0x1000:1b44
1000:1bab  895efa               MOV word ptr [BP + -0x6],BX
1000:1bae  8946fe               MOV word ptr [BP + -0x2],AX
1000:1bb1  8bf3                 MOV SI,BX
1000:1bb3  8d46f4               LEA AX,[BP + -0xc]
1000:1bb6  16                   PUSH SS
1000:1bb7  50                   PUSH AX
1000:1bb8  8d46ee               LEA AX,[BP + -0x12]
1000:1bbb  16                   PUSH SS
1000:1bbc  50                   PUSH AX
1000:1bbd  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1bc0  268a4406             MOV AL,byte ptr ES:[SI + 0x6]
1000:1bc4  2ae4                 SUB AH,AH
1000:1bc6  50                   PUSH AX
1000:1bc7  e82008               CALL 0x1000:23ea
1000:1bca  83c40a               ADD SP,0xa
1000:1bcd  837efe10             CMP word ptr [BP + -0x2],0x10
1000:1bd1  752f                 JNZ 0x1000:1c02
1000:1bd3  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1bd6  268a4404             MOV AL,byte ptr ES:[SI + 0x4]
1000:1bda  c41e7403             LES BX,[0x374]
1000:1bde  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:1be1  268800               MOV byte ptr ES:[BX + SI],AL
1000:1be4  ff46f6               INC word ptr [BP + -0xa]
1000:1be7  817ef60080           CMP word ptr [BP + -0xa],0x8000
1000:1bec  7403                 JZ 0x1000:1bf1
1000:1bee  e9b001               JMP 0x1000:1da1
1000:1bf1  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1bf4  a31a04               MOV [0x41a],AX
1000:1bf7  e80c08               CALL 0x1000:2406
1000:1bfa  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:1bff  e99f01               JMP 0x1000:1da1
1000:1c02  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:1c05  83fe0f               CMP SI,0xf
1000:1c08  7503                 JNZ 0x1000:1c0d
1000:1c0a  e9a001               JMP 0x1000:1dad
1000:1c0d  8d4ef4               LEA CX,[BP + -0xc]
1000:1c10  16                   PUSH SS
1000:1c11  51                   PUSH CX
1000:1c12  8d56ee               LEA DX,[BP + -0x12]
1000:1c15  16                   PUSH SS
1000:1c16  52                   PUSH DX
1000:1c17  56                   PUSH SI
1000:1c18  e87d07               CALL 0x1000:2398
1000:1c1b  8bde                 MOV BX,SI
1000:1c1d  83c40a               ADD SP,0xa
1000:1c20  8b803a01             MOV AX,word ptr [BX + SI + 0x13a]
1000:1c24  2346ee               AND AX,word ptr [BP + -0x12]
1000:1c27  c45efa               LES BX,[BP + -0x6]
1000:1c2a  26034704             ADD AX,word ptr ES:[BX + 0x4]
1000:1c2e  8946f2               MOV word ptr [BP + -0xe],AX
1000:1c31  8d46f4               LEA AX,[BP + -0xc]
1000:1c34  16                   PUSH SS
1000:1c35  50                   PUSH AX
1000:1c36  8d46ee               LEA AX,[BP + -0x12]
1000:1c39  16                   PUSH SS
1000:1c3a  50                   PUSH AX
1000:1c3b  56                   PUSH SI
1000:1c3c  e8ab07               CALL 0x1000:23ea
1000:1c3f  83c40a               ADD SP,0xa
1000:1c42  8d46f4               LEA AX,[BP + -0xc]
1000:1c45  16                   PUSH SS
1000:1c46  50                   PUSH AX
1000:1c47  8d46ee               LEA AX,[BP + -0x12]
1000:1c4a  16                   PUSH SS
1000:1c4b  50                   PUSH AX
1000:1c4c  ff760e               PUSH word ptr [BP + 0xe]
1000:1c4f  e84607               CALL 0x1000:2398
1000:1c52  83c40a               ADD SP,0xa
1000:1c55  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1c58  2346ea               AND AX,word ptr [BP + -0x16]
1000:1c5b  c1e003               SHL AX,0x3
1000:1c5e  03460a               ADD AX,word ptr [BP + 0xa]
1000:1c61  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1c64  8946fa               MOV word ptr [BP + -0x6],AX
1000:1c67  8956fc               MOV word ptr [BP + -0x4],DX
1000:1c6a  8bd8                 MOV BX,AX
1000:1c6c  8ec2                 MOV DX,ES
1000:1c6e  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1c72  2ae4                 SUB AH,AH
1000:1c74  8bf0                 MOV SI,AX
1000:1c76  3d1000               CMP AX,0x10
1000:1c79  7703                 JA 0x1000:1c7e
1000:1c7b  e9dc00               JMP 0x1000:1d5a
1000:1c7e  8bfb                 MOV DI,BX
1000:1c80  81feff00             CMP SI,0xff
1000:1c84  7503                 JNZ 0x1000:1c89
1000:1c86  e94101               JMP 0x1000:1dca
1000:1c89  8d4ef4               LEA CX,[BP + -0xc]
1000:1c8c  16                   PUSH SS
1000:1c8d  51                   PUSH CX
1000:1c8e  8d56ee               LEA DX,[BP + -0x12]
1000:1c91  16                   PUSH SS
1000:1c92  52                   PUSH DX
1000:1c93  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1c96  268a5d06             MOV BL,byte ptr ES:[DI + 0x6]
1000:1c9a  2aff                 SUB BH,BH
1000:1c9c  53                   PUSH BX
1000:1c9d  e84a07               CALL 0x1000:23ea
1000:1ca0  83c40a               ADD SP,0xa
1000:1ca3  8d46f4               LEA AX,[BP + -0xc]
1000:1ca6  16                   PUSH SS
1000:1ca7  50                   PUSH AX
1000:1ca8  8d46ee               LEA AX,[BP + -0x12]
1000:1cab  16                   PUSH SS
1000:1cac  50                   PUSH AX
1000:1cad  83ee10               SUB SI,0x10
1000:1cb0  56                   PUSH SI
1000:1cb1  e8e406               CALL 0x1000:2398
1000:1cb4  83c40a               ADD SP,0xa
1000:1cb7  8bde                 MOV BX,SI
1000:1cb9  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1cbc  8b983a01             MOV BX,word ptr [BX + SI + 0x13a]
1000:1cc0  235eee               AND BX,word ptr [BP + -0x12]
1000:1cc3  c1e303               SHL BX,0x3
1000:1cc6  897ee2               MOV word ptr [BP + -0x1e],DI
1000:1cc9  8c46e4               MOV word ptr [BP + -0x1c],ES
1000:1ccc  8bc3                 MOV AX,BX
1000:1cce  8bdf                 MOV BX,DI
1000:1cd0  26c41f               LES BX,ES:[BX]
1000:1cd3  03d8                 ADD BX,AX
1000:1cd5  8bfb                 MOV DI,BX
1000:1cd7  8c46fc               MOV word ptr [BP + -0x4],ES
1000:1cda  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1cde  2ae4                 SUB AH,AH
1000:1ce0  8bf0                 MOV SI,AX
1000:1ce2  3d1000               CMP AX,0x10
1000:1ce5  7799                 JA 0x1000:1c80
1000:1ce7  8d4ef4               LEA CX,[BP + -0xc]
1000:1cea  16                   PUSH SS
1000:1ceb  51                   PUSH CX
1000:1cec  8d56ee               LEA DX,[BP + -0x12]
1000:1cef  16                   PUSH SS
1000:1cf0  52                   PUSH DX
1000:1cf1  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:1cf4  268a5d06             MOV BL,byte ptr ES:[DI + 0x6]
1000:1cf8  2aff                 SUB BH,BH
1000:1cfa  53                   PUSH BX
1000:1cfb  897ede               MOV word ptr [BP + -0x22],DI
1000:1cfe  8c46e0               MOV word ptr [BP + -0x20],ES
1000:1d01  e8e606               CALL 0x1000:23ea
1000:1d04  83c40a               ADD SP,0xa
1000:1d07  8d46f4               LEA AX,[BP + -0xc]
1000:1d0a  16                   PUSH SS
1000:1d0b  50                   PUSH AX
1000:1d0c  8d46ee               LEA AX,[BP + -0x12]
1000:1d0f  16                   PUSH SS
1000:1d10  50                   PUSH AX
1000:1d11  56                   PUSH SI
1000:1d12  e88306               CALL 0x1000:2398
1000:1d15  83c40a               ADD SP,0xa
1000:1d18  8bc6                 MOV AX,SI
1000:1d1a  03f6                 ADD SI,SI
1000:1d1c  8b8c3a01             MOV CX,word ptr [SI + 0x13a]
1000:1d20  234eee               AND CX,word ptr [BP + -0x12]
1000:1d23  2b4ef6               SUB CX,word ptr [BP + -0xa]
1000:1d26  f7d9                 NEG CX
1000:1d28  c45ede               LES BX,[BP + -0x22]
1000:1d2b  262b4f04             SUB CX,word ptr ES:[BX + 0x4]
1000:1d2f  894ef8               MOV word ptr [BP + -0x8],CX
1000:1d32  8d4ef4               LEA CX,[BP + -0xc]
1000:1d35  16                   PUSH SS
1000:1d36  51                   PUSH CX
1000:1d37  8d4eee               LEA CX,[BP + -0x12]
1000:1d3a  16                   PUSH SS
1000:1d3b  51                   PUSH CX
1000:1d3c  50                   PUSH AX
1000:1d3d  e8aa06               CALL 0x1000:23ea
1000:1d40  83c40a               ADD SP,0xa
1000:1d43  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1d46  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:1d49  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:1d4c  80e67f               AND DH,0x7f
1000:1d4f  3bd7                 CMP DX,DI
1000:1d51  760b                 JBE 0x1000:1d5e
1000:1d53  b90080               MOV CX,0x8000
1000:1d56  2bca                 SUB CX,DX
1000:1d58  eb09                 JMP 0x1000:1d63
1000:1d5a  8bfb                 MOV DI,BX
1000:1d5c  eb89                 JMP 0x1000:1ce7
1000:1d5e  b90080               MOV CX,0x8000
1000:1d61  2bcf                 SUB CX,DI
1000:1d63  3bcb                 CMP CX,BX
1000:1d65  7602                 JBE 0x1000:1d69
1000:1d67  8bcb                 MOV CX,BX
1000:1d69  2bd9                 SUB BX,CX
1000:1d6b  895ef2               MOV word ptr [BP + -0xe],BX
1000:1d6e  8956f8               MOV word ptr [BP + -0x8],DX
1000:1d71  8bf2                 MOV SI,DX
1000:1d73  8e067603             MOV ES,word ptr [0x376]
1000:1d77  8b1e7403             MOV BX,word ptr [0x374]
1000:1d7b  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:1d7e  268801               MOV byte ptr ES:[BX + DI],AL
1000:1d81  47                   INC DI
1000:1d82  46                   INC SI
1000:1d83  e2f2                 LOOP 0x1000:1d77
1000:1d85  8976f8               MOV word ptr [BP + -0x8],SI
1000:1d88  81ff0080             CMP DI,0x8000
1000:1d8c  7509                 JNZ 0x1000:1d97
1000:1d8e  893e1a04             MOV word ptr [0x41a],DI
1000:1d92  e87106               CALL 0x1000:2406
1000:1d95  33ff                 XOR DI,DI
1000:1d97  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1d9a  0bdb                 OR BX,BX
1000:1d9c  75ab                 JNZ 0x1000:1d49
1000:1d9e  897ef6               MOV word ptr [BP + -0xa],DI
1000:1da1  833ea00300           CMP word ptr [0x3a0],0x0
1000:1da6  7503                 JNZ 0x1000:1dab
1000:1da8  e95bfd               JMP 0x1000:1b06
1000:1dab  eb1d                 JMP 0x1000:1dca
1000:1dad  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1db0  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:1db3  a32c04               MOV [0x42c],AX
1000:1db6  89162e04             MOV word ptr [0x42e],DX
1000:1dba  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:1dbd  a31404               MOV [0x414],AX
1000:1dc0  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1dc3  a31a04               MOV [0x41a],AX
1000:1dc6  33c0                 XOR AX,AX
1000:1dc8  eb03                 JMP 0x1000:1dcd
1000:1dca  b8ffff               MOV AX,0xffff
1000:1dcd  5e                   POP SI
1000:1dce  5f                   POP DI
1000:1dcf  c9                   LEAVE
1000:1dd0  c3                   RET
; undefined 1 bytes at 1000:1dd1

; ==== FUNCTION FUN_1000_1dd2 entry=1000:1dd2 sig=undefined2 __cdecl16near FUN_1000_1dd2(void)
1000:1dd2  c8060000             ENTER 0x6,0x0
1000:1dd6  57                   PUSH DI
1000:1dd7  56                   PUSH SI
1000:1dd8  8b361a04             MOV SI,word ptr [0x41a]
1000:1ddc  a12c04               MOV AX,[0x42c]
1000:1ddf  8b162e04             MOV DX,word ptr [0x42e]
1000:1de3  8946fa               MOV word ptr [BP + -0x6],AX
1000:1de6  8956fc               MOV word ptr [BP + -0x4],DX
1000:1de9  a11404               MOV AX,[0x414]
1000:1dec  8946fe               MOV word ptr [BP + -0x2],AX
1000:1def  8d56fe               LEA DX,[BP + -0x2]
1000:1df2  16                   PUSH SS
1000:1df3  52                   PUSH DX
1000:1df4  8d5efa               LEA BX,[BP + -0x6]
1000:1df7  16                   PUSH SS
1000:1df8  53                   PUSH BX
1000:1df9  250700               AND AX,0x7
1000:1dfc  50                   PUSH AX
1000:1dfd  e8ea05               CALL 0x1000:23ea
1000:1e00  83c40a               ADD SP,0xa
1000:1e03  8d46fe               LEA AX,[BP + -0x2]
1000:1e06  16                   PUSH SS
1000:1e07  50                   PUSH AX
1000:1e08  8d46fa               LEA AX,[BP + -0x6]
1000:1e0b  16                   PUSH SS
1000:1e0c  50                   PUSH AX
1000:1e0d  6a10                 PUSH 0x10
1000:1e0f  e88605               CALL 0x1000:2398
1000:1e12  83c40a               ADD SP,0xa
1000:1e15  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:1e18  8d46fe               LEA AX,[BP + -0x2]
1000:1e1b  16                   PUSH SS
1000:1e1c  50                   PUSH AX
1000:1e1d  8d46fa               LEA AX,[BP + -0x6]
1000:1e20  16                   PUSH SS
1000:1e21  50                   PUSH AX
1000:1e22  6a10                 PUSH 0x10
1000:1e24  e8c305               CALL 0x1000:23ea
1000:1e27  83c40a               ADD SP,0xa
1000:1e2a  8d46fe               LEA AX,[BP + -0x2]
1000:1e2d  16                   PUSH SS
1000:1e2e  50                   PUSH AX
1000:1e2f  8d46fa               LEA AX,[BP + -0x6]
1000:1e32  16                   PUSH SS
1000:1e33  50                   PUSH AX
1000:1e34  6a10                 PUSH 0x10
1000:1e36  e85f05               CALL 0x1000:2398
1000:1e39  83c40a               ADD SP,0xa
1000:1e3c  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1e3f  f7d0                 NOT AX
1000:1e41  3bc7                 CMP AX,DI
1000:1e43  7405                 JZ 0x1000:1e4a
1000:1e45  b8ffff               MOV AX,0xffff
1000:1e48  eb77                 JMP 0x1000:1ec1
1000:1e4a  8d46fe               LEA AX,[BP + -0x2]
1000:1e4d  16                   PUSH SS
1000:1e4e  50                   PUSH AX
1000:1e4f  8d46fa               LEA AX,[BP + -0x6]
1000:1e52  16                   PUSH SS
1000:1e53  50                   PUSH AX
1000:1e54  6a10                 PUSH 0x10
1000:1e56  e89105               CALL 0x1000:23ea
1000:1e59  83c40a               ADD SP,0xa
1000:1e5c  eb46                 JMP 0x1000:1ea4
1000:1e5e  833ea00300           CMP word ptr [0x3a0],0x0
1000:1e63  75e0                 JNZ 0x1000:1e45
1000:1e65  8d46fe               LEA AX,[BP + -0x2]
1000:1e68  16                   PUSH SS
1000:1e69  50                   PUSH AX
1000:1e6a  8d46fa               LEA AX,[BP + -0x6]
1000:1e6d  16                   PUSH SS
1000:1e6e  50                   PUSH AX
1000:1e6f  6a08                 PUSH 0x8
1000:1e71  e82405               CALL 0x1000:2398
1000:1e74  83c40a               ADD SP,0xa
1000:1e77  c41e7403             LES BX,[0x374]
1000:1e7b  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:1e7e  268800               MOV byte ptr ES:[BX + SI],AL
1000:1e81  46                   INC SI
1000:1e82  81fe0080             CMP SI,0x8000
1000:1e86  7509                 JNZ 0x1000:1e91
1000:1e88  89361a04             MOV word ptr [0x41a],SI
1000:1e8c  e87705               CALL 0x1000:2406
1000:1e8f  33f6                 XOR SI,SI
1000:1e91  8d46fe               LEA AX,[BP + -0x2]
1000:1e94  16                   PUSH SS
1000:1e95  50                   PUSH AX
1000:1e96  8d46fa               LEA AX,[BP + -0x6]
1000:1e99  16                   PUSH SS
1000:1e9a  50                   PUSH AX
1000:1e9b  6a08                 PUSH 0x8
1000:1e9d  e84a05               CALL 0x1000:23ea
1000:1ea0  83c40a               ADD SP,0xa
1000:1ea3  4f                   DEC DI
1000:1ea4  0bff                 OR DI,DI
1000:1ea6  75b6                 JNZ 0x1000:1e5e
1000:1ea8  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1eab  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:1eae  a32c04               MOV [0x42c],AX
1000:1eb1  89162e04             MOV word ptr [0x42e],DX
1000:1eb5  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1eb8  a31404               MOV [0x414],AX
1000:1ebb  89361a04             MOV word ptr [0x41a],SI
1000:1ebf  33c0                 XOR AX,AX
1000:1ec1  5e                   POP SI
1000:1ec2  5f                   POP DI
1000:1ec3  c9                   LEAVE
1000:1ec4  c3                   RET
; undefined 1 bytes at 1000:1ec5

; ==== FUNCTION FUN_1000_1ec6 entry=1000:1ec6 sig=int __cdecl16near FUN_1000_1ec6(void)
1000:1ec6  c84c0200             ENTER 0x24c,0x0
1000:1eca  56                   PUSH SI
1000:1ecb  33db                 XOR BX,BX
1000:1ecd  8bf3                 MOV SI,BX
1000:1ecf  03f3                 ADD SI,BX
1000:1ed1  c782b4fd0800         MOV word ptr [BP + SI + 0xfdb4],0x8
1000:1ed7  43                   INC BX
1000:1ed8  81fb9000             CMP BX,0x90
1000:1edc  7cef                 JL 0x1000:1ecd
1000:1ede  eb0b                 JMP 0x1000:1eeb
1000:1ee0  8bf3                 MOV SI,BX
1000:1ee2  03f3                 ADD SI,BX
1000:1ee4  c782b4fd0900         MOV word ptr [BP + SI + 0xfdb4],0x9
1000:1eea  43                   INC BX
1000:1eeb  81fb0001             CMP BX,0x100
1000:1eef  7cef                 JL 0x1000:1ee0
1000:1ef1  eb0b                 JMP 0x1000:1efe
1000:1ef3  8bf3                 MOV SI,BX
1000:1ef5  03f3                 ADD SI,BX
1000:1ef7  c782b4fd0700         MOV word ptr [BP + SI + 0xfdb4],0x7
1000:1efd  43                   INC BX
1000:1efe  81fb1801             CMP BX,0x118
1000:1f02  7cef                 JL 0x1000:1ef3
1000:1f04  eb0b                 JMP 0x1000:1f11
1000:1f06  8bf3                 MOV SI,BX
1000:1f08  03f3                 ADD SI,BX
1000:1f0a  c782b4fd0800         MOV word ptr [BP + SI + 0xfdb4],0x8
1000:1f10  43                   INC BX
1000:1f11  81fb2001             CMP BX,0x120
1000:1f15  7cef                 JL 0x1000:1f06
1000:1f17  c746fe0700           MOV word ptr [BP + -0x2],0x7
1000:1f1c  8d46fe               LEA AX,[BP + -0x2]
1000:1f1f  16                   PUSH SS
1000:1f20  50                   PUSH AX
1000:1f21  8d46f8               LEA AX,[BP + -0x8]
1000:1f24  16                   PUSH SS
1000:1f25  50                   PUSH AX
1000:1f26  1e                   PUSH DS
1000:1f27  688400               PUSH 0x84
1000:1f2a  1e                   PUSH DS
1000:1f2b  684600               PUSH 0x46
1000:1f2e  8d86b4fd             LEA AX,[BP + 0xfdb4]
1000:1f32  16                   PUSH SS
1000:1f33  50                   PUSH AX
1000:1f34  680101               PUSH 0x101
1000:1f37  682001               PUSH 0x120
1000:1f3a  e847f7               CALL 0x1000:1684
1000:1f3d  83c418               ADD SP,0x18
1000:1f40  8bf0                 MOV SI,AX
1000:1f42  0bf0                 OR SI,AX
1000:1f44  7405                 JZ 0x1000:1f4b
1000:1f46  8bc6                 MOV AX,SI
1000:1f48  5e                   POP SI
1000:1f49  c9                   LEAVE
1000:1f4a  c3                   RET
1000:1f4b  33db                 XOR BX,BX
1000:1f4d  8bf3                 MOV SI,BX
1000:1f4f  03f3                 ADD SI,BX
1000:1f51  c782b4fd0500         MOV word ptr [BP + SI + 0xfdb4],0x5
1000:1f57  43                   INC BX
1000:1f58  83fb1e               CMP BX,0x1e
1000:1f5b  7cf0                 JL 0x1000:1f4d
1000:1f5d  c746fc0500           MOV word ptr [BP + -0x4],0x5
1000:1f62  8d46fc               LEA AX,[BP + -0x4]
1000:1f65  16                   PUSH SS
1000:1f66  50                   PUSH AX
1000:1f67  8d46f4               LEA AX,[BP + -0xc]
1000:1f6a  16                   PUSH SS
1000:1f6b  50                   PUSH AX
1000:1f6c  1e                   PUSH DS
1000:1f6d  68fe00               PUSH 0xfe
1000:1f70  1e                   PUSH DS
1000:1f71  68c200               PUSH 0xc2
1000:1f74  8d86b4fd             LEA AX,[BP + 0xfdb4]
1000:1f78  16                   PUSH SS
1000:1f79  50                   PUSH AX
1000:1f7a  6a00                 PUSH 0x0
1000:1f7c  6a1e                 PUSH 0x1e
1000:1f7e  e803f7               CALL 0x1000:1684
1000:1f81  83c418               ADD SP,0x18
1000:1f84  8bf0                 MOV SI,AX
1000:1f86  83feff               CMP SI,-0x1
1000:1f89  7d0e                 JGE 0x1000:1f99
1000:1f8b  ff76fa               PUSH word ptr [BP + -0x6]
1000:1f8e  ff76f8               PUSH word ptr [BP + -0x8]
1000:1f91  e8fefa               CALL 0x1000:1a92
1000:1f94  83c404               ADD SP,0x4
1000:1f97  ebad                 JMP 0x1000:1f46
1000:1f99  ff76fc               PUSH word ptr [BP + -0x4]
1000:1f9c  ff76f6               PUSH word ptr [BP + -0xa]
1000:1f9f  ff76f4               PUSH word ptr [BP + -0xc]
1000:1fa2  ff76fe               PUSH word ptr [BP + -0x2]
1000:1fa5  ff76fa               PUSH word ptr [BP + -0x6]
1000:1fa8  ff76f8               PUSH word ptr [BP + -0x8]
1000:1fab  e81efb               CALL 0x1000:1acc
1000:1fae  83c40c               ADD SP,0xc
1000:1fb1  0bc0                 OR AX,AX
1000:1fb3  7406                 JZ 0x1000:1fbb
1000:1fb5  b8ffff               MOV AX,0xffff
1000:1fb8  5e                   POP SI
1000:1fb9  c9                   LEAVE
1000:1fba  c3                   RET
1000:1fbb  ff76fa               PUSH word ptr [BP + -0x6]
1000:1fbe  ff76f8               PUSH word ptr [BP + -0x8]
1000:1fc1  e8cefa               CALL 0x1000:1a92
1000:1fc4  83c404               ADD SP,0x4
1000:1fc7  ff76f6               PUSH word ptr [BP + -0xa]
1000:1fca  ff76f4               PUSH word ptr [BP + -0xc]
1000:1fcd  e8c2fa               CALL 0x1000:1a92
1000:1fd0  83c404               ADD SP,0x4
1000:1fd3  33c0                 XOR AX,AX
1000:1fd5  5e                   POP SI
1000:1fd6  c9                   LEAVE
1000:1fd7  c3                   RET

; ==== FUNCTION FUN_1000_1fd8 entry=1000:1fd8 sig=int __cdecl16near FUN_1000_1fd8(void)
1000:1fd8  c8980200             ENTER 0x298,0x0
1000:1fdc  57                   PUSH DI
1000:1fdd  56                   PUSH SI
1000:1fde  a12c04               MOV AX,[0x42c]
1000:1fe1  8b162e04             MOV DX,word ptr [0x42e]
1000:1fe5  8946ee               MOV word ptr [BP + -0x12],AX
1000:1fe8  8956f0               MOV word ptr [BP + -0x10],DX
1000:1feb  a11404               MOV AX,[0x414]
1000:1fee  8946f8               MOV word ptr [BP + -0x8],AX
1000:1ff1  8d4ef8               LEA CX,[BP + -0x8]
1000:1ff4  16                   PUSH SS
1000:1ff5  51                   PUSH CX
1000:1ff6  8d56ee               LEA DX,[BP + -0x12]
1000:1ff9  16                   PUSH SS
1000:1ffa  52                   PUSH DX
1000:1ffb  6a05                 PUSH 0x5
1000:1ffd  e89803               CALL 0x1000:2398
1000:2000  83c40a               ADD SP,0xa
1000:2003  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:2006  83e71f               AND DI,0x1f
1000:2009  81c70101             ADD DI,0x101
1000:200d  8d46f8               LEA AX,[BP + -0x8]
1000:2010  16                   PUSH SS
1000:2011  50                   PUSH AX
1000:2012  8d46ee               LEA AX,[BP + -0x12]
1000:2015  16                   PUSH SS
1000:2016  50                   PUSH AX
1000:2017  6a05                 PUSH 0x5
1000:2019  e8ce03               CALL 0x1000:23ea
1000:201c  83c40a               ADD SP,0xa
1000:201f  8d46f8               LEA AX,[BP + -0x8]
1000:2022  16                   PUSH SS
1000:2023  50                   PUSH AX
1000:2024  8d46ee               LEA AX,[BP + -0x12]
1000:2027  16                   PUSH SS
1000:2028  50                   PUSH AX
1000:2029  6a05                 PUSH 0x5
1000:202b  e86a03               CALL 0x1000:2398
1000:202e  83c40a               ADD SP,0xa
1000:2031  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:2034  83e61f               AND SI,0x1f
1000:2037  46                   INC SI
1000:2038  8d46f8               LEA AX,[BP + -0x8]
1000:203b  16                   PUSH SS
1000:203c  50                   PUSH AX
1000:203d  8d46ee               LEA AX,[BP + -0x12]
1000:2040  16                   PUSH SS
1000:2041  50                   PUSH AX
1000:2042  6a05                 PUSH 0x5
1000:2044  e8a303               CALL 0x1000:23ea
1000:2047  83c40a               ADD SP,0xa
1000:204a  8d46f8               LEA AX,[BP + -0x8]
1000:204d  16                   PUSH SS
1000:204e  50                   PUSH AX
1000:204f  8d46ee               LEA AX,[BP + -0x12]
1000:2052  16                   PUSH SS
1000:2053  50                   PUSH AX
1000:2054  6a04                 PUSH 0x4
1000:2056  e83f03               CALL 0x1000:2398
1000:2059  83c40a               ADD SP,0xa
1000:205c  8a46ee               MOV AL,byte ptr [BP + -0x12]
1000:205f  250f00               AND AX,0xf
1000:2062  050400               ADD AX,0x4
1000:2065  8946fe               MOV word ptr [BP + -0x2],AX
1000:2068  8d46f8               LEA AX,[BP + -0x8]
1000:206b  16                   PUSH SS
1000:206c  50                   PUSH AX
1000:206d  8d46ee               LEA AX,[BP + -0x12]
1000:2070  16                   PUSH SS
1000:2071  50                   PUSH AX
1000:2072  6a04                 PUSH 0x4
1000:2074  e87303               CALL 0x1000:23ea
1000:2077  83c40a               ADD SP,0xa
1000:207a  81ff1e01             CMP DI,0x11e
1000:207e  7708                 JA 0x1000:2088
1000:2080  897ee4               MOV word ptr [BP + -0x1c],DI
1000:2083  83fe1e               CMP SI,0x1e
1000:2086  7603                 JBE 0x1000:208b
1000:2088  e90503               JMP 0x1000:2390
1000:208b  8976e0               MOV word ptr [BP + -0x20],SI
1000:208e  33d2                 XOR DX,DX
1000:2090  8956fc               MOV word ptr [BP + -0x4],DX
1000:2093  8bf2                 MOV SI,DX
1000:2095  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:2098  eb3b                 JMP 0x1000:20d5
1000:209a  8d4ef8               LEA CX,[BP + -0x8]
1000:209d  16                   PUSH SS
1000:209e  51                   PUSH CX
1000:209f  8d56ee               LEA DX,[BP + -0x12]
1000:20a2  16                   PUSH SS
1000:20a3  52                   PUSH DX
1000:20a4  6a03                 PUSH 0x3
1000:20a6  e8ef02               CALL 0x1000:2398
1000:20a9  8bde                 MOV BX,SI
1000:20ab  83c40a               ADD SP,0xa
1000:20ae  8b982000             MOV BX,word ptr [BX + SI + 0x20]
1000:20b2  03db                 ADD BX,BX
1000:20b4  8d8668fd             LEA AX,[BP + 0xfd68]
1000:20b8  03d8                 ADD BX,AX
1000:20ba  8a46ee               MOV AL,byte ptr [BP + -0x12]
1000:20bd  250700               AND AX,0x7
1000:20c0  8907                 MOV word ptr [BX],AX
1000:20c2  8d46f8               LEA AX,[BP + -0x8]
1000:20c5  16                   PUSH SS
1000:20c6  50                   PUSH AX
1000:20c7  8d46ee               LEA AX,[BP + -0x12]
1000:20ca  16                   PUSH SS
1000:20cb  50                   PUSH AX
1000:20cc  6a03                 PUSH 0x3
1000:20ce  e81903               CALL 0x1000:23ea
1000:20d1  83c40a               ADD SP,0xa
1000:20d4  46                   INC SI
1000:20d5  3bfe                 CMP DI,SI
1000:20d7  77c1                 JA 0x1000:209a
1000:20d9  eb0f                 JMP 0x1000:20ea
1000:20db  8bde                 MOV BX,SI
1000:20dd  8bb82000             MOV DI,word ptr [BX + SI + 0x20]
1000:20e1  03ff                 ADD DI,DI
1000:20e3  c78368fd0000         MOV word ptr [BP + DI + 0xfd68],0x0
1000:20e9  46                   INC SI
1000:20ea  83fe13               CMP SI,0x13
1000:20ed  72ec                 JC 0x1000:20db
1000:20ef  c746f60700           MOV word ptr [BP + -0xa],0x7
1000:20f4  8d46f6               LEA AX,[BP + -0xa]
1000:20f7  16                   PUSH SS
1000:20f8  50                   PUSH AX
1000:20f9  8d46ea               LEA AX,[BP + -0x16]
1000:20fc  16                   PUSH SS
1000:20fd  50                   PUSH AX
1000:20fe  6a00                 PUSH 0x0
1000:2100  6a00                 PUSH 0x0
1000:2102  6a00                 PUSH 0x0
1000:2104  6a00                 PUSH 0x0
1000:2106  8d8668fd             LEA AX,[BP + 0xfd68]
1000:210a  16                   PUSH SS
1000:210b  50                   PUSH AX
1000:210c  6a13                 PUSH 0x13
1000:210e  6a13                 PUSH 0x13
1000:2110  e871f5               CALL 0x1000:1684
1000:2113  83c418               ADD SP,0x18
1000:2116  8bf0                 MOV SI,AX
1000:2118  0bf0                 OR SI,AX
1000:211a  7416                 JZ 0x1000:2132
1000:211c  83feff               CMP SI,-0x1
1000:211f  750c                 JNZ 0x1000:212d
1000:2121  ff76ec               PUSH word ptr [BP + -0x14]
1000:2124  ff76ea               PUSH word ptr [BP + -0x16]
1000:2127  e868f9               CALL 0x1000:1a92
1000:212a  83c404               ADD SP,0x4
1000:212d  8bc6                 MOV AX,SI
1000:212f  e96102               JMP 0x1000:2393
1000:2132  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:2135  0346e4               ADD AX,word ptr [BP + -0x1c]
1000:2138  8946f2               MOV word ptr [BP + -0xe],AX
1000:213b  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:213e  03db                 ADD BX,BX
1000:2140  8b873a01             MOV AX,word ptr [BX + 0x13a]
1000:2144  8946e2               MOV word ptr [BP + -0x1e],AX
1000:2147  33ff                 XOR DI,DI
1000:2149  897efa               MOV word ptr [BP + -0x6],DI
1000:214c  397ef2               CMP word ptr [BP + -0xe],DI
1000:214f  7703                 JA 0x1000:2154
1000:2151  e95c01               JMP 0x1000:22b0
1000:2154  8d4ef8               LEA CX,[BP + -0x8]
1000:2157  16                   PUSH SS
1000:2158  51                   PUSH CX
1000:2159  8d56ee               LEA DX,[BP + -0x12]
1000:215c  16                   PUSH SS
1000:215d  52                   PUSH DX
1000:215e  ff76f6               PUSH word ptr [BP + -0xa]
1000:2161  e83402               CALL 0x1000:2398
1000:2164  83c40a               ADD SP,0xa
1000:2167  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:216a  2346e2               AND AX,word ptr [BP + -0x1e]
1000:216d  c1e003               SHL AX,0x3
1000:2170  0346ea               ADD AX,word ptr [BP + -0x16]
1000:2173  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:2176  8946e6               MOV word ptr [BP + -0x1a],AX
1000:2179  8956e8               MOV word ptr [BP + -0x18],DX
1000:217c  8d4ef8               LEA CX,[BP + -0x8]
1000:217f  16                   PUSH SS
1000:2180  51                   PUSH CX
1000:2181  8d4eee               LEA CX,[BP + -0x12]
1000:2184  16                   PUSH SS
1000:2185  51                   PUSH CX
1000:2186  8bd8                 MOV BX,AX
1000:2188  8ec2                 MOV DX,ES
1000:218a  268a4706             MOV AL,byte ptr ES:[BX + 0x6]
1000:218e  2ae4                 SUB AH,AH
1000:2190  50                   PUSH AX
1000:2191  e85602               CALL 0x1000:23ea
1000:2194  83c40a               ADD SP,0xa
1000:2197  c45ee6               LES BX,[BP + -0x1a]
1000:219a  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:219e  83fe10               CMP SI,0x10
1000:21a1  730d                 JNC 0x1000:21b0
1000:21a3  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:21a7  368931               MOV word ptr SS:[BX + DI],SI
1000:21aa  8976fa               MOV word ptr [BP + -0x6],SI
1000:21ad  47                   INC DI
1000:21ae  eb9c                 JMP 0x1000:214c
1000:21b0  83fe10               CMP SI,0x10
1000:21b3  754e                 JNZ 0x1000:2203
1000:21b5  8d4ef8               LEA CX,[BP + -0x8]
1000:21b8  16                   PUSH SS
1000:21b9  51                   PUSH CX
1000:21ba  8d56ee               LEA DX,[BP + -0x12]
1000:21bd  16                   PUSH SS
1000:21be  52                   PUSH DX
1000:21bf  6a02                 PUSH 0x2
1000:21c1  e8d401               CALL 0x1000:2398
1000:21c4  83c40a               ADD SP,0xa
1000:21c7  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:21ca  83e603               AND SI,0x3
1000:21cd  83c603               ADD SI,0x3
1000:21d0  8d46f8               LEA AX,[BP + -0x8]
1000:21d3  16                   PUSH SS
1000:21d4  50                   PUSH AX
1000:21d5  8d46ee               LEA AX,[BP + -0x12]
1000:21d8  16                   PUSH SS
1000:21d9  50                   PUSH AX
1000:21da  6a02                 PUSH 0x2
1000:21dc  e80b02               CALL 0x1000:23ea
1000:21df  83c40a               ADD SP,0xa
1000:21e2  8bc7                 MOV AX,DI
1000:21e4  03c6                 ADD AX,SI
1000:21e6  3b46f2               CMP AX,word ptr [BP + -0xe]
1000:21e9  7603                 JBE 0x1000:21ee
1000:21eb  e9a201               JMP 0x1000:2390
1000:21ee  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:21f1  0bf6                 OR SI,SI
1000:21f3  7503                 JNZ 0x1000:21f8
1000:21f5  e954ff               JMP 0x1000:214c
1000:21f8  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:21fc  4e                   DEC SI
1000:21fd  368911               MOV word ptr SS:[BX + DI],DX
1000:2200  47                   INC DI
1000:2201  ebee                 JMP 0x1000:21f1
1000:2203  897efe               MOV word ptr [BP + -0x2],DI
1000:2206  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:2209  83fe11               CMP SI,0x11
1000:220c  7555                 JNZ 0x1000:2263
1000:220e  8d4ef8               LEA CX,[BP + -0x8]
1000:2211  16                   PUSH SS
1000:2212  51                   PUSH CX
1000:2213  8d56ee               LEA DX,[BP + -0x12]
1000:2216  16                   PUSH SS
1000:2217  52                   PUSH DX
1000:2218  6a03                 PUSH 0x3
1000:221a  e87b01               CALL 0x1000:2398
1000:221d  83c40a               ADD SP,0xa
1000:2220  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:2223  83e607               AND SI,0x7
1000:2226  83c603               ADD SI,0x3
1000:2229  8d46f8               LEA AX,[BP + -0x8]
1000:222c  16                   PUSH SS
1000:222d  50                   PUSH AX
1000:222e  8d46ee               LEA AX,[BP + -0x12]
1000:2231  16                   PUSH SS
1000:2232  50                   PUSH AX
1000:2233  6a03                 PUSH 0x3
1000:2235  e8b201               CALL 0x1000:23ea
1000:2238  83c40a               ADD SP,0xa
1000:223b  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:223e  03c6                 ADD AX,SI
1000:2240  3bc7                 CMP AX,DI
1000:2242  7603                 JBE 0x1000:2247
1000:2244  e94901               JMP 0x1000:2390
1000:2247  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:224a  eb0b                 JMP 0x1000:2257
1000:224c  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:2250  4e                   DEC SI
1000:2251  36c7010000           MOV word ptr SS:[BX + DI],0x0
1000:2256  47                   INC DI
1000:2257  0bf6                 OR SI,SI
1000:2259  75f1                 JNZ 0x1000:224c
1000:225b  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:2260  e9e9fe               JMP 0x1000:214c
1000:2263  8d4ef8               LEA CX,[BP + -0x8]
1000:2266  16                   PUSH SS
1000:2267  51                   PUSH CX
1000:2268  8d56ee               LEA DX,[BP + -0x12]
1000:226b  16                   PUSH SS
1000:226c  52                   PUSH DX
1000:226d  6a07                 PUSH 0x7
1000:226f  e82601               CALL 0x1000:2398
1000:2272  83c40a               ADD SP,0xa
1000:2275  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:2278  83e67f               AND SI,0x7f
1000:227b  83c60b               ADD SI,0xb
1000:227e  8d46f8               LEA AX,[BP + -0x8]
1000:2281  16                   PUSH SS
1000:2282  50                   PUSH AX
1000:2283  8d46ee               LEA AX,[BP + -0x12]
1000:2286  16                   PUSH SS
1000:2287  50                   PUSH AX
1000:2288  6a07                 PUSH 0x7
1000:228a  e85d01               CALL 0x1000:23ea
1000:228d  83c40a               ADD SP,0xa
1000:2290  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2293  03c6                 ADD AX,SI
1000:2295  3bc7                 CMP AX,DI
1000:2297  7603                 JBE 0x1000:229c
1000:2299  e9f400               JMP 0x1000:2390
1000:229c  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:229f  0bf6                 OR SI,SI
1000:22a1  74b8                 JZ 0x1000:225b
1000:22a3  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:22a7  4e                   DEC SI
1000:22a8  36c7010000           MOV word ptr SS:[BX + DI],0x0
1000:22ad  47                   INC DI
1000:22ae  ebef                 JMP 0x1000:229f
1000:22b0  8b7ee4               MOV DI,word ptr [BP + -0x1c]
1000:22b3  ff76ec               PUSH word ptr [BP + -0x14]
1000:22b6  ff76ea               PUSH word ptr [BP + -0x16]
1000:22b9  e8d6f7               CALL 0x1000:1a92
1000:22bc  83c404               ADD SP,0x4
1000:22bf  a15c01               MOV AX,[0x15c]
1000:22c2  8946f6               MOV word ptr [BP + -0xa],AX
1000:22c5  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:22c8  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:22cb  a32c04               MOV [0x42c],AX
1000:22ce  89162e04             MOV word ptr [0x42e],DX
1000:22d2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:22d5  a31404               MOV [0x414],AX
1000:22d8  8d46f6               LEA AX,[BP + -0xa]
1000:22db  16                   PUSH SS
1000:22dc  50                   PUSH AX
1000:22dd  8d46ea               LEA AX,[BP + -0x16]
1000:22e0  16                   PUSH SS
1000:22e1  50                   PUSH AX
1000:22e2  1e                   PUSH DS
1000:22e3  688400               PUSH 0x84
1000:22e6  1e                   PUSH DS
1000:22e7  684600               PUSH 0x46
1000:22ea  8d8668fd             LEA AX,[BP + 0xfd68]
1000:22ee  16                   PUSH SS
1000:22ef  50                   PUSH AX
1000:22f0  680101               PUSH 0x101
1000:22f3  57                   PUSH DI
1000:22f4  e88df3               CALL 0x1000:1684
1000:22f7  83c418               ADD SP,0x18
1000:22fa  8bf0                 MOV SI,AX
1000:22fc  0bf0                 OR SI,AX
1000:22fe  7403                 JZ 0x1000:2303
1000:2300  e919fe               JMP 0x1000:211c
1000:2303  a15e01               MOV AX,[0x15e]
1000:2306  8946f4               MOV word ptr [BP + -0xc],AX
1000:2309  8d46f4               LEA AX,[BP + -0xc]
1000:230c  16                   PUSH SS
1000:230d  50                   PUSH AX
1000:230e  8d46e6               LEA AX,[BP + -0x1a]
1000:2311  16                   PUSH SS
1000:2312  50                   PUSH AX
1000:2313  1e                   PUSH DS
1000:2314  68fe00               PUSH 0xfe
1000:2317  1e                   PUSH DS
1000:2318  68c200               PUSH 0xc2
1000:231b  03ff                 ADD DI,DI
1000:231d  8d8368fd             LEA AX,[BP + DI + 0xfd68]
1000:2321  16                   PUSH SS
1000:2322  50                   PUSH AX
1000:2323  6a00                 PUSH 0x0
1000:2325  ff76e0               PUSH word ptr [BP + -0x20]
1000:2328  e859f3               CALL 0x1000:1684
1000:232b  83c418               ADD SP,0x18
1000:232e  8946fe               MOV word ptr [BP + -0x2],AX
1000:2331  0bc0                 OR AX,AX
1000:2333  7423                 JZ 0x1000:2358
1000:2335  ff76ec               PUSH word ptr [BP + -0x14]
1000:2338  ff76ea               PUSH word ptr [BP + -0x16]
1000:233b  e854f7               CALL 0x1000:1a92
1000:233e  83c404               ADD SP,0x4
1000:2341  837efeff             CMP word ptr [BP + -0x2],-0x1
1000:2345  750c                 JNZ 0x1000:2353
1000:2347  ff76e8               PUSH word ptr [BP + -0x18]
1000:234a  ff76e6               PUSH word ptr [BP + -0x1a]
1000:234d  e842f7               CALL 0x1000:1a92
1000:2350  83c404               ADD SP,0x4
1000:2353  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2356  eb3b                 JMP 0x1000:2393
1000:2358  ff76f4               PUSH word ptr [BP + -0xc]
1000:235b  ff76e8               PUSH word ptr [BP + -0x18]
1000:235e  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2361  ff76f6               PUSH word ptr [BP + -0xa]
1000:2364  ff76ec               PUSH word ptr [BP + -0x14]
1000:2367  ff76ea               PUSH word ptr [BP + -0x16]
1000:236a  e85ff7               CALL 0x1000:1acc
1000:236d  83c40c               ADD SP,0xc
1000:2370  0bc0                 OR AX,AX
1000:2372  751c                 JNZ 0x1000:2390
1000:2374  ff76ec               PUSH word ptr [BP + -0x14]
1000:2377  ff76ea               PUSH word ptr [BP + -0x16]
1000:237a  e815f7               CALL 0x1000:1a92
1000:237d  83c404               ADD SP,0x4
1000:2380  ff76e8               PUSH word ptr [BP + -0x18]
1000:2383  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2386  e809f7               CALL 0x1000:1a92
1000:2389  83c404               ADD SP,0x4
1000:238c  33c0                 XOR AX,AX
1000:238e  eb03                 JMP 0x1000:2393
1000:2390  b8ffff               MOV AX,0xffff
1000:2393  5e                   POP SI
1000:2394  5f                   POP DI
1000:2395  c9                   LEAVE
1000:2396  c3                   RET
; undefined 1 bytes at 1000:2397

; ==== FUNCTION FUN_1000_2398 entry=1000:2398 sig=undefined __cdecl16near FUN_1000_2398(uint param_1, uint * param_2, uint * param_3, undefined2 param_4)
1000:2398  55                   PUSH BP
1000:2399  8bec                 MOV BP,SP
1000:239b  56                   PUSH SI
1000:239c  8b760a               MOV SI,word ptr [BP + 0xa]
1000:239f  eb3b                 JMP 0x1000:23dc
1000:23a1  a17203               MOV AX,[0x372]
1000:23a4  39060c04             CMP word ptr [0x40c],AX
1000:23a8  7205                 JC 0x1000:23af
1000:23aa  e81901               CALL 0x1000:24c6
1000:23ad  eb0f                 JMP 0x1000:23be
1000:23af  c41e6e03             LES BX,[0x36e]
1000:23b3  031e0c04             ADD BX,word ptr [0x40c]
1000:23b7  268a07               MOV AL,byte ptr ES:[BX]
1000:23ba  ff060c04             INC word ptr [0x40c]
1000:23be  2ae4                 SUB AH,AH
1000:23c0  2bd2                 SUB DX,DX
1000:23c2  8e460c               MOV ES,word ptr [BP + 0xc]
1000:23c5  268a0c               MOV CL,byte ptr ES:[SI]
1000:23c8  e8f9e3               CALL 0x1000:07c4
1000:23cb  c45e06               LES BX,[BP + 0x6]
1000:23ce  260907               OR word ptr ES:[BX],AX
1000:23d1  26095702             OR word ptr ES:[BX + 0x2],DX
1000:23d5  8e460c               MOV ES,word ptr [BP + 0xc]
1000:23d8  26830408             ADD word ptr ES:[SI],0x8
1000:23dc  8b4604               MOV AX,word ptr [BP + 0x4]
1000:23df  8e460c               MOV ES,word ptr [BP + 0xc]
1000:23e2  263904               CMP word ptr ES:[SI],AX
1000:23e5  72ba                 JC 0x1000:23a1
1000:23e7  5e                   POP SI
1000:23e8  c9                   LEAVE
1000:23e9  c3                   RET

; ==== FUNCTION FUN_1000_23ea entry=1000:23ea sig=undefined __cdecl16near FUN_1000_23ea(int param_1, undefined2 * param_2, undefined2 param_3, int * param_4)
1000:23ea  55                   PUSH BP
1000:23eb  8bec                 MOV BP,SP
1000:23ed  56                   PUSH SI
1000:23ee  8b7604               MOV SI,word ptr [BP + 0x4]
1000:23f1  8bc6                 MOV AX,SI
1000:23f3  56                   PUSH SI
1000:23f4  ff7608               PUSH word ptr [BP + 0x8]
1000:23f7  ff7606               PUSH word ptr [BP + 0x6]
1000:23fa  e80fe3               CALL 0x1000:070c
1000:23fd  c45e0a               LES BX,[BP + 0xa]
1000:2400  262937               SUB word ptr ES:[BX],SI
1000:2403  5e                   POP SI
1000:2404  c9                   LEAVE
1000:2405  c3                   RET

; ==== FUNCTION FUN_1000_2406 entry=1000:2406 sig=undefined __cdecl16near FUN_1000_2406(void)
1000:2406  c8040000             ENTER 0x4,0x0
1000:240a  833e1a0400           CMP word ptr [0x41a],0x0
1000:240f  7503                 JNZ 0x1000:2414
1000:2411  e9af00               JMP 0x1000:24c3
1000:2414  a1fe03               MOV AX,[0x3fe]
1000:2417  0b06fc03             OR AX,word ptr [0x3fc]
1000:241b  753e                 JNZ 0x1000:245b
1000:241d  f706ae030100         TEST word ptr [0x3ae],0x1
1000:2423  740d                 JZ 0x1000:2432
1000:2425  a11a04               MOV AX,[0x41a]
1000:2428  2bd2                 SUB DX,DX
1000:242a  01069a03             ADD word ptr [0x39a],AX
1000:242e  11169c03             ADC word ptr [0x39c],DX
1000:2432  ff362004             PUSH word ptr [0x420]
1000:2436  ff361e04             PUSH word ptr [0x41e]
1000:243a  ff367603             PUSH word ptr [0x376]
1000:243e  ff367403             PUSH word ptr [0x374]
1000:2442  ff361a04             PUSH word ptr [0x41a]
1000:2446  ff1e3004             CALLF [0x430]
1000:244a  3b061a04             CMP AX,word ptr [0x41a]
1000:244e  740b                 JZ 0x1000:245b
1000:2450  c706a0030100         MOV word ptr [0x3a0],0x1
1000:2456  c606a20301           MOV byte ptr [0x3a2],0x1
1000:245b  ff367603             PUSH word ptr [0x376]
1000:245f  ff367403             PUSH word ptr [0x374]
1000:2463  ff361a04             PUSH word ptr [0x41a]
1000:2467  9a9c290010           CALLF 0x1000:299c
1000:246c  a30e04               MOV [0x40e],AX
1000:246f  89161004             MOV word ptr [0x410],DX
1000:2473  a1fe03               MOV AX,[0x3fe]
1000:2476  0b06fc03             OR AX,word ptr [0x3fc]
1000:247a  7441                 JZ 0x1000:24bd
1000:247c  a17403               MOV AX,[0x374]
1000:247f  8b167603             MOV DX,word ptr [0x376]
1000:2483  8946fc               MOV word ptr [BP + -0x4],AX
1000:2486  8956fe               MOV word ptr [BP + -0x2],DX
1000:2489  833e1a0400           CMP word ptr [0x41a],0x0
1000:248e  7433                 JZ 0x1000:24c3
1000:2490  c45efc               LES BX,[BP + -0x4]
1000:2493  268a07               MOV AL,byte ptr ES:[BX]
1000:2496  c41efc03             LES BX,[0x3fc]
1000:249a  268807               MOV byte ptr ES:[BX],AL
1000:249d  8306fc0301           ADD word ptr [0x3fc],0x1
1000:24a2  1bc0                 SBB AX,AX
1000:24a4  256c00               AND AX,0x6c
1000:24a7  0106fe03             ADD word ptr [0x3fe],AX
1000:24ab  8346fc01             ADD word ptr [BP + -0x4],0x1
1000:24af  1bc0                 SBB AX,AX
1000:24b1  256c00               AND AX,0x6c
1000:24b4  0146fe               ADD word ptr [BP + -0x2],AX
1000:24b7  ff0e1a04             DEC word ptr [0x41a]
1000:24bb  ebcc                 JMP 0x1000:2489
1000:24bd  c7061a040000         MOV word ptr [0x41a],0x0
1000:24c3  c9                   LEAVE
1000:24c4  c3                   RET
; undefined 1 bytes at 1000:24c5

; ==== FUNCTION FUN_1000_24c6 entry=1000:24c6 sig=uint __cdecl16near FUN_1000_24c6(void)
1000:24c6  57                   PUSH DI
1000:24c7  56                   PUSH SI
1000:24c8  833ea00300           CMP word ptr [0x3a0],0x0
1000:24cd  7403                 JZ 0x1000:24d2
1000:24cf  e9bd00               JMP 0x1000:258f
1000:24d2  c70690010000         MOV word ptr [0x190],0x0
1000:24d8  ff366803             PUSH word ptr [0x368]
1000:24dc  ff367003             PUSH word ptr [0x370]
1000:24e0  ff366e03             PUSH word ptr [0x36e]
1000:24e4  833e6c0300           CMP word ptr [0x36c],0x0
1000:24e9  7c0f                 JL 0x1000:24fa
1000:24eb  7f08                 JG 0x1000:24f5
1000:24ed  813e6a030080         CMP word ptr [0x36a],0x8000
1000:24f3  7605                 JBE 0x1000:24fa
1000:24f5  bf0080               MOV DI,0x8000
1000:24f8  eb04                 JMP 0x1000:24fe
1000:24fa  8b3e6a03             MOV DI,word ptr [0x36a]
1000:24fe  57                   PUSH DI
1000:24ff  9a40002010           CALLF 0x1020:0040
1000:2504  8bf0                 MOV SI,AX
1000:2506  0bf0                 OR SI,AX
1000:2508  7405                 JZ 0x1000:250f
1000:250a  83feff               CMP SI,-0x1
1000:250d  7556                 JNZ 0x1000:2565
1000:250f  a16203               MOV AX,[0x362]
1000:2512  0b066003             OR AX,word ptr [0x360]
1000:2516  7477                 JZ 0x1000:258f
1000:2518  ff366c03             PUSH word ptr [0x36c]
1000:251c  ff366a03             PUSH word ptr [0x36a]
1000:2520  57                   PUSH DI
1000:2521  ff1e6003             CALLF [0x360]
1000:2525  0bc0                 OR AX,AX
1000:2527  7566                 JNZ 0x1000:258f
1000:2529  a19e03               MOV AX,[0x39e]
1000:252c  a36803               MOV [0x368],AX
1000:252f  50                   PUSH AX
1000:2530  a18e03               MOV AX,[0x38e]
1000:2533  8b169003             MOV DX,word ptr [0x390]
1000:2537  2b069203             SUB AX,word ptr [0x392]
1000:253b  1b169403             SBB DX,word ptr [0x394]
1000:253f  52                   PUSH DX
1000:2540  50                   PUSH AX
1000:2541  6a00                 PUSH 0x0
1000:2543  9a48002010           CALLF 0x1020:0048
1000:2548  ff366803             PUSH word ptr [0x368]
1000:254c  ff367003             PUSH word ptr [0x370]
1000:2550  ff366e03             PUSH word ptr [0x36e]
1000:2554  57                   PUSH DI
1000:2555  9a40002010           CALLF 0x1020:0040
1000:255a  8bf0                 MOV SI,AX
1000:255c  0bf0                 OR SI,AX
1000:255e  742f                 JZ 0x1000:258f
1000:2560  83feff               CMP SI,-0x1
1000:2563  742a                 JZ 0x1000:258f
1000:2565  8bc6                 MOV AX,SI
1000:2567  2bc9                 SUB CX,CX
1000:2569  29366a03             SUB word ptr [0x36a],SI
1000:256d  190e6c03             SBB word ptr [0x36c],CX
1000:2571  01368e03             ADD word ptr [0x38e],SI
1000:2575  110e9003             ADC word ptr [0x390],CX
1000:2579  89367203             MOV word ptr [0x372],SI
1000:257d  c7060c040100         MOV word ptr [0x40c],0x1
1000:2583  c41e6e03             LES BX,[0x36e]
1000:2587  2ae4                 SUB AH,AH
1000:2589  268a07               MOV AL,byte ptr ES:[BX]
1000:258c  5e                   POP SI
1000:258d  5f                   POP DI
1000:258e  c3                   RET
1000:258f  b8ffff               MOV AX,0xffff
1000:2592  5e                   POP SI
1000:2593  5f                   POP DI
1000:2594  c3                   RET
; undefined 1 bytes at 1000:2595

; ==== FUNCTION FUN_1000_2596 entry=1000:2596 sig=int __stdcall16far FUN_1000_2596(int * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6)
1000:2596  8cd0                 MOV AX,SS
1000:2598  c8160000             ENTER 0x16,0x0
1000:259c  57                   PUSH DI
1000:259d  56                   PUSH SI
1000:259e  1e                   PUSH DS
1000:259f  8ed8                 MOV AX,DS
1000:25a1  8b460a               MOV AX,word ptr [BP + 0xa]
1000:25a4  8b560c               MOV DX,word ptr [BP + 0xc]
1000:25a7  a36a03               MOV [0x36a],AX
1000:25aa  89166c03             MOV word ptr [0x36c],DX
1000:25ae  0bd0                 OR DX,AX
1000:25b0  7503                 JNZ 0x1000:25b5
1000:25b2  e9ad01               JMP 0x1000:2762
1000:25b5  f606ad0301           TEST byte ptr [0x3ad],0x1
1000:25ba  7503                 JNZ 0x1000:25bf
1000:25bc  e98600               JMP 0x1000:2645
1000:25bf  8b7612               MOV SI,word ptr [BP + 0x12]
1000:25c2  83feff               CMP SI,-0x1
1000:25c5  7537                 JNZ 0x1000:25fe
1000:25c7  a16203               MOV AX,[0x362]
1000:25ca  0b066003             OR AX,word ptr [0x360]
1000:25ce  742e                 JZ 0x1000:25fe
1000:25d0  6a00                 PUSH 0x0
1000:25d2  6a00                 PUSH 0x0
1000:25d4  6a00                 PUSH 0x0
1000:25d6  ff1e6003             CALLF [0x360]
1000:25da  0bc0                 OR AX,AX
1000:25dc  7403                 JZ 0x1000:25e1
1000:25de  e98101               JMP 0x1000:2762
1000:25e1  8b369e03             MOV SI,word ptr [0x39e]
1000:25e5  56                   PUSH SI
1000:25e6  a18e03               MOV AX,[0x38e]
1000:25e9  8b169003             MOV DX,word ptr [0x390]
1000:25ed  2b069203             SUB AX,word ptr [0x392]
1000:25f1  1b169403             SBB DX,word ptr [0x394]
1000:25f5  52                   PUSH DX
1000:25f6  50                   PUSH AX
1000:25f7  6a00                 PUSH 0x0
1000:25f9  9a48002010           CALLF 0x1020:0048
1000:25fe  56                   PUSH SI
1000:25ff  6a00                 PUSH 0x0
1000:2601  6a0e                 PUSH 0xe
1000:2603  6a01                 PUSH 0x1
1000:2605  9a48002010           CALLF 0x1020:0048
1000:260a  56                   PUSH SI
1000:260b  8d46ea               LEA AX,[BP + -0x16]
1000:260e  16                   PUSH SS
1000:260f  50                   PUSH AX
1000:2610  6a10                 PUSH 0x10
1000:2612  9a40002010           CALLF 0x1020:0040
1000:2617  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:261a  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:261d  8946fa               MOV word ptr [BP + -0x6],AX
1000:2620  8956fc               MOV word ptr [BP + -0x4],DX
1000:2623  56                   PUSH SI
1000:2624  6a00                 PUSH 0x0
1000:2626  ff76f6               PUSH word ptr [BP + -0xa]
1000:2629  6a01                 PUSH 0x1
1000:262b  9a48002010           CALLF 0x1020:0048
1000:2630  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:2633  051e00               ADD AX,0x1e
1000:2636  2bd2                 SUB DX,DX
1000:2638  29066a03             SUB word ptr [0x36a],AX
1000:263c  19166c03             SBB word ptr [0x36c],DX
1000:2640  897612               MOV word ptr [BP + 0x12],SI
1000:2643  eb0a                 JMP 0x1000:264f
1000:2645  832e6a0304           SUB word ptr [0x36a],0x4
1000:264a  831e6c0300           SBB word ptr [0x36c],0x0
1000:264f  a16c03               MOV AX,[0x36c]
1000:2652  0b066a03             OR AX,word ptr [0x36a]
1000:2656  7503                 JNZ 0x1000:265b
1000:2658  e90701               JMP 0x1000:2762
1000:265b  6a00                 PUSH 0x0
1000:265d  6a00                 PUSH 0x0
1000:265f  6a00                 PUSH 0x0
1000:2661  9a9c290010           CALLF 0x1000:299c
1000:2666  a30e04               MOV [0x40e],AX
1000:2669  89161004             MOV word ptr [0x410],DX
1000:266d  8b4612               MOV AX,word ptr [BP + 0x12]
1000:2670  a36803               MOV [0x368],AX
1000:2673  8b460e               MOV AX,word ptr [BP + 0xe]
1000:2676  8b5610               MOV DX,word ptr [BP + 0x10]
1000:2679  a31e04               MOV [0x41e],AX
1000:267c  89162004             MOV word ptr [0x420],DX
1000:2680  33f6                 XOR SI,SI
1000:2682  89361404             MOV word ptr [0x414],SI
1000:2686  89367203             MOV word ptr [0x372],SI
1000:268a  89360c04             MOV word ptr [0x40c],SI
1000:268e  89361a04             MOV word ptr [0x41a],SI
1000:2692  2bc0                 SUB AX,AX
1000:2694  a32e04               MOV [0x42e],AX
1000:2697  a32c04               MOV [0x42c],AX
1000:269a  a11804               MOV AX,[0x418]
1000:269d  0b061604             OR AX,word ptr [0x416]
1000:26a1  7406                 JZ 0x1000:26a9
1000:26a3  6a01                 PUSH 0x1
1000:26a5  ff1e1604             CALLF [0x416]
1000:26a9  c70612040000         MOV word ptr [0x412],0x0
1000:26af  8d46fe               LEA AX,[BP + -0x2]
1000:26b2  16                   PUSH SS
1000:26b3  50                   PUSH AX
1000:26b4  e823ef               CALL 0x1000:15da
1000:26b7  83c404               ADD SP,0x4
1000:26ba  8bf8                 MOV DI,AX
1000:26bc  0bf8                 OR DI,AX
1000:26be  7530                 JNZ 0x1000:26f0
1000:26c0  39361204             CMP word ptr [0x412],SI
1000:26c4  7604                 JBE 0x1000:26ca
1000:26c6  8b361204             MOV SI,word ptr [0x412]
1000:26ca  837efe00             CMP word ptr [BP + -0x2],0x0
1000:26ce  750e                 JNZ 0x1000:26de
1000:26d0  833ea00300           CMP word ptr [0x3a0],0x0
1000:26d5  7507                 JNZ 0x1000:26de
1000:26d7  803ea20300           CMP byte ptr [0x3a2],0x0
1000:26dc  74bc                 JZ 0x1000:269a
1000:26de  833e140408           CMP word ptr [0x414],0x8
1000:26e3  721b                 JC 0x1000:2700
1000:26e5  832e140408           SUB word ptr [0x414],0x8
1000:26ea  ff0e0c04             DEC word ptr [0x40c]
1000:26ee  ebee                 JMP 0x1000:26de
1000:26f0  833ea00300           CMP word ptr [0x3a0],0x0
1000:26f5  7505                 JNZ 0x1000:26fc
1000:26f7  c606a20302           MOV byte ptr [0x3a2],0x2
1000:26fc  8bc7                 MOV AX,DI
1000:26fe  eb64                 JMP 0x1000:2764
1000:2700  e803fd               CALL 0x1000:2406
1000:2703  f606ad0301           TEST byte ptr [0x3ad],0x1
1000:2708  7510                 JNZ 0x1000:271a
1000:270a  ff366803             PUSH word ptr [0x368]
1000:270e  8d46fa               LEA AX,[BP + -0x6]
1000:2711  16                   PUSH SS
1000:2712  50                   PUSH AX
1000:2713  6a04                 PUSH 0x4
1000:2715  9a40002010           CALLF 0x1020:0040
1000:271a  a10e04               MOV AX,[0x40e]
1000:271d  8b161004             MOV DX,word ptr [0x410]
1000:2721  3946fa               CMP word ptr [BP + -0x6],AX
1000:2724  7505                 JNZ 0x1000:272b
1000:2726  3956fc               CMP word ptr [BP + -0x4],DX
1000:2729  7413                 JZ 0x1000:273e
1000:272b  833ea00300           CMP word ptr [0x3a0],0x0
1000:2730  750c                 JNZ 0x1000:273e
1000:2732  803ea20300           CMP byte ptr [0x3a2],0x0
1000:2737  7505                 JNZ 0x1000:273e
1000:2739  c606a20302           MOV byte ptr [0x3a2],0x2
1000:273e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2741  0b4606               OR AX,word ptr [BP + 0x6]
1000:2744  7415                 JZ 0x1000:275b
1000:2746  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2749  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:274c  c45e06               LES BX,[BP + 0x6]
1000:274f  268907               MOV word ptr ES:[BX],AX
1000:2752  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:2756  eb03                 JMP 0x1000:275b
1000:2758  e8c900               CALL 0x1000:2824
1000:275b  833e260400           CMP word ptr [0x426],0x0
1000:2760  75f6                 JNZ 0x1000:2758
1000:2762  33c0                 XOR AX,AX
1000:2764  1f                   POP DS
1000:2765  5e                   POP SI
1000:2766  5f                   POP DI
1000:2767  c9                   LEAVE
1000:2768  ca0e00               RETF 0xe
; undefined 1 bytes at 1000:276b

; ==== FUNCTION FUN_1000_276c entry=1000:276c sig=undefined2 * __cdecl16near FUN_1000_276c(int param_1)
1000:276c  c80a0000             ENTER 0xa,0x0
1000:2770  57                   PUSH DI
1000:2771  56                   PUSH SI
1000:2772  ff062604             INC word ptr [0x426]
1000:2776  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:2779  a13c04               MOV AX,[0x43c]
1000:277c  0b063a04             OR AX,word ptr [0x43a]
1000:2780  7421                 JZ 0x1000:27a3
1000:2782  a13e04               MOV AX,[0x43e]
1000:2785  2b063a04             SUB AX,word ptr [0x43a]
1000:2789  05f07f               ADD AX,0x7ff0
1000:278c  3bc7                 CMP AX,DI
1000:278e  7e13                 JLE 0x1000:27a3
1000:2790  8b1e3a04             MOV BX,word ptr [0x43a]
1000:2794  8b163c04             MOV DX,word ptr [0x43c]
1000:2798  8956fe               MOV word ptr [BP + -0x2],DX
1000:279b  013e3a04             ADD word ptr [0x43a],DI
1000:279f  8bc3                 MOV AX,BX
1000:27a1  eb7c                 JMP 0x1000:281f
1000:27a3  6a02                 PUSH 0x2
1000:27a5  6a00                 PUSH 0x0
1000:27a7  68f07f               PUSH 0x7ff0
1000:27aa  9a08002010           CALLF 0x1020:0008
1000:27af  8946fe               MOV word ptr [BP + -0x2],AX
1000:27b2  50                   PUSH AX
1000:27b3  9a14002010           CALLF 0x1020:0014
1000:27b8  8bf0                 MOV SI,AX
1000:27ba  8956fc               MOV word ptr [BP + -0x4],DX
1000:27bd  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:27c0  8ec2                 MOV DX,ES
1000:27c2  268904               MOV word ptr ES:[SI],AX
1000:27c5  2bc0                 SUB AX,AX
1000:27c7  26894406             MOV word ptr ES:[SI + 0x6],AX
1000:27cb  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:27cf  a12404               MOV AX,[0x424]
1000:27d2  0b062204             OR AX,word ptr [0x422]
1000:27d6  750c                 JNZ 0x1000:27e4
1000:27d8  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:27db  89362204             MOV word ptr [0x422],SI
1000:27df  a32404               MOV [0x424],AX
1000:27e2  eb18                 JMP 0x1000:27fc
1000:27e4  a14004               MOV AX,[0x440]
1000:27e7  0b063e04             OR AX,word ptr [0x43e]
1000:27eb  740f                 JZ 0x1000:27fc
1000:27ed  c41e3e04             LES BX,[0x43e]
1000:27f1  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:27f4  26897704             MOV word ptr ES:[BX + 0x4],SI
1000:27f8  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:27fc  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:27ff  89363e04             MOV word ptr [0x43e],SI
1000:2803  890e4004             MOV word ptr [0x440],CX
1000:2807  8976f6               MOV word ptr [BP + -0xa],SI
1000:280a  03f7                 ADD SI,DI
1000:280c  83c608               ADD SI,0x8
1000:280f  89363a04             MOV word ptr [0x43a],SI
1000:2813  890e3c04             MOV word ptr [0x43c],CX
1000:2817  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:281a  8bd1                 MOV DX,CX
1000:281c  050800               ADD AX,0x8
1000:281f  5e                   POP SI
1000:2820  5f                   POP DI
1000:2821  c9                   LEAVE
1000:2822  c3                   RET
; undefined 1 bytes at 1000:2823

; ==== FUNCTION FUN_1000_2824 entry=1000:2824 sig=undefined __cdecl16near FUN_1000_2824(void)
1000:2824  c8040000             ENTER 0x4,0x0
1000:2828  57                   PUSH DI
1000:2829  56                   PUSH SI
1000:282a  ff0e2604             DEC word ptr [0x426]
1000:282e  7551                 JNZ 0x1000:2881
1000:2830  a12404               MOV AX,[0x424]
1000:2833  0b062204             OR AX,word ptr [0x422]
1000:2837  7448                 JZ 0x1000:2881
1000:2839  a12204               MOV AX,[0x422]
1000:283c  8b162404             MOV DX,word ptr [0x424]
1000:2840  8bf0                 MOV SI,AX
1000:2842  8956fe               MOV word ptr [BP + -0x2],DX
1000:2845  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2848  0bc6                 OR AX,SI
1000:284a  7421                 JZ 0x1000:286d
1000:284c  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:284f  268b3c               MOV DI,word ptr ES:[SI]
1000:2852  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:2856  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:285a  8bf0                 MOV SI,AX
1000:285c  8956fe               MOV word ptr [BP + -0x2],DX
1000:285f  57                   PUSH DI
1000:2860  9a18002010           CALLF 0x1020:0018
1000:2865  57                   PUSH DI
1000:2866  9a10002010           CALLF 0x1020:0010
1000:286b  ebd8                 JMP 0x1000:2845
1000:286d  2bc0                 SUB AX,AX
1000:286f  a33c04               MOV [0x43c],AX
1000:2872  a33a04               MOV [0x43a],AX
1000:2875  a34004               MOV [0x440],AX
1000:2878  a33e04               MOV [0x43e],AX
1000:287b  a32404               MOV [0x424],AX
1000:287e  a32204               MOV [0x422],AX
1000:2881  5e                   POP SI
1000:2882  5f                   POP DI
1000:2883  c9                   LEAVE
1000:2884  c3                   RET
; undefined 41 bytes at 1000:2885
1000:28ae  ds "GLBSInstall"
1000:28ba  ds "WiseMain"
1000:28c4  ds "UpdateScreen"
; undefined 1 bytes at 1000:28d1
1000:28d2  ds "DisplayGraphics"
1000:28e2  ds "DiskPrompt"
; undefined 1 bytes at 1000:28ed
1000:28ee  ds "FileWrite"
1000:28f8  ds "HandleFtp"
1000:2902  ds "Install"
1000:290a  ds "Demo installations only run on the computer they were created on."
1000:294c  ds "System DLLs corrupt or missing."
; undefined 16 bytes at 1000:296c
1000:297c  ds "Corrupt installation detected."

; ==== FUNCTION FUN_1000_299c entry=1000:299c sig=undefined4 __stdcall16far FUN_1000_299c(int param_1, byte * param_2, int param_3)
1000:299c  8cd0                 MOV AX,SS
1000:299e  c8040000             ENTER 0x4,0x0
1000:29a2  57                   PUSH DI
1000:29a3  56                   PUSH SI
1000:29a4  1e                   PUSH DS
1000:29a5  8ed8                 MOV AX,DS
1000:29a7  8b7608               MOV SI,word ptr [BP + 0x8]
1000:29aa  8b460a               MOV AX,word ptr [BP + 0xa]
1000:29ad  0bc6                 OR AX,SI
1000:29af  7513                 JNZ 0x1000:29c4
1000:29b1  b8ffff               MOV AX,0xffff
1000:29b4  99                   CWD
1000:29b5  a31c00               MOV [0x1c],AX
1000:29b8  89161e00             MOV word ptr [0x1e],DX
1000:29bc  8946fc               MOV word ptr [BP + -0x4],AX
1000:29bf  8956fe               MOV word ptr [BP + -0x2],DX
1000:29c2  eb59                 JMP 0x1000:2a1d
1000:29c4  a11c00               MOV AX,[0x1c]
1000:29c7  8b161e00             MOV DX,word ptr [0x1e]
1000:29cb  8946fc               MOV word ptr [BP + -0x4],AX
1000:29ce  8956fe               MOV word ptr [BP + -0x2],DX
1000:29d1  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:29d4  eb33                 JMP 0x1000:2a09
1000:29d6  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:29d9  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:29dc  b108                 MOV CL,0x8
1000:29de  9a00070010           CALLF 0x1000:0700
1000:29e3  8e460a               MOV ES,word ptr [BP + 0xa]
1000:29e6  8bde                 MOV BX,SI
1000:29e8  46                   INC SI
1000:29e9  268a1f               MOV BL,byte ptr ES:[BX]
1000:29ec  325efc               XOR BL,byte ptr [BP + -0x4]
1000:29ef  2aff                 SUB BH,BH
1000:29f1  c1e302               SHL BX,0x2
1000:29f4  031e2804             ADD BX,word ptr [0x428]
1000:29f8  8e062a04             MOV ES,word ptr [0x42a]
1000:29fc  263307               XOR AX,word ptr ES:[BX]
1000:29ff  26335702             XOR DX,word ptr ES:[BX + 0x2]
1000:2a03  8946fc               MOV word ptr [BP + -0x4],AX
1000:2a06  8956fe               MOV word ptr [BP + -0x2],DX
1000:2a09  8bc7                 MOV AX,DI
1000:2a0b  4f                   DEC DI
1000:2a0c  0bc0                 OR AX,AX
1000:2a0e  75c6                 JNZ 0x1000:29d6
1000:2a10  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2a13  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2a16  a31c00               MOV [0x1c],AX
1000:2a19  89161e00             MOV word ptr [0x1e],DX
1000:2a1d  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2a20  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2a23  f7d0                 NOT AX
1000:2a25  f7d2                 NOT DX
1000:2a27  1f                   POP DS
1000:2a28  5e                   POP SI
1000:2a29  5f                   POP DI
1000:2a2a  c9                   LEAVE
1000:2a2b  ca0600               RETF 0x6
; undefined 20 bytes at 1008:0000
1008:0014  undefined2 3780h
1008:0016  undefined2 0000h
1008:0018  undefined2 28AEh
1008:001a  undefined2 1000h
; undefined 4 bytes at 1008:001c
1008:0020  undefined2 0010h
; undefined 294 bytes at 1008:0022
1008:0148  undefined2 007Fh
; undefined 18 bytes at 1008:014a
1008:015c  undefined2 0009h
1008:015e  undefined2 0006h
1008:0160  undefined2 0000h
1008:0162  undefined2 0000h
1008:0164  undefined2 0000h
1008:0166  undefined2 0000h
1008:0168  undefined2 0000h
1008:016a  undefined2 0000h
; undefined 8 bytes at 1008:016c
1008:0174  ds "_C_FILE_INFO="
1008:0182  undefined2 0000h
1008:0184  undefined2 0000h
; undefined 10 bytes at 1008:0186
1008:0190  undefined2 0000h
; undefined 4 bytes at 1008:0192
1008:0196  undefined2 0000h
1008:0198  undefined2 0000h
1008:019a  undefined2 0000h
1008:019c  undefined2 0000h
; undefined 1 bytes at 1008:019e
1008:019f  undefined1 01h
; undefined 2 bytes at 1008:01a0
1008:01a2  undefined2 0014h
; undefined 44 bytes at 1008:01a4
1008:01d0  undefined2 0000h
1008:01d2  undefined2 0000h
1008:01d4  undefined2 0000h
1008:01d6  undefined2 0000h
1008:01d8  undefined2 0000h
1008:01da  undefined4 000001DEh
; undefined 3 bytes at 1008:01de
1008:01e1  undefined1 00h
; undefined 2 bytes at 1008:01e2
1008:01e4  undefined2 0000h
1008:01e6  undefined2 1000h
1008:01e8  undefined2 0000h
1008:01ea  undefined2 0000h
1008:01ec  undefined4 00000000h
1008:01f0  undefined4 00000000h
; undefined 2 bytes at 1008:01f4
1008:01f6  undefined2 0000h
; undefined 4 bytes at 1008:01f8
1008:01fc  undefined2 0000h
1008:01fe  undefined2 0000h
; undefined 16 bytes at 1008:0200
1008:0210  undefined2 0000h
1008:0212  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:022c
1008:022e  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:024d
1008:024f  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:027b
1008:027d  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 2 bytes at 1008:029e
1008:02a0  ds "R6020\r\n- unexpected QuickWin error\r\n"
; undefined 2 bytes at 1008:02c5
1008:02c7  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1008:02f1
1008:02f3  ds "R6021\r\n- no main procedure\r\n"
; undefined 7 bytes at 1008:0310
1008:0317  ds "run-time error "
; undefined 2 bytes at 1008:0327
1008:0329  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 10 bytes at 1008:0356
1008:0360  undefined2 0000h
1008:0362  undefined2 0000h
1008:0364  undefined2 0000h
1008:0366  undefined2 0000h
1008:0368  undefined2 0000h
1008:036a  undefined2 0000h
1008:036c  undefined2 0000h
1008:036e  undefined4 00000000h
1008:0372  undefined2 0000h
1008:0374  undefined2 0000h
1008:0376  undefined2 0000h
1008:0378  undefined2 0000h
1008:037a  undefined2 0000h
; undefined 4 bytes at 1008:037c
1008:0380  undefined2 0000h
1008:0382  undefined2 0000h
1008:0384  undefined2 0000h
1008:0386  undefined2 0000h
1008:0388  undefined2 0000h
1008:038a  undefined2 0000h
1008:038c  undefined2 0000h
1008:038e  undefined2 0000h
1008:0390  undefined2 0000h
1008:0392  undefined2 0000h
1008:0394  undefined2 0000h
1008:0396  undefined2 0000h
1008:0398  undefined2 0000h
1008:039a  undefined2 0000h
1008:039c  undefined2 0000h
1008:039e  undefined2 0000h
1008:03a0  undefined2 0000h
1008:03a2  undefined1 00h
; undefined 1 bytes at 1008:03a3
1008:03a4  undefined2 0000h
1008:03a6  undefined2 0000h
; undefined 2 bytes at 1008:03a8
1008:03aa  undefined2 0000h
1008:03ac  undefined1 00h
1008:03ad  undefined1 00h
1008:03ae  undefined2 0000h
1008:03b0  undefined1 00h
; undefined 5 bytes at 1008:03b1
1008:03b6  undefined2 0000h
1008:03b8  undefined2 0000h
1008:03ba  undefined2 0000h
1008:03bc  undefined2 0000h
1008:03be  undefined2 0000h
1008:03c0  undefined2 0000h
; undefined 40 bytes at 1008:03c2
1008:03ea  undefined2 0000h
1008:03ec  undefined2 0000h
; undefined 8 bytes at 1008:03ee
1008:03f6  undefined2 0000h
1008:03f8  undefined2 0000h
1008:03fa  undefined2 0000h
1008:03fc  undefined2 0000h
1008:03fe  undefined2 0000h
1008:0400  undefined2 0000h
1008:0402  undefined2 0000h
1008:0404  undefined2 0000h
1008:0406  undefined2 0000h
; undefined 4 bytes at 1008:0408
1008:040c  undefined2 0000h
1008:040e  undefined2 0000h
1008:0410  undefined2 0000h
1008:0412  undefined2 0000h
1008:0414  undefined2 0000h
1008:0416  undefined2 0000h
1008:0418  undefined2 0000h
1008:041a  undefined2 0000h
1008:041c  undefined2 0000h
1008:041e  undefined2 0000h
1008:0420  undefined2 0000h
1008:0422  undefined2 0000h
1008:0424  undefined2 0000h
1008:0426  undefined2 0000h
1008:0428  undefined4 00000000h
1008:042c  undefined2 0000h
1008:042e  undefined2 0000h
1008:0430  undefined2 0000h
1008:0432  undefined2 0000h
1008:0434  undefined2 0000h
1008:0436  undefined2 0000h
1008:0438  undefined2 0000h
1008:043a  undefined2 0000h
1008:043c  undefined2 0000h
1008:043e  undefined2 0000h
1008:0440  undefined2 0000h
1008:0442  undefined2 0000h
1008:0444  undefined2 0000h
; undefined 1036 bytes at 1010:0000
