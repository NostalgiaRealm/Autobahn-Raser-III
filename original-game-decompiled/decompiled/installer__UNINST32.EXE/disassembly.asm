; Ghidra listing for UNINST32.EXE (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000e0
004000e8  IMAGE_NT_HEADERS32 
004001e0  IMAGE_SECTION_HEADER 
00400208  IMAGE_SECTION_HEADER 
00400230  IMAGE_SECTION_HEADER 
00400258  IMAGE_SECTION_HEADER 
; undefined 384 bytes at 00400280

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined4 __stdcall FUN_00401000(HINSTANCE param_1, HGLOBAL param_2, HRSRC param_3, DWORD param_4)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  81ec7c090000         SUB ESP,0x97c
00401009  53                   PUSH EBX
0040100a  56                   PUSH ESI
0040100b  33db                 XOR EBX,EBX
0040100d  57                   PUSH EDI
0040100e  889d84f8ffff         MOV byte ptr [EBP + 0xfffff884],BL
00401014  e87a930000           CALL 0x0040a393
00401019  bf00010000           MOV EDI,0x100
0040101e  57                   PUSH EDI
0040101f  e84da60000           CALL 0x0040b671
00401024  8b356c014100         MOV ESI,dword ptr [0x0041016c]
0040102a  59                   POP ECX
0040102b  57                   PUSH EDI
0040102c  50                   PUSH EAX
0040102d  ff7508               PUSH dword ptr [EBP + 0x8]
00401030  a35c374100           MOV [0x0041375c],EAX
00401035  ffd6                 CALL ESI
00401037  6a01                 PUSH 0x1
00401039  ff355c374100         PUSH dword ptr [0x0041375c]
0040103f  e850970000           CALL 0x0040a794
00401044  57                   PUSH EDI
00401045  e827a60000           CALL 0x0040b671
0040104a  83c40c               ADD ESP,0xc
0040104d  a3bc3a4100           MOV [0x00413abc],EAX
00401052  57                   PUSH EDI
00401053  50                   PUSH EAX
00401054  ff7508               PUSH dword ptr [EBP + 0x8]
00401057  ffd6                 CALL ESI
00401059  6868214100           PUSH 0x412168
0040105e  ff35bc3a4100         PUSH dword ptr [0x00413abc]
00401064  ff1570014100         CALL dword ptr [0x00410170]
0040106a  8b0dbc3a4100         MOV ECX,dword ptr [0x00413abc]
00401070  8b3568014100         MOV ESI,dword ptr [0x00410168]
00401076  8d4408fd             LEA EAX,[EAX + ECX*0x1 + -0x3]
0040107a  50                   PUSH EAX
0040107b  ffd6                 CALL ESI
0040107d  6800400000           PUSH 0x4000
00401082  e8eaa50000           CALL 0x0040b671
00401087  59                   POP ECX
00401088  a3103b4100           MOV [0x00413b10],EAX
0040108d  ff7510               PUSH dword ptr [EBP + 0x10]
00401090  8d8584faffff         LEA EAX,[EBP + 0xfffffa84]
00401096  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
0040109d  50                   PUSH EAX
0040109e  ffd6                 CALL ESI
004010a0  389d84faffff         CMP byte ptr [EBP + 0xfffffa84],BL
004010a6  7575                 JNZ 0x0040111d
004010a8  ff35bc3a4100         PUSH dword ptr [0x00413abc]
004010ae  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
004010b4  50                   PUSH EAX
004010b5  ffd6                 CALL ESI
004010b7  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
004010bd  53                   PUSH EBX
004010be  50                   PUSH EAX
004010bf  e8d0960000           CALL 0x0040a794
004010c4  59                   POP ECX
004010c5  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
004010cb  59                   POP ECX
004010cc  50                   PUSH EAX
004010cd  ff1570014100         CALL dword ptr [0x00410170]
004010d3  8d840583fdffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffd83]
004010da  8d8d84fdffff         LEA ECX,[EBP + 0xfffffd84]
004010e0  3bc1                 CMP EAX,ECX
004010e2  7608                 JBE 0x004010ec
004010e4  80385c               CMP byte ptr [EAX],0x5c
004010e7  7408                 JZ 0x004010f1
004010e9  48                   DEC EAX
004010ea  ebee                 JMP 0x004010da
004010ec  80385c               CMP byte ptr [EAX],0x5c
004010ef  7501                 JNZ 0x004010f2
004010f1  40                   INC EAX
004010f2  685c214100           PUSH 0x41215c
004010f7  50                   PUSH EAX
004010f8  ffd6                 CALL ESI
004010fa  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401100  53                   PUSH EBX
00401101  50                   PUSH EAX
00401102  e82c980000           CALL 0x0040a933
00401107  59                   POP ECX
00401108  85c0                 TEST EAX,EAX
0040110a  59                   POP ECX
0040110b  7510                 JNZ 0x0040111d
0040110d  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401113  50                   PUSH EAX
00401114  8d8584faffff         LEA EAX,[EBP + 0xfffffa84]
0040111a  50                   PUSH EAX
0040111b  ffd6                 CALL ESI
0040111d  6a02                 PUSH 0x2
0040111f  8d8584faffff         LEA EAX,[EBP + 0xfffffa84]
00401125  6858214100           PUSH 0x412158
0040112a  50                   PUSH EAX
0040112b  e800e60000           CALL 0x0040f730
00401130  83c40c               ADD ESP,0xc
00401133  85c0                 TEST EAX,EAX
00401135  0f8486000000         JZ 0x004011c1
0040113b  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401141  50                   PUSH EAX
00401142  57                   PUSH EDI
00401143  ff1578014100         CALL dword ptr [0x00410178]
00401149  8d8584f9ffff         LEA EAX,[EBP + 0xfffff984]
0040114f  50                   PUSH EAX
00401150  682b1a0000           PUSH 0x1a2b
00401155  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
0040115b  6854214100           PUSH 0x412154
00401160  50                   PUSH EAX
00401161  ff157c014100         CALL dword ptr [0x0041017c]
00401167  8d8584f9ffff         LEA EAX,[EBP + 0xfffff984]
0040116d  6850214100           PUSH 0x412150
00401172  50                   PUSH EAX
00401173  ff1570014100         CALL dword ptr [0x00410170]
00401179  8d8d84f9ffff         LEA ECX,[EBP + 0xfffff984]
0040117f  83e903               SUB ECX,0x3
00401182  03c1                 ADD EAX,ECX
00401184  50                   PUSH EAX
00401185  ffd6                 CALL ESI
00401187  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
0040118d  57                   PUSH EDI
0040118e  50                   PUSH EAX
0040118f  ff7508               PUSH dword ptr [EBP + 0x8]
00401192  ff156c014100         CALL dword ptr [0x0041016c]
00401198  8d8584f9ffff         LEA EAX,[EBP + 0xfffff984]
0040119e  53                   PUSH EBX
0040119f  50                   PUSH EAX
004011a0  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
004011a6  50                   PUSH EAX
004011a7  ff1574014100         CALL dword ptr [0x00410174]
004011ad  85c0                 TEST EAX,EAX
004011af  740d                 JZ 0x004011be
004011b1  8d8584f9ffff         LEA EAX,[EBP + 0xfffff984]
004011b7  50                   PUSH EAX
004011b8  e8a4a30000           CALL 0x0040b561
004011bd  59                   POP ECX
004011be  895df4               MOV dword ptr [EBP + -0xc],EBX
004011c1  8b3584014100         MOV ESI,dword ptr [0x00410184]
004011c7  6a05                 PUSH 0x5
004011c9  6a6a                 PUSH 0x6a
004011cb  ff7508               PUSH dword ptr [EBP + 0x8]
004011ce  ffd6                 CALL ESI
004011d0  50                   PUSH EAX
004011d1  ff7508               PUSH dword ptr [EBP + 0x8]
004011d4  ff15dc004100         CALL dword ptr [0x004100dc]
004011da  50                   PUSH EAX
004011db  8945f8               MOV dword ptr [EBP + -0x8],EAX
004011de  ff15e0004100         CALL dword ptr [0x004100e0]
004011e4  6a05                 PUSH 0x5
004011e6  6a68                 PUSH 0x68
004011e8  ff7508               PUSH dword ptr [EBP + 0x8]
004011eb  ffd6                 CALL ESI
004011ed  50                   PUSH EAX
004011ee  ff7508               PUSH dword ptr [EBP + 0x8]
004011f1  ff15dc004100         CALL dword ptr [0x004100dc]
004011f7  50                   PUSH EAX
004011f8  8945d4               MOV dword ptr [EBP + -0x2c],EAX
004011fb  ff15e0004100         CALL dword ptr [0x004100e0]
00401201  6a02                 PUSH 0x2
00401203  6a6a                 PUSH 0x6a
00401205  ff7508               PUSH dword ptr [EBP + 0x8]
00401208  ffd6                 CALL ESI
0040120a  50                   PUSH EAX
0040120b  ff7508               PUSH dword ptr [EBP + 0x8]
0040120e  ff15dc004100         CALL dword ptr [0x004100dc]
00401214  50                   PUSH EAX
00401215  8945d0               MOV dword ptr [EBP + -0x30],EAX
00401218  ff15e0004100         CALL dword ptr [0x004100e0]
0040121e  6a6a                 PUSH 0x6a
00401220  ff7508               PUSH dword ptr [EBP + 0x8]
00401223  ff1558024100         CALL dword ptr [0x00410258]
00401229  80bd84faffff2f       CMP byte ptr [EBP + 0xfffffa84],0x2f
00401230  a3c03a4100           MOV [0x00413ac0],EAX
00401235  8d8584faffff         LEA EAX,[EBP + 0xfffffa84]
0040123b  891d003b4100         MOV dword ptr [0x00413b00],EBX
00401241  894510               MOV dword ptr [EBP + 0x10],EAX
00401244  0f85e7000000         JNZ 0x00401331
0040124a  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040124d  8d4601               LEA EAX,[ESI + 0x1]
00401250  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401253  0fbe00               MOVSX EAX,byte ptr [EAX]
00401256  50                   PUSH EAX
00401257  e84cae0000           CALL 0x0040c0a8
0040125c  83f85a               CMP EAX,0x5a
0040125f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401262  59                   POP ECX
00401263  7537                 JNZ 0x0040129c
00401265  80387a               CMP byte ptr [EAX],0x7a
00401268  751c                 JNZ 0x00401286
0040126a  807e0231             CMP byte ptr [ESI + 0x2],0x31
0040126e  750c                 JNZ 0x0040127c
00401270  8bf0                 MOV ESI,EAX
00401272  c705f436410001000000 MOV dword ptr [0x004136f4],0x1
0040127c  c7054c37410001000000 MOV dword ptr [0x0041374c],0x1
00401286  46                   INC ESI
00401287  46                   INC ESI
00401288  897510               MOV dword ptr [EBP + 0x10],ESI
0040128b  803e20               CMP byte ptr [ESI],0x20
0040128e  0f8594000000         JNZ 0x00401328
00401294  46                   INC ESI
00401295  803e20               CMP byte ptr [ESI],0x20
00401298  74fa                 JZ 0x00401294
0040129a  eb7b                 JMP 0x00401317
0040129c  0fbe00               MOVSX EAX,byte ptr [EAX]
0040129f  50                   PUSH EAX
004012a0  e803ae0000           CALL 0x0040c0a8
004012a5  83f841               CMP EAX,0x41
004012a8  59                   POP ECX
004012a9  750c                 JNZ 0x004012b7
004012ab  c705003b410001000000 MOV dword ptr [0x00413b00],0x1
004012b5  eb5e                 JMP 0x00401315
004012b7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004012ba  0fbe00               MOVSX EAX,byte ptr [EAX]
004012bd  50                   PUSH EAX
004012be  e8e5ad0000           CALL 0x0040c0a8
004012c3  83f853               CMP EAX,0x53
004012c6  59                   POP ECX
004012c7  750f                 JNZ 0x004012d8
004012c9  6a01                 PUSH 0x1
004012cb  58                   POP EAX
004012cc  a30c374100           MOV [0x0041370c],EAX
004012d1  a3003b4100           MOV [0x00413b00],EAX
004012d6  eb3d                 JMP 0x00401315
004012d8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004012db  0fbe00               MOVSX EAX,byte ptr [EAX]
004012de  50                   PUSH EAX
004012df  e8c4ad0000           CALL 0x0040c0a8
004012e4  83f852               CMP EAX,0x52
004012e7  59                   POP ECX
004012e8  750c                 JNZ 0x004012f6
004012ea  c7057037410001000000 MOV dword ptr [0x00413770],0x1
004012f4  eb1f                 JMP 0x00401315
004012f6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004012f9  0fbe00               MOVSX EAX,byte ptr [EAX]
004012fc  50                   PUSH EAX
004012fd  e8a6ad0000           CALL 0x0040c0a8
00401302  83f855               CMP EAX,0x55
00401305  59                   POP ECX
00401306  7529                 JNZ 0x00401331
00401308  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040130b  c705643a410001000000 MOV dword ptr [0x00413a64],0x1
00401315  46                   INC ESI
00401316  46                   INC ESI
00401317  803e20               CMP byte ptr [ESI],0x20
0040131a  897510               MOV dword ptr [EBP + 0x10],ESI
0040131d  7509                 JNZ 0x00401328
0040131f  46                   INC ESI
00401320  803e20               CMP byte ptr [ESI],0x20
00401323  74fa                 JZ 0x0040131f
00401325  897510               MOV dword ptr [EBP + 0x10],ESI
00401328  803e2f               CMP byte ptr [ESI],0x2f
0040132b  0f8419ffffff         JZ 0x0040124a
00401331  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401334  803820               CMP byte ptr [EAX],0x20
00401337  7509                 JNZ 0x00401342
00401339  40                   INC EAX
0040133a  803820               CMP byte ptr [EAX],0x20
0040133d  74fa                 JZ 0x00401339
0040133f  894510               MOV dword ptr [EBP + 0x10],EAX
00401342  6a20                 PUSH 0x20
00401344  50                   PUSH EAX
00401345  e802ab0000           CALL 0x0040be4c
0040134a  59                   POP ECX
0040134b  3bc3                 CMP EAX,EBX
0040134d  59                   POP ECX
0040134e  7434                 JZ 0x00401384
00401350  391d4c374100         CMP dword ptr [0x0041374c],EBX
00401356  752c                 JNZ 0x00401384
00401358  8818                 MOV byte ptr [EAX],BL
0040135a  40                   INC EAX
0040135b  a3c43a4100           MOV [0x00413ac4],EAX
00401360  803822               CMP byte ptr [EAX],0x22
00401363  7506                 JNZ 0x0040136b
00401365  40                   INC EAX
00401366  a3c43a4100           MOV [0x00413ac4],EAX
0040136b  50                   PUSH EAX
0040136c  ff1570014100         CALL dword ptr [0x00410170]
00401372  48                   DEC EAX
00401373  780f                 JS 0x00401384
00401375  8b0dc43a4100         MOV ECX,dword ptr [0x00413ac4]
0040137b  03c1                 ADD EAX,ECX
0040137d  803822               CMP byte ptr [EAX],0x22
00401380  7502                 JNZ 0x00401384
00401382  8818                 MOV byte ptr [EAX],BL
00401384  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040138a  8b3580014100         MOV ESI,dword ptr [0x00410180]
00401390  53                   PUSH EBX
00401391  6844214100           PUSH 0x412144
00401396  6838214100           PUSH 0x412138
0040139b  ffd6                 CALL ESI
0040139d  ff35bc3a4100         PUSH dword ptr [0x00413abc]
004013a3  a3e03a4100           MOV [0x00413ae0],EAX
004013a8  53                   PUSH EBX
004013a9  682c214100           PUSH 0x41212c
004013ae  6838214100           PUSH 0x412138
004013b3  ffd6                 CALL ESI
004013b5  ff35bc3a4100         PUSH dword ptr [0x00413abc]
004013bb  a3e43a4100           MOV [0x00413ae4],EAX
004013c0  68ff000000           PUSH 0xff
004013c5  6820214100           PUSH 0x412120
004013ca  6838214100           PUSH 0x412138
004013cf  ffd6                 CALL ESI
004013d1  ff35bc3a4100         PUSH dword ptr [0x00413abc]
004013d7  a3e83a4100           MOV [0x00413ae8],EAX
004013dc  53                   PUSH EBX
004013dd  6818214100           PUSH 0x412118
004013e2  6838214100           PUSH 0x412138
004013e7  ffd6                 CALL ESI
004013e9  ff35bc3a4100         PUSH dword ptr [0x00413abc]
004013ef  2b05e03a4100         SUB EAX,dword ptr [0x00413ae0]
004013f5  53                   PUSH EBX
004013f6  680c214100           PUSH 0x41210c
004013fb  6838214100           PUSH 0x412138
00401400  a3ec3a4100           MOV [0x00413aec],EAX
00401405  ffd6                 CALL ESI
00401407  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040140d  2b05e43a4100         SUB EAX,dword ptr [0x00413ae4]
00401413  53                   PUSH EBX
00401414  6800214100           PUSH 0x412100
00401419  6838214100           PUSH 0x412138
0040141e  a3f03a4100           MOV [0x00413af0],EAX
00401423  ffd6                 CALL ESI
00401425  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040142b  2b05e83a4100         SUB EAX,dword ptr [0x00413ae8]
00401431  6a01                 PUSH 0x1
00401433  68f0204100           PUSH 0x4120f0
00401438  6838214100           PUSH 0x412138
0040143d  a3f43a4100           MOV [0x00413af4],EAX
00401442  ffd6                 CALL ESI
00401444  a3b4364100           MOV [0x004136b4],EAX
00401449  e81f9b0000           CALL 0x0040af6d
0040144e  395d0c               CMP dword ptr [EBP + 0xc],EBX
00401451  750d                 JNZ 0x00401460
00401453  ff7508               PUSH dword ptr [EBP + 0x8]
00401456  e8150b0000           CALL 0x00401f70
0040145b  85c0                 TEST EAX,EAX
0040145d  59                   POP ECX
0040145e  7411                 JZ 0x00401471
00401460  ff7514               PUSH dword ptr [EBP + 0x14]
00401463  ff7508               PUSH dword ptr [EBP + 0x8]
00401466  e8640b0000           CALL 0x00401fcf
0040146b  59                   POP ECX
0040146c  85c0                 TEST EAX,EAX
0040146e  59                   POP ECX
0040146f  7507                 JNZ 0x00401478
00401471  33c0                 XOR EAX,EAX
00401473  e9f10a0000           JMP 0x00401f69
00401478  6800040000           PUSH 0x400
0040147d  6a02                 PUSH 0x2
0040147f  ff1588014100         CALL dword ptr [0x00410188]
00401485  50                   PUSH EAX
00401486  a31c374100           MOV [0x0041371c],EAX
0040148b  ff15ec004100         CALL dword ptr [0x004100ec]
00401491  a3e0364100           MOV [0x004136e0],EAX
00401496  6a01                 PUSH 0x1
00401498  8918                 MOV dword ptr [EAX],EBX
0040149a  58                   POP EAX
0040149b  6a08                 PUSH 0x8
0040149d  8bc8                 MOV ECX,EAX
0040149f  5a                   POP EDX
004014a0  f6c101               TEST CL,0x1
004014a3  740a                 JZ 0x004014af
004014a5  d1e9                 SHR ECX,0x1
004014a7  81f12083b8ed         XOR ECX,0xedb88320
004014ad  eb02                 JMP 0x004014b1
004014af  d1e9                 SHR ECX,0x1
004014b1  4a                   DEC EDX
004014b2  75ec                 JNZ 0x004014a0
004014b4  8b15e0364100         MOV EDX,dword ptr [0x004136e0]
004014ba  890c82               MOV dword ptr [EDX + EAX*0x4],ECX
004014bd  40                   INC EAX
004014be  3bc7                 CMP EAX,EDI
004014c0  7cd9                 JL 0x0040149b
004014c2  57                   PUSH EDI
004014c3  e8a9a10000           CALL 0x0040b671
004014c8  57                   PUSH EDI
004014c9  a39c3a4100           MOV [0x00413a9c],EAX
004014ce  e89ea10000           CALL 0x0040b671
004014d3  57                   PUSH EDI
004014d4  a364374100           MOV [0x00413764],EAX
004014d9  ff359c3a4100         PUSH dword ptr [0x00413a9c]
004014df  6a19                 PUSH 0x19
004014e1  ff35903a4100         PUSH dword ptr [0x00413a90]
004014e7  e8b1960000           CALL 0x0040ab9d
004014ec  57                   PUSH EDI
004014ed  ff3564374100         PUSH dword ptr [0x00413764]
004014f3  6a3b                 PUSH 0x3b
004014f5  ff35903a4100         PUSH dword ptr [0x00413a90]
004014fb  e89d960000           CALL 0x0040ab9d
00401500  8b355c024100         MOV ESI,dword ptr [0x0041025c]
00401506  83c428               ADD ESP,0x28
00401509  391d94364100         CMP dword ptr [0x00413694],EBX
0040150f  745c                 JZ 0x0040156d
00401511  53                   PUSH EBX
00401512  6a64                 PUSH 0x64
00401514  686a200000           PUSH 0x206a
00401519  c705ac3a410001000000 MOV dword ptr [0x00413aac],0x1
00401523  ff3598364100         PUSH dword ptr [0x00413698]
00401529  ff1560024100         CALL dword ptr [0x00410260]
0040152f  6a01                 PUSH 0x1
00401531  53                   PUSH EBX
00401532  53                   PUSH EBX
00401533  8d45d8               LEA EAX,[EBP + -0x28]
00401536  53                   PUSH EBX
00401537  50                   PUSH EAX
00401538  ffd6                 CALL ESI
0040153a  85c0                 TEST EAX,EAX
0040153c  7416                 JZ 0x00401554
0040153e  8d45d8               LEA EAX,[EBP + -0x28]
00401541  50                   PUSH EAX
00401542  ff1564024100         CALL dword ptr [0x00410264]
00401548  8d45d8               LEA EAX,[EBP + -0x28]
0040154b  50                   PUSH EAX
0040154c  ff1538034100         CALL dword ptr [0x00410338]
00401552  ebdb                 JMP 0x0040152f
00401554  391dac3a4100         CMP dword ptr [0x00413aac],EBX
0040155a  75d3                 JNZ 0x0040152f
0040155c  686a200000           PUSH 0x206a
00401561  ff3598364100         PUSH dword ptr [0x00413698]
00401567  ff153c034100         CALL dword ptr [0x0041033c]
0040156d  391d4c374100         CMP dword ptr [0x0041374c],EBX
00401573  0f84b1010000         JZ 0x0040172a
00401579  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040157c  3818                 CMP byte ptr [EAX],BL
0040157e  0f84a6010000         JZ 0x0040172a
00401584  53                   PUSH EBX
00401585  68e8030000           PUSH 0x3e8
0040158a  686a200000           PUSH 0x206a
0040158f  c705ac3a410001000000 MOV dword ptr [0x00413aac],0x1
00401599  ff3598364100         PUSH dword ptr [0x00413698]
0040159f  ff1560024100         CALL dword ptr [0x00410260]
004015a5  6a01                 PUSH 0x1
004015a7  53                   PUSH EBX
004015a8  53                   PUSH EBX
004015a9  8d45d8               LEA EAX,[EBP + -0x28]
004015ac  53                   PUSH EBX
004015ad  50                   PUSH EAX
004015ae  ffd6                 CALL ESI
004015b0  85c0                 TEST EAX,EAX
004015b2  7416                 JZ 0x004015ca
004015b4  8d45d8               LEA EAX,[EBP + -0x28]
004015b7  50                   PUSH EAX
004015b8  ff1564024100         CALL dword ptr [0x00410264]
004015be  8d45d8               LEA EAX,[EBP + -0x28]
004015c1  50                   PUSH EAX
004015c2  ff1538034100         CALL dword ptr [0x00410338]
004015c8  ebdb                 JMP 0x004015a5
004015ca  391dac3a4100         CMP dword ptr [0x00413aac],EBX
004015d0  75d3                 JNZ 0x004015a5
004015d2  686a200000           PUSH 0x206a
004015d7  ff3598364100         PUSH dword ptr [0x00413698]
004015dd  ff153c034100         CALL dword ptr [0x0041033c]
004015e3  ff7510               PUSH dword ptr [EBP + 0x10]
004015e6  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
004015ec  50                   PUSH EAX
004015ed  ff1568014100         CALL dword ptr [0x00410168]
004015f3  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
004015f9  6a20                 PUSH 0x20
004015fb  50                   PUSH EAX
004015fc  e84ba80000           CALL 0x0040be4c
00401601  8bf0                 MOV ESI,EAX
00401603  59                   POP ECX
00401604  3bf3                 CMP ESI,EBX
00401606  59                   POP ECX
00401607  7402                 JZ 0x0040160b
00401609  881e                 MOV byte ptr [ESI],BL
0040160b  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401611  50                   PUSH EAX
00401612  ff1570014100         CALL dword ptr [0x00410170]
00401618  80bc0583feffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffe83],0x5c
00401620  740d                 JZ 0x0040162f
00401622  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401628  50                   PUSH EAX
00401629  ff15f0004100         CALL dword ptr [0x004100f0]
0040162f  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401635  50                   PUSH EAX
00401636  ff1570014100         CALL dword ptr [0x00410170]
0040163c  8d840583feffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffe83]
00401643  8d8d84feffff         LEA ECX,[EBP + 0xfffffe84]
00401649  3bc1                 CMP EAX,ECX
0040164b  7608                 JBE 0x00401655
0040164d  80385c               CMP byte ptr [EAX],0x5c
00401650  7408                 JZ 0x0040165a
00401652  48                   DEC EAX
00401653  ebee                 JMP 0x00401643
00401655  80385c               CMP byte ptr [EAX],0x5c
00401658  7502                 JNZ 0x0040165c
0040165a  8818                 MOV byte ptr [EAX],BL
0040165c  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401662  53                   PUSH EBX
00401663  50                   PUSH EAX
00401664  e8467b0000           CALL 0x004091af
00401669  59                   POP ECX
0040166a  3bf3                 CMP ESI,EBX
0040166c  59                   POP ECX
0040166d  7422                 JZ 0x00401691
0040166f  46                   INC ESI
00401670  381e                 CMP byte ptr [ESI],BL
00401672  741d                 JZ 0x00401691
00401674  56                   PUSH ESI
00401675  ff1570014100         CALL dword ptr [0x00410170]
0040167b  807c30ff5c           CMP byte ptr [EAX + ESI*0x1 + -0x1],0x5c
00401680  8d4430ff             LEA EAX,[EAX + ESI*0x1 + -0x1]
00401684  7502                 JNZ 0x00401688
00401686  8818                 MOV byte ptr [EAX],BL
00401688  53                   PUSH EBX
00401689  56                   PUSH ESI
0040168a  e8207b0000           CALL 0x004091af
0040168f  59                   POP ECX
00401690  59                   POP ECX
00401691  ff3598364100         PUSH dword ptr [0x00413698]
00401697  ff1524034100         CALL dword ptr [0x00410324]
0040169d  8b3574024100         MOV ESI,dword ptr [0x00410274]
004016a3  53                   PUSH EBX
004016a4  53                   PUSH EBX
004016a5  8d45d8               LEA EAX,[EBP + -0x28]
004016a8  53                   PUSH EBX
004016a9  50                   PUSH EAX
004016aa  ffd6                 CALL ESI
004016ac  85c0                 TEST EAX,EAX
004016ae  741d                 JZ 0x004016cd
004016b0  8d45d8               LEA EAX,[EBP + -0x28]
004016b3  50                   PUSH EAX
004016b4  ff1564024100         CALL dword ptr [0x00410264]
004016ba  8d45d8               LEA EAX,[EBP + -0x28]
004016bd  50                   PUSH EAX
004016be  ff1538034100         CALL dword ptr [0x00410338]
004016c4  53                   PUSH EBX
004016c5  53                   PUSH EBX
004016c6  8d45d8               LEA EAX,[EBP + -0x28]
004016c9  53                   PUSH EBX
004016ca  50                   PUSH EAX
004016cb  ebdd                 JMP 0x004016aa
004016cd  ff35c03a4100         PUSH dword ptr [0x00413ac0]
004016d3  ff1548004100         CALL dword ptr [0x00410048]
004016d9  ff75d0               PUSH dword ptr [EBP + -0x30]
004016dc  8b35f4004100         MOV ESI,dword ptr [0x004100f4]
004016e2  ffd6                 CALL ESI
004016e4  ff75d4               PUSH dword ptr [EBP + -0x2c]
004016e7  ffd6                 CALL ESI
004016e9  ff75f8               PUSH dword ptr [EBP + -0x8]
004016ec  ffd6                 CALL ESI
004016ee  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
004016f4  57                   PUSH EDI
004016f5  50                   PUSH EAX
004016f6  ff7508               PUSH dword ptr [EBP + 0x8]
004016f9  ff156c014100         CALL dword ptr [0x0041016c]
004016ff  a1083b4100           MOV EAX,[0x00413b08]
00401704  3bc3                 CMP EAX,EBX
00401706  7407                 JZ 0x0040170f
00401708  50                   PUSH EAX
00401709  ff1548004100         CALL dword ptr [0x00410048]
0040170f  a160374100           MOV EAX,[0x00413760]
00401714  3bc3                 CMP EAX,EBX
00401716  7407                 JZ 0x0040171f
00401718  50                   PUSH EAX
00401719  ff1548004100         CALL dword ptr [0x00410048]
0040171f  391df4364100         CMP dword ptr [0x004136f4],EBX
00401725  e924080000           JMP 0x00401f4e
0040172a  6800800000           PUSH 0x8000
0040172f  ff15f8004100         CALL dword ptr [0x004100f8]
00401735  a180374100           MOV EAX,[0x00413780]
0040173a  c70588374100ffffff00 MOV dword ptr [0x00413788],0xffffff
00401744  3bc3                 CMP EAX,EBX
00401746  743d                 JZ 0x00401785
00401748  ff7508               PUSH dword ptr [EBP + 0x8]
0040174b  ffd0                 CALL EAX
0040174d  85c0                 TEST EAX,EAX
0040174f  742e                 JZ 0x0040177f
00401751  833db036410001       CMP dword ptr [0x004136b0],0x1
00401758  a1ec364100           MOV EAX,[0x004136ec]
0040175d  7504                 JNZ 0x00401763
0040175f  3bc3                 CMP EAX,EBX
00401761  750d                 JNZ 0x00401770
00401763  3bc3                 CMP EAX,EBX
00401765  7509                 JNZ 0x00401770
00401767  ff7508               PUSH dword ptr [EBP + 0x8]
0040176a  ff15f0364100         CALL dword ptr [0x004136f0]
00401770  6a0f                 PUSH 0xf
00401772  ff1578024100         CALL dword ptr [0x00410278]
00401778  a388374100           MOV [0x00413788],EAX
0040177d  eb06                 JMP 0x00401785
0040177f  891d80374100         MOV dword ptr [0x00413780],EBX
00401785  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401788  889d84fcffff         MOV byte ptr [EBP + 0xfffffc84],BL
0040178e  3818                 CMP byte ptr [EAX],BL
00401790  0f85a7000000         JNZ 0x0040183d
00401796  6a4c                 PUSH 0x4c
00401798  8d4584               LEA EAX,[EBP + -0x7c]
0040179b  5e                   POP ESI
0040179c  56                   PUSH ESI
0040179d  53                   PUSH EBX
0040179e  50                   PUSH EAX
0040179f  e8aca80000           CALL 0x0040c050
004017a4  a198364100           MOV EAX,[0x00413698]
004017a9  57                   PUSH EDI
004017aa  894588               MOV dword ptr [EBP + -0x78],EAX
004017ad  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004017b0  89458c               MOV dword ptr [EBP + -0x74],EAX
004017b3  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
004017b9  50                   PUSH EAX
004017ba  6a01                 PUSH 0x1
004017bc  ff35903a4100         PUSH dword ptr [0x00413a90]
004017c2  897584               MOV dword ptr [EBP + -0x7c],ESI
004017c5  897da4               MOV dword ptr [EBP + -0x5c],EDI
004017c8  c745b800100000       MOV dword ptr [EBP + -0x48],0x1000
004017cf  e8c9930000           CALL 0x0040ab9d
004017d4  83c41c               ADD ESP,0x1c
004017d7  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
004017dd  50                   PUSH EAX
004017de  ff1570014100         CALL dword ptr [0x00410170]
004017e4  8db40585fbffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffb85]
004017eb  68e4204100           PUSH 0x4120e4
004017f0  56                   PUSH ESI
004017f1  ff1568014100         CALL dword ptr [0x00410168]
004017f7  56                   PUSH ESI
004017f8  ff1570014100         CALL dword ptr [0x00410170]
004017fe  885c3001             MOV byte ptr [EAX + ESI*0x1 + 0x1],BL
00401802  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
00401808  894590               MOV dword ptr [EBP + -0x70],EAX
0040180b  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401811  685c214100           PUSH 0x41215c
00401816  50                   PUSH EAX
00401817  ff1568014100         CALL dword ptr [0x00410168]
0040181d  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401823  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401826  e8c5a40000           CALL 0x0040bcf0
0040182b  8d4584               LEA EAX,[EBP + -0x7c]
0040182e  50                   PUSH EAX
0040182f  e86ea60000           CALL 0x0040bea2
00401834  85c0                 TEST EAX,EAX
00401836  7413                 JZ 0x0040184b
00401838  ff75a0               PUSH dword ptr [EBP + -0x60]
0040183b  eb01                 JMP 0x0040183e
0040183d  50                   PUSH EAX
0040183e  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401844  50                   PUSH EAX
00401845  ff1568014100         CALL dword ptr [0x00410168]
0040184b  389d84fcffff         CMP byte ptr [EBP + 0xfffffc84],BL
00401851  8b35fc004100         MOV ESI,dword ptr [0x004100fc]
00401857  746c                 JZ 0x004018c5
00401859  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
0040185f  6a5c                 PUSH 0x5c
00401861  50                   PUSH EAX
00401862  e8e5a50000           CALL 0x0040be4c
00401867  59                   POP ECX
00401868  85c0                 TEST EAX,EAX
0040186a  59                   POP ECX
0040186b  7558                 JNZ 0x004018c5
0040186d  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401873  57                   PUSH EDI
00401874  50                   PUSH EAX
00401875  e8b4a60000           CALL 0x0040bf2e
0040187a  59                   POP ECX
0040187b  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401881  59                   POP ECX
00401882  50                   PUSH EAX
00401883  ff1570014100         CALL dword ptr [0x00410170]
00401889  80bc0583fdffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffd83],0x5c
00401891  740e                 JZ 0x004018a1
00401893  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401899  68e0204100           PUSH 0x4120e0
0040189e  50                   PUSH EAX
0040189f  ffd6                 CALL ESI
004018a1  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
004018a7  50                   PUSH EAX
004018a8  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
004018ae  50                   PUSH EAX
004018af  ffd6                 CALL ESI
004018b1  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
004018b7  50                   PUSH EAX
004018b8  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
004018be  50                   PUSH EAX
004018bf  ff1568014100         CALL dword ptr [0x00410168]
004018c5  57                   PUSH EDI
004018c6  e8a69d0000           CALL 0x0040b671
004018cb  be00400000           MOV ESI,0x4000
004018d0  a3a83a4100           MOV [0x00413aa8],EAX
004018d5  56                   PUSH ESI
004018d6  e8969d0000           CALL 0x0040b671
004018db  56                   PUSH ESI
004018dc  53                   PUSH EBX
004018dd  50                   PUSH EAX
004018de  a384364100           MOV [0x00413684],EAX
004018e3  e868a70000           CALL 0x0040c050
004018e8  57                   PUSH EDI
004018e9  e8839d0000           CALL 0x0040b671
004018ee  6800040000           PUSH 0x400
004018f3  a3803b4100           MOV [0x00413b80],EAX
004018f8  e8749d0000           CALL 0x0040b671
004018fd  57                   PUSH EDI
004018fe  a354374100           MOV [0x00413754],EAX
00401903  e8699d0000           CALL 0x0040b671
00401908  6804010000           PUSH 0x104
0040190d  a3b0374100           MOV [0x004137b0],EAX
00401912  e85a9d0000           CALL 0x0040b671
00401917  be00020000           MOV ESI,0x200
0040191c  a338374100           MOV [0x00413738],EAX
00401921  56                   PUSH ESI
00401922  e84a9d0000           CALL 0x0040b671
00401927  56                   PUSH ESI
00401928  53                   PUSH EBX
00401929  50                   PUSH EAX
0040192a  a390374100           MOV [0x00413790],EAX
0040192f  e81ca70000           CALL 0x0040c050
00401934  6800ee0200           PUSH 0x2ee00
00401939  e8339d0000           CALL 0x0040b671
0040193e  be00fa0000           MOV ESI,0xfa00
00401943  a3e8364100           MOV [0x004136e8],EAX
00401948  56                   PUSH ESI
00401949  e8239d0000           CALL 0x0040b671
0040194e  56                   PUSH ESI
0040194f  a30c3b4100           MOV [0x00413b0c],EAX
00401954  e8189d0000           CALL 0x0040b671
00401959  83c440               ADD ESP,0x40
0040195c  a300374100           MOV [0x00413700],EAX
00401961  56                   PUSH ESI
00401962  e80a9d0000           CALL 0x0040b671
00401967  56                   PUSH ESI
00401968  a3a0364100           MOV [0x004136a0],EAX
0040196d  e8ff9c0000           CALL 0x0040b671
00401972  56                   PUSH ESI
00401973  a3fc364100           MOV [0x004136fc],EAX
00401978  e8f49c0000           CALL 0x0040b671
0040197d  56                   PUSH ESI
0040197e  a3a8364100           MOV [0x004136a8],EAX
00401983  e8e99c0000           CALL 0x0040b671
00401988  56                   PUSH ESI
00401989  a3a8374100           MOV [0x004137a8],EAX
0040198e  e8de9c0000           CALL 0x0040b671
00401993  56                   PUSH ESI
00401994  a3cc364100           MOV [0x004136cc],EAX
00401999  e8d39c0000           CALL 0x0040b671
0040199e  56                   PUSH ESI
0040199f  a3c0374100           MOV [0x004137c0],EAX
004019a4  e8c89c0000           CALL 0x0040b671
004019a9  56                   PUSH ESI
004019aa  a3843a4100           MOV [0x00413a84],EAX
004019af  e8bd9c0000           CALL 0x0040b671
004019b4  56                   PUSH ESI
004019b5  a344374100           MOV [0x00413744],EAX
004019ba  e8b29c0000           CALL 0x0040b671
004019bf  56                   PUSH ESI
004019c0  a334374100           MOV [0x00413734],EAX
004019c5  e8a79c0000           CALL 0x0040b671
004019ca  56                   PUSH ESI
004019cb  a348374100           MOV [0x00413748],EAX
004019d0  e89c9c0000           CALL 0x0040b671
004019d5  6800100000           PUSH 0x1000
004019da  a3983b4100           MOV [0x00413b98],EAX
004019df  e88d9c0000           CALL 0x0040b671
004019e4  83c430               ADD ESP,0x30
004019e7  389d84fcffff         CMP byte ptr [EBP + 0xfffffc84],BL
004019ed  a3a4364100           MOV [0x004136a4],EAX
004019f2  0f84e9010000         JZ 0x00401be1
004019f8  68027f0000           PUSH 0x7f02
004019fd  53                   PUSH EBX
004019fe  ff157c024100         CALL dword ptr [0x0041027c]
00401a04  8b3580024100         MOV ESI,dword ptr [0x00410280]
00401a0a  50                   PUSH EAX
00401a0b  ffd6                 CALL ESI
00401a0d  894510               MOV dword ptr [EBP + 0x10],EAX
00401a10  8d8584f8ffff         LEA EAX,[EBP + 0xfffff884]
00401a16  50                   PUSH EAX
00401a17  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401a1d  50                   PUSH EAX
00401a1e  e808230000           CALL 0x00403d2b
00401a23  59                   POP ECX
00401a24  59                   POP ECX
00401a25  ff7510               PUSH dword ptr [EBP + 0x10]
00401a28  85c0                 TEST EAX,EAX
00401a2a  0f85af010000         JNZ 0x00401bdf
00401a30  ffd6                 CALL ESI
00401a32  391d003b4100         CMP dword ptr [0x00413b00],EBX
00401a38  b8e8030000           MOV EAX,0x3e8
00401a3d  740c                 JZ 0x00401a4b
00401a3f  a3c4364100           MOV [0x004136c4],EAX
00401a44  c605603a41000b       MOV byte ptr [0x00413a60],0xb
00401a4b  391d643a4100         CMP dword ptr [0x00413a64],EBX
00401a51  740c                 JZ 0x00401a5f
00401a53  a3c4364100           MOV [0x004136c4],EAX
00401a58  c605603a41000b       MOV byte ptr [0x00413a60],0xb
00401a5f  391d0c374100         CMP dword ptr [0x0041370c],EBX
00401a65  0f85a5000000         JNZ 0x00401b10
00401a6b  e880a20000           CALL 0x0040bcf0
00401a70  53                   PUSH EBX
00401a71  ff3598364100         PUSH dword ptr [0x00413698]
00401a77  ff1584024100         CALL dword ptr [0x00410284]
00401a7d  53                   PUSH EBX
00401a7e  6833284000           PUSH 0x402833
00401a83  ff3598364100         PUSH dword ptr [0x00413698]
00401a89  ff1588024100         CALL dword ptr [0x00410288]
00401a8f  f7d8                 NEG EAX
00401a91  1bc0                 SBB EAX,EAX
00401a93  230598364100         AND EAX,dword ptr [0x00413698]
00401a99  50                   PUSH EAX
00401a9a  6a6a                 PUSH 0x6a
00401a9c  ff35903a4100         PUSH dword ptr [0x00413a90]
00401aa2  ff158c024100         CALL dword ptr [0x0041028c]
00401aa8  391d003b4100         CMP dword ptr [0x00413b00],EBX
00401aae  a390364100           MOV [0x00413690],EAX
00401ab3  755b                 JNZ 0x00401b10
00401ab5  391d24374100         CMP dword ptr [0x00413724],EBX
00401abb  0f8591000000         JNZ 0x00401b52
00401ac1  8b355c024100         MOV ESI,dword ptr [0x0041025c]
00401ac7  391dac364100         CMP dword ptr [0x004136ac],EBX
00401acd  7541                 JNZ 0x00401b10
00401acf  6a01                 PUSH 0x1
00401ad1  53                   PUSH EBX
00401ad2  53                   PUSH EBX
00401ad3  8d45d8               LEA EAX,[EBP + -0x28]
00401ad6  53                   PUSH EBX
00401ad7  50                   PUSH EAX
00401ad8  ffd6                 CALL ESI
00401ada  85c0                 TEST EAX,EAX
00401adc  742a                 JZ 0x00401b08
00401ade  8d45d8               LEA EAX,[EBP + -0x28]
00401ae1  50                   PUSH EAX
00401ae2  ff3590364100         PUSH dword ptr [0x00413690]
00401ae8  ff1590024100         CALL dword ptr [0x00410290]
00401aee  85c0                 TEST EAX,EAX
00401af0  75dd                 JNZ 0x00401acf
00401af2  8d45d8               LEA EAX,[EBP + -0x28]
00401af5  50                   PUSH EAX
00401af6  ff1564024100         CALL dword ptr [0x00410264]
00401afc  8d45d8               LEA EAX,[EBP + -0x28]
00401aff  50                   PUSH EAX
00401b00  ff1538034100         CALL dword ptr [0x00410338]
00401b06  ebc7                 JMP 0x00401acf
00401b08  391d24374100         CMP dword ptr [0x00413724],EBX
00401b0e  74b7                 JZ 0x00401ac7
00401b10  391d24374100         CMP dword ptr [0x00413724],EBX
00401b16  753a                 JNZ 0x00401b52
00401b18  68e0204100           PUSH 0x4120e0
00401b1d  e886a30000           CALL 0x0040bea8
00401b22  813dc4364100f1030000 CMP dword ptr [0x004136c4],0x3f1
00401b2c  59                   POP ECX
00401b2d  7507                 JNZ 0x00401b36
00401b2f  e86f500000           CALL 0x00406ba3
00401b34  eb0d                 JMP 0x00401b43
00401b36  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401b3c  50                   PUSH EAX
00401b3d  e8f4600000           CALL 0x00407c36
00401b42  59                   POP ECX
00401b43  53                   PUSH EBX
00401b44  53                   PUSH EBX
00401b45  6a1a                 PUSH 0x1a
00401b47  68ffff0000           PUSH 0xffff
00401b4c  ff1594024100         CALL dword ptr [0x00410294]
00401b52  391df4364100         CMP dword ptr [0x004136f4],EBX
00401b58  746a                 JZ 0x00401bc4
00401b5a  391d0c374100         CMP dword ptr [0x0041370c],EBX
00401b60  7576                 JNZ 0x00401bd8
00401b62  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401b68  57                   PUSH EDI
00401b69  50                   PUSH EAX
00401b6a  6a19                 PUSH 0x19
00401b6c  ff35903a4100         PUSH dword ptr [0x00413a90]
00401b72  e826900000           CALL 0x0040ab9d
00401b77  8d8584f6ffff         LEA EAX,[EBP + 0xfffff684]
00401b7d  6800020000           PUSH 0x200
00401b82  50                   PUSH EAX
00401b83  6a44                 PUSH 0x44
00401b85  ff35903a4100         PUSH dword ptr [0x00413a90]
00401b8b  e80d900000           CALL 0x0040ab9d
00401b90  83c420               ADD ESP,0x20
00401b93  33c0                 XOR EAX,EAX
00401b95  391db0364100         CMP dword ptr [0x004136b0],EBX
00401b9b  0f95c0               SETNZ AL
00401b9e  50                   PUSH EAX
00401b9f  8d8584fdffff         LEA EAX,[EBP + 0xfffffd84]
00401ba5  50                   PUSH EAX
00401ba6  8d8584f6ffff         LEA EAX,[EBP + 0xfffff684]
00401bac  50                   PUSH EAX
00401bad  ff3590364100         PUSH dword ptr [0x00413690]
00401bb3  ff1598024100         CALL dword ptr [0x00410298]
00401bb9  83f802               CMP EAX,0x2
00401bbc  7506                 JNZ 0x00401bc4
00401bbe  891df4364100         MOV dword ptr [0x004136f4],EBX
00401bc4  391d0c374100         CMP dword ptr [0x0041370c],EBX
00401bca  750c                 JNZ 0x00401bd8
00401bcc  ff3590364100         PUSH dword ptr [0x00413690]
00401bd2  ff1524034100         CALL dword ptr [0x00410324]
00401bd8  e84f940000           CALL 0x0040b02c
00401bdd  eb02                 JMP 0x00401be1
00401bdf  ffd6                 CALL ESI
00401be1  a194364100           MOV EAX,[0x00413694]
00401be6  3bc3                 CMP EAX,EBX
00401be8  7407                 JZ 0x00401bf1
00401bea  50                   PUSH EAX
00401beb  ff1524034100         CALL dword ptr [0x00410324]
00401bf1  ff3598364100         PUSH dword ptr [0x00413698]
00401bf7  ff1524034100         CALL dword ptr [0x00410324]
00401bfd  8b3574024100         MOV ESI,dword ptr [0x00410274]
00401c03  53                   PUSH EBX
00401c04  53                   PUSH EBX
00401c05  8d45d8               LEA EAX,[EBP + -0x28]
00401c08  53                   PUSH EBX
00401c09  50                   PUSH EAX
00401c0a  ffd6                 CALL ESI
00401c0c  85c0                 TEST EAX,EAX
00401c0e  741d                 JZ 0x00401c2d
00401c10  8d45d8               LEA EAX,[EBP + -0x28]
00401c13  50                   PUSH EAX
00401c14  ff1564024100         CALL dword ptr [0x00410264]
00401c1a  8d45d8               LEA EAX,[EBP + -0x28]
00401c1d  50                   PUSH EAX
00401c1e  ff1538034100         CALL dword ptr [0x00410338]
00401c24  53                   PUSH EBX
00401c25  53                   PUSH EBX
00401c26  8d45d8               LEA EAX,[EBP + -0x28]
00401c29  53                   PUSH EBX
00401c2a  50                   PUSH EAX
00401c2b  ebdd                 JMP 0x00401c0a
00401c2d  a158374100           MOV EAX,[0x00413758]
00401c32  3bc3                 CMP EAX,EBX
00401c34  7405                 JZ 0x00401c3b
00401c36  ff7508               PUSH dword ptr [EBP + 0x8]
00401c39  ffd0                 CALL EAX
00401c3b  391d8c3b4100         CMP dword ptr [0x00413b8c],EBX
00401c41  7426                 JZ 0x00401c69
00401c43  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401c49  57                   PUSH EDI
00401c4a  50                   PUSH EAX
00401c4b  ff1500014100         CALL dword ptr [0x00410100]
00401c51  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401c57  53                   PUSH EBX
00401c58  50                   PUSH EAX
00401c59  6801200000           PUSH 0x2001
00401c5e  6800100000           PUSH 0x1000
00401c63  ff158c3b4100         CALL dword ptr [0x00413b8c]
00401c69  a13c374100           MOV EAX,[0x0041373c]
00401c6e  3bc3                 CMP EAX,EBX
00401c70  7407                 JZ 0x00401c79
00401c72  50                   PUSH EAX
00401c73  ff1504014100         CALL dword ptr [0x00410104]
00401c79  ff35c03a4100         PUSH dword ptr [0x00413ac0]
00401c7f  ff1548004100         CALL dword ptr [0x00410048]
00401c85  ff75d0               PUSH dword ptr [EBP + -0x30]
00401c88  8b35f4004100         MOV ESI,dword ptr [0x004100f4]
00401c8e  ffd6                 CALL ESI
00401c90  ff75d4               PUSH dword ptr [EBP + -0x2c]
00401c93  ffd6                 CALL ESI
00401c95  ff75f8               PUSH dword ptr [EBP + -0x8]
00401c98  ffd6                 CALL ESI
00401c9a  a11c374100           MOV EAX,[0x0041371c]
00401c9f  3bc3                 CMP EAX,EBX
00401ca1  7413                 JZ 0x00401cb6
00401ca3  50                   PUSH EAX
00401ca4  ff1508014100         CALL dword ptr [0x00410108]
00401caa  ff351c374100         PUSH dword ptr [0x0041371c]
00401cb0  ff150c014100         CALL dword ptr [0x0041010c]
00401cb6  391df4364100         CMP dword ptr [0x004136f4],EBX
00401cbc  0f840a010000         JZ 0x00401dcc
00401cc2  a1b0364100           MOV EAX,[0x004136b0]
00401cc7  83f801               CMP EAX,0x1
00401cca  0f84af000000         JZ 0x00401d7f
00401cd0  3bc3                 CMP EAX,EBX
00401cd2  0f85f4000000         JNZ 0x00401dcc
00401cd8  b8f9750000           MOV EAX,0x75f9
00401cdd  0fb7c0               MOVZX EAX,AX
00401ce0  682c010000           PUSH 0x12c
00401ce5  50                   PUSH EAX
00401ce6  ff35903a4100         PUSH dword ptr [0x00413a90]
00401cec  ff1584014100         CALL dword ptr [0x00410184]
00401cf2  3bc3                 CMP EAX,EBX
00401cf4  894510               MOV dword ptr [EBP + 0x10],EAX
00401cf7  0f84cf000000         JZ 0x00401dcc
00401cfd  50                   PUSH EAX
00401cfe  ff35903a4100         PUSH dword ptr [0x00413a90]
00401d04  ff1510014100         CALL dword ptr [0x00410110]
00401d0a  ff7510               PUSH dword ptr [EBP + 0x10]
00401d0d  894514               MOV dword ptr [EBP + 0x14],EAX
00401d10  ff35903a4100         PUSH dword ptr [0x00413a90]
00401d16  ff15dc004100         CALL dword ptr [0x004100dc]
00401d1c  3bc3                 CMP EAX,EBX
00401d1e  89450c               MOV dword ptr [EBP + 0xc],EAX
00401d21  0f84a5000000         JZ 0x00401dcc
00401d27  50                   PUSH EAX
00401d28  ff15e0004100         CALL dword ptr [0x004100e0]
00401d2e  3bc3                 CMP EAX,EBX
00401d30  8945f8               MOV dword ptr [EBP + -0x8],EAX
00401d33  0f848e000000         JZ 0x00401dc7
00401d39  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401d3f  57                   PUSH EDI
00401d40  50                   PUSH EAX
00401d41  ff1500014100         CALL dword ptr [0x00410100]
00401d47  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401d4d  50                   PUSH EAX
00401d4e  ff1570014100         CALL dword ptr [0x00410170]
00401d54  80bc0583fcffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffc83],0x5c
00401d5c  7412                 JZ 0x00401d70
00401d5e  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401d64  68e0204100           PUSH 0x4120e0
00401d69  50                   PUSH EAX
00401d6a  ff15fc004100         CALL dword ptr [0x004100fc]
00401d70  391db0364100         CMP dword ptr [0x004136b0],EBX
00401d76  7511                 JNZ 0x00401d89
00401d78  68d0204100           PUSH 0x4120d0
00401d7d  eb0f                 JMP 0x00401d8e
00401d7f  b8fa750000           MOV EAX,0x75fa
00401d84  e954ffffff           JMP 0x00401cdd
00401d89  68c0204100           PUSH 0x4120c0
00401d8e  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401d94  50                   PUSH EAX
00401d95  ff15fc004100         CALL dword ptr [0x004100fc]
00401d9b  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401da1  53                   PUSH EBX
00401da2  50                   PUSH EAX
00401da3  ff1514014100         CALL dword ptr [0x00410114]
00401da9  83f8ff               CMP EAX,-0x1
00401dac  894510               MOV dword ptr [EBP + 0x10],EAX
00401daf  7416                 JZ 0x00401dc7
00401db1  ff7514               PUSH dword ptr [EBP + 0x14]
00401db4  ff75f8               PUSH dword ptr [EBP + -0x8]
00401db7  50                   PUSH EAX
00401db8  ff1518014100         CALL dword ptr [0x00410118]
00401dbe  ff7510               PUSH dword ptr [EBP + 0x10]
00401dc1  ff151c014100         CALL dword ptr [0x0041011c]
00401dc7  ff750c               PUSH dword ptr [EBP + 0xc]
00401dca  ffd6                 CALL ESI
00401dcc  a1083b4100           MOV EAX,[0x00413b08]
00401dd1  3bc3                 CMP EAX,EBX
00401dd3  7407                 JZ 0x00401ddc
00401dd5  50                   PUSH EAX
00401dd6  ff1548004100         CALL dword ptr [0x00410048]
00401ddc  a150374100           MOV EAX,[0x00413750]
00401de1  3bc3                 CMP EAX,EBX
00401de3  7407                 JZ 0x00401dec
00401de5  50                   PUSH EAX
00401de6  ff1548004100         CALL dword ptr [0x00410048]
00401dec  395df4               CMP dword ptr [EBP + -0xc],EBX
00401def  8b3520014100         MOV ESI,dword ptr [0x00410120]
00401df5  747e                 JZ 0x00401e75
00401df7  391d24374100         CMP dword ptr [0x00413724],EBX
00401dfd  0f850d010000         JNZ 0x00401f10
00401e03  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401e09  57                   PUSH EDI
00401e0a  50                   PUSH EAX
00401e0b  ff7508               PUSH dword ptr [EBP + 0x8]
00401e0e  ff156c014100         CALL dword ptr [0x0041016c]
00401e14  391db0364100         CMP dword ptr [0x004136b0],EBX
00401e1a  8b3dac014100         MOV EDI,dword ptr [0x004101ac]
00401e20  7415                 JZ 0x00401e37
00401e22  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
00401e28  6800020000           PUSH 0x200
00401e2d  50                   PUSH EAX
00401e2e  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401e34  50                   PUSH EAX
00401e35  ffd7                 CALL EDI
00401e37  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401e3d  6868214100           PUSH 0x412168
00401e42  50                   PUSH EAX
00401e43  ff1570014100         CALL dword ptr [0x00410170]
00401e49  8d8d84feffff         LEA ECX,[EBP + 0xfffffe84]
00401e4f  83e903               SUB ECX,0x3
00401e52  03c1                 ADD EAX,ECX
00401e54  50                   PUSH EAX
00401e55  ff1568014100         CALL dword ptr [0x00410168]
00401e5b  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
00401e61  6800020000           PUSH 0x200
00401e66  50                   PUSH EAX
00401e67  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401e6d  50                   PUSH EAX
00401e6e  ffd7                 CALL EDI
00401e70  e99b000000           JMP 0x00401f10
00401e75  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
00401e7b  57                   PUSH EDI
00401e7c  50                   PUSH EAX
00401e7d  ff7508               PUSH dword ptr [EBP + 0x8]
00401e80  ff156c014100         CALL dword ptr [0x0041016c]
00401e86  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
00401e8c  53                   PUSH EBX
00401e8d  50                   PUSH EAX
00401e8e  e801890000           CALL 0x0040a794
00401e93  391df4364100         CMP dword ptr [0x004136f4],EBX
00401e99  59                   POP ECX
00401e9a  59                   POP ECX
00401e9b  885d08               MOV byte ptr [EBP + 0x8],BL
00401e9e  7418                 JZ 0x00401eb8
00401ea0  833db036410002       CMP dword ptr [0x004136b0],0x2
00401ea7  750f                 JNZ 0x00401eb8
00401ea9  8d4508               LEA EAX,[EBP + 0x8]
00401eac  68bc204100           PUSH 0x4120bc
00401eb1  50                   PUSH EAX
00401eb2  ff1568014100         CALL dword ptr [0x00410168]
00401eb8  8d8584f8ffff         LEA EAX,[EBP + 0xfffff884]
00401ebe  50                   PUSH EAX
00401ebf  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
00401ec5  50                   PUSH EAX
00401ec6  8d4508               LEA EAX,[EBP + 0x8]
00401ec9  50                   PUSH EAX
00401eca  8d8584f9ffff         LEA EAX,[EBP + 0xfffff984]
00401ed0  50                   PUSH EAX
00401ed1  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401ed7  68ac204100           PUSH 0x4120ac
00401edc  50                   PUSH EAX
00401edd  ff159c024100         CALL dword ptr [0x0041029c]
00401ee3  83c418               ADD ESP,0x18
00401ee6  391d883a4100         CMP dword ptr [0x00413a88],EBX
00401eec  7415                 JZ 0x00401f03
00401eee  391d24374100         CMP dword ptr [0x00413724],EBX
00401ef4  750d                 JNZ 0x00401f03
00401ef6  8d8584feffff         LEA EAX,[EBP + 0xfffffe84]
00401efc  6a05                 PUSH 0x5
00401efe  50                   PUSH EAX
00401eff  ffd6                 CALL ESI
00401f01  eb0d                 JMP 0x00401f10
00401f03  8d8584fbffff         LEA EAX,[EBP + 0xfffffb84]
00401f09  50                   PUSH EAX
00401f0a  ff15f0004100         CALL dword ptr [0x004100f0]
00401f10  e8e5970000           CALL 0x0040b6fa
00401f15  a160374100           MOV EAX,[0x00413760]
00401f1a  3bc3                 CMP EAX,EBX
00401f1c  7407                 JZ 0x00401f25
00401f1e  50                   PUSH EAX
00401f1f  ff1548004100         CALL dword ptr [0x00410048]
00401f25  391df4364100         CMP dword ptr [0x004136f4],EBX
00401f2b  7439                 JZ 0x00401f66
00401f2d  a1b0364100           MOV EAX,[0x004136b0]
00401f32  83f801               CMP EAX,0x1
00401f35  7424                 JZ 0x00401f5b
00401f37  3bc3                 CMP EAX,EBX
00401f39  7420                 JZ 0x00401f5b
00401f3b  395df4               CMP dword ptr [EBP + -0xc],EBX
00401f3e  7526                 JNZ 0x00401f66
00401f40  391d883a4100         CMP dword ptr [0x00413a88],EBX
00401f46  7408                 JZ 0x00401f50
00401f48  391d24374100         CMP dword ptr [0x00413724],EBX
00401f4e  7416                 JZ 0x00401f66
00401f50  53                   PUSH EBX
00401f51  6a02                 PUSH 0x2
00401f53  ff15a0024100         CALL dword ptr [0x004102a0]
00401f59  eb0b                 JMP 0x00401f66
00401f5b  8d8584fcffff         LEA EAX,[EBP + 0xfffffc84]
00401f61  6a05                 PUSH 0x5
00401f63  50                   PUSH EAX
00401f64  ffd6                 CALL ESI
00401f66  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401f69  5f                   POP EDI
00401f6a  5e                   POP ESI
00401f6b  5b                   POP EBX
00401f6c  c9                   LEAVE
00401f6d  c21000               RET 0x10

; ==== FUNCTION FUN_00401f70 entry=00401f70 sig=ATOM __cdecl FUN_00401f70(HINSTANCE param_1)
00401f70  55                   PUSH EBP
00401f71  8bec                 MOV EBP,ESP
00401f73  83ec28               SUB ESP,0x28
00401f76  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401f79  56                   PUSH ESI
00401f7a  33f6                 XOR ESI,ESI
00401f7c  6a65                 PUSH 0x65
00401f7e  50                   PUSH EAX
00401f7f  8975d8               MOV dword ptr [EBP + -0x28],ESI
00401f82  c745dce7204000       MOV dword ptr [EBP + -0x24],0x4020e7
00401f89  8975e0               MOV dword ptr [EBP + -0x20],ESI
00401f8c  8975e4               MOV dword ptr [EBP + -0x1c],ESI
00401f8f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401f92  ff154c024100         CALL dword ptr [0x0041024c]
00401f98  68007f0000           PUSH 0x7f00
00401f9d  56                   PUSH ESI
00401f9e  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401fa1  ff157c024100         CALL dword ptr [0x0041027c]
00401fa7  56                   PUSH ESI
00401fa8  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401fab  ff15ac004100         CALL dword ptr [0x004100ac]
00401fb1  8945f4               MOV dword ptr [EBP + -0xc],EAX
00401fb4  a15c204100           MOV EAX,[0x0041205c]
00401fb9  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401fbc  8d45d8               LEA EAX,[EBP + -0x28]
00401fbf  50                   PUSH EAX
00401fc0  8975f8               MOV dword ptr [EBP + -0x8],ESI
00401fc3  ff1548024100         CALL dword ptr [0x00410248]
00401fc9  0fb7c0               MOVZX EAX,AX
00401fcc  5e                   POP ESI
00401fcd  c9                   LEAVE
00401fce  c3                   RET

; ==== FUNCTION FUN_00401fcf entry=00401fcf sig=undefined4 __cdecl FUN_00401fcf(HINSTANCE param_1)
00401fcf  55                   PUSH EBP
00401fd0  8bec                 MOV EBP,ESP
00401fd2  83ec18               SUB ESP,0x18
00401fd5  53                   PUSH EBX
00401fd6  8b1d68024100         MOV EBX,dword ptr [0x00410268]
00401fdc  56                   PUSH ESI
00401fdd  57                   PUSH EDI
00401fde  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401fe1  33f6                 XOR ESI,ESI
00401fe3  39350c374100         CMP dword ptr [0x0041370c],ESI
00401fe9  893d903a4100         MOV dword ptr [0x00413a90],EDI
00401fef  7578                 JNZ 0x00402069
00401ff1  39354c374100         CMP dword ptr [0x0041374c],ESI
00401ff7  7570                 JNZ 0x00402069
00401ff9  68843b4100           PUSH 0x413b84
00401ffe  6a6f                 PUSH 0x6f
00402000  e8a79b0000           CALL 0x0040bbac
00402005  59                   POP ECX
00402006  a350374100           MOV [0x00413750],EAX
0040200b  59                   POP ECX
0040200c  8d4de8               LEA ECX,[EBP + -0x18]
0040200f  51                   PUSH ECX
00402010  6a18                 PUSH 0x18
00402012  50                   PUSH EAX
00402013  ff1554004100         CALL dword ptr [0x00410054]
00402019  56                   PUSH ESI
0040201a  57                   PUSH EDI
0040201b  56                   PUSH ESI
0040201c  56                   PUSH ESI
0040201d  ff75f0               PUSH dword ptr [EBP + -0x10]
00402020  8b3d6c024100         MOV EDI,dword ptr [0x0041026c]
00402026  ff75ec               PUSH dword ptr [EBP + -0x14]
00402029  6a01                 PUSH 0x1
0040202b  ffd7                 CALL EDI
0040202d  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
00402030  99                   CDQ
00402031  2bc2                 SUB EAX,EDX
00402033  d1f8                 SAR EAX,0x1
00402035  50                   PUSH EAX
00402036  56                   PUSH ESI
00402037  ffd7                 CALL EDI
00402039  2b45ec               SUB EAX,dword ptr [EBP + -0x14]
0040203c  99                   CDQ
0040203d  2bc2                 SUB EAX,EDX
0040203f  d1f8                 SAR EAX,0x1
00402041  50                   PUSH EAX
00402042  6800000090           PUSH 0x90000000
00402047  686c214100           PUSH 0x41216c
0040204c  ff355c204100         PUSH dword ptr [0x0041205c]
00402052  56                   PUSH ESI
00402053  ffd3                 CALL EBX
00402055  56                   PUSH ESI
00402056  68c4090000           PUSH 0x9c4
0040205b  6a01                 PUSH 0x1
0040205d  50                   PUSH EAX
0040205e  a394364100           MOV [0x00413694],EAX
00402063  ff1560024100         CALL dword ptr [0x00410260]
00402069  56                   PUSH ESI
0040206a  ff7508               PUSH dword ptr [EBP + 0x8]
0040206d  56                   PUSH ESI
0040206e  56                   PUSH ESI
0040206f  68e0010000           PUSH 0x1e0
00402074  6880020000           PUSH 0x280
00402079  56                   PUSH ESI
0040207a  56                   PUSH ESI
0040207b  680000cd00           PUSH 0xcd0000
00402080  686c214100           PUSH 0x41216c
00402085  ff355c204100         PUSH dword ptr [0x0041205c]
0040208b  56                   PUSH ESI
0040208c  ffd3                 CALL EBX
0040208e  3bc6                 CMP EAX,ESI
00402090  a398364100           MOV [0x00413698],EAX
00402095  7504                 JNZ 0x0040209b
00402097  33c0                 XOR EAX,EAX
00402099  eb47                 JMP 0x004020e2
0040209b  8b0dc43a4100         MOV ECX,dword ptr [0x00413ac4]
004020a1  3bce                 CMP ECX,ESI
004020a3  740d                 JZ 0x004020b2
004020a5  51                   PUSH ECX
004020a6  50                   PUSH EAX
004020a7  ff1570024100         CALL dword ptr [0x00410270]
004020ad  a198364100           MOV EAX,[0x00413698]
004020b2  39350c374100         CMP dword ptr [0x0041370c],ESI
004020b8  751e                 JNZ 0x004020d8
004020ba  39354c374100         CMP dword ptr [0x0041374c],ESI
004020c0  7516                 JNZ 0x004020d8
004020c2  3935b4364100         CMP dword ptr [0x004136b4],ESI
004020c8  750e                 JNZ 0x004020d8
004020ca  6a03                 PUSH 0x3
004020cc  50                   PUSH EAX
004020cd  ff1554024100         CALL dword ptr [0x00410254]
004020d3  a198364100           MOV EAX,[0x00413698]
004020d8  50                   PUSH EAX
004020d9  ff1550024100         CALL dword ptr [0x00410250]
004020df  6a01                 PUSH 0x1
004020e1  58                   POP EAX
004020e2  5f                   POP EDI
004020e3  5e                   POP ESI
004020e4  5b                   POP EBX
004020e5  c9                   LEAVE
004020e6  c3                   RET

; ==== FUNCTION _MainWndProc@16 entry=004020e7 sig=UINT __stdcall _MainWndProc@16(HWND param_1, HDC param_2, HWND param_3, int param_4)
004020e7  55                   PUSH EBP
004020e8  8bec                 MOV EBP,ESP
004020ea  81ec80020000         SUB ESP,0x280
004020f0  53                   PUSH EBX
004020f1  56                   PUSH ESI
004020f2  57                   PUSH EDI
004020f3  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004020f6  33f6                 XOR ESI,ESI
004020f8  3b3d94364100         CMP EDI,dword ptr [0x00413694]
004020fe  0f840b020000         JZ 0x0040230f
00402104  393598364100         CMP dword ptr [0x00413698],ESI
0040210a  0f84ff010000         JZ 0x0040230f
00402110  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402113  48                   DEC EAX
00402114  48                   DEC EAX
00402115  0f84e8010000         JZ 0x00402303
0040211b  83e80d               SUB EAX,0xd
0040211e  0f84bc000000         JZ 0x004021e0
00402124  83e805               SUB EAX,0x5
00402127  0f84ab000000         JZ 0x004021d8
0040212d  2dff000000           SUB EAX,0xff
00402132  0f8495000000         JZ 0x004021cd
00402138  2dfc010000           SUB EAX,0x1fc
0040213d  7422                 JZ 0x00402161
0040213f  48                   DEC EAX
00402140  48                   DEC EAX
00402141  7415                 JZ 0x00402158
00402143  ff7514               PUSH dword ptr [EBP + 0x14]
00402146  ff7510               PUSH dword ptr [EBP + 0x10]
00402149  ff750c               PUSH dword ptr [EBP + 0xc]
0040214c  57                   PUSH EDI
0040214d  ff15c0024100         CALL dword ptr [0x004102c0]
00402153  e9f9030000           JMP 0x00402551
00402158  397d10               CMP dword ptr [EBP + 0x10],EDI
0040215b  0f84ee030000         JZ 0x0040254f
00402161  393560374100         CMP dword ptr [0x00413760],ESI
00402167  0f84e2030000         JZ 0x0040254f
0040216d  57                   PUSH EDI
0040216e  ff15bc024100         CALL dword ptr [0x004102bc]
00402174  56                   PUSH ESI
00402175  89450c               MOV dword ptr [EBP + 0xc],EAX
00402178  ff3560374100         PUSH dword ptr [0x00413760]
0040217e  ff750c               PUSH dword ptr [EBP + 0xc]
00402181  8b3d80004100         MOV EDI,dword ptr [0x00410080]
00402187  ffd7                 CALL EDI
00402189  ff750c               PUSH dword ptr [EBP + 0xc]
0040218c  8b1d7c004100         MOV EBX,dword ptr [0x0041007c]
00402192  894514               MOV dword ptr [EBP + 0x14],EAX
00402195  ffd3                 CALL EBX
00402197  3bc6                 CMP EAX,ESI
00402199  894510               MOV dword ptr [EBP + 0x10],EAX
0040219c  740c                 JZ 0x004021aa
0040219e  6a01                 PUSH 0x1
004021a0  56                   PUSH ESI
004021a1  ff7508               PUSH dword ptr [EBP + 0x8]
004021a4  ff15b8024100         CALL dword ptr [0x004102b8]
004021aa  6a01                 PUSH 0x1
004021ac  ff7514               PUSH dword ptr [EBP + 0x14]
004021af  ff750c               PUSH dword ptr [EBP + 0xc]
004021b2  ffd7                 CALL EDI
004021b4  ff750c               PUSH dword ptr [EBP + 0xc]
004021b7  ffd3                 CALL EBX
004021b9  ff750c               PUSH dword ptr [EBP + 0xc]
004021bc  ff7508               PUSH dword ptr [EBP + 0x8]
004021bf  ff15b4024100         CALL dword ptr [0x004102b4]
004021c5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004021c8  e984030000           JMP 0x00402551
004021cd  8935ac3a4100         MOV dword ptr [0x00413aac],ESI
004021d3  e977030000           JMP 0x0040254f
004021d8  6a01                 PUSH 0x1
004021da  58                   POP EAX
004021db  e971030000           JMP 0x00402551
004021e0  8d4580               LEA EAX,[EBP + -0x80]
004021e3  50                   PUSH EAX
004021e4  57                   PUSH EDI
004021e5  ff15b0024100         CALL dword ptr [0x004102b0]
004021eb  89450c               MOV dword ptr [EBP + 0xc],EAX
004021ee  8d45c0               LEA EAX,[EBP + -0x40]
004021f1  50                   PUSH EAX
004021f2  57                   PUSH EDI
004021f3  ff15ac024100         CALL dword ptr [0x004102ac]
004021f9  a160374100           MOV EAX,[0x00413760]
004021fe  3bc6                 CMP EAX,ESI
00402200  7414                 JZ 0x00402216
00402202  56                   PUSH ESI
00402203  50                   PUSH EAX
00402204  ff750c               PUSH dword ptr [EBP + 0xc]
00402207  ff1580004100         CALL dword ptr [0x00410080]
0040220d  ff750c               PUSH dword ptr [EBP + 0xc]
00402210  ff157c004100         CALL dword ptr [0x0041007c]
00402216  8b3d84004100         MOV EDI,dword ptr [0x00410084]
0040221c  83c8ff               OR EAX,0xffffffff
0040221f  33c9                 XOR ECX,ECX
00402221  894d10               MOV dword ptr [EBP + 0x10],ECX
00402224  eb03                 JMP 0x00402229
00402226  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402229  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040222c  8d4101               LEA EAX,[ECX + 0x1]
0040222f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402232  0faf45cc             IMUL EAX,dword ptr [EBP + -0x34]
00402236  6a60                 PUSH 0x60
00402238  897514               MOV dword ptr [EBP + 0x14],ESI
0040223b  99                   CDQ
0040223c  59                   POP ECX
0040223d  c745fc03000000       MOV dword ptr [EBP + -0x4],0x3
00402244  f7f9                 IDIV ECX
00402246  8945f0               MOV dword ptr [EBP + -0x10],EAX
00402249  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040224c  6a5f                 PUSH 0x5f
0040224e  5b                   POP EBX
0040224f  8d88e03a4100         LEA ECX,[EAX + 0x413ae0]
00402255  8b80ec3a4100         MOV EAX,dword ptr [EAX + 0x413aec]
0040225b  8b09                 MOV ECX,dword ptr [ECX]
0040225d  0faf4510             IMUL EAX,dword ptr [EBP + 0x10]
00402261  99                   CDQ
00402262  f7fb                 IDIV EBX
00402264  03c8                 ADD ECX,EAX
00402266  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402269  3bce                 CMP ECX,ESI
0040226b  8d4405d0             LEA EAX,[EBP + EAX*0x1 + -0x30]
0040226f  8908                 MOV dword ptr [EAX],ECX
00402271  7d02                 JGE 0x00402275
00402273  8930                 MOV dword ptr [EAX],ESI
00402275  b9ff000000           MOV ECX,0xff
0040227a  3908                 CMP dword ptr [EAX],ECX
0040227c  7e02                 JLE 0x00402280
0040227e  8908                 MOV dword ptr [EAX],ECX
00402280  83451404             ADD dword ptr [EBP + 0x14],0x4
00402284  ff4dfc               DEC dword ptr [EBP + -0x4]
00402287  75c0                 JNZ 0x00402249
00402289  393560374100         CMP dword ptr [0x00413760],ESI
0040228f  740b                 JZ 0x0040229c
00402291  0fb74510             MOVZX EAX,word ptr [EBP + 0x10]
00402295  0d00000001           OR EAX,0x1000000
0040229a  eb16                 JMP 0x004022b2
0040229c  0fb645d8             MOVZX EAX,byte ptr [EBP + -0x28]
004022a0  0fb64dd4             MOVZX ECX,byte ptr [EBP + -0x2c]
004022a4  c1e008               SHL EAX,0x8
004022a7  0bc1                 OR EAX,ECX
004022a9  0fb64dd0             MOVZX ECX,byte ptr [EBP + -0x30]
004022ad  c1e008               SHL EAX,0x8
004022b0  0bc1                 OR EAX,ECX
004022b2  50                   PUSH EAX
004022b3  ff1574004100         CALL dword ptr [0x00410074]
004022b9  8bd8                 MOV EBX,EAX
004022bb  53                   PUSH EBX
004022bc  ff750c               PUSH dword ptr [EBP + 0xc]
004022bf  ffd7                 CALL EDI
004022c1  894510               MOV dword ptr [EBP + 0x10],EAX
004022c4  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004022c7  2b45e8               SUB EAX,dword ptr [EBP + -0x18]
004022ca  682100f000           PUSH 0xf00021
004022cf  50                   PUSH EAX
004022d0  ff75c8               PUSH dword ptr [EBP + -0x38]
004022d3  ff75e8               PUSH dword ptr [EBP + -0x18]
004022d6  56                   PUSH ESI
004022d7  ff750c               PUSH dword ptr [EBP + 0xc]
004022da  ff1570004100         CALL dword ptr [0x00410070]
004022e0  ff7510               PUSH dword ptr [EBP + 0x10]
004022e3  ff750c               PUSH dword ptr [EBP + 0xc]
004022e6  ffd7                 CALL EDI
004022e8  53                   PUSH EBX
004022e9  ff1548004100         CALL dword ptr [0x00410048]
004022ef  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004022f2  83f960               CMP ECX,0x60
004022f5  894d10               MOV dword ptr [EBP + 0x10],ECX
004022f8  0f8c28ffffff         JL 0x00402226
004022fe  e937020000           JMP 0x0040253a
00402303  56                   PUSH ESI
00402304  ff15a8024100         CALL dword ptr [0x004102a8]
0040230a  e940020000           JMP 0x0040254f
0040230f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402312  48                   DEC EAX
00402313  48                   DEC EAX
00402314  0f842f020000         JZ 0x00402549
0040231a  83e80d               SUB EAX,0xd
0040231d  7450                 JZ 0x0040236f
0040231f  2d04010000           SUB EAX,0x104
00402324  743a                 JZ 0x00402360
00402326  2dfc010000           SUB EAX,0x1fc
0040232b  7411                 JZ 0x0040233e
0040232d  48                   DEC EAX
0040232e  48                   DEC EAX
0040232f  0f850efeffff         JNZ 0x00402143
00402335  397d10               CMP dword ptr [EBP + 0x10],EDI
00402338  0f8411020000         JZ 0x0040254f
0040233e  3935843b4100         CMP dword ptr [0x00413b84],ESI
00402344  0f8405020000         JZ 0x0040254f
0040234a  57                   PUSH EDI
0040234b  ff15bc024100         CALL dword ptr [0x004102bc]
00402351  56                   PUSH ESI
00402352  89450c               MOV dword ptr [EBP + 0xc],EAX
00402355  ff35843b4100         PUSH dword ptr [0x00413b84]
0040235b  e91efeffff           JMP 0x0040217e
00402360  c7051837410001000000 MOV dword ptr [0x00413718],0x1
0040236a  e9e0010000           JMP 0x0040254f
0040236f  8d4580               LEA EAX,[EBP + -0x80]
00402372  50                   PUSH EAX
00402373  57                   PUSH EDI
00402374  ff15b0024100         CALL dword ptr [0x004102b0]
0040237a  8bf8                 MOV EDI,EAX
0040237c  a160374100           MOV EAX,[0x00413760]
00402381  3bc6                 CMP EAX,ESI
00402383  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402386  7410                 JZ 0x00402398
00402388  56                   PUSH ESI
00402389  50                   PUSH EAX
0040238a  57                   PUSH EDI
0040238b  ff1580004100         CALL dword ptr [0x00410080]
00402391  57                   PUSH EDI
00402392  ff157c004100         CALL dword ptr [0x0041007c]
00402398  57                   PUSH EDI
00402399  ff1578004100         CALL dword ptr [0x00410078]
0040239f  ff3550374100         PUSH dword ptr [0x00413750]
004023a5  8b3d84004100         MOV EDI,dword ptr [0x00410084]
004023ab  8bd8                 MOV EBX,EAX
004023ad  53                   PUSH EBX
004023ae  ffd7                 CALL EDI
004023b0  894510               MOV dword ptr [EBP + 0x10],EAX
004023b3  8d45dc               LEA EAX,[EBP + -0x24]
004023b6  50                   PUSH EAX
004023b7  6a18                 PUSH 0x18
004023b9  ff3550374100         PUSH dword ptr [0x00413750]
004023bf  ff1554004100         CALL dword ptr [0x00410054]
004023c5  682000cc00           PUSH 0xcc0020
004023ca  56                   PUSH ESI
004023cb  56                   PUSH ESI
004023cc  53                   PUSH EBX
004023cd  ff75e4               PUSH dword ptr [EBP + -0x1c]
004023d0  ff75e0               PUSH dword ptr [EBP + -0x20]
004023d3  56                   PUSH ESI
004023d4  56                   PUSH ESI
004023d5  ff750c               PUSH dword ptr [EBP + 0xc]
004023d8  ff1568004100         CALL dword ptr [0x00410068]
004023de  ff7510               PUSH dword ptr [EBP + 0x10]
004023e1  53                   PUSH EBX
004023e2  ffd7                 CALL EDI
004023e4  53                   PUSH EBX
004023e5  ff1564004100         CALL dword ptr [0x00410064]
004023eb  bb00010000           MOV EBX,0x100
004023f0  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
004023f6  53                   PUSH EBX
004023f7  50                   PUSH EAX
004023f8  6a19                 PUSH 0x19
004023fa  ff35903a4100         PUSH dword ptr [0x00413a90]
00402400  e898870000           CALL 0x0040ab9d
00402405  a19c364100           MOV EAX,[0x0041369c]
0040240a  83c410               ADD ESP,0x10
0040240d  3bc6                 CMP EAX,ESI
0040240f  7505                 JNZ 0x00402416
00402411  b880214100           MOV EAX,0x412180
00402416  50                   PUSH EAX
00402417  56                   PUSH ESI
00402418  0fb605e4364100       MOVZX EAX,byte ptr [0x004136e4]
0040241f  56                   PUSH ESI
00402420  56                   PUSH ESI
00402421  56                   PUSH ESI
00402422  50                   PUSH EAX
00402423  56                   PUSH ESI
00402424  56                   PUSH ESI
00402425  56                   PUSH ESI
00402426  68bc020000           PUSH 0x2bc
0040242b  56                   PUSH ESI
0040242c  56                   PUSH ESI
0040242d  56                   PUSH ESI
0040242e  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00402431  6a48                 PUSH 0x48
00402433  6a5a                 PUSH 0x5a
00402435  56                   PUSH ESI
00402436  ff156c004100         CALL dword ptr [0x0041006c]
0040243c  50                   PUSH EAX
0040243d  0fb60540374100       MOVZX EAX,byte ptr [0x00413740]
00402444  50                   PUSH EAX
00402445  ff155c014100         CALL dword ptr [0x0041015c]
0040244b  f7d8                 NEG EAX
0040244d  50                   PUSH EAX
0040244e  ff155c004100         CALL dword ptr [0x0041005c]
00402454  50                   PUSH EAX
00402455  56                   PUSH ESI
00402456  894514               MOV dword ptr [EBP + 0x14],EAX
00402459  ffd7                 CALL EDI
0040245b  6a01                 PUSH 0x1
0040245d  56                   PUSH ESI
0040245e  894510               MOV dword ptr [EBP + 0x10],EAX
00402461  ff1558004100         CALL dword ptr [0x00410058]
00402467  68ffffff00           PUSH 0xffffff
0040246c  56                   PUSH ESI
0040246d  ff1560004100         CALL dword ptr [0x00410060]
00402473  8b3570014100         MOV ESI,dword ptr [0x00410170]
00402479  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
0040247f  50                   PUSH EAX
00402480  ffd6                 CALL ESI
00402482  50                   PUSH EAX
00402483  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
00402489  50                   PUSH EAX
0040248a  6a06                 PUSH 0x6
0040248c  6a08                 PUSH 0x8
0040248e  ff750c               PUSH dword ptr [EBP + 0xc]
00402491  ff1550004100         CALL dword ptr [0x00410050]
00402497  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
0040249d  53                   PUSH EBX
0040249e  50                   PUSH EAX
0040249f  6a46                 PUSH 0x46
004024a1  ff35903a4100         PUSH dword ptr [0x00413a90]
004024a7  e8f1860000           CALL 0x0040ab9d
004024ac  83c410               ADD ESP,0x10
004024af  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
004024b5  6870214100           PUSH 0x412170
004024ba  50                   PUSH EAX
004024bb  ff15fc004100         CALL dword ptr [0x004100fc]
004024c1  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
004024c7  50                   PUSH EAX
004024c8  ffd6                 CALL ESI
004024ca  8d840580fdffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffd80]
004024d1  53                   PUSH EBX
004024d2  50                   PUSH EAX
004024d3  6a47                 PUSH 0x47
004024d5  ff35903a4100         PUSH dword ptr [0x00413a90]
004024db  e8bd860000           CALL 0x0040ab9d
004024e0  83c410               ADD ESP,0x10
004024e3  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
004024e9  50                   PUSH EAX
004024ea  ffd6                 CALL ESI
004024ec  8bf0                 MOV ESI,EAX
004024ee  8d45f4               LEA EAX,[EBP + -0xc]
004024f1  50                   PUSH EAX
004024f2  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
004024f8  56                   PUSH ESI
004024f9  50                   PUSH EAX
004024fa  ff750c               PUSH dword ptr [EBP + 0xc]
004024fd  ff154c004100         CALL dword ptr [0x0041004c]
00402503  56                   PUSH ESI
00402504  8d8580fdffff         LEA EAX,[EBP + 0xfffffd80]
0040250a  50                   PUSH EAX
0040250b  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040250e  99                   CDQ
0040250f  2bc2                 SUB EAX,EDX
00402511  d1f8                 SAR EAX,0x1
00402513  50                   PUSH EAX
00402514  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402517  2b45f4               SUB EAX,dword ptr [EBP + -0xc]
0040251a  99                   CDQ
0040251b  2bc2                 SUB EAX,EDX
0040251d  d1f8                 SAR EAX,0x1
0040251f  50                   PUSH EAX
00402520  ff750c               PUSH dword ptr [EBP + 0xc]
00402523  ff1550004100         CALL dword ptr [0x00410050]
00402529  ff7510               PUSH dword ptr [EBP + 0x10]
0040252c  ff750c               PUSH dword ptr [EBP + 0xc]
0040252f  ffd7                 CALL EDI
00402531  ff7514               PUSH dword ptr [EBP + 0x14]
00402534  ff1548004100         CALL dword ptr [0x00410048]
0040253a  8d4580               LEA EAX,[EBP + -0x80]
0040253d  50                   PUSH EAX
0040253e  ff7508               PUSH dword ptr [EBP + 0x8]
00402541  ff15a4024100         CALL dword ptr [0x004102a4]
00402547  eb06                 JMP 0x0040254f
00402549  893594364100         MOV dword ptr [0x00413694],ESI
0040254f  33c0                 XOR EAX,EAX
00402551  5f                   POP EDI
00402552  5e                   POP ESI
00402553  5b                   POP EBX
00402554  c9                   LEAVE
00402555  c21000               RET 0x10

; ==== FUNCTION _SharedDlg@16 entry=00402558 sig=undefined4 __stdcall _SharedDlg@16(HWND param_1, int param_2, INT_PTR param_3)
00402558  55                   PUSH EBP
00402559  8bec                 MOV EBP,ESP
0040255b  81ec10010000         SUB ESP,0x110
00402561  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402564  2d10010000           SUB EAX,0x110
00402569  741e                 JZ 0x00402589
0040256b  48                   DEC EAX
0040256c  7407                 JZ 0x00402575
0040256e  33c0                 XOR EAX,EAX
00402570  e948010000           JMP 0x004026bd
00402575  ff7510               PUSH dword ptr [EBP + 0x10]
00402578  ff7508               PUSH dword ptr [EBP + 0x8]
0040257b  ff15d0024100         CALL dword ptr [0x004102d0]
00402581  6a01                 PUSH 0x1
00402583  58                   POP EAX
00402584  e934010000           JMP 0x004026bd
00402589  53                   PUSH EBX
0040258a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040258d  56                   PUSH ESI
0040258e  57                   PUSH EDI
0040258f  53                   PUSH EBX
00402590  e857840000           CALL 0x0040a9ec
00402595  8b35cc024100         MOV ESI,dword ptr [0x004102cc]
0040259b  59                   POP ECX
0040259c  ff3554374100         PUSH dword ptr [0x00413754]
004025a2  68ea030000           PUSH 0x3ea
004025a7  53                   PUSH EBX
004025a8  ffd6                 CALL ESI
004025aa  833dc036410000       CMP dword ptr [0x004136c0],0x0
004025b1  bf00010000           MOV EDI,0x100
004025b6  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004025bc  57                   PUSH EDI
004025bd  50                   PUSH EAX
004025be  7404                 JZ 0x004025c4
004025c0  6a4c                 PUSH 0x4c
004025c2  eb02                 JMP 0x004025c6
004025c4  6a3e                 PUSH 0x3e
004025c6  ff35903a4100         PUSH dword ptr [0x00413a90]
004025cc  e8cc850000           CALL 0x0040ab9d
004025d1  83c410               ADD ESP,0x10
004025d4  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004025da  50                   PUSH EAX
004025db  53                   PUSH EBX
004025dc  ff1570024100         CALL dword ptr [0x00410270]
004025e2  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004025e8  57                   PUSH EDI
004025e9  50                   PUSH EAX
004025ea  6a33                 PUSH 0x33
004025ec  ff35903a4100         PUSH dword ptr [0x00413a90]
004025f2  e8a6850000           CALL 0x0040ab9d
004025f7  83c410               ADD ESP,0x10
004025fa  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402600  50                   PUSH EAX
00402601  68ed030000           PUSH 0x3ed
00402606  53                   PUSH EBX
00402607  ffd6                 CALL ESI
00402609  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040260f  57                   PUSH EDI
00402610  50                   PUSH EAX
00402611  6a34                 PUSH 0x34
00402613  ff35903a4100         PUSH dword ptr [0x00413a90]
00402619  e87f850000           CALL 0x0040ab9d
0040261e  83c410               ADD ESP,0x10
00402621  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402627  50                   PUSH EAX
00402628  68ee030000           PUSH 0x3ee
0040262d  53                   PUSH EBX
0040262e  ffd6                 CALL ESI
00402630  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402636  57                   PUSH EDI
00402637  50                   PUSH EAX
00402638  6a45                 PUSH 0x45
0040263a  ff35903a4100         PUSH dword ptr [0x00413a90]
00402640  e858850000           CALL 0x0040ab9d
00402645  83c410               ADD ESP,0x10
00402648  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040264e  50                   PUSH EAX
0040264f  68ef030000           PUSH 0x3ef
00402654  53                   PUSH EBX
00402655  ffd6                 CALL ESI
00402657  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040265d  57                   PUSH EDI
0040265e  50                   PUSH EAX
0040265f  6a35                 PUSH 0x35
00402661  ff35903a4100         PUSH dword ptr [0x00413a90]
00402667  e831850000           CALL 0x0040ab9d
0040266c  83c410               ADD ESP,0x10
0040266f  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402675  50                   PUSH EAX
00402676  6a01                 PUSH 0x1
00402678  53                   PUSH EBX
00402679  ffd6                 CALL ESI
0040267b  8d45f0               LEA EAX,[EBP + -0x10]
0040267e  50                   PUSH EAX
0040267f  53                   PUSH EBX
00402680  ff15c8024100         CALL dword ptr [0x004102c8]
00402686  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00402689  a1a4374100           MOV EAX,[0x004137a4]
0040268e  2b55f4               SUB EDX,dword ptr [EBP + -0xc]
00402691  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402694  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00402697  6a00                 PUSH 0x0
00402699  2bc2                 SUB EAX,EDX
0040269b  52                   PUSH EDX
0040269c  99                   CDQ
0040269d  2bc2                 SUB EAX,EDX
0040269f  51                   PUSH ECX
004026a0  d1f8                 SAR EAX,0x1
004026a2  50                   PUSH EAX
004026a3  a1a0374100           MOV EAX,[0x004137a0]
004026a8  2bc1                 SUB EAX,ECX
004026aa  99                   CDQ
004026ab  2bc2                 SUB EAX,EDX
004026ad  d1f8                 SAR EAX,0x1
004026af  50                   PUSH EAX
004026b0  53                   PUSH EBX
004026b1  ff15c4024100         CALL dword ptr [0x004102c4]
004026b7  6a01                 PUSH 0x1
004026b9  58                   POP EAX
004026ba  5f                   POP EDI
004026bb  5e                   POP ESI
004026bc  5b                   POP EBX
004026bd  c9                   LEAVE
004026be  c21000               RET 0x10

; ==== FUNCTION _PromptDlg@16 entry=004026c1 sig=undefined4 __stdcall _PromptDlg@16(HWND param_1, int param_2, int param_3)
004026c1  55                   PUSH EBP
004026c2  8bec                 MOV EBP,ESP
004026c4  81ec10020000         SUB ESP,0x210
004026ca  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004026cd  2d10010000           SUB EAX,0x110
004026d2  7445                 JZ 0x00402719
004026d4  48                   DEC EAX
004026d5  7407                 JZ 0x004026de
004026d7  33c0                 XOR EAX,EAX
004026d9  e951010000           JMP 0x0040282f
004026de  837d1001             CMP dword ptr [EBP + 0x10],0x1
004026e2  751b                 JNZ 0x004026ff
004026e4  6800010000           PUSH 0x100
004026e9  ff3514374100         PUSH dword ptr [0x00413714]
004026ef  68f2030000           PUSH 0x3f2
004026f4  ff7508               PUSH dword ptr [EBP + 0x8]
004026f7  ff15d4024100         CALL dword ptr [0x004102d4]
004026fd  eb06                 JMP 0x00402705
004026ff  837d1002             CMP dword ptr [EBP + 0x10],0x2
00402703  750c                 JNZ 0x00402711
00402705  ff7510               PUSH dword ptr [EBP + 0x10]
00402708  ff7508               PUSH dword ptr [EBP + 0x8]
0040270b  ff15d0024100         CALL dword ptr [0x004102d0]
00402711  6a01                 PUSH 0x1
00402713  58                   POP EAX
00402714  e916010000           JMP 0x0040282f
00402719  53                   PUSH EBX
0040271a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040271d  56                   PUSH ESI
0040271e  57                   PUSH EDI
0040271f  53                   PUSH EBX
00402720  e8c7820000           CALL 0x0040a9ec
00402725  bf00010000           MOV EDI,0x100
0040272a  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402730  57                   PUSH EDI
00402731  50                   PUSH EAX
00402732  6a4e                 PUSH 0x4e
00402734  ff35903a4100         PUSH dword ptr [0x00413a90]
0040273a  e85e840000           CALL 0x0040ab9d
0040273f  83c414               ADD ESP,0x14
00402742  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402748  50                   PUSH EAX
00402749  53                   PUSH EBX
0040274a  ff1570024100         CALL dword ptr [0x00410270]
00402750  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402756  57                   PUSH EDI
00402757  50                   PUSH EAX
00402758  6a4f                 PUSH 0x4f
0040275a  ff35903a4100         PUSH dword ptr [0x00413a90]
00402760  e838840000           CALL 0x0040ab9d
00402765  ff3578374100         PUSH dword ptr [0x00413778]
0040276b  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402771  50                   PUSH EAX
00402772  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00402778  50                   PUSH EAX
00402779  ff159c024100         CALL dword ptr [0x0041029c]
0040277f  8b35cc024100         MOV ESI,dword ptr [0x004102cc]
00402785  83c41c               ADD ESP,0x1c
00402788  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040278e  50                   PUSH EAX
0040278f  68ea030000           PUSH 0x3ea
00402794  53                   PUSH EBX
00402795  ffd6                 CALL ESI
00402797  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040279d  57                   PUSH EDI
0040279e  50                   PUSH EAX
0040279f  6a50                 PUSH 0x50
004027a1  ff35903a4100         PUSH dword ptr [0x00413a90]
004027a7  e8f1830000           CALL 0x0040ab9d
004027ac  83c410               ADD ESP,0x10
004027af  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004027b5  50                   PUSH EAX
004027b6  6a01                 PUSH 0x1
004027b8  53                   PUSH EBX
004027b9  ffd6                 CALL ESI
004027bb  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004027c1  57                   PUSH EDI
004027c2  50                   PUSH EAX
004027c3  6a30                 PUSH 0x30
004027c5  ff35903a4100         PUSH dword ptr [0x00413a90]
004027cb  e8cd830000           CALL 0x0040ab9d
004027d0  83c410               ADD ESP,0x10
004027d3  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004027d9  50                   PUSH EAX
004027da  6a02                 PUSH 0x2
004027dc  53                   PUSH EBX
004027dd  ffd6                 CALL ESI
004027df  ff3514374100         PUSH dword ptr [0x00413714]
004027e5  68f2030000           PUSH 0x3f2
004027ea  53                   PUSH EBX
004027eb  ffd6                 CALL ESI
004027ed  8d45f0               LEA EAX,[EBP + -0x10]
004027f0  50                   PUSH EAX
004027f1  53                   PUSH EBX
004027f2  ff15c8024100         CALL dword ptr [0x004102c8]
004027f8  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004027fb  a1a4374100           MOV EAX,[0x004137a4]
00402800  2b55f4               SUB EDX,dword ptr [EBP + -0xc]
00402803  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402806  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00402809  6a00                 PUSH 0x0
0040280b  2bc2                 SUB EAX,EDX
0040280d  52                   PUSH EDX
0040280e  99                   CDQ
0040280f  2bc2                 SUB EAX,EDX
00402811  51                   PUSH ECX
00402812  d1f8                 SAR EAX,0x1
00402814  50                   PUSH EAX
00402815  a1a0374100           MOV EAX,[0x004137a0]
0040281a  2bc1                 SUB EAX,ECX
0040281c  99                   CDQ
0040281d  2bc2                 SUB EAX,EDX
0040281f  d1f8                 SAR EAX,0x1
00402821  50                   PUSH EAX
00402822  53                   PUSH EBX
00402823  ff15c4024100         CALL dword ptr [0x004102c4]
00402829  6a01                 PUSH 0x1
0040282b  58                   POP EAX
0040282c  5f                   POP EDI
0040282d  5e                   POP ESI
0040282e  5b                   POP EBX
0040282f  c9                   LEAVE
00402830  c21000               RET 0x10

; ==== FUNCTION _ItemDlg@16 entry=00402833 sig=undefined4 __stdcall _ItemDlg@16(HWND param_1, int param_2, int param_3)
00402833  55                   PUSH EBP
00402834  8bec                 MOV EBP,ESP
00402836  81ec68010000         SUB ESP,0x168
0040283c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040283f  53                   PUSH EBX
00402840  56                   PUSH ESI
00402841  83e80f               SUB EAX,0xf
00402844  57                   PUSH EDI
00402845  0f8415030000         JZ 0x00402b60
0040284b  2d01010000           SUB EAX,0x101
00402850  0f842b010000         JZ 0x00402981
00402856  48                   DEC EAX
00402857  7449                 JZ 0x004028a2
00402859  48                   DEC EAX
0040285a  48                   DEC EAX
0040285b  0f8513060000         JNZ 0x00402e74
00402861  837d1019             CMP dword ptr [EBP + 0x10],0x19
00402865  0f8509060000         JNZ 0x00402e74
0040286b  ff0560204100         INC dword ptr [0x00412060]
00402871  833d6020410019       CMP dword ptr [0x00412060],0x19
00402878  7e0a                 JLE 0x00402884
0040287a  c7056020410001000000 MOV dword ptr [0x00412060],0x1
00402884  6a00                 PUSH 0x0
00402886  68703a4100           PUSH 0x413a70
0040288b  ff7508               PUSH dword ptr [EBP + 0x8]
0040288e  ff15b8024100         CALL dword ptr [0x004102b8]
00402894  ff7508               PUSH dword ptr [EBP + 0x8]
00402897  ff1550024100         CALL dword ptr [0x00410250]
0040289d  e9d2050000           JMP 0x00402e74
004028a2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004028a5  83f802               CMP EAX,0x2
004028a8  7562                 JNZ 0x0040290c
004028aa  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004028ad  33ff                 XOR EDI,EDI
004028af  393d8c3a4100         CMP dword ptr [0x00413a8c],EDI
004028b5  7409                 JZ 0x004028c0
004028b7  6a19                 PUSH 0x19
004028b9  56                   PUSH ESI
004028ba  ff153c034100         CALL dword ptr [0x0041033c]
004028c0  6a04                 PUSH 0x4
004028c2  ff359c3a4100         PUSH dword ptr [0x00413a9c]
004028c8  ff3564374100         PUSH dword ptr [0x00413764]
004028ce  56                   PUSH ESI
004028cf  ff1598024100         CALL dword ptr [0x00410298]
004028d5  83f806               CMP EAX,0x6
004028d8  7513                 JNZ 0x004028ed
004028da  6a02                 PUSH 0x2
004028dc  56                   PUSH ESI
004028dd  c7052437410001000000 MOV dword ptr [0x00413724],0x1
004028e7  ff15d0024100         CALL dword ptr [0x004102d0]
004028ed  393d8c3a4100         CMP dword ptr [0x00413a8c],EDI
004028f3  740f                 JZ 0x00402904
004028f5  57                   PUSH EDI
004028f6  6896000000           PUSH 0x96
004028fb  6a19                 PUSH 0x19
004028fd  56                   PUSH ESI
004028fe  ff1560024100         CALL dword ptr [0x00410260]
00402904  6a01                 PUSH 0x1
00402906  58                   POP EAX
00402907  e96a050000           JMP 0x00402e76
0040290c  6a01                 PUSH 0x1
0040290e  5e                   POP ESI
0040290f  3bc6                 CMP EAX,ESI
00402911  752e                 JNZ 0x00402941
00402913  803d603a41000b       CMP byte ptr [0x00413a60],0xb
0040291a  750b                 JNZ 0x00402927
0040291c  8935ac364100         MOV dword ptr [0x004136ac],ESI
00402922  e94d050000           JMP 0x00402e74
00402927  ff7508               PUSH dword ptr [EBP + 0x8]
0040292a  e871060000           CALL 0x00402fa0
0040292f  56                   PUSH ESI
00402930  e848050000           CALL 0x00402e7d
00402935  59                   POP ECX
00402936  59                   POP ECX
00402937  e872080000           CALL 0x004031ae
0040293c  e933050000           JMP 0x00402e74
00402941  83f805               CMP EAX,0x5
00402944  750c                 JNZ 0x00402952
00402946  ff7508               PUSH dword ptr [EBP + 0x8]
00402949  e852060000           CALL 0x00402fa0
0040294e  6a00                 PUSH 0x0
00402950  ebde                 JMP 0x00402930
00402952  83f803               CMP EAX,0x3
00402955  7505                 JNZ 0x0040295c
00402957  6aff                 PUSH -0x1
00402959  56                   PUSH ESI
0040295a  eb0d                 JMP 0x00402969
0040295c  83f804               CMP EAX,0x4
0040295f  0f850f050000         JNZ 0x00402e74
00402965  6aff                 PUSH -0x1
00402967  6a00                 PUSH 0x0
00402969  6885010000           PUSH 0x185
0040296e  68eb030000           PUSH 0x3eb
00402973  ff7508               PUSH dword ptr [EBP + 0x8]
00402976  ff15e8024100         CALL dword ptr [0x004102e8]
0040297c  e9f3040000           JMP 0x00402e74
00402981  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402984  53                   PUSH EBX
00402985  e862800000           CALL 0x0040a9ec
0040298a  be00010000           MOV ESI,0x100
0040298f  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
00402995  56                   PUSH ESI
00402996  50                   PUSH EAX
00402997  6a2f                 PUSH 0x2f
00402999  ff35903a4100         PUSH dword ptr [0x00413a90]
0040299f  e8f9810000           CALL 0x0040ab9d
004029a4  8b3dcc024100         MOV EDI,dword ptr [0x004102cc]
004029aa  83c414               ADD ESP,0x14
004029ad  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
004029b3  50                   PUSH EAX
004029b4  6a05                 PUSH 0x5
004029b6  53                   PUSH EBX
004029b7  ffd7                 CALL EDI
004029b9  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
004029bf  56                   PUSH ESI
004029c0  50                   PUSH EAX
004029c1  6a30                 PUSH 0x30
004029c3  ff35903a4100         PUSH dword ptr [0x00413a90]
004029c9  e8cf810000           CALL 0x0040ab9d
004029ce  83c410               ADD ESP,0x10
004029d1  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
004029d7  50                   PUSH EAX
004029d8  6a02                 PUSH 0x2
004029da  53                   PUSH EBX
004029db  ffd7                 CALL EDI
004029dd  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
004029e3  56                   PUSH ESI
004029e4  50                   PUSH EAX
004029e5  6a31                 PUSH 0x31
004029e7  ff35903a4100         PUSH dword ptr [0x00413a90]
004029ed  e8ab810000           CALL 0x0040ab9d
004029f2  83c410               ADD ESP,0x10
004029f5  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
004029fb  50                   PUSH EAX
004029fc  6a03                 PUSH 0x3
004029fe  53                   PUSH EBX
004029ff  ffd7                 CALL EDI
00402a01  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
00402a07  56                   PUSH ESI
00402a08  50                   PUSH EAX
00402a09  6a32                 PUSH 0x32
00402a0b  ff35903a4100         PUSH dword ptr [0x00413a90]
00402a11  e887810000           CALL 0x0040ab9d
00402a16  83c410               ADD ESP,0x10
00402a19  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
00402a1f  50                   PUSH EAX
00402a20  6a04                 PUSH 0x4
00402a22  53                   PUSH EBX
00402a23  ffd7                 CALL EDI
00402a25  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
00402a2b  56                   PUSH ESI
00402a2c  50                   PUSH EAX
00402a2d  ff3598364100         PUSH dword ptr [0x00413698]
00402a33  ff15e4024100         CALL dword ptr [0x004102e4]
00402a39  8d85d8feffff         LEA EAX,[EBP + 0xfffffed8]
00402a3f  50                   PUSH EAX
00402a40  53                   PUSH EBX
00402a41  ff1570024100         CALL dword ptr [0x00410270]
00402a47  8d45e8               LEA EAX,[EBP + -0x18]
00402a4a  50                   PUSH EAX
00402a4b  53                   PUSH EBX
00402a4c  ff15c8024100         CALL dword ptr [0x004102c8]
00402a52  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00402a55  a1a4374100           MOV EAX,[0x004137a4]
00402a5a  2b55ec               SUB EDX,dword ptr [EBP + -0x14]
00402a5d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402a60  2b4de8               SUB ECX,dword ptr [EBP + -0x18]
00402a63  6a00                 PUSH 0x0
00402a65  2bc2                 SUB EAX,EDX
00402a67  52                   PUSH EDX
00402a68  99                   CDQ
00402a69  2bc2                 SUB EAX,EDX
00402a6b  51                   PUSH ECX
00402a6c  d1f8                 SAR EAX,0x1
00402a6e  50                   PUSH EAX
00402a6f  a1a0374100           MOV EAX,[0x004137a0]
00402a74  2bc1                 SUB EAX,ECX
00402a76  99                   CDQ
00402a77  2bc2                 SUB EAX,EDX
00402a79  d1f8                 SAR EAX,0x1
00402a7b  50                   PUSH EAX
00402a7c  53                   PUSH EBX
00402a7d  ff15c4024100         CALL dword ptr [0x004102c4]
00402a83  803d603a41000b       CMP byte ptr [0x00413a60],0xb
00402a8a  8b3d54024100         MOV EDI,dword ptr [0x00410254]
00402a90  8b35e0024100         MOV ESI,dword ptr [0x004102e0]
00402a96  891d90364100         MOV dword ptr [0x00413690],EBX
00402a9c  7522                 JNZ 0x00402ac0
00402a9e  833d003b410000       CMP dword ptr [0x00413b00],0x0
00402aa5  7419                 JZ 0x00402ac0
00402aa7  6a00                 PUSH 0x0
00402aa9  6a01                 PUSH 0x1
00402aab  53                   PUSH EBX
00402aac  ffd6                 CALL ESI
00402aae  50                   PUSH EAX
00402aaf  ffd7                 CALL EDI
00402ab1  6a00                 PUSH 0x0
00402ab3  6a05                 PUSH 0x5
00402ab5  ff3590364100         PUSH dword ptr [0x00413690]
00402abb  ffd6                 CALL ESI
00402abd  50                   PUSH EAX
00402abe  ffd7                 CALL EDI
00402ac0  e8e9060000           CALL 0x004031ae
00402ac5  6a00                 PUSH 0x0
00402ac7  68f60e0000           PUSH 0xef6
00402acc  ff3590364100         PUSH dword ptr [0x00413690]
00402ad2  ffd6                 CALL ESI
00402ad4  50                   PUSH EAX
00402ad5  ffd7                 CALL EDI
00402ad7  68f60e0000           PUSH 0xef6
00402adc  53                   PUSH EBX
00402add  ffd6                 CALL ESI
00402adf  85c0                 TEST EAX,EAX
00402ae1  894508               MOV dword ptr [EBP + 0x8],EAX
00402ae4  7447                 JZ 0x00402b2d
00402ae6  8d4de8               LEA ECX,[EBP + -0x18]
00402ae9  51                   PUSH ECX
00402aea  50                   PUSH EAX
00402aeb  ff15c8024100         CALL dword ptr [0x004102c8]
00402af1  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00402af4  68b8374100           PUSH 0x4137b8
00402af9  40                   INC EAX
00402afa  53                   PUSH EBX
00402afb  a3b8374100           MOV [0x004137b8],EAX
00402b00  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402b03  40                   INC EAX
00402b04  a3bc374100           MOV [0x004137bc],EAX
00402b09  ff15dc024100         CALL dword ptr [0x004102dc]
00402b0f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402b12  6888364100           PUSH 0x413688
00402b17  48                   DEC EAX
00402b18  53                   PUSH EBX
00402b19  a388364100           MOV [0x00413688],EAX
00402b1e  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402b21  48                   DEC EAX
00402b22  a38c364100           MOV [0x0041368c],EAX
00402b27  ff15dc024100         CALL dword ptr [0x004102dc]
00402b2d  33c0                 XOR EAX,EAX
00402b2f  390580374100         CMP dword ptr [0x00413780],EAX
00402b35  0f85c9fdffff         JNZ 0x00402904
00402b3b  394508               CMP dword ptr [EBP + 0x8],EAX
00402b3e  7406                 JZ 0x00402b46
00402b40  50                   PUSH EAX
00402b41  ff7508               PUSH dword ptr [EBP + 0x8]
00402b44  ffd7                 CALL EDI
00402b46  68f0030000           PUSH 0x3f0
00402b4b  53                   PUSH EBX
00402b4c  ffd6                 CALL ESI
00402b4e  85c0                 TEST EAX,EAX
00402b50  0f84aefdffff         JZ 0x00402904
00402b56  6a00                 PUSH 0x0
00402b58  50                   PUSH EAX
00402b59  ffd7                 CALL EDI
00402b5b  e9a4fdffff           JMP 0x00402904
00402b60  833dd434410000       CMP dword ptr [0x004134d4],0x0
00402b67  751c                 JNZ 0x00402b85
00402b69  6a00                 PUSH 0x0
00402b6b  6896000000           PUSH 0x96
00402b70  6a19                 PUSH 0x19
00402b72  ff7508               PUSH dword ptr [EBP + 0x8]
00402b75  ff1560024100         CALL dword ptr [0x00410260]
00402b7b  c705d434410001000000 MOV dword ptr [0x004134d4],0x1
00402b85  8d8598feffff         LEA EAX,[EBP + 0xfffffe98]
00402b8b  50                   PUSH EAX
00402b8c  ff7508               PUSH dword ptr [EBP + 0x8]
00402b8f  ff15b0024100         CALL dword ptr [0x004102b0]
00402b95  8bd8                 MOV EBX,EAX
00402b97  53                   PUSH EBX
00402b98  ff1578004100         CALL dword ptr [0x00410078]
00402b9e  ff35c03a4100         PUSH dword ptr [0x00413ac0]
00402ba4  8b3584004100         MOV ESI,dword ptr [0x00410084]
00402baa  8bf8                 MOV EDI,EAX
00402bac  57                   PUSH EDI
00402bad  ffd6                 CALL ESI
00402baf  682000cc00           PUSH 0xcc0020
00402bb4  6a00                 PUSH 0x0
00402bb6  6a00                 PUSH 0x0
00402bb8  57                   PUSH EDI
00402bb9  6806010000           PUSH 0x106
00402bbe  6a7a                 PUSH 0x7a
00402bc0  6a0c                 PUSH 0xc
00402bc2  6a0c                 PUSH 0xc
00402bc4  53                   PUSH EBX
00402bc5  894510               MOV dword ptr [EBP + 0x10],EAX
00402bc8  ff1568004100         CALL dword ptr [0x00410068]
00402bce  ff7510               PUSH dword ptr [EBP + 0x10]
00402bd1  57                   PUSH EDI
00402bd2  ffd6                 CALL ESI
00402bd4  57                   PUSH EDI
00402bd5  ff1564004100         CALL dword ptr [0x00410064]
00402bdb  833d8037410000       CMP dword ptr [0x00413780],0x0
00402be2  8b3d94004100         MOV EDI,dword ptr [0x00410094]
00402be8  0f85e0000000         JNZ 0x00402cce
00402bee  68f0030000           PUSH 0x3f0
00402bf3  ff7508               PUSH dword ptr [EBP + 0x8]
00402bf6  ff15e0024100         CALL dword ptr [0x004102e0]
00402bfc  85c0                 TEST EAX,EAX
00402bfe  0f84ca000000         JZ 0x00402cce
00402c04  8d4de8               LEA ECX,[EBP + -0x18]
00402c07  51                   PUSH ECX
00402c08  50                   PUSH EAX
00402c09  ff15c8024100         CALL dword ptr [0x004102c8]
00402c0f  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00402c12  8365e400             AND dword ptr [EBP + -0x1c],0x0
00402c16  40                   INC EAX
00402c17  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402c1a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402c1d  40                   INC EAX
00402c1e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402c21  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402c24  40                   INC EAX
00402c25  8945e0               MOV dword ptr [EBP + -0x20],EAX
00402c28  8d45f8               LEA EAX,[EBP + -0x8]
00402c2b  50                   PUSH EAX
00402c2c  ff7508               PUSH dword ptr [EBP + 0x8]
00402c2f  ff15dc024100         CALL dword ptr [0x004102dc]
00402c35  8d45e0               LEA EAX,[EBP + -0x20]
00402c38  50                   PUSH EAX
00402c39  ff7508               PUSH dword ptr [EBP + 0x8]
00402c3c  ff15dc024100         CALL dword ptr [0x004102dc]
00402c42  6a10                 PUSH 0x10
00402c44  ff1578024100         CALL dword ptr [0x00410278]
00402c4a  50                   PUSH EAX
00402c4b  6a01                 PUSH 0x1
00402c4d  6a00                 PUSH 0x0
00402c4f  ff159c004100         CALL dword ptr [0x0041009c]
00402c55  50                   PUSH EAX
00402c56  53                   PUSH EBX
00402c57  89450c               MOV dword ptr [EBP + 0xc],EAX
00402c5a  ffd6                 CALL ESI
00402c5c  6a00                 PUSH 0x0
00402c5e  894510               MOV dword ptr [EBP + 0x10],EAX
00402c61  ff75fc               PUSH dword ptr [EBP + -0x4]
00402c64  ff75f8               PUSH dword ptr [EBP + -0x8]
00402c67  53                   PUSH EBX
00402c68  ff158c004100         CALL dword ptr [0x0041008c]
00402c6e  ff75fc               PUSH dword ptr [EBP + -0x4]
00402c71  ff75e0               PUSH dword ptr [EBP + -0x20]
00402c74  53                   PUSH EBX
00402c75  ffd7                 CALL EDI
00402c77  ff7510               PUSH dword ptr [EBP + 0x10]
00402c7a  53                   PUSH EBX
00402c7b  ffd6                 CALL ESI
00402c7d  ff750c               PUSH dword ptr [EBP + 0xc]
00402c80  ff1548004100         CALL dword ptr [0x00410048]
00402c86  6a05                 PUSH 0x5
00402c88  ff1578024100         CALL dword ptr [0x00410278]
00402c8e  50                   PUSH EAX
00402c8f  6a01                 PUSH 0x1
00402c91  6a00                 PUSH 0x0
00402c93  ff159c004100         CALL dword ptr [0x0041009c]
00402c99  50                   PUSH EAX
00402c9a  53                   PUSH EBX
00402c9b  89450c               MOV dword ptr [EBP + 0xc],EAX
00402c9e  ffd6                 CALL ESI
00402ca0  894510               MOV dword ptr [EBP + 0x10],EAX
00402ca3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402ca6  40                   INC EAX
00402ca7  6a00                 PUSH 0x0
00402ca9  50                   PUSH EAX
00402caa  ff75f8               PUSH dword ptr [EBP + -0x8]
00402cad  53                   PUSH EBX
00402cae  ff158c004100         CALL dword ptr [0x0041008c]
00402cb4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402cb7  40                   INC EAX
00402cb8  50                   PUSH EAX
00402cb9  ff75e0               PUSH dword ptr [EBP + -0x20]
00402cbc  53                   PUSH EBX
00402cbd  ffd7                 CALL EDI
00402cbf  ff7510               PUSH dword ptr [EBP + 0x10]
00402cc2  53                   PUSH EBX
00402cc3  ffd6                 CALL ESI
00402cc5  ff750c               PUSH dword ptr [EBP + 0xc]
00402cc8  ff1548004100         CALL dword ptr [0x00410048]
00402cce  833d8c3a410000       CMP dword ptr [0x00413a8c],0x0
00402cd5  0f8489010000         JZ 0x00402e64
00402cdb  ff7508               PUSH dword ptr [EBP + 0x8]
00402cde  53                   PUSH EBX
00402cdf  e8808b0000           CALL 0x0040b864
00402ce4  a18c364100           MOV EAX,[0x0041368c]
00402ce9  59                   POP ECX
00402cea  2b05bc374100         SUB EAX,dword ptr [0x004137bc]
00402cf0  59                   POP ECX
00402cf1  6a03                 PUSH 0x3
00402cf3  0fb7c0               MOVZX EAX,AX
00402cf6  d1e0                 SHL EAX,0x1
00402cf8  99                   CDQ
00402cf9  59                   POP ECX
00402cfa  f7f9                 IDIV ECX
00402cfc  6800007f00           PUSH 0x7f0000
00402d01  53                   PUSH EBX
00402d02  89450c               MOV dword ptr [EBP + 0xc],EAX
00402d05  a188364100           MOV EAX,[0x00413688]
00402d0a  2b05b8374100         SUB EAX,dword ptr [0x004137b8]
00402d10  0fb7c0               MOVZX EAX,AX
00402d13  0faf05f8364100       IMUL EAX,dword ptr [0x004136f8]
00402d1a  99                   CDQ
00402d1b  f73df83a4100         IDIV dword ptr [0x00413af8]
00402d21  0fb7c0               MOVZX EAX,AX
00402d24  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402d27  ff1588004100         CALL dword ptr [0x00410088]
00402d2d  a1bc374100           MOV EAX,[0x004137bc]
00402d32  83651000             AND dword ptr [EBP + 0x10],0x0
00402d36  40                   INC EAX
00402d37  8945ec               MOV dword ptr [EBP + -0x14],EAX
00402d3a  a18c364100           MOV EAX,[0x0041368c]
00402d3f  48                   DEC EAX
00402d40  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00402d44  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402d47  a1b8374100           MOV EAX,[0x004137b8]
00402d4c  8945e8               MOV dword ptr [EBP + -0x18],EAX
00402d4f  7e38                 JLE 0x00402d89
00402d51  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402d54  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00402d57  6a00                 PUSH 0x0
00402d59  6a00                 PUSH 0x0
00402d5b  8d4c01fd             LEA ECX,[ECX + EAX*0x1 + -0x3]
00402d5f  68d0344100           PUSH 0x4134d0
00402d64  894df0               MOV dword ptr [EBP + -0x10],ECX
00402d67  8d4de8               LEA ECX,[EBP + -0x18]
00402d6a  51                   PUSH ECX
00402d6b  6a06                 PUSH 0x6
00402d6d  ff75ec               PUSH dword ptr [EBP + -0x14]
00402d70  50                   PUSH EAX
00402d71  53                   PUSH EBX
00402d72  ff1590004100         CALL dword ptr [0x00410090]
00402d78  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402d7b  014510               ADD dword ptr [EBP + 0x10],EAX
00402d7e  0145e8               ADD dword ptr [EBP + -0x18],EAX
00402d81  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402d84  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00402d87  7cc8                 JL 0x00402d51
00402d89  833d8037410000       CMP dword ptr [0x00413780],0x0
00402d90  0f85ce000000         JNZ 0x00402e64
00402d96  a18c364100           MOV EAX,[0x0041368c]
00402d9b  40                   INC EAX
00402d9c  50                   PUSH EAX
00402d9d  a188364100           MOV EAX,[0x00413688]
00402da2  40                   INC EAX
00402da3  50                   PUSH EAX
00402da4  a1bc374100           MOV EAX,[0x004137bc]
00402da9  48                   DEC EAX
00402daa  50                   PUSH EAX
00402dab  a1b8374100           MOV EAX,[0x004137b8]
00402db0  48                   DEC EAX
00402db1  50                   PUSH EAX
00402db2  8d45d8               LEA EAX,[EBP + -0x28]
00402db5  50                   PUSH EAX
00402db6  ff15d8024100         CALL dword ptr [0x004102d8]
00402dbc  6a10                 PUSH 0x10
00402dbe  ff1578024100         CALL dword ptr [0x00410278]
00402dc4  50                   PUSH EAX
00402dc5  6a01                 PUSH 0x1
00402dc7  6a00                 PUSH 0x0
00402dc9  ff159c004100         CALL dword ptr [0x0041009c]
00402dcf  50                   PUSH EAX
00402dd0  53                   PUSH EBX
00402dd1  89450c               MOV dword ptr [EBP + 0xc],EAX
00402dd4  ffd6                 CALL ESI
00402dd6  894510               MOV dword ptr [EBP + 0x10],EAX
00402dd9  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402ddc  48                   DEC EAX
00402ddd  6a00                 PUSH 0x0
00402ddf  50                   PUSH EAX
00402de0  ff75d8               PUSH dword ptr [EBP + -0x28]
00402de3  53                   PUSH EBX
00402de4  ff158c004100         CALL dword ptr [0x0041008c]
00402dea  ff75dc               PUSH dword ptr [EBP + -0x24]
00402ded  ff75d8               PUSH dword ptr [EBP + -0x28]
00402df0  53                   PUSH EBX
00402df1  ffd7                 CALL EDI
00402df3  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402df6  ff75dc               PUSH dword ptr [EBP + -0x24]
00402df9  48                   DEC EAX
00402dfa  50                   PUSH EAX
00402dfb  53                   PUSH EBX
00402dfc  ffd7                 CALL EDI
00402dfe  ff7510               PUSH dword ptr [EBP + 0x10]
00402e01  53                   PUSH EBX
00402e02  ffd6                 CALL ESI
00402e04  ff750c               PUSH dword ptr [EBP + 0xc]
00402e07  ff1548004100         CALL dword ptr [0x00410048]
00402e0d  6a05                 PUSH 0x5
00402e0f  ff1578024100         CALL dword ptr [0x00410278]
00402e15  50                   PUSH EAX
00402e16  6a01                 PUSH 0x1
00402e18  6a00                 PUSH 0x0
00402e1a  ff159c004100         CALL dword ptr [0x0041009c]
00402e20  50                   PUSH EAX
00402e21  53                   PUSH EBX
00402e22  89450c               MOV dword ptr [EBP + 0xc],EAX
00402e25  ffd6                 CALL ESI
00402e27  894510               MOV dword ptr [EBP + 0x10],EAX
00402e2a  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402e2d  6a00                 PUSH 0x0
00402e2f  48                   DEC EAX
00402e30  ff75dc               PUSH dword ptr [EBP + -0x24]
00402e33  50                   PUSH EAX
00402e34  53                   PUSH EBX
00402e35  ff158c004100         CALL dword ptr [0x0041008c]
00402e3b  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402e3e  48                   DEC EAX
00402e3f  50                   PUSH EAX
00402e40  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402e43  48                   DEC EAX
00402e44  50                   PUSH EAX
00402e45  53                   PUSH EBX
00402e46  ffd7                 CALL EDI
00402e48  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402e4b  48                   DEC EAX
00402e4c  50                   PUSH EAX
00402e4d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00402e50  48                   DEC EAX
00402e51  50                   PUSH EAX
00402e52  53                   PUSH EBX
00402e53  ffd7                 CALL EDI
00402e55  ff7510               PUSH dword ptr [EBP + 0x10]
00402e58  53                   PUSH EBX
00402e59  ffd6                 CALL ESI
00402e5b  ff750c               PUSH dword ptr [EBP + 0xc]
00402e5e  ff1548004100         CALL dword ptr [0x00410048]
00402e64  8d8598feffff         LEA EAX,[EBP + 0xfffffe98]
00402e6a  50                   PUSH EAX
00402e6b  ff7508               PUSH dword ptr [EBP + 0x8]
00402e6e  ff15a4024100         CALL dword ptr [0x004102a4]
00402e74  33c0                 XOR EAX,EAX
00402e76  5f                   POP EDI
00402e77  5e                   POP ESI
00402e78  5b                   POP EBX
00402e79  c9                   LEAVE
00402e7a  c21000               RET 0x10

; ==== FUNCTION FUN_00402e7d entry=00402e7d sig=undefined __cdecl FUN_00402e7d(int param_1)
00402e7d  a1c4364100           MOV EAX,[0x004136c4]
00402e82  3de8030000           CMP EAX,0x3e8
00402e87  0f84a2000000         JZ 0x00402f2f
00402e8d  3df1030000           CMP EAX,0x3f1
00402e92  0f8497000000         JZ 0x00402f2f
00402e98  33c9                 XOR ECX,ECX
00402e9a  394c2404             CMP dword ptr [ESP + 0x4],ECX
00402e9e  7408                 JZ 0x00402ea8
00402ea0  fe05603a4100         INC byte ptr [0x00413a60]
00402ea6  eb06                 JMP 0x00402eae
00402ea8  fe0d603a4100         DEC byte ptr [0x00413a60]
00402eae  0fb605603a4100       MOVZX EAX,byte ptr [0x00413a60]
00402eb5  83f80a               CMP EAX,0xa
00402eb8  776d                 JA 0x00402f27
switchD_00402eba::switchD:
00402eba  ff2485742f4000       JMP dword ptr [EAX*0x4 + 0x402f74]
switchD_00402eba::caseD_1:
00402ec1  390db43a4100         CMP dword ptr [0x00413ab4],ECX
00402ec7  0f8fa6000000         JG 0x00402f73
00402ecd  ebcb                 JMP 0x00402e9a
switchD_00402eba::caseD_2:
00402ecf  390d68374100         CMP dword ptr [0x00413768],ECX
00402ed5  ebf0                 JMP 0x00402ec7
switchD_00402eba::caseD_3:
00402ed7  390d883b4100         CMP dword ptr [0x00413b88],ECX
00402edd  ebe8                 JMP 0x00402ec7
switchD_00402eba::caseD_4:
00402edf  390d74374100         CMP dword ptr [0x00413774],ECX
00402ee5  ebe0                 JMP 0x00402ec7
switchD_00402eba::caseD_5:
00402ee7  390d20374100         CMP dword ptr [0x00413720],ECX
00402eed  ebd8                 JMP 0x00402ec7
switchD_00402eba::caseD_6:
00402eef  390d9c3b4100         CMP dword ptr [0x00413b9c],ECX
00402ef5  ebd0                 JMP 0x00402ec7
switchD_00402eba::caseD_7:
00402ef7  390d043b4100         CMP dword ptr [0x00413b04],ECX
00402efd  ebc8                 JMP 0x00402ec7
switchD_00402eba::caseD_8:
00402eff  390dfc3a4100         CMP dword ptr [0x00413afc],ECX
00402f05  ebc0                 JMP 0x00402ec7
switchD_00402eba::caseD_9:
00402f07  390dc8364100         CMP dword ptr [0x004136c8],ECX
00402f0d  ebb8                 JMP 0x00402ec7
switchD_00402eba::caseD_a:
00402f0f  390d9c374100         CMP dword ptr [0x0041379c],ECX
00402f15  755c                 JNZ 0x00402f73
00402f17  390da03a4100         CMP dword ptr [0x00413aa0],ECX
00402f1d  7f54                 JG 0x00402f73
00402f1f  390d803a4100         CMP dword ptr [0x00413a80],ECX
00402f25  eba0                 JMP 0x00402ec7
switchD_00402eba::default:
00402f27  c605603a41000b       MOV byte ptr [0x00413a60],0xb
00402f2e  c3                   RET
00402f2f  a0603a4100           MOV AL,[0x00413a60]
00402f34  33c9                 XOR ECX,ECX
00402f36  394c2404             CMP dword ptr [ESP + 0x4],ECX
00402f3a  7416                 JZ 0x00402f52
00402f3c  3c0b                 CMP AL,0xb
00402f3e  7433                 JZ 0x00402f73
00402f40  3c0c                 CMP AL,0xc
00402f42  74e3                 JZ 0x00402f27
00402f44  390d983a4100         CMP dword ptr [0x00413a98],ECX
00402f4a  0f95c0               SETNZ AL
00402f4d  83c00b               ADD EAX,0xb
00402f50  eb1c                 JMP 0x00402f6e
00402f52  3ac1                 CMP AL,CL
00402f54  741d                 JZ 0x00402f73
00402f56  3c0c                 CMP AL,0xc
00402f58  7507                 JNZ 0x00402f61
00402f5a  880d603a4100         MOV byte ptr [0x00413a60],CL
00402f60  c3                   RET
00402f61  390d983a4100         CMP dword ptr [0x00413a98],ECX
00402f67  0f94c0               SETZ AL
00402f6a  48                   DEC EAX
00402f6b  83e00c               AND EAX,0xc
00402f6e  a2603a4100           MOV [0x00413a60],AL
switchD_00402eba::caseD_0:
00402f73  c3                   RET
switchD_00402eba::switchdataD_00402f74:
00402f74  addr 00402f73
00402f78  addr 00402ec1
00402f7c  addr 00402ecf
00402f80  addr 00402ed7
00402f84  addr 00402edf
00402f88  addr 00402ee7
00402f8c  addr 00402eef
00402f90  addr 00402ef7
00402f94  addr 00402eff
00402f98  addr 00402f07
00402f9c  addr 00402f0f

; ==== FUNCTION FUN_00402fa0 entry=00402fa0 sig=undefined __cdecl FUN_00402fa0(HWND param_1)
00402fa0  a0603a4100           MOV AL,[0x00413a60]
00402fa5  53                   PUSH EBX
00402fa6  33db                 XOR EBX,EBX
00402fa8  55                   PUSH EBP
00402fa9  8b2de8024100         MOV EBP,dword ptr [0x004102e8]
00402faf  56                   PUSH ESI
00402fb0  3ac3                 CMP AL,BL
00402fb2  57                   PUSH EDI
00402fb3  7545                 JNZ 0x00402ffa
00402fb5  53                   PUSH EBX
00402fb6  bef0000000           MOV ESI,0xf0
00402fbb  53                   PUSH EBX
00402fbc  bfe8030000           MOV EDI,0x3e8
00402fc1  56                   PUSH ESI
00402fc2  57                   PUSH EDI
00402fc3  ff3590364100         PUSH dword ptr [0x00413690]
00402fc9  ffd5                 CALL EBP
00402fcb  85c0                 TEST EAX,EAX
00402fcd  7408                 JZ 0x00402fd7
00402fcf  893dc4364100         MOV dword ptr [0x004136c4],EDI
00402fd5  eb50                 JMP 0x00403027
00402fd7  53                   PUSH EBX
00402fd8  53                   PUSH EBX
00402fd9  56                   PUSH ESI
00402fda  68f1030000           PUSH 0x3f1
00402fdf  ff3590364100         PUSH dword ptr [0x00413690]
00402fe5  ffd5                 CALL EBP
00402fe7  f7d8                 NEG EAX
00402fe9  1bc0                 SBB EAX,EAX
00402feb  83e008               AND EAX,0x8
00402fee  05e9030000           ADD EAX,0x3e9
00402ff3  a3c4364100           MOV [0x004136c4],EAX
00402ff8  eb2d                 JMP 0x00403027
00402ffa  3c0c                 CMP AL,0xc
00402ffc  7521                 JNZ 0x0040301f
00402ffe  53                   PUSH EBX
00402fff  53                   PUSH EBX
00403000  68f0000000           PUSH 0xf0
00403005  68e8030000           PUSH 0x3e8
0040300a  ff3590364100         PUSH dword ptr [0x00413690]
00403010  ffd5                 CALL EBP
00403012  f7d8                 NEG EAX
00403014  1bc0                 SBB EAX,EAX
00403016  f7d8                 NEG EAX
00403018  a370374100           MOV [0x00413770],EAX
0040301d  eb08                 JMP 0x00403027
0040301f  3c0b                 CMP AL,0xb
00403021  0f8429010000         JZ 0x00403150
00403027  33f6                 XOR ESI,ESI
00403029  391df83a4100         CMP dword ptr [0x00413af8],EBX
0040302f  0f8e1b010000         JLE 0x00403150
00403035  53                   PUSH EBX
00403036  56                   PUSH ESI
00403037  6887010000           PUSH 0x187
0040303c  68eb030000           PUSH 0x3eb
00403041  ff742424             PUSH dword ptr [ESP + 0x24]
00403045  ffd5                 CALL EBP
00403047  0fb60d603a4100       MOVZX ECX,byte ptr [0x00413a60]
0040304e  49                   DEC ECX
0040304f  83f909               CMP ECX,0x9
00403052  0f87eb000000         JA 0x00403143
switchD_00403058::switchD:
00403058  ff248d55314000       JMP dword ptr [ECX*0x4 + 0x403155]
switchD_00403058::caseD_1:
0040305f  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
00403065  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
00403068  898164020000         MOV dword ptr [ECX + 0x264],EAX
0040306e  e9d0000000           JMP 0x00403143
switchD_00403058::caseD_2:
00403073  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
00403079  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
0040307c  89815c020000         MOV dword ptr [ECX + 0x25c],EAX
00403082  e9bc000000           JMP 0x00403143
switchD_00403058::caseD_3:
00403087  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
0040308d  eb36                 JMP 0x004030c5
switchD_00403058::caseD_4:
0040308f  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00403095  eb2e                 JMP 0x004030c5
switchD_00403058::caseD_5:
00403097  8b0da8374100         MOV ECX,dword ptr [0x004137a8]
0040309d  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004030a0  89810c070000         MOV dword ptr [ECX + 0x70c],EAX
004030a6  e998000000           JMP 0x00403143
switchD_00403058::caseD_6:
004030ab  8b0dcc364100         MOV ECX,dword ptr [0x004136cc]
004030b1  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004030b4  89811c020000         MOV dword ptr [ECX + 0x21c],EAX
004030ba  e984000000           JMP 0x00403143
switchD_00403058::caseD_7:
004030bf  8b0dc0374100         MOV ECX,dword ptr [0x004137c0]
004030c5  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004030c8  eb73                 JMP 0x0040313d
switchD_00403058::caseD_8:
004030ca  8b0d843a4100         MOV ECX,dword ptr [0x00413a84]
004030d0  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004030d3  89811c120000         MOV dword ptr [ECX + 0x121c],EAX
004030d9  eb68                 JMP 0x00403143
switchD_00403058::caseD_9:
004030db  8b0d34374100         MOV ECX,dword ptr [0x00413734]
004030e1  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004030e4  898100030000         MOV dword ptr [ECX + 0x300],EAX
004030ea  eb57                 JMP 0x00403143
switchD_00403058::caseD_a:
004030ec  33d2                 XOR EDX,EDX
004030ee  33ff                 XOR EDI,EDI
004030f0  391d9c374100         CMP dword ptr [0x0041379c],EBX
004030f6  740e                 JZ 0x00403106
004030f8  6a01                 PUSH 0x1
004030fa  3bf3                 CMP ESI,EBX
004030fc  5a                   POP EDX
004030fd  7507                 JNZ 0x00403106
004030ff  a3d0364100           MOV [0x004136d0],EAX
00403104  eb3d                 JMP 0x00403143
00403106  8bce                 MOV ECX,ESI
00403108  2bca                 SUB ECX,EDX
0040310a  3b0da03a4100         CMP ECX,dword ptr [0x00413aa0]
00403110  7d12                 JGE 0x00403124
00403112  8b3d48374100         MOV EDI,dword ptr [0x00413748]
00403118  6a01                 PUSH 0x1
0040311a  8b0c8f               MOV ECX,dword ptr [EDI + ECX*0x4]
0040311d  5f                   POP EDI
0040311e  898104020000         MOV dword ptr [ECX + 0x204],EAX
00403124  0315a03a4100         ADD EDX,dword ptr [0x00413aa0]
0040312a  33db                 XOR EBX,EBX
0040312c  3bfb                 CMP EDI,EBX
0040312e  7513                 JNZ 0x00403143
00403130  8bce                 MOV ECX,ESI
00403132  2bca                 SUB ECX,EDX
00403134  8b15983b4100         MOV EDX,dword ptr [0x00413b98]
0040313a  8b0c8a               MOV ECX,dword ptr [EDX + ECX*0x4]
0040313d  898104010000         MOV dword ptr [ECX + 0x104],EAX
switchD_00403058::default:
00403143  46                   INC ESI
00403144  3b35f83a4100         CMP ESI,dword ptr [0x00413af8]
0040314a  0f8ce5feffff         JL 0x00403035
00403150  5f                   POP EDI
00403151  5e                   POP ESI
00403152  5d                   POP EBP
00403153  5b                   POP EBX
00403154  c3                   RET
switchD_00403058::switchdataD_00403155:
00403155  addr 0040305f
00403159  addr 00403073
0040315d  addr 00403087
00403161  addr 0040308f
00403165  addr 00403097
00403169  addr 004030ab
0040316d  addr 004030bf
00403171  addr 004030ca
00403175  addr 004030db
00403179  addr 004030ec

; ==== FUNCTION FUN_0040317d entry=0040317d sig=undefined __cdecl FUN_0040317d(int param_1, int param_2)
0040317d  56                   PUSH ESI
0040317e  ff742408             PUSH dword ptr [ESP + 0x8]
00403182  ff3590364100         PUSH dword ptr [0x00413690]
00403188  ff15e0024100         CALL dword ptr [0x004102e0]
0040318e  ff74240c             PUSH dword ptr [ESP + 0xc]
00403192  8bf0                 MOV ESI,EAX
00403194  56                   PUSH ESI
00403195  ff1584024100         CALL dword ptr [0x00410284]
0040319b  33c0                 XOR EAX,EAX
0040319d  3944240c             CMP dword ptr [ESP + 0xc],EAX
004031a1  0f95c0               SETNZ AL
004031a4  50                   PUSH EAX
004031a5  56                   PUSH ESI
004031a6  ff1554024100         CALL dword ptr [0x00410254]
004031ac  5e                   POP ESI
004031ad  c3                   RET

; ==== FUNCTION FUN_004031ae entry=004031ae sig=undefined __stdcall FUN_004031ae(void)
004031ae  81ec50090000         SUB ESP,0x950
004031b4  803d603a41000b       CMP byte ptr [0x00413a60],0xb
004031bb  8d442410             LEA EAX,[ESP + 0x10]
004031bf  53                   PUSH EBX
004031c0  55                   PUSH EBP
004031c1  56                   PUSH ESI
004031c2  57                   PUSH EDI
004031c3  bf00040000           MOV EDI,0x400
004031c8  57                   PUSH EDI
004031c9  50                   PUSH EAX
004031ca  7504                 JNZ 0x004031d0
004031cc  6a3f                 PUSH 0x3f
004031ce  eb02                 JMP 0x004031d2
004031d0  6a2e                 PUSH 0x2e
004031d2  ff35903a4100         PUSH dword ptr [0x00413a90]
004031d8  e8c0790000           CALL 0x0040ab9d
004031dd  83c410               ADD ESP,0x10
004031e0  8d442420             LEA EAX,[ESP + 0x20]
004031e4  8b35cc024100         MOV ESI,dword ptr [0x004102cc]
004031ea  50                   PUSH EAX
004031eb  6a01                 PUSH 0x1
004031ed  5d                   POP EBP
004031ee  55                   PUSH EBP
004031ef  ff3590364100         PUSH dword ptr [0x00413690]
004031f5  ffd6                 CALL ESI
004031f7  a0603a4100           MOV AL,[0x00413a60]
004031fc  bb00010000           MOV EBX,0x100
00403201  84c0                 TEST AL,AL
00403203  0f84a0010000         JZ 0x004033a9
00403209  3c0c                 CMP AL,0xc
0040320b  0f8498010000         JZ 0x004033a9
00403211  3c0b                 CMP AL,0xb
00403213  0f8525010000         JNZ 0x0040333e
00403219  33ed                 XOR EBP,EBP
0040321b  55                   PUSH EBP
0040321c  68eb030000           PUSH 0x3eb
00403221  e857ffffff           CALL 0x0040317d
00403226  55                   PUSH EBP
00403227  6a03                 PUSH 0x3
00403229  e84fffffff           CALL 0x0040317d
0040322e  55                   PUSH EBP
0040322f  6a04                 PUSH 0x4
00403231  e847ffffff           CALL 0x0040317d
00403236  55                   PUSH EBP
00403237  68e8030000           PUSH 0x3e8
0040323c  e83cffffff           CALL 0x0040317d
00403241  55                   PUSH EBP
00403242  68e9030000           PUSH 0x3e9
00403247  e831ffffff           CALL 0x0040317d
0040324c  6a01                 PUSH 0x1
0040324e  68ec030000           PUSH 0x3ec
00403253  e825ffffff           CALL 0x0040317d
00403258  55                   PUSH EBP
00403259  bdf1030000           MOV EBP,0x3f1
0040325e  55                   PUSH EBP
0040325f  e819ffffff           CALL 0x0040317d
00403264  8d442458             LEA EAX,[ESP + 0x58]
00403268  57                   PUSH EDI
00403269  50                   PUSH EAX
0040326a  33c0                 XOR EAX,EAX
0040326c  392dc4364100         CMP dword ptr [0x004136c4],EBP
00403272  0f95c0               SETNZ AL
00403275  48                   DEC EAX
00403276  83e03c               AND EAX,0x3c
00403279  83c00d               ADD EAX,0xd
0040327c  50                   PUSH EAX
0040327d  ff35903a4100         PUSH dword ptr [0x00413a90]
00403283  e815790000           CALL 0x0040ab9d
00403288  83c448               ADD ESP,0x48
0040328b  8d442420             LEA EAX,[ESP + 0x20]
0040328f  ff35a83a4100         PUSH dword ptr [0x00413aa8]
00403295  50                   PUSH EAX
00403296  8d842468050000       LEA EAX,[ESP + 0x568]
0040329d  50                   PUSH EAX
0040329e  ff159c024100         CALL dword ptr [0x0041029c]
004032a4  83c40c               ADD ESP,0xc
004032a7  8d842460050000       LEA EAX,[ESP + 0x560]
004032ae  50                   PUSH EAX
004032af  68ea030000           PUSH 0x3ea
004032b4  ff3590364100         PUSH dword ptr [0x00413690]
004032ba  ffd6                 CALL ESI
004032bc  8d442420             LEA EAX,[ESP + 0x20]
004032c0  57                   PUSH EDI
004032c1  50                   PUSH EAX
004032c2  33c0                 XOR EAX,EAX
004032c4  392dc4364100         CMP dword ptr [0x004136c4],EBP
004032ca  0f95c0               SETNZ AL
004032cd  48                   DEC EAX
004032ce  83e035               AND EAX,0x35
004032d1  83c016               ADD EAX,0x16
004032d4  50                   PUSH EAX
004032d5  ff35903a4100         PUSH dword ptr [0x00413a90]
004032db  e8bd780000           CALL 0x0040ab9d
004032e0  83c410               ADD ESP,0x10
004032e3  8d442420             LEA EAX,[ESP + 0x20]
004032e7  50                   PUSH EAX
004032e8  68ec030000           PUSH 0x3ec
004032ed  ff3590364100         PUSH dword ptr [0x00413690]
004032f3  ffd6                 CALL ESI
004032f5  8d442420             LEA EAX,[ESP + 0x20]
004032f9  57                   PUSH EDI
004032fa  50                   PUSH EAX
004032fb  33c0                 XOR EAX,EAX
004032fd  392dc4364100         CMP dword ptr [0x004136c4],EBP
00403303  0f95c0               SETNZ AL
00403306  48                   DEC EAX
00403307  83e037               AND EAX,0x37
0040330a  83c013               ADD EAX,0x13
0040330d  50                   PUSH EAX
0040330e  ff35903a4100         PUSH dword ptr [0x00413a90]
00403314  e884780000           CALL 0x0040ab9d
00403319  83c410               ADD ESP,0x10
0040331c  8d442420             LEA EAX,[ESP + 0x20]
00403320  50                   PUSH EAX
00403321  ff3590364100         PUSH dword ptr [0x00413690]
00403327  ff1570024100         CALL dword ptr [0x00410270]
0040332d  33c0                 XOR EAX,EAX
0040332f  3905643a4100         CMP dword ptr [0x00413a64],EAX
00403335  0f94c0               SETZ AL
00403338  50                   PUSH EAX
00403339  e97b030000           JMP 0x004036b9
0040333e  33ff                 XOR EDI,EDI
00403340  57                   PUSH EDI
00403341  68f1030000           PUSH 0x3f1
00403346  e832feffff           CALL 0x0040317d
0040334b  55                   PUSH EBP
0040334c  bdeb030000           MOV EBP,0x3eb
00403351  55                   PUSH EBP
00403352  e826feffff           CALL 0x0040317d
00403357  6a01                 PUSH 0x1
00403359  6a03                 PUSH 0x3
0040335b  e81dfeffff           CALL 0x0040317d
00403360  6a01                 PUSH 0x1
00403362  6a04                 PUSH 0x4
00403364  e814feffff           CALL 0x0040317d
00403369  57                   PUSH EDI
0040336a  68e8030000           PUSH 0x3e8
0040336f  e809feffff           CALL 0x0040317d
00403374  57                   PUSH EDI
00403375  68e9030000           PUSH 0x3e9
0040337a  e8fefdffff           CALL 0x0040317d
0040337f  57                   PUSH EDI
00403380  68ec030000           PUSH 0x3ec
00403385  e8f3fdffff           CALL 0x0040317d
0040338a  83c438               ADD ESP,0x38
0040338d  6a01                 PUSH 0x1
0040338f  6a05                 PUSH 0x5
00403391  ff3590364100         PUSH dword ptr [0x00413690]
00403397  ff15e0024100         CALL dword ptr [0x004102e0]
0040339d  50                   PUSH EAX
0040339e  ff1584024100         CALL dword ptr [0x00410284]
004033a4  e92a030000           JMP 0x004036d3
004033a9  6a00                 PUSH 0x0
004033ab  68eb030000           PUSH 0x3eb
004033b0  e8c8fdffff           CALL 0x0040317d
004033b5  6a00                 PUSH 0x0
004033b7  6a03                 PUSH 0x3
004033b9  e8bffdffff           CALL 0x0040317d
004033be  6a00                 PUSH 0x0
004033c0  6a04                 PUSH 0x4
004033c2  e8b6fdffff           CALL 0x0040317d
004033c7  55                   PUSH EBP
004033c8  68e8030000           PUSH 0x3e8
004033cd  e8abfdffff           CALL 0x0040317d
004033d2  55                   PUSH EBP
004033d3  bde9030000           MOV EBP,0x3e9
004033d8  55                   PUSH EBP
004033d9  e89ffdffff           CALL 0x0040317d
004033de  6a01                 PUSH 0x1
004033e0  68ec030000           PUSH 0x3ec
004033e5  e893fdffff           CALL 0x0040317d
004033ea  83c430               ADD ESP,0x30
004033ed  803d603a410000       CMP byte ptr [0x00413a60],0x0
004033f4  0f85aa010000         JNZ 0x004035a4
004033fa  8d442420             LEA EAX,[ESP + 0x20]
004033fe  53                   PUSH EBX
004033ff  50                   PUSH EAX
00403400  6a3c                 PUSH 0x3c
00403402  ff35903a4100         PUSH dword ptr [0x00413a90]
00403408  e890770000           CALL 0x0040ab9d
0040340d  83c410               ADD ESP,0x10
00403410  8d442420             LEA EAX,[ESP + 0x20]
00403414  50                   PUSH EAX
00403415  68e8030000           PUSH 0x3e8
0040341a  ff3590364100         PUSH dword ptr [0x00413690]
00403420  ffd6                 CALL ESI
00403422  8d442420             LEA EAX,[ESP + 0x20]
00403426  53                   PUSH EBX
00403427  50                   PUSH EAX
00403428  6a3d                 PUSH 0x3d
0040342a  ff35903a4100         PUSH dword ptr [0x00413a90]
00403430  e868770000           CALL 0x0040ab9d
00403435  83c410               ADD ESP,0x10
00403438  8d442420             LEA EAX,[ESP + 0x20]
0040343c  50                   PUSH EAX
0040343d  55                   PUSH EBP
0040343e  ff3590364100         PUSH dword ptr [0x00413690]
00403444  ffd6                 CALL ESI
00403446  8b0dc4364100         MOV ECX,dword ptr [0x004136c4]
0040344c  b8e8030000           MOV EAX,0x3e8
00403451  3bc8                 CMP ECX,EAX
00403453  7408                 JZ 0x0040345d
00403455  85c9                 TEST ECX,ECX
00403457  7404                 JZ 0x0040345d
00403459  33c9                 XOR ECX,ECX
0040345b  eb03                 JMP 0x00403460
0040345d  6a01                 PUSH 0x1
0040345f  59                   POP ECX
00403460  6a00                 PUSH 0x0
00403462  51                   PUSH ECX
00403463  68f1000000           PUSH 0xf1
00403468  50                   PUSH EAX
00403469  ff3590364100         PUSH dword ptr [0x00413690]
0040346f  ff15e8024100         CALL dword ptr [0x004102e8]
00403475  33c0                 XOR EAX,EAX
00403477  392dc4364100         CMP dword ptr [0x004136c4],EBP
0040347d  6a00                 PUSH 0x0
0040347f  0f94c0               SETZ AL
00403482  50                   PUSH EAX
00403483  68f1000000           PUSH 0xf1
00403488  55                   PUSH EBP
00403489  ff3590364100         PUSH dword ptr [0x00413690]
0040348f  ff15e8024100         CALL dword ptr [0x004102e8]
00403495  bdf1030000           MOV EBP,0x3f1
0040349a  33c0                 XOR EAX,EAX
0040349c  392dc4364100         CMP dword ptr [0x004136c4],EBP
004034a2  6a00                 PUSH 0x0
004034a4  0f94c0               SETZ AL
004034a7  50                   PUSH EAX
004034a8  68f1000000           PUSH 0xf1
004034ad  55                   PUSH EBP
004034ae  ff3590364100         PUSH dword ptr [0x00413690]
004034b4  ff15e8024100         CALL dword ptr [0x004102e8]
004034ba  8d442420             LEA EAX,[ESP + 0x20]
004034be  57                   PUSH EDI
004034bf  50                   PUSH EAX
004034c0  6a07                 PUSH 0x7
004034c2  ff35903a4100         PUSH dword ptr [0x00413a90]
004034c8  e8d0760000           CALL 0x0040ab9d
004034cd  ff35a83a4100         PUSH dword ptr [0x00413aa8]
004034d3  8d442434             LEA EAX,[ESP + 0x34]
004034d7  50                   PUSH EAX
004034d8  8d842478050000       LEA EAX,[ESP + 0x578]
004034df  50                   PUSH EAX
004034e0  ff159c024100         CALL dword ptr [0x0041029c]
004034e6  83c41c               ADD ESP,0x1c
004034e9  8d842460050000       LEA EAX,[ESP + 0x560]
004034f0  50                   PUSH EAX
004034f1  68ea030000           PUSH 0x3ea
004034f6  ff3590364100         PUSH dword ptr [0x00413690]
004034fc  ffd6                 CALL ESI
004034fe  8d442420             LEA EAX,[ESP + 0x20]
00403502  57                   PUSH EDI
00403503  50                   PUSH EAX
00403504  6a0a                 PUSH 0xa
00403506  ff35903a4100         PUSH dword ptr [0x00413a90]
0040350c  e88c760000           CALL 0x0040ab9d
00403511  83c410               ADD ESP,0x10
00403514  8d442420             LEA EAX,[ESP + 0x20]
00403518  50                   PUSH EAX
00403519  68ec030000           PUSH 0x3ec
0040351e  ff3590364100         PUSH dword ptr [0x00413690]
00403524  ffd6                 CALL ESI
00403526  8d442420             LEA EAX,[ESP + 0x20]
0040352a  57                   PUSH EDI
0040352b  50                   PUSH EAX
0040352c  6a10                 PUSH 0x10
0040352e  ff35903a4100         PUSH dword ptr [0x00413a90]
00403534  e864760000           CALL 0x0040ab9d
00403539  83c410               ADD ESP,0x10
0040353c  8d442420             LEA EAX,[ESP + 0x20]
00403540  50                   PUSH EAX
00403541  ff3590364100         PUSH dword ptr [0x00413690]
00403547  ff1570024100         CALL dword ptr [0x00410270]
0040354d  6a00                 PUSH 0x0
0040354f  6a05                 PUSH 0x5
00403551  ff3590364100         PUSH dword ptr [0x00413690]
00403557  ff15e0024100         CALL dword ptr [0x004102e0]
0040355d  50                   PUSH EAX
0040355e  ff1584024100         CALL dword ptr [0x00410284]
00403564  833d2c37410000       CMP dword ptr [0x0041372c],0x0
0040356b  7428                 JZ 0x00403595
0040356d  8d442420             LEA EAX,[ESP + 0x20]
00403571  57                   PUSH EDI
00403572  50                   PUSH EAX
00403573  6a48                 PUSH 0x48
00403575  ff35903a4100         PUSH dword ptr [0x00413a90]
0040357b  e81d760000           CALL 0x0040ab9d
00403580  83c410               ADD ESP,0x10
00403583  8d442420             LEA EAX,[ESP + 0x20]
00403587  50                   PUSH EAX
00403588  55                   PUSH EBP
00403589  ff3590364100         PUSH dword ptr [0x00413690]
0040358f  ffd6                 CALL ESI
00403591  6a01                 PUSH 0x1
00403593  eb02                 JMP 0x00403597
00403595  6a00                 PUSH 0x0
00403597  55                   PUSH EBP
00403598  e8e0fbffff           CALL 0x0040317d
0040359d  59                   POP ECX
0040359e  59                   POP ECX
0040359f  e92a010000           JMP 0x004036ce
004035a4  6a00                 PUSH 0x0
004035a6  68f1030000           PUSH 0x3f1
004035ab  e8cdfbffff           CALL 0x0040317d
004035b0  8d442428             LEA EAX,[ESP + 0x28]
004035b4  53                   PUSH EBX
004035b5  50                   PUSH EAX
004035b6  6a33                 PUSH 0x33
004035b8  ff35903a4100         PUSH dword ptr [0x00413a90]
004035be  e8da750000           CALL 0x0040ab9d
004035c3  83c418               ADD ESP,0x18
004035c6  8d442420             LEA EAX,[ESP + 0x20]
004035ca  50                   PUSH EAX
004035cb  68e8030000           PUSH 0x3e8
004035d0  ff3590364100         PUSH dword ptr [0x00413690]
004035d6  ffd6                 CALL ESI
004035d8  8d442420             LEA EAX,[ESP + 0x20]
004035dc  53                   PUSH EBX
004035dd  50                   PUSH EAX
004035de  6a34                 PUSH 0x34
004035e0  ff35903a4100         PUSH dword ptr [0x00413a90]
004035e6  e8b2750000           CALL 0x0040ab9d
004035eb  83c410               ADD ESP,0x10
004035ee  8d442420             LEA EAX,[ESP + 0x20]
004035f2  50                   PUSH EAX
004035f3  55                   PUSH EBP
004035f4  ff3590364100         PUSH dword ptr [0x00413690]
004035fa  ffd6                 CALL ESI
004035fc  33c0                 XOR EAX,EAX
004035fe  6a00                 PUSH 0x0
00403600  390570374100         CMP dword ptr [0x00413770],EAX
00403606  0f95c0               SETNZ AL
00403609  50                   PUSH EAX
0040360a  68f1000000           PUSH 0xf1
0040360f  68e8030000           PUSH 0x3e8
00403614  ff3590364100         PUSH dword ptr [0x00413690]
0040361a  ff15e8024100         CALL dword ptr [0x004102e8]
00403620  33c0                 XOR EAX,EAX
00403622  6a00                 PUSH 0x0
00403624  390570374100         CMP dword ptr [0x00413770],EAX
0040362a  0f94c0               SETZ AL
0040362d  50                   PUSH EAX
0040362e  68f1000000           PUSH 0xf1
00403633  55                   PUSH EBP
00403634  ff3590364100         PUSH dword ptr [0x00413690]
0040363a  ff15e8024100         CALL dword ptr [0x004102e8]
00403640  8d442420             LEA EAX,[ESP + 0x20]
00403644  57                   PUSH EDI
00403645  50                   PUSH EAX
00403646  6a41                 PUSH 0x41
00403648  ff35903a4100         PUSH dword ptr [0x00413a90]
0040364e  e84a750000           CALL 0x0040ab9d
00403653  83c410               ADD ESP,0x10
00403656  8d442420             LEA EAX,[ESP + 0x20]
0040365a  50                   PUSH EAX
0040365b  68ea030000           PUSH 0x3ea
00403660  ff3590364100         PUSH dword ptr [0x00413690]
00403666  ffd6                 CALL ESI
00403668  8d442420             LEA EAX,[ESP + 0x20]
0040366c  57                   PUSH EDI
0040366d  50                   PUSH EAX
0040366e  6a42                 PUSH 0x42
00403670  ff35903a4100         PUSH dword ptr [0x00413a90]
00403676  e822750000           CALL 0x0040ab9d
0040367b  83c410               ADD ESP,0x10
0040367e  8d442420             LEA EAX,[ESP + 0x20]
00403682  50                   PUSH EAX
00403683  68ec030000           PUSH 0x3ec
00403688  ff3590364100         PUSH dword ptr [0x00413690]
0040368e  ffd6                 CALL ESI
00403690  8d442420             LEA EAX,[ESP + 0x20]
00403694  57                   PUSH EDI
00403695  50                   PUSH EAX
00403696  6a40                 PUSH 0x40
00403698  ff35903a4100         PUSH dword ptr [0x00413a90]
0040369e  e8fa740000           CALL 0x0040ab9d
004036a3  83c410               ADD ESP,0x10
004036a6  8d442420             LEA EAX,[ESP + 0x20]
004036aa  50                   PUSH EAX
004036ab  ff3590364100         PUSH dword ptr [0x00413690]
004036b1  ff1570024100         CALL dword ptr [0x00410270]
004036b7  6a01                 PUSH 0x1
004036b9  6a05                 PUSH 0x5
004036bb  ff3590364100         PUSH dword ptr [0x00413690]
004036c1  ff15e0024100         CALL dword ptr [0x004102e0]
004036c7  50                   PUSH EAX
004036c8  ff1584024100         CALL dword ptr [0x00410284]
004036ce  bdeb030000           MOV EBP,0x3eb
004036d3  0fb605603a4100       MOVZX EAX,byte ptr [0x00413a60]
004036da  48                   DEC EAX
004036db  83f809               CMP EAX,0x9
004036de  0f872c020000         JA 0x00403910
switchD_004036e4::switchD:
004036e4  ff2485d63c4000       JMP dword ptr [EAX*0x4 + 0x403cd6]
switchD_004036e4::caseD_1:
004036eb  53                   PUSH EBX
004036ec  ff35803b4100         PUSH dword ptr [0x00413b80]
004036f2  6a05                 PUSH 0x5
004036f4  ff35903a4100         PUSH dword ptr [0x00413a90]
004036fa  e89e740000           CALL 0x0040ab9d
004036ff  53                   PUSH EBX
00403700  ff3554374100         PUSH dword ptr [0x00413754]
00403706  6a06                 PUSH 0x6
00403708  ff35903a4100         PUSH dword ptr [0x00413a90]
0040370e  e88a740000           CALL 0x0040ab9d
00403713  a1b43a4100           MOV EAX,[0x00413ab4]
00403718  83c420               ADD ESP,0x20
0040371b  e99d010000           JMP 0x004038bd
switchD_004036e4::caseD_2:
00403720  53                   PUSH EBX
00403721  ff35803b4100         PUSH dword ptr [0x00413b80]
00403727  6a08                 PUSH 0x8
00403729  ff35903a4100         PUSH dword ptr [0x00413a90]
0040372f  e869740000           CALL 0x0040ab9d
00403734  53                   PUSH EBX
00403735  ff3554374100         PUSH dword ptr [0x00413754]
0040373b  6a09                 PUSH 0x9
0040373d  ff35903a4100         PUSH dword ptr [0x00413a90]
00403743  e855740000           CALL 0x0040ab9d
00403748  a168374100           MOV EAX,[0x00413768]
0040374d  83c420               ADD ESP,0x20
00403750  e968010000           JMP 0x004038bd
switchD_004036e4::caseD_3:
00403755  53                   PUSH EBX
00403756  ff35803b4100         PUSH dword ptr [0x00413b80]
0040375c  6a0b                 PUSH 0xb
0040375e  ff35903a4100         PUSH dword ptr [0x00413a90]
00403764  e834740000           CALL 0x0040ab9d
00403769  53                   PUSH EBX
0040376a  ff3554374100         PUSH dword ptr [0x00413754]
00403770  6a0c                 PUSH 0xc
00403772  ff35903a4100         PUSH dword ptr [0x00413a90]
00403778  e820740000           CALL 0x0040ab9d
0040377d  a1883b4100           MOV EAX,[0x00413b88]
00403782  83c420               ADD ESP,0x20
00403785  e933010000           JMP 0x004038bd
switchD_004036e4::caseD_4:
0040378a  53                   PUSH EBX
0040378b  ff35803b4100         PUSH dword ptr [0x00413b80]
00403791  6a0e                 PUSH 0xe
00403793  ff35903a4100         PUSH dword ptr [0x00413a90]
00403799  e8ff730000           CALL 0x0040ab9d
0040379e  53                   PUSH EBX
0040379f  ff3554374100         PUSH dword ptr [0x00413754]
004037a5  6a0f                 PUSH 0xf
004037a7  ff35903a4100         PUSH dword ptr [0x00413a90]
004037ad  e8eb730000           CALL 0x0040ab9d
004037b2  a174374100           MOV EAX,[0x00413774]
004037b7  83c420               ADD ESP,0x20
004037ba  e9fe000000           JMP 0x004038bd
switchD_004036e4::caseD_5:
004037bf  53                   PUSH EBX
004037c0  ff35803b4100         PUSH dword ptr [0x00413b80]
004037c6  6a11                 PUSH 0x11
004037c8  ff35903a4100         PUSH dword ptr [0x00413a90]
004037ce  e8ca730000           CALL 0x0040ab9d
004037d3  53                   PUSH EBX
004037d4  ff3554374100         PUSH dword ptr [0x00413754]
004037da  6a12                 PUSH 0x12
004037dc  ff35903a4100         PUSH dword ptr [0x00413a90]
004037e2  e8b6730000           CALL 0x0040ab9d
004037e7  a120374100           MOV EAX,[0x00413720]
004037ec  83c420               ADD ESP,0x20
004037ef  e9c9000000           JMP 0x004038bd
switchD_004036e4::caseD_6:
004037f4  53                   PUSH EBX
004037f5  ff35803b4100         PUSH dword ptr [0x00413b80]
004037fb  6a14                 PUSH 0x14
004037fd  ff35903a4100         PUSH dword ptr [0x00413a90]
00403803  e895730000           CALL 0x0040ab9d
00403808  53                   PUSH EBX
00403809  ff3554374100         PUSH dword ptr [0x00413754]
0040380f  6a15                 PUSH 0x15
00403811  ff35903a4100         PUSH dword ptr [0x00413a90]
00403817  e881730000           CALL 0x0040ab9d
0040381c  a19c3b4100           MOV EAX,[0x00413b9c]
00403821  83c420               ADD ESP,0x20
00403824  e994000000           JMP 0x004038bd
switchD_004036e4::caseD_7:
00403829  53                   PUSH EBX
0040382a  ff35803b4100         PUSH dword ptr [0x00413b80]
00403830  6a36                 PUSH 0x36
00403832  ff35903a4100         PUSH dword ptr [0x00413a90]
00403838  e860730000           CALL 0x0040ab9d
0040383d  53                   PUSH EBX
0040383e  ff3554374100         PUSH dword ptr [0x00413754]
00403844  6a37                 PUSH 0x37
00403846  ff35903a4100         PUSH dword ptr [0x00413a90]
0040384c  e84c730000           CALL 0x0040ab9d
00403851  a1043b4100           MOV EAX,[0x00413b04]
00403856  83c420               ADD ESP,0x20
00403859  eb62                 JMP 0x004038bd
switchD_004036e4::caseD_8:
0040385b  53                   PUSH EBX
0040385c  ff35803b4100         PUSH dword ptr [0x00413b80]
00403862  6a17                 PUSH 0x17
00403864  ff35903a4100         PUSH dword ptr [0x00413a90]
0040386a  e82e730000           CALL 0x0040ab9d
0040386f  53                   PUSH EBX
00403870  ff3554374100         PUSH dword ptr [0x00413754]
00403876  6a18                 PUSH 0x18
00403878  ff35903a4100         PUSH dword ptr [0x00413a90]
0040387e  e81a730000           CALL 0x0040ab9d
00403883  a1fc3a4100           MOV EAX,[0x00413afc]
00403888  83c420               ADD ESP,0x20
0040388b  eb30                 JMP 0x004038bd
switchD_004036e4::caseD_9:
0040388d  53                   PUSH EBX
0040388e  ff35803b4100         PUSH dword ptr [0x00413b80]
00403894  6a1a                 PUSH 0x1a
00403896  ff35903a4100         PUSH dword ptr [0x00413a90]
0040389c  e8fc720000           CALL 0x0040ab9d
004038a1  53                   PUSH EBX
004038a2  ff3554374100         PUSH dword ptr [0x00413754]
004038a8  6a1b                 PUSH 0x1b
004038aa  ff35903a4100         PUSH dword ptr [0x00413a90]
004038b0  e8e8720000           CALL 0x0040ab9d
004038b5  a1c8364100           MOV EAX,[0x004136c8]
004038ba  83c420               ADD ESP,0x20
004038bd  a3f83a4100           MOV [0x00413af8],EAX
004038c2  eb4c                 JMP 0x00403910
switchD_004036e4::caseD_a:
004038c4  53                   PUSH EBX
004038c5  ff35803b4100         PUSH dword ptr [0x00413b80]
004038cb  6a2a                 PUSH 0x2a
004038cd  ff35903a4100         PUSH dword ptr [0x00413a90]
004038d3  e8c5720000           CALL 0x0040ab9d
004038d8  53                   PUSH EBX
004038d9  ff3554374100         PUSH dword ptr [0x00413754]
004038df  6a29                 PUSH 0x29
004038e1  ff35903a4100         PUSH dword ptr [0x00413a90]
004038e7  e8b1720000           CALL 0x0040ab9d
004038ec  a1803a4100           MOV EAX,[0x00413a80]
004038f1  8b0da03a4100         MOV ECX,dword ptr [0x00413aa0]
004038f7  83c420               ADD ESP,0x20
004038fa  03c1                 ADD EAX,ECX
004038fc  833d9c37410000       CMP dword ptr [0x0041379c],0x0
00403903  a3f83a4100           MOV [0x00413af8],EAX
00403908  7406                 JZ 0x00403910
0040390a  ff05f83a4100         INC dword ptr [0x00413af8]
switchD_004036e4::default:
00403910  a0603a4100           MOV AL,[0x00413a60]
00403915  84c0                 TEST AL,AL
00403917  0f8499030000         JZ 0x00403cb6
0040391d  3c0b                 CMP AL,0xb
0040391f  0f8491030000         JZ 0x00403cb6
00403925  3c0c                 CMP AL,0xc
00403927  0f8489030000         JZ 0x00403cb6
0040392d  8b3de8024100         MOV EDI,dword ptr [0x004102e8]
00403933  6a00                 PUSH 0x0
00403935  6a00                 PUSH 0x0
00403937  6884010000           PUSH 0x184
0040393c  55                   PUSH EBP
0040393d  ff3590364100         PUSH dword ptr [0x00413690]
00403943  ffd7                 CALL EDI
00403945  ff3554374100         PUSH dword ptr [0x00413754]
0040394b  68ea030000           PUSH 0x3ea
00403950  ff3590364100         PUSH dword ptr [0x00413690]
00403956  ffd6                 CALL ESI
00403958  ff35803b4100         PUSH dword ptr [0x00413b80]
0040395e  ff3590364100         PUSH dword ptr [0x00413690]
00403964  ff1570024100         CALL dword ptr [0x00410270]
0040396a  8d842420040000       LEA EAX,[ESP + 0x420]
00403971  33db                 XOR EBX,EBX
00403973  50                   PUSH EAX
00403974  895c2418             MOV dword ptr [ESP + 0x18],EBX
00403978  ff3590364100         PUSH dword ptr [0x00413690]
0040397e  ff15b0024100         CALL dword ptr [0x004102b0]
00403984  53                   PUSH EBX
00403985  53                   PUSH EBX
00403986  6a0b                 PUSH 0xb
00403988  55                   PUSH EBP
00403989  ff3590364100         PUSH dword ptr [0x00413690]
0040398f  89442424             MOV dword ptr [ESP + 0x24],EAX
00403993  ffd7                 CALL EDI
00403995  391df83a4100         CMP dword ptr [0x00413af8],EBX
0040399b  0f8eba020000         JLE 0x00403c5b
004039a1  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004039a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004039a9  0fb605603a4100       MOVZX EAX,byte ptr [0x00413a60]
004039b0  48                   DEC EAX
004039b1  83f809               CMP EAX,0x9
004039b4  0f8732020000         JA 0x00403bec
switchD_004039ba::switchD:
004039ba  ff2485fe3c4000       JMP dword ptr [EAX*0x4 + 0x403cfe]
switchD_004039ba::caseD_1:
004039c1  a1e8364100           MOV EAX,[0x004136e8]
004039c6  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
004039c9  8bb864020000         MOV EDI,dword ptr [EAX + 0x264]
004039cf  8d7008               LEA ESI,[EAX + 0x8]
004039d2  e915020000           JMP 0x00403bec
switchD_004039ba::caseD_2:
004039d7  a10c3b4100           MOV EAX,[0x00413b0c]
004039dc  8b3498               MOV ESI,dword ptr [EAX + EBX*0x4]
004039df  8bbe5c020000         MOV EDI,dword ptr [ESI + 0x25c]
004039e5  e902020000           JMP 0x00403bec
switchD_004039ba::caseD_3:
004039ea  a1fc364100           MOV EAX,[0x004136fc]
004039ef  ff3498               PUSH dword ptr [EAX + EBX*0x4]
004039f2  8d442424             LEA EAX,[ESP + 0x24]
004039f6  50                   PUSH EAX
004039f7  ff1568014100         CALL dword ptr [0x00410168]
004039fd  8d442420             LEA EAX,[ESP + 0x20]
00403a01  8d742420             LEA ESI,[ESP + 0x20]
00403a05  50                   PUSH EAX
00403a06  ff1570014100         CALL dword ptr [0x00410170]
00403a0c  8064041f00           AND byte ptr [ESP + EAX*0x1 + 0x1f],0x0
00403a11  a1fc364100           MOV EAX,[0x004136fc]
00403a16  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403a19  8bb804010000         MOV EDI,dword ptr [EAX + 0x104]
00403a1f  e9c8010000           JMP 0x00403bec
switchD_004039ba::caseD_4:
00403a24  a1a8364100           MOV EAX,[0x004136a8]
00403a29  e99b000000           JMP 0x00403ac9
switchD_004039ba::caseD_5:
00403a2e  a1a8374100           MOV EAX,[0x004137a8]
00403a33  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403a36  8d880c030000         LEA ECX,[EAX + 0x30c]
00403a3c  51                   PUSH ECX
00403a3d  8d880c020000         LEA ECX,[EAX + 0x20c]
00403a43  51                   PUSH ECX
00403a44  8d880c010000         LEA ECX,[EAX + 0x10c]
00403a4a  83c008               ADD EAX,0x8
00403a4d  51                   PUSH ECX
00403a4e  50                   PUSH EAX
00403a4f  8d442430             LEA EAX,[ESP + 0x30]
00403a53  68c4214100           PUSH 0x4121c4
00403a58  50                   PUSH EAX
00403a59  ff159c024100         CALL dword ptr [0x0041029c]
00403a5f  a1a8374100           MOV EAX,[0x004137a8]
00403a64  83c418               ADD ESP,0x18
00403a67  8d742420             LEA ESI,[ESP + 0x20]
00403a6b  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403a6e  8bb80c070000         MOV EDI,dword ptr [EAX + 0x70c]
00403a74  e973010000           JMP 0x00403bec
switchD_004039ba::caseD_6:
00403a79  a1cc364100           MOV EAX,[0x004136cc]
00403a7e  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403a81  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00403a88  8d880c010000         LEA ECX,[EAX + 0x10c]
00403a8e  741e                 JZ 0x00403aae
00403a90  83c008               ADD EAX,0x8
00403a93  51                   PUSH ECX
00403a94  50                   PUSH EAX
00403a95  8d442428             LEA EAX,[ESP + 0x28]
00403a99  68b0214100           PUSH 0x4121b0
00403a9e  50                   PUSH EAX
00403a9f  ff159c024100         CALL dword ptr [0x0041029c]
00403aa5  83c410               ADD ESP,0x10
00403aa8  8d742420             LEA ESI,[ESP + 0x20]
00403aac  eb03                 JMP 0x00403ab1
00403aae  8d7008               LEA ESI,[EAX + 0x8]
00403ab1  a1cc364100           MOV EAX,[0x004136cc]
00403ab6  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403ab9  8bb81c020000         MOV EDI,dword ptr [EAX + 0x21c]
00403abf  e928010000           JMP 0x00403bec
switchD_004039ba::caseD_7:
00403ac4  a1c0374100           MOV EAX,[0x004137c0]
00403ac9  8b3498               MOV ESI,dword ptr [EAX + EBX*0x4]
00403acc  e915010000           JMP 0x00403be6
switchD_004039ba::caseD_8:
00403ad1  a1843a4100           MOV EAX,[0x00413a84]
00403ad6  8b0c98               MOV ECX,dword ptr [EAX + EBX*0x4]
00403ad9  8d0498               LEA EAX,[EAX + EBX*0x4]
00403adc  80b90801000000       CMP byte ptr [ECX + 0x108],0x0
00403ae3  7452                 JZ 0x00403b37
00403ae5  8bc1                 MOV EAX,ECX
00403ae7  68ff000000           PUSH 0xff
00403aec  0514020000           ADD EAX,0x214
00403af1  50                   PUSH EAX
00403af2  8d842468040000       LEA EAX,[ESP + 0x468]
00403af9  50                   PUSH EAX
00403afa  e881860000           CALL 0x0040c180
00403aff  a1843a4100           MOV EAX,[0x00413a84]
00403b04  80a4246b05000000     AND byte ptr [ESP + 0x56b],0x0
00403b0c  8d8c246c040000       LEA ECX,[ESP + 0x46c]
00403b13  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403b16  51                   PUSH ECX
00403b17  8d8808010000         LEA ECX,[EAX + 0x108]
00403b1d  83c008               ADD EAX,0x8
00403b20  51                   PUSH ECX
00403b21  50                   PUSH EAX
00403b22  8d442438             LEA EAX,[ESP + 0x38]
00403b26  6898214100           PUSH 0x412198
00403b2b  50                   PUSH EAX
00403b2c  ff159c024100         CALL dword ptr [0x0041029c]
00403b32  83c420               ADD ESP,0x20
00403b35  eb1e                 JMP 0x00403b55
00403b37  8d8114020000         LEA EAX,[ECX + 0x214]
00403b3d  83c108               ADD ECX,0x8
00403b40  50                   PUSH EAX
00403b41  51                   PUSH ECX
00403b42  8d442428             LEA EAX,[ESP + 0x28]
00403b46  6890214100           PUSH 0x412190
00403b4b  50                   PUSH EAX
00403b4c  ff159c024100         CALL dword ptr [0x0041029c]
00403b52  83c410               ADD ESP,0x10
00403b55  a1843a4100           MOV EAX,[0x00413a84]
00403b5a  8d742420             LEA ESI,[ESP + 0x20]
00403b5e  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403b61  8bb81c120000         MOV EDI,dword ptr [EAX + 0x121c]
00403b67  e980000000           JMP 0x00403bec
switchD_004039ba::caseD_9:
00403b6c  a134374100           MOV EAX,[0x00413734]
00403b71  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00403b74  8bb800030000         MOV EDI,dword ptr [EAX + 0x300]
00403b7a  8db000010000         LEA ESI,[EAX + 0x100]
00403b80  eb6a                 JMP 0x00403bec
switchD_004039ba::caseD_a:
00403b82  a19c374100           MOV EAX,[0x0041379c]
00403b87  33c9                 XOR ECX,ECX
00403b89  33d2                 XOR EDX,EDX
00403b8b  85c0                 TEST EAX,EAX
00403b8d  7411                 JZ 0x00403ba0
00403b8f  6a01                 PUSH 0x1
00403b91  85db                 TEST EBX,EBX
00403b93  59                   POP ECX
00403b94  750a                 JNZ 0x00403ba0
00403b96  8b3dd0364100         MOV EDI,dword ptr [0x004136d0]
00403b9c  8bf0                 MOV ESI,EAX
00403b9e  eb4c                 JMP 0x00403bec
00403ba0  8bc3                 MOV EAX,EBX
00403ba2  2bc1                 SUB EAX,ECX
00403ba4  3b05a03a4100         CMP EAX,dword ptr [0x00413aa0]
00403baa  7d23                 JGE 0x00403bcf
00403bac  8b1548374100         MOV EDX,dword ptr [0x00413748]
00403bb2  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00403bb5  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00403bbc  8db004010000         LEA ESI,[EAX + 0x104]
00403bc2  7502                 JNZ 0x00403bc6
00403bc4  8bf0                 MOV ESI,EAX
00403bc6  8bb804020000         MOV EDI,dword ptr [EAX + 0x204]
00403bcc  6a01                 PUSH 0x1
00403bce  5a                   POP EDX
00403bcf  030da03a4100         ADD ECX,dword ptr [0x00413aa0]
00403bd5  85d2                 TEST EDX,EDX
00403bd7  7513                 JNZ 0x00403bec
00403bd9  8bc3                 MOV EAX,EBX
00403bdb  2bc1                 SUB EAX,ECX
00403bdd  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
00403be3  8b3481               MOV ESI,dword ptr [ECX + EAX*0x4]
00403be6  8bbe04010000         MOV EDI,dword ptr [ESI + 0x104]
switchD_004039ba::default:
00403bec  8d442418             LEA EAX,[ESP + 0x18]
00403bf0  50                   PUSH EAX
00403bf1  56                   PUSH ESI
00403bf2  ff1570014100         CALL dword ptr [0x00410170]
00403bf8  50                   PUSH EAX
00403bf9  56                   PUSH ESI
00403bfa  ff74241c             PUSH dword ptr [ESP + 0x1c]
00403bfe  ff154c004100         CALL dword ptr [0x0041004c]
00403c04  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403c08  0fb7c8               MOVZX ECX,AX
00403c0b  394c2414             CMP dword ptr [ESP + 0x14],ECX
00403c0f  7304                 JNC 0x00403c15
00403c11  89442414             MOV dword ptr [ESP + 0x14],EAX
00403c15  56                   PUSH ESI
00403c16  6a00                 PUSH 0x0
00403c18  6880010000           PUSH 0x180
00403c1d  55                   PUSH EBP
00403c1e  ff3590364100         PUSH dword ptr [0x00413690]
00403c24  ff15e8024100         CALL dword ptr [0x004102e8]
00403c2a  85ff                 TEST EDI,EDI
00403c2c  7418                 JZ 0x00403c46
00403c2e  0fb7c3               MOVZX EAX,BX
00403c31  50                   PUSH EAX
00403c32  6a01                 PUSH 0x1
00403c34  6885010000           PUSH 0x185
00403c39  55                   PUSH EBP
00403c3a  ff3590364100         PUSH dword ptr [0x00413690]
00403c40  ff15e8024100         CALL dword ptr [0x004102e8]
00403c46  43                   INC EBX
00403c47  3b1df83a4100         CMP EBX,dword ptr [0x00413af8]
00403c4d  0f8c56fdffff         JL 0x004039a9
00403c53  8b3de8024100         MOV EDI,dword ptr [0x004102e8]
00403c59  33db                 XOR EBX,EBX
00403c5b  8d842420040000       LEA EAX,[ESP + 0x420]
00403c62  50                   PUSH EAX
00403c63  ff3590364100         PUSH dword ptr [0x00413690]
00403c69  ff15a4024100         CALL dword ptr [0x004102a4]
00403c6f  53                   PUSH EBX
00403c70  ff742418             PUSH dword ptr [ESP + 0x18]
00403c74  6894010000           PUSH 0x194
00403c79  55                   PUSH EBP
00403c7a  ff3590364100         PUSH dword ptr [0x00413690]
00403c80  ffd7                 CALL EDI
00403c82  53                   PUSH EBX
00403c83  53                   PUSH EBX
00403c84  6897010000           PUSH 0x197
00403c89  55                   PUSH EBP
00403c8a  ff3590364100         PUSH dword ptr [0x00413690]
00403c90  ffd7                 CALL EDI
00403c92  53                   PUSH EBX
00403c93  6a01                 PUSH 0x1
00403c95  6a0b                 PUSH 0xb
00403c97  55                   PUSH EBP
00403c98  ff3590364100         PUSH dword ptr [0x00413690]
00403c9e  ffd7                 CALL EDI
00403ca0  53                   PUSH EBX
00403ca1  53                   PUSH EBX
00403ca2  55                   PUSH EBP
00403ca3  ff3590364100         PUSH dword ptr [0x00413690]
00403ca9  ff15e0024100         CALL dword ptr [0x004102e0]
00403caf  50                   PUSH EAX
00403cb0  ff15b8024100         CALL dword ptr [0x004102b8]
00403cb6  6a01                 PUSH 0x1
00403cb8  ff3590364100         PUSH dword ptr [0x00413690]
00403cbe  ff15e0024100         CALL dword ptr [0x004102e0]
00403cc4  50                   PUSH EAX
00403cc5  ff15ec024100         CALL dword ptr [0x004102ec]
00403ccb  5f                   POP EDI
00403ccc  5e                   POP ESI
00403ccd  5d                   POP EBP
00403cce  5b                   POP EBX
00403ccf  81c450090000         ADD ESP,0x950
00403cd5  c3                   RET
switchD_004036e4::switchdataD_00403cd6:
00403cd6  addr 004036eb
00403cda  addr 00403720
00403cde  addr 00403755
00403ce2  addr 0040378a
00403ce6  addr 004037bf
00403cea  addr 004037f4
00403cee  addr 00403829
00403cf2  addr 0040385b
00403cf6  addr 0040388d
00403cfa  addr 004038c4
switchD_004039ba::switchdataD_00403cfe:
00403cfe  addr 004039c1
00403d02  addr 004039d7
00403d06  addr 004039ea
00403d0a  addr 00403a24
00403d0e  addr 00403a2e
00403d12  addr 00403a79
00403d16  addr 00403ac4
00403d1a  addr 00403ad1
00403d1e  addr 00403b6c
00403d22  addr 00403b82

; ==== FUNCTION FUN_00403d26 entry=00403d26 sig=undefined4 __stdcall FUN_00403d26(void)
00403d26  33c0                 XOR EAX,EAX
00403d28  c22000               RET 0x20

; ==== FUNCTION FUN_00403d2b entry=00403d2b sig=undefined4 __stdcall FUN_00403d2b(LPCSTR param_1, uint * param_2)
00403d2b  55                   PUSH EBP
00403d2c  8bec                 MOV EBP,ESP
00403d2e  b8d8280000           MOV EAX,0x28d8
00403d33  e858860000           CALL 0x0040c390
00403d38  53                   PUSH EBX
00403d39  56                   PUSH ESI
00403d3a  8b3568014100         MOV ESI,dword ptr [0x00410168]
00403d40  57                   PUSH EDI
00403d41  bf24254100           MOV EDI,0x412524
00403d46  8d853cf2ffff         LEA EAX,[EBP + 0xfffff23c]
00403d4c  57                   PUSH EDI
00403d4d  50                   PUSH EAX
00403d4e  ffd6                 CALL ESI
00403d50  8d8538edffff         LEA EAX,[EBP + 0xffffed38]
00403d56  57                   PUSH EDI
00403d57  50                   PUSH EAX
00403d58  ffd6                 CALL ESI
00403d5a  ff7508               PUSH dword ptr [EBP + 0x8]
00403d5d  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403d60  57                   PUSH EDI
00403d61  ffd6                 CALL ESI
00403d63  57                   PUSH EDI
00403d64  e8d6770000           CALL 0x0040b53f
00403d69  3bc7                 CMP EAX,EDI
00403d6b  59                   POP ECX
00403d6c  7604                 JBE 0x00403d72
00403d6e  8060ff00             AND byte ptr [EAX + -0x1],0x0
00403d72  33db                 XOR EBX,EBX
00403d74  53                   PUSH EBX
00403d75  57                   PUSH EDI
00403d76  e8196a0000           CALL 0x0040a794
00403d7b  59                   POP ECX
00403d7c  59                   POP ECX
00403d7d  68e0204100           PUSH 0x4120e0
00403d82  57                   PUSH EDI
00403d83  ff15fc004100         CALL dword ptr [0x004100fc]
00403d89  8b3d54014100         MOV EDI,dword ptr [0x00410154]
00403d8f  6820254100           PUSH 0x412520
00403d94  895ddc               MOV dword ptr [EBP + -0x24],EBX
00403d97  ffd7                 CALL EDI
00403d99  681c254100           PUSH 0x41251c
00403d9e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00403da1  ffd7                 CALL EDI
00403da3  680c010000           PUSH 0x10c
00403da8  8945e8               MOV dword ptr [EBP + -0x18],EAX
00403dab  e8c1780000           CALL 0x0040b671
00403db0  8b15883b4100         MOV EDX,dword ptr [0x00413b88]
00403db6  59                   POP ECX
00403db7  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00403dbd  ff7508               PUSH dword ptr [EBP + 0x8]
00403dc0  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00403dc3  a1fc364100           MOV EAX,[0x004136fc]
00403dc8  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00403dce  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403dd1  899804010000         MOV dword ptr [EAX + 0x104],EBX
00403dd7  a1fc364100           MOV EAX,[0x004136fc]
00403ddc  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00403de2  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403de5  66899808010000       MOV word ptr [EAX + 0x108],BX
00403dec  a1fc364100           MOV EAX,[0x004136fc]
00403df1  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00403df7  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403dfa  66c7800a010000ff7f   MOV word ptr [EAX + 0x10a],0x7fff
00403e03  a1fc364100           MOV EAX,[0x004136fc]
00403e08  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00403e0e  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
00403e11  57                   PUSH EDI
00403e12  ffd6                 CALL ESI
00403e14  6a01                 PUSH 0x1
00403e16  57                   PUSH EDI
00403e17  e878690000           CALL 0x0040a794
00403e1c  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00403e22  59                   POP ECX
00403e23  59                   POP ECX
00403e24  57                   PUSH EDI
00403e25  ffd3                 CALL EBX
00403e27  8d4438ff             LEA EAX,[EAX + EDI*0x1 + -0x1]
00403e2b  3bc7                 CMP EAX,EDI
00403e2d  760b                 JBE 0x00403e3a
00403e2f  80385c               CMP byte ptr [EAX],0x5c
00403e32  740b                 JZ 0x00403e3f
00403e34  802000               AND byte ptr [EAX],0x0
00403e37  48                   DEC EAX
00403e38  ebf1                 JMP 0x00403e2b
00403e3a  80385c               CMP byte ptr [EAX],0x5c
00403e3d  7504                 JNZ 0x00403e43
00403e3f  80600100             AND byte ptr [EAX + 0x1],0x0
00403e43  57                   PUSH EDI
00403e44  ffd3                 CALL EBX
00403e46  83f803               CMP EAX,0x3
00403e49  7f03                 JG 0x00403e4e
00403e4b  802700               AND byte ptr [EDI],0x0
00403e4e  8365fc00             AND dword ptr [EBP + -0x4],0x0
00403e52  8b1d58014100         MOV EBX,dword ptr [0x00410158]
00403e58  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00403e5f  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00403e63  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403e69  6800010000           PUSH 0x100
00403e6e  50                   PUSH EAX
00403e6f  7408                 JZ 0x00403e79
00403e71  ff1500014100         CALL dword ptr [0x00410100]
00403e77  eb02                 JMP 0x00403e7b
00403e79  ffd3                 CALL EBX
00403e7b  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403e81  50                   PUSH EAX
00403e82  ff1570014100         CALL dword ptr [0x00410170]
00403e88  80bc053ff6ffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffff63f],0x5c
00403e90  7412                 JZ 0x00403ea4
00403e92  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403e98  68e0204100           PUSH 0x4120e0
00403e9d  50                   PUSH EAX
00403e9e  ff15fc004100         CALL dword ptr [0x004100fc]
00403ea4  57                   PUSH EDI
00403ea5  ff1570014100         CALL dword ptr [0x00410170]
00403eab  50                   PUSH EAX
00403eac  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403eb2  50                   PUSH EAX
00403eb3  57                   PUSH EDI
00403eb4  e877b80000           CALL 0x0040f730
00403eb9  83c40c               ADD ESP,0xc
00403ebc  85c0                 TEST EAX,EAX
00403ebe  7503                 JNZ 0x00403ec3
00403ec0  2145f8               AND dword ptr [EBP + -0x8],EAX
00403ec3  ff45fc               INC dword ptr [EBP + -0x4]
00403ec6  837dfc02             CMP dword ptr [EBP + -0x4],0x2
00403eca  7c93                 JL 0x00403e5f
00403ecc  8d8528e3ffff         LEA EAX,[EBP + 0xffffe328]
00403ed2  6804010000           PUSH 0x104
00403ed7  50                   PUSH EAX
00403ed8  ff1500014100         CALL dword ptr [0x00410100]
00403ede  8d8534e8ffff         LEA EAX,[EBP + 0xffffe834]
00403ee4  6804010000           PUSH 0x104
00403ee9  50                   PUSH EAX
00403eea  ffd3                 CALL EBX
00403eec  8d8534e8ffff         LEA EAX,[EBP + 0xffffe834]
00403ef2  50                   PUSH EAX
00403ef3  8d8530e5ffff         LEA EAX,[EBP + 0xffffe530]
00403ef9  50                   PUSH EAX
00403efa  ffd6                 CALL ESI
00403efc  8d8530e5ffff         LEA EAX,[EBP + 0xffffe530]
00403f02  6814254100           PUSH 0x412514
00403f07  50                   PUSH EAX
00403f08  ff15fc004100         CALL dword ptr [0x004100fc]
00403f0e  833db036410001       CMP dword ptr [0x004136b0],0x1
00403f15  754f                 JNZ 0x00403f66
00403f17  6804010000           PUSH 0x104
00403f1c  ff3538374100         PUSH dword ptr [0x00413738]
00403f22  ffd3                 CALL EBX
00403f24  ff3538374100         PUSH dword ptr [0x00413738]
00403f2a  8d852ce4ffff         LEA EAX,[EBP + 0xffffe42c]
00403f30  50                   PUSH EAX
00403f31  ffd6                 CALL ESI
00403f33  8d852ce4ffff         LEA EAX,[EBP + 0xffffe42c]
00403f39  68e0204100           PUSH 0x4120e0
00403f3e  50                   PUSH EAX
00403f3f  ff15fc004100         CALL dword ptr [0x004100fc]
00403f45  57                   PUSH EDI
00403f46  ff1570014100         CALL dword ptr [0x00410170]
00403f4c  50                   PUSH EAX
00403f4d  8d852ce4ffff         LEA EAX,[EBP + 0xffffe42c]
00403f53  50                   PUSH EAX
00403f54  57                   PUSH EDI
00403f55  e8d6b70000           CALL 0x0040f730
00403f5a  83c40c               ADD ESP,0xc
00403f5d  85c0                 TEST EAX,EAX
00403f5f  7514                 JNZ 0x00403f75
00403f61  2145f8               AND dword ptr [EBP + -0x8],EAX
00403f64  eb0f                 JMP 0x00403f75
00403f66  8d8534e8ffff         LEA EAX,[EBP + 0xffffe834]
00403f6c  50                   PUSH EAX
00403f6d  ff3538374100         PUSH dword ptr [0x00413738]
00403f73  ffd6                 CALL ESI
00403f75  33db                 XOR EBX,EBX
00403f77  395df8               CMP dword ptr [EBP + -0x8],EBX
00403f7a  740a                 JZ 0x00403f86
00403f7c  381f                 CMP byte ptr [EDI],BL
00403f7e  7406                 JZ 0x00403f86
00403f80  ff05883b4100         INC dword ptr [0x00413b88]
00403f86  53                   PUSH EBX
00403f87  ff7508               PUSH dword ptr [EBP + 0x8]
00403f8a  ff1550014100         CALL dword ptr [0x00410150]
00403f90  83f8ff               CMP EAX,-0x1
00403f93  894508               MOV dword ptr [EBP + 0x8],EAX
00403f96  7565                 JNZ 0x00403ffd
00403f98  be00010000           MOV ESI,0x100
00403f9d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403fa3  56                   PUSH ESI
00403fa4  50                   PUSH EAX
00403fa5  6a03                 PUSH 0x3
00403fa7  ff35903a4100         PUSH dword ptr [0x00413a90]
00403fad  e8eb6b0000           CALL 0x0040ab9d
00403fb2  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00403fb8  56                   PUSH ESI
00403fb9  50                   PUSH EAX
00403fba  6a02                 PUSH 0x2
00403fbc  ff35903a4100         PUSH dword ptr [0x00413a90]
00403fc2  e8d66b0000           CALL 0x0040ab9d
00403fc7  a194364100           MOV EAX,[0x00413694]
00403fcc  83c420               ADD ESP,0x20
00403fcf  3bc3                 CMP EAX,EBX
00403fd1  7407                 JZ 0x00403fda
00403fd3  50                   PUSH EAX
00403fd4  ff1524034100         CALL dword ptr [0x00410324]
00403fda  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00403fe0  53                   PUSH EBX
00403fe1  50                   PUSH EAX
00403fe2  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00403fe8  50                   PUSH EAX
00403fe9  ff3598364100         PUSH dword ptr [0x00413698]
00403fef  ff1598024100         CALL dword ptr [0x00410298]
00403ff5  6a01                 PUSH 0x1
00403ff7  58                   POP EAX
00403ff8  e9142a0000           JMP 0x00406a11
00403ffd  6a00                 PUSH 0x0
00403fff  bb00080000           MOV EBX,0x800
00404004  ff7508               PUSH dword ptr [EBP + 0x8]
00404007  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040400d  53                   PUSH EBX
0040400e  50                   PUSH EAX
0040400f  e8f32a0000           CALL 0x00406b07
00404014  83c410               ADD ESP,0x10
00404017  80bd44f6ffff20       CMP byte ptr [EBP + 0xfffff644],0x20
0040401e  750a                 JNZ 0x0040402a
00404020  c7051037410001000000 MOV dword ptr [0x00413710],0x1
0040402a  0fb705943b4100       MOVZX EAX,word ptr [0x00413b94]
00404031  8b0da4364100         MOV ECX,dword ptr [0x004136a4]
00404037  8b3d60014100         MOV EDI,dword ptr [0x00410160]
0040403d  680c254100           PUSH 0x41250c
00404042  83248100             AND dword ptr [ECX + EAX*0x4],0x0
00404046  66ff05943b4100       INC word ptr [0x00413b94]
0040404d  0fb705943b4100       MOVZX EAX,word ptr [0x00413b94]
00404054  8b0da4364100         MOV ECX,dword ptr [0x004136a4]
0040405a  83248100             AND dword ptr [ECX + EAX*0x4],0x0
0040405e  80a544f6ffff00       AND byte ptr [EBP + 0xfffff644],0x0
00404065  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040406b  50                   PUSH EAX
0040406c  ffd7                 CALL EDI
0040406e  85c0                 TEST EAX,EAX
00404070  0f8580010000         JNZ 0x004041f6
00404076  6a00                 PUSH 0x0
00404078  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040407e  ff7508               PUSH dword ptr [EBP + 0x8]
00404081  53                   PUSH EBX
00404082  50                   PUSH EAX
00404083  e87f2a0000           CALL 0x00406b07
00404088  80a546f6ffff00       AND byte ptr [EBP + 0xfffff646],0x0
0040408f  83c410               ADD ESP,0x10
00404092  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404098  6804254100           PUSH 0x412504
0040409d  50                   PUSH EAX
0040409e  ffd7                 CALL EDI
004040a0  85c0                 TEST EAX,EAX
004040a2  7409                 JZ 0x004040ad
004040a4  80bd40f6ffff00       CMP byte ptr [EBP + 0xfffff640],0x0
004040ab  75c9                 JNZ 0x00404076
004040ad  80bd40f6ffff00       CMP byte ptr [EBP + 0xfffff640],0x0
004040b4  0f843c010000         JZ 0x004041f6
004040ba  8d8547f6ffff         LEA EAX,[EBP + 0xfffff647]
004040c0  50                   PUSH EAX
004040c1  ff35a83a4100         PUSH dword ptr [0x00413aa8]
004040c7  ffd6                 CALL ESI
004040c9  ff35a83a4100         PUSH dword ptr [0x00413aa8]
004040cf  8b3d70014100         MOV EDI,dword ptr [0x00410170]
004040d5  ffd7                 CALL EDI
004040d7  8bd8                 MOV EBX,EAX
004040d9  83fb0d               CMP EBX,0xd
004040dc  7e23                 JLE 0x00404101
004040de  a1a83a4100           MOV EAX,[0x00413aa8]
004040e3  68f4244100           PUSH 0x4124f4
004040e8  8d4418f3             LEA EAX,[EAX + EBX*0x1 + -0xd]
004040ec  50                   PUSH EAX
004040ed  ff1564014100         CALL dword ptr [0x00410164]
004040f3  85c0                 TEST EAX,EAX
004040f5  750a                 JNZ 0x00404101
004040f7  a1a83a4100           MOV EAX,[0x00413aa8]
004040fc  806418f300           AND byte ptr [EAX + EBX*0x1 + -0xd],0x0
00404101  ff35a83a4100         PUSH dword ptr [0x00413aa8]
00404107  ffd7                 CALL EDI
00404109  8bf8                 MOV EDI,EAX
0040410b  83ff08               CMP EDI,0x8
0040410e  7e23                 JLE 0x00404133
00404110  a1a83a4100           MOV EAX,[0x00413aa8]
00404115  68e8244100           PUSH 0x4124e8
0040411a  8d4438f8             LEA EAX,[EAX + EDI*0x1 + -0x8]
0040411e  50                   PUSH EAX
0040411f  ff1564014100         CALL dword ptr [0x00410164]
00404125  85c0                 TEST EAX,EAX
00404127  750a                 JNZ 0x00404133
00404129  a1a83a4100           MOV EAX,[0x00413aa8]
0040412e  806438f800           AND byte ptr [EAX + EDI*0x1 + -0x8],0x0
00404133  833dc43a410000       CMP dword ptr [0x00413ac4],0x0
0040413a  754e                 JNZ 0x0040418a
0040413c  8d853ceeffff         LEA EAX,[EBP + 0xffffee3c]
00404142  6800010000           PUSH 0x100
00404147  50                   PUSH EAX
00404148  6a19                 PUSH 0x19
0040414a  ff35903a4100         PUSH dword ptr [0x00413a90]
00404150  e8486a0000           CALL 0x0040ab9d
00404155  ff35a83a4100         PUSH dword ptr [0x00413aa8]
0040415b  8d853ceeffff         LEA EAX,[EBP + 0xffffee3c]
00404161  50                   PUSH EAX
00404162  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
00404168  68e0244100           PUSH 0x4124e0
0040416d  50                   PUSH EAX
0040416e  ff159c024100         CALL dword ptr [0x0041029c]
00404174  83c420               ADD ESP,0x20
00404177  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
0040417d  50                   PUSH EAX
0040417e  ff3598364100         PUSH dword ptr [0x00413698]
00404184  ff1570024100         CALL dword ptr [0x00410270]
0040418a  6a00                 PUSH 0x0
0040418c  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404192  ff7508               PUSH dword ptr [EBP + 0x8]
00404195  6800080000           PUSH 0x800
0040419a  50                   PUSH EAX
0040419b  e867290000           CALL 0x00406b07
004041a0  83c410               ADD ESP,0x10
004041a3  80bd40f6ffff00       CMP byte ptr [EBP + 0xfffff640],0x0
004041aa  0f8454280000         JZ 0x00406a04
004041b0  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004041b6  68cc244100           PUSH 0x4124cc
004041bb  50                   PUSH EAX
004041bc  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
004041c3  e818b60000           CALL 0x0040f7e0
004041c8  59                   POP ECX
004041c9  85c0                 TEST EAX,EAX
004041cb  59                   POP ECX
004041cc  0f858a000000         JNZ 0x0040425c
004041d2  33db                 XOR EBX,EBX
004041d4  bf00080000           MOV EDI,0x800
004041d9  53                   PUSH EBX
004041da  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004041e0  ff7508               PUSH dword ptr [EBP + 0x8]
004041e3  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
004041ea  57                   PUSH EDI
004041eb  50                   PUSH EAX
004041ec  e816290000           CALL 0x00406b07
004041f1  83c410               ADD ESP,0x10
004041f4  eb70                 JMP 0x00404266
004041f6  be00010000           MOV ESI,0x100
004041fb  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404201  56                   PUSH ESI
00404202  50                   PUSH EAX
00404203  6a04                 PUSH 0x4
00404205  ff35903a4100         PUSH dword ptr [0x00413a90]
0040420b  e88d690000           CALL 0x0040ab9d
00404210  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404216  56                   PUSH ESI
00404217  50                   PUSH EAX
00404218  6a02                 PUSH 0x2
0040421a  ff35903a4100         PUSH dword ptr [0x00413a90]
00404220  e878690000           CALL 0x0040ab9d
00404225  a194364100           MOV EAX,[0x00413694]
0040422a  83c420               ADD ESP,0x20
0040422d  85c0                 TEST EAX,EAX
0040422f  7407                 JZ 0x00404238
00404231  50                   PUSH EAX
00404232  ff1524034100         CALL dword ptr [0x00410324]
00404238  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040423e  6a00                 PUSH 0x0
00404240  50                   PUSH EAX
00404241  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404247  50                   PUSH EAX
00404248  ff3598364100         PUSH dword ptr [0x00413698]
0040424e  ff1598024100         CALL dword ptr [0x00410298]
00404254  6a01                 PUSH 0x1
00404256  5e                   POP ESI
00404257  e9aa270000           JMP 0x00406a06
0040425c  33db                 XOR EBX,EBX
0040425e  bf00080000           MOV EDI,0x800
00404263  895df0               MOV dword ptr [EBP + -0x10],EBX
00404266  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040426c  68b0244100           PUSH 0x4124b0
00404271  50                   PUSH EAX
00404272  e869b50000           CALL 0x0040f7e0
00404277  59                   POP ECX
00404278  85c0                 TEST EAX,EAX
0040427a  59                   POP ECX
0040427b  751d                 JNZ 0x0040429a
0040427d  53                   PUSH EBX
0040427e  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404284  ff7508               PUSH dword ptr [EBP + 0x8]
00404287  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040428e  57                   PUSH EDI
0040428f  50                   PUSH EAX
00404290  e872280000           CALL 0x00406b07
00404295  83c410               ADD ESP,0x10
00404298  eb03                 JMP 0x0040429d
0040429a  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040429d  6a0b                 PUSH 0xb
0040429f  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004042a5  68a4244100           PUSH 0x4124a4
004042aa  50                   PUSH EAX
004042ab  e880b40000           CALL 0x0040f730
004042b0  83c40c               ADD ESP,0xc
004042b3  85c0                 TEST EAX,EAX
004042b5  0f84a61b0000         JZ 0x00405e61
004042bb  6a0c                 PUSH 0xc
004042bd  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004042c3  6894244100           PUSH 0x412494
004042c8  50                   PUSH EAX
004042c9  e862b40000           CALL 0x0040f730
004042ce  83c40c               ADD ESP,0xc
004042d1  85c0                 TEST EAX,EAX
004042d3  0f84881b0000         JZ 0x00405e61
004042d9  6a10                 PUSH 0x10
004042db  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004042e1  6880244100           PUSH 0x412480
004042e6  50                   PUSH EAX
004042e7  e844b40000           CALL 0x0040f730
004042ec  83c40c               ADD ESP,0xc
004042ef  85c0                 TEST EAX,EAX
004042f1  0f846a1b0000         JZ 0x00405e61
004042f7  6a0b                 PUSH 0xb
004042f9  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004042ff  6874244100           PUSH 0x412474
00404304  50                   PUSH EAX
00404305  e826b40000           CALL 0x0040f730
0040430a  83c40c               ADD ESP,0xc
0040430d  85c0                 TEST EAX,EAX
0040430f  0f85e9040000         JNZ 0x004047fe
00404315  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
0040431b  50                   PUSH EAX
0040431c  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404322  50                   PUSH EAX
00404323  ffd6                 CALL ESI
00404325  53                   PUSH EBX
00404326  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040432c  ff7508               PUSH dword ptr [EBP + 0x8]
0040432f  57                   PUSH EDI
00404330  50                   PUSH EAX
00404331  e8d1270000           CALL 0x00406b07
00404336  6a0b                 PUSH 0xb
00404338  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040433e  6868244100           PUSH 0x412468
00404343  50                   PUSH EAX
00404344  e8e7b30000           CALL 0x0040f730
00404349  83c41c               ADD ESP,0x1c
0040434c  85c0                 TEST EAX,EAX
0040434e  0f854ffeffff         JNZ 0x004041a3
00404354  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
0040435a  50                   PUSH EAX
0040435b  8d8528d7ffff         LEA EAX,[EBP + 0xffffd728]
00404361  50                   PUSH EAX
00404362  ffd6                 CALL ESI
00404364  6a00                 PUSH 0x0
00404366  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040436c  ff7508               PUSH dword ptr [EBP + 0x8]
0040436f  6800080000           PUSH 0x800
00404374  50                   PUSH EAX
00404375  e88d270000           CALL 0x00406b07
0040437a  6a0b                 PUSH 0xb
0040437c  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404382  6868244100           PUSH 0x412468
00404387  50                   PUSH EAX
00404388  e8a3b30000           CALL 0x0040f730
0040438d  83c41c               ADD ESP,0x1c
00404390  85c0                 TEST EAX,EAX
00404392  74d0                 JZ 0x00404364
00404394  80a534e6ffff00       AND byte ptr [EBP + 0xffffe634],0x0
0040439b  6a0c                 PUSH 0xc
0040439d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004043a3  33db                 XOR EBX,EBX
004043a5  6858244100           PUSH 0x412458
004043aa  50                   PUSH EAX
004043ab  895dfc               MOV dword ptr [EBP + -0x4],EBX
004043ae  e87db30000           CALL 0x0040f730
004043b3  83c40c               ADD ESP,0xc
004043b6  85c0                 TEST EAX,EAX
004043b8  752b                 JNZ 0x004043e5
004043ba  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
004043c0  50                   PUSH EAX
004043c1  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
004043c7  50                   PUSH EAX
004043c8  ffd6                 CALL ESI
004043ca  53                   PUSH EBX
004043cb  bf00080000           MOV EDI,0x800
004043d0  ff7508               PUSH dword ptr [EBP + 0x8]
004043d3  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004043d9  57                   PUSH EDI
004043da  50                   PUSH EAX
004043db  e827270000           CALL 0x00406b07
004043e0  83c410               ADD ESP,0x10
004043e3  eb05                 JMP 0x004043ea
004043e5  bf00080000           MOV EDI,0x800
004043ea  6a0c                 PUSH 0xc
004043ec  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004043f2  6848244100           PUSH 0x412448
004043f7  50                   PUSH EAX
004043f8  e833b30000           CALL 0x0040f730
004043fd  83c40c               ADD ESP,0xc
00404400  85c0                 TEST EAX,EAX
00404402  7524                 JNZ 0x00404428
00404404  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
0040440a  50                   PUSH EAX
0040440b  e86e7f0000           CALL 0x0040c37e
00404410  6a00                 PUSH 0x0
00404412  8945fc               MOV dword ptr [EBP + -0x4],EAX
00404415  ff7508               PUSH dword ptr [EBP + 0x8]
00404418  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040441e  57                   PUSH EDI
0040441f  50                   PUSH EAX
00404420  e8e2260000           CALL 0x00406b07
00404425  83c414               ADD ESP,0x14
00404428  6a0c                 PUSH 0xc
0040442a  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404430  6838244100           PUSH 0x412438
00404435  50                   PUSH EAX
00404436  e8f5b20000           CALL 0x0040f730
0040443b  83c40c               ADD ESP,0xc
0040443e  85c0                 TEST EAX,EAX
00404440  7535                 JNZ 0x00404477
00404442  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
00404448  50                   PUSH EAX
00404449  e8307f0000           CALL 0x0040c37e
0040444e  6a00                 PUSH 0x0
00404450  8bd8                 MOV EBX,EAX
00404452  ff7508               PUSH dword ptr [EBP + 0x8]
00404455  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040445b  57                   PUSH EDI
0040445c  50                   PUSH EAX
0040445d  e8a5260000           CALL 0x00406b07
00404462  83c414               ADD ESP,0x14
00404465  83fb01               CMP EBX,0x1
00404468  750d                 JNZ 0x00404477
0040446a  833d8437410000       CMP dword ptr [0x00413784],0x0
00404471  0f852cfdffff         JNZ 0x004041a3
00404477  53                   PUSH EBX
00404478  8d45cc               LEA EAX,[EBP + -0x34]
0040447b  6834244100           PUSH 0x412434
00404480  50                   PUSH EAX
00404481  ff159c024100         CALL dword ptr [0x0041029c]
00404487  6a10                 PUSH 0x10
00404489  e8e3710000           CALL 0x0040b671
0040448e  8b0d44374100         MOV ECX,dword ptr [0x00413744]
00404494  8b15b8364100         MOV EDX,dword ptr [0x004136b8]
0040449a  83c410               ADD ESP,0x10
0040449d  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004044a0  a144374100           MOV EAX,[0x00413744]
004044a5  8b0db8364100         MOV ECX,dword ptr [0x004136b8]
004044ab  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
004044ae  ff05b8364100         INC dword ptr [0x004136b8]
004044b4  8d8528d7ffff         LEA EAX,[EBP + 0xffffd728]
004044ba  50                   PUSH EAX
004044bb  ff1570014100         CALL dword ptr [0x00410170]
004044c1  40                   INC EAX
004044c2  50                   PUSH EAX
004044c3  e8a9710000           CALL 0x0040b671
004044c8  59                   POP ECX
004044c9  89470c               MOV dword ptr [EDI + 0xc],EAX
004044cc  8d8d28d7ffff         LEA ECX,[EBP + 0xffffd728]
004044d2  51                   PUSH ECX
004044d3  50                   PUSH EAX
004044d4  ffd6                 CALL ESI
004044d6  832700               AND dword ptr [EDI],0x0
004044d9  83670800             AND dword ptr [EDI + 0x8],0x0
004044dd  6a0b                 PUSH 0xb
004044df  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004044e5  6828244100           PUSH 0x412428
004044ea  50                   PUSH EAX
004044eb  e840b20000           CALL 0x0040f730
004044f0  83c40c               ADD ESP,0xc
004044f3  85c0                 TEST EAX,EAX
004044f5  0f85fe010000         JNZ 0x004046f9
004044fb  8d45cc               LEA EAX,[EBP + -0x34]
004044fe  c70701000000         MOV dword ptr [EDI],0x1
00404504  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
0040450a  50                   PUSH EAX
0040450b  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
00404511  50                   PUSH EAX
00404512  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404518  50                   PUSH EAX
00404519  a1843a4100           MOV EAX,[0x00413a84]
0040451e  51                   PUSH ECX
0040451f  6824120000           PUSH 0x1224
00404524  ff30                 PUSH dword ptr [EAX]
00404526  8d0488               LEA EAX,[EAX + ECX*0x4]
00404529  50                   PUSH EAX
0040452a  e864720000           CALL 0x0040b793
0040452f  83c41c               ADD ESP,0x1c
00404532  8945f4               MOV dword ptr [EBP + -0xc],EAX
00404535  85c0                 TEST EAX,EAX
00404537  0f8543010000         JNZ 0x00404680
0040453d  a1843a4100           MOV EAX,[0x00413a84]
00404542  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
00404548  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040454b  83a01c12000000       AND dword ptr [EAX + 0x121c],0x0
00404552  a1843a4100           MOV EAX,[0x00413a84]
00404557  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
0040455d  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404560  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404563  898818120000         MOV dword ptr [EAX + 0x1218],ECX
00404569  a1843a4100           MOV EAX,[0x00413a84]
0040456e  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
00404574  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404577  899814120000         MOV dword ptr [EAX + 0x1214],EBX
0040457d  a1843a4100           MOV EAX,[0x00413a84]
00404582  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
00404588  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040458b  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404592  66898820120000       MOV word ptr [EAX + 0x1220],CX
00404599  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
0040459f  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004045a5  50                   PUSH EAX
004045a6  a1843a4100           MOV EAX,[0x00413a84]
004045ab  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004045ae  83c008               ADD EAX,0x8
004045b1  50                   PUSH EAX
004045b2  ffd6                 CALL ESI
004045b4  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
004045ba  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
004045c0  50                   PUSH EAX
004045c1  a1843a4100           MOV EAX,[0x00413a84]
004045c6  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004045c9  0508010000           ADD EAX,0x108
004045ce  50                   PUSH EAX
004045cf  ffd6                 CALL ESI
004045d1  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
004045d7  8d45cc               LEA EAX,[EBP + -0x34]
004045da  50                   PUSH EAX
004045db  a1843a4100           MOV EAX,[0x00413a84]
004045e0  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004045e3  0508020000           ADD EAX,0x208
004045e8  50                   PUSH EAX
004045e9  ffd6                 CALL ESI
004045eb  a1fc3a4100           MOV EAX,[0x00413afc]
004045f0  8b0d843a4100         MOV ECX,dword ptr [0x00413a84]
004045f6  8b1c81               MOV EBX,dword ptr [ECX + EAX*0x4]
004045f9  81c314020000         ADD EBX,0x214
004045ff  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
00404605  50                   PUSH EAX
00404606  53                   PUSH EBX
00404607  ffd6                 CALL ESI
00404609  53                   PUSH EBX
0040460a  ff1570014100         CALL dword ptr [0x00410170]
00404610  6a00                 PUSH 0x0
00404612  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
00404616  ff7508               PUSH dword ptr [EBP + 0x8]
00404619  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040461f  6800080000           PUSH 0x800
00404624  50                   PUSH EAX
00404625  e8dd240000           CALL 0x00406b07
0040462a  6a0b                 PUSH 0xb
0040462c  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404632  6828244100           PUSH 0x412428
00404637  50                   PUSH EAX
00404638  e8f3b00000           CALL 0x0040f730
0040463d  83c41c               ADD ESP,0x1c
00404640  85c0                 TEST EAX,EAX
00404642  74bb                 JZ 0x004045ff
00404644  802300               AND byte ptr [EBX],0x0
00404647  a1843a4100           MOV EAX,[0x00413a84]
0040464c  8b0dfc3a4100         MOV ECX,dword ptr [0x00413afc]
00404652  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404655  8d8814020000         LEA ECX,[EAX + 0x214]
0040465b  05140a0000           ADD EAX,0xa14
00404660  51                   PUSH ECX
00404661  50                   PUSH EAX
00404662  ffd6                 CALL ESI
00404664  a1fc3a4100           MOV EAX,[0x00413afc]
00404669  8b0d843a4100         MOV ECX,dword ptr [0x00413a84]
0040466f  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404672  894708               MOV dword ptr [EDI + 0x8],EAX
00404675  ff05fc3a4100         INC dword ptr [0x00413afc]
0040467b  e923fbffff           JMP 0x004041a3
00404680  8d9d28dfffff         LEA EBX,[EBP + 0xffffdf28]
00404686  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
0040468c  50                   PUSH EAX
0040468d  53                   PUSH EBX
0040468e  ffd6                 CALL ESI
00404690  53                   PUSH EBX
00404691  ff1570014100         CALL dword ptr [0x00410170]
00404697  6a00                 PUSH 0x0
00404699  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
0040469d  ff7508               PUSH dword ptr [EBP + 0x8]
004046a0  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004046a6  6800080000           PUSH 0x800
004046ab  50                   PUSH EAX
004046ac  e856240000           CALL 0x00406b07
004046b1  6a0b                 PUSH 0xb
004046b3  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004046b9  6828244100           PUSH 0x412428
004046be  50                   PUSH EAX
004046bf  e86cb00000           CALL 0x0040f730
004046c4  83c41c               ADD ESP,0x1c
004046c7  85c0                 TEST EAX,EAX
004046c9  74bb                 JZ 0x00404686
004046cb  802300               AND byte ptr [EBX],0x0
004046ce  8d8528dfffff         LEA EAX,[EBP + 0xffffdf28]
004046d4  50                   PUSH EAX
004046d5  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004046d8  05140a0000           ADD EAX,0xa14
004046dd  50                   PUSH EAX
004046de  ffd6                 CALL ESI
004046e0  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004046e3  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004046ea  66898820120000       MOV word ptr [EAX + 0x1220],CX
004046f1  894708               MOV dword ptr [EDI + 0x8],EAX
004046f4  e9aafaffff           JMP 0x004041a3
004046f9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004046fc  894704               MOV dword ptr [EDI + 0x4],EAX
004046ff  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
00404705  8d45cc               LEA EAX,[EBP + -0x34]
00404708  50                   PUSH EAX
00404709  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
0040470f  50                   PUSH EAX
00404710  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404716  50                   PUSH EAX
00404717  a1cc364100           MOV EAX,[0x004136cc]
0040471c  51                   PUSH ECX
0040471d  6824020000           PUSH 0x224
00404722  ff30                 PUSH dword ptr [EAX]
00404724  8d0488               LEA EAX,[EAX + ECX*0x4]
00404727  50                   PUSH EAX
00404728  e866700000           CALL 0x0040b793
0040472d  83c41c               ADD ESP,0x1c
00404730  85c0                 TEST EAX,EAX
00404732  0f85b3000000         JNZ 0x004047eb
00404738  a1cc364100           MOV EAX,[0x004136cc]
0040473d  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
00404743  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404746  83a01c02000000       AND dword ptr [EAX + 0x21c],0x0
0040474d  a1cc364100           MOV EAX,[0x004136cc]
00404752  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
00404758  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040475b  899818020000         MOV dword ptr [EAX + 0x218],EBX
00404761  a1cc364100           MOV EAX,[0x004136cc]
00404766  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
0040476c  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040476f  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404776  66898820020000       MOV word ptr [EAX + 0x220],CX
0040477d  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
00404783  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404789  50                   PUSH EAX
0040478a  a1cc364100           MOV EAX,[0x004136cc]
0040478f  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404792  83c008               ADD EAX,0x8
00404795  50                   PUSH EAX
00404796  ffd6                 CALL ESI
00404798  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
0040479e  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
004047a4  50                   PUSH EAX
004047a5  a1cc364100           MOV EAX,[0x004136cc]
004047aa  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004047ad  050c010000           ADD EAX,0x10c
004047b2  50                   PUSH EAX
004047b3  ffd6                 CALL ESI
004047b5  8b0d9c3b4100         MOV ECX,dword ptr [0x00413b9c]
004047bb  8d45cc               LEA EAX,[EBP + -0x34]
004047be  50                   PUSH EAX
004047bf  a1cc364100           MOV EAX,[0x004136cc]
004047c4  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004047c7  050c020000           ADD EAX,0x20c
004047cc  50                   PUSH EAX
004047cd  ffd6                 CALL ESI
004047cf  a19c3b4100           MOV EAX,[0x00413b9c]
004047d4  8b0dcc364100         MOV ECX,dword ptr [0x004136cc]
004047da  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004047dd  894708               MOV dword ptr [EDI + 0x8],EAX
004047e0  ff059c3b4100         INC dword ptr [0x00413b9c]
004047e6  e9b8f9ffff           JMP 0x004041a3
004047eb  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004047f2  66898820020000       MOV word ptr [EAX + 0x220],CX
004047f9  e9f3feffff           JMP 0x004046f1
004047fe  6a0b                 PUSH 0xb
00404800  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404806  681c244100           PUSH 0x41241c
0040480b  50                   PUSH EAX
0040480c  e81faf0000           CALL 0x0040f730
00404811  83c40c               ADD ESP,0xc
00404814  85c0                 TEST EAX,EAX
00404816  0f8505020000         JNZ 0x00404a21
0040481c  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
00404822  50                   PUSH EAX
00404823  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
00404829  50                   PUSH EAX
0040482a  ffd6                 CALL ESI
0040482c  53                   PUSH EBX
0040482d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404833  ff7508               PUSH dword ptr [EBP + 0x8]
00404836  57                   PUSH EDI
00404837  50                   PUSH EAX
00404838  e8ca220000           CALL 0x00406b07
0040483d  80a53ceeffff00       AND byte ptr [EBP + 0xffffee3c],0x0
00404844  6a0d                 PUSH 0xd
00404846  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040484c  680c244100           PUSH 0x41240c
00404851  50                   PUSH EAX
00404852  e8d9ae0000           CALL 0x0040f730
00404857  83c41c               ADD ESP,0x1c
0040485a  85c0                 TEST EAX,EAX
0040485c  7512                 JNZ 0x00404870
0040485e  8d854df6ffff         LEA EAX,[EBP + 0xfffff64d]
00404864  50                   PUSH EAX
00404865  8d853ceeffff         LEA EAX,[EBP + 0xffffee3c]
0040486b  50                   PUSH EAX
0040486c  ffd6                 CALL ESI
0040486e  eb03                 JMP 0x00404873
00404870  895df4               MOV dword ptr [EBP + -0xc],EBX
00404873  6a02                 PUSH 0x2
00404875  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
0040487b  5f                   POP EDI
0040487c  57                   PUSH EDI
0040487d  6808244100           PUSH 0x412408
00404882  50                   PUSH EAX
00404883  e8a8ae0000           CALL 0x0040f730
00404888  83c40c               ADD ESP,0xc
0040488b  85c0                 TEST EAX,EAX
0040488d  7509                 JNZ 0x00404898
0040488f  397de4               CMP dword ptr [EBP + -0x1c],EDI
00404892  0f84f3200000         JZ 0x0040698b
00404898  57                   PUSH EDI
00404899  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
0040489f  6804244100           PUSH 0x412404
004048a4  50                   PUSH EAX
004048a5  e886ae0000           CALL 0x0040f730
004048aa  83c40c               ADD ESP,0xc
004048ad  85c0                 TEST EAX,EAX
004048af  7509                 JNZ 0x004048ba
004048b1  397de8               CMP dword ptr [EBP + -0x18],EDI
004048b4  0f84d1200000         JZ 0x0040698b
004048ba  80bd3ceeffff00       CMP byte ptr [EBP + 0xffffee3c],0x0
004048c1  0f84c4200000         JZ 0x0040698b
004048c7  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
004048cd  6a00                 PUSH 0x0
004048cf  50                   PUSH EAX
004048d0  e85e600000           CALL 0x0040a933
004048d5  59                   POP ECX
004048d6  85c0                 TEST EAX,EAX
004048d8  59                   POP ECX
004048d9  0f85ac200000         JNZ 0x0040698b
004048df  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
004048e5  50                   PUSH EAX
004048e6  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004048ec  50                   PUSH EAX
004048ed  ffd6                 CALL ESI
004048ef  33db                 XOR EBX,EBX
004048f1  33ff                 XOR EDI,EDI
004048f3  391db03a4100         CMP dword ptr [0x00413ab0],EBX
004048f9  7e2b                 JLE 0x00404926
004048fb  a1a0364100           MOV EAX,[0x004136a0]
00404900  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404903  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
00404909  50                   PUSH EAX
0040490a  ff1564014100         CALL dword ptr [0x00410164]
00404910  85c0                 TEST EAX,EAX
00404912  a1b03a4100           MOV EAX,[0x00413ab0]
00404917  7405                 JZ 0x0040491e
00404919  47                   INC EDI
0040491a  3bf8                 CMP EDI,EAX
0040491c  7cdd                 JL 0x004048fb
0040491e  3bf8                 CMP EDI,EAX
00404920  0f8cc5000000         JL 0x004049eb
00404926  680a020000           PUSH 0x20a
0040492b  e8416d0000           CALL 0x0040b671
00404930  8b15a0364100         MOV EDX,dword ptr [0x004136a0]
00404936  59                   POP ECX
00404937  8b0db03a4100         MOV ECX,dword ptr [0x00413ab0]
0040493d  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00404940  391d10374100         CMP dword ptr [0x00413710],EBX
00404946  7419                 JZ 0x00404961
00404948  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
0040494e  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
00404954  50                   PUSH EAX
00404955  a1b03a4100           MOV EAX,[0x00413ab0]
0040495a  ff3481               PUSH dword ptr [ECX + EAX*0x4]
0040495d  ffd6                 CALL ESI
0040495f  eb1b                 JMP 0x0040497c
00404961  a1b03a4100           MOV EAX,[0x00413ab0]
00404966  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
0040496c  ff3481               PUSH dword ptr [ECX + EAX*0x4]
0040496f  8d853cf1ffff         LEA EAX,[EBP + 0xfffff13c]
00404975  50                   PUSH EAX
00404976  ff15f0024100         CALL dword ptr [0x004102f0]
0040497c  391d10374100         CMP dword ptr [0x00413710],EBX
00404982  741f                 JZ 0x004049a3
00404984  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
0040498a  8d853ceeffff         LEA EAX,[EBP + 0xffffee3c]
00404990  50                   PUSH EAX
00404991  a1b03a4100           MOV EAX,[0x00413ab0]
00404996  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404999  0504010000           ADD EAX,0x104
0040499e  50                   PUSH EAX
0040499f  ffd6                 CALL ESI
004049a1  eb21                 JMP 0x004049c4
004049a3  a1b03a4100           MOV EAX,[0x00413ab0]
004049a8  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
004049ae  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004049b1  0504010000           ADD EAX,0x104
004049b6  50                   PUSH EAX
004049b7  8d853ceeffff         LEA EAX,[EBP + 0xffffee3c]
004049bd  50                   PUSH EAX
004049be  ff15f0024100         CALL dword ptr [0x004102f0]
004049c4  a1b03a4100           MOV EAX,[0x00413ab0]
004049c9  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
004049cf  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004049d2  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004049d9  66898808020000       MOV word ptr [EAX + 0x208],CX
004049e0  ff05b03a4100         INC dword ptr [0x00413ab0]
004049e6  e9a01f0000           JMP 0x0040698b
004049eb  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
004049f1  668b15943b4100       MOV DX,word ptr [0x00413b94]
004049f8  8bc7                 MOV EAX,EDI
004049fa  c1e002               SHL EAX,0x2
004049fd  8b0c08               MOV ECX,dword ptr [EAX + ECX*0x1]
00404a00  66899108020000       MOV word ptr [ECX + 0x208],DX
00404a07  8d8d3ceeffff         LEA ECX,[EBP + 0xffffee3c]
00404a0d  51                   PUSH ECX
00404a0e  8b0da0364100         MOV ECX,dword ptr [0x004136a0]
00404a14  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
00404a17  0504010000           ADD EAX,0x104
00404a1c  e9bb1e0000           JMP 0x004068dc
00404a21  6a10                 PUSH 0x10
00404a23  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404a29  68f0234100           PUSH 0x4123f0
00404a2e  50                   PUSH EAX
00404a2f  e8fcac0000           CALL 0x0040f730
00404a34  83c40c               ADD ESP,0xc
00404a37  85c0                 TEST EAX,EAX
00404a39  0f85b8000000         JNZ 0x00404af7
00404a3f  33ff                 XOR EDI,EDI
00404a41  391d803a4100         CMP dword ptr [0x00413a80],EBX
00404a47  7e27                 JLE 0x00404a70
00404a49  a1983b4100           MOV EAX,[0x00413b98]
00404a4e  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404a51  8d8550f6ffff         LEA EAX,[EBP + 0xfffff650]
00404a57  50                   PUSH EAX
00404a58  ff1564014100         CALL dword ptr [0x00410164]
00404a5e  85c0                 TEST EAX,EAX
00404a60  a1803a4100           MOV EAX,[0x00413a80]
00404a65  7405                 JZ 0x00404a6c
00404a67  47                   INC EDI
00404a68  3bf8                 CMP EDI,EAX
00404a6a  7cdd                 JL 0x00404a49
00404a6c  3bf8                 CMP EDI,EAX
00404a6e  7c6c                 JL 0x00404adc
00404a70  680c010000           PUSH 0x10c
00404a75  e8f76b0000           CALL 0x0040b671
00404a7a  8b15803a4100         MOV EDX,dword ptr [0x00413a80]
00404a80  59                   POP ECX
00404a81  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
00404a87  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404a8a  a1983b4100           MOV EAX,[0x00413b98]
00404a8f  8b0d803a4100         MOV ECX,dword ptr [0x00413a80]
00404a95  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404a98  899804010000         MOV dword ptr [EAX + 0x104],EBX
00404a9e  a1983b4100           MOV EAX,[0x00413b98]
00404aa3  8b0d803a4100         MOV ECX,dword ptr [0x00413a80]
00404aa9  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404aac  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404ab3  66898808010000       MOV word ptr [EAX + 0x108],CX
00404aba  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
00404ac0  8d8550f6ffff         LEA EAX,[EBP + 0xfffff650]
00404ac6  50                   PUSH EAX
00404ac7  a1803a4100           MOV EAX,[0x00413a80]
00404acc  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404acf  ffd6                 CALL ESI
00404ad1  ff05803a4100         INC dword ptr [0x00413a80]
00404ad7  e9aef6ffff           JMP 0x0040418a
00404adc  a1983b4100           MOV EAX,[0x00413b98]
00404ae1  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404ae8  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404aeb  66898808010000       MOV word ptr [EAX + 0x108],CX
00404af2  e993f6ffff           JMP 0x0040418a
00404af7  6a0c                 PUSH 0xc
00404af9  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404aff  68e0234100           PUSH 0x4123e0
00404b04  50                   PUSH EAX
00404b05  e826ac0000           CALL 0x0040f730
00404b0a  83c40c               ADD ESP,0xc
00404b0d  85c0                 TEST EAX,EAX
00404b0f  0f8591000000         JNZ 0x00404ba6
00404b15  33ff                 XOR EDI,EDI
00404b17  391db43a4100         CMP dword ptr [0x00413ab4],EBX
00404b1d  7e3c                 JLE 0x00404b5b
00404b1f  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
00404b25  50                   PUSH EAX
00404b26  a1e8364100           MOV EAX,[0x004136e8]
00404b2b  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404b2e  83c008               ADD EAX,0x8
00404b31  50                   PUSH EAX
00404b32  ff1564014100         CALL dword ptr [0x00410164]
00404b38  85c0                 TEST EAX,EAX
00404b3a  7516                 JNZ 0x00404b52
00404b3c  a1e8364100           MOV EAX,[0x004136e8]
00404b41  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404b48  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404b4b  6689886e020000       MOV word ptr [EAX + 0x26e],CX
00404b52  47                   INC EDI
00404b53  3b3db43a4100         CMP EDI,dword ptr [0x00413ab4]
00404b59  7cc4                 JL 0x00404b1f
00404b5b  33ff                 XOR EDI,EDI
00404b5d  391d68374100         CMP dword ptr [0x00413768],EBX
00404b63  0f8e21f6ffff         JLE 0x0040418a
00404b69  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
00404b6f  50                   PUSH EAX
00404b70  a10c3b4100           MOV EAX,[0x00413b0c]
00404b75  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404b78  ff1564014100         CALL dword ptr [0x00410164]
00404b7e  85c0                 TEST EAX,EAX
00404b80  7516                 JNZ 0x00404b98
00404b82  a10c3b4100           MOV EAX,[0x00413b0c]
00404b87  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404b8e  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404b91  66898866020000       MOV word ptr [EAX + 0x266],CX
00404b98  47                   INC EDI
00404b99  3b3d68374100         CMP EDI,dword ptr [0x00413768]
00404b9f  7cc8                 JL 0x00404b69
00404ba1  e9e4f5ffff           JMP 0x0040418a
00404ba6  6a0f                 PUSH 0xf
00404ba8  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404bae  68d0234100           PUSH 0x4123d0
00404bb3  50                   PUSH EAX
00404bb4  e877ab0000           CALL 0x0040f730
00404bb9  83c40c               ADD ESP,0xc
00404bbc  85c0                 TEST EAX,EAX
00404bbe  0f85f1000000         JNZ 0x00404cb5
00404bc4  8d854ff6ffff         LEA EAX,[EBP + 0xfffff64f]
00404bca  50                   PUSH EAX
00404bcb  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404bd1  50                   PUSH EAX
00404bd2  ffd6                 CALL ESI
00404bd4  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404bda  6a01                 PUSH 0x1
00404bdc  50                   PUSH EAX
00404bdd  e8b25b0000           CALL 0x0040a794
00404be2  59                   POP ECX
00404be3  33ff                 XOR EDI,EDI
00404be5  391db43a4100         CMP dword ptr [0x00413ab4],EBX
00404beb  59                   POP ECX
00404bec  7e5c                 JLE 0x00404c4a
00404bee  a1e8364100           MOV EAX,[0x004136e8]
00404bf3  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404bf6  83c008               ADD EAX,0x8
00404bf9  50                   PUSH EAX
00404bfa  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c00  50                   PUSH EAX
00404c01  ffd6                 CALL ESI
00404c03  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c09  6a01                 PUSH 0x1
00404c0b  50                   PUSH EAX
00404c0c  e8835b0000           CALL 0x0040a794
00404c11  59                   POP ECX
00404c12  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404c18  59                   POP ECX
00404c19  50                   PUSH EAX
00404c1a  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c20  50                   PUSH EAX
00404c21  ff1564014100         CALL dword ptr [0x00410164]
00404c27  85c0                 TEST EAX,EAX
00404c29  7516                 JNZ 0x00404c41
00404c2b  a1e8364100           MOV EAX,[0x004136e8]
00404c30  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404c37  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404c3a  6689886c020000       MOV word ptr [EAX + 0x26c],CX
00404c41  47                   INC EDI
00404c42  3b3db43a4100         CMP EDI,dword ptr [0x00413ab4]
00404c48  7ca4                 JL 0x00404bee
00404c4a  33ff                 XOR EDI,EDI
00404c4c  391d68374100         CMP dword ptr [0x00413768],EBX
00404c52  0f8e32f5ffff         JLE 0x0040418a
00404c58  a10c3b4100           MOV EAX,[0x00413b0c]
00404c5d  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404c60  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c66  50                   PUSH EAX
00404c67  ffd6                 CALL ESI
00404c69  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c6f  6a01                 PUSH 0x1
00404c71  50                   PUSH EAX
00404c72  e81d5b0000           CALL 0x0040a794
00404c77  59                   POP ECX
00404c78  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404c7e  59                   POP ECX
00404c7f  50                   PUSH EAX
00404c80  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404c86  50                   PUSH EAX
00404c87  ff1564014100         CALL dword ptr [0x00410164]
00404c8d  85c0                 TEST EAX,EAX
00404c8f  7516                 JNZ 0x00404ca7
00404c91  a10c3b4100           MOV EAX,[0x00413b0c]
00404c96  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404c9d  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404ca0  66898864020000       MOV word ptr [EAX + 0x264],CX
00404ca7  47                   INC EDI
00404ca8  3b3d68374100         CMP EDI,dword ptr [0x00413768]
00404cae  7ca8                 JL 0x00404c58
00404cb0  e9d5f4ffff           JMP 0x0040418a
00404cb5  6a09                 PUSH 0x9
00404cb7  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404cbd  68c4234100           PUSH 0x4123c4
00404cc2  50                   PUSH EAX
00404cc3  e868aa0000           CALL 0x0040f730
00404cc8  83c40c               ADD ESP,0xc
00404ccb  85c0                 TEST EAX,EAX
00404ccd  0f85b7010000         JNZ 0x00404e8a
00404cd3  53                   PUSH EBX
00404cd4  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404cda  ff7508               PUSH dword ptr [EBP + 0x8]
00404cdd  57                   PUSH EDI
00404cde  50                   PUSH EAX
00404cdf  e8231e0000           CALL 0x00406b07
00404ce4  6a0a                 PUSH 0xa
00404ce6  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404cec  68b8234100           PUSH 0x4123b8
00404cf1  50                   PUSH EAX
00404cf2  e839aa0000           CALL 0x0040f730
00404cf7  83c41c               ADD ESP,0x1c
00404cfa  85c0                 TEST EAX,EAX
00404cfc  0f85a1f4ffff         JNZ 0x004041a3
00404d02  6a02                 PUSH 0x2
00404d04  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404d0a  5f                   POP EDI
00404d0b  57                   PUSH EDI
00404d0c  6808244100           PUSH 0x412408
00404d11  50                   PUSH EAX
00404d12  e819aa0000           CALL 0x0040f730
00404d17  83c40c               ADD ESP,0xc
00404d1a  85c0                 TEST EAX,EAX
00404d1c  7509                 JNZ 0x00404d27
00404d1e  397de4               CMP dword ptr [EBP + -0x1c],EDI
00404d21  0f8414010000         JZ 0x00404e3b
00404d27  57                   PUSH EDI
00404d28  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404d2e  6804244100           PUSH 0x412404
00404d33  50                   PUSH EAX
00404d34  e8f7a90000           CALL 0x0040f730
00404d39  83c40c               ADD ESP,0xc
00404d3c  85c0                 TEST EAX,EAX
00404d3e  7509                 JNZ 0x00404d49
00404d40  397de8               CMP dword ptr [EBP + -0x18],EDI
00404d43  0f84f2000000         JZ 0x00404e3b
00404d49  33db                 XOR EBX,EBX
00404d4b  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404d51  53                   PUSH EBX
00404d52  50                   PUSH EAX
00404d53  e8db5b0000           CALL 0x0040a933
00404d58  59                   POP ECX
00404d59  85c0                 TEST EAX,EAX
00404d5b  59                   POP ECX
00404d5c  0f85d9000000         JNZ 0x00404e3b
00404d62  33ff                 XOR EDI,EDI
00404d64  391d74374100         CMP dword ptr [0x00413774],EBX
00404d6a  7e2b                 JLE 0x00404d97
00404d6c  a1a8364100           MOV EAX,[0x004136a8]
00404d71  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404d74  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404d7a  50                   PUSH EAX
00404d7b  ff1564014100         CALL dword ptr [0x00410164]
00404d81  85c0                 TEST EAX,EAX
00404d83  a174374100           MOV EAX,[0x00413774]
00404d88  7405                 JZ 0x00404d8f
00404d8a  47                   INC EDI
00404d8b  3bf8                 CMP EDI,EAX
00404d8d  7cdd                 JL 0x00404d6c
00404d8f  3bf8                 CMP EDI,EAX
00404d91  0f8c8e000000         JL 0x00404e25
00404d97  680c010000           PUSH 0x10c
00404d9c  e8d0680000           CALL 0x0040b671
00404da1  8b1574374100         MOV EDX,dword ptr [0x00413774]
00404da7  59                   POP ECX
00404da8  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00404dae  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404db1  a174374100           MOV EAX,[0x00413774]
00404db6  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00404dbc  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404dbf  899804010000         MOV dword ptr [EAX + 0x104],EBX
00404dc5  391d10374100         CMP dword ptr [0x00413710],EBX
00404dcb  7419                 JZ 0x00404de6
00404dcd  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00404dd3  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404dd9  50                   PUSH EAX
00404dda  a174374100           MOV EAX,[0x00413774]
00404ddf  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404de2  ffd6                 CALL ESI
00404de4  eb1b                 JMP 0x00404e01
00404de6  a174374100           MOV EAX,[0x00413774]
00404deb  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00404df1  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404df4  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404dfa  50                   PUSH EAX
00404dfb  ff15f0024100         CALL dword ptr [0x004102f0]
00404e01  a174374100           MOV EAX,[0x00413774]
00404e06  8b0da8364100         MOV ECX,dword ptr [0x004136a8]
00404e0c  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404e0f  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404e16  66898808010000       MOV word ptr [EAX + 0x108],CX
00404e1d  ff0574374100         INC dword ptr [0x00413774]
00404e23  eb16                 JMP 0x00404e3b
00404e25  a1a8364100           MOV EAX,[0x004136a8]
00404e2a  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00404e31  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404e34  66898808010000       MOV word ptr [EAX + 0x108],CX
00404e3b  6a00                 PUSH 0x0
00404e3d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404e43  ff7508               PUSH dword ptr [EBP + 0x8]
00404e46  6800080000           PUSH 0x800
00404e4b  50                   PUSH EAX
00404e4c  e8b61c0000           CALL 0x00406b07
00404e51  6a04                 PUSH 0x4
00404e53  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404e59  68b0234100           PUSH 0x4123b0
00404e5e  50                   PUSH EAX
00404e5f  e8cca80000           CALL 0x0040f730
00404e64  83c41c               ADD ESP,0x1c
00404e67  85c0                 TEST EAX,EAX
00404e69  0f8534f3ffff         JNZ 0x004041a3
00404e6f  80bd44f6ffff46       CMP byte ptr [EBP + 0xfffff644],0x46
00404e76  0f8427f3ffff         JZ 0x004041a3
00404e7c  80bd44f6ffff4e       CMP byte ptr [EBP + 0xfffff644],0x4e
00404e83  75b6                 JNZ 0x00404e3b
00404e85  e919f3ffff           JMP 0x004041a3
00404e8a  6a0a                 PUSH 0xa
00404e8c  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404e92  68b8234100           PUSH 0x4123b8
00404e97  50                   PUSH EAX
00404e98  e893a80000           CALL 0x0040f730
00404e9d  83c40c               ADD ESP,0xc
00404ea0  85c0                 TEST EAX,EAX
00404ea2  0f8590020000         JNZ 0x00405138
00404ea8  6a02                 PUSH 0x2
00404eaa  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404eb0  6808244100           PUSH 0x412408
00404eb5  50                   PUSH EAX
00404eb6  e875a80000           CALL 0x0040f730
00404ebb  83c40c               ADD ESP,0xc
00404ebe  85c0                 TEST EAX,EAX
00404ec0  7506                 JNZ 0x00404ec8
00404ec2  837de402             CMP dword ptr [EBP + -0x1c],0x2
00404ec6  7420                 JZ 0x00404ee8
00404ec8  6a02                 PUSH 0x2
00404eca  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404ed0  6804244100           PUSH 0x412404
00404ed5  50                   PUSH EAX
00404ed6  e855a80000           CALL 0x0040f730
00404edb  83c40c               ADD ESP,0xc
00404ede  85c0                 TEST EAX,EAX
00404ee0  750b                 JNZ 0x00404eed
00404ee2  837de802             CMP dword ptr [EBP + -0x18],0x2
00404ee6  7505                 JNZ 0x00404eed
00404ee8  895df4               MOV dword ptr [EBP + -0xc],EBX
00404eeb  eb07                 JMP 0x00404ef4
00404eed  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00404ef4  391d10374100         CMP dword ptr [0x00413710],EBX
00404efa  7412                 JZ 0x00404f0e
00404efc  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404f02  50                   PUSH EAX
00404f03  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
00404f09  50                   PUSH EAX
00404f0a  ffd6                 CALL ESI
00404f0c  eb14                 JMP 0x00404f22
00404f0e  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
00404f14  50                   PUSH EAX
00404f15  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404f1b  50                   PUSH EAX
00404f1c  ff15f0024100         CALL dword ptr [0x004102f0]
00404f22  53                   PUSH EBX
00404f23  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404f29  ff7508               PUSH dword ptr [EBP + 0x8]
00404f2c  57                   PUSH EDI
00404f2d  50                   PUSH EAX
00404f2e  e8d41b0000           CALL 0x00406b07
00404f33  83c410               ADD ESP,0x10
00404f36  395df4               CMP dword ptr [EBP + -0xc],EBX
00404f39  0f844bf2ffff         JZ 0x0040418a
00404f3f  8365f400             AND dword ptr [EBP + -0xc],0x0
00404f43  6a0a                 PUSH 0xa
00404f45  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404f4b  68a4234100           PUSH 0x4123a4
00404f50  50                   PUSH EAX
00404f51  e8daa70000           CALL 0x0040f730
00404f56  83c40c               ADD ESP,0xc
00404f59  85c0                 TEST EAX,EAX
00404f5b  0f8542f2ffff         JNZ 0x004041a3
00404f61  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404f67  50                   PUSH EAX
00404f68  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00404f6e  50                   PUSH EAX
00404f6f  ffd6                 CALL ESI
00404f71  6a00                 PUSH 0x0
00404f73  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404f79  ff7508               PUSH dword ptr [EBP + 0x8]
00404f7c  6800080000           PUSH 0x800
00404f81  50                   PUSH EAX
00404f82  e8801b0000           CALL 0x00406b07
00404f87  6a0a                 PUSH 0xa
00404f89  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404f8f  6898234100           PUSH 0x412398
00404f94  50                   PUSH EAX
00404f95  e896a70000           CALL 0x0040f730
00404f9a  83c41c               ADD ESP,0x1c
00404f9d  85c0                 TEST EAX,EAX
00404f9f  0f85fef1ffff         JNZ 0x004041a3
00404fa5  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00404fab  50                   PUSH EAX
00404fac  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00404fb2  50                   PUSH EAX
00404fb3  ffd6                 CALL ESI
00404fb5  6a00                 PUSH 0x0
00404fb7  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404fbd  ff7508               PUSH dword ptr [EBP + 0x8]
00404fc0  6800080000           PUSH 0x800
00404fc5  50                   PUSH EAX
00404fc6  e83c1b0000           CALL 0x00406b07
00404fcb  6a09                 PUSH 0x9
00404fcd  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404fd3  688c234100           PUSH 0x41238c
00404fd8  50                   PUSH EAX
00404fd9  e852a70000           CALL 0x0040f730
00404fde  83c41c               ADD ESP,0x1c
00404fe1  85c0                 TEST EAX,EAX
00404fe3  0f85baf1ffff         JNZ 0x004041a3
00404fe9  50                   PUSH EAX
00404fea  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00404ff0  ff7508               PUSH dword ptr [EBP + 0x8]
00404ff3  6800080000           PUSH 0x800
00404ff8  50                   PUSH EAX
00404ff9  e8091b0000           CALL 0x00406b07
00404ffe  6a09                 PUSH 0x9
00405000  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405006  6880234100           PUSH 0x412380
0040500b  50                   PUSH EAX
0040500c  e81fa70000           CALL 0x0040f730
00405011  83c41c               ADD ESP,0x1c
00405014  85c0                 TEST EAX,EAX
00405016  750f                 JNZ 0x00405027
00405018  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
0040501f  8dbd49f6ffff         LEA EDI,[EBP + 0xfffff649]
00405025  eb05                 JMP 0x0040502c
00405027  bfd0344100           MOV EDI,0x4134d0
0040502c  8b0d20374100         MOV ECX,dword ptr [0x00413720]
00405032  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00405038  50                   PUSH EAX
00405039  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040503f  50                   PUSH EAX
00405040  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
00405046  50                   PUSH EAX
00405047  a1a8374100           MOV EAX,[0x004137a8]
0040504c  51                   PUSH ECX
0040504d  6814070000           PUSH 0x714
00405052  ff30                 PUSH dword ptr [EAX]
00405054  8d0488               LEA EAX,[EAX + ECX*0x4]
00405057  50                   PUSH EAX
00405058  e836670000           CALL 0x0040b793
0040505d  83c41c               ADD ESP,0x1c
00405060  85c0                 TEST EAX,EAX
00405062  0f85c5000000         JNZ 0x0040512d
00405068  a1a8374100           MOV EAX,[0x004137a8]
0040506d  8b0d20374100         MOV ECX,dword ptr [0x00413720]
00405073  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405076  83a00c07000000       AND dword ptr [EAX + 0x70c],0x0
0040507d  a1a8374100           MOV EAX,[0x004137a8]
00405082  8b0d20374100         MOV ECX,dword ptr [0x00413720]
00405088  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040508b  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00405092  66898810070000       MOV word ptr [EAX + 0x710],CX
00405099  8b0d20374100         MOV ECX,dword ptr [0x00413720]
0040509f  8d8534e6ffff         LEA EAX,[EBP + 0xffffe634]
004050a5  50                   PUSH EAX
004050a6  a1a8374100           MOV EAX,[0x004137a8]
004050ab  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004050ae  83c008               ADD EAX,0x8
004050b1  50                   PUSH EAX
004050b2  ffd6                 CALL ESI
004050b4  8b0d20374100         MOV ECX,dword ptr [0x00413720]
004050ba  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004050c0  50                   PUSH EAX
004050c1  a1a8374100           MOV EAX,[0x004137a8]
004050c6  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004050c9  050c010000           ADD EAX,0x10c
004050ce  50                   PUSH EAX
004050cf  ffd6                 CALL ESI
004050d1  8b0d20374100         MOV ECX,dword ptr [0x00413720]
004050d7  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004050dd  50                   PUSH EAX
004050de  a1a8374100           MOV EAX,[0x004137a8]
004050e3  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004050e6  050c020000           ADD EAX,0x20c
004050eb  50                   PUSH EAX
004050ec  ffd6                 CALL ESI
004050ee  a1a8374100           MOV EAX,[0x004137a8]
004050f3  8b0d20374100         MOV ECX,dword ptr [0x00413720]
004050f9  57                   PUSH EDI
004050fa  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004050fd  050c030000           ADD EAX,0x30c
00405102  50                   PUSH EAX
00405103  ffd6                 CALL ESI
00405105  a120374100           MOV EAX,[0x00413720]
0040510a  8b0da8374100         MOV ECX,dword ptr [0x004137a8]
00405110  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405113  8d880c030000         LEA ECX,[EAX + 0x30c]
00405119  050c050000           ADD EAX,0x50c
0040511e  51                   PUSH ECX
0040511f  50                   PUSH EAX
00405120  ffd6                 CALL ESI
00405122  ff0520374100         INC dword ptr [0x00413720]
00405128  e95e180000           JMP 0x0040698b
0040512d  57                   PUSH EDI
0040512e  050c050000           ADD EAX,0x50c
00405133  e9a4170000           JMP 0x004068dc
00405138  6a0e                 PUSH 0xe
0040513a  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405140  6870234100           PUSH 0x412370
00405145  50                   PUSH EAX
00405146  e8e5a50000           CALL 0x0040f730
0040514b  83c40c               ADD ESP,0xc
0040514e  85c0                 TEST EAX,EAX
00405150  0f84c50b0000         JZ 0x00405d1b
00405156  6a11                 PUSH 0x11
00405158  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040515e  685c234100           PUSH 0x41235c
00405163  50                   PUSH EAX
00405164  e8c7a50000           CALL 0x0040f730
00405169  83c40c               ADD ESP,0xc
0040516c  85c0                 TEST EAX,EAX
0040516e  0f84a70b0000         JZ 0x00405d1b
00405174  6a0c                 PUSH 0xc
00405176  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040517c  684c234100           PUSH 0x41234c
00405181  50                   PUSH EAX
00405182  e8a9a50000           CALL 0x0040f730
00405187  83c40c               ADD ESP,0xc
0040518a  85c0                 TEST EAX,EAX
0040518c  0f8599010000         JNZ 0x0040532b
00405192  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
00405198  50                   PUSH EAX
00405199  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040519f  50                   PUSH EAX
004051a0  ffd6                 CALL ESI
004051a2  53                   PUSH EBX
004051a3  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004051a9  ff7508               PUSH dword ptr [EBP + 0x8]
004051ac  57                   PUSH EDI
004051ad  50                   PUSH EAX
004051ae  e854190000           CALL 0x00406b07
004051b3  6a0b                 PUSH 0xb
004051b5  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004051bb  6840234100           PUSH 0x412340
004051c0  50                   PUSH EAX
004051c1  e86aa50000           CALL 0x0040f730
004051c6  83c41c               ADD ESP,0x1c
004051c9  85c0                 TEST EAX,EAX
004051cb  0f85d2efffff         JNZ 0x004041a3
004051d1  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
004051d7  50                   PUSH EAX
004051d8  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004051de  50                   PUSH EAX
004051df  ffd6                 CALL ESI
004051e1  6a00                 PUSH 0x0
004051e3  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004051e9  ff7508               PUSH dword ptr [EBP + 0x8]
004051ec  6800080000           PUSH 0x800
004051f1  50                   PUSH EAX
004051f2  e810190000           CALL 0x00406b07
004051f7  6a0a                 PUSH 0xa
004051f9  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004051ff  6834234100           PUSH 0x412334
00405204  50                   PUSH EAX
00405205  e826a50000           CALL 0x0040f730
0040520a  83c41c               ADD ESP,0x1c
0040520d  85c0                 TEST EAX,EAX
0040520f  0f858eefffff         JNZ 0x004041a3
00405215  33ff                 XOR EDI,EDI
00405217  393dc8364100         CMP dword ptr [0x004136c8],EDI
0040521d  7e4b                 JLE 0x0040526a
0040521f  8b1d64014100         MOV EBX,dword ptr [0x00410164]
00405225  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040522b  50                   PUSH EAX
0040522c  a134374100           MOV EAX,[0x00413734]
00405231  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00405234  ffd3                 CALL EBX
00405236  85c0                 TEST EAX,EAX
00405238  751b                 JNZ 0x00405255
0040523a  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00405240  50                   PUSH EAX
00405241  a134374100           MOV EAX,[0x00413734]
00405246  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00405249  0500010000           ADD EAX,0x100
0040524e  50                   PUSH EAX
0040524f  ffd3                 CALL EBX
00405251  85c0                 TEST EAX,EAX
00405253  7409                 JZ 0x0040525e
00405255  47                   INC EDI
00405256  3b3dc8364100         CMP EDI,dword ptr [0x004136c8]
0040525c  7cc7                 JL 0x00405225
0040525e  3b3dc8364100         CMP EDI,dword ptr [0x004136c8]
00405264  0f8ca7000000         JL 0x00405311
0040526a  6808030000           PUSH 0x308
0040526f  e8fd630000           CALL 0x0040b671
00405274  8b15c8364100         MOV EDX,dword ptr [0x004136c8]
0040527a  59                   POP ECX
0040527b  8b0d34374100         MOV ECX,dword ptr [0x00413734]
00405281  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00405284  a134374100           MOV EAX,[0x00413734]
00405289  8b0dc8364100         MOV ECX,dword ptr [0x004136c8]
0040528f  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405292  83a00003000000       AND dword ptr [EAX + 0x300],0x0
00405299  a134374100           MOV EAX,[0x00413734]
0040529e  8b0dc8364100         MOV ECX,dword ptr [0x004136c8]
004052a4  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004052a7  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004052ae  66898804030000       MOV word ptr [EAX + 0x304],CX
004052b5  8b0dc8364100         MOV ECX,dword ptr [0x004136c8]
004052bb  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004052c1  50                   PUSH EAX
004052c2  a134374100           MOV EAX,[0x00413734]
004052c7  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004052ca  0500010000           ADD EAX,0x100
004052cf  50                   PUSH EAX
004052d0  ffd6                 CALL ESI
004052d2  8b0dc8364100         MOV ECX,dword ptr [0x004136c8]
004052d8  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004052de  50                   PUSH EAX
004052df  a134374100           MOV EAX,[0x00413734]
004052e4  ff3488               PUSH dword ptr [EAX + ECX*0x4]
004052e7  ffd6                 CALL ESI
004052e9  8b0d34374100         MOV ECX,dword ptr [0x00413734]
004052ef  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
004052f5  50                   PUSH EAX
004052f6  a1c8364100           MOV EAX,[0x004136c8]
004052fb  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004052fe  0500020000           ADD EAX,0x200
00405303  50                   PUSH EAX
00405304  ffd6                 CALL ESI
00405306  ff05c8364100         INC dword ptr [0x004136c8]
0040530c  e979eeffff           JMP 0x0040418a
00405311  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00405317  50                   PUSH EAX
00405318  a134374100           MOV EAX,[0x00413734]
0040531d  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00405320  0500020000           ADD EAX,0x200
00405325  50                   PUSH EAX
00405326  e988070000           JMP 0x00405ab3
0040532b  6a0c                 PUSH 0xc
0040532d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405333  6824234100           PUSH 0x412324
00405338  50                   PUSH EAX
00405339  e8f2a30000           CALL 0x0040f730
0040533e  83c40c               ADD ESP,0xc
00405341  85c0                 TEST EAX,EAX
00405343  752f                 JNZ 0x00405374
00405345  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
0040534b  50                   PUSH EAX
0040534c  ff1570014100         CALL dword ptr [0x00410170]
00405352  40                   INC EAX
00405353  50                   PUSH EAX
00405354  e818630000           CALL 0x0040b671
00405359  59                   POP ECX
0040535a  a39c374100           MOV [0x0041379c],EAX
0040535f  8d8d4bf6ffff         LEA ECX,[EBP + 0xfffff64b]
00405365  51                   PUSH ECX
00405366  50                   PUSH EAX
00405367  ffd6                 CALL ESI
00405369  891dd0364100         MOV dword ptr [0x004136d0],EBX
0040536f  e916eeffff           JMP 0x0040418a
00405374  6a0a                 PUSH 0xa
00405376  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040537c  6818234100           PUSH 0x412318
00405381  50                   PUSH EAX
00405382  e8a9a30000           CALL 0x0040f730
00405387  83c40c               ADD ESP,0xc
0040538a  85c0                 TEST EAX,EAX
0040538c  0f851a020000         JNZ 0x004055ac
00405392  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405398  68e0204100           PUSH 0x4120e0
0040539d  50                   PUSH EAX
0040539e  ff15fc004100         CALL dword ptr [0x004100fc]
004053a4  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
004053aa  50                   PUSH EAX
004053ab  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004053b1  50                   PUSH EAX
004053b2  ffd6                 CALL ESI
004053b4  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004053ba  6a00                 PUSH 0x0
004053bc  50                   PUSH EAX
004053bd  e8d2530000           CALL 0x0040a794
004053c2  8b1d70014100         MOV EBX,dword ptr [0x00410170]
004053c8  59                   POP ECX
004053c9  59                   POP ECX
004053ca  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004053d0  50                   PUSH EAX
004053d1  ffd3                 CALL EBX
004053d3  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004053d6  50                   PUSH EAX
004053d7  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004053dd  57                   PUSH EDI
004053de  50                   PUSH EAX
004053df  e84ca30000           CALL 0x0040f730
004053e4  83c40c               ADD ESP,0xc
004053e7  85c0                 TEST EAX,EAX
004053e9  750d                 JNZ 0x004053f8
004053eb  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004053f1  50                   PUSH EAX
004053f2  ffd3                 CALL EBX
004053f4  80243800             AND byte ptr [EAX + EDI*0x1],0x0
004053f8  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
004053fe  50                   PUSH EAX
004053ff  ffd3                 CALL EBX
00405401  83f803               CMP EAX,0x3
00405404  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405407  0f8e7dedffff         JLE 0x0040418a
0040540d  80bd4af6ffff5c       CMP byte ptr [EBP + 0xfffff64a],0x5c
00405414  7509                 JNZ 0x0040541f
00405416  80bd4bf6ffff5c       CMP byte ptr [EBP + 0xfffff64b],0x5c
0040541d  7457                 JZ 0x00405476
0040541f  833d1c31410001       CMP dword ptr [0x0041311c],0x1
00405426  7e16                 JLE 0x0040543e
00405428  0fbe854af6ffff       MOVSX EAX,byte ptr [EBP + 0xfffff64a]
0040542f  6803010000           PUSH 0x103
00405434  50                   PUSH EAX
00405435  e8446e0000           CALL 0x0040c27e
0040543a  59                   POP ECX
0040543b  59                   POP ECX
0040543c  eb16                 JMP 0x00405454
0040543e  0fbe854af6ffff       MOVSX EAX,byte ptr [EBP + 0xfffff64a]
00405445  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040544b  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
0040544f  2503010000           AND EAX,0x103
00405454  85c0                 TEST EAX,EAX
00405456  0f842eedffff         JZ 0x0040418a
0040545c  80bd4bf6ffff3a       CMP byte ptr [EBP + 0xfffff64b],0x3a
00405463  0f8521edffff         JNZ 0x0040418a
00405469  80bd4cf6ffff5c       CMP byte ptr [EBP + 0xfffff64c],0x5c
00405470  0f8514edffff         JNZ 0x0040418a
00405476  33ff                 XOR EDI,EDI
00405478  393d883b4100         CMP dword ptr [0x00413b88],EDI
0040547e  7e4c                 JLE 0x004054cc
00405480  a1fc364100           MOV EAX,[0x004136fc]
00405485  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00405488  ffd3                 CALL EBX
0040548a  3945fc               CMP dword ptr [EBP + -0x4],EAX
0040548d  7d05                 JGE 0x00405494
0040548f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405492  eb0a                 JMP 0x0040549e
00405494  a1fc364100           MOV EAX,[0x004136fc]
00405499  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
0040549c  ffd3                 CALL EBX
0040549e  50                   PUSH EAX
0040549f  a1fc364100           MOV EAX,[0x004136fc]
004054a4  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
004054a7  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
004054ad  50                   PUSH EAX
004054ae  e87da20000           CALL 0x0040f730
004054b3  83c40c               ADD ESP,0xc
004054b6  85c0                 TEST EAX,EAX
004054b8  a1883b4100           MOV EAX,[0x00413b88]
004054bd  7405                 JZ 0x004054c4
004054bf  47                   INC EDI
004054c0  3bf8                 CMP EDI,EAX
004054c2  7cbc                 JL 0x00405480
004054c4  3bf8                 CMP EDI,EAX
004054c6  0f8ca5000000         JL 0x00405571
004054cc  680c010000           PUSH 0x10c
004054d1  e89b610000           CALL 0x0040b671
004054d6  8b15883b4100         MOV EDX,dword ptr [0x00413b88]
004054dc  59                   POP ECX
004054dd  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
004054e3  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004054e6  a1fc364100           MOV EAX,[0x004136fc]
004054eb  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
004054f1  8b0c88               MOV ECX,dword ptr [EAX + ECX*0x4]
004054f4  33c0                 XOR EAX,EAX
004054f6  898104010000         MOV dword ptr [ECX + 0x104],EAX
004054fc  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00405502  8b15883b4100         MOV EDX,dword ptr [0x00413b88]
00405508  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
0040550b  66898108010000       MOV word ptr [ECX + 0x108],AX
00405512  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00405518  8b15883b4100         MOV EDX,dword ptr [0x00413b88]
0040551e  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
00405521  668b15943b4100       MOV DX,word ptr [0x00413b94]
00405528  6689910a010000       MOV word ptr [ECX + 0x10a],DX
0040552f  390510374100         CMP dword ptr [0x00413710],EAX
00405535  741a                 JZ 0x00405551
00405537  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
0040553d  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00405543  50                   PUSH EAX
00405544  a1fc364100           MOV EAX,[0x004136fc]
00405549  ff3488               PUSH dword ptr [EAX + ECX*0x4]
0040554c  e907020000           JMP 0x00405758
00405551  a1fc364100           MOV EAX,[0x004136fc]
00405556  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
0040555c  ff3488               PUSH dword ptr [EAX + ECX*0x4]
0040555f  8d854af6ffff         LEA EAX,[EBP + 0xfffff64a]
00405565  50                   PUSH EAX
00405566  ff15f0024100         CALL dword ptr [0x004102f0]
0040556c  e9e9010000           JMP 0x0040575a
00405571  a1fc364100           MOV EAX,[0x004136fc]
00405576  c1e702               SHL EDI,0x2
00405579  ff3407               PUSH dword ptr [EDI + EAX*0x1]
0040557c  ffd3                 CALL EBX
0040557e  3945fc               CMP dword ptr [EBP + -0x4],EAX
00405581  7d05                 JGE 0x00405588
00405583  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405586  eb0a                 JMP 0x00405592
00405588  a1fc364100           MOV EAX,[0x004136fc]
0040558d  ff3407               PUSH dword ptr [EDI + EAX*0x1]
00405590  ffd3                 CALL EBX
00405592  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00405598  8b0c0f               MOV ECX,dword ptr [EDI + ECX*0x1]
0040559b  80240100             AND byte ptr [ECX + EAX*0x1],0x0
0040559f  a1fc364100           MOV EAX,[0x004136fc]
004055a4  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
004055a7  e9de010000           JMP 0x0040578a
004055ac  6a0b                 PUSH 0xb
004055ae  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004055b4  680c234100           PUSH 0x41230c
004055b9  50                   PUSH EAX
004055ba  e871a10000           CALL 0x0040f730
004055bf  83c40c               ADD ESP,0xc
004055c2  85c0                 TEST EAX,EAX
004055c4  0f85d3010000         JNZ 0x0040579d
004055ca  8b1d70014100         MOV EBX,dword ptr [0x00410170]
004055d0  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
004055d6  50                   PUSH EAX
004055d7  ffd3                 CALL EBX
004055d9  8dbc0547f6ffff       LEA EDI,[EBP + EAX*0x1 + 0xfffff647]
004055e0  6804234100           PUSH 0x412304
004055e5  57                   PUSH EDI
004055e6  ff1560014100         CALL dword ptr [0x00410160]
004055ec  85c0                 TEST EAX,EAX
004055ee  7502                 JNZ 0x004055f2
004055f0  2007                 AND byte ptr [EDI],AL
004055f2  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004055f8  6a2a                 PUSH 0x2a
004055fa  50                   PUSH EAX
004055fb  e84c680000           CALL 0x0040be4c
00405600  59                   POP ECX
00405601  85c0                 TEST EAX,EAX
00405603  59                   POP ECX
00405604  7526                 JNZ 0x0040562c
00405606  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040560c  6a3f                 PUSH 0x3f
0040560e  50                   PUSH EAX
0040560f  e838680000           CALL 0x0040be4c
00405614  59                   POP ECX
00405615  85c0                 TEST EAX,EAX
00405617  59                   POP ECX
00405618  7512                 JNZ 0x0040562c
0040561a  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405620  68e0204100           PUSH 0x4120e0
00405625  50                   PUSH EAX
00405626  ff15fc004100         CALL dword ptr [0x004100fc]
0040562c  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
00405632  50                   PUSH EAX
00405633  ffd3                 CALL EBX
00405635  83f803               CMP EAX,0x3
00405638  0f8e4cebffff         JLE 0x0040418a
0040563e  80bd4bf6ffff5c       CMP byte ptr [EBP + 0xfffff64b],0x5c
00405645  7509                 JNZ 0x00405650
00405647  80bd4cf6ffff5c       CMP byte ptr [EBP + 0xfffff64c],0x5c
0040564e  7457                 JZ 0x004056a7
00405650  833d1c31410001       CMP dword ptr [0x0041311c],0x1
00405657  7e16                 JLE 0x0040566f
00405659  0fbe854bf6ffff       MOVSX EAX,byte ptr [EBP + 0xfffff64b]
00405660  6803010000           PUSH 0x103
00405665  50                   PUSH EAX
00405666  e8136c0000           CALL 0x0040c27e
0040566b  59                   POP ECX
0040566c  59                   POP ECX
0040566d  eb16                 JMP 0x00405685
0040566f  0fbe854bf6ffff       MOVSX EAX,byte ptr [EBP + 0xfffff64b]
00405676  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040567c  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
00405680  2503010000           AND EAX,0x103
00405685  85c0                 TEST EAX,EAX
00405687  0f84fdeaffff         JZ 0x0040418a
0040568d  80bd4cf6ffff3a       CMP byte ptr [EBP + 0xfffff64c],0x3a
00405694  0f85f0eaffff         JNZ 0x0040418a
0040569a  80bd4df6ffff5c       CMP byte ptr [EBP + 0xfffff64d],0x5c
004056a1  0f85e3eaffff         JNZ 0x0040418a
004056a7  33ff                 XOR EDI,EDI
004056a9  393d883b4100         CMP dword ptr [0x00413b88],EDI
004056af  7e2b                 JLE 0x004056dc
004056b1  a1fc364100           MOV EAX,[0x004136fc]
004056b6  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
004056b9  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
004056bf  50                   PUSH EAX
004056c0  ff1564014100         CALL dword ptr [0x00410164]
004056c6  85c0                 TEST EAX,EAX
004056c8  a1883b4100           MOV EAX,[0x00413b88]
004056cd  7405                 JZ 0x004056d4
004056cf  47                   INC EDI
004056d0  3bf8                 CMP EDI,EAX
004056d2  7cdd                 JL 0x004056b1
004056d4  3bf8                 CMP EDI,EAX
004056d6  0f8c89000000         JL 0x00405765
004056dc  680c010000           PUSH 0x10c
004056e1  e88b5f0000           CALL 0x0040b671
004056e6  8b15883b4100         MOV EDX,dword ptr [0x00413b88]
004056ec  59                   POP ECX
004056ed  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
004056f3  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004056f6  a1fc364100           MOV EAX,[0x004136fc]
004056fb  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00405701  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405704  83a00401000000       AND dword ptr [EAX + 0x104],0x0
0040570b  a1fc364100           MOV EAX,[0x004136fc]
00405710  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00405716  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405719  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00405720  66898808010000       MOV word ptr [EAX + 0x108],CX
00405727  a1fc364100           MOV EAX,[0x004136fc]
0040572c  8b0d883b4100         MOV ECX,dword ptr [0x00413b88]
00405732  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405735  668b0d943b4100       MOV CX,word ptr [0x00413b94]
0040573c  6689880a010000       MOV word ptr [EAX + 0x10a],CX
00405743  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00405749  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
0040574f  50                   PUSH EAX
00405750  a1883b4100           MOV EAX,[0x00413b88]
00405755  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00405758  ffd6                 CALL ESI
0040575a  ff05883b4100         INC dword ptr [0x00413b88]
00405760  e925eaffff           JMP 0x0040418a
00405765  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
0040576b  668b15943b4100       MOV DX,word ptr [0x00413b94]
00405772  8bc7                 MOV EAX,EDI
00405774  c1e002               SHL EAX,0x2
00405777  8b0c08               MOV ECX,dword ptr [EAX + ECX*0x1]
0040577a  66899108010000       MOV word ptr [ECX + 0x108],DX
00405781  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
00405787  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
0040578a  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00405791  6689880a010000       MOV word ptr [EAX + 0x10a],CX
00405798  e9ede9ffff           JMP 0x0040418a
0040579d  6a0c                 PUSH 0xc
0040579f  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004057a5  68f4224100           PUSH 0x4122f4
004057aa  50                   PUSH EAX
004057ab  e8809f0000           CALL 0x0040f730
004057b0  83c40c               ADD ESP,0xc
004057b3  85c0                 TEST EAX,EAX
004057b5  0f8545010000         JNZ 0x00405900
004057bb  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
004057c1  50                   PUSH EAX
004057c2  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004057c8  50                   PUSH EAX
004057c9  ffd6                 CALL ESI
004057cb  53                   PUSH EBX
004057cc  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004057d2  ff7508               PUSH dword ptr [EBP + 0x8]
004057d5  57                   PUSH EDI
004057d6  50                   PUSH EAX
004057d7  e82b130000           CALL 0x00406b07
004057dc  6a0c                 PUSH 0xc
004057de  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004057e4  6838244100           PUSH 0x412438
004057e9  50                   PUSH EAX
004057ea  895dfc               MOV dword ptr [EBP + -0x4],EBX
004057ed  e83e9f0000           CALL 0x0040f730
004057f2  83c41c               ADD ESP,0x1c
004057f5  85c0                 TEST EAX,EAX
004057f7  7523                 JNZ 0x0040581c
004057f9  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
004057ff  50                   PUSH EAX
00405800  e8796b0000           CALL 0x0040c37e
00405805  53                   PUSH EBX
00405806  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405809  ff7508               PUSH dword ptr [EBP + 0x8]
0040580c  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405812  57                   PUSH EDI
00405813  50                   PUSH EAX
00405814  e8ee120000           CALL 0x00406b07
00405819  83c414               ADD ESP,0x14
0040581c  33ff                 XOR EDI,EDI
0040581e  391d043b4100         CMP dword ptr [0x00413b04],EBX
00405824  7e41                 JLE 0x00405867
00405826  a1c0374100           MOV EAX,[0x004137c0]
0040582b  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
0040582e  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
00405834  50                   PUSH EAX
00405835  ff1564014100         CALL dword ptr [0x00410164]
0040583b  85c0                 TEST EAX,EAX
0040583d  a1c0374100           MOV EAX,[0x004137c0]
00405842  750e                 JNZ 0x00405852
00405844  8b0cb8               MOV ECX,dword ptr [EAX + EDI*0x4]
00405847  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040584a  3b9100010000         CMP EDX,dword ptr [ECX + 0x100]
00405850  7409                 JZ 0x0040585b
00405852  47                   INC EDI
00405853  3b3d043b4100         CMP EDI,dword ptr [0x00413b04]
00405859  7cd0                 JL 0x0040582b
0040585b  3b3d043b4100         CMP EDI,dword ptr [0x00413b04]
00405861  0f8c83000000         JL 0x004058ea
00405867  680c010000           PUSH 0x10c
0040586c  e8005e0000           CALL 0x0040b671
00405871  8b15043b4100         MOV EDX,dword ptr [0x00413b04]
00405877  59                   POP ECX
00405878  8b0dc0374100         MOV ECX,dword ptr [0x004137c0]
0040587e  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00405881  a1c0374100           MOV EAX,[0x004137c0]
00405886  8b0d043b4100         MOV ECX,dword ptr [0x00413b04]
0040588c  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040588f  899804010000         MOV dword ptr [EAX + 0x104],EBX
00405895  a1c0374100           MOV EAX,[0x004137c0]
0040589a  8b0d043b4100         MOV ECX,dword ptr [0x00413b04]
004058a0  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004058a3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004058a6  898800010000         MOV dword ptr [EAX + 0x100],ECX
004058ac  a1c0374100           MOV EAX,[0x004137c0]
004058b1  8b0d043b4100         MOV ECX,dword ptr [0x00413b04]
004058b7  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004058ba  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004058c1  66898808010000       MOV word ptr [EAX + 0x108],CX
004058c8  8b0dc0374100         MOV ECX,dword ptr [0x004137c0]
004058ce  8d853cefffff         LEA EAX,[EBP + 0xffffef3c]
004058d4  50                   PUSH EAX
004058d5  a1043b4100           MOV EAX,[0x00413b04]
004058da  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004058dd  ffd6                 CALL ESI
004058df  ff05043b4100         INC dword ptr [0x00413b04]
004058e5  e9b9e8ffff           JMP 0x004041a3
004058ea  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004058ed  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004058f4  66898808010000       MOV word ptr [EAX + 0x108],CX
004058fb  e9a3e8ffff           JMP 0x004041a3
00405900  6a04                 PUSH 0x4
00405902  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405908  680c254100           PUSH 0x41250c
0040590d  50                   PUSH EAX
0040590e  e81d9e0000           CALL 0x0040f730
00405913  83c40c               ADD ESP,0xc
00405916  85c0                 TEST EAX,EAX
00405918  7551                 JNZ 0x0040596b
0040591a  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405920  50                   PUSH EAX
00405921  ff1570014100         CALL dword ptr [0x00410170]
00405927  8b0d8c374100         MOV ECX,dword ptr [0x0041378c]
0040592d  8b156c374100         MOV EDX,dword ptr [0x0041376c]
00405933  03d1                 ADD EDX,ECX
00405935  8b0da4364100         MOV ECX,dword ptr [0x004136a4]
0040593b  2bd0                 SUB EDX,EAX
0040593d  4a                   DEC EDX
0040593e  66ff05943b4100       INC word ptr [0x00413b94]
00405945  0fb705943b4100       MOVZX EAX,word ptr [0x00413b94]
0040594c  891594374100         MOV dword ptr [0x00413794],EDX
00405952  891c81               MOV dword ptr [ECX + EAX*0x4],EBX
00405955  33c0                 XOR EAX,EAX
00405957  80bd44f6ffff20       CMP byte ptr [EBP + 0xfffff644],0x20
0040595e  0f94c0               SETZ AL
00405961  a310374100           MOV [0x00413710],EAX
00405966  e91fe8ffff           JMP 0x0040418a
0040596b  6a08                 PUSH 0x8
0040596d  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405973  68e8224100           PUSH 0x4122e8
00405978  50                   PUSH EAX
00405979  e8b29d0000           CALL 0x0040f730
0040597e  83c40c               ADD ESP,0xc
00405981  85c0                 TEST EAX,EAX
00405983  7565                 JNZ 0x004059ea
00405985  8d8548f6ffff         LEA EAX,[EBP + 0xfffff648]
0040598b  50                   PUSH EAX
0040598c  ff1570014100         CALL dword ptr [0x00410170]
00405992  40                   INC EAX
00405993  50                   PUSH EAX
00405994  e8d85c0000           CALL 0x0040b671
00405999  8b15a4364100         MOV EDX,dword ptr [0x004136a4]
0040599f  59                   POP ECX
004059a0  0fb70d943b4100       MOVZX ECX,word ptr [0x00413b94]
004059a7  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
004059aa  8b0da4364100         MOV ECX,dword ptr [0x004136a4]
004059b0  8d8548f6ffff         LEA EAX,[EBP + 0xfffff648]
004059b6  50                   PUSH EAX
004059b7  0fb705943b4100       MOVZX EAX,word ptr [0x00413b94]
004059be  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004059c1  ffd6                 CALL ESI
004059c3  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004059c9  6a7c                 PUSH 0x7c
004059cb  50                   PUSH EAX
004059cc  e87b640000           CALL 0x0040be4c
004059d1  59                   POP ECX
004059d2  85c0                 TEST EAX,EAX
004059d4  59                   POP ECX
004059d5  0f84afe7ffff         JZ 0x0040418a
004059db  c7052c37410001000000 MOV dword ptr [0x0041372c],0x1
004059e5  e9a0e7ffff           JMP 0x0040418a
004059ea  6a0f                 PUSH 0xf
004059ec  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
004059f2  68d8224100           PUSH 0x4122d8
004059f7  50                   PUSH EAX
004059f8  e8339d0000           CALL 0x0040f730
004059fd  83c40c               ADD ESP,0xc
00405a00  85c0                 TEST EAX,EAX
00405a02  7511                 JNZ 0x00405a15
00405a04  8d854ff6ffff         LEA EAX,[EBP + 0xfffff64f]
00405a0a  50                   PUSH EAX
00405a0b  68e0374100           PUSH 0x4137e0
00405a10  e99e000000           JMP 0x00405ab3
00405a15  6a0e                 PUSH 0xe
00405a17  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405a1d  68c8224100           PUSH 0x4122c8
00405a22  50                   PUSH EAX
00405a23  e8089d0000           CALL 0x0040f730
00405a28  83c40c               ADD ESP,0xc
00405a2b  85c0                 TEST EAX,EAX
00405a2d  750e                 JNZ 0x00405a3d
00405a2f  8d854ef6ffff         LEA EAX,[EBP + 0xfffff64e]
00405a35  50                   PUSH EAX
00405a36  6860384100           PUSH 0x413860
00405a3b  eb76                 JMP 0x00405ab3
00405a3d  6a09                 PUSH 0x9
00405a3f  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405a45  68bc224100           PUSH 0x4122bc
00405a4a  50                   PUSH EAX
00405a4b  e8e09c0000           CALL 0x0040f730
00405a50  83c40c               ADD ESP,0xc
00405a53  85c0                 TEST EAX,EAX
00405a55  750e                 JNZ 0x00405a65
00405a57  8d8549f6ffff         LEA EAX,[EBP + 0xfffff649]
00405a5d  50                   PUSH EAX
00405a5e  68e0384100           PUSH 0x4138e0
00405a63  eb4e                 JMP 0x00405ab3
00405a65  6a10                 PUSH 0x10
00405a67  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405a6d  68a8224100           PUSH 0x4122a8
00405a72  50                   PUSH EAX
00405a73  e8b89c0000           CALL 0x0040f730
00405a78  83c40c               ADD ESP,0xc
00405a7b  85c0                 TEST EAX,EAX
00405a7d  750e                 JNZ 0x00405a8d
00405a7f  8d8550f6ffff         LEA EAX,[EBP + 0xfffff650]
00405a85  50                   PUSH EAX
00405a86  6860394100           PUSH 0x413960
00405a8b  eb26                 JMP 0x00405ab3
00405a8d  6a0f                 PUSH 0xf
00405a8f  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405a95  6898224100           PUSH 0x412298
00405a9a  50                   PUSH EAX
00405a9b  e8909c0000           CALL 0x0040f730
00405aa0  83c40c               ADD ESP,0xc
00405aa3  85c0                 TEST EAX,EAX
00405aa5  7513                 JNZ 0x00405aba
00405aa7  8d854ff6ffff         LEA EAX,[EBP + 0xfffff64f]
00405aad  50                   PUSH EAX
00405aae  68e0394100           PUSH 0x4139e0
00405ab3  ffd6                 CALL ESI
00405ab5  e9d0e6ffff           JMP 0x0040418a
00405aba  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405ac0  6884224100           PUSH 0x412284
00405ac5  50                   PUSH EAX
00405ac6  e8159d0000           CALL 0x0040f7e0
00405acb  59                   POP ECX
00405acc  85c0                 TEST EAX,EAX
00405ace  59                   POP ECX
00405acf  753f                 JNZ 0x00405b10
00405ad1  395ddc               CMP dword ptr [EBP + -0x24],EBX
00405ad4  0f85b0e6ffff         JNZ 0x0040418a
00405ada  833db036410001       CMP dword ptr [0x004136b0],0x1
00405ae1  0f85a3e6ffff         JNZ 0x0040418a
00405ae7  6a01                 PUSH 0x1
00405ae9  33db                 XOR EBX,EBX
00405aeb  5f                   POP EDI
00405aec  68000000e0           PUSH 0xe0000000
00405af1  53                   PUSH EBX
00405af2  53                   PUSH EBX
00405af3  897ddc               MOV dword ptr [EBP + -0x24],EDI
00405af6  ff1514004100         CALL dword ptr [0x00410014]
00405afc  3bc3                 CMP EAX,EBX
00405afe  0f84960e0000         JZ 0x0040699a
00405b04  50                   PUSH EAX
00405b05  ff1510004100         CALL dword ptr [0x00410010]
00405b0b  e97ae6ffff           JMP 0x0040418a
00405b10  6a0d                 PUSH 0xd
00405b12  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405b18  6874224100           PUSH 0x412274
00405b1d  50                   PUSH EAX
00405b1e  e80d9c0000           CALL 0x0040f730
00405b23  83c40c               ADD ESP,0xc
00405b26  85c0                 TEST EAX,EAX
00405b28  0f857d010000         JNZ 0x00405cab
00405b2e  bf00010000           MOV EDI,0x100
00405b33  57                   PUSH EDI
00405b34  e8385b0000           CALL 0x0040b671
00405b39  59                   POP ECX
00405b3a  a384374100           MOV [0x00413784],EAX
00405b3f  8d8d4df6ffff         LEA ECX,[EBP + 0xfffff64d]
00405b45  51                   PUSH ECX
00405b46  50                   PUSH EAX
00405b47  ffd6                 CALL ESI
00405b49  391dec364100         CMP dword ptr [0x004136ec],EBX
00405b4f  0f8435e6ffff         JZ 0x0040418a
00405b55  8d45ec               LEA EAX,[EBP + -0x14]
00405b58  50                   PUSH EAX
00405b59  6a13                 PUSH 0x13
00405b5b  6a00                 PUSH 0x0
00405b5d  6830224100           PUSH 0x412230
00405b62  6801000080           PUSH 0x80000001
00405b67  ff150c004100         CALL dword ptr [0x0041000c]
00405b6d  85c0                 TEST EAX,EAX
00405b6f  0f8593000000         JNZ 0x00405c08
00405b75  8d45f0               LEA EAX,[EBP + -0x10]
00405b78  897df0               MOV dword ptr [EBP + -0x10],EDI
00405b7b  50                   PUSH EAX
00405b7c  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00405b82  50                   PUSH EAX
00405b83  8d45c8               LEA EAX,[EBP + -0x38]
00405b86  50                   PUSH EAX
00405b87  6a00                 PUSH 0x0
00405b89  6824224100           PUSH 0x412224
00405b8e  ff75ec               PUSH dword ptr [EBP + -0x14]
00405b91  ff1508004100         CALL dword ptr [0x00410008]
00405b97  85c0                 TEST EAX,EAX
00405b99  7564                 JNZ 0x00405bff
00405b9b  388540f4ffff         CMP byte ptr [EBP + 0xfffff440],AL
00405ba1  745c                 JZ 0x00405bff
00405ba3  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00405ba9  50                   PUSH EAX
00405baa  8d853cf2ffff         LEA EAX,[EBP + 0xfffff23c]
00405bb0  50                   PUSH EAX
00405bb1  ffd6                 CALL ESI
00405bb3  8d853cf2ffff         LEA EAX,[EBP + 0xfffff23c]
00405bb9  50                   PUSH EAX
00405bba  ff1570014100         CALL dword ptr [0x00410170]
00405bc0  8d84053cf2ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff23c]
00405bc7  8d8d3cf2ffff         LEA ECX,[EBP + 0xfffff23c]
00405bcd  3bc1                 CMP EAX,ECX
00405bcf  762a                 JBE 0x00405bfb
00405bd1  80385c               CMP byte ptr [EAX],0x5c
00405bd4  740b                 JZ 0x00405be1
00405bd6  48                   DEC EAX
00405bd7  8d8d3cf2ffff         LEA ECX,[EBP + 0xfffff23c]
00405bdd  3bc1                 CMP EAX,ECX
00405bdf  77f0                 JA 0x00405bd1
00405be1  8d8d3cf2ffff         LEA ECX,[EBP + 0xfffff23c]
00405be7  3bc1                 CMP EAX,ECX
00405be9  7610                 JBE 0x00405bfb
00405beb  48                   DEC EAX
00405bec  8d8d3cf2ffff         LEA ECX,[EBP + 0xfffff23c]
00405bf2  3bc1                 CMP EAX,ECX
00405bf4  7605                 JBE 0x00405bfb
00405bf6  80385c               CMP byte ptr [EAX],0x5c
00405bf9  75f0                 JNZ 0x00405beb
00405bfb  80600100             AND byte ptr [EAX + 0x1],0x0
00405bff  ff75ec               PUSH dword ptr [EBP + -0x14]
00405c02  ff1504004100         CALL dword ptr [0x00410004]
00405c08  833db036410001       CMP dword ptr [0x004136b0],0x1
00405c0f  0f8575e5ffff         JNZ 0x0040418a
00405c15  8d45ec               LEA EAX,[EBP + -0x14]
00405c18  50                   PUSH EAX
00405c19  6a13                 PUSH 0x13
00405c1b  6a00                 PUSH 0x0
00405c1d  6830224100           PUSH 0x412230
00405c22  6802000080           PUSH 0x80000002
00405c27  ff150c004100         CALL dword ptr [0x0041000c]
00405c2d  85c0                 TEST EAX,EAX
00405c2f  0f8555e5ffff         JNZ 0x0040418a
00405c35  8d45f0               LEA EAX,[EBP + -0x10]
00405c38  897df0               MOV dword ptr [EBP + -0x10],EDI
00405c3b  50                   PUSH EAX
00405c3c  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00405c42  50                   PUSH EAX
00405c43  8d45c4               LEA EAX,[EBP + -0x3c]
00405c46  50                   PUSH EAX
00405c47  6a00                 PUSH 0x0
00405c49  6810224100           PUSH 0x412210
00405c4e  ff75ec               PUSH dword ptr [EBP + -0x14]
00405c51  ff1508004100         CALL dword ptr [0x00410008]
00405c57  85c0                 TEST EAX,EAX
00405c59  7542                 JNZ 0x00405c9d
00405c5b  388540f4ffff         CMP byte ptr [EBP + 0xfffff440],AL
00405c61  743a                 JZ 0x00405c9d
00405c63  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00405c69  50                   PUSH EAX
00405c6a  8d8538edffff         LEA EAX,[EBP + 0xffffed38]
00405c70  50                   PUSH EAX
00405c71  ffd6                 CALL ESI
00405c73  8d8538edffff         LEA EAX,[EBP + 0xffffed38]
00405c79  50                   PUSH EAX
00405c7a  ff1570014100         CALL dword ptr [0x00410170]
00405c80  8d840538edffff       LEA EAX,[EBP + EAX*0x1 + 0xffffed38]
00405c87  8d8d38edffff         LEA ECX,[EBP + 0xffffed38]
00405c8d  3bc1                 CMP EAX,ECX
00405c8f  7608                 JBE 0x00405c99
00405c91  80385c               CMP byte ptr [EAX],0x5c
00405c94  7403                 JZ 0x00405c99
00405c96  48                   DEC EAX
00405c97  ebee                 JMP 0x00405c87
00405c99  80600100             AND byte ptr [EAX + 0x1],0x0
00405c9d  ff75ec               PUSH dword ptr [EBP + -0x14]
00405ca0  ff1504004100         CALL dword ptr [0x00410004]
00405ca6  e9dfe4ffff           JMP 0x0040418a
00405cab  6a15                 PUSH 0x15
00405cad  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405cb3  68f8214100           PUSH 0x4121f8
00405cb8  50                   PUSH EAX
00405cb9  e8729a0000           CALL 0x0040f730
00405cbe  83c40c               ADD ESP,0xc
00405cc1  85c0                 TEST EAX,EAX
00405cc3  0f85c1e4ffff         JNZ 0x0040418a
00405cc9  6a02                 PUSH 0x2
00405ccb  8d8555f6ffff         LEA EAX,[EBP + 0xfffff655]
00405cd1  68f4214100           PUSH 0x4121f4
00405cd6  50                   PUSH EAX
00405cd7  e8549a0000           CALL 0x0040f730
00405cdc  83c40c               ADD ESP,0xc
00405cdf  85c0                 TEST EAX,EAX
00405ce1  750f                 JNZ 0x00405cf2
00405ce3  c7059837410001000000 MOV dword ptr [0x00413798],0x1
00405ced  e998e4ffff           JMP 0x0040418a
00405cf2  6a02                 PUSH 0x2
00405cf4  8d8555f6ffff         LEA EAX,[EBP + 0xfffff655]
00405cfa  68f0214100           PUSH 0x4121f0
00405cff  50                   PUSH EAX
00405d00  e82b9a0000           CALL 0x0040f730
00405d05  83c40c               ADD ESP,0xc
00405d08  85c0                 TEST EAX,EAX
00405d0a  0f857ae4ffff         JNZ 0x0040418a
00405d10  210598374100         AND dword ptr [0x00413798],EAX
00405d16  e96fe4ffff           JMP 0x0040418a
00405d1b  33c0                 XOR EAX,EAX
00405d1d  80bd49f6ffff72       CMP byte ptr [EBP + 0xfffff649],0x72
00405d24  895df8               MOV dword ptr [EBP + -0x8],EBX
00405d27  0f95c0               SETNZ AL
00405d2a  48                   DEC EAX
00405d2b  83e003               AND EAX,0x3
00405d2e  83c00e               ADD EAX,0xe
00405d31  391da03a4100         CMP dword ptr [0x00413aa0],EBX
00405d37  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405d3a  7e38                 JLE 0x00405d74
00405d3c  a148374100           MOV EAX,[0x00413748]
00405d41  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00405d44  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00405d47  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405d4a  8d840540f6ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff640]
00405d51  50                   PUSH EAX
00405d52  ff1564014100         CALL dword ptr [0x00410164]
00405d58  85c0                 TEST EAX,EAX
00405d5a  a1a03a4100           MOV EAX,[0x00413aa0]
00405d5f  7408                 JZ 0x00405d69
00405d61  ff45f8               INC dword ptr [EBP + -0x8]
00405d64  3945f8               CMP dword ptr [EBP + -0x8],EAX
00405d67  7cd3                 JL 0x00405d3c
00405d69  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00405d6c  3bc8                 CMP ECX,EAX
00405d6e  0f8cd2000000         JL 0x00405e46
00405d74  680c020000           PUSH 0x20c
00405d79  e8f3580000           CALL 0x0040b671
00405d7e  8b15a03a4100         MOV EDX,dword ptr [0x00413aa0]
00405d84  59                   POP ECX
00405d85  8b0d48374100         MOV ECX,dword ptr [0x00413748]
00405d8b  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00405d8e  a148374100           MOV EAX,[0x00413748]
00405d93  8b0da03a4100         MOV ECX,dword ptr [0x00413aa0]
00405d99  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405d9c  899804020000         MOV dword ptr [EAX + 0x204],EBX
00405da2  a148374100           MOV EAX,[0x00413748]
00405da7  8b0da03a4100         MOV ECX,dword ptr [0x00413aa0]
00405dad  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405db0  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00405db7  66898808020000       MOV word ptr [EAX + 0x208],CX
00405dbe  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405dc1  8b0da03a4100         MOV ECX,dword ptr [0x00413aa0]
00405dc7  8d840540f6ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff640]
00405dce  50                   PUSH EAX
00405dcf  a148374100           MOV EAX,[0x00413748]
00405dd4  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00405dd7  ffd6                 CALL ESI
00405dd9  a1a03a4100           MOV EAX,[0x00413aa0]
00405dde  8b0d48374100         MOV ECX,dword ptr [0x00413748]
00405de4  53                   PUSH EBX
00405de5  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405de8  ff7508               PUSH dword ptr [EBP + 0x8]
00405deb  80a00401000000       AND byte ptr [EAX + 0x104],0x0
00405df2  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405df8  57                   PUSH EDI
00405df9  50                   PUSH EAX
00405dfa  e8080d0000           CALL 0x00406b07
00405dff  6a0e                 PUSH 0xe
00405e01  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405e07  68e0214100           PUSH 0x4121e0
00405e0c  50                   PUSH EAX
00405e0d  e81e990000           CALL 0x0040f730
00405e12  83c41c               ADD ESP,0x1c
00405e15  85c0                 TEST EAX,EAX
00405e17  751f                 JNZ 0x00405e38
00405e19  8b0d48374100         MOV ECX,dword ptr [0x00413748]
00405e1f  8d854ef6ffff         LEA EAX,[EBP + 0xfffff64e]
00405e25  50                   PUSH EAX
00405e26  a1a03a4100           MOV EAX,[0x00413aa0]
00405e2b  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405e2e  0504010000           ADD EAX,0x104
00405e33  50                   PUSH EAX
00405e34  ffd6                 CALL ESI
00405e36  eb03                 JMP 0x00405e3b
00405e38  895df4               MOV dword ptr [EBP + -0xc],EBX
00405e3b  ff05a03a4100         INC dword ptr [0x00413aa0]
00405e41  e9450b0000           JMP 0x0040698b
00405e46  a148374100           MOV EAX,[0x00413748]
00405e4b  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405e4e  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00405e55  66898808020000       MOV word ptr [EAX + 0x208],CX
00405e5c  e92a0b0000           JMP 0x0040698b
00405e61  8365f800             AND dword ptr [EBP + -0x8],0x0
00405e65  80a538e9ffff00       AND byte ptr [EBP + 0xffffe938],0x0
00405e6c  80a540ffffff00       AND byte ptr [EBP + 0xffffff40],0x0
00405e73  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405e79  6a7c                 PUSH 0x7c
00405e7b  50                   PUSH EAX
00405e7c  e8cb5f0000           CALL 0x0040be4c
00405e81  8bd8                 MOV EBX,EAX
00405e83  59                   POP ECX
00405e84  85db                 TEST EBX,EBX
00405e86  59                   POP ECX
00405e87  741c                 JZ 0x00405ea5
00405e89  8d4301               LEA EAX,[EBX + 0x1]
00405e8c  50                   PUSH EAX
00405e8d  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
00405e93  50                   PUSH EAX
00405e94  ffd6                 CALL ESI
00405e96  807bff20             CMP byte ptr [EBX + -0x1],0x20
00405e9a  7506                 JNZ 0x00405ea2
00405e9c  8063ff00             AND byte ptr [EBX + -0x1],0x0
00405ea0  eb03                 JMP 0x00405ea5
00405ea2  802300               AND byte ptr [EBX],0x0
00405ea5  80bd40f6ffff53       CMP byte ptr [EBP + 0xfffff640],0x53
00405eac  757f                 JNZ 0x00405f2d
00405eae  8d854cf6ffff         LEA EAX,[EBP + 0xfffff64c]
00405eb4  50                   PUSH EAX
00405eb5  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405ebb  50                   PUSH EAX
00405ebc  ffd6                 CALL ESI
00405ebe  833d8437410000       CMP dword ptr [0x00413784],0x0
00405ec5  0f84f2000000         JZ 0x00405fbd
00405ecb  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00405ed1  8d853cf2ffff         LEA EAX,[EBP + 0xfffff23c]
00405ed7  50                   PUSH EAX
00405ed8  ffd3                 CALL EBX
00405eda  50                   PUSH EAX
00405edb  8d853cf2ffff         LEA EAX,[EBP + 0xfffff23c]
00405ee1  50                   PUSH EAX
00405ee2  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405ee8  50                   PUSH EAX
00405ee9  e842980000           CALL 0x0040f730
00405eee  83c40c               ADD ESP,0xc
00405ef1  85c0                 TEST EAX,EAX
00405ef3  0f85c4000000         JNZ 0x00405fbd
00405ef9  8d8538edffff         LEA EAX,[EBP + 0xffffed38]
00405eff  50                   PUSH EAX
00405f00  ffd3                 CALL EBX
00405f02  50                   PUSH EAX
00405f03  8d8538edffff         LEA EAX,[EBP + 0xffffed38]
00405f09  50                   PUSH EAX
00405f0a  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405f10  50                   PUSH EAX
00405f11  e81a980000           CALL 0x0040f730
00405f16  83c40c               ADD ESP,0xc
00405f19  85c0                 TEST EAX,EAX
00405f1b  0f849c000000         JZ 0x00405fbd
00405f21  80a540feffff00       AND byte ptr [EBP + 0xfffffe40],0x0
00405f28  e990000000           JMP 0x00405fbd
00405f2d  80bd45f6ffff43       CMP byte ptr [EBP + 0xfffff645],0x43
00405f34  7512                 JNZ 0x00405f48
00405f36  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
00405f3c  50                   PUSH EAX
00405f3d  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405f43  50                   PUSH EAX
00405f44  ffd6                 CALL ESI
00405f46  eb75                 JMP 0x00405fbd
00405f48  8d8550f6ffff         LEA EAX,[EBP + 0xfffff650]
00405f4e  50                   PUSH EAX
00405f4f  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405f55  50                   PUSH EAX
00405f56  ffd6                 CALL ESI
00405f58  833dec36410000       CMP dword ptr [0x004136ec],0x0
00405f5f  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00405f66  7455                 JZ 0x00405fbd
00405f68  8d45e0               LEA EAX,[EBP + -0x20]
00405f6b  50                   PUSH EAX
00405f6c  6a1f                 PUSH 0x1f
00405f6e  6a00                 PUSH 0x0
00405f70  ff3558204100         PUSH dword ptr [0x00412058]
00405f76  6802000080           PUSH 0x80000002
00405f7b  ff150c004100         CALL dword ptr [0x0041000c]
00405f81  85c0                 TEST EAX,EAX
00405f83  7538                 JNZ 0x00405fbd
00405f85  8d45d8               LEA EAX,[EBP + -0x28]
00405f88  c745d800010000       MOV dword ptr [EBP + -0x28],0x100
00405f8f  50                   PUSH EAX
00405f90  8d8530e4ffff         LEA EAX,[EBP + 0xffffe430]
00405f96  50                   PUSH EAX
00405f97  8d45c0               LEA EAX,[EBP + -0x40]
00405f9a  50                   PUSH EAX
00405f9b  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00405fa1  6a00                 PUSH 0x0
00405fa3  50                   PUSH EAX
00405fa4  ff75e0               PUSH dword ptr [EBP + -0x20]
00405fa7  ff1508004100         CALL dword ptr [0x00410008]
00405fad  85c0                 TEST EAX,EAX
00405faf  7503                 JNZ 0x00405fb4
00405fb1  2145f8               AND dword ptr [EBP + -0x8],EAX
00405fb4  ff75e0               PUSH dword ptr [EBP + -0x20]
00405fb7  ff1504004100         CALL dword ptr [0x00410004]
00405fbd  33db                 XOR EBX,EBX
00405fbf  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405fc5  53                   PUSH EBX
00405fc6  ff7508               PUSH dword ptr [EBP + 0x8]
00405fc9  57                   PUSH EDI
00405fca  50                   PUSH EAX
00405fcb  e8370b0000           CALL 0x00406b07
00405fd0  209d40f3ffff         AND byte ptr [EBP + 0xfffff340],BL
00405fd6  6a0b                 PUSH 0xb
00405fd8  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00405fde  68d4214100           PUSH 0x4121d4
00405fe3  50                   PUSH EAX
00405fe4  e847970000           CALL 0x0040f730
00405fe9  83c41c               ADD ESP,0x1c
00405fec  85c0                 TEST EAX,EAX
00405fee  7524                 JNZ 0x00406014
00405ff0  8d854bf6ffff         LEA EAX,[EBP + 0xfffff64b]
00405ff6  50                   PUSH EAX
00405ff7  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00405ffd  50                   PUSH EAX
00405ffe  ffd6                 CALL ESI
00406000  53                   PUSH EBX
00406001  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
00406007  ff7508               PUSH dword ptr [EBP + 0x8]
0040600a  57                   PUSH EDI
0040600b  50                   PUSH EAX
0040600c  e8f60a0000           CALL 0x00406b07
00406011  83c410               ADD ESP,0x10
00406014  6a0d                 PUSH 0xd
00406016  8d8540f6ffff         LEA EAX,[EBP + 0xfffff640]
0040601c  680c244100           PUSH 0x41240c
00406021  50                   PUSH EAX
00406022  e809970000           CALL 0x0040f730
00406027  83c40c               ADD ESP,0xc
0040602a  85c0                 TEST EAX,EAX
0040602c  751c                 JNZ 0x0040604a
0040602e  8d854df6ffff         LEA EAX,[EBP + 0xfffff64d]
00406034  50                   PUSH EAX
00406035  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
0040603b  50                   PUSH EAX
0040603c  ffd6                 CALL ESI
0040603e  c705983a410001000000 MOV dword ptr [0x00413a98],0x1
00406048  eb03                 JMP 0x0040604d
0040604a  895df4               MOV dword ptr [EBP + -0xc],EBX
0040604d  6a02                 PUSH 0x2
0040604f  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00406055  5f                   POP EDI
00406056  57                   PUSH EDI
00406057  6808244100           PUSH 0x412408
0040605c  50                   PUSH EAX
0040605d  e8ce960000           CALL 0x0040f730
00406062  83c40c               ADD ESP,0xc
00406065  85c0                 TEST EAX,EAX
00406067  7509                 JNZ 0x00406072
00406069  397de4               CMP dword ptr [EBP + -0x1c],EDI
0040606c  0f8473070000         JZ 0x004067e5
00406072  57                   PUSH EDI
00406073  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00406079  6804244100           PUSH 0x412404
0040607e  50                   PUSH EAX
0040607f  e8ac960000           CALL 0x0040f730
00406084  83c40c               ADD ESP,0xc
00406087  85c0                 TEST EAX,EAX
00406089  7509                 JNZ 0x00406094
0040608b  397de8               CMP dword ptr [EBP + -0x18],EDI
0040608e  0f8451070000         JZ 0x004067e5
00406094  395df8               CMP dword ptr [EBP + -0x8],EBX
00406097  740d                 JZ 0x004060a6
00406099  80bd40f3ffff00       CMP byte ptr [EBP + 0xfffff340],0x0
004060a0  0f843f070000         JZ 0x004067e5
004060a6  80bd40feffff00       CMP byte ptr [EBP + 0xfffffe40],0x0
004060ad  0f8432070000         JZ 0x004067e5
004060b3  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004060b9  53                   PUSH EBX
004060ba  50                   PUSH EAX
004060bb  e873480000           CALL 0x0040a933
004060c0  59                   POP ECX
004060c1  85c0                 TEST EAX,EAX
004060c3  59                   POP ECX
004060c4  0f8556060000         JNZ 0x00406720
004060ca  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004060d0  50                   PUSH EAX
004060d1  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004060d7  50                   PUSH EAX
004060d8  ffd6                 CALL ESI
004060da  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
004060e0  50                   PUSH EAX
004060e1  ff1570014100         CALL dword ptr [0x00410170]
004060e7  8d84053ff4ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff43f]
004060ee  8d8d40f4ffff         LEA ECX,[EBP + 0xfffff440]
004060f4  3bc1                 CMP EAX,ECX
004060f6  760b                 JBE 0x00406103
004060f8  80385c               CMP byte ptr [EAX],0x5c
004060fb  740b                 JZ 0x00406108
004060fd  802000               AND byte ptr [EAX],0x0
00406100  48                   DEC EAX
00406101  ebeb                 JMP 0x004060ee
00406103  80385c               CMP byte ptr [EAX],0x5c
00406106  7503                 JNZ 0x0040610b
00406108  802000               AND byte ptr [EAX],0x0
0040610b  8b1d64014100         MOV EBX,dword ptr [0x00410164]
00406111  8d8528e3ffff         LEA EAX,[EBP + 0xffffe328]
00406117  50                   PUSH EAX
00406118  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040611e  50                   PUSH EAX
0040611f  ffd3                 CALL EBX
00406121  85c0                 TEST EAX,EAX
00406123  0f84fe020000         JZ 0x00406427
00406129  8d8534e8ffff         LEA EAX,[EBP + 0xffffe834]
0040612f  50                   PUSH EAX
00406130  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00406136  50                   PUSH EAX
00406137  ffd3                 CALL EBX
00406139  85c0                 TEST EAX,EAX
0040613b  0f84e6020000         JZ 0x00406427
00406141  ff3538374100         PUSH dword ptr [0x00413738]
00406147  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040614d  50                   PUSH EAX
0040614e  ffd3                 CALL EBX
00406150  85c0                 TEST EAX,EAX
00406152  0f84cf020000         JZ 0x00406427
00406158  8d8530e5ffff         LEA EAX,[EBP + 0xffffe530]
0040615e  50                   PUSH EAX
0040615f  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00406165  50                   PUSH EAX
00406166  ffd3                 CALL EBX
00406168  85c0                 TEST EAX,EAX
0040616a  0f84b7020000         JZ 0x00406427
00406170  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
00406176  33db                 XOR EBX,EBX
00406178  53                   PUSH EBX
00406179  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
0040617f  53                   PUSH EBX
00406180  50                   PUSH EAX
00406181  a1e8364100           MOV EAX,[0x004136e8]
00406186  51                   PUSH ECX
00406187  687c020000           PUSH 0x27c
0040618c  ff30                 PUSH dword ptr [EAX]
0040618e  8d0488               LEA EAX,[EAX + ECX*0x4]
00406191  50                   PUSH EAX
00406192  e8fc550000           CALL 0x0040b793
00406197  8bf8                 MOV EDI,EAX
00406199  83c41c               ADD ESP,0x1c
0040619c  3bfb                 CMP EDI,EBX
0040619e  0f852f020000         JNZ 0x004063d3
004061a4  a1e8364100           MOV EAX,[0x004136e8]
004061a9  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
004061af  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004061b2  66899874020000       MOV word ptr [EAX + 0x274],BX
004061b9  a1b43a4100           MOV EAX,[0x00413ab4]
004061be  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004061c4  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004061c7  899864020000         MOV dword ptr [EAX + 0x264],EBX
004061cd  391d10374100         CMP dword ptr [0x00413710],EBX
004061d3  741d                 JZ 0x004061f2
004061d5  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004061db  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004061e1  50                   PUSH EAX
004061e2  a1b43a4100           MOV EAX,[0x00413ab4]
004061e7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004061ea  83c008               ADD EAX,0x8
004061ed  50                   PUSH EAX
004061ee  ffd6                 CALL ESI
004061f0  eb1f                 JMP 0x00406211
004061f2  a1b43a4100           MOV EAX,[0x00413ab4]
004061f7  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004061fd  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406200  83c008               ADD EAX,0x8
00406203  50                   PUSH EAX
00406204  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
0040620a  50                   PUSH EAX
0040620b  ff15f0024100         CALL dword ptr [0x004102f0]
00406211  391d10374100         CMP dword ptr [0x00413710],EBX
00406217  741f                 JZ 0x00406238
00406219  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
0040621f  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
00406225  50                   PUSH EAX
00406226  a1b43a4100           MOV EAX,[0x00413ab4]
0040622b  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040622e  050c010000           ADD EAX,0x10c
00406233  50                   PUSH EAX
00406234  ffd6                 CALL ESI
00406236  eb21                 JMP 0x00406259
00406238  a1b43a4100           MOV EAX,[0x00413ab4]
0040623d  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
00406243  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406246  050c010000           ADD EAX,0x10c
0040624b  50                   PUSH EAX
0040624c  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
00406252  50                   PUSH EAX
00406253  ff15f0024100         CALL dword ptr [0x004102f0]
00406259  a1e8364100           MOV EAX,[0x004136e8]
0040625e  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
00406264  395dfc               CMP dword ptr [EBP + -0x4],EBX
00406267  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040626a  6689986e020000       MOV word ptr [EAX + 0x26e],BX
00406271  a1e8364100           MOV EAX,[0x004136e8]
00406276  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
0040627c  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040627f  6689986c020000       MOV word ptr [EAX + 0x26c],BX
00406286  a1e8364100           MOV EAX,[0x004136e8]
0040628b  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
00406291  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406294  668b0d943b4100       MOV CX,word ptr [0x00413b94]
0040629b  66898870020000       MOV word ptr [EAX + 0x270],CX
004062a2  a1b43a4100           MOV EAX,[0x00413ab4]
004062a7  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004062ad  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004062b0  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004062b7  66898872020000       MOV word ptr [EAX + 0x272],CX
004062be  7536                 JNZ 0x004062f6
004062c0  a1e8364100           MOV EAX,[0x004136e8]
004062c5  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
004062cb  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004062ce  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004062d5  66898876020000       MOV word ptr [EAX + 0x276],CX
004062dc  a1b43a4100           MOV EAX,[0x00413ab4]
004062e1  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004062e7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004062ea  c7807802000001000000 MOV dword ptr [EAX + 0x278],0x1
004062f4  eb15                 JMP 0x0040630b
004062f6  a1b43a4100           MOV EAX,[0x00413ab4]
004062fb  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
00406301  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406304  66899876020000       MOV word ptr [EAX + 0x276],BX
0040630b  395df8               CMP dword ptr [EBP + -0x8],EBX
0040630e  7523                 JNZ 0x00406333
00406310  80bd40f3ffff00       CMP byte ptr [EBP + 0xfffff340],0x0
00406317  751a                 JNZ 0x00406333
00406319  a1b43a4100           MOV EAX,[0x00413ab4]
0040631e  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
00406324  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406327  c7806802000001000000 MOV dword ptr [EAX + 0x268],0x1
00406331  eb14                 JMP 0x00406347
00406333  a1b43a4100           MOV EAX,[0x00413ab4]
00406338  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
0040633e  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406341  899868020000         MOV dword ptr [EAX + 0x268],EBX
00406347  8b0db43a4100         MOV ECX,dword ptr [0x00413ab4]
0040634d  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
00406353  50                   PUSH EAX
00406354  a1e8364100           MOV EAX,[0x004136e8]
00406359  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040635c  0510020000           ADD EAX,0x210
00406361  50                   PUSH EAX
00406362  ffd6                 CALL ESI
00406364  a1b43a4100           MOV EAX,[0x00413ab4]
00406369  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
0040636f  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406372  899860020000         MOV dword ptr [EAX + 0x260],EBX
00406378  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
0040637f  7447                 JZ 0x004063c8
00406381  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00406387  50                   PUSH EAX
00406388  ff1570014100         CALL dword ptr [0x00410170]
0040638e  40                   INC EAX
0040638f  50                   PUSH EAX
00406390  e8dc520000           CALL 0x0040b671
00406395  8b15b43a4100         MOV EDX,dword ptr [0x00413ab4]
0040639b  59                   POP ECX
0040639c  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004063a2  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
004063a5  898160020000         MOV dword ptr [ECX + 0x260],EAX
004063ab  8b0de8364100         MOV ECX,dword ptr [0x004136e8]
004063b1  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
004063b7  50                   PUSH EAX
004063b8  a1b43a4100           MOV EAX,[0x00413ab4]
004063bd  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004063c0  ffb060020000         PUSH dword ptr [EAX + 0x260]
004063c6  ffd6                 CALL ESI
004063c8  ff05b43a4100         INC dword ptr [0x00413ab4]
004063ce  e9b8050000           JMP 0x0040698b
004063d3  66a1943b4100         MOV AX,[0x00413b94]
004063d9  395dfc               CMP dword ptr [EBP + -0x4],EBX
004063dc  66898770020000       MOV word ptr [EDI + 0x270],AX
004063e3  7513                 JNZ 0x004063f8
004063e5  66a1943b4100         MOV AX,[0x00413b94]
004063eb  ff8778020000         INC dword ptr [EDI + 0x278]
004063f1  66898776020000       MOV word ptr [EDI + 0x276],AX
004063f8  80bd40f3ffff00       CMP byte ptr [EBP + 0xfffff340],0x0
004063ff  0f8498040000         JZ 0x0040689d
00406405  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
0040640b  50                   PUSH EAX
0040640c  8d870c010000         LEA EAX,[EDI + 0x10c]
00406412  50                   PUSH EAX
00406413  ffd6                 CALL ESI
00406415  66a1943b4100         MOV AX,[0x00413b94]
0040641b  66898772020000       MOV word ptr [EDI + 0x272],AX
00406422  e976040000           JMP 0x0040689d
00406427  33ff                 XOR EDI,EDI
00406429  393d68374100         CMP dword ptr [0x00413768],EDI
0040642f  7e27                 JLE 0x00406458
00406431  a10c3b4100           MOV EAX,[0x00413b0c]
00406436  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00406439  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
0040643f  50                   PUSH EAX
00406440  ffd3                 CALL EBX
00406442  85c0                 TEST EAX,EAX
00406444  a168374100           MOV EAX,[0x00413768]
00406449  7405                 JZ 0x00406450
0040644b  47                   INC EDI
0040644c  3bf8                 CMP EDI,EAX
0040644e  7ce1                 JL 0x00406431
00406450  3bf8                 CMP EDI,EAX
00406452  0f8c46020000         JL 0x0040669e
00406458  6874020000           PUSH 0x274
0040645d  e80f520000           CALL 0x0040b671
00406462  8b1568374100         MOV EDX,dword ptr [0x00413768]
00406468  59                   POP ECX
00406469  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040646f  33ff                 XOR EDI,EDI
00406471  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00406474  a10c3b4100           MOV EAX,[0x00413b0c]
00406479  8b0d68374100         MOV ECX,dword ptr [0x00413768]
0040647f  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406482  6689b86c020000       MOV word ptr [EAX + 0x26c],DI
00406489  a168374100           MOV EAX,[0x00413768]
0040648e  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
00406494  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406497  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040649a  89885c020000         MOV dword ptr [EAX + 0x25c],ECX
004064a0  393d10374100         CMP dword ptr [0x00413710],EDI
004064a6  7419                 JZ 0x004064c1
004064a8  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004064ae  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004064b4  50                   PUSH EAX
004064b5  a168374100           MOV EAX,[0x00413768]
004064ba  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004064bd  ffd6                 CALL ESI
004064bf  eb1b                 JMP 0x004064dc
004064c1  a168374100           MOV EAX,[0x00413768]
004064c6  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004064cc  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004064cf  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004064d5  50                   PUSH EAX
004064d6  ff15f0024100         CALL dword ptr [0x004102f0]
004064dc  393d10374100         CMP dword ptr [0x00413710],EDI
004064e2  741f                 JZ 0x00406503
004064e4  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004064ea  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
004064f0  50                   PUSH EAX
004064f1  a168374100           MOV EAX,[0x00413768]
004064f6  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004064f9  0504010000           ADD EAX,0x104
004064fe  50                   PUSH EAX
004064ff  ffd6                 CALL ESI
00406501  eb21                 JMP 0x00406524
00406503  a168374100           MOV EAX,[0x00413768]
00406508  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040650e  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406511  0504010000           ADD EAX,0x104
00406516  50                   PUSH EAX
00406517  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
0040651d  50                   PUSH EAX
0040651e  ff15f0024100         CALL dword ptr [0x004102f0]
00406524  a10c3b4100           MOV EAX,[0x00413b0c]
00406529  8b0d68374100         MOV ECX,dword ptr [0x00413768]
0040652f  397dfc               CMP dword ptr [EBP + -0x4],EDI
00406532  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406535  6689b866020000       MOV word ptr [EAX + 0x266],DI
0040653c  a10c3b4100           MOV EAX,[0x00413b0c]
00406541  8b0d68374100         MOV ECX,dword ptr [0x00413768]
00406547  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040654a  6689b864020000       MOV word ptr [EAX + 0x264],DI
00406551  a10c3b4100           MOV EAX,[0x00413b0c]
00406556  8b0d68374100         MOV ECX,dword ptr [0x00413768]
0040655c  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040655f  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00406566  66898868020000       MOV word ptr [EAX + 0x268],CX
0040656d  a168374100           MOV EAX,[0x00413768]
00406572  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
00406578  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040657b  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00406582  6689886a020000       MOV word ptr [EAX + 0x26a],CX
00406589  7536                 JNZ 0x004065c1
0040658b  a10c3b4100           MOV EAX,[0x00413b0c]
00406590  8b0d68374100         MOV ECX,dword ptr [0x00413768]
00406596  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406599  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004065a0  6689886e020000       MOV word ptr [EAX + 0x26e],CX
004065a7  a168374100           MOV EAX,[0x00413768]
004065ac  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004065b2  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004065b5  c7807002000001000000 MOV dword ptr [EAX + 0x270],0x1
004065bf  eb15                 JMP 0x004065d6
004065c1  a168374100           MOV EAX,[0x00413768]
004065c6  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004065cc  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004065cf  6689b86e020000       MOV word ptr [EAX + 0x26e],DI
004065d6  397df8               CMP dword ptr [EBP + -0x8],EDI
004065d9  7523                 JNZ 0x004065fe
004065db  80bd40f3ffff00       CMP byte ptr [EBP + 0xfffff340],0x0
004065e2  751a                 JNZ 0x004065fe
004065e4  a168374100           MOV EAX,[0x00413768]
004065e9  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
004065ef  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004065f2  c7806002000001000000 MOV dword ptr [EAX + 0x260],0x1
004065fc  eb14                 JMP 0x00406612
004065fe  a168374100           MOV EAX,[0x00413768]
00406603  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
00406609  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040660c  89b860020000         MOV dword ptr [EAX + 0x260],EDI
00406612  8b0d68374100         MOV ECX,dword ptr [0x00413768]
00406618  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
0040661e  50                   PUSH EAX
0040661f  a10c3b4100           MOV EAX,[0x00413b0c]
00406624  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406627  0508020000           ADD EAX,0x208
0040662c  50                   PUSH EAX
0040662d  ffd6                 CALL ESI
0040662f  a168374100           MOV EAX,[0x00413768]
00406634  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040663a  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040663d  89b858020000         MOV dword ptr [EAX + 0x258],EDI
00406643  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
0040664a  7447                 JZ 0x00406693
0040664c  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00406652  50                   PUSH EAX
00406653  ff1570014100         CALL dword ptr [0x00410170]
00406659  40                   INC EAX
0040665a  50                   PUSH EAX
0040665b  e811500000           CALL 0x0040b671
00406660  8b1568374100         MOV EDX,dword ptr [0x00413768]
00406666  59                   POP ECX
00406667  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040666d  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
00406670  898158020000         MOV dword ptr [ECX + 0x258],EAX
00406676  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040667c  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00406682  50                   PUSH EAX
00406683  a168374100           MOV EAX,[0x00413768]
00406688  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040668b  ffb058020000         PUSH dword ptr [EAX + 0x258]
00406691  ffd6                 CALL ESI
00406693  ff0568374100         INC dword ptr [0x00413768]
00406699  e9ed020000           JMP 0x0040698b
0040669e  a10c3b4100           MOV EAX,[0x00413b0c]
004066a3  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004066aa  c1e702               SHL EDI,0x2
004066ad  837dfc00             CMP dword ptr [EBP + -0x4],0x0
004066b1  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
004066b4  66898868020000       MOV word ptr [EAX + 0x268],CX
004066bb  7524                 JNZ 0x004066e1
004066bd  a10c3b4100           MOV EAX,[0x00413b0c]
004066c2  668b0d943b4100       MOV CX,word ptr [0x00413b94]
004066c9  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
004066cc  6689886e020000       MOV word ptr [EAX + 0x26e],CX
004066d3  a10c3b4100           MOV EAX,[0x00413b0c]
004066d8  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
004066db  ff8070020000         INC dword ptr [EAX + 0x270]
004066e1  80bd40f3ffff00       CMP byte ptr [EBP + 0xfffff340],0x0
004066e8  0f8442020000         JZ 0x00406930
004066ee  8d8540f3ffff         LEA EAX,[EBP + 0xfffff340]
004066f4  50                   PUSH EAX
004066f5  a10c3b4100           MOV EAX,[0x00413b0c]
004066fa  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
004066fd  0504010000           ADD EAX,0x104
00406702  50                   PUSH EAX
00406703  ffd6                 CALL ESI
00406705  a10c3b4100           MOV EAX,[0x00413b0c]
0040670a  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00406711  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00406714  6689886a020000       MOV word ptr [EAX + 0x26a],CX
0040671b  e910020000           JMP 0x00406930
00406720  33ff                 XOR EDI,EDI
00406722  391dd4364100         CMP dword ptr [0x004136d4],EBX
00406728  7e27                 JLE 0x00406751
0040672a  a100374100           MOV EAX,[0x00413700]
0040672f  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00406732  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00406738  50                   PUSH EAX
00406739  ff1564014100         CALL dword ptr [0x00410164]
0040673f  85c0                 TEST EAX,EAX
00406741  a1d4364100           MOV EAX,[0x004136d4]
00406746  7405                 JZ 0x0040674d
00406748  47                   INC EDI
00406749  3bf8                 CMP EDI,EAX
0040674b  7cdd                 JL 0x0040672a
0040674d  3bf8                 CMP EDI,EAX
0040674f  7c22                 JL 0x00406773
00406751  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00406757  50                   PUSH EAX
00406758  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
0040675e  50                   PUSH EAX
0040675f  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00406765  50                   PUSH EAX
00406766  e8ab020000           CALL 0x00406a16
0040676b  83c40c               ADD ESP,0xc
0040676e  e918020000           JMP 0x0040698b
00406773  a100374100           MOV EAX,[0x00413700]
00406778  668b0d943b4100       MOV CX,word ptr [0x00413b94]
0040677f  c1e702               SHL EDI,0x2
00406782  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00406785  66898868020000       MOV word ptr [EAX + 0x268],CX
0040678c  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
00406792  50                   PUSH EAX
00406793  a100374100           MOV EAX,[0x00413700]
00406798  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
0040679b  0508020000           ADD EAX,0x208
004067a0  50                   PUSH EAX
004067a1  ffd6                 CALL ESI
004067a3  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
004067aa  0f84db010000         JZ 0x0040698b
004067b0  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
004067b6  50                   PUSH EAX
004067b7  ff1570014100         CALL dword ptr [0x00410170]
004067bd  40                   INC EAX
004067be  50                   PUSH EAX
004067bf  e8ad4e0000           CALL 0x0040b671
004067c4  59                   POP ECX
004067c5  8b0d00374100         MOV ECX,dword ptr [0x00413700]
004067cb  8b0c0f               MOV ECX,dword ptr [EDI + ECX*0x1]
004067ce  898158020000         MOV dword ptr [ECX + 0x258],EAX
004067d4  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
004067da  50                   PUSH EAX
004067db  a100374100           MOV EAX,[0x00413700]
004067e0  e99b010000           JMP 0x00406980
004067e5  80bd40ffffff00       CMP byte ptr [EBP + 0xffffff40],0x0
004067ec  750d                 JNZ 0x004067fb
004067ee  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
004067f5  0f8490010000         JZ 0x0040698b
004067fb  8b1d64014100         MOV EBX,dword ptr [0x00410164]
00406801  8d8528e3ffff         LEA EAX,[EBP + 0xffffe328]
00406807  50                   PUSH EAX
00406808  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040680e  50                   PUSH EAX
0040680f  ffd3                 CALL EBX
00406811  85c0                 TEST EAX,EAX
00406813  0f84c9000000         JZ 0x004068e2
00406819  8d8534e8ffff         LEA EAX,[EBP + 0xffffe834]
0040681f  50                   PUSH EAX
00406820  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00406826  50                   PUSH EAX
00406827  ffd3                 CALL EBX
00406829  85c0                 TEST EAX,EAX
0040682b  0f84b1000000         JZ 0x004068e2
00406831  ff3538374100         PUSH dword ptr [0x00413738]
00406837  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
0040683d  50                   PUSH EAX
0040683e  ffd3                 CALL EBX
00406840  85c0                 TEST EAX,EAX
00406842  0f849a000000         JZ 0x004068e2
00406848  8d8530e5ffff         LEA EAX,[EBP + 0xffffe530]
0040684e  50                   PUSH EAX
0040684f  8d8540f4ffff         LEA EAX,[EBP + 0xfffff440]
00406855  50                   PUSH EAX
00406856  ffd3                 CALL EBX
00406858  85c0                 TEST EAX,EAX
0040685a  0f8482000000         JZ 0x004068e2
00406860  33db                 XOR EBX,EBX
00406862  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
00406868  53                   PUSH EBX
00406869  53                   PUSH EBX
0040686a  50                   PUSH EAX
0040686b  a1e8364100           MOV EAX,[0x004136e8]
00406870  ff35b43a4100         PUSH dword ptr [0x00413ab4]
00406876  687c020000           PUSH 0x27c
0040687b  ff30                 PUSH dword ptr [EAX]
0040687d  53                   PUSH EBX
0040687e  e8104f0000           CALL 0x0040b793
00406883  8bf8                 MOV EDI,EAX
00406885  83c41c               ADD ESP,0x1c
00406888  3bfb                 CMP EDI,EBX
0040688a  0f84c1feffff         JZ 0x00406751
00406890  66a1943b4100         MOV AX,[0x00413b94]
00406896  66898774020000       MOV word ptr [EDI + 0x274],AX
0040689d  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
004068a3  50                   PUSH EAX
004068a4  8d8710020000         LEA EAX,[EDI + 0x210]
004068aa  50                   PUSH EAX
004068ab  ffd6                 CALL ESI
004068ad  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
004068b4  0f84d1000000         JZ 0x0040698b
004068ba  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
004068c0  50                   PUSH EAX
004068c1  ff1570014100         CALL dword ptr [0x00410170]
004068c7  40                   INC EAX
004068c8  50                   PUSH EAX
004068c9  e8a34d0000           CALL 0x0040b671
004068ce  59                   POP ECX
004068cf  898760020000         MOV dword ptr [EDI + 0x260],EAX
004068d5  8d8d38e9ffff         LEA ECX,[EBP + 0xffffe938]
004068db  51                   PUSH ECX
004068dc  50                   PUSH EAX
004068dd  e9a7000000           JMP 0x00406989
004068e2  33ff                 XOR EDI,EDI
004068e4  393d68374100         CMP dword ptr [0x00413768],EDI
004068ea  0f8e61feffff         JLE 0x00406751
004068f0  a10c3b4100           MOV EAX,[0x00413b0c]
004068f5  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
004068f8  8d8540feffff         LEA EAX,[EBP + 0xfffffe40]
004068fe  50                   PUSH EAX
004068ff  ffd3                 CALL EBX
00406901  85c0                 TEST EAX,EAX
00406903  a168374100           MOV EAX,[0x00413768]
00406908  7405                 JZ 0x0040690f
0040690a  47                   INC EDI
0040690b  3bf8                 CMP EDI,EAX
0040690d  7ce1                 JL 0x004068f0
0040690f  3bf8                 CMP EDI,EAX
00406911  0f8d3afeffff         JGE 0x00406751
00406917  a10c3b4100           MOV EAX,[0x00413b0c]
0040691c  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00406923  c1e702               SHL EDI,0x2
00406926  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00406929  6689886c020000       MOV word ptr [EAX + 0x26c],CX
00406930  8d8540ffffff         LEA EAX,[EBP + 0xffffff40]
00406936  50                   PUSH EAX
00406937  a10c3b4100           MOV EAX,[0x00413b0c]
0040693c  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
0040693f  0508020000           ADD EAX,0x208
00406944  50                   PUSH EAX
00406945  ffd6                 CALL ESI
00406947  80bd38e9ffff00       CMP byte ptr [EBP + 0xffffe938],0x0
0040694e  743b                 JZ 0x0040698b
00406950  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
00406956  50                   PUSH EAX
00406957  ff1570014100         CALL dword ptr [0x00410170]
0040695d  40                   INC EAX
0040695e  50                   PUSH EAX
0040695f  e80d4d0000           CALL 0x0040b671
00406964  59                   POP ECX
00406965  8b0d0c3b4100         MOV ECX,dword ptr [0x00413b0c]
0040696b  8b0c0f               MOV ECX,dword ptr [EDI + ECX*0x1]
0040696e  898158020000         MOV dword ptr [ECX + 0x258],EAX
00406974  8d8538e9ffff         LEA EAX,[EBP + 0xffffe938]
0040697a  50                   PUSH EAX
0040697b  a10c3b4100           MOV EAX,[0x00413b0c]
00406980  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00406983  ffb058020000         PUSH dword ptr [EAX + 0x258]
00406989  ffd6                 CALL ESI
0040698b  837df400             CMP dword ptr [EBP + -0xc],0x0
0040698f  0f840ed8ffff         JZ 0x004041a3
00406995  e9f0d7ffff           JMP 0x0040418a
0040699a  be00010000           MOV ESI,0x100
0040699f  8d8528e2ffff         LEA EAX,[EBP + 0xffffe228]
004069a5  56                   PUSH ESI
004069a6  50                   PUSH EAX
004069a7  6a19                 PUSH 0x19
004069a9  ff35903a4100         PUSH dword ptr [0x00413a90]
004069af  e8e9410000           CALL 0x0040ab9d
004069b4  8d8528e1ffff         LEA EAX,[EBP + 0xffffe128]
004069ba  56                   PUSH ESI
004069bb  50                   PUSH EAX
004069bc  6a43                 PUSH 0x43
004069be  ff35903a4100         PUSH dword ptr [0x00413a90]
004069c4  e8d4410000           CALL 0x0040ab9d
004069c9  a194364100           MOV EAX,[0x00413694]
004069ce  83c420               ADD ESP,0x20
004069d1  3bc3                 CMP EAX,EBX
004069d3  7407                 JZ 0x004069dc
004069d5  50                   PUSH EAX
004069d6  ff1524034100         CALL dword ptr [0x00410324]
004069dc  8d8528e2ffff         LEA EAX,[EBP + 0xffffe228]
004069e2  53                   PUSH EBX
004069e3  50                   PUSH EAX
004069e4  8d8528e1ffff         LEA EAX,[EBP + 0xffffe128]
004069ea  50                   PUSH EAX
004069eb  ff3598364100         PUSH dword ptr [0x00413698]
004069f1  ff1598024100         CALL dword ptr [0x00410298]
004069f7  ff7508               PUSH dword ptr [EBP + 0x8]
004069fa  ff151c014100         CALL dword ptr [0x0041011c]
00406a00  8bc7                 MOV EAX,EDI
00406a02  eb0d                 JMP 0x00406a11
00406a04  33f6                 XOR ESI,ESI
00406a06  ff7508               PUSH dword ptr [EBP + 0x8]
00406a09  ff151c014100         CALL dword ptr [0x0041011c]
00406a0f  8bc6                 MOV EAX,ESI
00406a11  5f                   POP EDI
00406a12  5e                   POP ESI
00406a13  5b                   POP EBX
00406a14  c9                   LEAVE
00406a15  c3                   RET

; ==== FUNCTION FUN_00406a16 entry=00406a16 sig=undefined __cdecl FUN_00406a16(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
00406a16  56                   PUSH ESI
00406a17  57                   PUSH EDI
00406a18  6874020000           PUSH 0x274
00406a1d  e84f4c0000           CALL 0x0040b671
00406a22  8b15d4364100         MOV EDX,dword ptr [0x004136d4]
00406a28  8b3568014100         MOV ESI,dword ptr [0x00410168]
00406a2e  59                   POP ECX
00406a2f  8b0d00374100         MOV ECX,dword ptr [0x00413700]
00406a35  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00406a38  833d1037410000       CMP dword ptr [0x00413710],0x0
00406a3f  7416                 JZ 0x00406a57
00406a41  ff74240c             PUSH dword ptr [ESP + 0xc]
00406a45  a100374100           MOV EAX,[0x00413700]
00406a4a  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406a50  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00406a53  ffd6                 CALL ESI
00406a55  eb18                 JMP 0x00406a6f
00406a57  a100374100           MOV EAX,[0x00413700]
00406a5c  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406a62  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00406a65  ff742410             PUSH dword ptr [ESP + 0x10]
00406a69  ff15f0024100         CALL dword ptr [0x004102f0]
00406a6f  a100374100           MOV EAX,[0x00413700]
00406a74  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406a7a  ff742410             PUSH dword ptr [ESP + 0x10]
00406a7e  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406a81  668b0d943b4100       MOV CX,word ptr [0x00413b94]
00406a88  66898868020000       MOV word ptr [EAX + 0x268],CX
00406a8f  a100374100           MOV EAX,[0x00413700]
00406a94  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406a9a  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406a9d  0508020000           ADD EAX,0x208
00406aa2  50                   PUSH EAX
00406aa3  ffd6                 CALL ESI
00406aa5  a100374100           MOV EAX,[0x00413700]
00406aaa  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406ab0  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00406ab4  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406ab7  83a05802000000       AND dword ptr [EAX + 0x258],0x0
00406abe  803f00               CMP byte ptr [EDI],0x0
00406ac1  743b                 JZ 0x00406afe
00406ac3  57                   PUSH EDI
00406ac4  ff1570014100         CALL dword ptr [0x00410170]
00406aca  40                   INC EAX
00406acb  50                   PUSH EAX
00406acc  e8a04b0000           CALL 0x0040b671
00406ad1  8b15d4364100         MOV EDX,dword ptr [0x004136d4]
00406ad7  59                   POP ECX
00406ad8  8b0d00374100         MOV ECX,dword ptr [0x00413700]
00406ade  57                   PUSH EDI
00406adf  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
00406ae2  898158020000         MOV dword ptr [ECX + 0x258],EAX
00406ae8  a100374100           MOV EAX,[0x00413700]
00406aed  8b0dd4364100         MOV ECX,dword ptr [0x004136d4]
00406af3  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00406af6  ffb058020000         PUSH dword ptr [EAX + 0x258]
00406afc  ffd6                 CALL ESI
00406afe  ff05d4364100         INC dword ptr [0x004136d4]
00406b04  5f                   POP EDI
00406b05  5e                   POP ESI
00406b06  c3                   RET

; ==== FUNCTION FUN_00406b07 entry=00406b07 sig=undefined4 __cdecl FUN_00406b07(char * param_1, int param_2, HFILE param_3, int param_4)
00406b07  ff4c2408             DEC dword ptr [ESP + 0x8]
00406b0b  53                   PUSH EBX
00406b0c  55                   PUSH EBP
00406b0d  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00406b11  56                   PUSH ESI
00406b12  8b3544014100         MOV ESI,dword ptr [0x00410144]
00406b18  57                   PUSH EDI
00406b19  33db                 XOR EBX,EBX
00406b1b  bf00400000           MOV EDI,0x4000
00406b20  a16c374100           MOV EAX,[0x0041376c]
00406b25  3b05a43a4100         CMP EAX,dword ptr [0x00413aa4]
00406b2b  7c22                 JL 0x00406b4f
00406b2d  01058c374100         ADD dword ptr [0x0041378c],EAX
00406b33  57                   PUSH EDI
00406b34  ff3584364100         PUSH dword ptr [0x00413684]
00406b3a  891d6c374100         MOV dword ptr [0x0041376c],EBX
00406b40  ff742424             PUSH dword ptr [ESP + 0x24]
00406b44  ffd6                 CALL ESI
00406b46  3bc3                 CMP EAX,EBX
00406b48  a3a43a4100           MOV [0x00413aa4],EAX
00406b4d  7e45                 JLE 0x00406b94
00406b4f  a184364100           MOV EAX,[0x00413684]
00406b54  8b0d6c374100         MOV ECX,dword ptr [0x0041376c]
00406b5a  8a0408               MOV AL,byte ptr [EAX + ECX*0x1]
00406b5d  3c0d                 CMP AL,0xd
00406b5f  741f                 JZ 0x00406b80
00406b61  3c0a                 CMP AL,0xa
00406b63  740e                 JZ 0x00406b73
00406b65  395c2418             CMP dword ptr [ESP + 0x18],EBX
00406b69  7e08                 JLE 0x00406b73
00406b6b  ff4c2418             DEC dword ptr [ESP + 0x18]
00406b6f  884500               MOV byte ptr [EBP],AL
00406b72  45                   INC EBP
00406b73  a16c374100           MOV EAX,[0x0041376c]
00406b78  40                   INC EAX
00406b79  a36c374100           MOV [0x0041376c],EAX
00406b7e  eba5                 JMP 0x00406b25
00406b80  ff056c374100         INC dword ptr [0x0041376c]
00406b86  3b6c2414             CMP EBP,dword ptr [ESP + 0x14]
00406b8a  750c                 JNZ 0x00406b98
00406b8c  395c2420             CMP dword ptr [ESP + 0x20],EBX
00406b90  7506                 JNZ 0x00406b98
00406b92  eb8c                 JMP 0x00406b20
00406b94  33c0                 XOR EAX,EAX
00406b96  eb03                 JMP 0x00406b9b
00406b98  6a01                 PUSH 0x1
00406b9a  58                   POP EAX
00406b9b  5f                   POP EDI
00406b9c  885d00               MOV byte ptr [EBP],BL
00406b9f  5e                   POP ESI
00406ba0  5d                   POP EBP
00406ba1  5b                   POP EBX
00406ba2  c3                   RET

; ==== FUNCTION FUN_00406ba3 entry=00406ba3 sig=undefined __stdcall FUN_00406ba3(void)
00406ba3  81ec180b0000         SUB ESP,0xb18
00406ba9  8d842418010000       LEA EAX,[ESP + 0x118]
00406bb0  c705c036410001000000 MOV dword ptr [0x004136c0],0x1
00406bba  6858254100           PUSH 0x412558
00406bbf  50                   PUSH EAX
00406bc0  ff1568014100         CALL dword ptr [0x00410168]
00406bc6  6800100000           PUSH 0x1000
00406bcb  e8a14a0000           CALL 0x0040b671
00406bd0  a3ac374100           MOV [0x004137ac],EAX
00406bd5  33c0                 XOR EAX,EAX
00406bd7  663905943b4100       CMP word ptr [0x00413b94],AX
00406bde  59                   POP ECX
00406bdf  7216                 JC 0x00406bf7
00406be1  8b0dac374100         MOV ECX,dword ptr [0x004137ac]
00406be7  83248100             AND dword ptr [ECX + EAX*0x4],0x0
00406beb  40                   INC EAX
00406bec  0fb70d943b4100       MOVZX ECX,word ptr [0x00413b94]
00406bf3  3bc1                 CMP EAX,ECX
00406bf5  7eea                 JLE 0x00406be1
00406bf7  53                   PUSH EBX
00406bf8  55                   PUSH EBP
00406bf9  33db                 XOR EBX,EBX
00406bfb  56                   PUSH ESI
00406bfc  391d8c3a4100         CMP dword ptr [0x00413a8c],EBX
00406c02  8b35e0024100         MOV ESI,dword ptr [0x004102e0]
00406c08  57                   PUSH EDI
00406c09  bfef030000           MOV EDI,0x3ef
00406c0e  0f85fc000000         JNZ 0x00406d10
00406c14  53                   PUSH EBX
00406c15  68ea030000           PUSH 0x3ea
00406c1a  e85ec5ffff           CALL 0x0040317d
00406c1f  53                   PUSH EBX
00406c20  68ec030000           PUSH 0x3ec
00406c25  e853c5ffff           CALL 0x0040317d
00406c2a  bded030000           MOV EBP,0x3ed
00406c2f  6a01                 PUSH 0x1
00406c31  55                   PUSH EBP
00406c32  e846c5ffff           CALL 0x0040317d
00406c37  6a01                 PUSH 0x1
00406c39  57                   PUSH EDI
00406c3a  e83ec5ffff           CALL 0x0040317d
00406c3f  8d842448030000       LEA EAX,[ESP + 0x348]
00406c46  6800010000           PUSH 0x100
00406c4b  50                   PUSH EAX
00406c4c  6a2d                 PUSH 0x2d
00406c4e  ff35903a4100         PUSH dword ptr [0x00413a90]
00406c54  e8443f0000           CALL 0x0040ab9d
00406c59  ff35a83a4100         PUSH dword ptr [0x00413aa8]
00406c5f  8d84245c030000       LEA EAX,[ESP + 0x35c]
00406c66  50                   PUSH EAX
00406c67  8d842460070000       LEA EAX,[ESP + 0x760]
00406c6e  50                   PUSH EAX
00406c6f  ff159c024100         CALL dword ptr [0x0041029c]
00406c75  83c43c               ADD ESP,0x3c
00406c78  8d842428070000       LEA EAX,[ESP + 0x728]
00406c7f  50                   PUSH EAX
00406c80  55                   PUSH EBP
00406c81  ff3590364100         PUSH dword ptr [0x00413690]
00406c87  ff15cc024100         CALL dword ptr [0x004102cc]
00406c8d  53                   PUSH EBX
00406c8e  6a01                 PUSH 0x1
00406c90  ff3590364100         PUSH dword ptr [0x00413690]
00406c96  ffd6                 CALL ESI
00406c98  8b2d84024100         MOV EBP,dword ptr [0x00410284]
00406c9e  50                   PUSH EAX
00406c9f  ffd5                 CALL EBP
00406ca1  53                   PUSH EBX
00406ca2  6a05                 PUSH 0x5
00406ca4  ff3590364100         PUSH dword ptr [0x00413690]
00406caa  ffd6                 CALL ESI
00406cac  50                   PUSH EAX
00406cad  ffd5                 CALL EBP
00406caf  895c2410             MOV dword ptr [ESP + 0x10],EBX
00406cb3  bd203b4100           MOV EBP,0x413b20
00406cb8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00406cbc  83c06b               ADD EAX,0x6b
00406cbf  0fb7c0               MOVZX EAX,AX
00406cc2  50                   PUSH EAX
00406cc3  ff35903a4100         PUSH dword ptr [0x00413a90]
00406cc9  ff154c024100         CALL dword ptr [0x0041024c]
00406ccf  ff442410             INC dword ptr [ESP + 0x10]
00406cd3  894500               MOV dword ptr [EBP],EAX
00406cd6  83c504               ADD EBP,0x4
00406cd9  81fd743b4100         CMP EBP,0x413b74
00406cdf  7cd7                 JL 0x00406cb8
00406ce1  391d80374100         CMP dword ptr [0x00413780],EBX
00406ce7  7416                 JZ 0x00406cff
00406ce9  6a05                 PUSH 0x5
00406ceb  68f60e0000           PUSH 0xef6
00406cf0  ff3590364100         PUSH dword ptr [0x00413690]
00406cf6  ffd6                 CALL ESI
00406cf8  50                   PUSH EAX
00406cf9  ff1554024100         CALL dword ptr [0x00410254]
00406cff  53                   PUSH EBX
00406d00  e821230000           CALL 0x00409026
00406d05  59                   POP ECX
00406d06  c7058c3a410001000000 MOV dword ptr [0x00413a8c],0x1
00406d10  a1c8364100           MOV EAX,[0x004136c8]
00406d15  8b0d803a4100         MOV ECX,dword ptr [0x00413a80]
00406d1b  03c8                 ADD ECX,EAX
00406d1d  8b1d68374100         MOV EBX,dword ptr [0x00413768]
00406d23  030dfc3a4100         ADD ECX,dword ptr [0x00413afc]
00406d29  030d9c3b4100         ADD ECX,dword ptr [0x00413b9c]
00406d2f  030d20374100         ADD ECX,dword ptr [0x00413720]
00406d35  030d74374100         ADD ECX,dword ptr [0x00413774]
00406d3b  03cb                 ADD ECX,EBX
00406d3d  030db43a4100         ADD ECX,dword ptr [0x00413ab4]
00406d43  890df83a4100         MOV dword ptr [0x00413af8],ECX
00406d49  750a                 JNZ 0x00406d55
00406d4b  c705f83a410001000000 MOV dword ptr [0x00413af8],0x1
00406d55  8b2dfc004100         MOV EBP,dword ptr [0x004100fc]
00406d5b  4b                   DEC EBX
00406d5c  85db                 TEST EBX,EBX
00406d5e  0f8ca0000000         JL 0x00406e04
00406d64  8d842428010000       LEA EAX,[ESP + 0x128]
00406d6b  50                   PUSH EAX
00406d6c  ff3554374100         PUSH dword ptr [0x00413754]
00406d72  ff1568014100         CALL dword ptr [0x00410168]
00406d78  a10c3b4100           MOV EAX,[0x00413b0c]
00406d7d  ff3498               PUSH dword ptr [EAX + EBX*0x4]
00406d80  ff3554374100         PUSH dword ptr [0x00413754]
00406d86  ffd5                 CALL EBP
00406d88  ff3554374100         PUSH dword ptr [0x00413754]
00406d8e  57                   PUSH EDI
00406d8f  ff3590364100         PUSH dword ptr [0x00413690]
00406d95  ffd6                 CALL ESI
00406d97  50                   PUSH EAX
00406d98  e83b2b0000           CALL 0x004098d8
00406d9d  ff3554374100         PUSH dword ptr [0x00413754]
00406da3  e87e220000           CALL 0x00409026
00406da8  a10c3b4100           MOV EAX,[0x00413b0c]
00406dad  83c40c               ADD ESP,0xc
00406db0  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00406db3  8b8858020000         MOV ECX,dword ptr [EAX + 0x258]
00406db9  85c9                 TEST ECX,ECX
00406dbb  740b                 JZ 0x00406dc8
00406dbd  51                   PUSH ECX
00406dbe  50                   PUSH EAX
00406dbf  e85f050000           CALL 0x00407323
00406dc4  59                   POP ECX
00406dc5  59                   POP ECX
00406dc6  eb2f                 JMP 0x00406df7
00406dc8  668b886c020000       MOV CX,word ptr [EAX + 0x26c]
00406dcf  6685c9               TEST CX,CX
00406dd2  0fb7c9               MOVZX ECX,CX
00406dd5  7507                 JNZ 0x00406dde
00406dd7  0fb78868020000       MOVZX ECX,word ptr [EAX + 0x268]
00406dde  51                   PUSH ECX
00406ddf  8d8808020000         LEA ECX,[EAX + 0x208]
00406de5  51                   PUSH ECX
00406de6  50                   PUSH EAX
00406de7  e8ca060000           CALL 0x004074b6
00406dec  83c40c               ADD ESP,0xc
00406def  85c0                 TEST EAX,EAX
00406df1  0f85da040000         JNZ 0x004072d1
00406df7  ff05f8364100         INC dword ptr [0x004136f8]
00406dfd  4b                   DEC EBX
00406dfe  0f8960ffffff         JNS 0x00406d64
00406e04  a1b43a4100           MOV EAX,[0x00413ab4]
00406e09  8d58ff               LEA EBX,[EAX + -0x1]
00406e0c  85db                 TEST EBX,EBX
00406e0e  0f8caa000000         JL 0x00406ebe
00406e14  8d842428010000       LEA EAX,[ESP + 0x128]
00406e1b  50                   PUSH EAX
00406e1c  ff3554374100         PUSH dword ptr [0x00413754]
00406e22  ff1568014100         CALL dword ptr [0x00410168]
00406e28  a1e8364100           MOV EAX,[0x004136e8]
00406e2d  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00406e30  83c008               ADD EAX,0x8
00406e33  50                   PUSH EAX
00406e34  ff3554374100         PUSH dword ptr [0x00413754]
00406e3a  ffd5                 CALL EBP
00406e3c  ff3554374100         PUSH dword ptr [0x00413754]
00406e42  57                   PUSH EDI
00406e43  ff3590364100         PUSH dword ptr [0x00413690]
00406e49  ffd6                 CALL ESI
00406e4b  50                   PUSH EAX
00406e4c  e8872a0000           CALL 0x004098d8
00406e51  ff3554374100         PUSH dword ptr [0x00413754]
00406e57  e8ca210000           CALL 0x00409026
00406e5c  a1e8364100           MOV EAX,[0x004136e8]
00406e61  83c40c               ADD ESP,0xc
00406e64  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00406e67  8b8860020000         MOV ECX,dword ptr [EAX + 0x260]
00406e6d  85c9                 TEST ECX,ECX
00406e6f  740e                 JZ 0x00406e7f
00406e71  83c008               ADD EAX,0x8
00406e74  51                   PUSH ECX
00406e75  50                   PUSH EAX
00406e76  e8a8040000           CALL 0x00407323
00406e7b  59                   POP ECX
00406e7c  59                   POP ECX
00406e7d  eb32                 JMP 0x00406eb1
00406e7f  668b8874020000       MOV CX,word ptr [EAX + 0x274]
00406e86  6685c9               TEST CX,CX
00406e89  0fb7c9               MOVZX ECX,CX
00406e8c  7507                 JNZ 0x00406e95
00406e8e  0fb78870020000       MOVZX ECX,word ptr [EAX + 0x270]
00406e95  51                   PUSH ECX
00406e96  8d8810020000         LEA ECX,[EAX + 0x210]
00406e9c  83c008               ADD EAX,0x8
00406e9f  51                   PUSH ECX
00406ea0  50                   PUSH EAX
00406ea1  e810060000           CALL 0x004074b6
00406ea6  83c40c               ADD ESP,0xc
00406ea9  85c0                 TEST EAX,EAX
00406eab  0f8520040000         JNZ 0x004072d1
00406eb1  ff05f8364100         INC dword ptr [0x004136f8]
00406eb7  4b                   DEC EBX
00406eb8  0f8956ffffff         JNS 0x00406e14
00406ebe  a1d4364100           MOV EAX,[0x004136d4]
00406ec3  8d58ff               LEA EBX,[EAX + -0x1]
00406ec6  85db                 TEST EBX,EBX
00406ec8  0f8c91000000         JL 0x00406f5f
00406ece  8d842428010000       LEA EAX,[ESP + 0x128]
00406ed5  50                   PUSH EAX
00406ed6  ff3554374100         PUSH dword ptr [0x00413754]
00406edc  ff1568014100         CALL dword ptr [0x00410168]
00406ee2  a100374100           MOV EAX,[0x00413700]
00406ee7  ff3498               PUSH dword ptr [EAX + EBX*0x4]
00406eea  ff3554374100         PUSH dword ptr [0x00413754]
00406ef0  ffd5                 CALL EBP
00406ef2  ff3554374100         PUSH dword ptr [0x00413754]
00406ef8  57                   PUSH EDI
00406ef9  ff3590364100         PUSH dword ptr [0x00413690]
00406eff  ffd6                 CALL ESI
00406f01  50                   PUSH EAX
00406f02  e8d1290000           CALL 0x004098d8
00406f07  ff3554374100         PUSH dword ptr [0x00413754]
00406f0d  e814210000           CALL 0x00409026
00406f12  a100374100           MOV EAX,[0x00413700]
00406f17  83c40c               ADD ESP,0xc
00406f1a  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00406f1d  8b8858020000         MOV ECX,dword ptr [EAX + 0x258]
00406f23  85c9                 TEST ECX,ECX
00406f25  740b                 JZ 0x00406f32
00406f27  51                   PUSH ECX
00406f28  50                   PUSH EAX
00406f29  e8f5030000           CALL 0x00407323
00406f2e  59                   POP ECX
00406f2f  59                   POP ECX
00406f30  eb20                 JMP 0x00406f52
00406f32  668b8868020000       MOV CX,word ptr [EAX + 0x268]
00406f39  51                   PUSH ECX
00406f3a  8d8808020000         LEA ECX,[EAX + 0x208]
00406f40  51                   PUSH ECX
00406f41  50                   PUSH EAX
00406f42  e86f050000           CALL 0x004074b6
00406f47  83c40c               ADD ESP,0xc
00406f4a  85c0                 TEST EAX,EAX
00406f4c  0f857f030000         JNZ 0x004072d1
00406f52  ff05f8364100         INC dword ptr [0x004136f8]
00406f58  4b                   DEC EBX
00406f59  0f896fffffff         JNS 0x00406ece
00406f5f  33f6                 XOR ESI,ESI
00406f61  3935b8364100         CMP dword ptr [0x004136b8],ESI
00406f67  7e5e                 JLE 0x00406fc7
00406f69  33ff                 XOR EDI,EDI
00406f6b  393d24374100         CMP dword ptr [0x00413724],EDI
00406f71  7556                 JNZ 0x00406fc9
00406f73  a144374100           MOV EAX,[0x00413744]
00406f78  6a01                 PUSH 0x1
00406f7a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406f7d  3938                 CMP dword ptr [EAX],EDI
00406f7f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00406f82  ff700c               PUSH dword ptr [EAX + 0xc]
00406f85  7419                 JZ 0x00406fa0
00406f87  8d8108010000         LEA EAX,[ECX + 0x108]
00406f8d  50                   PUSH EAX
00406f8e  8d4108               LEA EAX,[ECX + 0x8]
00406f91  50                   PUSH EAX
00406f92  ffb118120000         PUSH dword ptr [ECX + 0x1218]
00406f98  ffb114120000         PUSH dword ptr [ECX + 0x1214]
00406f9e  eb14                 JMP 0x00406fb4
00406fa0  8d910c010000         LEA EDX,[ECX + 0x10c]
00406fa6  52                   PUSH EDX
00406fa7  8d5108               LEA EDX,[ECX + 0x8]
00406faa  52                   PUSH EDX
00406fab  ff7004               PUSH dword ptr [EAX + 0x4]
00406fae  ffb118020000         PUSH dword ptr [ECX + 0x218]
00406fb4  e8de0a0000           CALL 0x00407a97
00406fb9  83c418               ADD ESP,0x18
00406fbc  46                   INC ESI
00406fbd  3b35b8364100         CMP ESI,dword ptr [0x004136b8]
00406fc3  7ca6                 JL 0x00406f6b
00406fc5  eb02                 JMP 0x00406fc9
00406fc7  33ff                 XOR EDI,EDI
00406fc9  33f6                 XOR ESI,ESI
00406fcb  393db43a4100         CMP dword ptr [0x00413ab4],EDI
00406fd1  7e3e                 JLE 0x00407011
00406fd3  393d24374100         CMP dword ptr [0x00413724],EDI
00406fd9  7536                 JNZ 0x00407011
00406fdb  a1e8364100           MOV EAX,[0x004136e8]
00406fe0  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
00406fe3  80790800             CMP byte ptr [ECX + 0x8],0x0
00406fe7  8d4108               LEA EAX,[ECX + 0x8]
00406fea  741c                 JZ 0x00407008
00406fec  6639b96c020000       CMP word ptr [ECX + 0x26c],DI
00406ff3  7613                 JBE 0x00407008
00406ff5  6a01                 PUSH 0x1
00406ff7  50                   PUSH EAX
00406ff8  8d842430010000       LEA EAX,[ESP + 0x130]
00406fff  50                   PUSH EAX
00407000  e8c52e0000           CALL 0x00409eca
00407005  83c40c               ADD ESP,0xc
00407008  46                   INC ESI
00407009  3b35b43a4100         CMP ESI,dword ptr [0x00413ab4]
0040700f  7cc2                 JL 0x00406fd3
00407011  33f6                 XOR ESI,ESI
00407013  393d68374100         CMP dword ptr [0x00413768],EDI
00407019  7e3a                 JLE 0x00407055
0040701b  393d24374100         CMP dword ptr [0x00413724],EDI
00407021  7532                 JNZ 0x00407055
00407023  a10c3b4100           MOV EAX,[0x00413b0c]
00407028  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040702b  803800               CMP byte ptr [EAX],0x0
0040702e  741c                 JZ 0x0040704c
00407030  6639b864020000       CMP word ptr [EAX + 0x264],DI
00407037  7613                 JBE 0x0040704c
00407039  6a01                 PUSH 0x1
0040703b  50                   PUSH EAX
0040703c  8d842430010000       LEA EAX,[ESP + 0x130]
00407043  50                   PUSH EAX
00407044  e8812e0000           CALL 0x00409eca
00407049  83c40c               ADD ESP,0xc
0040704c  46                   INC ESI
0040704d  3b3568374100         CMP ESI,dword ptr [0x00413768]
00407053  7cc6                 JL 0x0040701b
00407055  393d943a4100         CMP dword ptr [0x00413a94],EDI
0040705b  0f8470020000         JZ 0x004072d1
00407061  0fb705943b4100       MOVZX EAX,word ptr [0x00413b94]
00407068  3bc7                 CMP EAX,EDI
0040706a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040706e  0f8c5d020000         JL 0x004072d1
00407074  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00407078  8be8                 MOV EBP,EAX
0040707a  a1a4364100           MOV EAX,[0x004136a4]
0040707f  c1e502               SHL EBP,0x2
00407082  03c5                 ADD EAX,EBP
00407084  8b08                 MOV ECX,dword ptr [EAX]
00407086  3bcf                 CMP ECX,EDI
00407088  0f8414020000         JZ 0x004072a2
0040708e  8b15ac374100         MOV EDX,dword ptr [0x004137ac]
00407094  393c2a               CMP dword ptr [EDX + EBP*0x1],EDI
00407097  0f8405020000         JZ 0x004072a2
0040709d  803900               CMP byte ptr [ECX],0x0
004070a0  0f84fc010000         JZ 0x004072a2
004070a6  8b30                 MOV ESI,dword ptr [EAX]
004070a8  8d8c2428020000       LEA ECX,[ESP + 0x228]
004070af  8a06                 MOV AL,byte ptr [ESI]
004070b1  84c0                 TEST AL,AL
004070b3  7425                 JZ 0x004070da
004070b5  3c7c                 CMP AL,0x7c
004070b7  740b                 JZ 0x004070c4
004070b9  8801                 MOV byte ptr [ECX],AL
004070bb  8a4601               MOV AL,byte ptr [ESI + 0x1]
004070be  41                   INC ECX
004070bf  46                   INC ESI
004070c0  84c0                 TEST AL,AL
004070c2  75f1                 JNZ 0x004070b5
004070c4  8d842428020000       LEA EAX,[ESP + 0x228]
004070cb  3bc8                 CMP ECX,EAX
004070cd  760b                 JBE 0x004070da
004070cf  8079ff20             CMP byte ptr [ECX + -0x1],0x20
004070d3  8d41ff               LEA EAX,[ECX + -0x1]
004070d6  7502                 JNZ 0x004070da
004070d8  8bc8                 MOV ECX,EAX
004070da  802100               AND byte ptr [ECX],0x0
004070dd  803e00               CMP byte ptr [ESI],0x0
004070e0  7401                 JZ 0x004070e3
004070e2  46                   INC ESI
004070e3  833d1c31410001       CMP dword ptr [0x0041311c],0x1
004070ea  7e0f                 JLE 0x004070fb
004070ec  0fbe06               MOVSX EAX,byte ptr [ESI]
004070ef  6a08                 PUSH 0x8
004070f1  50                   PUSH EAX
004070f2  e887510000           CALL 0x0040c27e
004070f7  59                   POP ECX
004070f8  59                   POP ECX
004070f9  eb0f                 JMP 0x0040710a
004070fb  0fbe06               MOVSX EAX,byte ptr [ESI]
004070fe  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
00407104  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00407107  83e008               AND EAX,0x8
0040710a  3bc7                 CMP EAX,EDI
0040710c  75d4                 JNZ 0x004070e2
0040710e  8d842428020000       LEA EAX,[ESP + 0x228]
00407115  57                   PUSH EDI
00407116  50                   PUSH EAX
00407117  e817380000           CALL 0x0040a933
0040711c  59                   POP ECX
0040711d  85c0                 TEST EAX,EAX
0040711f  59                   POP ECX
00407120  0f85d4000000         JNZ 0x004071fa
00407126  8d842428020000       LEA EAX,[ESP + 0x228]
0040712d  57                   PUSH EDI
0040712e  50                   PUSH EAX
0040712f  ff1550014100         CALL dword ptr [0x00410150]
00407135  8bf8                 MOV EDI,EAX
00407137  83ffff               CMP EDI,-0x1
0040713a  0f84ba000000         JZ 0x004071fa
00407140  8d442420             LEA EAX,[ESP + 0x20]
00407144  33db                 XOR EBX,EBX
00407146  50                   PUSH EAX
00407147  53                   PUSH EBX
00407148  53                   PUSH EBX
00407149  57                   PUSH EDI
0040714a  ff1540014100         CALL dword ptr [0x00410140]
00407150  8d442418             LEA EAX,[ESP + 0x18]
00407154  50                   PUSH EAX
00407155  8d442424             LEA EAX,[ESP + 0x24]
00407159  50                   PUSH EAX
0040715a  ff1538014100         CALL dword ptr [0x00410138]
00407160  8d442414             LEA EAX,[ESP + 0x14]
00407164  50                   PUSH EAX
00407165  8d44241a             LEA EAX,[ESP + 0x1a]
00407169  50                   PUSH EAX
0040716a  8d442420             LEA EAX,[ESP + 0x20]
0040716e  50                   PUSH EAX
0040716f  ff1548014100         CALL dword ptr [0x00410148]
00407175  6a02                 PUSH 0x2
00407177  53                   PUSH EBX
00407178  57                   PUSH EDI
00407179  ff154c014100         CALL dword ptr [0x0041014c]
0040717f  57                   PUSH EDI
00407180  8bd8                 MOV EBX,EAX
00407182  ff151c014100         CALL dword ptr [0x0041011c]
00407188  0fb74c2416           MOVZX ECX,word ptr [ESP + 0x16]
0040718d  8bc1                 MOV EAX,ECX
0040718f  6a64                 PUSH 0x64
00407191  c1e809               SHR EAX,0x9
00407194  83c050               ADD EAX,0x50
00407197  5f                   POP EDI
00407198  99                   CDQ
00407199  f7ff                 IDIV EDI
0040719b  83fa3c               CMP EDX,0x3c
0040719e  7308                 JNC 0x004071a8
004071a0  81c2d0070000         ADD EDX,0x7d0
004071a6  eb06                 JMP 0x004071ae
004071a8  81c26c070000         ADD EDX,0x76c
004071ae  0fb7442414           MOVZX EAX,word ptr [ESP + 0x14]
004071b3  8bf8                 MOV EDI,EAX
004071b5  53                   PUSH EBX
004071b6  83e71f               AND EDI,0x1f
004071b9  d1e7                 SHL EDI,0x1
004071bb  57                   PUSH EDI
004071bc  8bf8                 MOV EDI,EAX
004071be  c1ef05               SHR EDI,0x5
004071c1  83e73f               AND EDI,0x3f
004071c4  c1e80b               SHR EAX,0xb
004071c7  57                   PUSH EDI
004071c8  50                   PUSH EAX
004071c9  8bc1                 MOV EAX,ECX
004071cb  52                   PUSH EDX
004071cc  c1e905               SHR ECX,0x5
004071cf  83e01f               AND EAX,0x1f
004071d2  83e10f               AND ECX,0xf
004071d5  50                   PUSH EAX
004071d6  51                   PUSH ECX
004071d7  8d442444             LEA EAX,[ESP + 0x44]
004071db  6830254100           PUSH 0x412530
004071e0  50                   PUSH EAX
004071e1  ff159c024100         CALL dword ptr [0x0041029c]
004071e7  83c424               ADD ESP,0x24
004071ea  8d442428             LEA EAX,[ESP + 0x28]
004071ee  56                   PUSH ESI
004071ef  50                   PUSH EAX
004071f0  ff1560014100         CALL dword ptr [0x00410160]
004071f6  85c0                 TEST EAX,EAX
004071f8  7460                 JZ 0x0040725a
004071fa  8d842428020000       LEA EAX,[ESP + 0x228]
00407201  56                   PUSH ESI
00407202  a314374100           MOV [0x00413714],EAX
00407207  8d44242c             LEA EAX,[ESP + 0x2c]
0040720b  50                   PUSH EAX
0040720c  ff1568014100         CALL dword ptr [0x00410168]
00407212  807c242800           CMP byte ptr [ESP + 0x28],0x0
00407217  8d442428             LEA EAX,[ESP + 0x28]
0040721b  740e                 JZ 0x0040722b
0040721d  80387c               CMP byte ptr [EAX],0x7c
00407220  7503                 JNZ 0x00407225
00407222  c6002f               MOV byte ptr [EAX],0x2f
00407225  40                   INC EAX
00407226  803800               CMP byte ptr [EAX],0x0
00407229  75f2                 JNZ 0x0040721d
0040722b  33ff                 XOR EDI,EDI
0040722d  8d442428             LEA EAX,[ESP + 0x28]
00407231  57                   PUSH EDI
00407232  68c1264000           PUSH 0x4026c1
00407237  ff3590364100         PUSH dword ptr [0x00413690]
0040723d  a378374100           MOV [0x00413778],EAX
00407242  6a6b                 PUSH 0x6b
00407244  ff35903a4100         PUSH dword ptr [0x00413a90]
0040724a  ff1534034100         CALL dword ptr [0x00410334]
00407250  83f802               CMP EAX,0x2
00407253  7459                 JZ 0x004072ae
00407255  e9b4feffff           JMP 0x0040710e
0040725a  a1ac374100           MOV EAX,[0x004137ac]
0040725f  ff3428               PUSH dword ptr [EAX + EBP*0x1]
00407262  8d44242c             LEA EAX,[ESP + 0x2c]
00407266  6828254100           PUSH 0x412528
0040726b  50                   PUSH EAX
0040726c  ff159c024100         CALL dword ptr [0x0041029c]
00407272  8d442434             LEA EAX,[ESP + 0x34]
00407276  50                   PUSH EAX
00407277  8d842438020000       LEA EAX,[ESP + 0x238]
0040727e  50                   PUSH EAX
0040727f  e8174b0000           CALL 0x0040bd9b
00407284  a1ac374100           MOV EAX,[0x004137ac]
00407289  83c414               ADD ESP,0x14
0040728c  ff3428               PUSH dword ptr [EAX + EBP*0x1]
0040728f  ff15f0004100         CALL dword ptr [0x004100f0]
00407295  a1a4364100           MOV EAX,[0x004136a4]
0040729a  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
0040729d  802000               AND byte ptr [EAX],0x0
004072a0  33ff                 XOR EDI,EDI
004072a2  ff4c2410             DEC dword ptr [ESP + 0x10]
004072a6  0f89c8fdffff         JNS 0x00407074
004072ac  eb23                 JMP 0x004072d1
004072ae  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004072b2  3bf7                 CMP ESI,EDI
004072b4  7c1b                 JL 0x004072d1
004072b6  a1a4364100           MOV EAX,[0x004136a4]
004072bb  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004072be  3bc7                 CMP EAX,EDI
004072c0  740c                 JZ 0x004072ce
004072c2  803800               CMP byte ptr [EAX],0x0
004072c5  7407                 JZ 0x004072ce
004072c7  50                   PUSH EAX
004072c8  ff15f0004100         CALL dword ptr [0x004100f0]
004072ce  4e                   DEC ESI
004072cf  79e5                 JNS 0x004072b6
004072d1  5f                   POP EDI
004072d2  5e                   POP ESI
004072d3  5d                   POP EBP
004072d4  5b                   POP EBX
004072d5  81c4180b0000         ADD ESP,0xb18
004072db  c3                   RET

; ==== FUNCTION FUN_004072dc entry=004072dc sig=char * __cdecl FUN_004072dc(char * param_1, char * param_2)
004072dc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004072e0  803820               CMP byte ptr [EAX],0x20
004072e3  7503                 JNZ 0x004072e8
004072e5  40                   INC EAX
004072e6  ebf8                 JMP 0x004072e0
004072e8  8a08                 MOV CL,byte ptr [EAX]
004072ea  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004072ee  56                   PUSH ESI
004072ef  33f6                 XOR ESI,ESI
004072f1  84c9                 TEST CL,CL
004072f3  7423                 JZ 0x00407318
004072f5  80f97c               CMP CL,0x7c
004072f8  7417                 JZ 0x00407311
004072fa  880a                 MOV byte ptr [EDX],CL
004072fc  80e920               SUB CL,0x20
004072ff  f6d9                 NEG CL
00407301  1bc9                 SBB ECX,ECX
00407303  f7d1                 NOT ECX
00407305  23ca                 AND ECX,EDX
00407307  42                   INC EDX
00407308  40                   INC EAX
00407309  8bf1                 MOV ESI,ECX
0040730b  8a08                 MOV CL,byte ptr [EAX]
0040730d  84c9                 TEST CL,CL
0040730f  75e4                 JNZ 0x004072f5
00407311  85f6                 TEST ESI,ESI
00407313  7403                 JZ 0x00407318
00407315  802600               AND byte ptr [ESI],0x0
00407318  802200               AND byte ptr [EDX],0x0
0040731b  80387c               CMP byte ptr [EAX],0x7c
0040731e  5e                   POP ESI
0040731f  7501                 JNZ 0x00407322
00407321  40                   INC EAX
00407322  c3                   RET

; ==== FUNCTION FUN_00407323 entry=00407323 sig=undefined __cdecl FUN_00407323(LPCSTR param_1, char * param_2)
00407323  55                   PUSH EBP
00407324  8bec                 MOV EBP,ESP
00407326  81ec18040000         SUB ESP,0x418
0040732c  53                   PUSH EBX
0040732d  33db                 XOR EBX,EBX
0040732f  53                   PUSH EBX
00407330  ff1560034100         CALL dword ptr [0x00410360]
00407336  85c0                 TEST EAX,EAX
00407338  0f8575010000         JNZ 0x004074b3
0040733e  8d45fc               LEA EAX,[EBP + -0x4]
00407341  50                   PUSH EAX
00407342  68f8044100           PUSH 0x4104f8
00407347  6a01                 PUSH 0x1
00407349  53                   PUSH EBX
0040734a  6878034100           PUSH 0x410378
0040734f  ff155c034100         CALL dword ptr [0x0041035c]
00407355  85c0                 TEST EAX,EAX
00407357  0f8550010000         JNZ 0x004074ad
0040735d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407360  8d55f8               LEA EDX,[EBP + -0x8]
00407363  52                   PUSH EDX
00407364  68d8074100           PUSH 0x4107d8
00407369  8b08                 MOV ECX,dword ptr [EAX]
0040736b  50                   PUSH EAX
0040736c  ff11                 CALL dword ptr [ECX]
0040736e  85c0                 TEST EAX,EAX
00407370  0f852e010000         JNZ 0x004074a4
00407376  56                   PUSH ESI
00407377  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
0040737d  6804010000           PUSH 0x104
00407382  50                   PUSH EAX
00407383  6aff                 PUSH -0x1
00407385  ff7508               PUSH dword ptr [EBP + 0x8]
00407388  53                   PUSH EBX
00407389  53                   PUSH EBX
0040738a  ff153c014100         CALL dword ptr [0x0041013c]
00407390  ff750c               PUSH dword ptr [EBP + 0xc]
00407393  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00407399  50                   PUSH EAX
0040739a  e83dffffff           CALL 0x004072dc
0040739f  59                   POP ECX
004073a0  8bf0                 MOV ESI,EAX
004073a2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004073a5  59                   POP ECX
004073a6  8d95f0fdffff         LEA EDX,[EBP + 0xfffffdf0]
004073ac  8b08                 MOV ECX,dword ptr [EAX]
004073ae  52                   PUSH EDX
004073af  50                   PUSH EAX
004073b0  ff5150               CALL dword ptr [ECX + 0x50]
004073b3  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
004073b9  56                   PUSH ESI
004073ba  50                   PUSH EAX
004073bb  e81cffffff           CALL 0x004072dc
004073c0  59                   POP ECX
004073c1  8bf0                 MOV ESI,EAX
004073c3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004073c6  59                   POP ECX
004073c7  8d95f0fdffff         LEA EDX,[EBP + 0xfffffdf0]
004073cd  8b08                 MOV ECX,dword ptr [EAX]
004073cf  52                   PUSH EDX
004073d0  50                   PUSH EAX
004073d1  ff5124               CALL dword ptr [ECX + 0x24]
004073d4  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
004073da  56                   PUSH ESI
004073db  50                   PUSH EAX
004073dc  e8fbfeffff           CALL 0x004072dc
004073e1  8bf0                 MOV ESI,EAX
004073e3  56                   PUSH ESI
004073e4  e8954f0000           CALL 0x0040c37e
004073e9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004073ec  83c40c               ADD ESP,0xc
004073ef  8b11                 MOV EDX,dword ptr [ECX]
004073f1  50                   PUSH EAX
004073f2  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
004073f8  50                   PUSH EAX
004073f9  51                   PUSH ECX
004073fa  ff5244               CALL dword ptr [EDX + 0x44]
004073fd  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00407403  56                   PUSH ESI
00407404  50                   PUSH EAX
00407405  e8d2feffff           CALL 0x004072dc
0040740a  50                   PUSH EAX
0040740b  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00407411  50                   PUSH EAX
00407412  e8c5feffff           CALL 0x004072dc
00407417  8bf0                 MOV ESI,EAX
00407419  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
0040741f  50                   PUSH EAX
00407420  e8594f0000           CALL 0x0040c37e
00407425  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00407428  83c414               ADD ESP,0x14
0040742b  83e007               AND EAX,0x7
0040742e  8b11                 MOV EDX,dword ptr [ECX]
00407430  50                   PUSH EAX
00407431  51                   PUSH ECX
00407432  ff523c               CALL dword ptr [EDX + 0x3c]
00407435  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
0040743b  56                   PUSH ESI
0040743c  50                   PUSH EAX
0040743d  e89afeffff           CALL 0x004072dc
00407442  8bf0                 MOV ESI,EAX
00407444  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
0040744a  50                   PUSH EAX
0040744b  e82e4f0000           CALL 0x0040c37e
00407450  83c40c               ADD ESP,0xc
00407453  3ac3                 CMP AL,BL
00407455  740a                 JZ 0x00407461
00407457  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040745a  50                   PUSH EAX
0040745b  51                   PUSH ECX
0040745c  8b11                 MOV EDX,dword ptr [ECX]
0040745e  ff5234               CALL dword ptr [EDX + 0x34]
00407461  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00407467  56                   PUSH ESI
00407468  50                   PUSH EAX
00407469  e86efeffff           CALL 0x004072dc
0040746e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407471  59                   POP ECX
00407472  59                   POP ECX
00407473  8d95f0fdffff         LEA EDX,[EBP + 0xfffffdf0]
00407479  8b08                 MOV ECX,dword ptr [EAX]
0040747b  52                   PUSH EDX
0040747c  50                   PUSH EAX
0040747d  ff512c               CALL dword ptr [ECX + 0x2c]
00407480  ff7508               PUSH dword ptr [EBP + 0x8]
00407483  e87b490000           CALL 0x0040be03
00407488  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040748b  59                   POP ECX
0040748c  8d95e8fbffff         LEA EDX,[EBP + 0xfffffbe8]
00407492  53                   PUSH EBX
00407493  8b08                 MOV ECX,dword ptr [EAX]
00407495  52                   PUSH EDX
00407496  50                   PUSH EAX
00407497  ff5118               CALL dword ptr [ECX + 0x18]
0040749a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040749d  50                   PUSH EAX
0040749e  8b08                 MOV ECX,dword ptr [EAX]
004074a0  ff5108               CALL dword ptr [ECX + 0x8]
004074a3  5e                   POP ESI
004074a4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004074a7  50                   PUSH EAX
004074a8  8b08                 MOV ECX,dword ptr [EAX]
004074aa  ff5108               CALL dword ptr [ECX + 0x8]
004074ad  ff1558034100         CALL dword ptr [0x00410358]
004074b3  5b                   POP EBX
004074b4  c9                   LEAVE
004074b5  c3                   RET

; ==== FUNCTION FUN_004074b6 entry=004074b6 sig=undefined4 __cdecl FUN_004074b6(LPCSTR param_1, byte * param_2, ushort param_3)
004074b6  55                   PUSH EBP
004074b7  8bec                 MOV EBP,ESP
004074b9  81ecac050000         SUB ESP,0x5ac
004074bf  56                   PUSH ESI
004074c0  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004074c3  56                   PUSH ESI
004074c4  ff1570014100         CALL dword ptr [0x00410170]
004074ca  83f815               CMP EAX,0x15
004074cd  7d07                 JGE 0x004074d6
004074cf  33c0                 XOR EAX,EAX
004074d1  e9be050000           JMP 0x00407a94
004074d6  8365f400             AND dword ptr [EBP + -0xc],0x0
004074da  8365fc00             AND dword ptr [EBP + -0x4],0x0
004074de  833d1c31410001       CMP dword ptr [0x0041311c],0x1
004074e5  7e0f                 JLE 0x004074f6
004074e7  0fbe06               MOVSX EAX,byte ptr [ESI]
004074ea  6a08                 PUSH 0x8
004074ec  50                   PUSH EAX
004074ed  e88c4d0000           CALL 0x0040c27e
004074f2  59                   POP ECX
004074f3  59                   POP ECX
004074f4  eb0f                 JMP 0x00407505
004074f6  0fbe06               MOVSX EAX,byte ptr [ESI]
004074f9  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
004074ff  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00407502  83e008               AND EAX,0x8
00407505  85c0                 TEST EAX,EAX
00407507  7403                 JZ 0x0040750c
00407509  46                   INC ESI
0040750a  ebd2                 JMP 0x004074de
0040750c  53                   PUSH EBX
0040750d  8d4606               LEA EAX,[ESI + 0x6]
00407510  57                   PUSH EDI
00407511  50                   PUSH EAX
00407512  e8674e0000           CALL 0x0040c37e
00407517  8bf8                 MOV EDI,EAX
00407519  8d4603               LEA EAX,[ESI + 0x3]
0040751c  50                   PUSH EAX
0040751d  81efbc070000         SUB EDI,0x7bc
00407523  e8564e0000           CALL 0x0040c37e
00407528  8bd8                 MOV EBX,EAX
0040752a  56                   PUSH ESI
0040752b  83e31f               AND EBX,0x1f
0040752e  e84b4e0000           CALL 0x0040c37e
00407533  83e00f               AND EAX,0xf
00407536  c1e704               SHL EDI,0x4
00407539  0bc7                 OR EAX,EDI
0040753b  c1e005               SHL EAX,0x5
0040753e  0bd8                 OR EBX,EAX
00407540  8d4610               LEA EAX,[ESI + 0x10]
00407543  50                   PUSH EAX
00407544  895df0               MOV dword ptr [EBP + -0x10],EBX
00407547  e8324e0000           CALL 0x0040c37e
0040754c  8bf8                 MOV EDI,EAX
0040754e  8d460d               LEA EAX,[ESI + 0xd]
00407551  50                   PUSH EAX
00407552  83e73f               AND EDI,0x3f
00407555  e8244e0000           CALL 0x0040c37e
0040755a  c1e006               SHL EAX,0x6
0040755d  0bf8                 OR EDI,EAX
0040755f  8d4613               LEA EAX,[ESI + 0x13]
00407562  50                   PUSH EAX
00407563  c1e705               SHL EDI,0x5
00407566  e8134e0000           CALL 0x0040c37e
0040756b  99                   CDQ
0040756c  2bc2                 SUB EAX,EDX
0040756e  83c418               ADD ESP,0x18
00407571  d1f8                 SAR EAX,0x1
00407573  83e01f               AND EAX,0x1f
00407576  0bf8                 OR EDI,EAX
00407578  897de8               MOV dword ptr [EBP + -0x18],EDI
0040757b  8a06                 MOV AL,byte ptr [ESI]
0040757d  84c0                 TEST AL,AL
0040757f  7407                 JZ 0x00407588
00407581  3c7c                 CMP AL,0x7c
00407583  7403                 JZ 0x00407588
00407585  46                   INC ESI
00407586  ebf3                 JMP 0x0040757b
00407588  803e00               CMP byte ptr [ESI],0x0
0040758b  7401                 JZ 0x0040758e
0040758d  46                   INC ESI
0040758e  8a06                 MOV AL,byte ptr [ESI]
00407590  84c0                 TEST AL,AL
00407592  7404                 JZ 0x00407598
00407594  3c7c                 CMP AL,0x7c
00407596  75f5                 JNZ 0x0040758d
00407598  803e00               CMP byte ptr [ESI],0x0
0040759b  7401                 JZ 0x0040759e
0040759d  46                   INC ESI
0040759e  6a01                 PUSH 0x1
004075a0  5f                   POP EDI
004075a1  6a08                 PUSH 0x8
004075a3  5b                   POP EBX
004075a4  393d1c314100         CMP dword ptr [0x0041311c],EDI
004075aa  7e0e                 JLE 0x004075ba
004075ac  0fbe06               MOVSX EAX,byte ptr [ESI]
004075af  53                   PUSH EBX
004075b0  50                   PUSH EAX
004075b1  e8c84c0000           CALL 0x0040c27e
004075b6  59                   POP ECX
004075b7  59                   POP ECX
004075b8  eb0e                 JMP 0x004075c8
004075ba  0fbe06               MOVSX EAX,byte ptr [ESI]
004075bd  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
004075c3  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
004075c6  23c3                 AND EAX,EBX
004075c8  85c0                 TEST EAX,EAX
004075ca  7403                 JZ 0x004075cf
004075cc  46                   INC ESI
004075cd  ebd5                 JMP 0x004075a4
004075cf  8a06                 MOV AL,byte ptr [ESI]
004075d1  84c0                 TEST AL,AL
004075d3  7407                 JZ 0x004075dc
004075d5  3c7c                 CMP AL,0x7c
004075d7  7403                 JZ 0x004075dc
004075d9  46                   INC ESI
004075da  ebf3                 JMP 0x004075cf
004075dc  803e00               CMP byte ptr [ESI],0x0
004075df  7401                 JZ 0x004075e2
004075e1  46                   INC ESI
004075e2  56                   PUSH ESI
004075e3  e80b4d0000           CALL 0x0040c2f3
004075e8  59                   POP ECX
004075e9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
004075ec  8a06                 MOV AL,byte ptr [ESI]
004075ee  84c0                 TEST AL,AL
004075f0  7407                 JZ 0x004075f9
004075f2  3c7c                 CMP AL,0x7c
004075f4  7403                 JZ 0x004075f9
004075f6  46                   INC ESI
004075f7  ebf3                 JMP 0x004075ec
004075f9  803e00               CMP byte ptr [ESI],0x0
004075fc  7401                 JZ 0x004075ff
004075fe  46                   INC ESI
004075ff  393d1c314100         CMP dword ptr [0x0041311c],EDI
00407605  7e0e                 JLE 0x00407615
00407607  0fbe06               MOVSX EAX,byte ptr [ESI]
0040760a  53                   PUSH EBX
0040760b  50                   PUSH EAX
0040760c  e86d4c0000           CALL 0x0040c27e
00407611  59                   POP ECX
00407612  59                   POP ECX
00407613  eb0e                 JMP 0x00407623
00407615  0fbe06               MOVSX EAX,byte ptr [ESI]
00407618  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040761e  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00407621  23c3                 AND EAX,EBX
00407623  85c0                 TEST EAX,EAX
00407625  75d7                 JNZ 0x004075fe
00407627  2145ec               AND dword ptr [EBP + -0x14],EAX
0040762a  bb07010000           MOV EBX,0x107
0040762f  393d1c314100         CMP dword ptr [0x0041311c],EDI
00407635  7e0e                 JLE 0x00407645
00407637  0fbe06               MOVSX EAX,byte ptr [ESI]
0040763a  53                   PUSH EBX
0040763b  50                   PUSH EAX
0040763c  e83d4c0000           CALL 0x0040c27e
00407641  59                   POP ECX
00407642  59                   POP ECX
00407643  eb0f                 JMP 0x00407654
00407645  0fbe06               MOVSX EAX,byte ptr [ESI]
00407648  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040764e  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
00407652  23c3                 AND EAX,EBX
00407654  85c0                 TEST EAX,EAX
00407656  7443                 JZ 0x0040769b
00407658  393d1c314100         CMP dword ptr [0x0041311c],EDI
0040765e  7e0f                 JLE 0x0040766f
00407660  0fbe06               MOVSX EAX,byte ptr [ESI]
00407663  6a04                 PUSH 0x4
00407665  50                   PUSH EAX
00407666  e8134c0000           CALL 0x0040c27e
0040766b  59                   POP ECX
0040766c  59                   POP ECX
0040766d  eb0f                 JMP 0x0040767e
0040766f  0fbe06               MOVSX EAX,byte ptr [ESI]
00407672  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
00407678  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040767b  83e004               AND EAX,0x4
0040767e  85c0                 TEST EAX,EAX
00407680  0fbe06               MOVSX EAX,byte ptr [ESI]
00407683  7405                 JZ 0x0040768a
00407685  83e830               SUB EAX,0x30
00407688  eb03                 JMP 0x0040768d
0040768a  83e857               SUB EAX,0x57
0040768d  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00407690  c1e104               SHL ECX,0x4
00407693  0bc8                 OR ECX,EAX
00407695  46                   INC ESI
00407696  894dec               MOV dword ptr [EBP + -0x14],ECX
00407699  eb94                 JMP 0x0040762f
0040769b  6a00                 PUSH 0x0
0040769d  ff7508               PUSH dword ptr [EBP + 0x8]
004076a0  e88e320000           CALL 0x0040a933
004076a5  59                   POP ECX
004076a6  85c0                 TEST EAX,EAX
004076a8  59                   POP ECX
004076a9  0f8573020000         JNZ 0x00407922
004076af  33f6                 XOR ESI,ESI
004076b1  56                   PUSH ESI
004076b2  ff7508               PUSH dword ptr [EBP + 0x8]
004076b5  ff1550014100         CALL dword ptr [0x00410150]
004076bb  8bd8                 MOV EBX,EAX
004076bd  83fbff               CMP EBX,-0x1
004076c0  0f84d6000000         JZ 0x0040779c
004076c6  8d45d4               LEA EAX,[EBP + -0x2c]
004076c9  50                   PUSH EAX
004076ca  56                   PUSH ESI
004076cb  56                   PUSH ESI
004076cc  53                   PUSH EBX
004076cd  ff1540014100         CALL dword ptr [0x00410140]
004076d3  8d45dc               LEA EAX,[EBP + -0x24]
004076d6  50                   PUSH EAX
004076d7  8d45d4               LEA EAX,[EBP + -0x2c]
004076da  50                   PUSH EAX
004076db  ff1538014100         CALL dword ptr [0x00410138]
004076e1  8d45fa               LEA EAX,[EBP + -0x6]
004076e4  50                   PUSH EAX
004076e5  8d45f8               LEA EAX,[EBP + -0x8]
004076e8  50                   PUSH EAX
004076e9  8d45dc               LEA EAX,[EBP + -0x24]
004076ec  50                   PUSH EAX
004076ed  ff1548014100         CALL dword ptr [0x00410148]
004076f3  668b45f8             MOV AX,word ptr [EBP + -0x8]
004076f7  663945f0             CMP word ptr [EBP + -0x10],AX
004076fb  7309                 JNC 0x00407706
004076fd  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00407704  eb15                 JMP 0x0040771b
00407706  770c                 JA 0x00407714
00407708  668b45fa             MOV AX,word ptr [EBP + -0x6]
0040770c  663945e8             CMP word ptr [EBP + -0x18],AX
00407710  72eb                 JC 0x004076fd
00407712  7607                 JBE 0x0040771b
00407714  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040771b  6a02                 PUSH 0x2
0040771d  56                   PUSH ESI
0040771e  53                   PUSH EBX
0040771f  ff154c014100         CALL dword ptr [0x0041014c]
00407725  3975f4               CMP dword ptr [EBP + -0xc],ESI
00407728  7569                 JNZ 0x00407793
0040772a  3945e4               CMP dword ptr [EBP + -0x1c],EAX
0040772d  7407                 JZ 0x00407736
0040772f  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00407736  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040773a  7557                 JNZ 0x00407793
0040773c  33f6                 XOR ESI,ESI
0040773e  56                   PUSH ESI
0040773f  56                   PUSH ESI
00407740  e808460000           CALL 0x0040bd4d
00407745  59                   POP ECX
00407746  59                   POP ECX
00407747  56                   PUSH ESI
00407748  56                   PUSH ESI
00407749  53                   PUSH EBX
0040774a  ff154c014100         CALL dword ptr [0x0041014c]
00407750  8b3544014100         MOV ESI,dword ptr [0x00410144]
00407756  bf00400000           MOV EDI,0x4000
0040775b  57                   PUSH EDI
0040775c  ff35103b4100         PUSH dword ptr [0x00413b10]
00407762  53                   PUSH EBX
00407763  ffd6                 CALL ESI
00407765  85c0                 TEST EAX,EAX
00407767  7e1b                 JLE 0x00407784
00407769  50                   PUSH EAX
0040776a  ff35103b4100         PUSH dword ptr [0x00413b10]
00407770  e8d8450000           CALL 0x0040bd4d
00407775  59                   POP ECX
00407776  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00407779  59                   POP ECX
0040777a  57                   PUSH EDI
0040777b  ff35103b4100         PUSH dword ptr [0x00413b10]
00407781  53                   PUSH EBX
00407782  ebdf                 JMP 0x00407763
00407784  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00407787  3b45ec               CMP EAX,dword ptr [EBP + -0x14]
0040778a  7407                 JZ 0x00407793
0040778c  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00407793  53                   PUSH EBX
00407794  ff151c014100         CALL dword ptr [0x0041011c]
0040779a  eb07                 JMP 0x004077a3
0040779c  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004077a3  33ff                 XOR EDI,EDI
004077a5  397df4               CMP dword ptr [EBP + -0xc],EDI
004077a8  0f846b010000         JZ 0x00407919
004077ae  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004077b1  8d4594               LEA EAX,[EBP + -0x6c]
004077b4  8a11                 MOV DL,byte ptr [ECX]
004077b6  84d2                 TEST DL,DL
004077b8  740b                 JZ 0x004077c5
004077ba  80fa7c               CMP DL,0x7c
004077bd  7406                 JZ 0x004077c5
004077bf  8810                 MOV byte ptr [EAX],DL
004077c1  41                   INC ECX
004077c2  40                   INC EAX
004077c3  ebef                 JMP 0x004077b4
004077c5  41                   INC ECX
004077c6  8a11                 MOV DL,byte ptr [ECX]
004077c8  84d2                 TEST DL,DL
004077ca  740b                 JZ 0x004077d7
004077cc  80fa7c               CMP DL,0x7c
004077cf  7406                 JZ 0x004077d7
004077d1  8810                 MOV byte ptr [EAX],DL
004077d3  41                   INC ECX
004077d4  40                   INC EAX
004077d5  ebef                 JMP 0x004077c6
004077d7  0fb74df8             MOVZX ECX,word ptr [EBP + -0x8]
004077db  802000               AND byte ptr [EAX],0x0
004077de  8bc1                 MOV EAX,ECX
004077e0  c1e809               SHR EAX,0x9
004077e3  83c050               ADD EAX,0x50
004077e6  6a64                 PUSH 0x64
004077e8  99                   CDQ
004077e9  5e                   POP ESI
004077ea  f7fe                 IDIV ESI
004077ec  6683fa3c             CMP DX,0x3c
004077f0  7308                 JNC 0x004077fa
004077f2  81c2d0070000         ADD EDX,0x7d0
004077f8  eb06                 JMP 0x00407800
004077fa  81c26c070000         ADD EDX,0x76c
00407800  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
00407804  8bf0                 MOV ESI,EAX
00407806  83e61f               AND ESI,0x1f
00407809  d1e6                 SHL ESI,0x1
0040780b  56                   PUSH ESI
0040780c  8bf0                 MOV ESI,EAX
0040780e  c1ee05               SHR ESI,0x5
00407811  83e63f               AND ESI,0x3f
00407814  c1e80b               SHR EAX,0xb
00407817  56                   PUSH ESI
00407818  50                   PUSH EAX
00407819  0fb7c2               MOVZX EAX,DX
0040781c  50                   PUSH EAX
0040781d  8b359c024100         MOV ESI,dword ptr [0x0041029c]
00407823  8bc1                 MOV EAX,ECX
00407825  c1e905               SHR ECX,0x5
00407828  83e01f               AND EAX,0x1f
0040782b  83e10f               AND ECX,0xf
0040782e  50                   PUSH EAX
0040782f  51                   PUSH ECX
00407830  8d8554ffffff         LEA EAX,[EBP + 0xffffff54]
00407836  6874254100           PUSH 0x412574
0040783b  50                   PUSH EAX
0040783c  ffd6                 CALL ESI
0040783e  8d8554faffff         LEA EAX,[EBP + 0xfffffa54]
00407844  6800040000           PUSH 0x400
00407849  50                   PUSH EAX
0040784a  6a4d                 PUSH 0x4d
0040784c  ff35903a4100         PUSH dword ptr [0x00413a90]
00407852  e846330000           CALL 0x0040ab9d
00407857  8d8554ffffff         LEA EAX,[EBP + 0xffffff54]
0040785d  50                   PUSH EAX
0040785e  8d4594               LEA EAX,[EBP + -0x6c]
00407861  50                   PUSH EAX
00407862  8d8554faffff         LEA EAX,[EBP + 0xfffffa54]
00407868  ff7508               PUSH dword ptr [EBP + 0x8]
0040786b  50                   PUSH EAX
0040786c  ff3554374100         PUSH dword ptr [0x00413754]
00407872  ffd6                 CALL ESI
00407874  83c444               ADD ESP,0x44
00407877  393d0c374100         CMP dword ptr [0x0041370c],EDI
0040787d  bbed030000           MOV EBX,0x3ed
00407882  0f8585000000         JNZ 0x0040790d
00407888  393d903b4100         CMP dword ptr [0x00413b90],EDI
0040788e  0f8582000000         JNZ 0x00407916
00407894  393d30374100         CMP dword ptr [0x00413730],EDI
0040789a  0f8582000000         JNZ 0x00407922
004078a0  33ff                 XOR EDI,EDI
004078a2  393d8c3a4100         CMP dword ptr [0x00413a8c],EDI
004078a8  740e                 JZ 0x004078b8
004078aa  6a19                 PUSH 0x19
004078ac  ff3590364100         PUSH dword ptr [0x00413690]
004078b2  ff153c034100         CALL dword ptr [0x0041033c]
004078b8  57                   PUSH EDI
004078b9  6858254000           PUSH 0x402558
004078be  ff3590364100         PUSH dword ptr [0x00413690]
004078c4  6a68                 PUSH 0x68
004078c6  ff35903a4100         PUSH dword ptr [0x00413a90]
004078cc  ff1534034100         CALL dword ptr [0x00410334]
004078d2  393d8c3a4100         CMP dword ptr [0x00413a8c],EDI
004078d8  8bf0                 MOV ESI,EAX
004078da  7414                 JZ 0x004078f0
004078dc  57                   PUSH EDI
004078dd  6896000000           PUSH 0x96
004078e2  6a19                 PUSH 0x19
004078e4  ff3590364100         PUSH dword ptr [0x00413690]
004078ea  ff1560024100         CALL dword ptr [0x00410260]
004078f0  6a01                 PUSH 0x1
004078f2  58                   POP EAX
004078f3  3bf0                 CMP ESI,EAX
004078f5  7505                 JNZ 0x004078fc
004078f7  a3903b4100           MOV [0x00413b90],EAX
004078fc  81feef030000         CMP ESI,0x3ef
00407902  750c                 JNZ 0x00407910
00407904  8bf3                 MOV ESI,EBX
00407906  a330374100           MOV [0x00413730],EAX
0040790b  eb03                 JMP 0x00407910
0040790d  6a07                 PUSH 0x7
0040790f  5e                   POP ESI
00407910  3bf3                 CMP ESI,EBX
00407912  740e                 JZ 0x00407922
00407914  33ff                 XOR EDI,EDI
00407916  897dfc               MOV dword ptr [EBP + -0x4],EDI
00407919  397dfc               CMP dword ptr [EBP + -0x4],EDI
0040791c  0f846e010000         JZ 0x00407a90
00407922  0fb77510             MOVZX ESI,word ptr [EBP + 0x10]
00407926  a1ac374100           MOV EAX,[0x004137ac]
0040792b  33db                 XOR EBX,EBX
0040792d  c1e602               SHL ESI,0x2
00407930  391c06               CMP dword ptr [ESI + EAX*0x1],EBX
00407933  0f85af000000         JNZ 0x004079e8
00407939  33ff                 XOR EDI,EDI
0040793b  8b0da4364100         MOV ECX,dword ptr [0x004136a4]
00407941  0fb7c7               MOVZX EAX,DI
00407944  c1e002               SHL EAX,0x2
00407947  8b0c08               MOV ECX,dword ptr [EAX + ECX*0x1]
0040794a  3bcb                 CMP ECX,EBX
0040794c  741e                 JZ 0x0040796c
0040794e  8b15ac374100         MOV EDX,dword ptr [0x004137ac]
00407954  391c10               CMP dword ptr [EAX + EDX*0x1],EBX
00407957  7413                 JZ 0x0040796c
00407959  a1a4364100           MOV EAX,[0x004136a4]
0040795e  ff3406               PUSH dword ptr [ESI + EAX*0x1]
00407961  51                   PUSH ECX
00407962  ff1564014100         CALL dword ptr [0x00410164]
00407968  85c0                 TEST EAX,EAX
0040796a  740c                 JZ 0x00407978
0040796c  47                   INC EDI
0040796d  663b3d943b4100       CMP DI,word ptr [0x00413b94]
00407974  76c5                 JBE 0x0040793b
00407976  eb0e                 JMP 0x00407986
00407978  a1ac374100           MOV EAX,[0x004137ac]
0040797d  0fb7cf               MOVZX ECX,DI
00407980  8b0c88               MOV ECX,dword ptr [EAX + ECX*0x4]
00407983  890c06               MOV dword ptr [ESI + EAX*0x1],ECX
00407986  663b3d943b4100       CMP DI,word ptr [0x00413b94]
0040798d  7659                 JBE 0x004079e8
0040798f  bf00010000           MOV EDI,0x100
00407994  57                   PUSH EDI
00407995  e8d73c0000           CALL 0x0040b671
0040799a  59                   POP ECX
0040799b  8b0dac374100         MOV ECX,dword ptr [0x004137ac]
004079a1  89040e               MOV dword ptr [ESI + ECX*0x1],EAX
004079a4  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
004079aa  50                   PUSH EAX
004079ab  57                   PUSH EDI
004079ac  ff1578014100         CALL dword ptr [0x00410178]
004079b2  a1ac374100           MOV EAX,[0x004137ac]
004079b7  ff3406               PUSH dword ptr [ESI + EAX*0x1]
004079ba  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
004079c0  53                   PUSH EBX
004079c1  6870254100           PUSH 0x412570
004079c6  50                   PUSH EAX
004079c7  ff157c014100         CALL dword ptr [0x0041017c]
004079cd  a1ac374100           MOV EAX,[0x004137ac]
004079d2  53                   PUSH EBX
004079d3  ff3406               PUSH dword ptr [ESI + EAX*0x1]
004079d6  ff1514014100         CALL dword ptr [0x00410114]
004079dc  83f8ff               CMP EAX,-0x1
004079df  7407                 JZ 0x004079e8
004079e1  50                   PUSH EAX
004079e2  ff151c014100         CALL dword ptr [0x0041011c]
004079e8  a1ac374100           MOV EAX,[0x004137ac]
004079ed  8b3406               MOV ESI,dword ptr [ESI + EAX*0x1]
004079f0  3bf3                 CMP ESI,EBX
004079f2  0f8498000000         JZ 0x00407a90
004079f8  6a01                 PUSH 0x1
004079fa  56                   PUSH ESI
004079fb  ff1550014100         CALL dword ptr [0x00410150]
00407a01  8bf8                 MOV EDI,EAX
00407a03  83ffff               CMP EDI,-0x1
00407a06  0f8484000000         JZ 0x00407a90
00407a0c  6a02                 PUSH 0x2
00407a0e  53                   PUSH EBX
00407a0f  57                   PUSH EDI
00407a10  ff154c014100         CALL dword ptr [0x0041014c]
00407a16  ff7508               PUSH dword ptr [EBP + 0x8]
00407a19  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00407a1f  ffd3                 CALL EBX
00407a21  8b3518014100         MOV ESI,dword ptr [0x00410118]
00407a27  50                   PUSH EAX
00407a28  ff7508               PUSH dword ptr [EBP + 0x8]
00407a2b  57                   PUSH EDI
00407a2c  ffd6                 CALL ESI
00407a2e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407a31  6a03                 PUSH 0x3
00407a33  5a                   POP EDX
00407a34  8a08                 MOV CL,byte ptr [EAX]
00407a36  84c9                 TEST CL,CL
00407a38  7408                 JZ 0x00407a42
00407a3a  80f97c               CMP CL,0x7c
00407a3d  7403                 JZ 0x00407a42
00407a3f  40                   INC EAX
00407a40  ebf2                 JMP 0x00407a34
00407a42  803800               CMP byte ptr [EAX],0x0
00407a45  7401                 JZ 0x00407a48
00407a47  40                   INC EAX
00407a48  4a                   DEC EDX
00407a49  75e9                 JNZ 0x00407a34
00407a4b  50                   PUSH EAX
00407a4c  0fb745e8             MOVZX EAX,word ptr [EBP + -0x18]
00407a50  50                   PUSH EAX
00407a51  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00407a55  50                   PUSH EAX
00407a56  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
00407a5c  6864254100           PUSH 0x412564
00407a61  50                   PUSH EAX
00407a62  ff159c024100         CALL dword ptr [0x0041029c]
00407a68  83c414               ADD ESP,0x14
00407a6b  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
00407a71  50                   PUSH EAX
00407a72  ffd3                 CALL EBX
00407a74  50                   PUSH EAX
00407a75  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
00407a7b  50                   PUSH EAX
00407a7c  57                   PUSH EDI
00407a7d  ffd6                 CALL ESI
00407a7f  57                   PUSH EDI
00407a80  ff151c014100         CALL dword ptr [0x0041011c]
00407a86  c705943a410001000000 MOV dword ptr [0x00413a94],0x1
00407a90  5f                   POP EDI
00407a91  33c0                 XOR EAX,EAX
00407a93  5b                   POP EBX
00407a94  5e                   POP ESI
00407a95  c9                   LEAVE
00407a96  c3                   RET

; ==== FUNCTION FUN_00407a97 entry=00407a97 sig=undefined __cdecl FUN_00407a97(byte * param_1, int param_2, LPCSTR param_3, char * param_4, byte * param_5, HKEY param_6)
00407a97  55                   PUSH EBP
00407a98  8bec                 MOV EBP,ESP
00407a9a  56                   PUSH ESI
00407a9b  33f6                 XOR ESI,ESI
00407a9d  3935b0364100         CMP dword ptr [0x004136b0],ESI
00407aa3  0f8469010000         JZ 0x00407c12
00407aa9  39751c               CMP dword ptr [EBP + 0x1c],ESI
00407aac  7423                 JZ 0x00407ad1
00407aae  8d4508               LEA EAX,[EBP + 0x8]
00407ab1  50                   PUSH EAX
00407ab2  8d451c               LEA EAX,[EBP + 0x1c]
00407ab5  50                   PUSH EAX
00407ab6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407ab9  56                   PUSH ESI
00407aba  6a06                 PUSH 0x6
00407abc  56                   PUSH ESI
00407abd  56                   PUSH ESI
00407abe  56                   PUSH ESI
00407abf  ff7510               PUSH dword ptr [EBP + 0x10]
00407ac2  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
00407ac9  ff1520004100         CALL dword ptr [0x00410020]
00407acf  eb1a                 JMP 0x00407aeb
00407ad1  8d451c               LEA EAX,[EBP + 0x1c]
00407ad4  50                   PUSH EAX
00407ad5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407ad8  6a1f                 PUSH 0x1f
00407ada  56                   PUSH ESI
00407adb  ff7510               PUSH dword ptr [EBP + 0x10]
00407ade  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
00407ae5  ff150c004100         CALL dword ptr [0x0041000c]
00407aeb  3bc6                 CMP EAX,ESI
00407aed  0f8540010000         JNZ 0x00407c33
00407af3  8b7518               MOV ESI,dword ptr [EBP + 0x18]
00407af6  53                   PUSH EBX
00407af7  57                   PUSH EDI
00407af8  8b3d70014100         MOV EDI,dword ptr [0x00410170]
00407afe  56                   PUSH ESI
00407aff  ffd7                 CALL EDI
00407b01  8bd8                 MOV EBX,EAX
00407b03  43                   INC EBX
00407b04  837d0c03             CMP dword ptr [EBP + 0xc],0x3
00407b08  750e                 JNZ 0x00407b18
00407b0a  56                   PUSH ESI
00407b0b  e8e3470000           CALL 0x0040c2f3
00407b10  59                   POP ECX
00407b11  8906                 MOV dword ptr [ESI],EAX
00407b13  6a04                 PUSH 0x4
00407b15  5b                   POP EBX
00407b16  eb27                 JMP 0x00407b3f
00407b18  837d0c02             CMP dword ptr [EBP + 0xc],0x2
00407b1c  754b                 JNZ 0x00407b69
00407b1e  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00407b21  33db                 XOR EBX,EBX
00407b23  3818                 CMP byte ptr [EAX],BL
00407b25  7415                 JZ 0x00407b3c
00407b27  56                   PUSH ESI
00407b28  ffd7                 CALL EDI
00407b2a  56                   PUSH ESI
00407b2b  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
00407b2f  ffd7                 CALL EDI
00407b31  807c060100           CMP byte ptr [ESI + EAX*0x1 + 0x1],0x0
00407b36  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00407b3a  75eb                 JNZ 0x00407b27
00407b3c  8b7518               MOV ESI,dword ptr [EBP + 0x18]
00407b3f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407b42  53                   PUSH EBX
00407b43  56                   PUSH ESI
00407b44  ff348544204100       PUSH dword ptr [EAX*0x4 + 0x412044]
00407b4b  6a00                 PUSH 0x0
00407b4d  ff7514               PUSH dword ptr [EBP + 0x14]
00407b50  ff751c               PUSH dword ptr [EBP + 0x1c]
00407b53  ff151c004100         CALL dword ptr [0x0041001c]
00407b59  ff751c               PUSH dword ptr [EBP + 0x1c]
00407b5c  ff1504004100         CALL dword ptr [0x00410004]
00407b62  5f                   POP EDI
00407b63  5b                   POP EBX
00407b64  e9ca000000           JMP 0x00407c33
00407b69  837d0c04             CMP dword ptr [EBP + 0xc],0x4
00407b6d  75d0                 JNZ 0x00407b3f
00407b6f  33db                 XOR EBX,EBX
00407b71  8bfe                 MOV EDI,ESI
00407b73  205d1b               AND byte ptr [EBP + 0x1b],BL
00407b76  381e                 CMP byte ptr [ESI],BL
00407b78  895d10               MOV dword ptr [EBP + 0x10],EBX
00407b7b  897508               MOV dword ptr [EBP + 0x8],ESI
00407b7e  74bf                 JZ 0x00407b3f
00407b80  0fbe07               MOVSX EAX,byte ptr [EDI]
00407b83  50                   PUSH EAX
00407b84  e81f450000           CALL 0x0040c0a8
00407b89  8807                 MOV byte ptr [EDI],AL
00407b8b  833d1c31410001       CMP dword ptr [0x0041311c],0x1
00407b92  59                   POP ECX
00407b93  7e0f                 JLE 0x00407ba4
00407b95  0fbec0               MOVSX EAX,AL
00407b98  6a04                 PUSH 0x4
00407b9a  50                   PUSH EAX
00407b9b  e8de460000           CALL 0x0040c27e
00407ba0  59                   POP ECX
00407ba1  59                   POP ECX
00407ba2  eb0f                 JMP 0x00407bb3
00407ba4  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
00407baa  0fbec0               MOVSX EAX,AL
00407bad  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00407bb0  83e004               AND EAX,0x4
00407bb3  85c0                 TEST EAX,EAX
00407bb5  750a                 JNZ 0x00407bc1
00407bb7  8a07                 MOV AL,byte ptr [EDI]
00407bb9  3c41                 CMP AL,0x41
00407bbb  7c46                 JL 0x00407c03
00407bbd  3c46                 CMP AL,0x46
00407bbf  7f42                 JG 0x00407c03
00407bc1  837d1000             CMP dword ptr [EBP + 0x10],0x0
00407bc5  8a07                 MOV AL,byte ptr [EDI]
00407bc7  7426                 JZ 0x00407bef
00407bc9  3c39                 CMP AL,0x39
00407bcb  0fbec0               MOVSX EAX,AL
00407bce  7f05                 JG 0x00407bd5
00407bd0  83e830               SUB EAX,0x30
00407bd3  eb03                 JMP 0x00407bd8
00407bd5  83e837               SUB EAX,0x37
00407bd8  8a4d1b               MOV CL,byte ptr [EBP + 0x1b]
00407bdb  c0e104               SHL CL,0x4
00407bde  0ac8                 OR CL,AL
00407be0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407be3  ff4508               INC dword ptr [EBP + 0x8]
00407be6  43                   INC EBX
00407be7  83651000             AND dword ptr [EBP + 0x10],0x0
00407beb  8808                 MOV byte ptr [EAX],CL
00407bed  eb14                 JMP 0x00407c03
00407bef  3c39                 CMP AL,0x39
00407bf1  7f04                 JG 0x00407bf7
00407bf3  2c30                 SUB AL,0x30
00407bf5  eb02                 JMP 0x00407bf9
00407bf7  2c37                 SUB AL,0x37
00407bf9  88451b               MOV byte ptr [EBP + 0x1b],AL
00407bfc  c7451001000000       MOV dword ptr [EBP + 0x10],0x1
00407c03  47                   INC EDI
00407c04  803f00               CMP byte ptr [EDI],0x0
00407c07  0f8573ffffff         JNZ 0x00407b80
00407c0d  e92dffffff           JMP 0x00407b3f
00407c12  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00407c15  803800               CMP byte ptr [EAX],0x0
00407c18  7519                 JNZ 0x00407c33
00407c1a  397508               CMP dword ptr [EBP + 0x8],ESI
00407c1d  7514                 JNZ 0x00407c33
00407c1f  56                   PUSH ESI
00407c20  ff7518               PUSH dword ptr [EBP + 0x18]
00407c23  6a01                 PUSH 0x1
00407c25  ff7510               PUSH dword ptr [EBP + 0x10]
00407c28  6800000080           PUSH 0x80000000
00407c2d  ff1518004100         CALL dword ptr [0x00410018]
00407c33  5e                   POP ESI
00407c34  5d                   POP EBP
00407c35  c3                   RET

; ==== FUNCTION FUN_00407c36 entry=00407c36 sig=undefined __cdecl FUN_00407c36(LPCSTR param_1)
00407c36  81ecc80d0000         SUB ESP,0xdc8
00407c3c  813dc4364100e9030000 CMP dword ptr [0x004136c4],0x3e9
00407c46  53                   PUSH EBX
00407c47  55                   PUSH EBP
00407c48  56                   PUSH ESI
00407c49  57                   PUSH EDI
00407c4a  6a01                 PUSH 0x1
00407c4c  c74424241d000000     MOV dword ptr [ESP + 0x24],0x1d
00407c54  c74424281e000000     MOV dword ptr [ESP + 0x28],0x1e
00407c5c  c744242c1f000000     MOV dword ptr [ESP + 0x2c],0x1f
00407c64  c744243020000000     MOV dword ptr [ESP + 0x30],0x20
00407c6c  c744243421000000     MOV dword ptr [ESP + 0x34],0x21
00407c74  c744243822000000     MOV dword ptr [ESP + 0x38],0x22
00407c7c  c744243c23000000     MOV dword ptr [ESP + 0x3c],0x23
00407c84  c744244024000000     MOV dword ptr [ESP + 0x40],0x24
00407c8c  c744244425000000     MOV dword ptr [ESP + 0x44],0x25
00407c94  c744244828000000     MOV dword ptr [ESP + 0x48],0x28
00407c9c  c744244c2c000000     MOV dword ptr [ESP + 0x4c],0x2c
00407ca4  c744245038000000     MOV dword ptr [ESP + 0x50],0x38
00407cac  c744245439000000     MOV dword ptr [ESP + 0x54],0x39
00407cb4  c74424583a000000     MOV dword ptr [ESP + 0x58],0x3a
00407cbc  5b                   POP EBX
00407cbd  7510                 JNZ 0x00407ccf
00407cbf  833d7037410000       CMP dword ptr [0x00413770],0x0
00407cc6  741d                 JZ 0x00407ce5
00407cc8  83257037410000       AND dword ptr [0x00413770],0x0
00407ccf  833d7037410000       CMP dword ptr [0x00413770],0x0
00407cd6  740d                 JZ 0x00407ce5
00407cd8  66a1943b4100         MOV AX,[0x00413b94]
00407cde  6689442410           MOV word ptr [ESP + 0x10],AX
00407ce3  eb04                 JMP 0x00407ce9
00407ce5  895c2410             MOV dword ptr [ESP + 0x10],EBX
00407ce9  6a0e                 PUSH 0xe
00407ceb  8d742424             LEA ESI,[ESP + 0x24]
00407cef  8dbc245c020000       LEA EDI,[ESP + 0x25c]
00407cf6  5d                   POP EBP
00407cf7  6a40                 PUSH 0x40
00407cf9  57                   PUSH EDI
00407cfa  ff36                 PUSH dword ptr [ESI]
00407cfc  ff35903a4100         PUSH dword ptr [0x00413a90]
00407d02  e8962e0000           CALL 0x0040ab9d
00407d07  83c410               ADD ESP,0x10
00407d0a  83c740               ADD EDI,0x40
00407d0d  83c604               ADD ESI,0x4
00407d10  4d                   DEC EBP
00407d11  75e4                 JNZ 0x00407cf7
00407d13  a1803a4100           MOV EAX,[0x00413a80]
00407d18  8b0dc8364100         MOV ECX,dword ptr [0x004136c8]
00407d1e  03c1                 ADD EAX,ECX
00407d20  8325f836410000       AND dword ptr [0x004136f8],0x0
00407d27  0305fc3a4100         ADD EAX,dword ptr [0x00413afc]
00407d2d  0305043b4100         ADD EAX,dword ptr [0x00413b04]
00407d33  03059c3b4100         ADD EAX,dword ptr [0x00413b9c]
00407d39  030520374100         ADD EAX,dword ptr [0x00413720]
00407d3f  030574374100         ADD EAX,dword ptr [0x00413774]
00407d45  0305883b4100         ADD EAX,dword ptr [0x00413b88]
00407d4b  030568374100         ADD EAX,dword ptr [0x00413768]
00407d51  0305b43a4100         ADD EAX,dword ptr [0x00413ab4]
00407d57  a3f83a4100           MOV [0x00413af8],EAX
00407d5c  7506                 JNZ 0x00407d64
00407d5e  891df83a4100         MOV dword ptr [0x00413af8],EBX
00407d64  833d8c3a410000       CMP dword ptr [0x00413a8c],0x0
00407d6b  8b2d68014100         MOV EBP,dword ptr [0x00410168]
00407d71  8b1dfc004100         MOV EBX,dword ptr [0x004100fc]
00407d77  0f8591020000         JNZ 0x0040800e
00407d7d  33ff                 XOR EDI,EDI
00407d7f  57                   PUSH EDI
00407d80  68ea030000           PUSH 0x3ea
00407d85  e8f3b3ffff           CALL 0x0040317d
00407d8a  57                   PUSH EDI
00407d8b  68ec030000           PUSH 0x3ec
00407d90  e8e8b3ffff           CALL 0x0040317d
00407d95  beed030000           MOV ESI,0x3ed
00407d9a  6a01                 PUSH 0x1
00407d9c  56                   PUSH ESI
00407d9d  e8dbb3ffff           CALL 0x0040317d
00407da2  6a01                 PUSH 0x1
00407da4  68ef030000           PUSH 0x3ef
00407da9  e8cfb3ffff           CALL 0x0040317d
00407dae  8d8424f8050000       LEA EAX,[ESP + 0x5f8]
00407db5  6800010000           PUSH 0x100
00407dba  50                   PUSH EAX
00407dbb  6a2d                 PUSH 0x2d
00407dbd  ff35903a4100         PUSH dword ptr [0x00413a90]
00407dc3  e8d52d0000           CALL 0x0040ab9d
00407dc8  ff35a83a4100         PUSH dword ptr [0x00413aa8]
00407dce  8d84240c060000       LEA EAX,[ESP + 0x60c]
00407dd5  50                   PUSH EAX
00407dd6  8d8424100a0000       LEA EAX,[ESP + 0xa10]
00407ddd  50                   PUSH EAX
00407dde  ff159c024100         CALL dword ptr [0x0041029c]
00407de4  83c43c               ADD ESP,0x3c
00407de7  8d8424d8090000       LEA EAX,[ESP + 0x9d8]
00407dee  50                   PUSH EAX
00407def  56                   PUSH ESI
00407df0  ff3590364100         PUSH dword ptr [0x00413690]
00407df6  ff15cc024100         CALL dword ptr [0x004102cc]
00407dfc  57                   PUSH EDI
00407dfd  8b3de0024100         MOV EDI,dword ptr [0x004102e0]
00407e03  6a01                 PUSH 0x1
00407e05  ff3590364100         PUSH dword ptr [0x00413690]
00407e0b  ffd7                 CALL EDI
00407e0d  8b3584024100         MOV ESI,dword ptr [0x00410284]
00407e13  50                   PUSH EAX
00407e14  ffd6                 CALL ESI
00407e16  6a00                 PUSH 0x0
00407e18  6a05                 PUSH 0x5
00407e1a  ff3590364100         PUSH dword ptr [0x00413690]
00407e20  ffd7                 CALL EDI
00407e22  50                   PUSH EAX
00407e23  ffd6                 CALL ESI
00407e25  33ff                 XOR EDI,EDI
00407e27  be203b4100           MOV ESI,0x413b20
00407e2c  8d476b               LEA EAX,[EDI + 0x6b]
00407e2f  0fb7c0               MOVZX EAX,AX
00407e32  50                   PUSH EAX
00407e33  ff35903a4100         PUSH dword ptr [0x00413a90]
00407e39  ff154c024100         CALL dword ptr [0x0041024c]
00407e3f  8906                 MOV dword ptr [ESI],EAX
00407e41  83c604               ADD ESI,0x4
00407e44  47                   INC EDI
00407e45  81fe743b4100         CMP ESI,0x413b74
00407e4b  7cdf                 JL 0x00407e2c
00407e4d  33ff                 XOR EDI,EDI
00407e4f  393d80374100         CMP dword ptr [0x00413780],EDI
00407e55  741a                 JZ 0x00407e71
00407e57  6a05                 PUSH 0x5
00407e59  68f60e0000           PUSH 0xef6
00407e5e  ff3590364100         PUSH dword ptr [0x00413690]
00407e64  ff15e0024100         CALL dword ptr [0x004102e0]
00407e6a  50                   PUSH EAX
00407e6b  ff1554024100         CALL dword ptr [0x00410254]
00407e71  57                   PUSH EDI
00407e72  e8af110000           CALL 0x00409026
00407e77  59                   POP ECX
00407e78  c7058c3a410001000000 MOV dword ptr [0x00413a8c],0x1
00407e82  33c9                 XOR ECX,ECX
00407e84  393da03a4100         CMP dword ptr [0x00413aa0],EDI
00407e8a  894c2414             MOV dword ptr [ESP + 0x14],ECX
00407e8e  0f8e7c010000         JLE 0x00408010
00407e94  393d24374100         CMP dword ptr [0x00413724],EDI
00407e9a  0f8570010000         JNZ 0x00408010
00407ea0  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00407eaa  7414                 JZ 0x00407ec0
00407eac  a148374100           MOV EAX,[0x00413748]
00407eb1  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00407eb4  39b804020000         CMP dword ptr [EAX + 0x204],EDI
00407eba  0f843b010000         JZ 0x00407ffb
00407ec0  a148374100           MOV EAX,[0x00413748]
00407ec5  8bf1                 MOV ESI,ECX
00407ec7  668b7c2410           MOV DI,word ptr [ESP + 0x10]
00407ecc  c1e602               SHL ESI,0x2
00407ecf  03c6                 ADD EAX,ESI
00407ed1  8b10                 MOV EDX,dword ptr [EAX]
00407ed3  6639ba08020000       CMP word ptr [EDX + 0x208],DI
00407eda  0f8219010000         JC 0x00407ff9
00407ee0  6a5c                 PUSH 0x5c
00407ee2  52                   PUSH EDX
00407ee3  e8643f0000           CALL 0x0040be4c
00407ee8  59                   POP ECX
00407ee9  85c0                 TEST EAX,EAX
00407eeb  59                   POP ECX
00407eec  7411                 JZ 0x00407eff
00407eee  a148374100           MOV EAX,[0x00413748]
00407ef3  6a00                 PUSH 0x0
00407ef5  ff3406               PUSH dword ptr [ESI + EAX*0x1]
00407ef8  e897280000           CALL 0x0040a794
00407efd  59                   POP ECX
00407efe  59                   POP ECX
00407eff  8d8424d8050000       LEA EAX,[ESP + 0x5d8]
00407f06  68e4254100           PUSH 0x4125e4
00407f0b  50                   PUSH EAX
00407f0c  ffd5                 CALL EBP
00407f0e  6a00                 PUSH 0x0
00407f10  e8f7330000           CALL 0x0040b30c
00407f15  888424dc050000       MOV byte ptr [ESP + 0x5dc],AL
00407f1c  59                   POP ECX
00407f1d  8d842458050000       LEA EAX,[ESP + 0x558]
00407f24  50                   PUSH EAX
00407f25  ff3554374100         PUSH dword ptr [0x00413754]
00407f2b  ffd5                 CALL EBP
00407f2d  a148374100           MOV EAX,[0x00413748]
00407f32  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00407f35  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00407f3c  8d8804010000         LEA ECX,[EAX + 0x104]
00407f42  7403                 JZ 0x00407f47
00407f44  51                   PUSH ECX
00407f45  eb01                 JMP 0x00407f48
00407f47  50                   PUSH EAX
00407f48  ff3554374100         PUSH dword ptr [0x00413754]
00407f4e  ffd3                 CALL EBX
00407f50  ff3554374100         PUSH dword ptr [0x00413754]
00407f56  e8cb100000           CALL 0x00409026
00407f5b  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00407f65  59                   POP ECX
00407f66  b8d8254100           MOV EAX,0x4125d8
00407f6b  7405                 JZ 0x00407f72
00407f6d  b8d0254100           MOV EAX,0x4125d0
00407f72  50                   PUSH EAX
00407f73  8d44245c             LEA EAX,[ESP + 0x5c]
00407f77  50                   PUSH EAX
00407f78  ffd5                 CALL EBP
00407f7a  a148374100           MOV EAX,[0x00413748]
00407f7f  8b2c06               MOV EBP,dword ptr [ESI + EAX*0x1]
00407f82  55                   PUSH EBP
00407f83  ff1570014100         CALL dword ptr [0x00410170]
00407f89  8bf8                 MOV EDI,EAX
00407f8b  03fd                 ADD EDI,EBP
00407f8d  3bfd                 CMP EDI,EBP
00407f8f  7644                 JBE 0x00407fd5
00407f91  8a1f                 MOV BL,byte ptr [EDI]
00407f93  80fb20               CMP BL,0x20
00407f96  7404                 JZ 0x00407f9c
00407f98  84db                 TEST BL,BL
00407f9a  751a                 JNZ 0x00407fb6
00407f9c  802700               AND byte ptr [EDI],0x0
00407f9f  a148374100           MOV EAX,[0x00413748]
00407fa4  6a00                 PUSH 0x0
00407fa6  ff3406               PUSH dword ptr [ESI + EAX*0x1]
00407fa9  e885290000           CALL 0x0040a933
00407fae  59                   POP ECX
00407faf  85c0                 TEST EAX,EAX
00407fb1  59                   POP ECX
00407fb2  740f                 JZ 0x00407fc3
00407fb4  881f                 MOV byte ptr [EDI],BL
00407fb6  a148374100           MOV EAX,[0x00413748]
00407fbb  4f                   DEC EDI
00407fbc  3b3c06               CMP EDI,dword ptr [ESI + EAX*0x1]
00407fbf  77d0                 JA 0x00407f91
00407fc1  eb12                 JMP 0x00407fd5
00407fc3  80fb20               CMP BL,0x20
00407fc6  750d                 JNZ 0x00407fd5
00407fc8  47                   INC EDI
00407fc9  8d442458             LEA EAX,[ESP + 0x58]
00407fcd  57                   PUSH EDI
00407fce  50                   PUSH EAX
00407fcf  ff1568014100         CALL dword ptr [0x00410168]
00407fd5  8d442458             LEA EAX,[ESP + 0x58]
00407fd9  50                   PUSH EAX
00407fda  a148374100           MOV EAX,[0x00413748]
00407fdf  ff3406               PUSH dword ptr [ESI + EAX*0x1]
00407fe2  e8b43d0000           CALL 0x0040bd9b
00407fe7  8b2d68014100         MOV EBP,dword ptr [0x00410168]
00407fed  8b1dfc004100         MOV EBX,dword ptr [0x004100fc]
00407ff3  59                   POP ECX
00407ff4  59                   POP ECX
00407ff5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00407ff9  33ff                 XOR EDI,EDI
00407ffb  41                   INC ECX
00407ffc  3b0da03a4100         CMP ECX,dword ptr [0x00413aa0]
00408002  894c2414             MOV dword ptr [ESP + 0x14],ECX
00408006  0f8c88feffff         JL 0x00407e94
0040800c  eb02                 JMP 0x00408010
0040800e  33ff                 XOR EDI,EDI
00408010  33f6                 XOR ESI,ESI
00408012  393d803a4100         CMP dword ptr [0x00413a80],EDI
00408018  0f8e96000000         JLE 0x004080b4
0040801e  393d24374100         CMP dword ptr [0x00413724],EDI
00408024  0f858a000000         JNZ 0x004080b4
0040802a  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408034  7410                 JZ 0x00408046
00408036  a1983b4100           MOV EAX,[0x00413b98]
0040803b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040803e  39b804010000         CMP dword ptr [EAX + 0x104],EDI
00408044  745b                 JZ 0x004080a1
00408046  a1983b4100           MOV EAX,[0x00413b98]
0040804b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040804e  668b8008010000       MOV AX,word ptr [EAX + 0x108]
00408055  663b442410           CMP AX,word ptr [ESP + 0x10]
0040805a  7245                 JC 0x004080a1
0040805c  8d842498050000       LEA EAX,[ESP + 0x598]
00408063  50                   PUSH EAX
00408064  ff3554374100         PUSH dword ptr [0x00413754]
0040806a  ffd5                 CALL EBP
0040806c  a1983b4100           MOV EAX,[0x00413b98]
00408071  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00408074  ff3554374100         PUSH dword ptr [0x00413754]
0040807a  ffd3                 CALL EBX
0040807c  ff3554374100         PUSH dword ptr [0x00413754]
00408082  e89f0f0000           CALL 0x00409026
00408087  a1983b4100           MOV EAX,[0x00413b98]
0040808c  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
0040808f  e8d52b0000           CALL 0x0040ac69
00408094  68ac0d0000           PUSH 0xdac
00408099  e88e100000           CALL 0x0040912c
0040809e  83c40c               ADD ESP,0xc
004080a1  ff05f8364100         INC dword ptr [0x004136f8]
004080a7  46                   INC ESI
004080a8  3b35803a4100         CMP ESI,dword ptr [0x00413a80]
004080ae  0f8c6affffff         JL 0x0040801e
004080b4  393d9c374100         CMP dword ptr [0x0041379c],EDI
004080ba  744b                 JZ 0x00408107
004080bc  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
004080c6  7408                 JZ 0x004080d0
004080c8  393dd0364100         CMP dword ptr [0x004136d0],EDI
004080ce  7437                 JZ 0x00408107
004080d0  8d8424d8040000       LEA EAX,[ESP + 0x4d8]
004080d7  50                   PUSH EAX
004080d8  ff3554374100         PUSH dword ptr [0x00413754]
004080de  ffd5                 CALL EBP
004080e0  ff359c374100         PUSH dword ptr [0x0041379c]
004080e6  ff3554374100         PUSH dword ptr [0x00413754]
004080ec  ffd3                 CALL EBX
004080ee  ff3554374100         PUSH dword ptr [0x00413754]
004080f4  e82d0f0000           CALL 0x00409026
004080f9  59                   POP ECX
004080fa  e87b1f0000           CALL 0x0040a07a
004080ff  85c0                 TEST EAX,EAX
00408101  0f85140f0000         JNZ 0x0040901b
00408107  33ff                 XOR EDI,EDI
00408109  393d74374100         CMP dword ptr [0x00413774],EDI
0040810f  0f8ea2000000         JLE 0x004081b7
00408115  833d2437410000       CMP dword ptr [0x00413724],0x0
0040811c  0f8595000000         JNZ 0x004081b7
00408122  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
0040812c  7411                 JZ 0x0040813f
0040812e  a1a8364100           MOV EAX,[0x004136a8]
00408133  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00408136  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
0040813d  7465                 JZ 0x004081a4
0040813f  a1a8364100           MOV EAX,[0x004136a8]
00408144  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00408149  8bf7                 MOV ESI,EDI
0040814b  c1e602               SHL ESI,0x2
0040814e  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408151  66398808010000       CMP word ptr [EAX + 0x108],CX
00408158  724a                 JC 0x004081a4
0040815a  8d842458030000       LEA EAX,[ESP + 0x358]
00408161  50                   PUSH EAX
00408162  ff3554374100         PUSH dword ptr [0x00413754]
00408168  ffd5                 CALL EBP
0040816a  a1a8364100           MOV EAX,[0x004136a8]
0040816f  ff3406               PUSH dword ptr [ESI + EAX*0x1]
00408172  ff3554374100         PUSH dword ptr [0x00413754]
00408178  ffd3                 CALL EBX
0040817a  ff3554374100         PUSH dword ptr [0x00413754]
00408180  e8a10e0000           CALL 0x00409026
00408185  a1a8364100           MOV EAX,[0x004136a8]
0040818a  6a00                 PUSH 0x0
0040818c  ff3406               PUSH dword ptr [ESI + EAX*0x1]
0040818f  e847250000           CALL 0x0040a6db
00408194  a1a8364100           MOV EAX,[0x004136a8]
00408199  ff3406               PUSH dword ptr [ESI + EAX*0x1]
0040819c  e89f220000           CALL 0x0040a440
004081a1  83c410               ADD ESP,0x10
004081a4  ff05f8364100         INC dword ptr [0x004136f8]
004081aa  47                   INC EDI
004081ab  3b3d74374100         CMP EDI,dword ptr [0x00413774]
004081b1  0f8c5effffff         JL 0x00408115
004081b7  33ff                 XOR EDI,EDI
004081b9  393d20374100         CMP dword ptr [0x00413720],EDI
004081bf  0f8eda000000         JLE 0x0040829f
004081c5  833d2437410000       CMP dword ptr [0x00413724],0x0
004081cc  0f85cd000000         JNZ 0x0040829f
004081d2  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
004081dc  7415                 JZ 0x004081f3
004081de  a1a8374100           MOV EAX,[0x004137a8]
004081e3  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004081e6  83b80c07000000       CMP dword ptr [EAX + 0x70c],0x0
004081ed  0f8499000000         JZ 0x0040828c
004081f3  a1a8374100           MOV EAX,[0x004137a8]
004081f8  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004081fd  8bf7                 MOV ESI,EDI
004081ff  c1e602               SHL ESI,0x2
00408202  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408205  66398810070000       CMP word ptr [EAX + 0x710],CX
0040820c  727e                 JC 0x0040828c
0040820e  83c008               ADD EAX,0x8
00408211  6a00                 PUSH 0x0
00408213  50                   PUSH EAX
00408214  e81a270000           CALL 0x0040a933
00408219  59                   POP ECX
0040821a  85c0                 TEST EAX,EAX
0040821c  59                   POP ECX
0040821d  756d                 JNZ 0x0040828c
0040821f  8d842498030000       LEA EAX,[ESP + 0x398]
00408226  50                   PUSH EAX
00408227  ff3554374100         PUSH dword ptr [0x00413754]
0040822d  ffd5                 CALL EBP
0040822f  a1a8374100           MOV EAX,[0x004137a8]
00408234  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408237  83c008               ADD EAX,0x8
0040823a  50                   PUSH EAX
0040823b  ff3554374100         PUSH dword ptr [0x00413754]
00408241  ffd3                 CALL EBX
00408243  ff3554374100         PUSH dword ptr [0x00413754]
00408249  e8d80d0000           CALL 0x00409026
0040824e  a1a8374100           MOV EAX,[0x004137a8]
00408253  833d7037410000       CMP dword ptr [0x00413770],0x0
0040825a  59                   POP ECX
0040825b  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
0040825e  8d880c050000         LEA ECX,[EAX + 0x50c]
00408264  7506                 JNZ 0x0040826c
00408266  8d880c030000         LEA ECX,[EAX + 0x30c]
0040826c  8d5008               LEA EDX,[EAX + 0x8]
0040826f  52                   PUSH EDX
00408270  8a11                 MOV DL,byte ptr [ECX]
00408272  f6da                 NEG DL
00408274  1bd2                 SBB EDX,EDX
00408276  23d1                 AND EDX,ECX
00408278  8d880c020000         LEA ECX,[EAX + 0x20c]
0040827e  52                   PUSH EDX
0040827f  050c010000           ADD EAX,0x10c
00408284  51                   PUSH ECX
00408285  50                   PUSH EAX
00408286  ff152c014100         CALL dword ptr [0x0041012c]
0040828c  ff05f8364100         INC dword ptr [0x004136f8]
00408292  47                   INC EDI
00408293  3b3d20374100         CMP EDI,dword ptr [0x00413720]
00408299  0f8c26ffffff         JL 0x004081c5
0040829f  33f6                 XOR ESI,ESI
004082a1  3935b03a4100         CMP dword ptr [0x00413ab0],ESI
004082a7  7e55                 JLE 0x004082fe
004082a9  833d7037410000       CMP dword ptr [0x00413770],0x0
004082b0  7443                 JZ 0x004082f5
004082b2  a1a0364100           MOV EAX,[0x004136a0]
004082b7  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004082bc  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004082bf  66398808020000       CMP word ptr [EAX + 0x208],CX
004082c6  722d                 JC 0x004082f5
004082c8  0504010000           ADD EAX,0x104
004082cd  6a00                 PUSH 0x0
004082cf  50                   PUSH EAX
004082d0  e85e260000           CALL 0x0040a933
004082d5  59                   POP ECX
004082d6  85c0                 TEST EAX,EAX
004082d8  59                   POP ECX
004082d9  751a                 JNZ 0x004082f5
004082db  a1a0364100           MOV EAX,[0x004136a0]
004082e0  6a01                 PUSH 0x1
004082e2  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004082e5  8d8804010000         LEA ECX,[EAX + 0x104]
004082eb  51                   PUSH ECX
004082ec  50                   PUSH EAX
004082ed  e8d7190000           CALL 0x00409cc9
004082f2  83c40c               ADD ESP,0xc
004082f5  46                   INC ESI
004082f6  3b35b03a4100         CMP ESI,dword ptr [0x00413ab0]
004082fc  7cab                 JL 0x004082a9
004082fe  a1b43a4100           MOV EAX,[0x00413ab4]
00408303  8d70ff               LEA ESI,[EAX + -0x1]
00408306  85f6                 TEST ESI,ESI
00408308  0f8c23010000         JL 0x00408431
0040830e  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408318  7524                 JNZ 0x0040833e
0040831a  a1e8364100           MOV EAX,[0x004136e8]
0040831f  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408322  83b86802000000       CMP dword ptr [EAX + 0x268],0x0
00408329  7528                 JNZ 0x00408353
0040832b  833d7037410000       CMP dword ptr [0x00413770],0x0
00408332  740a                 JZ 0x0040833e
00408334  8d880c010000         LEA ECX,[EAX + 0x10c]
0040833a  85c9                 TEST ECX,ECX
0040833c  7515                 JNZ 0x00408353
0040833e  a1e8364100           MOV EAX,[0x004136e8]
00408343  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408346  83b86402000000       CMP dword ptr [EAX + 0x264],0x0
0040834d  0f84d7000000         JZ 0x0040842a
00408353  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00408358  66398870020000       CMP word ptr [EAX + 0x270],CX
0040835f  0f82c5000000         JC 0x0040842a
00408365  66398876020000       CMP word ptr [EAX + 0x276],CX
0040836c  7216                 JC 0x00408384
0040836e  ffb078020000         PUSH dword ptr [EAX + 0x278]
00408374  83c008               ADD EAX,0x8
00408377  6a01                 PUSH 0x1
00408379  50                   PUSH EAX
0040837a  e845170000           CALL 0x00409ac4
0040837f  83c40c               ADD ESP,0xc
00408382  eb02                 JMP 0x00408386
00408384  33c0                 XOR EAX,EAX
00408386  83f801               CMP EAX,0x1
00408389  7536                 JNZ 0x004083c1
0040838b  833d7037410000       CMP dword ptr [0x00413770],0x0
00408392  741f                 JZ 0x004083b3
00408394  a1e8364100           MOV EAX,[0x004136e8]
00408399  668b4c2410           MOV CX,word ptr [ESP + 0x10]
0040839e  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004083a1  66398872020000       CMP word ptr [EAX + 0x272],CX
004083a8  7509                 JNZ 0x004083b3
004083aa  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004083b1  7577                 JNZ 0x0040842a
004083b3  a1e8364100           MOV EAX,[0x004136e8]
004083b8  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004083bb  80600800             AND byte ptr [EAX + 0x8],0x0
004083bf  eb69                 JMP 0x0040842a
004083c1  a1e8364100           MOV EAX,[0x004136e8]
004083c6  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004083c9  668b8872020000       MOV CX,word ptr [EAX + 0x272]
004083d0  663b8870020000       CMP CX,word ptr [EAX + 0x270]
004083d7  7509                 JNZ 0x004083e2
004083d9  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004083e0  7409                 JZ 0x004083eb
004083e2  833d7037410000       CMP dword ptr [0x00413770],0x0
004083e9  753f                 JNZ 0x0040842a
004083eb  668b7c2410           MOV DI,word ptr [ESP + 0x10]
004083f0  6639b86c020000       CMP word ptr [EAX + 0x26c],DI
004083f7  7216                 JC 0x0040840f
004083f9  83c008               ADD EAX,0x8
004083fc  6a00                 PUSH 0x0
004083fe  50                   PUSH EAX
004083ff  8d8424a0040000       LEA EAX,[ESP + 0x4a0]
00408406  50                   PUSH EAX
00408407  e8be1a0000           CALL 0x00409eca
0040840c  83c40c               ADD ESP,0xc
0040840f  a1e8364100           MOV EAX,[0x004136e8]
00408414  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408417  6639b86e020000       CMP word ptr [EAX + 0x26e],DI
0040841e  720a                 JC 0x0040842a
00408420  83c008               ADD EAX,0x8
00408423  50                   PUSH EAX
00408424  e895280000           CALL 0x0040acbe
00408429  59                   POP ECX
0040842a  4e                   DEC ESI
0040842b  0f89ddfeffff         JNS 0x0040830e
00408431  a168374100           MOV EAX,[0x00413768]
00408436  8d78ff               LEA EDI,[EAX + -0x1]
00408439  85ff                 TEST EDI,EDI
0040843b  0f8c1a010000         JL 0x0040855b
00408441  a10c3b4100           MOV EAX,[0x00413b0c]
00408446  668b542410           MOV DX,word ptr [ESP + 0x10]
0040844b  8bf7                 MOV ESI,EDI
0040844d  c1e602               SHL ESI,0x2
00408450  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408453  66399068020000       CMP word ptr [EAX + 0x268],DX
0040845a  0f82f4000000         JC 0x00408554
00408460  8b885c020000         MOV ECX,dword ptr [EAX + 0x25c]
00408466  85c9                 TEST ECX,ECX
00408468  7508                 JNZ 0x00408472
0040846a  390dec364100         CMP dword ptr [0x004136ec],ECX
00408470  746c                 JZ 0x004084de
00408472  6639906e020000       CMP word ptr [EAX + 0x26e],DX
00408479  7212                 JC 0x0040848d
0040847b  ffb070020000         PUSH dword ptr [EAX + 0x270]
00408481  51                   PUSH ECX
00408482  50                   PUSH EAX
00408483  e83c160000           CALL 0x00409ac4
00408488  83c40c               ADD ESP,0xc
0040848b  eb02                 JMP 0x0040848f
0040848d  33c0                 XOR EAX,EAX
0040848f  6a01                 PUSH 0x1
00408491  59                   POP ECX
00408492  3bc1                 CMP EAX,ECX
00408494  7535                 JNZ 0x004084cb
00408496  833d7037410000       CMP dword ptr [0x00413770],0x0
0040849d  741f                 JZ 0x004084be
0040849f  a10c3b4100           MOV EAX,[0x00413b0c]
004084a4  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
004084a7  668b886a020000       MOV CX,word ptr [EAX + 0x26a]
004084ae  663b4c2410           CMP CX,word ptr [ESP + 0x10]
004084b3  7509                 JNZ 0x004084be
004084b5  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
004084bc  7520                 JNZ 0x004084de
004084be  a10c3b4100           MOV EAX,[0x00413b0c]
004084c3  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
004084c6  802000               AND byte ptr [EAX],0x0
004084c9  eb13                 JMP 0x004084de
004084cb  83f802               CMP EAX,0x2
004084ce  750e                 JNZ 0x004084de
004084d0  a10c3b4100           MOV EAX,[0x00413b0c]
004084d5  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
004084d8  89885c020000         MOV dword ptr [EAX + 0x25c],ECX
004084de  a10c3b4100           MOV EAX,[0x00413b0c]
004084e3  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
004084e6  83b85c02000000       CMP dword ptr [EAX + 0x25c],0x0
004084ed  7465                 JZ 0x00408554
004084ef  803800               CMP byte ptr [EAX],0x0
004084f2  7460                 JZ 0x00408554
004084f4  668b886a020000       MOV CX,word ptr [EAX + 0x26a]
004084fb  663b8868020000       CMP CX,word ptr [EAX + 0x268]
00408502  7509                 JNZ 0x0040850d
00408504  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
0040850b  7409                 JZ 0x00408516
0040850d  833d7037410000       CMP dword ptr [0x00413770],0x0
00408514  753e                 JNZ 0x00408554
00408516  668b4c2410           MOV CX,word ptr [ESP + 0x10]
0040851b  66398864020000       CMP word ptr [EAX + 0x264],CX
00408522  7213                 JC 0x00408537
00408524  6a00                 PUSH 0x0
00408526  50                   PUSH EAX
00408527  8d8424a0040000       LEA EAX,[ESP + 0x4a0]
0040852e  50                   PUSH EAX
0040852f  e896190000           CALL 0x00409eca
00408534  83c40c               ADD ESP,0xc
00408537  a10c3b4100           MOV EAX,[0x00413b0c]
0040853c  8b3406               MOV ESI,dword ptr [ESI + EAX*0x1]
0040853f  668b442410           MOV AX,word ptr [ESP + 0x10]
00408544  66398666020000       CMP word ptr [ESI + 0x266],AX
0040854b  7207                 JC 0x00408554
0040854d  56                   PUSH ESI
0040854e  e86b270000           CALL 0x0040acbe
00408553  59                   POP ECX
00408554  4f                   DEC EDI
00408555  0f89e6feffff         JNS 0x00408441
0040855b  33f6                 XOR ESI,ESI
0040855d  3935b43a4100         CMP dword ptr [0x00413ab4],ESI
00408563  0f8e01010000         JLE 0x0040866a
00408569  833d2437410000       CMP dword ptr [0x00413724],0x0
00408570  0f85f4000000         JNZ 0x0040866a
00408576  a1e8364100           MOV EAX,[0x004136e8]
0040857b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040857e  80780800             CMP byte ptr [EAX + 0x8],0x0
00408582  8d4808               LEA ECX,[EAX + 0x8]
00408585  0f84cc000000         JZ 0x00408657
0040858b  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408595  7529                 JNZ 0x004085c0
00408597  83b86802000000       CMP dword ptr [EAX + 0x268],0x0
0040859e  752d                 JNZ 0x004085cd
004085a0  833d7037410000       CMP dword ptr [0x00413770],0x0
004085a7  7417                 JZ 0x004085c0
004085a9  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004085b0  740e                 JZ 0x004085c0
004085b2  668b9072020000       MOV DX,word ptr [EAX + 0x272]
004085b9  663b542410           CMP DX,word ptr [ESP + 0x10]
004085be  740d                 JZ 0x004085cd
004085c0  83b86402000000       CMP dword ptr [EAX + 0x264],0x0
004085c7  0f848a000000         JZ 0x00408657
004085cd  668b542410           MOV DX,word ptr [ESP + 0x10]
004085d2  66399070020000       CMP word ptr [EAX + 0x270],DX
004085d9  727c                 JC 0x00408657
004085db  66399072020000       CMP word ptr [EAX + 0x272],DX
004085e2  750e                 JNZ 0x004085f2
004085e4  833d7037410000       CMP dword ptr [0x00413770],0x0
004085eb  7405                 JZ 0x004085f2
004085ed  6a01                 PUSH 0x1
004085ef  5a                   POP EDX
004085f0  eb02                 JMP 0x004085f4
004085f2  33d2                 XOR EDX,EDX
004085f4  050c010000           ADD EAX,0x10c
004085f9  52                   PUSH EDX
004085fa  50                   PUSH EAX
004085fb  51                   PUSH ECX
004085fc  e8c8160000           CALL 0x00409cc9
00408601  83c40c               ADD ESP,0xc
00408604  85c0                 TEST EAX,EAX
00408606  744f                 JZ 0x00408657
00408608  8d842458020000       LEA EAX,[ESP + 0x258]
0040860f  50                   PUSH EAX
00408610  ff3554374100         PUSH dword ptr [0x00413754]
00408616  ffd5                 CALL EBP
00408618  a1e8364100           MOV EAX,[0x004136e8]
0040861d  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408620  83c008               ADD EAX,0x8
00408623  50                   PUSH EAX
00408624  ff3554374100         PUSH dword ptr [0x00413754]
0040862a  ffd3                 CALL EBX
0040862c  ff3554374100         PUSH dword ptr [0x00413754]
00408632  68ef030000           PUSH 0x3ef
00408637  ff3590364100         PUSH dword ptr [0x00413690]
0040863d  ff15e0024100         CALL dword ptr [0x004102e0]
00408643  50                   PUSH EAX
00408644  e88f120000           CALL 0x004098d8
00408649  ff3554374100         PUSH dword ptr [0x00413754]
0040864f  e8d2090000           CALL 0x00409026
00408654  83c40c               ADD ESP,0xc
00408657  ff05f8364100         INC dword ptr [0x004136f8]
0040865d  46                   INC ESI
0040865e  3b35b43a4100         CMP ESI,dword ptr [0x00413ab4]
00408664  0f8cfffeffff         JL 0x00408569
0040866a  33f6                 XOR ESI,ESI
0040866c  393568374100         CMP dword ptr [0x00413768],ESI
00408672  0f8eed000000         JLE 0x00408765
00408678  833d2437410000       CMP dword ptr [0x00413724],0x0
0040867f  0f85e0000000         JNZ 0x00408765
00408685  a10c3b4100           MOV EAX,[0x00413b0c]
0040868a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040868d  803800               CMP byte ptr [EAX],0x0
00408690  0f84bc000000         JZ 0x00408752
00408696  83b85c02000000       CMP dword ptr [EAX + 0x25c],0x0
0040869d  752c                 JNZ 0x004086cb
0040869f  833d7037410000       CMP dword ptr [0x00413770],0x0
004086a6  0f84a6000000         JZ 0x00408752
004086ac  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
004086b3  0f8499000000         JZ 0x00408752
004086b9  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004086be  6639886a020000       CMP word ptr [EAX + 0x26a],CX
004086c5  0f8587000000         JNZ 0x00408752
004086cb  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004086d0  66398868020000       CMP word ptr [EAX + 0x268],CX
004086d7  7279                 JC 0x00408752
004086d9  6639886a020000       CMP word ptr [EAX + 0x26a],CX
004086e0  750e                 JNZ 0x004086f0
004086e2  833d7037410000       CMP dword ptr [0x00413770],0x0
004086e9  7405                 JZ 0x004086f0
004086eb  6a01                 PUSH 0x1
004086ed  59                   POP ECX
004086ee  eb02                 JMP 0x004086f2
004086f0  33c9                 XOR ECX,ECX
004086f2  51                   PUSH ECX
004086f3  8d8804010000         LEA ECX,[EAX + 0x104]
004086f9  51                   PUSH ECX
004086fa  50                   PUSH EAX
004086fb  e8c9150000           CALL 0x00409cc9
00408700  83c40c               ADD ESP,0xc
00408703  85c0                 TEST EAX,EAX
00408705  744b                 JZ 0x00408752
00408707  8d842498020000       LEA EAX,[ESP + 0x298]
0040870e  50                   PUSH EAX
0040870f  ff3554374100         PUSH dword ptr [0x00413754]
00408715  ffd5                 CALL EBP
00408717  a10c3b4100           MOV EAX,[0x00413b0c]
0040871c  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
0040871f  ff3554374100         PUSH dword ptr [0x00413754]
00408725  ffd3                 CALL EBX
00408727  ff3554374100         PUSH dword ptr [0x00413754]
0040872d  68ef030000           PUSH 0x3ef
00408732  ff3590364100         PUSH dword ptr [0x00413690]
00408738  ff15e0024100         CALL dword ptr [0x004102e0]
0040873e  50                   PUSH EAX
0040873f  e894110000           CALL 0x004098d8
00408744  ff3554374100         PUSH dword ptr [0x00413754]
0040874a  e8d7080000           CALL 0x00409026
0040874f  83c40c               ADD ESP,0xc
00408752  ff05f8364100         INC dword ptr [0x004136f8]
00408758  46                   INC ESI
00408759  3b3568374100         CMP ESI,dword ptr [0x00413768]
0040875f  0f8c13ffffff         JL 0x00408678
00408765  33f6                 XOR ESI,ESI
00408767  393570374100         CMP dword ptr [0x00413770],ESI
0040876d  0f8420010000         JZ 0x00408893
00408773  3935b43a4100         CMP dword ptr [0x00413ab4],ESI
00408779  0f8e97000000         JLE 0x00408816
0040877f  833d2437410000       CMP dword ptr [0x00413724],0x0
00408786  0f858a000000         JNZ 0x00408816
0040878c  a1e8364100           MOV EAX,[0x004136e8]
00408791  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408794  80780800             CMP byte ptr [EAX + 0x8],0x0
00408798  8d4808               LEA ECX,[EAX + 0x8]
0040879b  746c                 JZ 0x00408809
0040879d  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
004087a7  751b                 JNZ 0x004087c4
004087a9  83b86802000000       CMP dword ptr [EAX + 0x268],0x0
004087b0  751b                 JNZ 0x004087cd
004087b2  833d7037410000       CMP dword ptr [0x00413770],0x0
004087b9  7409                 JZ 0x004087c4
004087bb  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004087c2  7509                 JNZ 0x004087cd
004087c4  83b86402000000       CMP dword ptr [EAX + 0x264],0x0
004087cb  743c                 JZ 0x00408809
004087cd  668b542410           MOV DX,word ptr [ESP + 0x10]
004087d2  66399070020000       CMP word ptr [EAX + 0x270],DX
004087d9  722e                 JC 0x00408809
004087db  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004087e2  7425                 JZ 0x00408809
004087e4  66399072020000       CMP word ptr [EAX + 0x272],DX
004087eb  751c                 JNZ 0x00408809
004087ed  6639906c020000       CMP word ptr [EAX + 0x26c],DX
004087f4  7213                 JC 0x00408809
004087f6  6a01                 PUSH 0x1
004087f8  8d84249c040000       LEA EAX,[ESP + 0x49c]
004087ff  51                   PUSH ECX
00408800  50                   PUSH EAX
00408801  e8c4160000           CALL 0x00409eca
00408806  83c40c               ADD ESP,0xc
00408809  46                   INC ESI
0040880a  3b35b43a4100         CMP ESI,dword ptr [0x00413ab4]
00408810  0f8c69ffffff         JL 0x0040877f
00408816  33f6                 XOR ESI,ESI
00408818  393568374100         CMP dword ptr [0x00413768],ESI
0040881e  7e73                 JLE 0x00408893
00408820  33c9                 XOR ECX,ECX
00408822  390d24374100         CMP dword ptr [0x00413724],ECX
00408828  7569                 JNZ 0x00408893
0040882a  a10c3b4100           MOV EAX,[0x00413b0c]
0040882f  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408832  3808                 CMP byte ptr [EAX],CL
00408834  7454                 JZ 0x0040888a
00408836  39885c020000         CMP dword ptr [EAX + 0x25c],ECX
0040883c  7510                 JNZ 0x0040884e
0040883e  390d70374100         CMP dword ptr [0x00413770],ECX
00408844  7444                 JZ 0x0040888a
00408846  388804010000         CMP byte ptr [EAX + 0x104],CL
0040884c  743c                 JZ 0x0040888a
0040884e  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00408853  66398868020000       CMP word ptr [EAX + 0x268],CX
0040885a  722e                 JC 0x0040888a
0040885c  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00408863  7425                 JZ 0x0040888a
00408865  6639886a020000       CMP word ptr [EAX + 0x26a],CX
0040886c  751c                 JNZ 0x0040888a
0040886e  66398864020000       CMP word ptr [EAX + 0x264],CX
00408875  7213                 JC 0x0040888a
00408877  6a01                 PUSH 0x1
00408879  50                   PUSH EAX
0040887a  8d8424a0040000       LEA EAX,[ESP + 0x4a0]
00408881  50                   PUSH EAX
00408882  e843160000           CALL 0x00409eca
00408887  83c40c               ADD ESP,0xc
0040888a  46                   INC ESI
0040888b  3b3568374100         CMP ESI,dword ptr [0x00413768]
00408891  7c8d                 JL 0x00408820
00408893  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
0040889d  8b9c24dc0d0000       MOV EBX,dword ptr [ESP + 0xddc]
004088a4  7519                 JNZ 0x004088bf
004088a6  833d2437410000       CMP dword ptr [0x00413724],0x0
004088ad  7510                 JNZ 0x004088bf
004088af  833d7037410000       CMP dword ptr [0x00413770],0x0
004088b6  7507                 JNZ 0x004088bf
004088b8  53                   PUSH EBX
004088b9  e8821b0000           CALL 0x0040a440
004088be  59                   POP ECX
004088bf  33ed                 XOR EBP,EBP
004088c1  392d883b4100         CMP dword ptr [0x00413b88],EBP
004088c7  0f8e2c010000         JLE 0x004089f9
004088cd  833d2437410000       CMP dword ptr [0x00413724],0x0
004088d4  0f851f010000         JNZ 0x004089f9
004088da  8b15c4364100         MOV EDX,dword ptr [0x004136c4]
004088e0  81fae8030000         CMP EDX,0x3e8
004088e6  7415                 JZ 0x004088fd
004088e8  a1fc364100           MOV EAX,[0x004136fc]
004088ed  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004088f0  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
004088f7  0f84e9000000         JZ 0x004089e6
004088fd  a1fc364100           MOV EAX,[0x004136fc]
00408902  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00408907  8bf5                 MOV ESI,EBP
00408909  c1e602               SHL ESI,0x2
0040890c  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
0040890f  6639880a010000       CMP word ptr [EAX + 0x10a],CX
00408916  0f82ca000000         JC 0x004089e6
0040891c  81fae9030000         CMP EDX,0x3e9
00408922  7410                 JZ 0x00408934
00408924  66398808010000       CMP word ptr [EAX + 0x108],CX
0040892b  8d842418030000       LEA EAX,[ESP + 0x318]
00408932  7207                 JC 0x0040893b
00408934  8d8424d8020000       LEA EAX,[ESP + 0x2d8]
0040893b  50                   PUSH EAX
0040893c  ff3554374100         PUSH dword ptr [0x00413754]
00408942  ff1568014100         CALL dword ptr [0x00410168]
00408948  a1fc364100           MOV EAX,[0x004136fc]
0040894d  8b3c06               MOV EDI,dword ptr [ESI + EAX*0x1]
00408950  57                   PUSH EDI
00408951  ff1570014100         CALL dword ptr [0x00410170]
00408957  807c38ff5c           CMP byte ptr [EAX + EDI*0x1 + -0x1],0x5c
0040895c  7515                 JNZ 0x00408973
0040895e  57                   PUSH EDI
0040895f  ff1570014100         CALL dword ptr [0x00410170]
00408965  8b0dfc364100         MOV ECX,dword ptr [0x004136fc]
0040896b  8b0c0e               MOV ECX,dword ptr [ESI + ECX*0x1]
0040896e  806408ff00           AND byte ptr [EAX + ECX*0x1 + -0x1],0x0
00408973  a1fc364100           MOV EAX,[0x004136fc]
00408978  ff3406               PUSH dword ptr [ESI + EAX*0x1]
0040897b  ff3554374100         PUSH dword ptr [0x00413754]
00408981  ff15fc004100         CALL dword ptr [0x004100fc]
00408987  ff3554374100         PUSH dword ptr [0x00413754]
0040898d  68ef030000           PUSH 0x3ef
00408992  ff3590364100         PUSH dword ptr [0x00413690]
00408998  ff15e0024100         CALL dword ptr [0x004102e0]
0040899e  50                   PUSH EAX
0040899f  e8340f0000           CALL 0x004098d8
004089a4  ff3554374100         PUSH dword ptr [0x00413754]
004089aa  e877060000           CALL 0x00409026
004089af  a1fc364100           MOV EAX,[0x004136fc]
004089b4  83c40c               ADD ESP,0xc
004089b7  813dc4364100e9030000 CMP dword ptr [0x004136c4],0x3e9
004089c1  7415                 JZ 0x004089d8
004089c3  8b0c06               MOV ECX,dword ptr [ESI + EAX*0x1]
004089c6  668b542410           MOV DX,word ptr [ESP + 0x10]
004089cb  66399108010000       CMP word ptr [ECX + 0x108],DX
004089d2  7304                 JNC 0x004089d8
004089d4  33c9                 XOR ECX,ECX
004089d6  eb03                 JMP 0x004089db
004089d8  6a01                 PUSH 0x1
004089da  59                   POP ECX
004089db  51                   PUSH ECX
004089dc  ff3406               PUSH dword ptr [ESI + EAX*0x1]
004089df  e8cb070000           CALL 0x004091af
004089e4  59                   POP ECX
004089e5  59                   POP ECX
004089e6  ff05f8364100         INC dword ptr [0x004136f8]
004089ec  45                   INC EBP
004089ed  3b2d883b4100         CMP EBP,dword ptr [0x00413b88]
004089f3  0f8cd4feffff         JL 0x004088cd
004089f9  33ed                 XOR EBP,EBP
004089fb  392d70374100         CMP dword ptr [0x00413770],EBP
00408a01  7437                 JZ 0x00408a3a
00408a03  392d94374100         CMP dword ptr [0x00413794],EBP
00408a09  7509                 JNZ 0x00408a14
00408a0b  53                   PUSH EBX
00408a0c  e82f1a0000           CALL 0x0040a440
00408a11  59                   POP ECX
00408a12  eb26                 JMP 0x00408a3a
00408a14  6a01                 PUSH 0x1
00408a16  53                   PUSH EBX
00408a17  e89c3b0000           CALL 0x0040c5b8
00408a1c  8bf0                 MOV ESI,EAX
00408a1e  59                   POP ECX
00408a1f  83feff               CMP ESI,-0x1
00408a22  59                   POP ECX
00408a23  7415                 JZ 0x00408a3a
00408a25  ff3594374100         PUSH dword ptr [0x00413794]
00408a2b  56                   PUSH ESI
00408a2c  e8413a0000           CALL 0x0040c472
00408a31  56                   PUSH ESI
00408a32  e888390000           CALL 0x0040c3bf
00408a37  83c40c               ADD ESP,0xc
00408a3a  392dfc3a4100         CMP dword ptr [0x00413afc],EBP
00408a40  0f8e01010000         JLE 0x00408b47
00408a46  833d2437410000       CMP dword ptr [0x00413724],0x0
00408a4d  0f85f4000000         JNZ 0x00408b47
00408a53  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408a5d  7415                 JZ 0x00408a74
00408a5f  a1843a4100           MOV EAX,[0x00413a84]
00408a64  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00408a67  83b81c12000000       CMP dword ptr [EAX + 0x121c],0x0
00408a6e  0f84c0000000         JZ 0x00408b34
00408a74  a1843a4100           MOV EAX,[0x00413a84]
00408a79  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00408a7e  8bfd                 MOV EDI,EBP
00408a80  c1e702               SHL EDI,0x2
00408a83  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00408a86  66398820120000       CMP word ptr [EAX + 0x1220],CX
00408a8d  0f82a1000000         JC 0x00408b34
00408a93  8d842418040000       LEA EAX,[ESP + 0x418]
00408a9a  50                   PUSH EAX
00408a9b  ff3554374100         PUSH dword ptr [0x00413754]
00408aa1  ff1568014100         CALL dword ptr [0x00410168]
00408aa7  ff3554374100         PUSH dword ptr [0x00413754]
00408aad  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00408ab3  ffd3                 CALL EBX
00408ab5  8b0d843a4100         MOV ECX,dword ptr [0x00413a84]
00408abb  8bf0                 MOV ESI,EAX
00408abd  a154374100           MOV EAX,[0x00413754]
00408ac2  8b0c0f               MOV ECX,dword ptr [EDI + ECX*0x1]
00408ac5  03f0                 ADD ESI,EAX
00408ac7  83c108               ADD ECX,0x8
00408aca  51                   PUSH ECX
00408acb  50                   PUSH EAX
00408acc  ff15fc004100         CALL dword ptr [0x004100fc]
00408ad2  56                   PUSH ESI
00408ad3  ffd3                 CALL EBX
00408ad5  83f830               CMP EAX,0x30
00408ad8  7e0f                 JLE 0x00408ae9
00408ada  83c62d               ADD ESI,0x2d
00408add  68cc254100           PUSH 0x4125cc
00408ae2  56                   PUSH ESI
00408ae3  ff1568014100         CALL dword ptr [0x00410168]
00408ae9  ff3554374100         PUSH dword ptr [0x00413754]
00408aef  e832050000           CALL 0x00409026
00408af4  a1843a4100           MOV EAX,[0x00413a84]
00408af9  833d7037410000       CMP dword ptr [0x00413770],0x0
00408b00  59                   POP ECX
00408b01  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00408b04  8d88140a0000         LEA ECX,[EAX + 0xa14]
00408b0a  7506                 JNZ 0x00408b12
00408b0c  8d8814020000         LEA ECX,[EAX + 0x214]
00408b12  6a00                 PUSH 0x0
00408b14  51                   PUSH ECX
00408b15  8d8808010000         LEA ECX,[EAX + 0x108]
00408b1b  51                   PUSH ECX
00408b1c  8d4808               LEA ECX,[EAX + 0x8]
00408b1f  51                   PUSH ECX
00408b20  ffb018120000         PUSH dword ptr [EAX + 0x1218]
00408b26  ffb014120000         PUSH dword ptr [EAX + 0x1214]
00408b2c  e866efffff           CALL 0x00407a97
00408b31  83c418               ADD ESP,0x18
00408b34  ff05f8364100         INC dword ptr [0x004136f8]
00408b3a  45                   INC EBP
00408b3b  3b2dfc3a4100         CMP EBP,dword ptr [0x00413afc]
00408b41  0f8cfffeffff         JL 0x00408a46
00408b47  a19c3b4100           MOV EAX,[0x00413b9c]
00408b4c  48                   DEC EAX
00408b4d  85c0                 TEST EAX,EAX
00408b4f  89442414             MOV dword ptr [ESP + 0x14],EAX
00408b53  0f8c23020000         JL 0x00408d7c
00408b59  eb04                 JMP 0x00408b5f
00408b5b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00408b5f  833d2437410000       CMP dword ptr [0x00413724],0x0
00408b66  0f8510020000         JNZ 0x00408d7c
00408b6c  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408b76  741a                 JZ 0x00408b92
00408b78  8b0dcc364100         MOV ECX,dword ptr [0x004136cc]
00408b7e  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00408b81  83b81c02000000       CMP dword ptr [EAX + 0x21c],0x0
00408b88  0f84de010000         JZ 0x00408d6c
00408b8e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00408b92  8bf0                 MOV ESI,EAX
00408b94  a1cc364100           MOV EAX,[0x004136cc]
00408b99  c1e602               SHL ESI,0x2
00408b9c  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408b9f  668b8020020000       MOV AX,word ptr [EAX + 0x220]
00408ba6  663b442410           CMP AX,word ptr [ESP + 0x10]
00408bab  0f82bb010000         JC 0x00408d6c
00408bb1  8b2d68014100         MOV EBP,dword ptr [0x00410168]
00408bb7  8d8424d8030000       LEA EAX,[ESP + 0x3d8]
00408bbe  50                   PUSH EAX
00408bbf  ff3554374100         PUSH dword ptr [0x00413754]
00408bc5  ffd5                 CALL EBP
00408bc7  ff3554374100         PUSH dword ptr [0x00413754]
00408bcd  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00408bd3  ffd3                 CALL EBX
00408bd5  8b0dcc364100         MOV ECX,dword ptr [0x004136cc]
00408bdb  8bf8                 MOV EDI,EAX
00408bdd  a154374100           MOV EAX,[0x00413754]
00408be2  8b0c0e               MOV ECX,dword ptr [ESI + ECX*0x1]
00408be5  03f8                 ADD EDI,EAX
00408be7  83c108               ADD ECX,0x8
00408bea  51                   PUSH ECX
00408beb  50                   PUSH EAX
00408bec  ff15fc004100         CALL dword ptr [0x004100fc]
00408bf2  57                   PUSH EDI
00408bf3  ffd3                 CALL EBX
00408bf5  83f830               CMP EAX,0x30
00408bf8  7e0b                 JLE 0x00408c05
00408bfa  83c72d               ADD EDI,0x2d
00408bfd  68cc254100           PUSH 0x4125cc
00408c02  57                   PUSH EDI
00408c03  ffd5                 CALL EBP
00408c05  ff3554374100         PUSH dword ptr [0x00413754]
00408c0b  e816040000           CALL 0x00409026
00408c10  833db036410000       CMP dword ptr [0x004136b0],0x0
00408c17  59                   POP ECX
00408c18  0f8425010000         JZ 0x00408d43
00408c1e  6a01                 PUSH 0x1
00408c20  5b                   POP EBX
00408c21  a1cc364100           MOV EAX,[0x004136cc]
00408c26  8d4c2418             LEA ECX,[ESP + 0x18]
00408c2a  51                   PUSH ECX
00408c2b  33ff                 XOR EDI,EDI
00408c2d  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408c30  6a1f                 PUSH 0x1f
00408c32  57                   PUSH EDI
00408c33  8d4808               LEA ECX,[EAX + 0x8]
00408c36  8b8018020000         MOV EAX,dword ptr [EAX + 0x218]
00408c3c  51                   PUSH ECX
00408c3d  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
00408c44  ff150c004100         CALL dword ptr [0x0041000c]
00408c4a  85c0                 TEST EAX,EAX
00408c4c  0f85d7000000         JNZ 0x00408d29
00408c52  3bdf                 CMP EBX,EDI
00408c54  7418                 JZ 0x00408c6e
00408c56  a1cc364100           MOV EAX,[0x004136cc]
00408c5b  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408c5e  050c010000           ADD EAX,0x10c
00408c63  50                   PUSH EAX
00408c64  ff74241c             PUSH dword ptr [ESP + 0x1c]
00408c68  ff152c004100         CALL dword ptr [0x0041002c]
00408c6e  57                   PUSH EDI
00408c6f  57                   PUSH EDI
00408c70  57                   PUSH EDI
00408c71  8d442428             LEA EAX,[ESP + 0x28]
00408c75  57                   PUSH EDI
00408c76  50                   PUSH EAX
00408c77  8d44246c             LEA EAX,[ESP + 0x6c]
00408c7b  33db                 XOR EBX,EBX
00408c7d  50                   PUSH EAX
00408c7e  57                   PUSH EDI
00408c7f  ff742434             PUSH dword ptr [ESP + 0x34]
00408c83  c744243c00010000     MOV dword ptr [ESP + 0x3c],0x100
00408c8b  ff1528004100         CALL dword ptr [0x00410028]
00408c91  8be8                 MOV EBP,EAX
00408c93  3bef                 CMP EBP,EDI
00408c95  7458                 JZ 0x00408cef
00408c97  57                   PUSH EDI
00408c98  57                   PUSH EDI
00408c99  57                   PUSH EDI
00408c9a  8d442428             LEA EAX,[ESP + 0x28]
00408c9e  57                   PUSH EDI
00408c9f  50                   PUSH EAX
00408ca0  8d44246c             LEA EAX,[ESP + 0x6c]
00408ca4  c744243000010000     MOV dword ptr [ESP + 0x30],0x100
00408cac  50                   PUSH EAX
00408cad  57                   PUSH EDI
00408cae  ff742434             PUSH dword ptr [ESP + 0x34]
00408cb2  ff1524004100         CALL dword ptr [0x00410024]
00408cb8  ff742418             PUSH dword ptr [ESP + 0x18]
00408cbc  8be8                 MOV EBP,EAX
00408cbe  ff1504004100         CALL dword ptr [0x00410004]
00408cc4  3bef                 CMP EBP,EDI
00408cc6  0f84a0000000         JZ 0x00408d6c
00408ccc  a1cc364100           MOV EAX,[0x004136cc]
00408cd1  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408cd4  8d4808               LEA ECX,[EAX + 0x8]
00408cd7  8b8018020000         MOV EAX,dword ptr [EAX + 0x218]
00408cdd  51                   PUSH ECX
00408cde  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
00408ce5  ff1500004100         CALL dword ptr [0x00410000]
00408ceb  33ff                 XOR EDI,EDI
00408ced  eb0a                 JMP 0x00408cf9
00408cef  ff742418             PUSH dword ptr [ESP + 0x18]
00408cf3  ff1504004100         CALL dword ptr [0x00410004]
00408cf9  3bef                 CMP EBP,EDI
00408cfb  746f                 JZ 0x00408d6c
00408cfd  a1cc364100           MOV EAX,[0x004136cc]
00408d02  8b3c06               MOV EDI,dword ptr [ESI + EAX*0x1]
00408d05  8bc7                 MOV EAX,EDI
00408d07  83c008               ADD EAX,0x8
00408d0a  50                   PUSH EAX
00408d0b  ff1570014100         CALL dword ptr [0x00410170]
00408d11  8d443807             LEA EAX,[EAX + EDI*0x1 + 0x7]
00408d15  8d4f08               LEA ECX,[EDI + 0x8]
00408d18  3bc1                 CMP EAX,ECX
00408d1a  7608                 JBE 0x00408d24
00408d1c  80385c               CMP byte ptr [EAX],0x5c
00408d1f  7403                 JZ 0x00408d24
00408d21  48                   DEC EAX
00408d22  ebf4                 JMP 0x00408d18
00408d24  802000               AND byte ptr [EAX],0x0
00408d27  eb02                 JMP 0x00408d2b
00408d29  33ed                 XOR EBP,EBP
00408d2b  85ed                 TEST EBP,EBP
00408d2d  743d                 JZ 0x00408d6c
00408d2f  a1cc364100           MOV EAX,[0x004136cc]
00408d34  8b0406               MOV EAX,dword ptr [ESI + EAX*0x1]
00408d37  80780800             CMP byte ptr [EAX + 0x8],0x0
00408d3b  0f85e0feffff         JNZ 0x00408c21
00408d41  eb29                 JMP 0x00408d6c
00408d43  a1cc364100           MOV EAX,[0x004136cc]
00408d48  8b3406               MOV ESI,dword ptr [ESI + EAX*0x1]
00408d4b  80be0c01000000       CMP byte ptr [ESI + 0x10c],0x0
00408d52  7518                 JNZ 0x00408d6c
00408d54  83be1802000000       CMP dword ptr [ESI + 0x218],0x0
00408d5b  750f                 JNZ 0x00408d6c
00408d5d  83c608               ADD ESI,0x8
00408d60  56                   PUSH ESI
00408d61  6800000080           PUSH 0x80000000
00408d66  ff1500004100         CALL dword ptr [0x00410000]
00408d6c  ff05f8364100         INC dword ptr [0x004136f8]
00408d72  ff4c2414             DEC dword ptr [ESP + 0x14]
00408d76  0f89dffdffff         JNS 0x00408b5b
00408d7c  a1043b4100           MOV EAX,[0x00413b04]
00408d81  33c9                 XOR ECX,ECX
00408d83  8d78ff               LEA EDI,[EAX + -0x1]
00408d86  3bf9                 CMP EDI,ECX
00408d88  0f8cc9000000         JL 0x00408e57
00408d8e  8b1d70014100         MOV EBX,dword ptr [0x00410170]
00408d94  8b2dfc004100         MOV EBP,dword ptr [0x004100fc]
00408d9a  390d24374100         CMP dword ptr [0x00413724],ECX
00408da0  0f8575020000         JNZ 0x0040901b
00408da6  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408db0  7414                 JZ 0x00408dc6
00408db2  a1c0374100           MOV EAX,[0x004137c0]
00408db7  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00408dba  398804010000         CMP dword ptr [EAX + 0x104],ECX
00408dc0  0f8482000000         JZ 0x00408e48
00408dc6  a1c0374100           MOV EAX,[0x004137c0]
00408dcb  668b542410           MOV DX,word ptr [ESP + 0x10]
00408dd0  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00408dd3  66399008010000       CMP word ptr [EAX + 0x108],DX
00408dda  726c                 JC 0x00408e48
00408ddc  8d842418050000       LEA EAX,[ESP + 0x518]
00408de3  50                   PUSH EAX
00408de4  ff3554374100         PUSH dword ptr [0x00413754]
00408dea  ff1568014100         CALL dword ptr [0x00410168]
00408df0  ff3554374100         PUSH dword ptr [0x00413754]
00408df6  ffd3                 CALL EBX
00408df8  8b0dc0374100         MOV ECX,dword ptr [0x004137c0]
00408dfe  8bf0                 MOV ESI,EAX
00408e00  a154374100           MOV EAX,[0x00413754]
00408e05  ff34b9               PUSH dword ptr [ECX + EDI*0x4]
00408e08  03f0                 ADD ESI,EAX
00408e0a  50                   PUSH EAX
00408e0b  ffd5                 CALL EBP
00408e0d  56                   PUSH ESI
00408e0e  ffd3                 CALL EBX
00408e10  83f830               CMP EAX,0x30
00408e13  7e0f                 JLE 0x00408e24
00408e15  83c62d               ADD ESI,0x2d
00408e18  68cc254100           PUSH 0x4125cc
00408e1d  56                   PUSH ESI
00408e1e  ff1568014100         CALL dword ptr [0x00410168]
00408e24  ff3554374100         PUSH dword ptr [0x00413754]
00408e2a  e8f7010000           CALL 0x00409026
00408e2f  a1c0374100           MOV EAX,[0x004137c0]
00408e34  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00408e37  ffb000010000         PUSH dword ptr [EAX + 0x100]
00408e3d  50                   PUSH EAX
00408e3e  e83e140000           CALL 0x0040a281
00408e43  83c40c               ADD ESP,0xc
00408e46  33c9                 XOR ECX,ECX
00408e48  ff05f8364100         INC dword ptr [0x004136f8]
00408e4e  4f                   DEC EDI
00408e4f  0f8945ffffff         JNS 0x00408d9a
00408e55  eb06                 JMP 0x00408e5d
00408e57  8b2dfc004100         MOV EBP,dword ptr [0x004100fc]
00408e5d  390d24374100         CMP dword ptr [0x00413724],ECX
00408e63  0f85b2010000         JNZ 0x0040901b
00408e69  6a01                 PUSH 0x1
00408e6b  33f6                 XOR ESI,ESI
00408e6d  390dc8364100         CMP dword ptr [0x004136c8],ECX
00408e73  5f                   POP EDI
00408e74  0f8ecb000000         JLE 0x00408f45
00408e7a  390d24374100         CMP dword ptr [0x00413724],ECX
00408e80  0f8597000000         JNZ 0x00408f1d
00408e86  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408e90  7410                 JZ 0x00408ea2
00408e92  a134374100           MOV EAX,[0x00413734]
00408e97  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408e9a  398800030000         CMP dword ptr [EAX + 0x300],ECX
00408ea0  7468                 JZ 0x00408f0a
00408ea2  a134374100           MOV EAX,[0x00413734]
00408ea7  668b542410           MOV DX,word ptr [ESP + 0x10]
00408eac  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408eaf  66399004030000       CMP word ptr [EAX + 0x304],DX
00408eb6  7408                 JZ 0x00408ec0
00408eb8  390d70374100         CMP dword ptr [0x00413770],ECX
00408ebe  754a                 JNZ 0x00408f0a
00408ec0  3bf9                 CMP EDI,ECX
00408ec2  7407                 JZ 0x00408ecb
00408ec4  e86b050000           CALL 0x00409434
00408ec9  33ff                 XOR EDI,EDI
00408ecb  8d842458040000       LEA EAX,[ESP + 0x458]
00408ed2  50                   PUSH EAX
00408ed3  ff3554374100         PUSH dword ptr [0x00413754]
00408ed9  ff1568014100         CALL dword ptr [0x00410168]
00408edf  a134374100           MOV EAX,[0x00413734]
00408ee4  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00408ee7  0500010000           ADD EAX,0x100
00408eec  50                   PUSH EAX
00408eed  ff3554374100         PUSH dword ptr [0x00413754]
00408ef3  ffd5                 CALL EBP
00408ef5  ff3554374100         PUSH dword ptr [0x00413754]
00408efb  e826010000           CALL 0x00409026
00408f00  56                   PUSH ESI
00408f01  e8fb060000           CALL 0x00409601
00408f06  59                   POP ECX
00408f07  59                   POP ECX
00408f08  33c9                 XOR ECX,ECX
00408f0a  ff05f8364100         INC dword ptr [0x004136f8]
00408f10  46                   INC ESI
00408f11  3b35c8364100         CMP ESI,dword ptr [0x004136c8]
00408f17  0f8c5dffffff         JL 0x00408e7a
00408f1d  3bf9                 CMP EDI,ECX
00408f1f  7524                 JNZ 0x00408f45
00408f21  a128374100           MOV EAX,[0x00413728]
00408f26  3bc1                 CMP EAX,ECX
00408f28  7406                 JZ 0x00408f30
00408f2a  50                   PUSH EAX
00408f2b  e8422f0000           CALL 0x0040be72
00408f30  6a00                 PUSH 0x0
00408f32  e8ef000000           CALL 0x00409026
00408f37  59                   POP ECX
00408f38  ff35bc364100         PUSH dword ptr [0x004136bc]
00408f3e  e8292f0000           CALL 0x0040be6c
00408f43  33c9                 XOR ECX,ECX
00408f45  390d84374100         CMP dword ptr [0x00413784],ECX
00408f4b  0f84ca000000         JZ 0x0040901b
00408f51  813dc4364100e8030000 CMP dword ptr [0x004136c4],0x3e8
00408f5b  7508                 JNZ 0x00408f65
00408f5d  390d70374100         CMP dword ptr [0x00413770],ECX
00408f63  7418                 JZ 0x00408f7d
00408f65  390d70374100         CMP dword ptr [0x00413770],ECX
00408f6b  0f84aa000000         JZ 0x0040901b
00408f71  390d94374100         CMP dword ptr [0x00413794],ECX
00408f77  0f859e000000         JNZ 0x0040901b
00408f7d  390db0364100         CMP dword ptr [0x004136b0],ECX
00408f83  0f8492000000         JZ 0x0040901b
00408f89  8d44241c             LEA EAX,[ESP + 0x1c]
00408f8d  33f6                 XOR ESI,ESI
00408f8f  50                   PUSH EAX
00408f90  6a1f                 PUSH 0x1f
00408f92  56                   PUSH ESI
00408f93  68ac254100           PUSH 0x4125ac
00408f98  6802000080           PUSH 0x80000002
00408f9d  ff150c004100         CALL dword ptr [0x0041000c]
00408fa3  85c0                 TEST EAX,EAX
00408fa5  7574                 JNZ 0x0040901b
00408fa7  8d442418             LEA EAX,[ESP + 0x18]
00408fab  c744241800010000     MOV dword ptr [ESP + 0x18],0x100
00408fb3  50                   PUSH EAX
00408fb4  8d44245c             LEA EAX,[ESP + 0x5c]
00408fb8  50                   PUSH EAX
00408fb9  8d44241c             LEA EAX,[ESP + 0x1c]
00408fbd  50                   PUSH EAX
00408fbe  56                   PUSH ESI
00408fbf  68a4254100           PUSH 0x4125a4
00408fc4  ff742430             PUSH dword ptr [ESP + 0x30]
00408fc8  ff1508004100         CALL dword ptr [0x00410008]
00408fce  85c0                 TEST EAX,EAX
00408fd0  753f                 JNZ 0x00409011
00408fd2  8d442458             LEA EAX,[ESP + 0x58]
00408fd6  56                   PUSH ESI
00408fd7  50                   PUSH EAX
00408fd8  e8b7170000           CALL 0x0040a794
00408fdd  59                   POP ECX
00408fde  8d44245c             LEA EAX,[ESP + 0x5c]
00408fe2  59                   POP ECX
00408fe3  689c254100           PUSH 0x41259c
00408fe8  50                   PUSH EAX
00408fe9  ffd5                 CALL EBP
00408feb  ff3584374100         PUSH dword ptr [0x00413784]
00408ff1  8d44245c             LEA EAX,[ESP + 0x5c]
00408ff5  50                   PUSH EAX
00408ff6  ffd5                 CALL EBP
00408ff8  8d442458             LEA EAX,[ESP + 0x58]
00408ffc  6898254100           PUSH 0x412598
00409001  50                   PUSH EAX
00409002  ffd5                 CALL EBP
00409004  8d442458             LEA EAX,[ESP + 0x58]
00409008  6a05                 PUSH 0x5
0040900a  50                   PUSH EAX
0040900b  ff1520014100         CALL dword ptr [0x00410120]
00409011  ff74241c             PUSH dword ptr [ESP + 0x1c]
00409015  ff1504004100         CALL dword ptr [0x00410004]
0040901b  5f                   POP EDI
0040901c  5e                   POP ESI
0040901d  5d                   POP EBP
0040901e  5b                   POP EBX
0040901f  81c4c80d0000         ADD ESP,0xdc8
00409025  c3                   RET

; ==== FUNCTION FUN_00409026 entry=00409026 sig=undefined __cdecl FUN_00409026(int param_1)
00409026  55                   PUSH EBP
00409027  8bec                 MOV EBP,ESP
00409029  81ec18080000         SUB ESP,0x818
0040902f  833d9036410000       CMP dword ptr [0x00413690],0x0
00409036  0f84e6000000         JZ 0x00409122
0040903c  837d0800             CMP dword ptr [EBP + 0x8],0x0
00409040  56                   PUSH ESI
00409041  7462                 JZ 0x004090a5
00409043  ff7508               PUSH dword ptr [EBP + 0x8]
00409046  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
0040904c  68e8254100           PUSH 0x4125e8
00409051  50                   PUSH EAX
00409052  ff159c024100         CALL dword ptr [0x0041029c]
00409058  83c40c               ADD ESP,0xc
0040905b  8d85e8f7ffff         LEA EAX,[EBP + 0xfffff7e8]
00409061  beef030000           MOV ESI,0x3ef
00409066  6800040000           PUSH 0x400
0040906b  50                   PUSH EAX
0040906c  56                   PUSH ESI
0040906d  ff3590364100         PUSH dword ptr [0x00413690]
00409073  ff15d4024100         CALL dword ptr [0x004102d4]
00409079  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
0040907f  50                   PUSH EAX
00409080  8d85e8f7ffff         LEA EAX,[EBP + 0xfffff7e8]
00409086  50                   PUSH EAX
00409087  ff1560014100         CALL dword ptr [0x00410160]
0040908d  85c0                 TEST EAX,EAX
0040908f  7414                 JZ 0x004090a5
00409091  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00409097  50                   PUSH EAX
00409098  56                   PUSH ESI
00409099  ff3590364100         PUSH dword ptr [0x00413690]
0040909f  ff15cc024100         CALL dword ptr [0x004102cc]
004090a5  8d45e8               LEA EAX,[EBP + -0x18]
004090a8  50                   PUSH EAX
004090a9  68f60e0000           PUSH 0xef6
004090ae  ff3590364100         PUSH dword ptr [0x00413690]
004090b4  ff15e0024100         CALL dword ptr [0x004102e0]
004090ba  50                   PUSH EAX
004090bb  ff15c8024100         CALL dword ptr [0x004102c8]
004090c1  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
004090c4  8b35dc024100         MOV ESI,dword ptr [0x004102dc]
004090ca  8945f8               MOV dword ptr [EBP + -0x8],EAX
004090cd  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004090d0  8945fc               MOV dword ptr [EBP + -0x4],EAX
004090d3  8d45f8               LEA EAX,[EBP + -0x8]
004090d6  50                   PUSH EAX
004090d7  ff3590364100         PUSH dword ptr [0x00413690]
004090dd  ffd6                 CALL ESI
004090df  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004090e2  8945e8               MOV dword ptr [EBP + -0x18],EAX
004090e5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004090e8  8945ec               MOV dword ptr [EBP + -0x14],EAX
004090eb  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004090ee  8945f8               MOV dword ptr [EBP + -0x8],EAX
004090f1  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004090f4  8945fc               MOV dword ptr [EBP + -0x4],EAX
004090f7  8d45f8               LEA EAX,[EBP + -0x8]
004090fa  50                   PUSH EAX
004090fb  ff3590364100         PUSH dword ptr [0x00413690]
00409101  ffd6                 CALL ESI
00409103  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00409106  6a00                 PUSH 0x0
00409108  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040910b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040910e  8945f4               MOV dword ptr [EBP + -0xc],EAX
00409111  8d45e8               LEA EAX,[EBP + -0x18]
00409114  50                   PUSH EAX
00409115  ff3590364100         PUSH dword ptr [0x00413690]
0040911b  ff15b8024100         CALL dword ptr [0x004102b8]
00409121  5e                   POP ESI
00409122  6a01                 PUSH 0x1
00409124  e803000000           CALL 0x0040912c
00409129  59                   POP ECX
0040912a  c9                   LEAVE
0040912b  c3                   RET

; ==== FUNCTION FUN_0040912c entry=0040912c sig=undefined __cdecl FUN_0040912c(UINT param_1)
0040912c  55                   PUSH EBP
0040912d  8bec                 MOV EBP,ESP
0040912f  83ec1c               SUB ESP,0x1c
00409132  56                   PUSH ESI
00409133  57                   PUSH EDI
00409134  33ff                 XOR EDI,EDI
00409136  397d08               CMP dword ptr [EBP + 0x8],EDI
00409139  7421                 JZ 0x0040915c
0040913b  57                   PUSH EDI
0040913c  c705ac3a410001000000 MOV dword ptr [0x00413aac],0x1
00409146  ff7508               PUSH dword ptr [EBP + 0x8]
00409149  686a200000           PUSH 0x206a
0040914e  ff3598364100         PUSH dword ptr [0x00413698]
00409154  ff1560024100         CALL dword ptr [0x00410260]
0040915a  eb06                 JMP 0x00409162
0040915c  893dac3a4100         MOV dword ptr [0x00413aac],EDI
00409162  8b355c024100         MOV ESI,dword ptr [0x0041025c]
00409168  6a01                 PUSH 0x1
0040916a  57                   PUSH EDI
0040916b  57                   PUSH EDI
0040916c  8d45e4               LEA EAX,[EBP + -0x1c]
0040916f  57                   PUSH EDI
00409170  50                   PUSH EAX
00409171  ffd6                 CALL ESI
00409173  85c0                 TEST EAX,EAX
00409175  7416                 JZ 0x0040918d
00409177  8d45e4               LEA EAX,[EBP + -0x1c]
0040917a  50                   PUSH EAX
0040917b  ff1564024100         CALL dword ptr [0x00410264]
00409181  8d45e4               LEA EAX,[EBP + -0x1c]
00409184  50                   PUSH EAX
00409185  ff1538034100         CALL dword ptr [0x00410338]
0040918b  ebdb                 JMP 0x00409168
0040918d  393dac3a4100         CMP dword ptr [0x00413aac],EDI
00409193  75d3                 JNZ 0x00409168
00409195  397d08               CMP dword ptr [EBP + 0x8],EDI
00409198  5f                   POP EDI
00409199  5e                   POP ESI
0040919a  7411                 JZ 0x004091ad
0040919c  686a200000           PUSH 0x206a
004091a1  ff3598364100         PUSH dword ptr [0x00413698]
004091a7  ff153c034100         CALL dword ptr [0x0041033c]
004091ad  c9                   LEAVE
004091ae  c3                   RET

; ==== FUNCTION FUN_004091af entry=004091af sig=undefined __cdecl FUN_004091af(LPCSTR param_1, int param_2)
004091af  55                   PUSH EBP
004091b0  8bec                 MOV EBP,ESP
004091b2  81ec48050000         SUB ESP,0x548
004091b8  53                   PUSH EBX
004091b9  56                   PUSH ESI
004091ba  57                   PUSH EDI
004091bb  8b3d68014100         MOV EDI,dword ptr [0x00410168]
004091c1  ff7508               PUSH dword ptr [EBP + 0x8]
004091c4  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004091ca  50                   PUSH EAX
004091cb  ffd7                 CALL EDI
004091cd  bb04234100           MOV EBX,0x412304
004091d2  8d85b8faffff         LEA EAX,[EBP + 0xfffffab8]
004091d8  53                   PUSH EBX
004091d9  50                   PUSH EAX
004091da  ffd7                 CALL EDI
004091dc  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004091e2  6a2a                 PUSH 0x2a
004091e4  50                   PUSH EAX
004091e5  e8622c0000           CALL 0x0040be4c
004091ea  59                   POP ECX
004091eb  85c0                 TEST EAX,EAX
004091ed  59                   POP ECX
004091ee  7514                 JNZ 0x00409204
004091f0  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004091f6  6a3f                 PUSH 0x3f
004091f8  50                   PUSH EAX
004091f9  e84e2c0000           CALL 0x0040be4c
004091fe  59                   POP ECX
004091ff  85c0                 TEST EAX,EAX
00409201  59                   POP ECX
00409202  7427                 JZ 0x0040922b
00409204  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040920a  50                   PUSH EAX
0040920b  e82f230000           CALL 0x0040b53f
00409210  59                   POP ECX
00409211  8d8d00feffff         LEA ECX,[EBP + 0xfffffe00]
00409217  3bc1                 CMP EAX,ECX
00409219  7610                 JBE 0x0040922b
0040921b  8d70ff               LEA ESI,[EAX + -0x1]
0040921e  8d85b8faffff         LEA EAX,[EBP + 0xfffffab8]
00409224  56                   PUSH ESI
00409225  50                   PUSH EAX
00409226  ffd7                 CALL EDI
00409228  802600               AND byte ptr [ESI],0x0
0040922b  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409231  50                   PUSH EAX
00409232  ff1570014100         CALL dword ptr [0x00410170]
00409238  83f804               CMP EAX,0x4
0040923b  0f8cee010000         JL 0x0040942f
00409241  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409247  6800010000           PUSH 0x100
0040924c  50                   PUSH EAX
0040924d  ff1500014100         CALL dword ptr [0x00410100]
00409253  8b3564014100         MOV ESI,dword ptr [0x00410164]
00409259  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040925f  50                   PUSH EAX
00409260  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409266  50                   PUSH EAX
00409267  ffd6                 CALL ESI
00409269  85c0                 TEST EAX,EAX
0040926b  0f84be010000         JZ 0x0040942f
00409271  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409277  6800010000           PUSH 0x100
0040927c  50                   PUSH EAX
0040927d  ff1558014100         CALL dword ptr [0x00410158]
00409283  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409289  50                   PUSH EAX
0040928a  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409290  50                   PUSH EAX
00409291  ffd6                 CALL ESI
00409293  85c0                 TEST EAX,EAX
00409295  0f8494010000         JZ 0x0040942f
0040929b  a138374100           MOV EAX,[0x00413738]
004092a0  85c0                 TEST EAX,EAX
004092a2  7412                 JZ 0x004092b6
004092a4  50                   PUSH EAX
004092a5  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004092ab  50                   PUSH EAX
004092ac  ffd6                 CALL ESI
004092ae  85c0                 TEST EAX,EAX
004092b0  0f8479010000         JZ 0x0040942f
004092b6  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004092bc  50                   PUSH EAX
004092bd  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004092c3  50                   PUSH EAX
004092c4  ffd7                 CALL EDI
004092c6  8b35fc004100         MOV ESI,dword ptr [0x004100fc]
004092cc  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004092d2  53                   PUSH EBX
004092d3  50                   PUSH EAX
004092d4  ffd6                 CALL ESI
004092d6  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
004092dc  50                   PUSH EAX
004092dd  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004092e3  6a17                 PUSH 0x17
004092e5  50                   PUSH EAX
004092e6  e813140000           CALL 0x0040a6fe
004092eb  83c40c               ADD ESP,0xc
004092ee  bbe0204100           MOV EBX,0x4120e0
004092f3  85c0                 TEST EAX,EAX
004092f5  756c                 JNZ 0x00409363
004092f7  f685b8fcffff10       TEST byte ptr [EBP + 0xfffffcb8],0x10
004092fe  7454                 JZ 0x00409354
00409300  80bdb8fbffff2e       CMP byte ptr [EBP + 0xfffffbb8],0x2e
00409307  744b                 JZ 0x00409354
00409309  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040930f  50                   PUSH EAX
00409310  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409316  50                   PUSH EAX
00409317  ffd7                 CALL EDI
00409319  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040931f  53                   PUSH EBX
00409320  50                   PUSH EAX
00409321  ffd6                 CALL ESI
00409323  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
00409329  50                   PUSH EAX
0040932a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409330  50                   PUSH EAX
00409331  ffd6                 CALL ESI
00409333  8d85b8faffff         LEA EAX,[EBP + 0xfffffab8]
00409339  50                   PUSH EAX
0040933a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409340  50                   PUSH EAX
00409341  ffd6                 CALL ESI
00409343  ff750c               PUSH dword ptr [EBP + 0xc]
00409346  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040934c  50                   PUSH EAX
0040934d  e85dfeffff           CALL 0x004091af
00409352  59                   POP ECX
00409353  59                   POP ECX
00409354  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
0040935a  50                   PUSH EAX
0040935b  e8e0130000           CALL 0x0040a740
00409360  59                   POP ECX
00409361  eb90                 JMP 0x004092f3
00409363  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
00409369  50                   PUSH EAX
0040936a  e80e140000           CALL 0x0040a77d
0040936f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00409373  59                   POP ECX
00409374  0f84a8000000         JZ 0x00409422
0040937a  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409380  50                   PUSH EAX
00409381  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409387  50                   PUSH EAX
00409388  ffd7                 CALL EDI
0040938a  8d85b8faffff         LEA EAX,[EBP + 0xfffffab8]
00409390  50                   PUSH EAX
00409391  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409397  50                   PUSH EAX
00409398  ffd6                 CALL ESI
0040939a  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
004093a0  50                   PUSH EAX
004093a1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093a7  6a07                 PUSH 0x7
004093a9  50                   PUSH EAX
004093aa  e84f130000           CALL 0x0040a6fe
004093af  83c40c               ADD ESP,0xc
004093b2  85c0                 TEST EAX,EAX
004093b4  755f                 JNZ 0x00409415
004093b6  f685b8fcffff10       TEST byte ptr [EBP + 0xfffffcb8],0x10
004093bd  7547                 JNZ 0x00409406
004093bf  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004093c5  50                   PUSH EAX
004093c6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093cc  50                   PUSH EAX
004093cd  ffd7                 CALL EDI
004093cf  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093d5  53                   PUSH EBX
004093d6  50                   PUSH EAX
004093d7  ffd6                 CALL ESI
004093d9  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
004093df  50                   PUSH EAX
004093e0  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093e6  50                   PUSH EAX
004093e7  ffd6                 CALL ESI
004093e9  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093ef  6a00                 PUSH 0x0
004093f1  50                   PUSH EAX
004093f2  e8e4120000           CALL 0x0040a6db
004093f7  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004093fd  50                   PUSH EAX
004093fe  e83d100000           CALL 0x0040a440
00409403  83c40c               ADD ESP,0xc
00409406  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
0040940c  50                   PUSH EAX
0040940d  e82e130000           CALL 0x0040a740
00409412  59                   POP ECX
00409413  eb9d                 JMP 0x004093b2
00409415  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
0040941b  50                   PUSH EAX
0040941c  e85c130000           CALL 0x0040a77d
00409421  59                   POP ECX
00409422  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409428  50                   PUSH EAX
00409429  e8d10f0000           CALL 0x0040a3ff
0040942e  59                   POP ECX
0040942f  5f                   POP EDI
00409430  5e                   POP ESI
00409431  5b                   POP EBX
00409432  c9                   LEAVE
00409433  c3                   RET

; ==== FUNCTION FUN_00409434 entry=00409434 sig=undefined __stdcall FUN_00409434(void)
00409434  55                   PUSH EBP
00409435  8bec                 MOV EBP,ESP
00409437  81ec08010000         SUB ESP,0x108
0040943d  53                   PUSH EBX
0040943e  56                   PUSH ESI
0040943f  33db                 XOR EBX,EBX
00409441  57                   PUSH EDI
00409442  53                   PUSH EBX
00409443  6800f00300           PUSH 0x3f000
00409448  68263d4000           PUSH 0x403d26
0040944d  68bc364100           PUSH 0x4136bc
00409452  e83f2a0000           CALL 0x0040be96
00409457  85c0                 TEST EAX,EAX
00409459  0f859d010000         JNZ 0x004095fc
0040945f  bfec030000           MOV EDI,0x3ec
00409464  57                   PUSH EDI
00409465  68f8254100           PUSH 0x4125f8
0040946a  ff35bc364100         PUSH dword ptr [0x004136bc]
00409470  e81b2a0000           CALL 0x0040be90
00409475  53                   PUSH EBX
00409476  50                   PUSH EAX
00409477  50                   PUSH EAX
00409478  ff35bc364100         PUSH dword ptr [0x004136bc]
0040947e  e8072a0000           CALL 0x0040be8a
00409483  3bc3                 CMP EAX,EBX
00409485  a328374100           MOV [0x00413728],EAX
0040948a  0f846c010000         JZ 0x004095fc
00409490  57                   PUSH EDI
00409491  68f0254100           PUSH 0x4125f0
00409496  ff35bc364100         PUSH dword ptr [0x004136bc]
0040949c  e8ef290000           CALL 0x0040be90
004094a1  53                   PUSH EBX
004094a2  6888130000           PUSH 0x1388
004094a7  68b0200000           PUSH 0x20b0
004094ac  6a01                 PUSH 0x1
004094ae  50                   PUSH EAX
004094af  ff3528374100         PUSH dword ptr [0x00413728]
004094b5  53                   PUSH EBX
004094b6  53                   PUSH EBX
004094b7  e8c8290000           CALL 0x0040be84
004094bc  8bf0                 MOV ESI,EAX
004094be  3bf3                 CMP ESI,EBX
004094c0  0f8436010000         JZ 0x004095fc
004094c6  53                   PUSH EBX
004094c7  6800400000           PUSH 0x4000
004094cc  ff35103b4100         PUSH dword ptr [0x00413b10]
004094d2  56                   PUSH ESI
004094d3  e8a6290000           CALL 0x0040be7e
004094d8  ff35103b4100         PUSH dword ptr [0x00413b10]
004094de  ff1570014100         CALL dword ptr [0x00410170]
004094e4  40                   INC EAX
004094e5  50                   PUSH EAX
004094e6  e886210000           CALL 0x0040b671
004094eb  59                   POP ECX
004094ec  a3dc364100           MOV [0x004136dc],EAX
004094f1  ff35103b4100         PUSH dword ptr [0x00413b10]
004094f7  50                   PUSH EAX
004094f8  ff1568014100         CALL dword ptr [0x00410168]
004094fe  56                   PUSH ESI
004094ff  e874290000           CALL 0x0040be78
00409504  8b35dc364100         MOV ESI,dword ptr [0x004136dc]
0040950a  381e                 CMP byte ptr [ESI],BL
0040950c  0f84ea000000         JZ 0x004095fc
00409512  895df8               MOV dword ptr [EBP + -0x8],EBX
00409515  6a0d                 PUSH 0xd
00409517  56                   PUSH ESI
00409518  e82f290000           CALL 0x0040be4c
0040951d  59                   POP ECX
0040951e  3bc3                 CMP EAX,EBX
00409520  59                   POP ECX
00409521  7510                 JNZ 0x00409533
00409523  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00409529  56                   PUSH ESI
0040952a  50                   PUSH EAX
0040952b  ff1568014100         CALL dword ptr [0x00410168]
00409531  eb20                 JMP 0x00409553
00409533  2bc6                 SUB EAX,ESI
00409535  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409538  50                   PUSH EAX
00409539  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040953f  56                   PUSH ESI
00409540  50                   PUSH EAX
00409541  e83a2c0000           CALL 0x0040c180
00409546  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409549  83c40c               ADD ESP,0xc
0040954c  889c05f8feffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffef8],BL
00409553  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00409559  57                   PUSH EDI
0040955a  50                   PUSH EAX
0040955b  ff35bc364100         PUSH dword ptr [0x004136bc]
00409561  e82a290000           CALL 0x0040be90
00409566  53                   PUSH EBX
00409567  6888130000           PUSH 0x1388
0040956c  68b0200000           PUSH 0x20b0
00409571  6a01                 PUSH 0x1
00409573  50                   PUSH EAX
00409574  ff3528374100         PUSH dword ptr [0x00413728]
0040957a  53                   PUSH EBX
0040957b  53                   PUSH EBX
0040957c  e803290000           CALL 0x0040be84
00409581  3bc3                 CMP EAX,EBX
00409583  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409586  7452                 JZ 0x004095da
00409588  53                   PUSH EBX
00409589  6800400000           PUSH 0x4000
0040958e  ff35103b4100         PUSH dword ptr [0x00413b10]
00409594  50                   PUSH EAX
00409595  e8e4280000           CALL 0x0040be7e
0040959a  ff35103b4100         PUSH dword ptr [0x00413b10]
004095a0  ff1570014100         CALL dword ptr [0x00410170]
004095a6  40                   INC EAX
004095a7  50                   PUSH EAX
004095a8  e8c4200000           CALL 0x0040b671
004095ad  8b1590374100         MOV EDX,dword ptr [0x00413790]
004095b3  59                   POP ECX
004095b4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004095b7  890411               MOV dword ptr [ECX + EDX*0x1],EAX
004095ba  ff35103b4100         PUSH dword ptr [0x00413b10]
004095c0  a190374100           MOV EAX,[0x00413790]
004095c5  ff3401               PUSH dword ptr [ECX + EAX*0x1]
004095c8  ff1568014100         CALL dword ptr [0x00410168]
004095ce  ff75fc               PUSH dword ptr [EBP + -0x4]
004095d1  8345f804             ADD dword ptr [EBP + -0x8],0x4
004095d5  e89e280000           CALL 0x0040be78
004095da  8a06                 MOV AL,byte ptr [ESI]
004095dc  3ac3                 CMP AL,BL
004095de  7407                 JZ 0x004095e7
004095e0  3c0d                 CMP AL,0xd
004095e2  7403                 JZ 0x004095e7
004095e4  46                   INC ESI
004095e5  ebf3                 JMP 0x004095da
004095e7  8a06                 MOV AL,byte ptr [ESI]
004095e9  3c0d                 CMP AL,0xd
004095eb  7404                 JZ 0x004095f1
004095ed  3c0a                 CMP AL,0xa
004095ef  7503                 JNZ 0x004095f4
004095f1  46                   INC ESI
004095f2  ebf3                 JMP 0x004095e7
004095f4  381e                 CMP byte ptr [ESI],BL
004095f6  0f8519ffffff         JNZ 0x00409515
004095fc  5f                   POP EDI
004095fd  5e                   POP ESI
004095fe  5b                   POP EBX
004095ff  c9                   LEAVE
00409600  c3                   RET

; ==== FUNCTION FUN_00409601 entry=00409601 sig=undefined __cdecl FUN_00409601(int param_1)
00409601  55                   PUSH EBP
00409602  8bec                 MOV EBP,ESP
00409604  81ec08040000         SUB ESP,0x408
0040960a  a190374100           MOV EAX,[0x00413790]
0040960f  833800               CMP dword ptr [EAX],0x0
00409612  0f8435020000         JZ 0x0040984d
00409618  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040961c  53                   PUSH EBX
0040961d  56                   PUSH ESI
0040961e  57                   PUSH EDI
0040961f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00409622  8b0c01               MOV ECX,dword ptr [ECX + EAX*0x1]
00409625  803922               CMP byte ptr [ECX],0x22
00409628  0f850b020000         JNZ 0x00409839
0040962e  8d7101               LEA ESI,[ECX + 0x1]
00409631  6a22                 PUSH 0x22
00409633  56                   PUSH ESI
00409634  e813280000           CALL 0x0040be4c
00409639  59                   POP ECX
0040963a  85c0                 TEST EAX,EAX
0040963c  59                   POP ECX
0040963d  0f84f1010000         JZ 0x00409834
00409643  8bf8                 MOV EDI,EAX
00409645  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
0040964b  2bfe                 SUB EDI,ESI
0040964d  57                   PUSH EDI
0040964e  56                   PUSH ESI
0040964f  50                   PUSH EAX
00409650  e82b2b0000           CALL 0x0040c180
00409655  83c40c               ADD ESP,0xc
00409658  80a43df8fdffff00     AND byte ptr [EBP + EDI*0x1 + 0xfffffdf8],0x0
00409660  8a06                 MOV AL,byte ptr [ESI]
00409662  84c0                 TEST AL,AL
00409664  7407                 JZ 0x0040966d
00409666  3c0d                 CMP AL,0xd
00409668  7403                 JZ 0x0040966d
0040966a  46                   INC ESI
0040966b  ebf3                 JMP 0x00409660
0040966d  803e00               CMP byte ptr [ESI],0x0
00409670  7402                 JZ 0x00409674
00409672  46                   INC ESI
00409673  46                   INC ESI
00409674  8a06                 MOV AL,byte ptr [ESI]
00409676  84c0                 TEST AL,AL
00409678  0f84b6010000         JZ 0x00409834
0040967e  3c22                 CMP AL,0x22
00409680  0f8599010000         JNZ 0x0040981f
00409686  8975f8               MOV dword ptr [EBP + -0x8],ESI
00409689  46                   INC ESI
0040968a  6a22                 PUSH 0x22
0040968c  56                   PUSH ESI
0040968d  e8ba270000           CALL 0x0040be4c
00409692  8bf8                 MOV EDI,EAX
00409694  59                   POP ECX
00409695  85ff                 TEST EDI,EDI
00409697  59                   POP ECX
00409698  0f8481010000         JZ 0x0040981f
0040969e  8bdf                 MOV EBX,EDI
004096a0  8d85f8fcffff         LEA EAX,[EBP + 0xfffffcf8]
004096a6  2bde                 SUB EBX,ESI
004096a8  53                   PUSH EBX
004096a9  56                   PUSH ESI
004096aa  50                   PUSH EAX
004096ab  e8d02a0000           CALL 0x0040c180
004096b0  80a41df8fcffff00     AND byte ptr [EBP + EBX*0x1 + 0xfffffcf8],0x0
004096b8  8d7701               LEA ESI,[EDI + 0x1]
004096bb  83c40c               ADD ESP,0xc
004096be  803e2c               CMP byte ptr [ESI],0x2c
004096c1  0f8558010000         JNZ 0x0040981f
004096c7  807e0122             CMP byte ptr [ESI + 0x1],0x22
004096cb  0f854e010000         JNZ 0x0040981f
004096d1  46                   INC ESI
004096d2  6a22                 PUSH 0x22
004096d4  46                   INC ESI
004096d5  56                   PUSH ESI
004096d6  e871270000           CALL 0x0040be4c
004096db  59                   POP ECX
004096dc  85c0                 TEST EAX,EAX
004096de  59                   POP ECX
004096df  0f843a010000         JZ 0x0040981f
004096e5  8bf8                 MOV EDI,EAX
004096e7  8d85f8fbffff         LEA EAX,[EBP + 0xfffffbf8]
004096ed  2bfe                 SUB EDI,ESI
004096ef  57                   PUSH EDI
004096f0  56                   PUSH ESI
004096f1  50                   PUSH EAX
004096f2  e8892a0000           CALL 0x0040c180
004096f7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004096fa  80a43df8fbffff00     AND byte ptr [EBP + EDI*0x1 + 0xfffffbf8],0x0
00409702  8bf8                 MOV EDI,EAX
00409704  a134374100           MOV EAX,[0x00413734]
00409709  c1e702               SHL EDI,0x2
0040970c  8b1d64014100         MOV EBX,dword ptr [0x00410164]
00409712  83c40c               ADD ESP,0xc
00409715  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
00409718  0500020000           ADD EAX,0x200
0040971d  50                   PUSH EAX
0040971e  8d85f8fbffff         LEA EAX,[EBP + 0xfffffbf8]
00409724  50                   PUSH EAX
00409725  ffd3                 CALL EBX
00409727  85c0                 TEST EAX,EAX
00409729  7438                 JZ 0x00409763
0040972b  a134374100           MOV EAX,[0x00413734]
00409730  ff3407               PUSH dword ptr [EDI + EAX*0x1]
00409733  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00409739  50                   PUSH EAX
0040973a  ffd3                 CALL EBX
0040973c  85c0                 TEST EAX,EAX
0040973e  0f85db000000         JNZ 0x0040981f
00409744  a134374100           MOV EAX,[0x00413734]
00409749  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
0040974c  0500010000           ADD EAX,0x100
00409751  50                   PUSH EAX
00409752  8d85f8fcffff         LEA EAX,[EBP + 0xfffffcf8]
00409758  50                   PUSH EAX
00409759  ffd3                 CALL EBX
0040975b  85c0                 TEST EAX,EAX
0040975d  0f85bc000000         JNZ 0x0040981f
00409763  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00409766  8b3d9c024100         MOV EDI,dword ptr [0x0041029c]
0040976c  c6002a               MOV byte ptr [EAX],0x2a
0040976f  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00409775  50                   PUSH EAX
00409776  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040977c  6844264100           PUSH 0x412644
00409781  50                   PUSH EAX
00409782  ffd7                 CALL EDI
00409784  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040978a  50                   PUSH EAX
0040978b  e8bf000000           CALL 0x0040984f
00409790  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00409796  50                   PUSH EAX
00409797  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040979d  6830264100           PUSH 0x412630
004097a2  50                   PUSH EAX
004097a3  ffd7                 CALL EDI
004097a5  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
004097ab  50                   PUSH EAX
004097ac  e89e000000           CALL 0x0040984f
004097b1  8d85f8fcffff         LEA EAX,[EBP + 0xfffffcf8]
004097b7  50                   PUSH EAX
004097b8  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
004097be  681c264100           PUSH 0x41261c
004097c3  50                   PUSH EAX
004097c4  ffd7                 CALL EDI
004097c6  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
004097cc  50                   PUSH EAX
004097cd  e87d000000           CALL 0x0040984f
004097d2  a190374100           MOV EAX,[0x00413790]
004097d7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004097da  ff3401               PUSH dword ptr [ECX + EAX*0x1]
004097dd  e8b4000000           CALL 0x00409896
004097e2  83c434               ADD ESP,0x34
004097e5  85c0                 TEST EAX,EAX
004097e7  7436                 JZ 0x0040981f
004097e9  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
004097ef  6814264100           PUSH 0x412614
004097f4  50                   PUSH EAX
004097f5  ffd3                 CALL EBX
004097f7  85c0                 TEST EAX,EAX
004097f9  7424                 JZ 0x0040981f
004097fb  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00409801  50                   PUSH EAX
00409802  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00409808  6800264100           PUSH 0x412600
0040980d  50                   PUSH EAX
0040980e  ffd7                 CALL EDI
00409810  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00409816  50                   PUSH EAX
00409817  e833000000           CALL 0x0040984f
0040981c  83c410               ADD ESP,0x10
0040981f  8a06                 MOV AL,byte ptr [ESI]
00409821  84c0                 TEST AL,AL
00409823  0f8444feffff         JZ 0x0040966d
00409829  3c0d                 CMP AL,0xd
0040982b  0f843cfeffff         JZ 0x0040966d
00409831  46                   INC ESI
00409832  ebeb                 JMP 0x0040981f
00409834  a190374100           MOV EAX,[0x00413790]
00409839  8345fc04             ADD dword ptr [EBP + -0x4],0x4
0040983d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00409840  833c0100             CMP dword ptr [ECX + EAX*0x1],0x0
00409844  0f85d5fdffff         JNZ 0x0040961f
0040984a  5f                   POP EDI
0040984b  5e                   POP ESI
0040984c  5b                   POP EBX
0040984d  c9                   LEAVE
0040984e  c3                   RET

; ==== FUNCTION FUN_0040984f entry=0040984f sig=undefined __cdecl FUN_0040984f(LPBYTE param_1)
0040984f  56                   PUSH ESI
00409850  33f6                 XOR ESI,ESI
00409852  393528374100         CMP dword ptr [0x00413728],ESI
00409858  743a                 JZ 0x00409894
0040985a  56                   PUSH ESI
0040985b  56                   PUSH ESI
0040985c  56                   PUSH ESI
0040985d  56                   PUSH ESI
0040985e  ff742418             PUSH dword ptr [ESP + 0x18]
00409862  ff1570014100         CALL dword ptr [0x00410170]
00409868  40                   INC EAX
00409869  50                   PUSH EAX
0040986a  ff74241c             PUSH dword ptr [ESP + 0x1c]
0040986e  ff35bc364100         PUSH dword ptr [0x004136bc]
00409874  e823260000           CALL 0x0040be9c
00409879  56                   PUSH ESI
0040987a  68e8030000           PUSH 0x3e8
0040987f  6850400000           PUSH 0x4050
00409884  56                   PUSH ESI
00409885  56                   PUSH ESI
00409886  ff3528374100         PUSH dword ptr [0x00413728]
0040988c  6aff                 PUSH -0x1
0040988e  50                   PUSH EAX
0040988f  e8f0250000           CALL 0x0040be84
00409894  5e                   POP ESI
00409895  c3                   RET

; ==== FUNCTION FUN_00409896 entry=00409896 sig=undefined4 __cdecl FUN_00409896(char * param_1)
00409896  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040989a  8bc2                 MOV EAX,EDX
0040989c  8a0a                 MOV CL,byte ptr [EDX]
0040989e  84c9                 TEST CL,CL
004098a0  740b                 JZ 0x004098ad
004098a2  80f90d               CMP CL,0xd
004098a5  7406                 JZ 0x004098ad
004098a7  8a4801               MOV CL,byte ptr [EAX + 0x1]
004098aa  40                   INC EAX
004098ab  ebf1                 JMP 0x0040989e
004098ad  803800               CMP byte ptr [EAX],0x0
004098b0  7402                 JZ 0x004098b4
004098b2  40                   INC EAX
004098b3  40                   INC EAX
004098b4  8a08                 MOV CL,byte ptr [EAX]
004098b6  84c9                 TEST CL,CL
004098b8  7417                 JZ 0x004098d1
004098ba  80f922               CMP CL,0x22
004098bd  740f                 JZ 0x004098ce
004098bf  84c9                 TEST CL,CL
004098c1  74ea                 JZ 0x004098ad
004098c3  80f90d               CMP CL,0xd
004098c6  74e5                 JZ 0x004098ad
004098c8  8a4801               MOV CL,byte ptr [EAX + 0x1]
004098cb  40                   INC EAX
004098cc  ebf1                 JMP 0x004098bf
004098ce  33c0                 XOR EAX,EAX
004098d0  c3                   RET
004098d1  6a01                 PUSH 0x1
004098d3  c6022a               MOV byte ptr [EDX],0x2a
004098d6  58                   POP EAX
004098d7  c3                   RET

; ==== FUNCTION FUN_004098d8 entry=004098d8 sig=undefined __cdecl FUN_004098d8(HWND param_1, LPCSTR param_2)
004098d8  55                   PUSH EBP
004098d9  8bec                 MOV EBP,ESP
004098db  81ec28030000         SUB ESP,0x328
004098e1  53                   PUSH EBX
004098e2  56                   PUSH ESI
004098e3  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004098e6  57                   PUSH EDI
004098e7  8bce                 MOV ECX,ESI
004098e9  8a06                 MOV AL,byte ptr [ESI]
004098eb  894dfc               MOV dword ptr [EBP + -0x4],ECX
004098ee  3c0a                 CMP AL,0xa
004098f0  7411                 JZ 0x00409903
004098f2  3c0d                 CMP AL,0xd
004098f4  740d                 JZ 0x00409903
004098f6  84c0                 TEST AL,AL
004098f8  7409                 JZ 0x00409903
004098fa  8a4101               MOV AL,byte ptr [ECX + 0x1]
004098fd  41                   INC ECX
004098fe  894dfc               MOV dword ptr [EBP + -0x4],ECX
00409901  ebeb                 JMP 0x004098ee
00409903  8a01                 MOV AL,byte ptr [ECX]
00409905  3c0d                 CMP AL,0xd
00409907  7404                 JZ 0x0040990d
00409909  3c0a                 CMP AL,0xa
0040990b  7503                 JNZ 0x00409910
0040990d  41                   INC ECX
0040990e  ebf3                 JMP 0x00409903
00409910  803900               CMP byte ptr [ECX],0x0
00409913  894dfc               MOV dword ptr [EBP + -0x4],ECX
00409916  7412                 JZ 0x0040992a
00409918  8b3d68014100         MOV EDI,dword ptr [0x00410168]
0040991e  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
00409924  51                   PUSH ECX
00409925  50                   PUSH EAX
00409926  ffd7                 CALL EDI
00409928  eb13                 JMP 0x0040993d
0040992a  8b3d68014100         MOV EDI,dword ptr [0x00410168]
00409930  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
00409936  56                   PUSH ESI
00409937  50                   PUSH EAX
00409938  ffd7                 CALL EDI
0040993a  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040993d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00409940  85db                 TEST EBX,EBX
00409942  0f8477010000         JZ 0x00409abf
00409948  8d45dc               LEA EAX,[EBP + -0x24]
0040994b  50                   PUSH EAX
0040994c  53                   PUSH EBX
0040994d  ff15c8024100         CALL dword ptr [0x004102c8]
00409953  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00409956  6a00                 PUSH 0x0
00409958  2945e4               SUB dword ptr [EBP + -0x1c],EAX
0040995b  6a00                 PUSH 0x0
0040995d  6a31                 PUSH 0x31
0040995f  53                   PUSH EBX
00409960  ff1514034100         CALL dword ptr [0x00410314]
00409966  53                   PUSH EBX
00409967  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040996a  ff15bc024100         CALL dword ptr [0x004102bc]
00409970  837df800             CMP dword ptr [EBP + -0x8],0x0
00409974  89450c               MOV dword ptr [EBP + 0xc],EAX
00409977  740d                 JZ 0x00409986
00409979  ff75f8               PUSH dword ptr [EBP + -0x8]
0040997c  50                   PUSH EAX
0040997d  ff1584004100         CALL dword ptr [0x00410084]
00409983  8945ec               MOV dword ptr [EBP + -0x14],EAX
00409986  8d45f0               LEA EAX,[EBP + -0x10]
00409989  50                   PUSH EAX
0040998a  56                   PUSH ESI
0040998b  ff1570014100         CALL dword ptr [0x00410170]
00409991  50                   PUSH EAX
00409992  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
00409998  50                   PUSH EAX
00409999  ff750c               PUSH dword ptr [EBP + 0xc]
0040999c  ff154c004100         CALL dword ptr [0x0041004c]
004099a2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004099a5  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
004099a8  0f8cf3000000         JL 0x00409aa1
004099ae  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
004099b4  6800010000           PUSH 0x100
004099b9  50                   PUSH EAX
004099ba  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
004099c0  50                   PUSH EAX
004099c1  ff1534014100         CALL dword ptr [0x00410134]
004099c7  8065db00             AND byte ptr [EBP + -0x25],0x0
004099cb  8a85dcfeffff         MOV AL,byte ptr [EBP + 0xfffffedc]
004099d1  8db5dcfeffff         LEA ESI,[EBP + 0xfffffedc]
004099d7  84c0                 TEST AL,AL
004099d9  740a                 JZ 0x004099e5
004099db  3c5c                 CMP AL,0x5c
004099dd  7406                 JZ 0x004099e5
004099df  8a4601               MOV AL,byte ptr [ESI + 0x1]
004099e2  46                   INC ESI
004099e3  ebf2                 JMP 0x004099d7
004099e5  803e5c               CMP byte ptr [ESI],0x5c
004099e8  7501                 JNZ 0x004099eb
004099ea  46                   INC ESI
004099eb  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004099ee  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
004099f1  0f8c9e000000         JL 0x00409a95
004099f7  bbcc254100           MOV EBX,0x4125cc
004099fc  803e2e               CMP byte ptr [ESI],0x2e
004099ff  8bc6                 MOV EAX,ESI
00409a01  7515                 JNZ 0x00409a18
00409a03  b12e                 MOV CL,0x2e
00409a05  80f95c               CMP CL,0x5c
00409a08  7408                 JZ 0x00409a12
00409a0a  8a4801               MOV CL,byte ptr [EAX + 0x1]
00409a0d  40                   INC EAX
00409a0e  84c9                 TEST CL,CL
00409a10  75f3                 JNZ 0x00409a05
00409a12  80385c               CMP byte ptr [EAX],0x5c
00409a15  7501                 JNZ 0x00409a18
00409a17  40                   INC EAX
00409a18  8a08                 MOV CL,byte ptr [EAX]
00409a1a  84c9                 TEST CL,CL
00409a1c  7405                 JZ 0x00409a23
00409a1e  80f95c               CMP CL,0x5c
00409a21  75f4                 JNZ 0x00409a17
00409a23  803800               CMP byte ptr [EAX],0x0
00409a26  7423                 JZ 0x00409a4b
00409a28  8bc8                 MOV ECX,EAX
00409a2a  2bce                 SUB ECX,ESI
00409a2c  83f903               CMP ECX,0x3
00409a2f  7e1a                 JLE 0x00409a4b
00409a31  50                   PUSH EAX
00409a32  8d85d8fcffff         LEA EAX,[EBP + 0xfffffcd8]
00409a38  50                   PUSH EAX
00409a39  ffd7                 CALL EDI
00409a3b  53                   PUSH EBX
00409a3c  56                   PUSH ESI
00409a3d  ffd7                 CALL EDI
00409a3f  8d85d8fcffff         LEA EAX,[EBP + 0xfffffcd8]
00409a45  50                   PUSH EAX
00409a46  8d4603               LEA EAX,[ESI + 0x3]
00409a49  eb19                 JMP 0x00409a64
00409a4b  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00409a51  53                   PUSH EBX
00409a52  50                   PUSH EAX
00409a53  ff1570014100         CALL dword ptr [0x00410170]
00409a59  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00409a5f  83e904               SUB ECX,0x4
00409a62  03c1                 ADD EAX,ECX
00409a64  50                   PUSH EAX
00409a65  ffd7                 CALL EDI
00409a67  8d45f0               LEA EAX,[EBP + -0x10]
00409a6a  50                   PUSH EAX
00409a6b  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00409a71  50                   PUSH EAX
00409a72  ff1570014100         CALL dword ptr [0x00410170]
00409a78  50                   PUSH EAX
00409a79  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00409a7f  50                   PUSH EAX
00409a80  ff750c               PUSH dword ptr [EBP + 0xc]
00409a83  ff154c004100         CALL dword ptr [0x0041004c]
00409a89  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00409a8c  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
00409a8f  0f8d67ffffff         JGE 0x004099fc
00409a95  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00409a9b  50                   PUSH EAX
00409a9c  ff75fc               PUSH dword ptr [EBP + -0x4]
00409a9f  ffd7                 CALL EDI
00409aa1  837df800             CMP dword ptr [EBP + -0x8],0x0
00409aa5  740c                 JZ 0x00409ab3
00409aa7  ff75ec               PUSH dword ptr [EBP + -0x14]
00409aaa  ff750c               PUSH dword ptr [EBP + 0xc]
00409aad  ff1584004100         CALL dword ptr [0x00410084]
00409ab3  ff750c               PUSH dword ptr [EBP + 0xc]
00409ab6  ff7508               PUSH dword ptr [EBP + 0x8]
00409ab9  ff15b4024100         CALL dword ptr [0x004102b4]
00409abf  5f                   POP EDI
00409ac0  5e                   POP ESI
00409ac1  5b                   POP EBX
00409ac2  c9                   LEAVE
00409ac3  c3                   RET

; ==== FUNCTION FUN_00409ac4 entry=00409ac4 sig=char __cdecl FUN_00409ac4(LPCSTR param_1, undefined4 param_2, int param_3)
00409ac4  55                   PUSH EBP
00409ac5  8bec                 MOV EBP,ESP
00409ac7  81ec0c020000         SUB ESP,0x20c
00409acd  53                   PUSH EBX
00409ace  33db                 XOR EBX,EBX
00409ad0  391dec364100         CMP dword ptr [0x004136ec],EBX
00409ad6  56                   PUSH ESI
00409ad7  57                   PUSH EDI
00409ad8  0f84e4010000         JZ 0x00409cc2
00409ade  8d45fc               LEA EAX,[EBP + -0x4]
00409ae1  50                   PUSH EAX
00409ae2  6a1f                 PUSH 0x1f
00409ae4  53                   PUSH EBX
00409ae5  ff3558204100         PUSH dword ptr [0x00412058]
00409aeb  6802000080           PUSH 0x80000002
00409af0  ff150c004100         CALL dword ptr [0x0041000c]
00409af6  85c0                 TEST EAX,EAX
00409af8  0f85c4010000         JNZ 0x00409cc2
00409afe  8d45f4               LEA EAX,[EBP + -0xc]
00409b01  be00010000           MOV ESI,0x100
00409b06  50                   PUSH EAX
00409b07  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409b0d  50                   PUSH EAX
00409b0e  8d45f8               LEA EAX,[EBP + -0x8]
00409b11  50                   PUSH EAX
00409b12  53                   PUSH EBX
00409b13  ff7508               PUSH dword ptr [EBP + 0x8]
00409b16  8975f4               MOV dword ptr [EBP + -0xc],ESI
00409b19  ff75fc               PUSH dword ptr [EBP + -0x4]
00409b1c  ff1508004100         CALL dword ptr [0x00410008]
00409b22  85c0                 TEST EAX,EAX
00409b24  0f858f010000         JNZ 0x00409cb9
00409b2a  837df801             CMP dword ptr [EBP + -0x8],0x1
00409b2e  6a04                 PUSH 0x4
00409b30  5f                   POP EDI
00409b31  750f                 JNZ 0x00409b42
00409b33  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409b39  50                   PUSH EAX
00409b3a  e83f280000           CALL 0x0040c37e
00409b3f  59                   POP ECX
00409b40  eb1e                 JMP 0x00409b60
00409b42  397df8               CMP dword ptr [EBP + -0x8],EDI
00409b45  7413                 JZ 0x00409b5a
00409b47  837df803             CMP dword ptr [EBP + -0x8],0x3
00409b4b  0f8568010000         JNZ 0x00409cb9
00409b51  397df4               CMP dword ptr [EBP + -0xc],EDI
00409b54  0f855f010000         JNZ 0x00409cb9
00409b5a  8b85f4feffff         MOV EAX,dword ptr [EBP + 0xfffffef4]
00409b60  3bc3                 CMP EAX,EBX
00409b62  0f8e51010000         JLE 0x00409cb9
00409b68  391d70374100         CMP dword ptr [0x00413770],EBX
00409b6e  7403                 JZ 0x00409b73
00409b70  48                   DEC EAX
00409b71  eb03                 JMP 0x00409b76
00409b73  2b4510               SUB EAX,dword ptr [EBP + 0x10]
00409b76  3bc3                 CMP EAX,EBX
00409b78  7d04                 JGE 0x00409b7e
00409b7a  33c0                 XOR EAX,EAX
00409b7c  3bc3                 CMP EAX,EBX
00409b7e  0f850f010000         JNZ 0x00409c93
00409b84  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00409b8a  56                   PUSH ESI
00409b8b  50                   PUSH EAX
00409b8c  6a26                 PUSH 0x26
00409b8e  ff35903a4100         PUSH dword ptr [0x00413a90]
00409b94  e804100000           CALL 0x0040ab9d
00409b99  ff7508               PUSH dword ptr [EBP + 0x8]
00409b9c  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00409ba2  50                   PUSH EAX
00409ba3  ff3554374100         PUSH dword ptr [0x00413754]
00409ba9  ff159c024100         CALL dword ptr [0x0041029c]
00409baf  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00409bb5  56                   PUSH ESI
00409bb6  50                   PUSH EAX
00409bb7  6a27                 PUSH 0x27
00409bb9  ff35903a4100         PUSH dword ptr [0x00413a90]
00409bbf  e8d90f0000           CALL 0x0040ab9d
00409bc4  83c42c               ADD ESP,0x2c
00409bc7  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00409bcd  50                   PUSH EAX
00409bce  ff3554374100         PUSH dword ptr [0x00413754]
00409bd4  ff15fc004100         CALL dword ptr [0x004100fc]
00409bda  391d0c374100         CMP dword ptr [0x0041370c],EBX
00409be0  beed030000           MOV ESI,0x3ed
00409be5  0f858f000000         JNZ 0x00409c7a
00409beb  391d903b4100         CMP dword ptr [0x00413b90],EBX
00409bf1  0f8583000000         JNZ 0x00409c7a
00409bf7  391d30374100         CMP dword ptr [0x00413730],EBX
00409bfd  7404                 JZ 0x00409c03
00409bff  8bfe                 MOV EDI,ESI
00409c01  eb7a                 JMP 0x00409c7d
00409c03  391d8c3a4100         CMP dword ptr [0x00413a8c],EBX
00409c09  740e                 JZ 0x00409c19
00409c0b  6a19                 PUSH 0x19
00409c0d  ff3590364100         PUSH dword ptr [0x00413690]
00409c13  ff153c034100         CALL dword ptr [0x0041033c]
00409c19  53                   PUSH EBX
00409c1a  6858254000           PUSH 0x402558
00409c1f  ff3590364100         PUSH dword ptr [0x00413690]
00409c25  6a68                 PUSH 0x68
00409c27  ff35903a4100         PUSH dword ptr [0x00413a90]
00409c2d  ff1534034100         CALL dword ptr [0x00410334]
00409c33  391d8c3a4100         CMP dword ptr [0x00413a8c],EBX
00409c39  8bf8                 MOV EDI,EAX
00409c3b  7414                 JZ 0x00409c51
00409c3d  53                   PUSH EBX
00409c3e  6896000000           PUSH 0x96
00409c43  6a19                 PUSH 0x19
00409c45  ff3590364100         PUSH dword ptr [0x00413690]
00409c4b  ff1560024100         CALL dword ptr [0x00410260]
00409c51  6a01                 PUSH 0x1
00409c53  58                   POP EAX
00409c54  3bf8                 CMP EDI,EAX
00409c56  7505                 JNZ 0x00409c5d
00409c58  a3903b4100           MOV [0x00413b90],EAX
00409c5d  81ffef030000         CMP EDI,0x3ef
00409c63  7507                 JNZ 0x00409c6c
00409c65  8bfe                 MOV EDI,ESI
00409c67  a330374100           MOV [0x00413730],EAX
00409c6c  ff3590364100         PUSH dword ptr [0x00413690]
00409c72  ff15ec024100         CALL dword ptr [0x004102ec]
00409c78  eb03                 JMP 0x00409c7d
00409c7a  6a07                 PUSH 0x7
00409c7c  5f                   POP EDI
00409c7d  ff7508               PUSH dword ptr [EBP + 0x8]
00409c80  ff75fc               PUSH dword ptr [EBP + -0x4]
00409c83  ff152c004100         CALL dword ptr [0x0041002c]
00409c89  33c0                 XOR EAX,EAX
00409c8b  3bfe                 CMP EDI,ESI
00409c8d  0f94c0               SETZ AL
00409c90  40                   INC EAX
00409c91  eb31                 JMP 0x00409cc4
00409c93  83f801               CMP EAX,0x1
00409c96  7c21                 JL 0x00409cb9
00409c98  8985f4feffff         MOV dword ptr [EBP + 0xfffffef4],EAX
00409c9e  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409ca4  57                   PUSH EDI
00409ca5  50                   PUSH EAX
00409ca6  57                   PUSH EDI
00409ca7  53                   PUSH EBX
00409ca8  ff7508               PUSH dword ptr [EBP + 0x8]
00409cab  ff75fc               PUSH dword ptr [EBP + -0x4]
00409cae  ff151c004100         CALL dword ptr [0x0041001c]
00409cb4  6a01                 PUSH 0x1
00409cb6  58                   POP EAX
00409cb7  eb0b                 JMP 0x00409cc4
00409cb9  ff75fc               PUSH dword ptr [EBP + -0x4]
00409cbc  ff1504004100         CALL dword ptr [0x00410004]
00409cc2  33c0                 XOR EAX,EAX
00409cc4  5f                   POP EDI
00409cc5  5e                   POP ESI
00409cc6  5b                   POP EBX
00409cc7  c9                   LEAVE
00409cc8  c3                   RET

; ==== FUNCTION FUN_00409cc9 entry=00409cc9 sig=undefined4 __cdecl FUN_00409cc9(LPCSTR param_1, LPCSTR param_2, int param_3)
00409cc9  55                   PUSH EBP
00409cca  8bec                 MOV EBP,ESP
00409ccc  81ec48030000         SUB ESP,0x348
00409cd2  53                   PUSH EBX
00409cd3  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00409cd6  56                   PUSH ESI
00409cd7  57                   PUSH EDI
00409cd8  6a2a                 PUSH 0x2a
00409cda  53                   PUSH EBX
00409cdb  e86c210000           CALL 0x0040be4c
00409ce0  59                   POP ECX
00409ce1  85c0                 TEST EAX,EAX
00409ce3  59                   POP ECX
00409ce4  7538                 JNZ 0x00409d1e
00409ce6  6a3f                 PUSH 0x3f
00409ce8  53                   PUSH EBX
00409ce9  e85e210000           CALL 0x0040be4c
00409cee  59                   POP ECX
00409cef  85c0                 TEST EAX,EAX
00409cf1  59                   POP ECX
00409cf2  752a                 JNZ 0x00409d1e
00409cf4  53                   PUSH EBX
00409cf5  e840010000           CALL 0x00409e3a
00409cfa  837d1000             CMP dword ptr [EBP + 0x10],0x0
00409cfe  59                   POP ECX
00409cff  0f842d010000         JZ 0x00409e32
00409d05  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00409d08  803800               CMP byte ptr [EAX],0x0
00409d0b  0f8421010000         JZ 0x00409e32
00409d11  53                   PUSH EBX
00409d12  50                   PUSH EAX
00409d13  e817160000           CALL 0x0040b32f
00409d18  59                   POP ECX
00409d19  e913010000           JMP 0x00409e31
00409d1e  8b3d70014100         MOV EDI,dword ptr [0x00410170]
00409d24  53                   PUSH EBX
00409d25  ffd7                 CALL EDI
00409d27  83f803               CMP EAX,0x3
00409d2a  7c76                 JL 0x00409da2
00409d2c  8d4418fd             LEA EAX,[EAX + EBX*0x1 + -0x3]
00409d30  6858264100           PUSH 0x412658
00409d35  50                   PUSH EAX
00409d36  ff1560014100         CALL dword ptr [0x00410160]
00409d3c  85c0                 TEST EAX,EAX
00409d3e  7562                 JNZ 0x00409da2
00409d40  53                   PUSH EBX
00409d41  ffd7                 CALL EDI
00409d43  83f804               CMP EAX,0x4
00409d46  7c53                 JL 0x00409d9b
00409d48  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409d4e  6800010000           PUSH 0x100
00409d53  50                   PUSH EAX
00409d54  ff1500014100         CALL dword ptr [0x00410100]
00409d5a  8b3564014100         MOV ESI,dword ptr [0x00410164]
00409d60  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409d66  50                   PUSH EAX
00409d67  53                   PUSH EBX
00409d68  ffd6                 CALL ESI
00409d6a  85c0                 TEST EAX,EAX
00409d6c  742d                 JZ 0x00409d9b
00409d6e  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409d74  6800010000           PUSH 0x100
00409d79  50                   PUSH EAX
00409d7a  ff1558014100         CALL dword ptr [0x00410158]
00409d80  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409d86  50                   PUSH EAX
00409d87  53                   PUSH EBX
00409d88  ffd6                 CALL ESI
00409d8a  85c0                 TEST EAX,EAX
00409d8c  740d                 JZ 0x00409d9b
00409d8e  ff3538374100         PUSH dword ptr [0x00413738]
00409d94  53                   PUSH EBX
00409d95  ffd6                 CALL ESI
00409d97  85c0                 TEST EAX,EAX
00409d99  7507                 JNZ 0x00409da2
00409d9b  33c0                 XOR EAX,EAX
00409d9d  e993000000           JMP 0x00409e35
00409da2  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409da8  53                   PUSH EBX
00409da9  8b1d68014100         MOV EBX,dword ptr [0x00410168]
00409daf  50                   PUSH EAX
00409db0  ffd3                 CALL EBX
00409db2  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409db8  50                   PUSH EAX
00409db9  ffd7                 CALL EDI
00409dbb  8db405fffeffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffeff]
00409dc2  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409dc8  3bf0                 CMP ESI,EAX
00409dca  7608                 JBE 0x00409dd4
00409dcc  803e5c               CMP byte ptr [ESI],0x5c
00409dcf  7408                 JZ 0x00409dd9
00409dd1  4e                   DEC ESI
00409dd2  ebee                 JMP 0x00409dc2
00409dd4  803e5c               CMP byte ptr [ESI],0x5c
00409dd7  7501                 JNZ 0x00409dda
00409dd9  46                   INC ESI
00409dda  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00409de0  50                   PUSH EAX
00409de1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409de7  6a07                 PUSH 0x7
00409de9  50                   PUSH EAX
00409dea  e80f090000           CALL 0x0040a6fe
00409def  83c40c               ADD ESP,0xc
00409df2  85c0                 TEST EAX,EAX
00409df4  752f                 JNZ 0x00409e25
00409df6  f685b8fdffff10       TEST byte ptr [EBP + 0xfffffdb8],0x10
00409dfd  7517                 JNZ 0x00409e16
00409dff  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00409e05  50                   PUSH EAX
00409e06  56                   PUSH ESI
00409e07  ffd3                 CALL EBX
00409e09  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409e0f  50                   PUSH EAX
00409e10  e825000000           CALL 0x00409e3a
00409e15  59                   POP ECX
00409e16  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00409e1c  50                   PUSH EAX
00409e1d  e81e090000           CALL 0x0040a740
00409e22  59                   POP ECX
00409e23  ebcd                 JMP 0x00409df2
00409e25  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00409e2b  50                   PUSH EAX
00409e2c  e84c090000           CALL 0x0040a77d
00409e31  59                   POP ECX
00409e32  6a01                 PUSH 0x1
00409e34  58                   POP EAX
00409e35  5f                   POP EDI
00409e36  5e                   POP ESI
00409e37  5b                   POP EBX
00409e38  c9                   LEAVE
00409e39  c3                   RET

; ==== FUNCTION FUN_00409e3a entry=00409e3a sig=undefined __cdecl FUN_00409e3a(LPCSTR param_1)
00409e3a  55                   PUSH EBP
00409e3b  8bec                 MOV EBP,ESP
00409e3d  81ec00010000         SUB ESP,0x100
00409e43  56                   PUSH ESI
00409e44  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00409e47  57                   PUSH EDI
00409e48  6a00                 PUSH 0x0
00409e4a  56                   PUSH ESI
00409e4b  e88b080000           CALL 0x0040a6db
00409e50  56                   PUSH ESI
00409e51  e8ea050000           CALL 0x0040a440
00409e56  83c40c               ADD ESP,0xc
00409e59  56                   PUSH ESI
00409e5a  ff1570014100         CALL dword ptr [0x00410170]
00409e60  8bf8                 MOV EDI,EAX
00409e62  83ff04               CMP EDI,0x4
00409e65  7e5f                 JLE 0x00409ec6
00409e67  833db036410000       CMP dword ptr [0x004136b0],0x0
00409e6e  7456                 JZ 0x00409ec6
00409e70  8d4437fc             LEA EAX,[EDI + ESI*0x1 + -0x4]
00409e74  686c264100           PUSH 0x41266c
00409e79  50                   PUSH EAX
00409e7a  ff1564014100         CALL dword ptr [0x00410164]
00409e80  85c0                 TEST EAX,EAX
00409e82  7542                 JNZ 0x00409ec6
00409e84  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409e8a  56                   PUSH ESI
00409e8b  8b3568014100         MOV ESI,dword ptr [0x00410168]
00409e91  50                   PUSH EAX
00409e92  ffd6                 CALL ESI
00409e94  8dbc3dfcfeffff       LEA EDI,[EBP + EDI*0x1 + 0xfffffefc]
00409e9b  6864264100           PUSH 0x412664
00409ea0  57                   PUSH EDI
00409ea1  ffd6                 CALL ESI
00409ea3  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409ea9  50                   PUSH EAX
00409eaa  e891050000           CALL 0x0040a440
00409eaf  c704245c264100       MOV dword ptr [ESP],0x41265c
00409eb6  57                   PUSH EDI
00409eb7  ffd6                 CALL ESI
00409eb9  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409ebf  50                   PUSH EAX
00409ec0  e87b050000           CALL 0x0040a440
00409ec5  59                   POP ECX
00409ec6  5f                   POP EDI
00409ec7  5e                   POP ESI
00409ec8  c9                   LEAVE
00409ec9  c3                   RET

; ==== FUNCTION FUN_00409eca entry=00409eca sig=undefined __cdecl FUN_00409eca(LPCSTR param_1, LPCSTR param_2, int param_3)
00409eca  55                   PUSH EBP
00409ecb  8bec                 MOV EBP,ESP
00409ecd  81ec54040000         SUB ESP,0x454
00409ed3  53                   PUSH EBX
00409ed4  56                   PUSH ESI
00409ed5  8b3568014100         MOV ESI,dword ptr [0x00410168]
00409edb  57                   PUSH EDI
00409edc  ff7508               PUSH dword ptr [EBP + 0x8]
00409edf  ff3554374100         PUSH dword ptr [0x00413754]
00409ee5  ffd6                 CALL ESI
00409ee7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00409eea  57                   PUSH EDI
00409eeb  ff3554374100         PUSH dword ptr [0x00413754]
00409ef1  ff15fc004100         CALL dword ptr [0x004100fc]
00409ef7  ff3554374100         PUSH dword ptr [0x00413754]
00409efd  68ef030000           PUSH 0x3ef
00409f02  ff3590364100         PUSH dword ptr [0x00413690]
00409f08  ff15e0024100         CALL dword ptr [0x004102e0]
00409f0e  50                   PUSH EAX
00409f0f  e8c4f9ffff           CALL 0x004098d8
00409f14  ff3554374100         PUSH dword ptr [0x00413754]
00409f1a  e807f1ffff           CALL 0x00409026
00409f1f  83c40c               ADD ESP,0xc
00409f22  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00409f28  57                   PUSH EDI
00409f29  50                   PUSH EAX
00409f2a  ffd6                 CALL ESI
00409f2c  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00409f32  50                   PUSH EAX
00409f33  e807160000           CALL 0x0040b53f
00409f38  59                   POP ECX
00409f39  33db                 XOR EBX,EBX
00409f3b  8d8dacfeffff         LEA ECX,[EBP + 0xfffffeac]
00409f41  3bc1                 CMP EAX,ECX
00409f43  7603                 JBE 0x00409f48
00409f45  8858ff               MOV byte ptr [EAX + -0x1],BL
00409f48  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00409f4e  53                   PUSH EBX
00409f4f  50                   PUSH EAX
00409f50  e83f080000           CALL 0x0040a794
00409f55  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00409f5b  50                   PUSH EAX
00409f5c  e8471f0000           CALL 0x0040bea8
00409f61  83c40c               ADD ESP,0xc
00409f64  57                   PUSH EDI
00409f65  ff1570014100         CALL dword ptr [0x00410170]
00409f6b  8d4438fd             LEA EAX,[EAX + EDI*0x1 + -0x3]
00409f6f  3bc7                 CMP EAX,EDI
00409f71  7302                 JNC 0x00409f75
00409f73  8bc7                 MOV EAX,EDI
00409f75  6850214100           PUSH 0x412150
00409f7a  50                   PUSH EAX
00409f7b  ff1564014100         CALL dword ptr [0x00410164]
00409f81  85c0                 TEST EAX,EAX
00409f83  57                   PUSH EDI
00409f84  7574                 JNZ 0x00409ffa
00409f86  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00409f8c  50                   PUSH EAX
00409f8d  ffd6                 CALL ESI
00409f8f  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00409f95  53                   PUSH EBX
00409f96  50                   PUSH EAX
00409f97  e8f8070000           CALL 0x0040a794
00409f9c  6a44                 PUSH 0x44
00409f9e  8d45ac               LEA EAX,[EBP + -0x54]
00409fa1  5e                   POP ESI
00409fa2  56                   PUSH ESI
00409fa3  53                   PUSH EBX
00409fa4  50                   PUSH EAX
00409fa5  e8a6200000           CALL 0x0040c050
00409faa  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00409fb0  8975ac               MOV dword ptr [EBP + -0x54],ESI
00409fb3  50                   PUSH EAX
00409fb4  8d85acfbffff         LEA EAX,[EBP + 0xfffffbac]
00409fba  68c8264100           PUSH 0x4126c8
00409fbf  50                   PUSH EAX
00409fc0  ff159c024100         CALL dword ptr [0x0041029c]
00409fc6  83c420               ADD ESP,0x20
00409fc9  8d45f0               LEA EAX,[EBP + -0x10]
00409fcc  50                   PUSH EAX
00409fcd  8d45ac               LEA EAX,[EBP + -0x54]
00409fd0  50                   PUSH EAX
00409fd1  53                   PUSH EBX
00409fd2  53                   PUSH EBX
00409fd3  53                   PUSH EBX
00409fd4  53                   PUSH EBX
00409fd5  53                   PUSH EBX
00409fd6  8d85acfbffff         LEA EAX,[EBP + 0xfffffbac]
00409fdc  53                   PUSH EBX
00409fdd  50                   PUSH EAX
00409fde  53                   PUSH EBX
00409fdf  ff1524014100         CALL dword ptr [0x00410124]
00409fe5  85c0                 TEST EAX,EAX
00409fe7  0f8488000000         JZ 0x0040a075
00409fed  6aff                 PUSH -0x1
00409fef  ff75f0               PUSH dword ptr [EBP + -0x10]
00409ff2  ff1528014100         CALL dword ptr [0x00410128]
00409ff8  eb7b                 JMP 0x0040a075
00409ffa  e84a090000           CALL 0x0040a949
00409fff  85c0                 TEST EAX,EAX
0040a001  59                   POP ECX
0040a002  7471                 JZ 0x0040a075
0040a004  8b3de8004100         MOV EDI,dword ptr [0x004100e8]
0040a00a  68bc264100           PUSH 0x4126bc
0040a00f  ffd7                 CALL EDI
0040a011  3bc3                 CMP EAX,EBX
0040a013  894508               MOV dword ptr [EBP + 0x8],EAX
0040a016  745d                 JZ 0x0040a075
0040a018  8b3530014100         MOV ESI,dword ptr [0x00410130]
0040a01e  68ac264100           PUSH 0x4126ac
0040a023  50                   PUSH EAX
0040a024  ffd6                 CALL ESI
0040a026  3bc3                 CMP EAX,EBX
0040a028  7432                 JZ 0x0040a05c
0040a02a  53                   PUSH EBX
0040a02b  ffd0                 CALL EAX
0040a02d  85c0                 TEST EAX,EAX
0040a02f  752b                 JNZ 0x0040a05c
0040a031  ff750c               PUSH dword ptr [EBP + 0xc]
0040a034  ffd7                 CALL EDI
0040a036  8bf8                 MOV EDI,EAX
0040a038  3bfb                 CMP EDI,EBX
0040a03a  7420                 JZ 0x0040a05c
0040a03c  395d10               CMP dword ptr [EBP + 0x10],EBX
0040a03f  b898264100           MOV EAX,0x412698
0040a044  7505                 JNZ 0x0040a04b
0040a046  b884264100           MOV EAX,0x412684
0040a04b  50                   PUSH EAX
0040a04c  57                   PUSH EDI
0040a04d  ffd6                 CALL ESI
0040a04f  3bc3                 CMP EAX,EBX
0040a051  7402                 JZ 0x0040a055
0040a053  ffd0                 CALL EAX
0040a055  57                   PUSH EDI
0040a056  ff1504014100         CALL dword ptr [0x00410104]
0040a05c  6874264100           PUSH 0x412674
0040a061  ff7508               PUSH dword ptr [EBP + 0x8]
0040a064  ffd6                 CALL ESI
0040a066  3bc3                 CMP EAX,EBX
0040a068  7402                 JZ 0x0040a06c
0040a06a  ffd0                 CALL EAX
0040a06c  ff7508               PUSH dword ptr [EBP + 0x8]
0040a06f  ff1504014100         CALL dword ptr [0x00410104]
0040a075  5f                   POP EDI
0040a076  5e                   POP ESI
0040a077  5b                   POP EBX
0040a078  c9                   LEAVE
0040a079  c3                   RET

; ==== FUNCTION FUN_0040a07a entry=0040a07a sig=undefined4 __stdcall FUN_0040a07a(void)
0040a07a  55                   PUSH EBP
0040a07b  8bec                 MOV EBP,ESP
0040a07d  81ec10030000         SUB ESP,0x310
0040a083  53                   PUSH EBX
0040a084  56                   PUSH ESI
0040a085  33f6                 XOR ESI,ESI
0040a087  57                   PUSH EDI
0040a088  3935b0364100         CMP dword ptr [0x004136b0],ESI
0040a08e  0f84e6010000         JZ 0x0040a27a
0040a094  8d45fc               LEA EAX,[EBP + -0x4]
0040a097  bf1c274100           MOV EDI,0x41271c
0040a09c  50                   PUSH EAX
0040a09d  6a1f                 PUSH 0x1f
0040a09f  56                   PUSH ESI
0040a0a0  57                   PUSH EDI
0040a0a1  6802000080           PUSH 0x80000002
0040a0a6  ff150c004100         CALL dword ptr [0x0041000c]
0040a0ac  85c0                 TEST EAX,EAX
0040a0ae  0f85c6010000         JNZ 0x0040a27a
0040a0b4  8d45f8               LEA EAX,[EBP + -0x8]
0040a0b7  bb00010000           MOV EBX,0x100
0040a0bc  50                   PUSH EAX
0040a0bd  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a0c3  50                   PUSH EAX
0040a0c4  8d45f4               LEA EAX,[EBP + -0xc]
0040a0c7  50                   PUSH EAX
0040a0c8  56                   PUSH ESI
0040a0c9  be10274100           MOV ESI,0x412710
0040a0ce  895df8               MOV dword ptr [EBP + -0x8],EBX
0040a0d1  56                   PUSH ESI
0040a0d2  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a0d5  ff1508004100         CALL dword ptr [0x00410008]
0040a0db  85c0                 TEST EAX,EAX
0040a0dd  0f858e010000         JNZ 0x0040a271
0040a0e3  837df401             CMP dword ptr [EBP + -0xc],0x1
0040a0e7  750f                 JNZ 0x0040a0f8
0040a0e9  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a0ef  50                   PUSH EAX
0040a0f0  e889220000           CALL 0x0040c37e
0040a0f5  59                   POP ECX
0040a0f6  eb20                 JMP 0x0040a118
0040a0f8  837df404             CMP dword ptr [EBP + -0xc],0x4
0040a0fc  7414                 JZ 0x0040a112
0040a0fe  837df403             CMP dword ptr [EBP + -0xc],0x3
0040a102  0f8572010000         JNZ 0x0040a27a
0040a108  837df804             CMP dword ptr [EBP + -0x8],0x4
0040a10c  0f8568010000         JNZ 0x0040a27a
0040a112  8b85f0feffff         MOV EAX,dword ptr [EBP + 0xfffffef0]
0040a118  83f801               CMP EAX,0x1
0040a11b  0f8513010000         JNZ 0x0040a234
0040a121  6a00                 PUSH 0x0
0040a123  6804274100           PUSH 0x412704
0040a128  ff1510034100         CALL dword ptr [0x00410310]
0040a12e  85c0                 TEST EAX,EAX
0040a130  7450                 JZ 0x0040a182
0040a132  8d85f0fcffff         LEA EAX,[EBP + 0xfffffcf0]
0040a138  53                   PUSH EBX
0040a139  50                   PUSH EAX
0040a13a  6a1c                 PUSH 0x1c
0040a13c  ff35903a4100         PUSH dword ptr [0x00413a90]
0040a142  e8560a0000           CALL 0x0040ab9d
0040a147  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
0040a14d  53                   PUSH EBX
0040a14e  50                   PUSH EAX
0040a14f  6a19                 PUSH 0x19
0040a151  ff35903a4100         PUSH dword ptr [0x00413a90]
0040a157  e8410a0000           CALL 0x0040ab9d
0040a15c  83c420               ADD ESP,0x20
0040a15f  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
0040a165  6a02                 PUSH 0x2
0040a167  50                   PUSH EAX
0040a168  8d85f0fcffff         LEA EAX,[EBP + 0xfffffcf0]
0040a16e  50                   PUSH EAX
0040a16f  ff3590364100         PUSH dword ptr [0x00413690]
0040a175  ff1598024100         CALL dword ptr [0x00410298]
0040a17b  83f803               CMP EAX,0x3
0040a17e  740c                 JZ 0x0040a18c
0040a180  eb03                 JMP 0x0040a185
0040a182  6a05                 PUSH 0x5
0040a184  58                   POP EAX
0040a185  83f805               CMP EAX,0x5
0040a188  740a                 JZ 0x0040a194
0040a18a  eb95                 JMP 0x0040a121
0040a18c  6a01                 PUSH 0x1
0040a18e  58                   POP EAX
0040a18f  e9e8000000           JMP 0x0040a27c
0040a194  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a197  8b3504004100         MOV ESI,dword ptr [0x00410004]
0040a19d  ffd6                 CALL ESI
0040a19f  6a02                 PUSH 0x2
0040a1a1  57                   PUSH EDI
0040a1a2  e8da000000           CALL 0x0040a281
0040a1a7  6a02                 PUSH 0x2
0040a1a9  68ec264100           PUSH 0x4126ec
0040a1ae  e8ce000000           CALL 0x0040a281
0040a1b3  83c410               ADD ESP,0x10
0040a1b6  8d45fc               LEA EAX,[EBP + -0x4]
0040a1b9  bfd8264100           MOV EDI,0x4126d8
0040a1be  50                   PUSH EAX
0040a1bf  6a1f                 PUSH 0x1f
0040a1c1  6a00                 PUSH 0x0
0040a1c3  57                   PUSH EDI
0040a1c4  6802000080           PUSH 0x80000002
0040a1c9  ff150c004100         CALL dword ptr [0x0041000c]
0040a1cf  85c0                 TEST EAX,EAX
0040a1d1  0f85a3000000         JNZ 0x0040a27a
0040a1d7  50                   PUSH EAX
0040a1d8  50                   PUSH EAX
0040a1d9  50                   PUSH EAX
0040a1da  8d4df8               LEA ECX,[EBP + -0x8]
0040a1dd  50                   PUSH EAX
0040a1de  51                   PUSH ECX
0040a1df  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
0040a1e5  51                   PUSH ECX
0040a1e6  50                   PUSH EAX
0040a1e7  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a1ea  ff1528004100         CALL dword ptr [0x00410028]
0040a1f0  85c0                 TEST EAX,EAX
0040a1f2  7439                 JZ 0x0040a22d
0040a1f4  895df8               MOV dword ptr [EBP + -0x8],EBX
0040a1f7  33db                 XOR EBX,EBX
0040a1f9  53                   PUSH EBX
0040a1fa  53                   PUSH EBX
0040a1fb  53                   PUSH EBX
0040a1fc  8d45f8               LEA EAX,[EBP + -0x8]
0040a1ff  53                   PUSH EBX
0040a200  50                   PUSH EAX
0040a201  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a207  50                   PUSH EAX
0040a208  53                   PUSH EBX
0040a209  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a20c  ff1524004100         CALL dword ptr [0x00410024]
0040a212  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a215  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040a218  ffd6                 CALL ESI
0040a21a  395df0               CMP dword ptr [EBP + -0x10],EBX
0040a21d  745b                 JZ 0x0040a27a
0040a21f  57                   PUSH EDI
0040a220  6802000080           PUSH 0x80000002
0040a225  ff1500004100         CALL dword ptr [0x00410000]
0040a22b  eb4d                 JMP 0x0040a27a
0040a22d  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a230  ffd6                 CALL ESI
0040a232  eb46                 JMP 0x0040a27a
0040a234  7e44                 JLE 0x0040a27a
0040a236  48                   DEC EAX
0040a237  50                   PUSH EAX
0040a238  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a23e  6834244100           PUSH 0x412434
0040a243  50                   PUSH EAX
0040a244  ff159c024100         CALL dword ptr [0x0041029c]
0040a24a  83c40c               ADD ESP,0xc
0040a24d  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a253  50                   PUSH EAX
0040a254  ff1570014100         CALL dword ptr [0x00410170]
0040a25a  40                   INC EAX
0040a25b  50                   PUSH EAX
0040a25c  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040a262  50                   PUSH EAX
0040a263  6a01                 PUSH 0x1
0040a265  6a00                 PUSH 0x0
0040a267  56                   PUSH ESI
0040a268  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a26b  ff151c004100         CALL dword ptr [0x0041001c]
0040a271  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a274  ff1504004100         CALL dword ptr [0x00410004]
0040a27a  33c0                 XOR EAX,EAX
0040a27c  5f                   POP EDI
0040a27d  5e                   POP ESI
0040a27e  5b                   POP EBX
0040a27f  c9                   LEAVE
0040a280  c3                   RET

; ==== FUNCTION FUN_0040a281 entry=0040a281 sig=undefined __cdecl FUN_0040a281(LPCSTR param_1, int param_2)
0040a281  55                   PUSH EBP
0040a282  8bec                 MOV EBP,ESP
0040a284  81ec90010000         SUB ESP,0x190
0040a28a  53                   PUSH EBX
0040a28b  56                   PUSH ESI
0040a28c  33db                 XOR EBX,EBX
0040a28e  57                   PUSH EDI
0040a28f  8b3d04004100         MOV EDI,dword ptr [0x00410004]
0040a295  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040a298  ff7508               PUSH dword ptr [EBP + 0x8]
0040a29b  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
0040a2a1  50                   PUSH EAX
0040a2a2  ff1568014100         CALL dword ptr [0x00410168]
0040a2a8  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
0040a2ae  68e0204100           PUSH 0x4120e0
0040a2b3  50                   PUSH EAX
0040a2b4  ff15fc004100         CALL dword ptr [0x004100fc]
0040a2ba  ff7508               PUSH dword ptr [EBP + 0x8]
0040a2bd  ff1570014100         CALL dword ptr [0x00410170]
0040a2c3  391db0364100         CMP dword ptr [0x004136b0],EBX
0040a2c9  8db40571feffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffe71]
0040a2d0  7456                 JZ 0x0040a328
0040a2d2  8d45f4               LEA EAX,[EBP + -0xc]
0040a2d5  50                   PUSH EAX
0040a2d6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040a2d9  6a1f                 PUSH 0x1f
0040a2db  53                   PUSH EBX
0040a2dc  ff7508               PUSH dword ptr [EBP + 0x8]
0040a2df  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
0040a2e6  ff150c004100         CALL dword ptr [0x0041000c]
0040a2ec  85c0                 TEST EAX,EAX
0040a2ee  7565                 JNZ 0x0040a355
0040a2f0  53                   PUSH EBX
0040a2f1  53                   PUSH EBX
0040a2f2  53                   PUSH EBX
0040a2f3  8d45f0               LEA EAX,[EBP + -0x10]
0040a2f6  53                   PUSH EBX
0040a2f7  50                   PUSH EAX
0040a2f8  56                   PUSH ESI
0040a2f9  53                   PUSH EBX
0040a2fa  ff75f4               PUSH dword ptr [EBP + -0xc]
0040a2fd  c745f000010000       MOV dword ptr [EBP + -0x10],0x100
0040a304  ff1524004100         CALL dword ptr [0x00410024]
0040a30a  ff75f4               PUSH dword ptr [EBP + -0xc]
0040a30d  8bf0                 MOV ESI,EAX
0040a30f  ffd7                 CALL EDI
0040a311  3bf3                 CMP ESI,EBX
0040a313  7540                 JNZ 0x0040a355
0040a315  ff750c               PUSH dword ptr [EBP + 0xc]
0040a318  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
0040a31e  50                   PUSH EAX
0040a31f  e85dffffff           CALL 0x0040a281
0040a324  59                   POP ECX
0040a325  59                   POP ECX
0040a326  eb34                 JMP 0x0040a35c
0040a328  8d45f8               LEA EAX,[EBP + -0x8]
0040a32b  50                   PUSH EAX
0040a32c  ff7508               PUSH dword ptr [EBP + 0x8]
0040a32f  6800000080           PUSH 0x80000000
0040a334  ff1534004100         CALL dword ptr [0x00410034]
0040a33a  85c0                 TEST EAX,EAX
0040a33c  7517                 JNZ 0x0040a355
0040a33e  6800010000           PUSH 0x100
0040a343  56                   PUSH ESI
0040a344  53                   PUSH EBX
0040a345  ff75f8               PUSH dword ptr [EBP + -0x8]
0040a348  ff1530004100         CALL dword ptr [0x00410030]
0040a34e  ff75f8               PUSH dword ptr [EBP + -0x8]
0040a351  8bf0                 MOV ESI,EAX
0040a353  ebba                 JMP 0x0040a30f
0040a355  c745fc00080000       MOV dword ptr [EBP + -0x4],0x800
0040a35c  ff45fc               INC dword ptr [EBP + -0x4]
0040a35f  817dfc00080000       CMP dword ptr [EBP + -0x4],0x800
0040a366  0f8c2cffffff         JL 0x0040a298
0040a36c  391db0364100         CMP dword ptr [0x004136b0],EBX
0040a372  5f                   POP EDI
0040a373  5e                   POP ESI
0040a374  5b                   POP EBX
0040a375  ff7508               PUSH dword ptr [EBP + 0x8]
0040a378  740c                 JZ 0x0040a386
0040a37a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040a37d  ff348530204100       PUSH dword ptr [EAX*0x4 + 0x412030]
0040a384  eb05                 JMP 0x0040a38b
0040a386  6800000080           PUSH 0x80000000
0040a38b  ff1500004100         CALL dword ptr [0x00410000]
0040a391  c9                   LEAVE
0040a392  c3                   RET

; ==== FUNCTION FUN_0040a393 entry=0040a393 sig=undefined __stdcall FUN_0040a393(void)
0040a393  55                   PUSH EBP
0040a394  8bec                 MOV EBP,ESP
0040a396  81ec94000000         SUB ESP,0x94
0040a39c  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
0040a3a2  c7856cffffff94000000 MOV dword ptr [EBP + 0xffffff6c],0x94
0040a3ac  50                   PUSH EAX
0040a3ad  ff15c8004100         CALL dword ptr [0x004100c8]
0040a3b3  33c0                 XOR EAX,EAX
0040a3b5  83bd7cffffff02       CMP dword ptr [EBP + 0xffffff7c],0x2
0040a3bc  0f95c0               SETNZ AL
0040a3bf  40                   INC EAX
0040a3c0  83bd70ffffff04       CMP dword ptr [EBP + 0xffffff70],0x4
0040a3c7  a3b0364100           MOV [0x004136b0],EAX
0040a3cc  720a                 JC 0x0040a3d8
0040a3ce  c705ec36410001000000 MOV dword ptr [0x004136ec],0x1
0040a3d8  6850274100           PUSH 0x412750
0040a3dd  ff15e8004100         CALL dword ptr [0x004100e8]
0040a3e3  85c0                 TEST EAX,EAX
0040a3e5  a33c374100           MOV [0x0041373c],EAX
0040a3ea  7411                 JZ 0x0040a3fd
0040a3ec  6840274100           PUSH 0x412740
0040a3f1  50                   PUSH EAX
0040a3f2  ff1530014100         CALL dword ptr [0x00410130]
0040a3f8  a38c3b4100           MOV [0x00413b8c],EAX
0040a3fd  c9                   LEAVE
0040a3fe  c3                   RET

; ==== FUNCTION FUN_0040a3ff entry=0040a3ff sig=bool __cdecl FUN_0040a3ff(LPCSTR param_1)
0040a3ff  56                   PUSH ESI
0040a400  57                   PUSH EDI
0040a401  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040a405  6a00                 PUSH 0x0
0040a407  57                   PUSH EDI
0040a408  e8ce020000           CALL 0x0040a6db
0040a40d  59                   POP ECX
0040a40e  59                   POP ECX
0040a40f  57                   PUSH EDI
0040a410  ff15cc004100         CALL dword ptr [0x004100cc]
0040a416  8bf0                 MOV ESI,EAX
0040a418  f7de                 NEG ESI
0040a41a  1bf6                 SBB ESI,ESI
0040a41c  46                   INC ESI
0040a41d  833dec36410000       CMP dword ptr [0x004136ec],0x0
0040a424  7415                 JZ 0x0040a43b
0040a426  85f6                 TEST ESI,ESI
0040a428  7511                 JNZ 0x0040a43b
0040a42a  a18c3b4100           MOV EAX,[0x00413b8c]
0040a42f  85c0                 TEST EAX,EAX
0040a431  7408                 JZ 0x0040a43b
0040a433  56                   PUSH ESI
0040a434  57                   PUSH EDI
0040a435  6a01                 PUSH 0x1
0040a437  6a10                 PUSH 0x10
0040a439  ffd0                 CALL EAX
0040a43b  8bc6                 MOV EAX,ESI
0040a43d  5f                   POP EDI
0040a43e  5e                   POP ESI
0040a43f  c3                   RET

; ==== FUNCTION FUN_0040a440 entry=0040a440 sig=uint __cdecl FUN_0040a440(LPCSTR param_1)
0040a440  55                   PUSH EBP
0040a441  8bec                 MOV EBP,ESP
0040a443  81ec04030000         SUB ESP,0x304
0040a449  53                   PUSH EBX
0040a44a  56                   PUSH ESI
0040a44b  8b3568014100         MOV ESI,dword ptr [0x00410168]
0040a451  57                   PUSH EDI
0040a452  ff7508               PUSH dword ptr [EBP + 0x8]
0040a455  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
0040a45b  50                   PUSH EAX
0040a45c  ffd6                 CALL ESI
0040a45e  6a01                 PUSH 0x1
0040a460  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
0040a466  5b                   POP EBX
0040a467  53                   PUSH EBX
0040a468  50                   PUSH EAX
0040a469  e826030000           CALL 0x0040a794
0040a46e  8b3d64014100         MOV EDI,dword ptr [0x00410164]
0040a474  59                   POP ECX
0040a475  59                   POP ECX
0040a476  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
0040a47c  ff355c374100         PUSH dword ptr [0x0041375c]
0040a482  50                   PUSH EAX
0040a483  ffd7                 CALL EDI
0040a485  85c0                 TEST EAX,EAX
0040a487  7506                 JNZ 0x0040a48f
0040a489  891d883a4100         MOV dword ptr [0x00413a88],EBX
0040a48f  ff7508               PUSH dword ptr [EBP + 0x8]
0040a492  ff15f0004100         CALL dword ptr [0x004100f0]
0040a498  f7d8                 NEG EAX
0040a49a  1bc0                 SBB EAX,EAX
0040a49c  40                   INC EAX
0040a49d  833dec36410000       CMP dword ptr [0x004136ec],0x0
0040a4a4  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040a4a7  741b                 JZ 0x0040a4c4
0040a4a9  85c0                 TEST EAX,EAX
0040a4ab  7521                 JNZ 0x0040a4ce
0040a4ad  a18c3b4100           MOV EAX,[0x00413b8c]
0040a4b2  85c0                 TEST EAX,EAX
0040a4b4  0f8419020000         JZ 0x0040a6d3
0040a4ba  6a00                 PUSH 0x0
0040a4bc  ff7508               PUSH dword ptr [EBP + 0x8]
0040a4bf  53                   PUSH EBX
0040a4c0  6a04                 PUSH 0x4
0040a4c2  ffd0                 CALL EAX
0040a4c4  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040a4c8  0f8405020000         JZ 0x0040a6d3
0040a4ce  833d9837410000       CMP dword ptr [0x00413798],0x0
0040a4d5  0f84f8010000         JZ 0x0040a6d3
0040a4db  ff7508               PUSH dword ptr [EBP + 0x8]
0040a4de  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a4e4  50                   PUSH EAX
0040a4e5  ffd6                 CALL ESI
0040a4e7  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a4ed  53                   PUSH EBX
0040a4ee  50                   PUSH EAX
0040a4ef  e8a0020000           CALL 0x0040a794
0040a4f4  59                   POP ECX
0040a4f5  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a4fb  59                   POP ECX
0040a4fc  ff355c374100         PUSH dword ptr [0x0041375c]
0040a502  50                   PUSH EAX
0040a503  ffd7                 CALL EDI
0040a505  85c0                 TEST EAX,EAX
0040a507  7406                 JZ 0x0040a50f
0040a509  891df4364100         MOV dword ptr [0x004136f4],EBX
0040a50f  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a515  6a00                 PUSH 0x0
0040a517  50                   PUSH EAX
0040a518  e877020000           CALL 0x0040a794
0040a51d  a1b0364100           MOV EAX,[0x004136b0]
0040a522  59                   POP ECX
0040a523  83f802               CMP EAX,0x2
0040a526  59                   POP ECX
0040a527  0f85d0000000         JNZ 0x0040a5fd
0040a52d  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a533  6800010000           PUSH 0x100
0040a538  50                   PUSH EAX
0040a539  ff1500014100         CALL dword ptr [0x00410100]
0040a53f  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a545  50                   PUSH EAX
0040a546  ff1570014100         CALL dword ptr [0x00410170]
0040a54c  80bc05fbfdffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffdfb],0x5c
0040a554  8b35fc004100         MOV ESI,dword ptr [0x004100fc]
0040a55a  740e                 JZ 0x0040a56a
0040a55c  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a562  68e0204100           PUSH 0x4120e0
0040a567  50                   PUSH EAX
0040a568  ffd6                 CALL ESI
0040a56a  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a570  6890274100           PUSH 0x412790
0040a575  50                   PUSH EAX
0040a576  ffd6                 CALL ESI
0040a578  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a57e  53                   PUSH EBX
0040a57f  50                   PUSH EAX
0040a580  ff1550014100         CALL dword ptr [0x00410150]
0040a586  8b3d18014100         MOV EDI,dword ptr [0x00410118]
0040a58c  8bf0                 MOV ESI,EAX
0040a58e  83feff               CMP ESI,-0x1
0040a591  751d                 JNZ 0x0040a5b0
0040a593  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a599  6a00                 PUSH 0x0
0040a59b  50                   PUSH EAX
0040a59c  ff1514014100         CALL dword ptr [0x00410114]
0040a5a2  8bf0                 MOV ESI,EAX
0040a5a4  6a0a                 PUSH 0xa
0040a5a6  6884274100           PUSH 0x412784
0040a5ab  56                   PUSH ESI
0040a5ac  ffd7                 CALL EDI
0040a5ae  eb0b                 JMP 0x0040a5bb
0040a5b0  6a02                 PUSH 0x2
0040a5b2  6a00                 PUSH 0x0
0040a5b4  56                   PUSH ESI
0040a5b5  ff154c014100         CALL dword ptr [0x0041014c]
0040a5bb  83feff               CMP ESI,-0x1
0040a5be  0f840f010000         JZ 0x0040a6d3
0040a5c4  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a5ca  50                   PUSH EAX
0040a5cb  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a5d1  6878274100           PUSH 0x412778
0040a5d6  50                   PUSH EAX
0040a5d7  ff159c024100         CALL dword ptr [0x0041029c]
0040a5dd  83c40c               ADD ESP,0xc
0040a5e0  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a5e6  50                   PUSH EAX
0040a5e7  ff1570014100         CALL dword ptr [0x00410170]
0040a5ed  50                   PUSH EAX
0040a5ee  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a5f4  50                   PUSH EAX
0040a5f5  56                   PUSH ESI
0040a5f6  ffd7                 CALL EDI
0040a5f8  e9cf000000           JMP 0x0040a6cc
0040a5fd  3bc3                 CMP EAX,EBX
0040a5ff  7512                 JNZ 0x0040a613
0040a601  6a04                 PUSH 0x4
0040a603  6a00                 PUSH 0x0
0040a605  ff7508               PUSH dword ptr [EBP + 0x8]
0040a608  ff15c4004100         CALL dword ptr [0x004100c4]
0040a60e  e9c0000000           JMP 0x0040a6d3
0040a613  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a619  50                   PUSH EAX
0040a61a  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a620  686c274100           PUSH 0x41276c
0040a625  50                   PUSH EAX
0040a626  ff159c024100         CALL dword ptr [0x0041029c]
0040a62c  83c40c               ADD ESP,0xc
0040a62f  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a635  6800010000           PUSH 0x100
0040a63a  50                   PUSH EAX
0040a63b  ff1500014100         CALL dword ptr [0x00410100]
0040a641  8b3d70014100         MOV EDI,dword ptr [0x00410170]
0040a647  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a64d  50                   PUSH EAX
0040a64e  ffd7                 CALL EDI
0040a650  80bc05fbfeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffefb],0x5c
0040a658  8b35fc004100         MOV ESI,dword ptr [0x004100fc]
0040a65e  740e                 JZ 0x0040a66e
0040a660  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a666  68e0204100           PUSH 0x4120e0
0040a66b  50                   PUSH EAX
0040a66c  ffd6                 CALL ESI
0040a66e  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a674  685c274100           PUSH 0x41275c
0040a679  50                   PUSH EAX
0040a67a  ffd6                 CALL ESI
0040a67c  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a682  53                   PUSH EBX
0040a683  50                   PUSH EAX
0040a684  ff1550014100         CALL dword ptr [0x00410150]
0040a68a  8bf0                 MOV ESI,EAX
0040a68c  83feff               CMP ESI,-0x1
0040a68f  7513                 JNZ 0x0040a6a4
0040a691  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
0040a697  6a00                 PUSH 0x0
0040a699  50                   PUSH EAX
0040a69a  ff1514014100         CALL dword ptr [0x00410114]
0040a6a0  8bf0                 MOV ESI,EAX
0040a6a2  eb0b                 JMP 0x0040a6af
0040a6a4  6a02                 PUSH 0x2
0040a6a6  6a00                 PUSH 0x0
0040a6a8  56                   PUSH ESI
0040a6a9  ff154c014100         CALL dword ptr [0x0041014c]
0040a6af  83feff               CMP ESI,-0x1
0040a6b2  741f                 JZ 0x0040a6d3
0040a6b4  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040a6ba  50                   PUSH EAX
0040a6bb  ffd7                 CALL EDI
0040a6bd  50                   PUSH EAX
0040a6be  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
0040a6c4  50                   PUSH EAX
0040a6c5  56                   PUSH ESI
0040a6c6  ff1518014100         CALL dword ptr [0x00410118]
0040a6cc  56                   PUSH ESI
0040a6cd  ff151c014100         CALL dword ptr [0x0041011c]
0040a6d3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a6d6  5f                   POP EDI
0040a6d7  5e                   POP ESI
0040a6d8  5b                   POP EBX
0040a6d9  c9                   LEAVE
0040a6da  c3                   RET

; ==== FUNCTION FUN_0040a6db entry=0040a6db sig=bool __cdecl FUN_0040a6db(LPCSTR param_1, DWORD param_2)
0040a6db  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040a6e0  7508                 JNZ 0x0040a6ea
0040a6e2  c744240880000000     MOV dword ptr [ESP + 0x8],0x80
0040a6ea  ff742408             PUSH dword ptr [ESP + 0x8]
0040a6ee  ff742408             PUSH dword ptr [ESP + 0x8]
0040a6f2  ff15b8004100         CALL dword ptr [0x004100b8]
0040a6f8  f7d8                 NEG EAX
0040a6fa  1bc0                 SBB EAX,EAX
0040a6fc  40                   INC EAX
0040a6fd  c3                   RET

; ==== FUNCTION FUN_0040a6fe entry=0040a6fe sig=bool __cdecl FUN_0040a6fe(LPCSTR param_1, undefined4 param_2, LPSTR param_3)
0040a6fe  56                   PUSH ESI
0040a6ff  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040a703  57                   PUSH EDI
0040a704  8dbe08010000         LEA EDI,[ESI + 0x108]
0040a70a  57                   PUSH EDI
0040a70b  ff742410             PUSH dword ptr [ESP + 0x10]
0040a70f  ff15bc004100         CALL dword ptr [0x004100bc]
0040a715  83f8ff               CMP EAX,-0x1
0040a718  898604010000         MOV dword ptr [ESI + 0x104],EAX
0040a71e  7505                 JNZ 0x0040a725
0040a720  6a01                 PUSH 0x1
0040a722  58                   POP EAX
0040a723  eb18                 JMP 0x0040a73d
0040a725  8d8634010000         LEA EAX,[ESI + 0x134]
0040a72b  50                   PUSH EAX
0040a72c  56                   PUSH ESI
0040a72d  ff1568014100         CALL dword ptr [0x00410168]
0040a733  8b07                 MOV EAX,dword ptr [EDI]
0040a735  898600010000         MOV dword ptr [ESI + 0x100],EAX
0040a73b  33c0                 XOR EAX,EAX
0040a73d  5f                   POP EDI
0040a73e  5e                   POP ESI
0040a73f  c3                   RET

; ==== FUNCTION FUN_0040a740 entry=0040a740 sig=bool __cdecl FUN_0040a740(LPSTR param_1)
0040a740  56                   PUSH ESI
0040a741  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040a745  57                   PUSH EDI
0040a746  8dbe08010000         LEA EDI,[ESI + 0x108]
0040a74c  57                   PUSH EDI
0040a74d  ffb604010000         PUSH dword ptr [ESI + 0x104]
0040a753  ff15c0004100         CALL dword ptr [0x004100c0]
0040a759  85c0                 TEST EAX,EAX
0040a75b  741a                 JZ 0x0040a777
0040a75d  8d8634010000         LEA EAX,[ESI + 0x134]
0040a763  50                   PUSH EAX
0040a764  56                   PUSH ESI
0040a765  ff1568014100         CALL dword ptr [0x00410168]
0040a76b  8b07                 MOV EAX,dword ptr [EDI]
0040a76d  898600010000         MOV dword ptr [ESI + 0x100],EAX
0040a773  33c0                 XOR EAX,EAX
0040a775  eb03                 JMP 0x0040a77a
0040a777  6a01                 PUSH 0x1
0040a779  58                   POP EAX
0040a77a  5f                   POP EDI
0040a77b  5e                   POP ESI
0040a77c  c3                   RET

; ==== FUNCTION FUN_0040a77d entry=0040a77d sig=undefined __cdecl FUN_0040a77d(int param_1)
0040a77d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a781  8b8004010000         MOV EAX,dword ptr [EAX + 0x104]
0040a787  83f8ff               CMP EAX,-0x1
0040a78a  7407                 JZ 0x0040a793
0040a78c  50                   PUSH EAX
0040a78d  ff158c014100         CALL dword ptr [0x0041018c]
0040a793  c3                   RET

; ==== FUNCTION FUN_0040a794 entry=0040a794 sig=undefined __cdecl FUN_0040a794(uint * param_1, int param_2)
0040a794  81ec48030000         SUB ESP,0x348
0040a79a  53                   PUSH EBX
0040a79b  56                   PUSH ESI
0040a79c  57                   PUSH EDI
0040a79d  8bbc2458030000       MOV EDI,dword ptr [ESP + 0x358]
0040a7a4  6a7e                 PUSH 0x7e
0040a7a6  57                   PUSH EDI
0040a7a7  e8a0160000           CALL 0x0040be4c
0040a7ac  59                   POP ECX
0040a7ad  85c0                 TEST EAX,EAX
0040a7af  59                   POP ECX
0040a7b0  750d                 JNZ 0x0040a7bf
0040a7b2  3984245c030000       CMP dword ptr [ESP + 0x35c],EAX
0040a7b9  0f856a010000         JNZ 0x0040a929
0040a7bf  833db036410000       CMP dword ptr [0x004136b0],0x0
0040a7c6  0f845d010000         JZ 0x0040a929
0040a7cc  6a5c                 PUSH 0x5c
0040a7ce  57                   PUSH EDI
0040a7cf  e878160000           CALL 0x0040be4c
0040a7d4  8b1d68014100         MOV EBX,dword ptr [0x00410168]
0040a7da  59                   POP ECX
0040a7db  85c0                 TEST EAX,EAX
0040a7dd  59                   POP ECX
0040a7de  753b                 JNZ 0x0040a81b
0040a7e0  8d44240c             LEA EAX,[ESP + 0xc]
0040a7e4  57                   PUSH EDI
0040a7e5  50                   PUSH EAX
0040a7e6  ffd3                 CALL EBX
0040a7e8  6800010000           PUSH 0x100
0040a7ed  57                   PUSH EDI
0040a7ee  e83b170000           CALL 0x0040bf2e
0040a7f3  59                   POP ECX
0040a7f4  59                   POP ECX
0040a7f5  57                   PUSH EDI
0040a7f6  ff1570014100         CALL dword ptr [0x00410170]
0040a7fc  807c38ff5c           CMP byte ptr [EAX + EDI*0x1 + -0x1],0x5c
0040a801  740c                 JZ 0x0040a80f
0040a803  68e0204100           PUSH 0x4120e0
0040a808  57                   PUSH EDI
0040a809  ff15fc004100         CALL dword ptr [0x004100fc]
0040a80f  8d44240c             LEA EAX,[ESP + 0xc]
0040a813  50                   PUSH EAX
0040a814  57                   PUSH EDI
0040a815  ff15fc004100         CALL dword ptr [0x004100fc]
0040a81b  833d1c31410001       CMP dword ptr [0x0041311c],0x1
0040a822  8bf7                 MOV ESI,EDI
0040a824  7e12                 JLE 0x0040a838
0040a826  0fbe07               MOVSX EAX,byte ptr [EDI]
0040a829  6803010000           PUSH 0x103
0040a82e  50                   PUSH EAX
0040a82f  e84a1a0000           CALL 0x0040c27e
0040a834  59                   POP ECX
0040a835  59                   POP ECX
0040a836  eb12                 JMP 0x0040a84a
0040a838  0fbe07               MOVSX EAX,byte ptr [EDI]
0040a83b  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040a841  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
0040a845  2503010000           AND EAX,0x103
0040a84a  85c0                 TEST EAX,EAX
0040a84c  7412                 JZ 0x0040a860
0040a84e  807f013a             CMP byte ptr [EDI + 0x1],0x3a
0040a852  750c                 JNZ 0x0040a860
0040a854  0fbe07               MOVSX EAX,byte ptr [EDI]
0040a857  50                   PUSH EAX
0040a858  e84b180000           CALL 0x0040c0a8
0040a85d  59                   POP ECX
0040a85e  8807                 MOV byte ptr [EDI],AL
0040a860  803f5c               CMP byte ptr [EDI],0x5c
0040a863  751c                 JNZ 0x0040a881
0040a865  807f015c             CMP byte ptr [EDI + 0x1],0x5c
0040a869  7516                 JNZ 0x0040a881
0040a86b  8d7702               LEA ESI,[EDI + 0x2]
0040a86e  8a06                 MOV AL,byte ptr [ESI]
0040a870  84c0                 TEST AL,AL
0040a872  7407                 JZ 0x0040a87b
0040a874  3c5c                 CMP AL,0x5c
0040a876  7403                 JZ 0x0040a87b
0040a878  46                   INC ESI
0040a879  ebf3                 JMP 0x0040a86e
0040a87b  803e5c               CMP byte ptr [ESI],0x5c
0040a87e  7501                 JNZ 0x0040a881
0040a880  46                   INC ESI
0040a881  8a06                 MOV AL,byte ptr [ESI]
0040a883  84c0                 TEST AL,AL
0040a885  7404                 JZ 0x0040a88b
0040a887  3c5c                 CMP AL,0x5c
0040a889  75f5                 JNZ 0x0040a880
0040a88b  803e5c               CMP byte ptr [ESI],0x5c
0040a88e  7501                 JNZ 0x0040a891
0040a890  46                   INC ESI
0040a891  8a06                 MOV AL,byte ptr [ESI]
0040a893  84c0                 TEST AL,AL
0040a895  0f848e000000         JZ 0x0040a929
0040a89b  55                   PUSH EBP
0040a89c  8bee                 MOV EBP,ESI
0040a89e  84c0                 TEST AL,AL
0040a8a0  740a                 JZ 0x0040a8ac
0040a8a2  3c5c                 CMP AL,0x5c
0040a8a4  7406                 JZ 0x0040a8ac
0040a8a6  8a4501               MOV AL,byte ptr [EBP + 0x1]
0040a8a9  45                   INC EBP
0040a8aa  ebf2                 JMP 0x0040a89e
0040a8ac  8d442410             LEA EAX,[ESP + 0x10]
0040a8b0  55                   PUSH EBP
0040a8b1  50                   PUSH EAX
0040a8b2  ffd3                 CALL EBX
0040a8b4  80650000             AND byte ptr [EBP],0x0
0040a8b8  8d842410010000       LEA EAX,[ESP + 0x110]
0040a8bf  50                   PUSH EAX
0040a8c0  6a17                 PUSH 0x17
0040a8c2  57                   PUSH EDI
0040a8c3  e836feffff           CALL 0x0040a6fe
0040a8c8  83c40c               ADD ESP,0xc
0040a8cb  85c0                 TEST EAX,EAX
0040a8cd  7532                 JNZ 0x0040a901
0040a8cf  39842460030000       CMP dword ptr [ESP + 0x360],EAX
0040a8d6  7510                 JNZ 0x0040a8e8
0040a8d8  38842448030000       CMP byte ptr [ESP + 0x348],AL
0040a8df  8d842448030000       LEA EAX,[ESP + 0x348]
0040a8e6  7507                 JNZ 0x0040a8ef
0040a8e8  8d842410010000       LEA EAX,[ESP + 0x110]
0040a8ef  50                   PUSH EAX
0040a8f0  56                   PUSH ESI
0040a8f1  ffd3                 CALL EBX
0040a8f3  8d842410010000       LEA EAX,[ESP + 0x110]
0040a8fa  50                   PUSH EAX
0040a8fb  e87dfeffff           CALL 0x0040a77d
0040a900  59                   POP ECX
0040a901  57                   PUSH EDI
0040a902  ff1570014100         CALL dword ptr [0x00410170]
0040a908  8bf0                 MOV ESI,EAX
0040a90a  8d442410             LEA EAX,[ESP + 0x10]
0040a90e  50                   PUSH EAX
0040a90f  57                   PUSH EDI
0040a910  03f7                 ADD ESI,EDI
0040a912  ff15fc004100         CALL dword ptr [0x004100fc]
0040a918  803e5c               CMP byte ptr [ESI],0x5c
0040a91b  7501                 JNZ 0x0040a91e
0040a91d  46                   INC ESI
0040a91e  8a06                 MOV AL,byte ptr [ESI]
0040a920  84c0                 TEST AL,AL
0040a922  0f8574ffffff         JNZ 0x0040a89c
0040a928  5d                   POP EBP
0040a929  5f                   POP EDI
0040a92a  5e                   POP ESI
0040a92b  5b                   POP EBX
0040a92c  81c448030000         ADD ESP,0x348
0040a932  c3                   RET

; ==== FUNCTION FUN_0040a933 entry=0040a933 sig=int __cdecl FUN_0040a933(LPCSTR param_1)
0040a933  ff742404             PUSH dword ptr [ESP + 0x4]
0040a937  ff15e4004100         CALL dword ptr [0x004100e4]
0040a93d  33c9                 XOR ECX,ECX
0040a93f  83f8ff               CMP EAX,-0x1
0040a942  0f95c1               SETNZ CL
0040a945  49                   DEC ECX
0040a946  8bc1                 MOV EAX,ECX
0040a948  c3                   RET

; ==== FUNCTION FUN_0040a949 entry=0040a949 sig=undefined4 __cdecl FUN_0040a949(LPCSTR param_1)
0040a949  55                   PUSH EBP
0040a94a  8bec                 MOV EBP,ESP
0040a94c  81ec08010000         SUB ESP,0x108
0040a952  53                   PUSH EBX
0040a953  57                   PUSH EDI
0040a954  ff7508               PUSH dword ptr [EBP + 0x8]
0040a957  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040a95d  50                   PUSH EAX
0040a95e  ff1568014100         CALL dword ptr [0x00410168]
0040a964  33ff                 XOR EDI,EDI
0040a966  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040a96c  57                   PUSH EDI
0040a96d  50                   PUSH EAX
0040a96e  e821feffff           CALL 0x0040a794
0040a973  393db0364100         CMP dword ptr [0x004136b0],EDI
0040a979  59                   POP ECX
0040a97a  59                   POP ECX
0040a97b  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040a97e  7465                 JZ 0x0040a9e5
0040a980  57                   PUSH EDI
0040a981  ff7508               PUSH dword ptr [EBP + 0x8]
0040a984  ff1550014100         CALL dword ptr [0x00410150]
0040a98a  8bd8                 MOV EBX,EAX
0040a98c  3bdf                 CMP EBX,EDI
0040a98e  7c55                 JL 0x0040a9e5
0040a990  56                   PUSH ESI
0040a991  8b3544014100         MOV ESI,dword ptr [0x00410144]
0040a997  8d450a               LEA EAX,[EBP + 0xa]
0040a99a  6a02                 PUSH 0x2
0040a99c  50                   PUSH EAX
0040a99d  53                   PUSH EBX
0040a99e  ffd6                 CALL ESI
0040a9a0  66817d0a4d5a         CMP word ptr [EBP + 0xa],0x5a4d
0040a9a6  7535                 JNZ 0x0040a9dd
0040a9a8  57                   PUSH EDI
0040a9a9  8b3d4c014100         MOV EDI,dword ptr [0x0041014c]
0040a9af  6a3c                 PUSH 0x3c
0040a9b1  53                   PUSH EBX
0040a9b2  ffd7                 CALL EDI
0040a9b4  8d45f8               LEA EAX,[EBP + -0x8]
0040a9b7  6a04                 PUSH 0x4
0040a9b9  50                   PUSH EAX
0040a9ba  53                   PUSH EBX
0040a9bb  ffd6                 CALL ESI
0040a9bd  6a00                 PUSH 0x0
0040a9bf  ff75f8               PUSH dword ptr [EBP + -0x8]
0040a9c2  53                   PUSH EBX
0040a9c3  ffd7                 CALL EDI
0040a9c5  8d450a               LEA EAX,[EBP + 0xa]
0040a9c8  6a02                 PUSH 0x2
0040a9ca  50                   PUSH EAX
0040a9cb  53                   PUSH EBX
0040a9cc  ffd6                 CALL ESI
0040a9ce  66817d0a5045         CMP word ptr [EBP + 0xa],0x4550
0040a9d4  7507                 JNZ 0x0040a9dd
0040a9d6  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040a9dd  53                   PUSH EBX
0040a9de  ff151c014100         CALL dword ptr [0x0041011c]
0040a9e4  5e                   POP ESI
0040a9e5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040a9e8  5f                   POP EDI
0040a9e9  5b                   POP EBX
0040a9ea  c9                   LEAVE
0040a9eb  c3                   RET

; ==== FUNCTION FUN_0040a9ec entry=0040a9ec sig=undefined __cdecl FUN_0040a9ec(HWND param_1)
0040a9ec  55                   PUSH EBP
0040a9ed  8bec                 MOV EBP,ESP
0040a9ef  83ec4c               SUB ESP,0x4c
0040a9f2  56                   PUSH ESI
0040a9f3  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040a9f6  8d45f0               LEA EAX,[EBP + -0x10]
0040a9f9  57                   PUSH EDI
0040a9fa  50                   PUSH EAX
0040a9fb  56                   PUSH ESI
0040a9fc  ff15c8024100         CALL dword ptr [0x004102c8]
0040aa02  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040aa05  6a06                 PUSH 0x6
0040aa07  99                   CDQ
0040aa08  59                   POP ECX
0040aa09  f7f9                 IDIV ECX
0040aa0b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040aa0e  6a06                 PUSH 0x6
0040aa10  5f                   POP EDI
0040aa11  0145f0               ADD dword ptr [EBP + -0x10],EAX
0040aa14  8bc1                 MOV EAX,ECX
0040aa16  99                   CDQ
0040aa17  f7ff                 IDIV EDI
0040aa19  33ff                 XOR EDI,EDI
0040aa1b  57                   PUSH EDI
0040aa1c  03c8                 ADD ECX,EAX
0040aa1e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa21  2b45f4               SUB EAX,dword ptr [EBP + -0xc]
0040aa24  894df8               MOV dword ptr [EBP + -0x8],ECX
0040aa27  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040aa2a  50                   PUSH EAX
0040aa2b  51                   PUSH ECX
0040aa2c  ff75f4               PUSH dword ptr [EBP + -0xc]
0040aa2f  ff75f0               PUSH dword ptr [EBP + -0x10]
0040aa32  56                   PUSH ESI
0040aa33  ff15c4024100         CALL dword ptr [0x004102c4]
0040aa39  393dec364100         CMP dword ptr [0x004136ec],EDI
0040aa3f  740e                 JZ 0x0040aa4f
0040aa41  a1b83a4100           MOV EAX,[0x00413ab8]
0040aa46  3bc7                 CMP EAX,EDI
0040aa48  7405                 JZ 0x0040aa4f
0040aa4a  6a38                 PUSH 0x38
0040aa4c  56                   PUSH ESI
0040aa4d  ffd0                 CALL EAX
0040aa4f  393d083b4100         CMP dword ptr [0x00413b08],EDI
0040aa55  0f8592000000         JNZ 0x0040aaed
0040aa5b  57                   PUSH EDI
0040aa5c  57                   PUSH EDI
0040aa5d  6a31                 PUSH 0x31
0040aa5f  56                   PUSH ESI
0040aa60  893d083b4100         MOV dword ptr [0x00413b08],EDI
0040aa66  ff1514034100         CALL dword ptr [0x00410314]
0040aa6c  3bc7                 CMP EAX,EDI
0040aa6e  7475                 JZ 0x0040aae5
0040aa70  8d4db4               LEA ECX,[EBP + -0x4c]
0040aa73  51                   PUSH ECX
0040aa74  6a3c                 PUSH 0x3c
0040aa76  50                   PUSH EAX
0040aa77  ff1554004100         CALL dword ptr [0x00410054]
0040aa7d  85c0                 TEST EAX,EAX
0040aa7f  7464                 JZ 0x0040aae5
0040aa81  a0e4364100           MOV AL,[0x004136e4]
0040aa86  53                   PUSH EBX
0040aa87  56                   PUSH ESI
0040aa88  c745c42c010000       MOV dword ptr [EBP + -0x3c],0x12c
0040aa8f  8845cb               MOV byte ptr [EBP + -0x35],AL
0040aa92  ff15bc024100         CALL dword ptr [0x004102bc]
0040aa98  8bd8                 MOV EBX,EAX
0040aa9a  6a48                 PUSH 0x48
0040aa9c  6a5a                 PUSH 0x5a
0040aa9e  53                   PUSH EBX
0040aa9f  ff156c004100         CALL dword ptr [0x0041006c]
0040aaa5  50                   PUSH EAX
0040aaa6  0fb60540374100       MOVZX EAX,byte ptr [0x00413740]
0040aaad  50                   PUSH EAX
0040aaae  ff155c014100         CALL dword ptr [0x0041015c]
0040aab4  f7d8                 NEG EAX
0040aab6  53                   PUSH EBX
0040aab7  56                   PUSH ESI
0040aab8  8945b4               MOV dword ptr [EBP + -0x4c],EAX
0040aabb  ff15b4024100         CALL dword ptr [0x004102b4]
0040aac1  a19c364100           MOV EAX,[0x0041369c]
0040aac6  5b                   POP EBX
0040aac7  3bc7                 CMP EAX,EDI
0040aac9  740b                 JZ 0x0040aad6
0040aacb  50                   PUSH EAX
0040aacc  8d45d0               LEA EAX,[EBP + -0x30]
0040aacf  50                   PUSH EAX
0040aad0  ff1568014100         CALL dword ptr [0x00410168]
0040aad6  8d45b4               LEA EAX,[EBP + -0x4c]
0040aad9  50                   PUSH EAX
0040aada  ff1598004100         CALL dword ptr [0x00410098]
0040aae0  a3083b4100           MOV [0x00413b08],EAX
0040aae5  393d083b4100         CMP dword ptr [0x00413b08],EDI
0040aaeb  7412                 JZ 0x0040aaff
0040aaed  ff35083b4100         PUSH dword ptr [0x00413b08]
0040aaf3  6803ab4000           PUSH 0x40ab03
0040aaf8  56                   PUSH ESI
0040aaf9  ff150c034100         CALL dword ptr [0x0041030c]
0040aaff  5f                   POP EDI
0040ab00  5e                   POP ESI
0040ab01  c9                   LEAVE
0040ab02  c3                   RET

; ==== FUNCTION FUN_0040ab03 entry=0040ab03 sig=undefined4 __stdcall FUN_0040ab03(HWND param_1, WPARAM param_2)
0040ab03  55                   PUSH EBP
0040ab04  8bec                 MOV EBP,ESP
0040ab06  83ec20               SUB ESP,0x20
0040ab09  53                   PUSH EBX
0040ab0a  56                   PUSH ESI
0040ab0b  57                   PUSH EDI
0040ab0c  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040ab0f  8d45e0               LEA EAX,[EBP + -0x20]
0040ab12  50                   PUSH EAX
0040ab13  57                   PUSH EDI
0040ab14  ff15c8024100         CALL dword ptr [0x004102c8]
0040ab1a  57                   PUSH EDI
0040ab1b  ff1508034100         CALL dword ptr [0x00410308]
0040ab21  8bd8                 MOV EBX,EAX
0040ab23  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040ab26  8b35dc024100         MOV ESI,dword ptr [0x004102dc]
0040ab2c  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040ab2f  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040ab32  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ab35  8d45f8               LEA EAX,[EBP + -0x8]
0040ab38  50                   PUSH EAX
0040ab39  53                   PUSH EBX
0040ab3a  ffd6                 CALL ESI
0040ab3c  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0040ab3f  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040ab42  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040ab45  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040ab48  8d45f0               LEA EAX,[EBP + -0x10]
0040ab4b  50                   PUSH EAX
0040ab4c  53                   PUSH EBX
0040ab4d  ffd6                 CALL ESI
0040ab4f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ab52  6a06                 PUSH 0x6
0040ab54  99                   CDQ
0040ab55  59                   POP ECX
0040ab56  f7f9                 IDIV ECX
0040ab58  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040ab5b  6a06                 PUSH 0x6
0040ab5d  5e                   POP ESI
0040ab5e  6a00                 PUSH 0x0
0040ab60  0145f8               ADD dword ptr [EBP + -0x8],EAX
0040ab63  8bc1                 MOV EAX,ECX
0040ab65  99                   CDQ
0040ab66  f7fe                 IDIV ESI
0040ab68  03c8                 ADD ECX,EAX
0040ab6a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040ab6d  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
0040ab70  894df0               MOV dword ptr [EBP + -0x10],ECX
0040ab73  2b4df8               SUB ECX,dword ptr [EBP + -0x8]
0040ab76  50                   PUSH EAX
0040ab77  51                   PUSH ECX
0040ab78  ff75fc               PUSH dword ptr [EBP + -0x4]
0040ab7b  ff75f8               PUSH dword ptr [EBP + -0x8]
0040ab7e  57                   PUSH EDI
0040ab7f  ff15c4024100         CALL dword ptr [0x004102c4]
0040ab85  6a00                 PUSH 0x0
0040ab87  ff750c               PUSH dword ptr [EBP + 0xc]
0040ab8a  6a30                 PUSH 0x30
0040ab8c  57                   PUSH EDI
0040ab8d  ff1514034100         CALL dword ptr [0x00410314]
0040ab93  6a01                 PUSH 0x1
0040ab95  58                   POP EAX
0040ab96  5f                   POP EDI
0040ab97  5e                   POP ESI
0040ab98  5b                   POP EBX
0040ab99  c9                   LEAVE
0040ab9a  c20800               RET 0x8

; ==== FUNCTION FUN_0040ab9d entry=0040ab9d sig=DWORD __cdecl FUN_0040ab9d(HINSTANCE param_1, UINT param_2, LPCSTR param_3, DWORD param_4)
0040ab9d  55                   PUSH EBP
0040ab9e  8bec                 MOV EBP,ESP
0040aba0  81ec20020000         SUB ESP,0x220
0040aba6  53                   PUSH EBX
0040aba7  8d45e0               LEA EAX,[EBP + -0x20]
0040abaa  ff750c               PUSH dword ptr [EBP + 0xc]
0040abad  68b0274100           PUSH 0x4127b0
0040abb2  50                   PUSH EAX
0040abb3  ff159c024100         CALL dword ptr [0x0041029c]
0040abb9  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040abbc  83c40c               ADD ESP,0xc
0040abbf  8d45e0               LEA EAX,[EBP + -0x20]
0040abc2  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040abc8  ff7514               PUSH dword ptr [EBP + 0x14]
0040abcb  53                   PUSH EBX
0040abcc  68ac274100           PUSH 0x4127ac
0040abd1  50                   PUSH EAX
0040abd2  68a0274100           PUSH 0x4127a0
0040abd7  ff15d0004100         CALL dword ptr [0x004100d0]
0040abdd  803b7f               CMP byte ptr [EBX],0x7f
0040abe0  894510               MOV dword ptr [EBP + 0x10],EAX
0040abe3  751b                 JNZ 0x0040ac00
0040abe5  83f801               CMP EAX,0x1
0040abe8  7516                 JNZ 0x0040ac00
0040abea  ff7514               PUSH dword ptr [EBP + 0x14]
0040abed  53                   PUSH EBX
0040abee  ff750c               PUSH dword ptr [EBP + 0xc]
0040abf1  ff7508               PUSH dword ptr [EBP + 0x8]
0040abf4  ff1504034100         CALL dword ptr [0x00410304]
0040abfa  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040abfd  5b                   POP EBX
0040abfe  c9                   LEAVE
0040abff  c3                   RET
0040ac00  57                   PUSH EDI
0040ac01  6a7c                 PUSH 0x7c
0040ac03  53                   PUSH EBX
0040ac04  e843120000           CALL 0x0040be4c
0040ac09  8bf8                 MOV EDI,EAX
0040ac0b  59                   POP ECX
0040ac0c  85ff                 TEST EDI,EDI
0040ac0e  59                   POP ECX
0040ac0f  743a                 JZ 0x0040ac4b
0040ac11  56                   PUSH ESI
0040ac12  8b3568014100         MOV ESI,dword ptr [0x00410168]
0040ac18  8d4701               LEA EAX,[EDI + 0x1]
0040ac1b  50                   PUSH EAX
0040ac1c  8d85e0fdffff         LEA EAX,[EBP + 0xfffffde0]
0040ac22  50                   PUSH EAX
0040ac23  ffd6                 CALL ESI
0040ac25  689c274100           PUSH 0x41279c
0040ac2a  57                   PUSH EDI
0040ac2b  ffd6                 CALL ESI
0040ac2d  8d85e0fdffff         LEA EAX,[EBP + 0xfffffde0]
0040ac33  83c702               ADD EDI,0x2
0040ac36  50                   PUSH EAX
0040ac37  57                   PUSH EDI
0040ac38  ffd6                 CALL ESI
0040ac3a  6a7c                 PUSH 0x7c
0040ac3c  53                   PUSH EBX
0040ac3d  e80a120000           CALL 0x0040be4c
0040ac42  8bf8                 MOV EDI,EAX
0040ac44  59                   POP ECX
0040ac45  85ff                 TEST EDI,EDI
0040ac47  59                   POP ECX
0040ac48  75ce                 JNZ 0x0040ac18
0040ac4a  5e                   POP ESI
0040ac4b  6a7e                 PUSH 0x7e
0040ac4d  53                   PUSH EBX
0040ac4e  e8f9110000           CALL 0x0040be4c
0040ac53  59                   POP ECX
0040ac54  59                   POP ECX
0040ac55  5f                   POP EDI
0040ac56  85c0                 TEST EAX,EAX
0040ac58  74a0                 JZ 0x0040abfa
0040ac5a  6a7e                 PUSH 0x7e
0040ac5c  53                   PUSH EBX
0040ac5d  c60020               MOV byte ptr [EAX],0x20
0040ac60  e8e7110000           CALL 0x0040be4c
0040ac65  59                   POP ECX
0040ac66  59                   POP ECX
0040ac67  ebed                 JMP 0x0040ac56

; ==== FUNCTION FUN_0040ac69 entry=0040ac69 sig=undefined __cdecl FUN_0040ac69(LPCSTR param_1)
0040ac69  55                   PUSH EBP
0040ac6a  8bec                 MOV EBP,ESP
0040ac6c  83ec1c               SUB ESP,0x1c
0040ac6f  53                   PUSH EBX
0040ac70  6a01                 PUSH 0x1
0040ac72  6a00                 PUSH 0x0
0040ac74  6a00                 PUSH 0x0
0040ac76  ff1514004100         CALL dword ptr [0x00410014]
0040ac7c  8bd8                 MOV EBX,EAX
0040ac7e  85db                 TEST EBX,EBX
0040ac80  7439                 JZ 0x0040acbb
0040ac82  56                   PUSH ESI
0040ac83  57                   PUSH EDI
0040ac84  6820000100           PUSH 0x10020
0040ac89  ff7508               PUSH dword ptr [EBP + 0x8]
0040ac8c  53                   PUSH EBX
0040ac8d  ff1540004100         CALL dword ptr [0x00410040]
0040ac93  8b3510004100         MOV ESI,dword ptr [0x00410010]
0040ac99  8bf8                 MOV EDI,EAX
0040ac9b  85ff                 TEST EDI,EDI
0040ac9d  7417                 JZ 0x0040acb6
0040ac9f  8d45e4               LEA EAX,[EBP + -0x1c]
0040aca2  50                   PUSH EAX
0040aca3  6a01                 PUSH 0x1
0040aca5  57                   PUSH EDI
0040aca6  ff153c004100         CALL dword ptr [0x0041003c]
0040acac  57                   PUSH EDI
0040acad  ff1538004100         CALL dword ptr [0x00410038]
0040acb3  57                   PUSH EDI
0040acb4  ffd6                 CALL ESI
0040acb6  53                   PUSH EBX
0040acb7  ffd6                 CALL ESI
0040acb9  5f                   POP EDI
0040acba  5e                   POP ESI
0040acbb  5b                   POP EBX
0040acbc  c9                   LEAVE
0040acbd  c3                   RET

; ==== FUNCTION FUN_0040acbe entry=0040acbe sig=undefined __cdecl FUN_0040acbe(char * param_1)
0040acbe  55                   PUSH EBP
0040acbf  8bec                 MOV EBP,ESP
0040acc1  81ec24050000         SUB ESP,0x524
0040acc7  53                   PUSH EBX
0040acc8  56                   PUSH ESI
0040acc9  bb04010000           MOV EBX,0x104
0040acce  57                   PUSH EDI
0040accf  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040acd5  53                   PUSH EBX
0040acd6  50                   PUSH EAX
0040acd7  ff1500014100         CALL dword ptr [0x00410100]
0040acdd  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040ace3  68dc274100           PUSH 0x4127dc
0040ace8  50                   PUSH EAX
0040ace9  ff15fc004100         CALL dword ptr [0x004100fc]
0040acef  8b3568014100         MOV ESI,dword ptr [0x00410168]
0040acf5  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040acfb  50                   PUSH EAX
0040acfc  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
0040ad02  50                   PUSH EAX
0040ad03  ffd6                 CALL ESI
0040ad05  8b3d70014100         MOV EDI,dword ptr [0x00410170]
0040ad0b  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
0040ad11  68cc274100           PUSH 0x4127cc
0040ad16  50                   PUSH EAX
0040ad17  ffd7                 CALL EDI
0040ad19  8d8de4fcffff         LEA ECX,[EBP + 0xfffffce4]
0040ad1f  83e90a               SUB ECX,0xa
0040ad22  03c1                 ADD EAX,ECX
0040ad24  50                   PUSH EAX
0040ad25  ffd6                 CALL ESI
0040ad27  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040ad2d  6a00                 PUSH 0x0
0040ad2f  50                   PUSH EAX
0040ad30  ff1550014100         CALL dword ptr [0x00410150]
0040ad36  83f8ff               CMP EAX,-0x1
0040ad39  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ad3c  0f84ec010000         JZ 0x0040af2e
0040ad42  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
0040ad48  6a00                 PUSH 0x0
0040ad4a  50                   PUSH EAX
0040ad4b  ff1514014100         CALL dword ptr [0x00410114]
0040ad51  83f8ff               CMP EAX,-0x1
0040ad54  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040ad57  750e                 JNZ 0x0040ad67
0040ad59  ff75fc               PUSH dword ptr [EBP + -0x4]
0040ad5c  ff151c014100         CALL dword ptr [0x0041011c]
0040ad62  e9c7010000           JMP 0x0040af2e
0040ad67  33c0                 XOR EAX,EAX
0040ad69  6800400000           PUSH 0x4000
0040ad6e  50                   PUSH EAX
0040ad6f  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040ad72  ff3584364100         PUSH dword ptr [0x00413684]
0040ad78  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040ad7b  e8d0120000           CALL 0x0040c050
0040ad80  8325a43a410000       AND dword ptr [0x00413aa4],0x0
0040ad87  83256c37410000       AND dword ptr [0x0041376c],0x0
0040ad8e  83c40c               ADD ESP,0xc
0040ad91  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ad97  53                   PUSH EBX
0040ad98  50                   PUSH EAX
0040ad99  ff1558014100         CALL dword ptr [0x00410158]
0040ad9f  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ada5  50                   PUSH EAX
0040ada6  ffd7                 CALL EDI
0040ada8  80bc05ebfeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeeb],0x5c
0040adb0  7412                 JZ 0x0040adc4
0040adb2  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040adb8  68e0204100           PUSH 0x4120e0
0040adbd  50                   PUSH EAX
0040adbe  ff15fc004100         CALL dword ptr [0x004100fc]
0040adc4  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040adca  50                   PUSH EAX
0040adcb  ffd7                 CALL EDI
0040adcd  50                   PUSH EAX
0040adce  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040add4  ff7508               PUSH dword ptr [EBP + 0x8]
0040add7  50                   PUSH EAX
0040add8  e853490000           CALL 0x0040f730
0040addd  83c40c               ADD ESP,0xc
0040ade0  85c0                 TEST EAX,EAX
0040ade2  750f                 JNZ 0x0040adf3
0040ade4  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040adea  50                   PUSH EAX
0040adeb  ffd7                 CALL EDI
0040aded  034508               ADD EAX,dword ptr [EBP + 0x8]
0040adf0  50                   PUSH EAX
0040adf1  eb03                 JMP 0x0040adf6
0040adf3  ff7508               PUSH dword ptr [EBP + 0x8]
0040adf6  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040adfc  50                   PUSH EAX
0040adfd  ffd6                 CALL ESI
0040adff  6a01                 PUSH 0x1
0040ae01  ff75fc               PUSH dword ptr [EBP + -0x4]
0040ae04  53                   PUSH EBX
0040ae05  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
0040ae0b  50                   PUSH EAX
0040ae0c  e8f6bcffff           CALL 0x00406b07
0040ae11  83c410               ADD ESP,0x10
0040ae14  85c0                 TEST EAX,EAX
0040ae16  0f8417010000         JZ 0x0040af33
0040ae1c  8a85e8fdffff         MOV AL,byte ptr [EBP + 0xfffffde8]
0040ae22  8d9de8fdffff         LEA EBX,[EBP + 0xfffffde8]
0040ae28  84c0                 TEST AL,AL
0040ae2a  740e                 JZ 0x0040ae3a
0040ae2c  3c20                 CMP AL,0x20
0040ae2e  7404                 JZ 0x0040ae34
0040ae30  3c09                 CMP AL,0x9
0040ae32  7506                 JNZ 0x0040ae3a
0040ae34  8a4301               MOV AL,byte ptr [EBX + 0x1]
0040ae37  43                   INC EBX
0040ae38  ebee                 JMP 0x0040ae28
0040ae3a  837df800             CMP dword ptr [EBP + -0x8],0x0
0040ae3e  7475                 JZ 0x0040aeb5
0040ae40  803b5b               CMP byte ptr [EBX],0x5b
0040ae43  7509                 JNZ 0x0040ae4e
0040ae45  8365f800             AND dword ptr [EBP + -0x8],0x0
0040ae49  e982000000           JMP 0x0040aed0
0040ae4e  6a07                 PUSH 0x7
0040ae50  68c4274100           PUSH 0x4127c4
0040ae55  53                   PUSH EBX
0040ae56  e8d5480000           CALL 0x0040f730
0040ae5b  83c40c               ADD ESP,0xc
0040ae5e  85c0                 TEST EAX,EAX
0040ae60  756e                 JNZ 0x0040aed0
0040ae62  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ae68  83c307               ADD EBX,0x7
0040ae6b  50                   PUSH EAX
0040ae6c  53                   PUSH EBX
0040ae6d  ff1564014100         CALL dword ptr [0x00410164]
0040ae73  85c0                 TEST EAX,EAX
0040ae75  740e                 JZ 0x0040ae85
0040ae77  ff7508               PUSH dword ptr [EBP + 0x8]
0040ae7a  53                   PUSH EBX
0040ae7b  ff1564014100         CALL dword ptr [0x00410164]
0040ae81  85c0                 TEST EAX,EAX
0040ae83  754b                 JNZ 0x0040aed0
0040ae85  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
0040ae8b  50                   PUSH EAX
0040ae8c  8d85dcfaffff         LEA EAX,[EBP + 0xfffffadc]
0040ae92  50                   PUSH EAX
0040ae93  ffd6                 CALL ESI
0040ae95  8d85dcfaffff         LEA EAX,[EBP + 0xfffffadc]
0040ae9b  c685e8fdffff3b       MOV byte ptr [EBP + 0xfffffde8],0x3b
0040aea2  50                   PUSH EAX
0040aea3  8d85e9fdffff         LEA EAX,[EBP + 0xfffffde9]
0040aea9  50                   PUSH EAX
0040aeaa  ffd6                 CALL ESI
0040aeac  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040aeb3  eb1b                 JMP 0x0040aed0
0040aeb5  6a08                 PUSH 0x8
0040aeb7  68b8274100           PUSH 0x4127b8
0040aebc  53                   PUSH EBX
0040aebd  e86e480000           CALL 0x0040f730
0040aec2  83c40c               ADD ESP,0xc
0040aec5  85c0                 TEST EAX,EAX
0040aec7  7507                 JNZ 0x0040aed0
0040aec9  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
0040aed0  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
0040aed6  689c274100           PUSH 0x41279c
0040aedb  50                   PUSH EAX
0040aedc  ff15fc004100         CALL dword ptr [0x004100fc]
0040aee2  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
0040aee8  50                   PUSH EAX
0040aee9  ffd7                 CALL EDI
0040aeeb  8bd8                 MOV EBX,EAX
0040aeed  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
0040aef3  53                   PUSH EBX
0040aef4  50                   PUSH EAX
0040aef5  ff75f4               PUSH dword ptr [EBP + -0xc]
0040aef8  ff1518014100         CALL dword ptr [0x00410118]
0040aefe  3bc3                 CMP EAX,EBX
0040af00  750f                 JNZ 0x0040af11
0040af02  6a01                 PUSH 0x1
0040af04  ff75fc               PUSH dword ptr [EBP + -0x4]
0040af07  6804010000           PUSH 0x104
0040af0c  e9f4feffff           JMP 0x0040ae05
0040af11  ff75fc               PUSH dword ptr [EBP + -0x4]
0040af14  8b351c014100         MOV ESI,dword ptr [0x0041011c]
0040af1a  ffd6                 CALL ESI
0040af1c  ff75f4               PUSH dword ptr [EBP + -0xc]
0040af1f  ffd6                 CALL ESI
0040af21  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
0040af27  50                   PUSH EAX
0040af28  e813f5ffff           CALL 0x0040a440
0040af2d  59                   POP ECX
0040af2e  5f                   POP EDI
0040af2f  5e                   POP ESI
0040af30  5b                   POP EBX
0040af31  c9                   LEAVE
0040af32  c3                   RET
0040af33  ff75fc               PUSH dword ptr [EBP + -0x4]
0040af36  8b351c014100         MOV ESI,dword ptr [0x0041011c]
0040af3c  ffd6                 CALL ESI
0040af3e  ff75f4               PUSH dword ptr [EBP + -0xc]
0040af41  ffd6                 CALL ESI
0040af43  837df000             CMP dword ptr [EBP + -0x10],0x0
0040af47  74d8                 JZ 0x0040af21
0040af49  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040af4f  50                   PUSH EAX
0040af50  e8ebf4ffff           CALL 0x0040a440
0040af55  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
0040af5b  50                   PUSH EAX
0040af5c  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
0040af62  50                   PUSH EAX
0040af63  e820190000           CALL 0x0040c888
0040af68  83c40c               ADD ESP,0xc
0040af6b  ebc1                 JMP 0x0040af2e

; ==== FUNCTION FUN_0040af6d entry=0040af6d sig=undefined __stdcall FUN_0040af6d(void)
0040af6d  55                   PUSH EBP
0040af6e  8bec                 MOV EBP,ESP
0040af70  81ec00010000         SUB ESP,0x100
0040af76  53                   PUSH EBX
0040af77  56                   PUSH ESI
0040af78  57                   PUSH EDI
0040af79  ff3598364100         PUSH dword ptr [0x00413698]
0040af7f  ff15bc024100         CALL dword ptr [0x004102bc]
0040af85  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040af8b  8bd8                 MOV EBX,EAX
0040af8d  bf00010000           MOV EDI,0x100
0040af92  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040af98  57                   PUSH EDI
0040af99  50                   PUSH EAX
0040af9a  68d0344100           PUSH 0x4134d0
0040af9f  be38214100           MOV ESI,0x412138
0040afa4  6810284100           PUSH 0x412810
0040afa9  56                   PUSH ESI
0040afaa  ff15d0004100         CALL dword ptr [0x004100d0]
0040afb0  80bd00ffffff00       CMP byte ptr [EBP + 0xffffff00],0x0
0040afb7  741a                 JZ 0x0040afd3
0040afb9  57                   PUSH EDI
0040afba  e8b2060000           CALL 0x0040b671
0040afbf  59                   POP ECX
0040afc0  a39c364100           MOV [0x0041369c],EAX
0040afc5  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
0040afcb  51                   PUSH ECX
0040afcc  50                   PUSH EAX
0040afcd  ff1568014100         CALL dword ptr [0x00410168]
0040afd3  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040afd9  8b3d80014100         MOV EDI,dword ptr [0x00410180]
0040afdf  6a00                 PUSH 0x0
0040afe1  68fc274100           PUSH 0x4127fc
0040afe6  56                   PUSH ESI
0040afe7  ffd7                 CALL EDI
0040afe9  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040afef  a2e4364100           MOV [0x004136e4],AL
0040aff4  6a08                 PUSH 0x8
0040aff6  68e8274100           PUSH 0x4127e8
0040affb  56                   PUSH ESI
0040affc  ffd7                 CALL EDI
0040affe  8b356c004100         MOV ESI,dword ptr [0x0041006c]
0040b004  6a0e                 PUSH 0xe
0040b006  53                   PUSH EBX
0040b007  a240374100           MOV [0x00413740],AL
0040b00c  ffd6                 CALL ESI
0040b00e  6a0c                 PUSH 0xc
0040b010  53                   PUSH EBX
0040b011  ffd6                 CALL ESI
0040b013  6a08                 PUSH 0x8
0040b015  53                   PUSH EBX
0040b016  ffd6                 CALL ESI
0040b018  6a0a                 PUSH 0xa
0040b01a  53                   PUSH EBX
0040b01b  a3a0374100           MOV [0x004137a0],EAX
0040b020  ffd6                 CALL ESI
0040b022  5f                   POP EDI
0040b023  5e                   POP ESI
0040b024  a3a4374100           MOV [0x004137a4],EAX
0040b029  5b                   POP EBX
0040b02a  c9                   LEAVE
0040b02b  c3                   RET

; ==== FUNCTION FUN_0040b02c entry=0040b02c sig=undefined __stdcall FUN_0040b02c(void)
0040b02c  55                   PUSH EBP
0040b02d  8bec                 MOV EBP,ESP
0040b02f  81ec44010000         SUB ESP,0x144
0040b035  53                   PUSH EBX
0040b036  33db                 XOR EBX,EBX
0040b038  381de0374100         CMP byte ptr [0x004137e0],BL
0040b03e  56                   PUSH ESI
0040b03f  57                   PUSH EDI
0040b040  0f847f020000         JZ 0x0040b2c5
0040b046  68942e4100           PUSH 0x412e94
0040b04b  ff15e8004100         CALL dword ptr [0x004100e8]
0040b051  8bf8                 MOV EDI,EAX
0040b053  3bfb                 CMP EDI,EBX
0040b055  7466                 JZ 0x0040b0bd
0040b057  68802e4100           PUSH 0x412e80
0040b05c  57                   PUSH EDI
0040b05d  ff1530014100         CALL dword ptr [0x00410130]
0040b063  8bf0                 MOV ESI,EAX
0040b065  3bf3                 CMP ESI,EBX
0040b067  744d                 JZ 0x0040b0b6
0040b069  8b0d24374100         MOV ECX,dword ptr [0x00413724]
0040b06f  ba642e4100           MOV EDX,0x412e64
0040b074  3bcb                 CMP ECX,EBX
0040b076  7505                 JNZ 0x0040b07d
0040b078  ba4c2e4100           MOV EDX,0x412e4c
0040b07d  33c0                 XOR EAX,EAX
0040b07f  3bcb                 CMP ECX,EBX
0040b081  0f94c0               SETZ AL
0040b084  50                   PUSH EAX
0040b085  52                   PUSH EDX
0040b086  68e0394100           PUSH 0x4139e0
0040b08b  68482e4100           PUSH 0x412e48
0040b090  6860394100           PUSH 0x413960
0040b095  68e0384100           PUSH 0x4138e0
0040b09a  6860384100           PUSH 0x413860
0040b09f  68e0374100           PUSH 0x4137e0
0040b0a4  ffd6                 CALL ESI
0040b0a6  85c0                 TEST EAX,EAX
0040b0a8  740c                 JZ 0x0040b0b6
0040b0aa  57                   PUSH EDI
0040b0ab  ff1504014100         CALL dword ptr [0x00410104]
0040b0b1  e90f020000           JMP 0x0040b2c5
0040b0b6  57                   PUSH EDI
0040b0b7  ff1504014100         CALL dword ptr [0x00410104]
0040b0bd  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
0040b0c3  6800010000           PUSH 0x100
0040b0c8  50                   PUSH EAX
0040b0c9  ff1500014100         CALL dword ptr [0x00410100]
0040b0cf  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
0040b0d5  50                   PUSH EAX
0040b0d6  ff1570014100         CALL dword ptr [0x00410170]
0040b0dc  80bc05bbfeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffebb],0x5c
0040b0e4  8b35fc004100         MOV ESI,dword ptr [0x004100fc]
0040b0ea  740e                 JZ 0x0040b0fa
0040b0ec  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
0040b0f2  68e0204100           PUSH 0x4120e0
0040b0f7  50                   PUSH EAX
0040b0f8  ffd6                 CALL ESI
0040b0fa  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
0040b100  68e0374100           PUSH 0x4137e0
0040b105  50                   PUSH EAX
0040b106  ffd6                 CALL ESI
0040b108  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
0040b10e  53                   PUSH EBX
0040b10f  50                   PUSH EAX
0040b110  ff1514014100         CALL dword ptr [0x00410114]
0040b116  83f8ff               CMP EAX,-0x1
0040b119  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b11c  0f84a3010000         JZ 0x0040b2c5
0040b122  ff35bc3a4100         PUSH dword ptr [0x00413abc]
0040b128  6800400000           PUSH 0x4000
0040b12d  ff35103b4100         PUSH dword ptr [0x00413b10]
0040b133  68ac274100           PUSH 0x4127ac
0040b138  68402e4100           PUSH 0x412e40
0040b13d  68a0274100           PUSH 0x4127a0
0040b142  ff15d0004100         CALL dword ptr [0x004100d0]
0040b148  8b0d103b4100         MOV ECX,dword ptr [0x00413b10]
0040b14e  80397f               CMP byte ptr [ECX],0x7f
0040b151  756b                 JNZ 0x0040b1be
0040b153  83f801               CMP EAX,0x1
0040b156  7566                 JNZ 0x0040b1be
0040b158  6858284100           PUSH 0x412858
0040b15d  51                   PUSH ECX
0040b15e  ff1568014100         CALL dword ptr [0x00410168]
0040b164  8d45bc               LEA EAX,[EBP + -0x44]
0040b167  50                   PUSH EAX
0040b168  e85d010000           CALL 0x0040b2ca
0040b16d  8b35103b4100         MOV ESI,dword ptr [0x00413b10]
0040b173  59                   POP ECX
0040b174  8a06                 MOV AL,byte ptr [ESI]
0040b176  3ac3                 CMP AL,BL
0040b178  0f8422010000         JZ 0x0040b2a0
0040b17e  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
0040b181  3c25                 CMP AL,0x25
0040b183  0f850b010000         JNZ 0x0040b294
0040b189  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b18c  3c31                 CMP AL,0x31
0040b18e  0f8c00010000         JL 0x0040b294
0040b194  3c38                 CMP AL,0x38
0040b196  0f8ff8000000         JG 0x0040b294
0040b19c  807e0225             CMP byte ptr [ESI + 0x2],0x25
0040b1a0  0f85ee000000         JNZ 0x0040b294
0040b1a6  3c34                 CMP AL,0x34
0040b1a8  7f4a                 JG 0x0040b1f4
0040b1aa  0fbef8               MOVSX EDI,AL
0040b1ad  83ef30               SUB EDI,0x30
0040b1b0  c1e707               SHL EDI,0x7
0040b1b3  81c7e0374100         ADD EDI,0x4137e0
0040b1b9  e989000000           JMP 0x0040b247
0040b1be  6a5e                 PUSH 0x5e
0040b1c0  51                   PUSH ECX
0040b1c1  e8860c0000           CALL 0x0040be4c
0040b1c6  59                   POP ECX
0040b1c7  3bc3                 CMP EAX,EBX
0040b1c9  59                   POP ECX
0040b1ca  7498                 JZ 0x0040b164
0040b1cc  3818                 CMP byte ptr [EAX],BL
0040b1ce  8bc8                 MOV ECX,EAX
0040b1d0  7409                 JZ 0x0040b1db
0040b1d2  41                   INC ECX
0040b1d3  3819                 CMP byte ptr [ECX],BL
0040b1d5  75fb                 JNZ 0x0040b1d2
0040b1d7  3bc8                 CMP ECX,EAX
0040b1d9  7208                 JC 0x0040b1e3
0040b1db  8a11                 MOV DL,byte ptr [ECX]
0040b1dd  885101               MOV byte ptr [ECX + 0x1],DL
0040b1e0  49                   DEC ECX
0040b1e1  ebf4                 JMP 0x0040b1d7
0040b1e3  6a5e                 PUSH 0x5e
0040b1e5  c6000d               MOV byte ptr [EAX],0xd
0040b1e8  c640010a             MOV byte ptr [EAX + 0x1],0xa
0040b1ec  ff35103b4100         PUSH dword ptr [0x00413b10]
0040b1f2  ebcd                 JMP 0x0040b1c1
0040b1f4  3c35                 CMP AL,0x35
0040b1f6  7516                 JNZ 0x0040b20e
0040b1f8  391d70374100         CMP dword ptr [0x00413770],EBX
0040b1fe  7407                 JZ 0x0040b207
0040b200  bf4c284100           MOV EDI,0x41284c
0040b205  eb40                 JMP 0x0040b247
0040b207  bf40284100           MOV EDI,0x412840
0040b20c  eb39                 JMP 0x0040b247
0040b20e  3c36                 CMP AL,0x36
0040b210  7505                 JNZ 0x0040b217
0040b212  8d7dbc               LEA EDI,[EBP + -0x44]
0040b215  eb30                 JMP 0x0040b247
0040b217  3c37                 CMP AL,0x37
0040b219  7516                 JNZ 0x0040b231
0040b21b  391d24374100         CMP dword ptr [0x00413724],EBX
0040b221  7407                 JZ 0x0040b22a
0040b223  bf38284100           MOV EDI,0x412838
0040b228  eb1d                 JMP 0x0040b247
0040b22a  bf30284100           MOV EDI,0x412830
0040b22f  eb16                 JMP 0x0040b247
0040b231  3c38                 CMP AL,0x38
0040b233  7512                 JNZ 0x0040b247
0040b235  391d24374100         CMP dword ptr [0x00413724],EBX
0040b23b  bf1c284100           MOV EDI,0x41281c
0040b240  7505                 JNZ 0x0040b247
0040b242  bfd0344100           MOV EDI,0x4134d0
0040b247  57                   PUSH EDI
0040b248  ff1570014100         CALL dword ptr [0x00410170]
0040b24e  83e803               SUB EAX,0x3
0040b251  3bc3                 CMP EAX,EBX
0040b253  7e1e                 JLE 0x0040b273
0040b255  8d5603               LEA EDX,[ESI + 0x3]
0040b258  8bca                 MOV ECX,EDX
0040b25a  3819                 CMP byte ptr [ECX],BL
0040b25c  7403                 JZ 0x0040b261
0040b25e  41                   INC ECX
0040b25f  ebf9                 JMP 0x0040b25a
0040b261  3bca                 CMP ECX,EDX
0040b263  7222                 JC 0x0040b287
0040b265  8a19                 MOV BL,byte ptr [ECX]
0040b267  881c01               MOV byte ptr [ECX + EAX*0x1],BL
0040b26a  49                   DEC ECX
0040b26b  3bca                 CMP ECX,EDX
0040b26d  73f6                 JNC 0x0040b265
0040b26f  33db                 XOR EBX,EBX
0040b271  eb14                 JMP 0x0040b287
0040b273  7d12                 JGE 0x0040b287
0040b275  8d4e03               LEA ECX,[ESI + 0x3]
0040b278  8a11                 MOV DL,byte ptr [ECX]
0040b27a  3ad3                 CMP DL,BL
0040b27c  7406                 JZ 0x0040b284
0040b27e  881401               MOV byte ptr [ECX + EAX*0x1],DL
0040b281  41                   INC ECX
0040b282  ebf4                 JMP 0x0040b278
0040b284  881c01               MOV byte ptr [ECX + EAX*0x1],BL
0040b287  8a07                 MOV AL,byte ptr [EDI]
0040b289  3ac3                 CMP AL,BL
0040b28b  7406                 JZ 0x0040b293
0040b28d  8806                 MOV byte ptr [ESI],AL
0040b28f  46                   INC ESI
0040b290  47                   INC EDI
0040b291  ebf4                 JMP 0x0040b287
0040b293  4e                   DEC ESI
0040b294  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b297  46                   INC ESI
0040b298  3ac3                 CMP AL,BL
0040b29a  0f85e1feffff         JNZ 0x0040b181
0040b2a0  ff35103b4100         PUSH dword ptr [0x00413b10]
0040b2a6  ff1570014100         CALL dword ptr [0x00410170]
0040b2ac  50                   PUSH EAX
0040b2ad  ff35103b4100         PUSH dword ptr [0x00413b10]
0040b2b3  ff75fc               PUSH dword ptr [EBP + -0x4]
0040b2b6  ff1518014100         CALL dword ptr [0x00410118]
0040b2bc  ff75fc               PUSH dword ptr [EBP + -0x4]
0040b2bf  ff151c014100         CALL dword ptr [0x0041011c]
0040b2c5  5f                   POP EDI
0040b2c6  5e                   POP ESI
0040b2c7  5b                   POP EBX
0040b2c8  c9                   LEAVE
0040b2c9  c3                   RET

; ==== FUNCTION FUN_0040b2ca entry=0040b2ca sig=undefined __cdecl FUN_0040b2ca(LPSTR param_1)
0040b2ca  55                   PUSH EBP
0040b2cb  8bec                 MOV EBP,ESP
0040b2cd  83ec10               SUB ESP,0x10
0040b2d0  8d45f0               LEA EAX,[EBP + -0x10]
0040b2d3  50                   PUSH EAX
0040b2d4  ff15d4004100         CALL dword ptr [0x004100d4]
0040b2da  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
0040b2de  50                   PUSH EAX
0040b2df  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
0040b2e3  50                   PUSH EAX
0040b2e4  6a64                 PUSH 0x64
0040b2e6  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
0040b2ea  99                   CDQ
0040b2eb  59                   POP ECX
0040b2ec  f7f9                 IDIV ECX
0040b2ee  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
0040b2f2  52                   PUSH EDX
0040b2f3  50                   PUSH EAX
0040b2f4  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
0040b2f8  50                   PUSH EAX
0040b2f9  68a02e4100           PUSH 0x412ea0
0040b2fe  ff7508               PUSH dword ptr [EBP + 0x8]
0040b301  ff159c024100         CALL dword ptr [0x0041029c]
0040b307  83c41c               ADD ESP,0x1c
0040b30a  c9                   LEAVE
0040b30b  c3                   RET

; ==== FUNCTION FUN_0040b30c entry=0040b30c sig=CHAR __stdcall FUN_0040b30c(void)
0040b30c  55                   PUSH EBP
0040b30d  8bec                 MOV EBP,ESP
0040b30f  81ec00010000         SUB ESP,0x100
0040b315  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b31b  50                   PUSH EAX
0040b31c  6800010000           PUSH 0x100
0040b321  ff1578014100         CALL dword ptr [0x00410178]
0040b327  8a8500ffffff         MOV AL,byte ptr [EBP + 0xffffff00]
0040b32d  c9                   LEAVE
0040b32e  c3                   RET

; ==== FUNCTION FUN_0040b32f entry=0040b32f sig=undefined __cdecl FUN_0040b32f(LPCSTR param_1, LPCSTR param_2)
0040b32f  55                   PUSH EBP
0040b330  8bec                 MOV EBP,ESP
0040b332  81ec00050000         SUB ESP,0x500
0040b338  53                   PUSH EBX
0040b339  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040b33c  56                   PUSH ESI
0040b33d  8b3574014100         MOV ESI,dword ptr [0x00410174]
0040b343  57                   PUSH EDI
0040b344  6a00                 PUSH 0x0
0040b346  53                   PUSH EBX
0040b347  ff7508               PUSH dword ptr [EBP + 0x8]
0040b34a  ffd6                 CALL ESI
0040b34c  85c0                 TEST EAX,EAX
0040b34e  740e                 JZ 0x0040b35e
0040b350  ff7508               PUSH dword ptr [EBP + 0x8]
0040b353  e8e2eaffff           CALL 0x00409e3a
0040b358  59                   POP ECX
0040b359  e997010000           JMP 0x0040b4f5
0040b35e  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b364  53                   PUSH EBX
0040b365  50                   PUSH EAX
0040b366  e88f010000           CALL 0x0040b4fa
0040b36b  59                   POP ECX
0040b36c  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b372  59                   POP ECX
0040b373  6a00                 PUSH 0x0
0040b375  50                   PUSH EAX
0040b376  ff7508               PUSH dword ptr [EBP + 0x8]
0040b379  ffd6                 CALL ESI
0040b37b  85c0                 TEST EAX,EAX
0040b37d  7503                 JNZ 0x0040b382
0040b37f  53                   PUSH EBX
0040b380  ebd1                 JMP 0x0040b353
0040b382  6a01                 PUSH 0x1
0040b384  5f                   POP EDI
0040b385  ff7508               PUSH dword ptr [EBP + 0x8]
0040b388  893df4364100         MOV dword ptr [0x004136f4],EDI
0040b38e  e8a7eaffff           CALL 0x00409e3a
0040b393  8b3568014100         MOV ESI,dword ptr [0x00410168]
0040b399  59                   POP ECX
0040b39a  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b3a0  50                   PUSH EAX
0040b3a1  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040b3a7  50                   PUSH EAX
0040b3a8  ffd6                 CALL ESI
0040b3aa  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b3b0  53                   PUSH EBX
0040b3b1  50                   PUSH EAX
0040b3b2  ffd6                 CALL ESI
0040b3b4  33f6                 XOR ESI,ESI
0040b3b6  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040b3bc  56                   PUSH ESI
0040b3bd  50                   PUSH EAX
0040b3be  e8d1f3ffff           CALL 0x0040a794
0040b3c3  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b3c9  56                   PUSH ESI
0040b3ca  50                   PUSH EAX
0040b3cb  e8c4f3ffff           CALL 0x0040a794
0040b3d0  a1b0364100           MOV EAX,[0x004136b0]
0040b3d5  83c410               ADD ESP,0x10
0040b3d8  83f802               CMP EAX,0x2
0040b3db  7523                 JNZ 0x0040b400
0040b3dd  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040b3e3  6890274100           PUSH 0x412790
0040b3e8  50                   PUSH EAX
0040b3e9  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b3ef  50                   PUSH EAX
0040b3f0  68d02e4100           PUSH 0x412ed0
0040b3f5  ff152c014100         CALL dword ptr [0x0041012c]
0040b3fb  e9f5000000           JMP 0x0040b4f5
0040b400  3bc7                 CMP EAX,EDI
0040b402  751d                 JNZ 0x0040b421
0040b404  6a04                 PUSH 0x4
0040b406  56                   PUSH ESI
0040b407  8b35c4004100         MOV ESI,dword ptr [0x004100c4]
0040b40d  53                   PUSH EBX
0040b40e  ffd6                 CALL ESI
0040b410  6a04                 PUSH 0x4
0040b412  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040b418  53                   PUSH EBX
0040b419  50                   PUSH EAX
0040b41a  ffd6                 CALL ESI
0040b41c  e9d4000000           JMP 0x0040b4f5
0040b421  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b427  50                   PUSH EAX
0040b428  e812010000           CALL 0x0040b53f
0040b42d  50                   PUSH EAX
0040b42e  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040b434  50                   PUSH EAX
0040b435  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b43b  50                   PUSH EAX
0040b43c  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
0040b442  68b82e4100           PUSH 0x412eb8
0040b447  50                   PUSH EAX
0040b448  ff159c024100         CALL dword ptr [0x0041029c]
0040b44e  83c418               ADD ESP,0x18
0040b451  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b457  6800010000           PUSH 0x100
0040b45c  50                   PUSH EAX
0040b45d  ff1500014100         CALL dword ptr [0x00410100]
0040b463  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b469  50                   PUSH EAX
0040b46a  ff1570014100         CALL dword ptr [0x00410170]
0040b470  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
0040b478  8b1dfc004100         MOV EBX,dword ptr [0x004100fc]
0040b47e  740e                 JZ 0x0040b48e
0040b480  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b486  68e0204100           PUSH 0x4120e0
0040b48b  50                   PUSH EAX
0040b48c  ffd3                 CALL EBX
0040b48e  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b494  685c274100           PUSH 0x41275c
0040b499  50                   PUSH EAX
0040b49a  ffd3                 CALL EBX
0040b49c  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b4a2  57                   PUSH EDI
0040b4a3  50                   PUSH EAX
0040b4a4  ff1550014100         CALL dword ptr [0x00410150]
0040b4aa  8bf8                 MOV EDI,EAX
0040b4ac  83ffff               CMP EDI,-0x1
0040b4af  7512                 JNZ 0x0040b4c3
0040b4b1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b4b7  56                   PUSH ESI
0040b4b8  50                   PUSH EAX
0040b4b9  ff1514014100         CALL dword ptr [0x00410114]
0040b4bf  8bf8                 MOV EDI,EAX
0040b4c1  eb0a                 JMP 0x0040b4cd
0040b4c3  6a02                 PUSH 0x2
0040b4c5  56                   PUSH ESI
0040b4c6  57                   PUSH EDI
0040b4c7  ff154c014100         CALL dword ptr [0x0041014c]
0040b4cd  83ffff               CMP EDI,-0x1
0040b4d0  7423                 JZ 0x0040b4f5
0040b4d2  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
0040b4d8  50                   PUSH EAX
0040b4d9  ff1570014100         CALL dword ptr [0x00410170]
0040b4df  50                   PUSH EAX
0040b4e0  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
0040b4e6  50                   PUSH EAX
0040b4e7  57                   PUSH EDI
0040b4e8  ff1518014100         CALL dword ptr [0x00410118]
0040b4ee  57                   PUSH EDI
0040b4ef  ff151c014100         CALL dword ptr [0x0041011c]
0040b4f5  5f                   POP EDI
0040b4f6  5e                   POP ESI
0040b4f7  5b                   POP EBX
0040b4f8  c9                   LEAVE
0040b4f9  c3                   RET

; ==== FUNCTION FUN_0040b4fa entry=0040b4fa sig=undefined __cdecl FUN_0040b4fa(LPSTR param_1, LPCSTR param_2)
0040b4fa  ff742408             PUSH dword ptr [ESP + 0x8]
0040b4fe  ff742408             PUSH dword ptr [ESP + 0x8]
0040b502  ff1568014100         CALL dword ptr [0x00410168]
0040b508  ff742404             PUSH dword ptr [ESP + 0x4]
0040b50c  e82e000000           CALL 0x0040b53f
0040b511  0fb70d04374100       MOVZX ECX,word ptr [0x00413704]
0040b518  51                   PUSH ECX
0040b519  68d82e4100           PUSH 0x412ed8
0040b51e  50                   PUSH EAX
0040b51f  ff159c024100         CALL dword ptr [0x0041029c]
0040b525  66ff0504374100       INC word ptr [0x00413704]
0040b52c  6a00                 PUSH 0x0
0040b52e  ff742418             PUSH dword ptr [ESP + 0x18]
0040b532  e8fcf3ffff           CALL 0x0040a933
0040b537  83c418               ADD ESP,0x18
0040b53a  85c0                 TEST EAX,EAX
0040b53c  74bc                 JZ 0x0040b4fa
0040b53e  c3                   RET

; ==== FUNCTION FUN_0040b53f entry=0040b53f sig=char * __cdecl FUN_0040b53f(LPCSTR param_1)
0040b53f  56                   PUSH ESI
0040b540  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040b544  56                   PUSH ESI
0040b545  ff1570014100         CALL dword ptr [0x00410170]
0040b54b  03c6                 ADD EAX,ESI
0040b54d  3bc6                 CMP EAX,ESI
0040b54f  7608                 JBE 0x0040b559
0040b551  80385c               CMP byte ptr [EAX],0x5c
0040b554  7403                 JZ 0x0040b559
0040b556  48                   DEC EAX
0040b557  ebf4                 JMP 0x0040b54d
0040b559  80385c               CMP byte ptr [EAX],0x5c
0040b55c  5e                   POP ESI
0040b55d  7501                 JNZ 0x0040b560
0040b55f  40                   INC EAX
0040b560  c3                   RET

; ==== FUNCTION FUN_0040b561 entry=0040b561 sig=undefined __cdecl FUN_0040b561(LPCSTR param_1)
0040b561  55                   PUSH EBP
0040b562  8bec                 MOV EBP,ESP
0040b564  81ec00030000         SUB ESP,0x300
0040b56a  833db036410002       CMP dword ptr [0x004136b0],0x2
0040b571  56                   PUSH ESI
0040b572  57                   PUSH EDI
0040b573  0f85e7000000         JNZ 0x0040b660
0040b579  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b57f  6800010000           PUSH 0x100
0040b584  50                   PUSH EAX
0040b585  ff1500014100         CALL dword ptr [0x00410100]
0040b58b  8b3570014100         MOV ESI,dword ptr [0x00410170]
0040b591  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b597  50                   PUSH EAX
0040b598  ffd6                 CALL ESI
0040b59a  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
0040b5a2  8b3dfc004100         MOV EDI,dword ptr [0x004100fc]
0040b5a8  740e                 JZ 0x0040b5b8
0040b5aa  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b5b0  68e0204100           PUSH 0x4120e0
0040b5b5  50                   PUSH EAX
0040b5b6  ffd7                 CALL EDI
0040b5b8  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b5be  6890274100           PUSH 0x412790
0040b5c3  50                   PUSH EAX
0040b5c4  ffd7                 CALL EDI
0040b5c6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b5cc  6a01                 PUSH 0x1
0040b5ce  50                   PUSH EAX
0040b5cf  ff1550014100         CALL dword ptr [0x00410150]
0040b5d5  8bf8                 MOV EDI,EAX
0040b5d7  83ffff               CMP EDI,-0x1
0040b5da  7444                 JZ 0x0040b620
0040b5dc  ff7508               PUSH dword ptr [EBP + 0x8]
0040b5df  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b5e5  6878274100           PUSH 0x412778
0040b5ea  50                   PUSH EAX
0040b5eb  ff159c024100         CALL dword ptr [0x0041029c]
0040b5f1  83c40c               ADD ESP,0xc
0040b5f4  6a02                 PUSH 0x2
0040b5f6  6a00                 PUSH 0x0
0040b5f8  57                   PUSH EDI
0040b5f9  ff154c014100         CALL dword ptr [0x0041014c]
0040b5ff  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b605  50                   PUSH EAX
0040b606  ffd6                 CALL ESI
0040b608  50                   PUSH EAX
0040b609  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b60f  50                   PUSH EAX
0040b610  57                   PUSH EDI
0040b611  ff1518014100         CALL dword ptr [0x00410118]
0040b617  57                   PUSH EDI
0040b618  ff151c014100         CALL dword ptr [0x0041011c]
0040b61e  eb4d                 JMP 0x0040b66d
0040b620  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040b626  6a00                 PUSH 0x0
0040b628  50                   PUSH EAX
0040b629  ff1514014100         CALL dword ptr [0x00410114]
0040b62f  8bf8                 MOV EDI,EAX
0040b631  83ffff               CMP EDI,-0x1
0040b634  7437                 JZ 0x0040b66d
0040b636  ff7508               PUSH dword ptr [EBP + 0x8]
0040b639  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b63f  68e82e4100           PUSH 0x412ee8
0040b644  50                   PUSH EAX
0040b645  ff159c024100         CALL dword ptr [0x0041029c]
0040b64b  83c40c               ADD ESP,0xc
0040b64e  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b654  50                   PUSH EAX
0040b655  ffd6                 CALL ESI
0040b657  50                   PUSH EAX
0040b658  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040b65e  ebaf                 JMP 0x0040b60f
0040b660  6a04                 PUSH 0x4
0040b662  6a00                 PUSH 0x0
0040b664  ff7508               PUSH dword ptr [EBP + 0x8]
0040b667  ff15c4004100         CALL dword ptr [0x004100c4]
0040b66d  5f                   POP EDI
0040b66e  5e                   POP ESI
0040b66f  c9                   LEAVE
0040b670  c3                   RET

; ==== FUNCTION FUN_0040b671 entry=0040b671 sig=undefined4 * __cdecl FUN_0040b671(uint param_1)
0040b671  833d7c37410000       CMP dword ptr [0x0041377c],0x0
0040b678  56                   PUSH ESI
0040b679  7526                 JNZ 0x0040b6a1
0040b67b  6800fc0000           PUSH 0xfc00
0040b680  e831120000           CALL 0x0040c8b6
0040b685  a3c83a4100           MOV [0x00413ac8],EAX
0040b68a  a37c374100           MOV [0x0041377c],EAX
0040b68f  832000               AND dword ptr [EAX],0x0
0040b692  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040b696  83c004               ADD EAX,0x4
0040b699  59                   POP ECX
0040b69a  a308374100           MOV [0x00413708],EAX
0040b69f  eb4f                 JMP 0x0040b6f0
0040b6a1  8b0d08374100         MOV ECX,dword ptr [0x00413708]
0040b6a7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040b6ab  b800fc0000           MOV EAX,0xfc00
0040b6b0  8bd0                 MOV EDX,EAX
0040b6b2  2bd1                 SUB EDX,ECX
0040b6b4  3bd6                 CMP EDX,ESI
0040b6b6  7c11                 JL 0x0040b6c9
0040b6b8  a1c83a4100           MOV EAX,[0x00413ac8]
0040b6bd  03c1                 ADD EAX,ECX
0040b6bf  03ce                 ADD ECX,ESI
0040b6c1  890d08374100         MOV dword ptr [0x00413708],ECX
0040b6c7  5e                   POP ESI
0040b6c8  c3                   RET
0040b6c9  3bf0                 CMP ESI,EAX
0040b6cb  7603                 JBE 0x0040b6d0
0040b6cd  8d4604               LEA EAX,[ESI + 0x4]
0040b6d0  50                   PUSH EAX
0040b6d1  e8e0110000           CALL 0x0040c8b6
0040b6d6  59                   POP ECX
0040b6d7  8b0dc83a4100         MOV ECX,dword ptr [0x00413ac8]
0040b6dd  8901                 MOV dword ptr [ECX],EAX
0040b6df  a3c83a4100           MOV [0x00413ac8],EAX
0040b6e4  832000               AND dword ptr [EAX],0x0
0040b6e7  83c604               ADD ESI,0x4
0040b6ea  893508374100         MOV dword ptr [0x00413708],ESI
0040b6f0  a1c83a4100           MOV EAX,[0x00413ac8]
0040b6f5  5e                   POP ESI
0040b6f6  83c004               ADD EAX,0x4
0040b6f9  c3                   RET

; ==== FUNCTION FUN_0040b6fa entry=0040b6fa sig=undefined __stdcall FUN_0040b6fa(void)
0040b6fa  a17c374100           MOV EAX,[0x0041377c]
0040b6ff  85c0                 TEST EAX,EAX
0040b701  7411                 JZ 0x0040b714
0040b703  56                   PUSH ESI
0040b704  8b30                 MOV ESI,dword ptr [EAX]
0040b706  50                   PUSH EAX
0040b707  e81e120000           CALL 0x0040c92a
0040b70c  85f6                 TEST ESI,ESI
0040b70e  59                   POP ECX
0040b70f  8bc6                 MOV EAX,ESI
0040b711  75f1                 JNZ 0x0040b704
0040b713  5e                   POP ESI
0040b714  c3                   RET

; ==== FUNCTION FUN_0040b715 entry=0040b715 sig=uint __cdecl FUN_0040b715(char * param_1, char * param_2)
0040b715  55                   PUSH EBP
0040b716  8bec                 MOV EBP,ESP
0040b718  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b71b  53                   PUSH EBX
0040b71c  32c0                 XOR AL,AL
0040b71e  56                   PUSH ESI
0040b71f  3801                 CMP byte ptr [ECX],AL
0040b721  57                   PUSH EDI
0040b722  8bf9                 MOV EDI,ECX
0040b724  7405                 JZ 0x0040b72b
0040b726  47                   INC EDI
0040b727  3807                 CMP byte ptr [EDI],AL
0040b729  75fb                 JNZ 0x0040b726
0040b72b  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040b72e  3806                 CMP byte ptr [ESI],AL
0040b730  7403                 JZ 0x0040b735
0040b732  46                   INC ESI
0040b733  ebf9                 JMP 0x0040b72e
0040b735  4f                   DEC EDI
0040b736  4e                   DEC ESI
0040b737  3bf9                 CMP EDI,ECX
0040b739  724d                 JC 0x0040b788
0040b73b  3b750c               CMP ESI,dword ptr [EBP + 0xc]
0040b73e  7223                 JC 0x0040b763
0040b740  0fbe07               MOVSX EAX,byte ptr [EDI]
0040b743  50                   PUSH EAX
0040b744  e85f090000           CALL 0x0040c0a8
0040b749  8bd8                 MOV EBX,EAX
0040b74b  0fbe06               MOVSX EAX,byte ptr [ESI]
0040b74e  50                   PUSH EAX
0040b74f  e854090000           CALL 0x0040c0a8
0040b754  59                   POP ECX
0040b755  3bd8                 CMP EBX,EAX
0040b757  59                   POP ECX
0040b758  7512                 JNZ 0x0040b76c
0040b75a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b75d  4f                   DEC EDI
0040b75e  4e                   DEC ESI
0040b75f  3bf9                 CMP EDI,ECX
0040b761  73d8                 JNC 0x0040b73b
0040b763  3bf9                 CMP EDI,ECX
0040b765  7221                 JC 0x0040b788
0040b767  83c8ff               OR EAX,0xffffffff
0040b76a  eb22                 JMP 0x0040b78e
0040b76c  0fbe07               MOVSX EAX,byte ptr [EDI]
0040b76f  50                   PUSH EAX
0040b770  e833090000           CALL 0x0040c0a8
0040b775  8bf8                 MOV EDI,EAX
0040b777  0fbe06               MOVSX EAX,byte ptr [ESI]
0040b77a  50                   PUSH EAX
0040b77b  e828090000           CALL 0x0040c0a8
0040b780  59                   POP ECX
0040b781  2bf8                 SUB EDI,EAX
0040b783  59                   POP ECX
0040b784  8bc7                 MOV EAX,EDI
0040b786  eb06                 JMP 0x0040b78e
0040b788  3b750c               CMP ESI,dword ptr [EBP + 0xc]
0040b78b  1bc0                 SBB EAX,EAX
0040b78d  40                   INC EAX
0040b78e  5f                   POP EDI
0040b78f  5e                   POP ESI
0040b790  5b                   POP EBX
0040b791  5d                   POP EBP
0040b792  c3                   RET

; ==== FUNCTION FUN_0040b793 entry=0040b793 sig=int * __cdecl FUN_0040b793(int * param_1, int * param_2, uint param_3, int param_4, char * param_5, LPCSTR param_6, LPCSTR param_7)
0040b793  55                   PUSH EBP
0040b794  8bec                 MOV EBP,ESP
0040b796  53                   PUSH EBX
0040b797  33db                 XOR EBX,EBX
0040b799  395d14               CMP dword ptr [EBP + 0x14],EBX
0040b79c  56                   PUSH ESI
0040b79d  57                   PUSH EDI
0040b79e  7522                 JNZ 0x0040b7c2
0040b7a0  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040b7a3  3bf3                 CMP ESI,EBX
0040b7a5  0f84b2000000         JZ 0x0040b85d
0040b7ab  ff7510               PUSH dword ptr [EBP + 0x10]
0040b7ae  e8befeffff           CALL 0x0040b671
0040b7b3  8906                 MOV dword ptr [ESI],EAX
0040b7b5  895804               MOV dword ptr [EAX + 0x4],EBX
0040b7b8  8b06                 MOV EAX,dword ptr [ESI]
0040b7ba  59                   POP ECX
0040b7bb  8918                 MOV dword ptr [EAX],EBX
0040b7bd  e99b000000           JMP 0x0040b85d
0040b7c2  8b3d64014100         MOV EDI,dword ptr [0x00410164]
0040b7c8  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040b7cb  ff7518               PUSH dword ptr [EBP + 0x18]
0040b7ce  8d4608               LEA EAX,[ESI + 0x8]
0040b7d1  50                   PUSH EAX
0040b7d2  e83effffff           CALL 0x0040b715
0040b7d7  59                   POP ECX
0040b7d8  3bc3                 CMP EAX,EBX
0040b7da  59                   POP ECX
0040b7db  752a                 JNZ 0x0040b807
0040b7dd  395d1c               CMP dword ptr [EBP + 0x1c],EBX
0040b7e0  7410                 JZ 0x0040b7f2
0040b7e2  ff751c               PUSH dword ptr [EBP + 0x1c]
0040b7e5  8d860c010000         LEA EAX,[ESI + 0x10c]
0040b7eb  50                   PUSH EAX
0040b7ec  ffd7                 CALL EDI
0040b7ee  3bc3                 CMP EAX,EBX
0040b7f0  7515                 JNZ 0x0040b807
0040b7f2  395d20               CMP dword ptr [EBP + 0x20],EBX
0040b7f5  7425                 JZ 0x0040b81c
0040b7f7  ff7520               PUSH dword ptr [EBP + 0x20]
0040b7fa  8d860c020000         LEA EAX,[ESI + 0x20c]
0040b800  50                   PUSH EAX
0040b801  ffd7                 CALL EDI
0040b803  3bc3                 CMP EAX,EBX
0040b805  7415                 JZ 0x0040b81c
0040b807  7d0a                 JGE 0x0040b813
0040b809  8b06                 MOV EAX,dword ptr [ESI]
0040b80b  3bc3                 CMP EAX,EBX
0040b80d  7411                 JZ 0x0040b820
0040b80f  8bf0                 MOV ESI,EAX
0040b811  ebb8                 JMP 0x0040b7cb
0040b813  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040b816  3bc3                 CMP EAX,EBX
0040b818  7425                 JZ 0x0040b83f
0040b81a  ebf3                 JMP 0x0040b80f
0040b81c  8bc6                 MOV EAX,ESI
0040b81e  eb3f                 JMP 0x0040b85f
0040b820  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040b823  3bfb                 CMP EDI,EBX
0040b825  7436                 JZ 0x0040b85d
0040b827  ff7510               PUSH dword ptr [EBP + 0x10]
0040b82a  e842feffff           CALL 0x0040b671
0040b82f  8907                 MOV dword ptr [EDI],EAX
0040b831  895804               MOV dword ptr [EAX + 0x4],EBX
0040b834  8b07                 MOV EAX,dword ptr [EDI]
0040b836  59                   POP ECX
0040b837  8918                 MOV dword ptr [EAX],EBX
0040b839  8b07                 MOV EAX,dword ptr [EDI]
0040b83b  8906                 MOV dword ptr [ESI],EAX
0040b83d  eb1e                 JMP 0x0040b85d
0040b83f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040b842  3bfb                 CMP EDI,EBX
0040b844  7417                 JZ 0x0040b85d
0040b846  ff7510               PUSH dword ptr [EBP + 0x10]
0040b849  e823feffff           CALL 0x0040b671
0040b84e  8907                 MOV dword ptr [EDI],EAX
0040b850  895804               MOV dword ptr [EAX + 0x4],EBX
0040b853  8b07                 MOV EAX,dword ptr [EDI]
0040b855  59                   POP ECX
0040b856  8918                 MOV dword ptr [EAX],EBX
0040b858  8b07                 MOV EAX,dword ptr [EDI]
0040b85a  894604               MOV dword ptr [ESI + 0x4],EAX
0040b85d  33c0                 XOR EAX,EAX
0040b85f  5f                   POP EDI
0040b860  5e                   POP ESI
0040b861  5b                   POP EBX
0040b862  5d                   POP EBP
0040b863  c3                   RET

; ==== FUNCTION FUN_0040b864 entry=0040b864 sig=undefined __cdecl FUN_0040b864(HDC param_1, HWND param_2)
0040b864  55                   PUSH EBP
0040b865  8bec                 MOV EBP,ESP
0040b867  81ec00010000         SUB ESP,0x100
0040b86d  53                   PUSH EBX
0040b86e  56                   PUSH ESI
0040b86f  57                   PUSH EDI
0040b870  6a63                 PUSH 0x63
0040b872  58                   POP EAX
0040b873  33ff                 XOR EDI,EDI
0040b875  6a0a                 PUSH 0xa
0040b877  898500ffffff         MOV dword ptr [EBP + 0xffffff00],EAX
0040b87d  5a                   POP EDX
0040b87e  898504ffffff         MOV dword ptr [EBP + 0xffffff04],EAX
0040b884  6a05                 PUSH 0x5
0040b886  89bd08ffffff         MOV dword ptr [EBP + 0xffffff08],EDI
0040b88c  59                   POP ECX
0040b88d  89950cffffff         MOV dword ptr [EBP + 0xffffff0c],EDX
0040b893  6a08                 PUSH 0x8
0040b895  898d10ffffff         MOV dword ptr [EBP + 0xffffff10],ECX
0040b89b  5b                   POP EBX
0040b89c  c7851cffffff06000000 MOV dword ptr [EBP + 0xffffff1c],0x6
0040b8a6  6a02                 PUSH 0x2
0040b8a8  899d14ffffff         MOV dword ptr [EBP + 0xffffff14],EBX
0040b8ae  58                   POP EAX
0040b8af  899d18ffffff         MOV dword ptr [EBP + 0xffffff18],EBX
0040b8b5  6a7e                 PUSH 0x7e
0040b8b7  89852cffffff         MOV dword ptr [EBP + 0xffffff2c],EAX
0040b8bd  898534ffffff         MOV dword ptr [EBP + 0xffffff34],EAX
0040b8c3  89853cffffff         MOV dword ptr [EBP + 0xffffff3c],EAX
0040b8c9  898544ffffff         MOV dword ptr [EBP + 0xffffff44],EAX
0040b8cf  89854cffffff         MOV dword ptr [EBP + 0xffffff4c],EAX
0040b8d5  898574ffffff         MOV dword ptr [EBP + 0xffffff74],EAX
0040b8db  58                   POP EAX
0040b8dc  68ee030000           PUSH 0x3ee
0040b8e1  c78520ffffff0e000000 MOV dword ptr [EBP + 0xffffff20],0xe
0040b8eb  ff750c               PUSH dword ptr [EBP + 0xc]
0040b8ee  898d24ffffff         MOV dword ptr [EBP + 0xffffff24],ECX
0040b8f4  c78528ffffff13000000 MOV dword ptr [EBP + 0xffffff28],0x13
0040b8fe  c78530ffffff1a000000 MOV dword ptr [EBP + 0xffffff30],0x1a
0040b908  c78538ffffff1e000000 MOV dword ptr [EBP + 0xffffff38],0x1e
0040b912  c78540ffffff26000000 MOV dword ptr [EBP + 0xffffff40],0x26
0040b91c  c78548ffffff2a000000 MOV dword ptr [EBP + 0xffffff48],0x2a
0040b926  c78550ffffff32000000 MOV dword ptr [EBP + 0xffffff50],0x32
0040b930  89bd54ffffff         MOV dword ptr [EBP + 0xffffff54],EDI
0040b936  c78558ffffff39000000 MOV dword ptr [EBP + 0xffffff58],0x39
0040b940  89bd5cffffff         MOV dword ptr [EBP + 0xffffff5c],EDI
0040b946  c78560ffffff3e000000 MOV dword ptr [EBP + 0xffffff60],0x3e
0040b950  89bd64ffffff         MOV dword ptr [EBP + 0xffffff64],EDI
0040b956  c78568ffffff48000000 MOV dword ptr [EBP + 0xffffff68],0x48
0040b960  89bd6cffffff         MOV dword ptr [EBP + 0xffffff6c],EDI
0040b966  c78570ffffff4e000000 MOV dword ptr [EBP + 0xffffff70],0x4e
0040b970  c78578ffffff57000000 MOV dword ptr [EBP + 0xffffff78],0x57
0040b97a  c7857cffffff03000000 MOV dword ptr [EBP + 0xffffff7c],0x3
0040b984  c745805e000000       MOV dword ptr [EBP + -0x80],0x5e
0040b98b  c7458404000000       MOV dword ptr [EBP + -0x7c],0x4
0040b992  c7458866000000       MOV dword ptr [EBP + -0x78],0x66
0040b999  895d8c               MOV dword ptr [EBP + -0x74],EBX
0040b99c  c745906e000000       MOV dword ptr [EBP + -0x70],0x6e
0040b9a3  895594               MOV dword ptr [EBP + -0x6c],EDX
0040b9a6  c7459872000000       MOV dword ptr [EBP + -0x68],0x72
0040b9ad  c7459c0b000000       MOV dword ptr [EBP + -0x64],0xb
0040b9b4  c745a076000000       MOV dword ptr [EBP + -0x60],0x76
0040b9bb  c745a40d000000       MOV dword ptr [EBP + -0x5c],0xd
0040b9c2  c745a879000000       MOV dword ptr [EBP + -0x58],0x79
0040b9c9  894dac               MOV dword ptr [EBP + -0x54],ECX
0040b9cc  8945b0               MOV dword ptr [EBP + -0x50],EAX
0040b9cf  c745b410000000       MOV dword ptr [EBP + -0x4c],0x10
0040b9d6  8945b8               MOV dword ptr [EBP + -0x48],EAX
0040b9d9  c745bc11000000       MOV dword ptr [EBP + -0x44],0x11
0040b9e0  ff15e0024100         CALL dword ptr [0x004102e0]
0040b9e6  3bc7                 CMP EAX,EDI
0040b9e8  0f84b9010000         JZ 0x0040bba7
0040b9ee  8d4dd0               LEA ECX,[EBP + -0x30]
0040b9f1  51                   PUSH ECX
0040b9f2  50                   PUSH EAX
0040b9f3  ff15c8024100         CALL dword ptr [0x004102c8]
0040b9f9  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
0040b9fc  8b35dc024100         MOV ESI,dword ptr [0x004102dc]
0040ba02  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040ba05  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
0040ba08  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040ba0b  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
0040ba0e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040ba11  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040ba14  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040ba17  8d45ec               LEA EAX,[EBP + -0x14]
0040ba1a  50                   PUSH EAX
0040ba1b  ff750c               PUSH dword ptr [EBP + 0xc]
0040ba1e  ffd6                 CALL ESI
0040ba20  8d45e4               LEA EAX,[EBP + -0x1c]
0040ba23  50                   PUSH EAX
0040ba24  ff750c               PUSH dword ptr [EBP + 0xc]
0040ba27  ffd6                 CALL ESI
0040ba29  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040ba2c  6a0f                 PUSH 0xf
0040ba2e  a3703a4100           MOV [0x00413a70],EAX
0040ba33  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ba36  a3743a4100           MOV [0x00413a74],EAX
0040ba3b  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040ba3e  a3783a4100           MOV [0x00413a78],EAX
0040ba43  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0040ba46  a37c3a4100           MOV [0x00413a7c],EAX
0040ba4b  ff1578024100         CALL dword ptr [0x00410278]
0040ba51  50                   PUSH EAX
0040ba52  ff1574004100         CALL dword ptr [0x00410074]
0040ba58  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040ba5b  ff15f8024100         CALL dword ptr [0x004102f8]
0040ba61  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040ba64  a17c3a4100           MOV EAX,[0x00413a7c]
0040ba69  2b05743a4100         SUB EAX,dword ptr [0x00413a74]
0040ba6f  40                   INC EAX
0040ba70  50                   PUSH EAX
0040ba71  a1783a4100           MOV EAX,[0x00413a78]
0040ba76  2b05703a4100         SUB EAX,dword ptr [0x00413a70]
0040ba7c  40                   INC EAX
0040ba7d  50                   PUSH EAX
0040ba7e  ff7508               PUSH dword ptr [EBP + 0x8]
0040ba81  ff15a0004100         CALL dword ptr [0x004100a0]
0040ba87  3bc7                 CMP EAX,EDI
0040ba89  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ba8c  0f8415010000         JZ 0x0040bba7
0040ba92  ff7508               PUSH dword ptr [EBP + 0x8]
0040ba95  ff1578004100         CALL dword ptr [0x00410078]
0040ba9b  8bf0                 MOV ESI,EAX
0040ba9d  3bf7                 CMP ESI,EDI
0040ba9f  89750c               MOV dword ptr [EBP + 0xc],ESI
0040baa2  0f84ff000000         JZ 0x0040bba7
0040baa8  ff75fc               PUSH dword ptr [EBP + -0x4]
0040baab  56                   PUSH ESI
0040baac  ff1584004100         CALL dword ptr [0x00410084]
0040bab2  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040bab5  a1783a4100           MOV EAX,[0x00413a78]
0040baba  2b05703a4100         SUB EAX,dword ptr [0x00413a70]
0040bac0  ff75f4               PUSH dword ptr [EBP + -0xc]
0040bac3  897dc0               MOV dword ptr [EBP + -0x40],EDI
0040bac6  897dc4               MOV dword ptr [EBP + -0x3c],EDI
0040bac9  40                   INC EAX
0040baca  8945c8               MOV dword ptr [EBP + -0x38],EAX
0040bacd  a17c3a4100           MOV EAX,[0x00413a7c]
0040bad2  2b05743a4100         SUB EAX,dword ptr [0x00413a74]
0040bad8  40                   INC EAX
0040bad9  8945cc               MOV dword ptr [EBP + -0x34],EAX
0040badc  8d45c0               LEA EAX,[EBP + -0x40]
0040badf  50                   PUSH EAX
0040bae0  56                   PUSH ESI
0040bae1  ff15fc024100         CALL dword ptr [0x004102fc]
0040bae7  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
0040baea  8bcb                 MOV ECX,EBX
0040baec  c1ee10               SHR ESI,0x10
0040baef  ff35203b4100         PUSH dword ptr [0x00413b20]
0040baf5  8d04b6               LEA EAX,[ESI + ESI*0x4]
0040baf8  d1e0                 SHL EAX,0x1
0040bafa  99                   CDQ
0040bafb  f7f9                 IDIV ECX
0040bafd  50                   PUSH EAX
0040bafe  57                   PUSH EDI
0040baff  ff750c               PUSH dword ptr [EBP + 0xc]
0040bb02  ff1500034100         CALL dword ptr [0x00410300]
0040bb08  a160204100           MOV EAX,[0x00412060]
0040bb0d  83f817               CMP EAX,0x17
0040bb10  7f38                 JG 0x0040bb4a
0040bb12  ff3485203b4100       PUSH dword ptr [EAX*0x4 + 0x413b20]
0040bb19  8bc8                 MOV ECX,EAX
0040bb1b  c1e103               SHL ECX,0x3
0040bb1e  8b840d04ffffff       MOV EAX,dword ptr [EBP + ECX*0x1 + 0xffffff04]
0040bb25  0fafc6               IMUL EAX,ESI
0040bb28  99                   CDQ
0040bb29  f7fb                 IDIV EBX
0040bb2b  0fb755f8             MOVZX EDX,word ptr [EBP + -0x8]
0040bb2f  50                   PUSH EAX
0040bb30  8b840d00ffffff       MOV EAX,dword ptr [EBP + ECX*0x1 + 0xffffff00]
0040bb37  0fafc2               IMUL EAX,EDX
0040bb3a  6a04                 PUSH 0x4
0040bb3c  99                   CDQ
0040bb3d  59                   POP ECX
0040bb3e  f7f9                 IDIV ECX
0040bb40  50                   PUSH EAX
0040bb41  ff750c               PUSH dword ptr [EBP + 0xc]
0040bb44  ff1500034100         CALL dword ptr [0x00410300]
0040bb4a  8b0d7c3a4100         MOV ECX,dword ptr [0x00413a7c]
0040bb50  a1743a4100           MOV EAX,[0x00413a74]
0040bb55  8b35783a4100         MOV ESI,dword ptr [0x00413a78]
0040bb5b  2bc8                 SUB ECX,EAX
0040bb5d  682000cc00           PUSH 0xcc0020
0040bb62  8d5101               LEA EDX,[ECX + 0x1]
0040bb65  8b0d703a4100         MOV ECX,dword ptr [0x00413a70]
0040bb6b  2bf1                 SUB ESI,ECX
0040bb6d  52                   PUSH EDX
0040bb6e  46                   INC ESI
0040bb6f  56                   PUSH ESI
0040bb70  57                   PUSH EDI
0040bb71  57                   PUSH EDI
0040bb72  ff750c               PUSH dword ptr [EBP + 0xc]
0040bb75  52                   PUSH EDX
0040bb76  56                   PUSH ESI
0040bb77  50                   PUSH EAX
0040bb78  51                   PUSH ECX
0040bb79  ff7508               PUSH dword ptr [EBP + 0x8]
0040bb7c  ff15a8004100         CALL dword ptr [0x004100a8]
0040bb82  ff75e0               PUSH dword ptr [EBP + -0x20]
0040bb85  ff750c               PUSH dword ptr [EBP + 0xc]
0040bb88  ff1584004100         CALL dword ptr [0x00410084]
0040bb8e  ff75fc               PUSH dword ptr [EBP + -0x4]
0040bb91  8b3548004100         MOV ESI,dword ptr [0x00410048]
0040bb97  ffd6                 CALL ESI
0040bb99  ff75f4               PUSH dword ptr [EBP + -0xc]
0040bb9c  ffd6                 CALL ESI
0040bb9e  ff750c               PUSH dword ptr [EBP + 0xc]
0040bba1  ff1564004100         CALL dword ptr [0x00410064]
0040bba7  5f                   POP EDI
0040bba8  5e                   POP ESI
0040bba9  5b                   POP EBX
0040bbaa  c9                   LEAVE
0040bbab  c3                   RET

; ==== FUNCTION FUN_0040bbac entry=0040bbac sig=HBITMAP __cdecl FUN_0040bbac(uint param_1, undefined4 * param_2)
0040bbac  55                   PUSH EBP
0040bbad  8bec                 MOV EBP,ESP
0040bbaf  51                   PUSH ECX
0040bbb0  0fb74508             MOVZX EAX,word ptr [EBP + 0x8]
0040bbb4  56                   PUSH ESI
0040bbb5  6a02                 PUSH 0x2
0040bbb7  50                   PUSH EAX
0040bbb8  33f6                 XOR ESI,ESI
0040bbba  ff35903a4100         PUSH dword ptr [0x00413a90]
0040bbc0  ff1584014100         CALL dword ptr [0x00410184]
0040bbc6  85c0                 TEST EAX,EAX
0040bbc8  7477                 JZ 0x0040bc41
0040bbca  57                   PUSH EDI
0040bbcb  50                   PUSH EAX
0040bbcc  ff35903a4100         PUSH dword ptr [0x00413a90]
0040bbd2  ff15dc004100         CALL dword ptr [0x004100dc]
0040bbd8  50                   PUSH EAX
0040bbd9  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bbdc  ff15e0004100         CALL dword ptr [0x004100e0]
0040bbe2  6a00                 PUSH 0x0
0040bbe4  8bf0                 MOV ESI,EAX
0040bbe6  ff15bc024100         CALL dword ptr [0x004102bc]
0040bbec  8bf8                 MOV EDI,EAX
0040bbee  8d4508               LEA EAX,[EBP + 0x8]
0040bbf1  50                   PUSH EAX
0040bbf2  56                   PUSH ESI
0040bbf3  e84e000000           CALL 0x0040bc46
0040bbf8  59                   POP ECX
0040bbf9  59                   POP ECX
0040bbfa  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040bbfd  85c0                 TEST EAX,EAX
0040bbff  8901                 MOV dword ptr [ECX],EAX
0040bc01  7411                 JZ 0x0040bc14
0040bc03  6a00                 PUSH 0x0
0040bc05  50                   PUSH EAX
0040bc06  57                   PUSH EDI
0040bc07  ff1580004100         CALL dword ptr [0x00410080]
0040bc0d  57                   PUSH EDI
0040bc0e  ff157c004100         CALL dword ptr [0x0041007c]
0040bc14  8b06                 MOV EAX,dword ptr [ESI]
0040bc16  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bc19  6a00                 PUSH 0x0
0040bc1b  56                   PUSH ESI
0040bc1c  8d0488               LEA EAX,[EAX + ECX*0x4]
0040bc1f  03c6                 ADD EAX,ESI
0040bc21  50                   PUSH EAX
0040bc22  6a04                 PUSH 0x4
0040bc24  56                   PUSH ESI
0040bc25  57                   PUSH EDI
0040bc26  ff15a4004100         CALL dword ptr [0x004100a4]
0040bc2c  57                   PUSH EDI
0040bc2d  6a00                 PUSH 0x0
0040bc2f  8bf0                 MOV ESI,EAX
0040bc31  ff15b4024100         CALL dword ptr [0x004102b4]
0040bc37  ff75fc               PUSH dword ptr [EBP + -0x4]
0040bc3a  ff15f4004100         CALL dword ptr [0x004100f4]
0040bc40  5f                   POP EDI
0040bc41  8bc6                 MOV EAX,ESI
0040bc43  5e                   POP ESI
0040bc44  c9                   LEAVE
0040bc45  c3                   RET

; ==== FUNCTION FUN_0040bc46 entry=0040bc46 sig=HPALETTE __cdecl FUN_0040bc46(int param_1, WORD * param_2)
0040bc46  55                   PUSH EBP
0040bc47  8bec                 MOV EBP,ESP
0040bc49  53                   PUSH EBX
0040bc4a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040bc4d  56                   PUSH ESI
0040bc4e  57                   PUSH EDI
0040bc4f  668b4b0e             MOV CX,word ptr [EBX + 0xe]
0040bc53  33ff                 XOR EDI,EDI
0040bc55  6683f908             CMP CX,0x8
0040bc59  770c                 JA 0x0040bc67
0040bc5b  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040bc5e  6a01                 PUSH 0x1
0040bc60  58                   POP EAX
0040bc61  d3e0                 SHL EAX,CL
0040bc63  8906                 MOV dword ptr [ESI],EAX
0040bc65  eb05                 JMP 0x0040bc6c
0040bc67  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040bc6a  893e                 MOV dword ptr [ESI],EDI
0040bc6c  8b4320               MOV EAX,dword ptr [EBX + 0x20]
0040bc6f  3bc7                 CMP EAX,EDI
0040bc71  7602                 JBE 0x0040bc75
0040bc73  8906                 MOV dword ptr [ESI],EAX
0040bc75  8b06                 MOV EAX,dword ptr [ESI]
0040bc77  3bc7                 CMP EAX,EDI
0040bc79  746e                 JZ 0x0040bce9
0040bc7b  8d048508000000       LEA EAX,[EAX*0x4 + 0x8]
0040bc82  50                   PUSH EAX
0040bc83  6a42                 PUSH 0x42
0040bc85  ff1588014100         CALL dword ptr [0x00410188]
0040bc8b  50                   PUSH EAX
0040bc8c  89450c               MOV dword ptr [EBP + 0xc],EAX
0040bc8f  ff15ec004100         CALL dword ptr [0x004100ec]
0040bc95  8bf8                 MOV EDI,EAX
0040bc97  66c7070003           MOV word ptr [EDI],0x300
0040bc9c  668b06               MOV AX,word ptr [ESI]
0040bc9f  66894702             MOV word ptr [EDI + 0x2],AX
0040bca3  33c0                 XOR EAX,EAX
0040bca5  3906                 CMP dword ptr [ESI],EAX
0040bca7  7e25                 JLE 0x0040bcce
0040bca9  8d4f05               LEA ECX,[EDI + 0x5]
0040bcac  8d5329               LEA EDX,[EBX + 0x29]
0040bcaf  8a5a01               MOV BL,byte ptr [EDX + 0x1]
0040bcb2  8859ff               MOV byte ptr [ECX + -0x1],BL
0040bcb5  8a1a                 MOV BL,byte ptr [EDX]
0040bcb7  8819                 MOV byte ptr [ECX],BL
0040bcb9  8a5aff               MOV BL,byte ptr [EDX + -0x1]
0040bcbc  885901               MOV byte ptr [ECX + 0x1],BL
0040bcbf  80610200             AND byte ptr [ECX + 0x2],0x0
0040bcc3  40                   INC EAX
0040bcc4  83c204               ADD EDX,0x4
0040bcc7  83c104               ADD ECX,0x4
0040bcca  3b06                 CMP EAX,dword ptr [ESI]
0040bccc  7ce1                 JL 0x0040bcaf
0040bcce  57                   PUSH EDI
0040bccf  ff15b0004100         CALL dword ptr [0x004100b0]
0040bcd5  ff750c               PUSH dword ptr [EBP + 0xc]
0040bcd8  8bf8                 MOV EDI,EAX
0040bcda  ff1508014100         CALL dword ptr [0x00410108]
0040bce0  ff750c               PUSH dword ptr [EBP + 0xc]
0040bce3  ff150c014100         CALL dword ptr [0x0041010c]
0040bce9  8bc7                 MOV EAX,EDI
0040bceb  5f                   POP EDI
0040bcec  5e                   POP ESI
0040bced  5b                   POP EBX
0040bcee  5d                   POP EBP
0040bcef  c3                   RET

; ==== FUNCTION FUN_0040bcf0 entry=0040bcf0 sig=undefined __stdcall FUN_0040bcf0(void)
0040bcf0  55                   PUSH EBP
0040bcf1  8bec                 MOV EBP,ESP
0040bcf3  83ec1c               SUB ESP,0x1c
0040bcf6  57                   PUSH EDI
0040bcf7  33ff                 XOR EDI,EDI
0040bcf9  393d94364100         CMP dword ptr [0x00413694],EDI
0040bcff  7449                 JZ 0x0040bd4a
0040bd01  56                   PUSH ESI
0040bd02  8b355c024100         MOV ESI,dword ptr [0x0041025c]
0040bd08  393d18374100         CMP dword ptr [0x00413718],EDI
0040bd0e  740c                 JZ 0x0040bd1c
0040bd10  ff3594364100         PUSH dword ptr [0x00413694]
0040bd16  ff1524034100         CALL dword ptr [0x00410324]
0040bd1c  6a01                 PUSH 0x1
0040bd1e  57                   PUSH EDI
0040bd1f  57                   PUSH EDI
0040bd20  8d45e4               LEA EAX,[EBP + -0x1c]
0040bd23  57                   PUSH EDI
0040bd24  50                   PUSH EAX
0040bd25  ffd6                 CALL ESI
0040bd27  85c0                 TEST EAX,EAX
0040bd29  7416                 JZ 0x0040bd41
0040bd2b  8d45e4               LEA EAX,[EBP + -0x1c]
0040bd2e  50                   PUSH EAX
0040bd2f  ff1564024100         CALL dword ptr [0x00410264]
0040bd35  8d45e4               LEA EAX,[EBP + -0x1c]
0040bd38  50                   PUSH EAX
0040bd39  ff1538034100         CALL dword ptr [0x00410338]
0040bd3f  ebdb                 JMP 0x0040bd1c
0040bd41  393d94364100         CMP dword ptr [0x00413694],EDI
0040bd47  75bf                 JNZ 0x0040bd08
0040bd49  5e                   POP ESI
0040bd4a  5f                   POP EDI
0040bd4b  c9                   LEAVE
0040bd4c  c3                   RET

; ==== FUNCTION FUN_0040bd4d entry=0040bd4d sig=uint __cdecl FUN_0040bd4d(byte * param_1, int param_2)
0040bd4d  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040bd51  85c9                 TEST ECX,ECX
0040bd53  750a                 JNZ 0x0040bd5f
0040bd55  83c8ff               OR EAX,0xffffffff
0040bd58  a3d8364100           MOV [0x004136d8],EAX
0040bd5d  eb39                 JMP 0x0040bd98
0040bd5f  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040bd63  a1d8364100           MOV EAX,[0x004136d8]
0040bd68  56                   PUSH ESI
0040bd69  8bf2                 MOV ESI,EDX
0040bd6b  4a                   DEC EDX
0040bd6c  85f6                 TEST ESI,ESI
0040bd6e  7422                 JZ 0x0040bd92
0040bd70  57                   PUSH EDI
0040bd71  42                   INC EDX
0040bd72  0fb639               MOVZX EDI,byte ptr [ECX]
0040bd75  8bf0                 MOV ESI,EAX
0040bd77  81e6ff000000         AND ESI,0xff
0040bd7d  33f7                 XOR ESI,EDI
0040bd7f  8b3de0364100         MOV EDI,dword ptr [0x004136e0]
0040bd85  c1e808               SHR EAX,0x8
0040bd88  8b34b7               MOV ESI,dword ptr [EDI + ESI*0x4]
0040bd8b  33c6                 XOR EAX,ESI
0040bd8d  41                   INC ECX
0040bd8e  4a                   DEC EDX
0040bd8f  75e1                 JNZ 0x0040bd72
0040bd91  5f                   POP EDI
0040bd92  a3d8364100           MOV [0x004136d8],EAX
0040bd97  5e                   POP ESI
0040bd98  f7d0                 NOT EAX
0040bd9a  c3                   RET

; ==== FUNCTION FUN_0040bd9b entry=0040bd9b sig=undefined __cdecl FUN_0040bd9b(undefined4 param_1, undefined4 param_2)
0040bd9b  55                   PUSH EBP
0040bd9c  8bec                 MOV EBP,ESP
0040bd9e  81ec54020000         SUB ESP,0x254
0040bda4  56                   PUSH ESI
0040bda5  33f6                 XOR ESI,ESI
0040bda7  6a44                 PUSH 0x44
0040bda9  8d45ac               LEA EAX,[EBP + -0x54]
0040bdac  56                   PUSH ESI
0040bdad  50                   PUSH EAX
0040bdae  e89d020000           CALL 0x0040c050
0040bdb3  ff750c               PUSH dword ptr [EBP + 0xc]
0040bdb6  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
0040bdbc  c745ac44000000       MOV dword ptr [EBP + -0x54],0x44
0040bdc3  ff7508               PUSH dword ptr [EBP + 0x8]
0040bdc6  68fc2e4100           PUSH 0x412efc
0040bdcb  50                   PUSH EAX
0040bdcc  ff159c024100         CALL dword ptr [0x0041029c]
0040bdd2  83c41c               ADD ESP,0x1c
0040bdd5  8d45f0               LEA EAX,[EBP + -0x10]
0040bdd8  50                   PUSH EAX
0040bdd9  8d45ac               LEA EAX,[EBP + -0x54]
0040bddc  50                   PUSH EAX
0040bddd  56                   PUSH ESI
0040bdde  56                   PUSH ESI
0040bddf  56                   PUSH ESI
0040bde0  56                   PUSH ESI
0040bde1  56                   PUSH ESI
0040bde2  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
0040bde8  56                   PUSH ESI
0040bde9  50                   PUSH EAX
0040bdea  56                   PUSH ESI
0040bdeb  ff1524014100         CALL dword ptr [0x00410124]
0040bdf1  85c0                 TEST EAX,EAX
0040bdf3  5e                   POP ESI
0040bdf4  740b                 JZ 0x0040be01
0040bdf6  6aff                 PUSH -0x1
0040bdf8  ff75f0               PUSH dword ptr [EBP + -0x10]
0040bdfb  ff1528014100         CALL dword ptr [0x00410128]
0040be01  c9                   LEAVE
0040be02  c3                   RET

; ==== FUNCTION FUN_0040be03 entry=0040be03 sig=undefined __cdecl FUN_0040be03(LPCSTR param_1)
0040be03  56                   PUSH ESI
0040be04  6a5c                 PUSH 0x5c
0040be06  ff74240c             PUSH dword ptr [ESP + 0xc]
0040be0a  e83d000000           CALL 0x0040be4c
0040be0f  8bf0                 MOV ESI,EAX
0040be11  59                   POP ECX
0040be12  85f6                 TEST ESI,ESI
0040be14  59                   POP ECX
0040be15  7433                 JZ 0x0040be4a
0040be17  8a06                 MOV AL,byte ptr [ESI]
0040be19  84c0                 TEST AL,AL
0040be1b  742d                 JZ 0x0040be4a
0040be1d  3c5c                 CMP AL,0x5c
0040be1f  740f                 JZ 0x0040be30
0040be21  56                   PUSH ESI
0040be22  ff15f4024100         CALL dword ptr [0x004102f4]
0040be28  8bf0                 MOV ESI,EAX
0040be2a  8a06                 MOV AL,byte ptr [ESI]
0040be2c  84c0                 TEST AL,AL
0040be2e  75ed                 JNZ 0x0040be1d
0040be30  803e5c               CMP byte ptr [ESI],0x5c
0040be33  75e2                 JNZ 0x0040be17
0040be35  802600               AND byte ptr [ESI],0x0
0040be38  6a00                 PUSH 0x0
0040be3a  ff74240c             PUSH dword ptr [ESP + 0xc]
0040be3e  ff15d8004100         CALL dword ptr [0x004100d8]
0040be44  c6065c               MOV byte ptr [ESI],0x5c
0040be47  46                   INC ESI
0040be48  ebcd                 JMP 0x0040be17
0040be4a  5e                   POP ESI
0040be4b  c3                   RET

; ==== FUNCTION FUN_0040be4c entry=0040be4c sig=LPCSTR __cdecl FUN_0040be4c(LPCSTR param_1, int param_2)
0040be4c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040be50  8a08                 MOV CL,byte ptr [EAX]
0040be52  84c9                 TEST CL,CL
0040be54  7412                 JZ 0x0040be68
0040be56  0fbec9               MOVSX ECX,CL
0040be59  3b4c2408             CMP ECX,dword ptr [ESP + 0x8]
0040be5d  740b                 JZ 0x0040be6a
0040be5f  50                   PUSH EAX
0040be60  ff15f4024100         CALL dword ptr [0x004102f4]
0040be66  ebe8                 JMP 0x0040be50
0040be68  33c0                 XOR EAX,EAX
0040be6a  c3                   RET
; undefined 1 bytes at 0040be6b

; ==== FUNCTION USER32.DLL::DdeUninitialize entry=0040be6c sig=BOOL __stdcall DdeUninitialize(DWORD idInst)
0040be6c  ff2530034100         JMP dword ptr [0x00410330]

; ==== FUNCTION USER32.DLL::DdeDisconnect entry=0040be72 sig=BOOL __stdcall DdeDisconnect(HCONV hConv)
0040be72  ff252c034100         JMP dword ptr [0x0041032c]

; ==== FUNCTION USER32.DLL::DdeFreeDataHandle entry=0040be78 sig=BOOL __stdcall DdeFreeDataHandle(HDDEDATA hData)
0040be78  ff2540034100         JMP dword ptr [0x00410340]

; ==== FUNCTION USER32.DLL::DdeGetData entry=0040be7e sig=DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
0040be7e  ff2544034100         JMP dword ptr [0x00410344]

; ==== FUNCTION USER32.DLL::DdeClientTransaction entry=0040be84 sig=HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
0040be84  ff2528034100         JMP dword ptr [0x00410328]

; ==== FUNCTION USER32.DLL::DdeConnect entry=0040be8a sig=HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
0040be8a  ff2520034100         JMP dword ptr [0x00410320]

; ==== FUNCTION USER32.DLL::DdeCreateStringHandleA entry=0040be90 sig=HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
0040be90  ff2548034100         JMP dword ptr [0x00410348]

; ==== FUNCTION USER32.DLL::DdeInitializeA entry=0040be96 sig=UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
0040be96  ff251c034100         JMP dword ptr [0x0041031c]

; ==== FUNCTION USER32.DLL::DdeCreateDataHandle entry=0040be9c sig=HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
0040be9c  ff2518034100         JMP dword ptr [0x00410318]

; ==== FUNCTION COMDLG32.DLL::GetOpenFileNameA entry=0040bea2 sig=BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
0040bea2  ff2550034100         JMP dword ptr [0x00410350]

; ==== FUNCTION FUN_0040bea8 entry=0040bea8 sig=undefined4 __cdecl FUN_0040bea8(LPCSTR param_1)
0040bea8  55                   PUSH EBP
0040bea9  8bec                 MOV EBP,ESP
0040beab  81ec08010000         SUB ESP,0x108
0040beb1  ff7508               PUSH dword ptr [EBP + 0x8]
0040beb4  ff1518024100         CALL dword ptr [0x00410218]
0040beba  85c0                 TEST EAX,EAX
0040bebc  745e                 JZ 0x0040bf1c
0040bebe  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040bec4  50                   PUSH EAX
0040bec5  6805010000           PUSH 0x105
0040beca  ff151c024100         CALL dword ptr [0x0041021c]
0040bed0  85c0                 TEST EAX,EAX
0040bed2  7448                 JZ 0x0040bf1c
0040bed4  8a85f8feffff         MOV AL,byte ptr [EBP + 0xfffffef8]
0040beda  3c5c                 CMP AL,0x5c
0040bedc  7404                 JZ 0x0040bee2
0040bede  3c2f                 CMP AL,0x2f
0040bee0  7508                 JNZ 0x0040beea
0040bee2  3a85f9feffff         CMP AL,byte ptr [EBP + 0xfffffef9]
0040bee8  742e                 JZ 0x0040bf18
0040beea  0fb6c0               MOVZX EAX,AL
0040beed  50                   PUSH EAX
0040beee  c645083d             MOV byte ptr [EBP + 0x8],0x3d
0040bef2  e8080c0000           CALL 0x0040caff
0040bef7  80650b00             AND byte ptr [EBP + 0xb],0x0
0040befb  884509               MOV byte ptr [EBP + 0x9],AL
0040befe  59                   POP ECX
0040beff  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040bf05  50                   PUSH EAX
0040bf06  8d4508               LEA EAX,[EBP + 0x8]
0040bf09  50                   PUSH EAX
0040bf0a  c6450a3a             MOV byte ptr [EBP + 0xa],0x3a
0040bf0e  ff1520024100         CALL dword ptr [0x00410220]
0040bf14  85c0                 TEST EAX,EAX
0040bf16  7404                 JZ 0x0040bf1c
0040bf18  33c0                 XOR EAX,EAX
0040bf1a  c9                   LEAVE
0040bf1b  c3                   RET
0040bf1c  ff1524024100         CALL dword ptr [0x00410224]
0040bf22  50                   PUSH EAX
0040bf23  e8700b0000           CALL 0x0040ca98
0040bf28  59                   POP ECX
0040bf29  83c8ff               OR EAX,0xffffffff
0040bf2c  c9                   LEAVE
0040bf2d  c3                   RET

; ==== FUNCTION FUN_0040bf2e entry=0040bf2e sig=undefined __cdecl FUN_0040bf2e(uint * param_1, size_t param_2)
0040bf2e  ff742408             PUSH dword ptr [ESP + 0x8]
0040bf32  ff742408             PUSH dword ptr [ESP + 0x8]
0040bf36  6a00                 PUSH 0x0
0040bf38  e804000000           CALL 0x0040bf41
0040bf3d  83c40c               ADD ESP,0xc
0040bf40  c3                   RET

; ==== FUNCTION FUN_0040bf41 entry=0040bf41 sig=uint * __cdecl FUN_0040bf41(uint param_1, uint * param_2, size_t param_3)
0040bf41  55                   PUSH EBP
0040bf42  8bec                 MOV EBP,ESP
0040bf44  81ec08010000         SUB ESP,0x108
0040bf4a  53                   PUSH EBX
0040bf4b  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040bf4e  85db                 TEST EBX,EBX
0040bf50  7452                 JZ 0x0040bfa4
0040bf52  53                   PUSH EBX
0040bf53  e8ba000000           CALL 0x0040c012
0040bf58  85c0                 TEST EAX,EAX
0040bf5a  59                   POP ECX
0040bf5b  7519                 JNZ 0x0040bf76
0040bf5d  c705e83441000f000000 MOV dword ptr [0x004134e8],0xf
0040bf67  c705e43441000d000000 MOV dword ptr [0x004134e4],0xd
0040bf71  33c0                 XOR EAX,EAX
0040bf73  5b                   POP EBX
0040bf74  c9                   LEAVE
0040bf75  c3                   RET
0040bf76  8d45fc               LEA EAX,[EBP + -0x4]
0040bf79  80650b00             AND byte ptr [EBP + 0xb],0x0
0040bf7d  50                   PUSH EAX
0040bf7e  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040bf84  50                   PUSH EAX
0040bf85  8d4508               LEA EAX,[EBP + 0x8]
0040bf88  80c340               ADD BL,0x40
0040bf8b  6804010000           PUSH 0x104
0040bf90  50                   PUSH EAX
0040bf91  885d08               MOV byte ptr [EBP + 0x8],BL
0040bf94  c645093a             MOV byte ptr [EBP + 0x9],0x3a
0040bf98  c6450a2e             MOV byte ptr [EBP + 0xa],0x2e
0040bf9c  ff1514024100         CALL dword ptr [0x00410214]
0040bfa2  eb12                 JMP 0x0040bfb6
0040bfa4  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040bfaa  50                   PUSH EAX
0040bfab  6804010000           PUSH 0x104
0040bfb0  ff151c024100         CALL dword ptr [0x0041021c]
0040bfb6  85c0                 TEST EAX,EAX
0040bfb8  74b7                 JZ 0x0040bf71
0040bfba  40                   INC EAX
0040bfbb  3d04010000           CMP EAX,0x104
0040bfc0  77af                 JA 0x0040bf71
0040bfc2  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040bfc5  85c9                 TEST ECX,ECX
0040bfc7  7521                 JNZ 0x0040bfea
0040bfc9  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040bfcc  7f03                 JG 0x0040bfd1
0040bfce  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040bfd1  50                   PUSH EAX
0040bfd2  e8df080000           CALL 0x0040c8b6
0040bfd7  59                   POP ECX
0040bfd8  8bc8                 MOV ECX,EAX
0040bfda  85c9                 TEST ECX,ECX
0040bfdc  7520                 JNZ 0x0040bffe
0040bfde  c705e43441000c000000 MOV dword ptr [0x004134e4],0xc
0040bfe8  eb87                 JMP 0x0040bf71
0040bfea  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040bfed  7e0f                 JLE 0x0040bffe
0040bfef  c705e434410022000000 MOV dword ptr [0x004134e4],0x22
0040bff9  e973ffffff           JMP 0x0040bf71
0040bffe  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040c004  50                   PUSH EAX
0040c005  51                   PUSH ECX
0040c006  e8750b0000           CALL 0x0040cb80
0040c00b  59                   POP ECX
0040c00c  59                   POP ECX
0040c00d  e961ffffff           JMP 0x0040bf73

; ==== FUNCTION FUN_0040c012 entry=0040c012 sig=undefined4 __cdecl FUN_0040c012(uint param_1)
0040c012  55                   PUSH EBP
0040c013  8bec                 MOV EBP,ESP
0040c015  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c018  85c0                 TEST EAX,EAX
0040c01a  7424                 JZ 0x0040c040
0040c01c  80650b00             AND byte ptr [EBP + 0xb],0x0
0040c020  0440                 ADD AL,0x40
0040c022  884508               MOV byte ptr [EBP + 0x8],AL
0040c025  8d4508               LEA EAX,[EBP + 0x8]
0040c028  50                   PUSH EAX
0040c029  c645093a             MOV byte ptr [EBP + 0x9],0x3a
0040c02d  c6450a5c             MOV byte ptr [EBP + 0xa],0x5c
0040c031  ff1554014100         CALL dword ptr [0x00410154]
0040c037  85c0                 TEST EAX,EAX
0040c039  740a                 JZ 0x0040c045
0040c03b  83f801               CMP EAX,0x1
0040c03e  7405                 JZ 0x0040c045
0040c040  6a01                 PUSH 0x1
0040c042  58                   POP EAX
0040c043  5d                   POP EBP
0040c044  c3                   RET
0040c045  33c0                 XOR EAX,EAX
0040c047  5d                   POP EBP
0040c048  c3                   RET
; undefined 7 bytes at 0040c049

; ==== FUNCTION _memset entry=0040c050 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
0040c050  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040c054  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040c058  85d2                 TEST EDX,EDX
0040c05a  7447                 JZ 0x0040c0a3
0040c05c  33c0                 XOR EAX,EAX
0040c05e  8a442408             MOV AL,byte ptr [ESP + 0x8]
0040c062  57                   PUSH EDI
0040c063  8bf9                 MOV EDI,ECX
0040c065  83fa04               CMP EDX,0x4
0040c068  722d                 JC 0x0040c097
0040c06a  f7d9                 NEG ECX
0040c06c  83e103               AND ECX,0x3
0040c06f  7408                 JZ 0x0040c079
0040c071  2bd1                 SUB EDX,ECX
0040c073  8807                 MOV byte ptr [EDI],AL
0040c075  47                   INC EDI
0040c076  49                   DEC ECX
0040c077  75fa                 JNZ 0x0040c073
0040c079  8bc8                 MOV ECX,EAX
0040c07b  c1e008               SHL EAX,0x8
0040c07e  03c1                 ADD EAX,ECX
0040c080  8bc8                 MOV ECX,EAX
0040c082  c1e010               SHL EAX,0x10
0040c085  03c1                 ADD EAX,ECX
0040c087  8bca                 MOV ECX,EDX
0040c089  83e203               AND EDX,0x3
0040c08c  c1e902               SHR ECX,0x2
0040c08f  7406                 JZ 0x0040c097
0040c091  f3ab                 STOSD.REP ES:EDI
0040c093  85d2                 TEST EDX,EDX
0040c095  7406                 JZ 0x0040c09d
0040c097  8807                 MOV byte ptr [EDI],AL
0040c099  47                   INC EDI
0040c09a  4a                   DEC EDX
0040c09b  75fa                 JNZ 0x0040c097
0040c09d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040c0a1  5f                   POP EDI
0040c0a2  c3                   RET
0040c0a3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c0a7  c3                   RET

; ==== FUNCTION FUN_0040c0a8 entry=0040c0a8 sig=uint __thiscall FUN_0040c0a8(void * this, uint param_1)
0040c0a8  55                   PUSH EBP
0040c0a9  8bec                 MOV EBP,ESP
0040c0ab  51                   PUSH ECX
0040c0ac  833d3c35410000       CMP dword ptr [0x0041353c],0x0
0040c0b3  53                   PUSH EBX
0040c0b4  751d                 JNZ 0x0040c0d3
0040c0b6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c0b9  83f861               CMP EAX,0x61
0040c0bc  0f8caf000000         JL 0x0040c171
0040c0c2  83f87a               CMP EAX,0x7a
0040c0c5  0f8fa6000000         JG 0x0040c171
0040c0cb  83e820               SUB EAX,0x20
0040c0ce  e99e000000           JMP 0x0040c171
0040c0d3  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040c0d6  81fb00010000         CMP EBX,0x100
0040c0dc  7d28                 JGE 0x0040c106
0040c0de  833d1c31410001       CMP dword ptr [0x0041311c],0x1
0040c0e5  7e0c                 JLE 0x0040c0f3
0040c0e7  6a02                 PUSH 0x2
0040c0e9  53                   PUSH EBX
0040c0ea  e88f010000           CALL 0x0040c27e
0040c0ef  59                   POP ECX
0040c0f0  59                   POP ECX
0040c0f1  eb0b                 JMP 0x0040c0fe
0040c0f3  a1102f4100           MOV EAX,[0x00412f10]
0040c0f8  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
0040c0fb  83e002               AND EAX,0x2
0040c0fe  85c0                 TEST EAX,EAX
0040c100  7504                 JNZ 0x0040c106
0040c102  8bc3                 MOV EAX,EBX
0040c104  eb6b                 JMP 0x0040c171
0040c106  8b15102f4100         MOV EDX,dword ptr [0x00412f10]
0040c10c  8bc3                 MOV EAX,EBX
0040c10e  c1f808               SAR EAX,0x8
0040c111  0fb6c8               MOVZX ECX,AL
0040c114  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
0040c119  740e                 JZ 0x0040c129
0040c11b  80650a00             AND byte ptr [EBP + 0xa],0x0
0040c11f  884508               MOV byte ptr [EBP + 0x8],AL
0040c122  885d09               MOV byte ptr [EBP + 0x9],BL
0040c125  6a02                 PUSH 0x2
0040c127  eb09                 JMP 0x0040c132
0040c129  80650900             AND byte ptr [EBP + 0x9],0x0
0040c12d  885d08               MOV byte ptr [EBP + 0x8],BL
0040c130  6a01                 PUSH 0x1
0040c132  58                   POP EAX
0040c133  8d4dfc               LEA ECX,[EBP + -0x4]
0040c136  6a01                 PUSH 0x1
0040c138  6a00                 PUSH 0x0
0040c13a  6a03                 PUSH 0x3
0040c13c  51                   PUSH ECX
0040c13d  50                   PUSH EAX
0040c13e  8d4508               LEA EAX,[EBP + 0x8]
0040c141  50                   PUSH EAX
0040c142  6800020000           PUSH 0x200
0040c147  ff353c354100         PUSH dword ptr [0x0041353c]
0040c14d  e8200c0000           CALL 0x0040cd72
0040c152  83c420               ADD ESP,0x20
0040c155  85c0                 TEST EAX,EAX
0040c157  74a9                 JZ 0x0040c102
0040c159  83f801               CMP EAX,0x1
0040c15c  7506                 JNZ 0x0040c164
0040c15e  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
0040c162  eb0d                 JMP 0x0040c171
0040c164  0fb645fd             MOVZX EAX,byte ptr [EBP + -0x3]
0040c168  0fb64dfc             MOVZX ECX,byte ptr [EBP + -0x4]
0040c16c  c1e008               SHL EAX,0x8
0040c16f  0bc1                 OR EAX,ECX
0040c171  5b                   POP EBX
0040c172  c9                   LEAVE
0040c173  c3                   RET
; undefined 12 bytes at 0040c174

; ==== FUNCTION _strncpy entry=0040c180 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
0040c180  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040c184  57                   PUSH EDI
0040c185  85c9                 TEST ECX,ECX
0040c187  747a                 JZ 0x0040c203
0040c189  56                   PUSH ESI
0040c18a  53                   PUSH EBX
0040c18b  8bd9                 MOV EBX,ECX
0040c18d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040c191  f7c603000000         TEST ESI,0x3
0040c197  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040c19b  7507                 JNZ 0x0040c1a4
0040c19d  c1e902               SHR ECX,0x2
0040c1a0  756f                 JNZ 0x0040c211
0040c1a2  eb21                 JMP 0x0040c1c5
0040c1a4  8a06                 MOV AL,byte ptr [ESI]
0040c1a6  46                   INC ESI
0040c1a7  8807                 MOV byte ptr [EDI],AL
0040c1a9  47                   INC EDI
0040c1aa  49                   DEC ECX
0040c1ab  7425                 JZ 0x0040c1d2
0040c1ad  84c0                 TEST AL,AL
0040c1af  7429                 JZ 0x0040c1da
0040c1b1  f7c603000000         TEST ESI,0x3
0040c1b7  75eb                 JNZ 0x0040c1a4
0040c1b9  8bd9                 MOV EBX,ECX
0040c1bb  c1e902               SHR ECX,0x2
0040c1be  7551                 JNZ 0x0040c211
0040c1c0  83e303               AND EBX,0x3
0040c1c3  740d                 JZ 0x0040c1d2
0040c1c5  8a06                 MOV AL,byte ptr [ESI]
0040c1c7  46                   INC ESI
0040c1c8  8807                 MOV byte ptr [EDI],AL
0040c1ca  47                   INC EDI
0040c1cb  84c0                 TEST AL,AL
0040c1cd  742f                 JZ 0x0040c1fe
0040c1cf  4b                   DEC EBX
0040c1d0  75f3                 JNZ 0x0040c1c5
0040c1d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c1d6  5b                   POP EBX
0040c1d7  5e                   POP ESI
0040c1d8  5f                   POP EDI
0040c1d9  c3                   RET
0040c1da  f7c703000000         TEST EDI,0x3
0040c1e0  7412                 JZ 0x0040c1f4
0040c1e2  8807                 MOV byte ptr [EDI],AL
0040c1e4  47                   INC EDI
0040c1e5  49                   DEC ECX
0040c1e6  0f848a000000         JZ 0x0040c276
0040c1ec  f7c703000000         TEST EDI,0x3
0040c1f2  75ee                 JNZ 0x0040c1e2
0040c1f4  8bd9                 MOV EBX,ECX
0040c1f6  c1e902               SHR ECX,0x2
0040c1f9  756c                 JNZ 0x0040c267
0040c1fb  8807                 MOV byte ptr [EDI],AL
0040c1fd  47                   INC EDI
0040c1fe  4b                   DEC EBX
0040c1ff  75fa                 JNZ 0x0040c1fb
0040c201  5b                   POP EBX
0040c202  5e                   POP ESI
0040c203  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040c207  5f                   POP EDI
0040c208  c3                   RET
0040c209  8917                 MOV dword ptr [EDI],EDX
0040c20b  83c704               ADD EDI,0x4
0040c20e  49                   DEC ECX
0040c20f  74af                 JZ 0x0040c1c0
0040c211  bafffefe7e           MOV EDX,0x7efefeff
0040c216  8b06                 MOV EAX,dword ptr [ESI]
0040c218  03d0                 ADD EDX,EAX
0040c21a  83f0ff               XOR EAX,0xffffffff
0040c21d  33c2                 XOR EAX,EDX
0040c21f  8b16                 MOV EDX,dword ptr [ESI]
0040c221  83c604               ADD ESI,0x4
0040c224  a900010181           TEST EAX,0x81010100
0040c229  74de                 JZ 0x0040c209
0040c22b  84d2                 TEST DL,DL
0040c22d  742c                 JZ 0x0040c25b
0040c22f  84f6                 TEST DH,DH
0040c231  741e                 JZ 0x0040c251
0040c233  f7c20000ff00         TEST EDX,0xff0000
0040c239  740c                 JZ 0x0040c247
0040c23b  f7c2000000ff         TEST EDX,0xff000000
0040c241  75c6                 JNZ 0x0040c209
0040c243  8917                 MOV dword ptr [EDI],EDX
0040c245  eb18                 JMP 0x0040c25f
0040c247  81e2ffff0000         AND EDX,0xffff
0040c24d  8917                 MOV dword ptr [EDI],EDX
0040c24f  eb0e                 JMP 0x0040c25f
0040c251  81e2ff000000         AND EDX,0xff
0040c257  8917                 MOV dword ptr [EDI],EDX
0040c259  eb04                 JMP 0x0040c25f
0040c25b  33d2                 XOR EDX,EDX
0040c25d  8917                 MOV dword ptr [EDI],EDX
0040c25f  83c704               ADD EDI,0x4
0040c262  33c0                 XOR EAX,EAX
0040c264  49                   DEC ECX
0040c265  740a                 JZ 0x0040c271
0040c267  33c0                 XOR EAX,EAX
0040c269  8907                 MOV dword ptr [EDI],EAX
0040c26b  83c704               ADD EDI,0x4
0040c26e  49                   DEC ECX
0040c26f  75f8                 JNZ 0x0040c269
0040c271  83e303               AND EBX,0x3
0040c274  7585                 JNZ 0x0040c1fb
0040c276  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c27a  5b                   POP EBX
0040c27b  5e                   POP ESI
0040c27c  5f                   POP EDI
0040c27d  c3                   RET

; ==== FUNCTION FUN_0040c27e entry=0040c27e sig=uint __thiscall FUN_0040c27e(void * this, int param_1, uint param_2)
0040c27e  55                   PUSH EBP
0040c27f  8bec                 MOV EBP,ESP
0040c281  51                   PUSH ECX
0040c282  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c285  8d4801               LEA ECX,[EAX + 0x1]
0040c288  81f900010000         CMP ECX,0x100
0040c28e  770c                 JA 0x0040c29c
0040c290  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040c296  0fb70441             MOVZX EAX,word ptr [ECX + EAX*0x2]
0040c29a  eb52                 JMP 0x0040c2ee
0040c29c  8bc8                 MOV ECX,EAX
0040c29e  56                   PUSH ESI
0040c29f  8b35102f4100         MOV ESI,dword ptr [0x00412f10]
0040c2a5  c1f908               SAR ECX,0x8
0040c2a8  0fb6d1               MOVZX EDX,CL
0040c2ab  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
0040c2b0  5e                   POP ESI
0040c2b1  740e                 JZ 0x0040c2c1
0040c2b3  8065fe00             AND byte ptr [EBP + -0x2],0x0
0040c2b7  884dfc               MOV byte ptr [EBP + -0x4],CL
0040c2ba  8845fd               MOV byte ptr [EBP + -0x3],AL
0040c2bd  6a02                 PUSH 0x2
0040c2bf  eb09                 JMP 0x0040c2ca
0040c2c1  8065fd00             AND byte ptr [EBP + -0x3],0x0
0040c2c5  8845fc               MOV byte ptr [EBP + -0x4],AL
0040c2c8  6a01                 PUSH 0x1
0040c2ca  58                   POP EAX
0040c2cb  8d4d0a               LEA ECX,[EBP + 0xa]
0040c2ce  6a01                 PUSH 0x1
0040c2d0  6a00                 PUSH 0x0
0040c2d2  6a00                 PUSH 0x0
0040c2d4  51                   PUSH ECX
0040c2d5  50                   PUSH EAX
0040c2d6  8d45fc               LEA EAX,[EBP + -0x4]
0040c2d9  50                   PUSH EAX
0040c2da  6a01                 PUSH 0x1
0040c2dc  e8e00c0000           CALL 0x0040cfc1
0040c2e1  83c41c               ADD ESP,0x1c
0040c2e4  85c0                 TEST EAX,EAX
0040c2e6  7502                 JNZ 0x0040c2ea
0040c2e8  c9                   LEAVE
0040c2e9  c3                   RET
0040c2ea  0fb7450a             MOVZX EAX,word ptr [EBP + 0xa]
0040c2ee  23450c               AND EAX,dword ptr [EBP + 0xc]
0040c2f1  c9                   LEAVE
0040c2f2  c3                   RET

; ==== FUNCTION FUN_0040c2f3 entry=0040c2f3 sig=int __thiscall FUN_0040c2f3(void * this, byte * param_1)
0040c2f3  53                   PUSH EBX
0040c2f4  55                   PUSH EBP
0040c2f5  56                   PUSH ESI
0040c2f6  57                   PUSH EDI
0040c2f7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040c2fb  833d1c31410001       CMP dword ptr [0x0041311c],0x1
0040c302  7e0f                 JLE 0x0040c313
0040c304  0fb607               MOVZX EAX,byte ptr [EDI]
0040c307  6a08                 PUSH 0x8
0040c309  50                   PUSH EAX
0040c30a  e86fffffff           CALL 0x0040c27e
0040c30f  59                   POP ECX
0040c310  59                   POP ECX
0040c311  eb0f                 JMP 0x0040c322
0040c313  0fb607               MOVZX EAX,byte ptr [EDI]
0040c316  8b0d102f4100         MOV ECX,dword ptr [0x00412f10]
0040c31c  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c31f  83e008               AND EAX,0x8
0040c322  85c0                 TEST EAX,EAX
0040c324  7403                 JZ 0x0040c329
0040c326  47                   INC EDI
0040c327  ebd2                 JMP 0x0040c2fb
0040c329  0fb637               MOVZX ESI,byte ptr [EDI]
0040c32c  47                   INC EDI
0040c32d  83fe2d               CMP ESI,0x2d
0040c330  8bee                 MOV EBP,ESI
0040c332  7405                 JZ 0x0040c339
0040c334  83fe2b               CMP ESI,0x2b
0040c337  7504                 JNZ 0x0040c33d
0040c339  0fb637               MOVZX ESI,byte ptr [EDI]
0040c33c  47                   INC EDI
0040c33d  33db                 XOR EBX,EBX
0040c33f  833d1c31410001       CMP dword ptr [0x0041311c],0x1
0040c346  7e0c                 JLE 0x0040c354
0040c348  6a04                 PUSH 0x4
0040c34a  56                   PUSH ESI
0040c34b  e82effffff           CALL 0x0040c27e
0040c350  59                   POP ECX
0040c351  59                   POP ECX
0040c352  eb0b                 JMP 0x0040c35f
0040c354  a1102f4100           MOV EAX,[0x00412f10]
0040c359  8a0470               MOV AL,byte ptr [EAX + ESI*0x2]
0040c35c  83e004               AND EAX,0x4
0040c35f  85c0                 TEST EAX,EAX
0040c361  740d                 JZ 0x0040c370
0040c363  8d049b               LEA EAX,[EBX + EBX*0x4]
0040c366  8d5c46d0             LEA EBX,[ESI + EAX*0x2 + -0x30]
0040c36a  0fb637               MOVZX ESI,byte ptr [EDI]
0040c36d  47                   INC EDI
0040c36e  ebcf                 JMP 0x0040c33f
0040c370  83fd2d               CMP EBP,0x2d
0040c373  8bc3                 MOV EAX,EBX
0040c375  7502                 JNZ 0x0040c379
0040c377  f7d8                 NEG EAX
0040c379  5f                   POP EDI
0040c37a  5e                   POP ESI
0040c37b  5d                   POP EBP
0040c37c  5b                   POP EBX
0040c37d  c3                   RET

; ==== FUNCTION FUN_0040c37e entry=0040c37e sig=undefined __thiscall FUN_0040c37e(void * this, byte * param_1)
0040c37e  ff742404             PUSH dword ptr [ESP + 0x4]
0040c382  e86cffffff           CALL 0x0040c2f3
0040c387  59                   POP ECX
0040c388  c3                   RET
; undefined 7 bytes at 0040c389

; ==== FUNCTION FUN_0040c390 entry=0040c390 sig=undefined __stdcall FUN_0040c390(void)
0040c390  51                   PUSH ECX
0040c391  3d00100000           CMP EAX,0x1000
0040c396  8d4c2408             LEA ECX,[ESP + 0x8]
0040c39a  7214                 JC 0x0040c3b0
0040c39c  81e900100000         SUB ECX,0x1000
0040c3a2  2d00100000           SUB EAX,0x1000
0040c3a7  8501                 TEST dword ptr [ECX],EAX
0040c3a9  3d00100000           CMP EAX,0x1000
0040c3ae  73ec                 JNC 0x0040c39c
0040c3b0  2bc8                 SUB ECX,EAX
0040c3b2  8bc4                 MOV EAX,ESP
0040c3b4  8501                 TEST dword ptr [ECX],EAX
0040c3b6  8be1                 MOV ESP,ECX
0040c3b8  8b08                 MOV ECX,dword ptr [EAX]
0040c3ba  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040c3bd  50                   PUSH EAX
0040c3be  c3                   RET

; ==== FUNCTION FUN_0040c3bf entry=0040c3bf sig=undefined4 __cdecl FUN_0040c3bf(uint param_1)
0040c3bf  53                   PUSH EBX
0040c3c0  55                   PUSH EBP
0040c3c1  56                   PUSH ESI
0040c3c2  57                   PUSH EDI
0040c3c3  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040c3c7  3b3d003f4100         CMP EDI,dword ptr [0x00413f00]
0040c3cd  0f8386000000         JNC 0x0040c459
0040c3d3  8bc7                 MOV EAX,EDI
0040c3d5  8bf7                 MOV ESI,EDI
0040c3d7  c1f805               SAR EAX,0x5
0040c3da  83e61f               AND ESI,0x1f
0040c3dd  8d1c85003e4100       LEA EBX,[EAX*0x4 + 0x413e00]
0040c3e4  c1e603               SHL ESI,0x3
0040c3e7  8b03                 MOV EAX,dword ptr [EBX]
0040c3e9  f644300401           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
0040c3ee  7469                 JZ 0x0040c459
0040c3f0  57                   PUSH EDI
0040c3f1  e8d40e0000           CALL 0x0040d2ca
0040c3f6  83f8ff               CMP EAX,-0x1
0040c3f9  59                   POP ECX
0040c3fa  743c                 JZ 0x0040c438
0040c3fc  83ff01               CMP EDI,0x1
0040c3ff  7405                 JZ 0x0040c406
0040c401  83ff02               CMP EDI,0x2
0040c404  7516                 JNZ 0x0040c41c
0040c406  6a02                 PUSH 0x2
0040c408  e8bd0e0000           CALL 0x0040d2ca
0040c40d  6a01                 PUSH 0x1
0040c40f  8be8                 MOV EBP,EAX
0040c411  e8b40e0000           CALL 0x0040d2ca
0040c416  59                   POP ECX
0040c417  3bc5                 CMP EAX,EBP
0040c419  59                   POP ECX
0040c41a  741c                 JZ 0x0040c438
0040c41c  57                   PUSH EDI
0040c41d  e8a80e0000           CALL 0x0040d2ca
0040c422  59                   POP ECX
0040c423  50                   PUSH EAX
0040c424  ff1510024100         CALL dword ptr [0x00410210]
0040c42a  85c0                 TEST EAX,EAX
0040c42c  750a                 JNZ 0x0040c438
0040c42e  ff1524024100         CALL dword ptr [0x00410224]
0040c434  8be8                 MOV EBP,EAX
0040c436  eb02                 JMP 0x0040c43a
0040c438  33ed                 XOR EBP,EBP
0040c43a  57                   PUSH EDI
0040c43b  e8100e0000           CALL 0x0040d250
0040c440  8b03                 MOV EAX,dword ptr [EBX]
0040c442  59                   POP ECX
0040c443  8064300400           AND byte ptr [EAX + ESI*0x1 + 0x4],0x0
0040c448  85ed                 TEST EBP,EBP
0040c44a  7409                 JZ 0x0040c455
0040c44c  55                   PUSH EBP
0040c44d  e846060000           CALL 0x0040ca98
0040c452  59                   POP ECX
0040c453  eb15                 JMP 0x0040c46a
0040c455  33c0                 XOR EAX,EAX
0040c457  eb14                 JMP 0x0040c46d
0040c459  8325e834410000       AND dword ptr [0x004134e8],0x0
0040c460  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040c46a  83c8ff               OR EAX,0xffffffff
0040c46d  5f                   POP EDI
0040c46e  5e                   POP ESI
0040c46f  5d                   POP EBP
0040c470  5b                   POP EBX
0040c471  c3                   RET

; ==== FUNCTION FUN_0040c472 entry=0040c472 sig=int __cdecl FUN_0040c472(uint param_1, int param_2)
0040c472  55                   PUSH EBP
0040c473  8bec                 MOV EBP,ESP
0040c475  b800100000           MOV EAX,0x1000
0040c47a  e811ffffff           CALL 0x0040c390
0040c47f  53                   PUSH EBX
0040c480  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040c483  56                   PUSH ESI
0040c484  33f6                 XOR ESI,ESI
0040c486  3b1d003f4100         CMP EBX,dword ptr [0x00413f00]
0040c48c  0f8315010000         JNC 0x0040c5a7
0040c492  8bc3                 MOV EAX,EBX
0040c494  8bcb                 MOV ECX,EBX
0040c496  c1f805               SAR EAX,0x5
0040c499  83e11f               AND ECX,0x1f
0040c49c  8b0485003e4100       MOV EAX,dword ptr [EAX*0x4 + 0x413e00]
0040c4a3  f644c80401           TEST byte ptr [EAX + ECX*0x8 + 0x4],0x1
0040c4a8  0f84f9000000         JZ 0x0040c5a7
0040c4ae  6a01                 PUSH 0x1
0040c4b0  56                   PUSH ESI
0040c4b1  53                   PUSH EBX
0040c4b2  e81e120000           CALL 0x0040d6d5
0040c4b7  83c40c               ADD ESP,0xc
0040c4ba  83f8ff               CMP EAX,-0x1
0040c4bd  894508               MOV dword ptr [EBP + 0x8],EAX
0040c4c0  0f84eb000000         JZ 0x0040c5b1
0040c4c6  6a02                 PUSH 0x2
0040c4c8  56                   PUSH ESI
0040c4c9  53                   PUSH EBX
0040c4ca  e806120000           CALL 0x0040d6d5
0040c4cf  83c40c               ADD ESP,0xc
0040c4d2  83f8ff               CMP EAX,-0x1
0040c4d5  0f84d6000000         JZ 0x0040c5b1
0040c4db  57                   PUSH EDI
0040c4dc  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040c4df  2bf8                 SUB EDI,EAX
0040c4e1  85ff                 TEST EDI,EDI
0040c4e3  7e6f                 JLE 0x0040c554
0040c4e5  6800100000           PUSH 0x1000
0040c4ea  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
0040c4f0  56                   PUSH ESI
0040c4f1  50                   PUSH EAX
0040c4f2  e859fbffff           CALL 0x0040c050
0040c4f7  6800800000           PUSH 0x8000
0040c4fc  53                   PUSH EBX
0040c4fd  e85d110000           CALL 0x0040d65f
0040c502  83c414               ADD ESP,0x14
0040c505  89450c               MOV dword ptr [EBP + 0xc],EAX
0040c508  b800100000           MOV EAX,0x1000
0040c50d  3bf8                 CMP EDI,EAX
0040c50f  7d02                 JGE 0x0040c513
0040c511  8bc7                 MOV EAX,EDI
0040c513  50                   PUSH EAX
0040c514  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
0040c51a  50                   PUSH EAX
0040c51b  53                   PUSH EBX
0040c51c  e8910f0000           CALL 0x0040d4b2
0040c521  83c40c               ADD ESP,0xc
0040c524  83f8ff               CMP EAX,-0x1
0040c527  7408                 JZ 0x0040c531
0040c529  2bf8                 SUB EDI,EAX
0040c52b  85ff                 TEST EDI,EDI
0040c52d  7e18                 JLE 0x0040c547
0040c52f  ebd7                 JMP 0x0040c508
0040c531  833de834410005       CMP dword ptr [0x004134e8],0x5
0040c538  750a                 JNZ 0x0040c544
0040c53a  c705e43441000d000000 MOV dword ptr [0x004134e4],0xd
0040c544  83ceff               OR ESI,0xffffffff
0040c547  ff750c               PUSH dword ptr [EBP + 0xc]
0040c54a  53                   PUSH EBX
0040c54b  e80f110000           CALL 0x0040d65f
0040c550  59                   POP ECX
0040c551  59                   POP ECX
0040c552  eb40                 JMP 0x0040c594
0040c554  7d3e                 JGE 0x0040c594
0040c556  6a00                 PUSH 0x0
0040c558  ff750c               PUSH dword ptr [EBP + 0xc]
0040c55b  53                   PUSH EBX
0040c55c  e874110000           CALL 0x0040d6d5
0040c561  53                   PUSH EBX
0040c562  e8630d0000           CALL 0x0040d2ca
0040c567  83c410               ADD ESP,0x10
0040c56a  50                   PUSH EAX
0040c56b  ff150c024100         CALL dword ptr [0x0041020c]
0040c571  8bf0                 MOV ESI,EAX
0040c573  f7de                 NEG ESI
0040c575  1bf6                 SBB ESI,ESI
0040c577  f7de                 NEG ESI
0040c579  4e                   DEC ESI
0040c57a  83feff               CMP ESI,-0x1
0040c57d  7515                 JNZ 0x0040c594
0040c57f  c705e43441000d000000 MOV dword ptr [0x004134e4],0xd
0040c589  ff1524024100         CALL dword ptr [0x00410224]
0040c58f  a3e8344100           MOV [0x004134e8],EAX
0040c594  6a00                 PUSH 0x0
0040c596  ff7508               PUSH dword ptr [EBP + 0x8]
0040c599  53                   PUSH EBX
0040c59a  e836110000           CALL 0x0040d6d5
0040c59f  83c40c               ADD ESP,0xc
0040c5a2  8bc6                 MOV EAX,ESI
0040c5a4  5f                   POP EDI
0040c5a5  eb0d                 JMP 0x0040c5b4
0040c5a7  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040c5b1  83c8ff               OR EAX,0xffffffff
0040c5b4  5e                   POP ESI
0040c5b5  5b                   POP EBX
0040c5b6  c9                   LEAVE
0040c5b7  c3                   RET

; ==== FUNCTION FUN_0040c5b8 entry=0040c5b8 sig=undefined __cdecl FUN_0040c5b8(LPCSTR param_1, uint param_2, uint param_3)
0040c5b8  ff74240c             PUSH dword ptr [ESP + 0xc]
0040c5bc  6a40                 PUSH 0x40
0040c5be  ff742410             PUSH dword ptr [ESP + 0x10]
0040c5c2  ff742410             PUSH dword ptr [ESP + 0x10]
0040c5c6  e804000000           CALL 0x0040c5cf
0040c5cb  83c410               ADD ESP,0x10
0040c5ce  c3                   RET

; ==== FUNCTION FUN_0040c5cf entry=0040c5cf sig=uint __cdecl FUN_0040c5cf(LPCSTR param_1, uint param_2, uint param_3, uint param_4)
0040c5cf  55                   PUSH EBP
0040c5d0  8bec                 MOV EBP,ESP
0040c5d2  83ec1c               SUB ESP,0x1c
0040c5d5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040c5d8  53                   PUSH EBX
0040c5d9  33db                 XOR EBX,EBX
0040c5db  56                   PUSH ESI
0040c5dc  f6c180               TEST CL,0x80
0040c5df  57                   PUSH EDI
0040c5e0  c745e40c000000       MOV dword ptr [EBP + -0x1c],0xc
0040c5e7  895de8               MOV dword ptr [EBP + -0x18],EBX
0040c5ea  7409                 JZ 0x0040c5f5
0040c5ec  895dec               MOV dword ptr [EBP + -0x14],EBX
0040c5ef  c645ff10             MOV byte ptr [EBP + -0x1],0x10
0040c5f3  eb0b                 JMP 0x0040c600
0040c5f5  8065ff00             AND byte ptr [EBP + -0x1],0x0
0040c5f9  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
0040c600  b800800000           MOV EAX,0x8000
0040c605  85c8                 TEST EAX,ECX
0040c607  7511                 JNZ 0x0040c61a
0040c609  f6c540               TEST CH,0x40
0040c60c  7508                 JNZ 0x0040c616
0040c60e  390558354100         CMP dword ptr [0x00413558],EAX
0040c614  7404                 JZ 0x0040c61a
0040c616  804dff80             OR byte ptr [EBP + -0x1],0x80
0040c61a  6a03                 PUSH 0x3
0040c61c  8bc1                 MOV EAX,ECX
0040c61e  5e                   POP ESI
0040c61f  23c6                 AND EAX,ESI
0040c621  2bc3                 SUB EAX,EBX
0040c623  742d                 JZ 0x0040c652
0040c625  48                   DEC EAX
0040c626  7421                 JZ 0x0040c649
0040c628  48                   DEC EAX
0040c629  7415                 JZ 0x0040c640
0040c62b  c705e434410016000000 MOV dword ptr [0x004134e4],0x16
0040c635  891de8344100         MOV dword ptr [0x004134e8],EBX
0040c63b  e925020000           JMP 0x0040c865
0040c640  c745f4000000c0       MOV dword ptr [EBP + -0xc],0xc0000000
0040c647  eb10                 JMP 0x0040c659
0040c649  c745f400000040       MOV dword ptr [EBP + -0xc],0x40000000
0040c650  eb07                 JMP 0x0040c659
0040c652  c745f400000080       MOV dword ptr [EBP + -0xc],0x80000000
0040c659  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c65c  83f810               CMP EAX,0x10
0040c65f  7426                 JZ 0x0040c687
0040c661  83f820               CMP EAX,0x20
0040c664  7418                 JZ 0x0040c67e
0040c666  83f830               CMP EAX,0x30
0040c669  740a                 JZ 0x0040c675
0040c66b  83f840               CMP EAX,0x40
0040c66e  75bb                 JNZ 0x0040c62b
0040c670  8975f0               MOV dword ptr [EBP + -0x10],ESI
0040c673  eb15                 JMP 0x0040c68a
0040c675  c745f002000000       MOV dword ptr [EBP + -0x10],0x2
0040c67c  eb0c                 JMP 0x0040c68a
0040c67e  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040c685  eb03                 JMP 0x0040c68a
0040c687  895df0               MOV dword ptr [EBP + -0x10],EBX
0040c68a  ba00070000           MOV EDX,0x700
0040c68f  b800040000           MOV EAX,0x400
0040c694  23ca                 AND ECX,EDX
0040c696  bf00010000           MOV EDI,0x100
0040c69b  3bc8                 CMP ECX,EAX
0040c69d  7f35                 JG 0x0040c6d4
0040c69f  742e                 JZ 0x0040c6cf
0040c6a1  3bcb                 CMP ECX,EBX
0040c6a3  742a                 JZ 0x0040c6cf
0040c6a5  3bcf                 CMP ECX,EDI
0040c6a7  741d                 JZ 0x0040c6c6
0040c6a9  81f900020000         CMP ECX,0x200
0040c6af  743c                 JZ 0x0040c6ed
0040c6b1  81f900030000         CMP ECX,0x300
0040c6b7  0f856effffff         JNZ 0x0040c62b
0040c6bd  c745f802000000       MOV dword ptr [EBP + -0x8],0x2
0040c6c4  eb37                 JMP 0x0040c6fd
0040c6c6  c745f804000000       MOV dword ptr [EBP + -0x8],0x4
0040c6cd  eb2e                 JMP 0x0040c6fd
0040c6cf  8975f8               MOV dword ptr [EBP + -0x8],ESI
0040c6d2  eb29                 JMP 0x0040c6fd
0040c6d4  81f900050000         CMP ECX,0x500
0040c6da  741a                 JZ 0x0040c6f6
0040c6dc  81f900060000         CMP ECX,0x600
0040c6e2  7409                 JZ 0x0040c6ed
0040c6e4  3bca                 CMP ECX,EDX
0040c6e6  740e                 JZ 0x0040c6f6
0040c6e8  e93effffff           JMP 0x0040c62b
0040c6ed  c745f805000000       MOV dword ptr [EBP + -0x8],0x5
0040c6f4  eb07                 JMP 0x0040c6fd
0040c6f6  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
0040c6fd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c700  be80000000           MOV ESI,0x80
0040c705  85c7                 TEST EDI,EAX
0040c707  7413                 JZ 0x0040c71c
0040c709  8b0dec344100         MOV ECX,dword ptr [0x004134ec]
0040c70f  f7d1                 NOT ECX
0040c711  234d14               AND ECX,dword ptr [EBP + 0x14]
0040c714  f6c180               TEST CL,0x80
0040c717  7503                 JNZ 0x0040c71c
0040c719  6a01                 PUSH 0x1
0040c71b  5e                   POP ESI
0040c71c  a840                 TEST AL,0x40
0040c71e  740a                 JZ 0x0040c72a
0040c720  81ce00000004         OR ESI,0x4000000
0040c726  804df601             OR byte ptr [EBP + -0xa],0x1
0040c72a  f6c410               TEST AH,0x10
0040c72d  7402                 JZ 0x0040c731
0040c72f  0bf7                 OR ESI,EDI
0040c731  a820                 TEST AL,0x20
0040c733  7408                 JZ 0x0040c73d
0040c735  81ce00000008         OR ESI,0x8000000
0040c73b  eb0a                 JMP 0x0040c747
0040c73d  a810                 TEST AL,0x10
0040c73f  7406                 JZ 0x0040c747
0040c741  81ce00000010         OR ESI,0x10000000
0040c747  e8f8090000           CALL 0x0040d144
0040c74c  8bd8                 MOV EBX,EAX
0040c74e  83cfff               OR EDI,0xffffffff
0040c751  3bdf                 CMP EBX,EDI
0040c753  7513                 JNZ 0x0040c768
0040c755  8325e834410000       AND dword ptr [0x004134e8],0x0
0040c75c  c705e434410018000000 MOV dword ptr [0x004134e4],0x18
0040c766  eb3e                 JMP 0x0040c7a6
0040c768  6a00                 PUSH 0x0
0040c76a  56                   PUSH ESI
0040c76b  ff75f8               PUSH dword ptr [EBP + -0x8]
0040c76e  8d45e4               LEA EAX,[EBP + -0x1c]
0040c771  50                   PUSH EAX
0040c772  ff75f0               PUSH dword ptr [EBP + -0x10]
0040c775  ff75f4               PUSH dword ptr [EBP + -0xc]
0040c778  ff7508               PUSH dword ptr [EBP + 0x8]
0040c77b  ff1504024100         CALL dword ptr [0x00410204]
0040c781  8bf0                 MOV ESI,EAX
0040c783  3bf7                 CMP ESI,EDI
0040c785  7412                 JZ 0x0040c799
0040c787  56                   PUSH ESI
0040c788  ff1508024100         CALL dword ptr [0x00410208]
0040c78e  85c0                 TEST EAX,EAX
0040c790  751b                 JNZ 0x0040c7ad
0040c792  56                   PUSH ESI
0040c793  ff1510024100         CALL dword ptr [0x00410210]
0040c799  ff1524024100         CALL dword ptr [0x00410224]
0040c79f  50                   PUSH EAX
0040c7a0  e8f3020000           CALL 0x0040ca98
0040c7a5  59                   POP ECX
0040c7a6  8bc7                 MOV EAX,EDI
0040c7a8  e9d6000000           JMP 0x0040c883
0040c7ad  83f802               CMP EAX,0x2
0040c7b0  7506                 JNZ 0x0040c7b8
0040c7b2  804dff40             OR byte ptr [EBP + -0x1],0x40
0040c7b6  eb09                 JMP 0x0040c7c1
0040c7b8  83f803               CMP EAX,0x3
0040c7bb  7504                 JNZ 0x0040c7c1
0040c7bd  804dff08             OR byte ptr [EBP + -0x1],0x8
0040c7c1  56                   PUSH ESI
0040c7c2  53                   PUSH EBX
0040c7c3  e8110a0000           CALL 0x0040d1d9
0040c7c8  59                   POP ECX
0040c7c9  8a45ff               MOV AL,byte ptr [EBP + -0x1]
0040c7cc  59                   POP ECX
0040c7cd  8bf3                 MOV ESI,EBX
0040c7cf  8bcb                 MOV ECX,EBX
0040c7d1  0c01                 OR AL,0x1
0040c7d3  c1f905               SAR ECX,0x5
0040c7d6  83e61f               AND ESI,0x1f
0040c7d9  88450b               MOV byte ptr [EBP + 0xb],AL
0040c7dc  8d3c8d003e4100       LEA EDI,[ECX*0x4 + 0x413e00]
0040c7e3  c1e603               SHL ESI,0x3
0040c7e6  8b0f                 MOV ECX,dword ptr [EDI]
0040c7e8  80650b48             AND byte ptr [EBP + 0xb],0x48
0040c7ec  88443104             MOV byte ptr [ECX + ESI*0x1 + 0x4],AL
0040c7f0  7578                 JNZ 0x0040c86a
0040c7f2  a880                 TEST AL,0x80
0040c7f4  7474                 JZ 0x0040c86a
0040c7f6  f6450c02             TEST byte ptr [EBP + 0xc],0x2
0040c7fa  746e                 JZ 0x0040c86a
0040c7fc  6a02                 PUSH 0x2
0040c7fe  6aff                 PUSH -0x1
0040c800  53                   PUSH EBX
0040c801  e8cf0e0000           CALL 0x0040d6d5
0040c806  83c40c               ADD ESP,0xc
0040c809  83f8ff               CMP EAX,-0x1
0040c80c  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040c80f  750e                 JNZ 0x0040c81f
0040c811  813de834410083000000 CMP dword ptr [0x004134e8],0x83
0040c81b  744d                 JZ 0x0040c86a
0040c81d  eb3f                 JMP 0x0040c85e
0040c81f  80651300             AND byte ptr [EBP + 0x13],0x0
0040c823  8d4513               LEA EAX,[EBP + 0x13]
0040c826  6a01                 PUSH 0x1
0040c828  50                   PUSH EAX
0040c829  53                   PUSH EBX
0040c82a  e8400f0000           CALL 0x0040d76f
0040c82f  83c40c               ADD ESP,0xc
0040c832  85c0                 TEST EAX,EAX
0040c834  7516                 JNZ 0x0040c84c
0040c836  807d131a             CMP byte ptr [EBP + 0x13],0x1a
0040c83a  7510                 JNZ 0x0040c84c
0040c83c  ff75f0               PUSH dword ptr [EBP + -0x10]
0040c83f  53                   PUSH EBX
0040c840  e82dfcffff           CALL 0x0040c472
0040c845  59                   POP ECX
0040c846  83f8ff               CMP EAX,-0x1
0040c849  59                   POP ECX
0040c84a  7412                 JZ 0x0040c85e
0040c84c  6a00                 PUSH 0x0
0040c84e  6a00                 PUSH 0x0
0040c850  53                   PUSH EBX
0040c851  e87f0e0000           CALL 0x0040d6d5
0040c856  83c40c               ADD ESP,0xc
0040c859  83f8ff               CMP EAX,-0x1
0040c85c  750c                 JNZ 0x0040c86a
0040c85e  53                   PUSH EBX
0040c85f  e85bfbffff           CALL 0x0040c3bf
0040c864  59                   POP ECX
0040c865  83c8ff               OR EAX,0xffffffff
0040c868  eb19                 JMP 0x0040c883
0040c86a  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040c86e  7511                 JNZ 0x0040c881
0040c870  f6450c08             TEST byte ptr [EBP + 0xc],0x8
0040c874  740b                 JZ 0x0040c881
0040c876  8b07                 MOV EAX,dword ptr [EDI]
0040c878  804c300420           OR byte ptr [EAX + ESI*0x1 + 0x4],0x20
0040c87d  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040c881  8bc3                 MOV EAX,EBX
0040c883  5f                   POP EDI
0040c884  5e                   POP ESI
0040c885  5b                   POP EBX
0040c886  c9                   LEAVE
0040c887  c3                   RET

; ==== FUNCTION FUN_0040c888 entry=0040c888 sig=undefined4 __cdecl FUN_0040c888(LPCSTR param_1, LPCSTR param_2)
0040c888  ff742408             PUSH dword ptr [ESP + 0x8]
0040c88c  ff742408             PUSH dword ptr [ESP + 0x8]
0040c890  ff1500024100         CALL dword ptr [0x00410200]
0040c896  85c0                 TEST EAX,EAX
0040c898  7508                 JNZ 0x0040c8a2
0040c89a  ff1524024100         CALL dword ptr [0x00410224]
0040c8a0  eb02                 JMP 0x0040c8a4
0040c8a2  33c0                 XOR EAX,EAX
0040c8a4  85c0                 TEST EAX,EAX
0040c8a6  740b                 JZ 0x0040c8b3
0040c8a8  50                   PUSH EAX
0040c8a9  e8ea010000           CALL 0x0040ca98
0040c8ae  59                   POP ECX
0040c8af  83c8ff               OR EAX,0xffffffff
0040c8b2  c3                   RET
0040c8b3  33c0                 XOR EAX,EAX
0040c8b5  c3                   RET

; ==== FUNCTION _malloc entry=0040c8b6 sig=void * __cdecl _malloc(size_t _Size)
0040c8b6  ff355c354100         PUSH dword ptr [0x0041355c]
0040c8bc  ff742408             PUSH dword ptr [ESP + 0x8]
0040c8c0  e803000000           CALL 0x0040c8c8
0040c8c5  59                   POP ECX
0040c8c6  59                   POP ECX
0040c8c7  c3                   RET

; ==== FUNCTION __nh_malloc entry=0040c8c8 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
0040c8c8  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
0040c8cd  7722                 JA 0x0040c8f1
0040c8cf  ff742404             PUSH dword ptr [ESP + 0x4]
0040c8d3  e81c000000           CALL 0x0040c8f4
0040c8d8  85c0                 TEST EAX,EAX
0040c8da  59                   POP ECX
0040c8db  7516                 JNZ 0x0040c8f3
0040c8dd  39442408             CMP dword ptr [ESP + 0x8],EAX
0040c8e1  7410                 JZ 0x0040c8f3
0040c8e3  ff742404             PUSH dword ptr [ESP + 0x4]
0040c8e7  e879100000           CALL 0x0040d965
0040c8ec  85c0                 TEST EAX,EAX
0040c8ee  59                   POP ECX
0040c8ef  75de                 JNZ 0x0040c8cf
0040c8f1  33c0                 XOR EAX,EAX
0040c8f3  c3                   RET

; ==== FUNCTION FUN_0040c8f4 entry=0040c8f4 sig=undefined __cdecl FUN_0040c8f4(uint * param_1)
0040c8f4  56                   PUSH ESI
0040c8f5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040c8f9  3b35ac324100         CMP ESI,dword ptr [0x004132ac]
0040c8ff  770b                 JA 0x0040c90c
0040c901  56                   PUSH ESI
0040c902  e849140000           CALL 0x0040dd50
0040c907  85c0                 TEST EAX,EAX
0040c909  59                   POP ECX
0040c90a  751c                 JNZ 0x0040c928
0040c90c  85f6                 TEST ESI,ESI
0040c90e  7503                 JNZ 0x0040c913
0040c910  6a01                 PUSH 0x1
0040c912  5e                   POP ESI
0040c913  83c60f               ADD ESI,0xf
0040c916  83e6f0               AND ESI,0xfffffff0
0040c919  56                   PUSH ESI
0040c91a  6a00                 PUSH 0x0
0040c91c  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040c922  ff15fc014100         CALL dword ptr [0x004101fc]
0040c928  5e                   POP ESI
0040c929  c3                   RET

; ==== FUNCTION FUN_0040c92a entry=0040c92a sig=undefined __cdecl FUN_0040c92a(LPVOID param_1)
0040c92a  56                   PUSH ESI
0040c92b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040c92f  85f6                 TEST ESI,ESI
0040c931  7424                 JZ 0x0040c957
0040c933  56                   PUSH ESI
0040c934  e8c1100000           CALL 0x0040d9fa
0040c939  59                   POP ECX
0040c93a  85c0                 TEST EAX,EAX
0040c93c  56                   PUSH ESI
0040c93d  740a                 JZ 0x0040c949
0040c93f  50                   PUSH EAX
0040c940  e8e0100000           CALL 0x0040da25
0040c945  59                   POP ECX
0040c946  59                   POP ECX
0040c947  5e                   POP ESI
0040c948  c3                   RET
0040c949  6a00                 PUSH 0x0
0040c94b  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040c951  ff15f8014100         CALL dword ptr [0x004101f8]
0040c957  5e                   POP ESI
0040c958  c3                   RET

; ==== FUNCTION entry entry=0040c959 sig=undefined __stdcall entry(void)
0040c959  55                   PUSH EBP
0040c95a  8bec                 MOV EBP,ESP
0040c95c  6aff                 PUSH -0x1
0040c95e  68e8074100           PUSH 0x4107e8
0040c963  6814e94000           PUSH 0x40e914
0040c968  64a100000000         MOV EAX,FS:[0x0]
0040c96e  50                   PUSH EAX
0040c96f  64892500000000       MOV dword ptr FS:[0x0],ESP
0040c976  83ec58               SUB ESP,0x58
0040c979  53                   PUSH EBX
0040c97a  56                   PUSH ESI
0040c97b  57                   PUSH EDI
0040c97c  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040c97f  ff15e8014100         CALL dword ptr [0x004101e8]
0040c985  33d2                 XOR EDX,EDX
0040c987  8ad4                 MOV DL,AH
0040c989  8915fc344100         MOV dword ptr [0x004134fc],EDX
0040c98f  8bc8                 MOV ECX,EAX
0040c991  81e1ff000000         AND ECX,0xff
0040c997  890df8344100         MOV dword ptr [0x004134f8],ECX
0040c99d  c1e108               SHL ECX,0x8
0040c9a0  03ca                 ADD ECX,EDX
0040c9a2  890df4344100         MOV dword ptr [0x004134f4],ECX
0040c9a8  c1e810               SHR EAX,0x10
0040c9ab  a3f0344100           MOV [0x004134f0],EAX
0040c9b0  33f6                 XOR ESI,ESI
0040c9b2  56                   PUSH ESI
0040c9b3  e8c80f0000           CALL 0x0040d980
0040c9b8  59                   POP ECX
0040c9b9  85c0                 TEST EAX,EAX
0040c9bb  7508                 JNZ 0x0040c9c5
0040c9bd  6a1c                 PUSH 0x1c
0040c9bf  e8b0000000           CALL 0x0040ca74
0040c9c4  59                   POP ECX
0040c9c5  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040c9c8  e83a090000           CALL 0x0040d307
0040c9cd  ff15ec014100         CALL dword ptr [0x004101ec]
0040c9d3  a3183f4100           MOV [0x00413f18],EAX
0040c9d8  e80a1d0000           CALL 0x0040e6e7
0040c9dd  a3d8344100           MOV [0x004134d8],EAX
0040c9e2  e8b31a0000           CALL 0x0040e49a
0040c9e7  e8f5190000           CALL 0x0040e3e1
0040c9ec  e87f020000           CALL 0x0040cc70
0040c9f1  8975d0               MOV dword ptr [EBP + -0x30],ESI
0040c9f4  8d45a4               LEA EAX,[EBP + -0x5c]
0040c9f7  50                   PUSH EAX
0040c9f8  ff15f0014100         CALL dword ptr [0x004101f0]
0040c9fe  e886190000           CALL 0x0040e389
0040ca03  89459c               MOV dword ptr [EBP + -0x64],EAX
0040ca06  f645d001             TEST byte ptr [EBP + -0x30],0x1
0040ca0a  7406                 JZ 0x0040ca12
0040ca0c  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
0040ca10  eb03                 JMP 0x0040ca15
0040ca12  6a0a                 PUSH 0xa
0040ca14  58                   POP EAX
0040ca15  50                   PUSH EAX
0040ca16  ff759c               PUSH dword ptr [EBP + -0x64]
0040ca19  56                   PUSH ESI
0040ca1a  56                   PUSH ESI
0040ca1b  ff15f4014100         CALL dword ptr [0x004101f4]
0040ca21  50                   PUSH EAX
0040ca22  e8d945ffff           CALL 0x00401000
0040ca27  8945a0               MOV dword ptr [EBP + -0x60],EAX
0040ca2a  50                   PUSH EAX
0040ca2b  e86d020000           CALL 0x0040cc9d
0040ca30  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040ca33  8b08                 MOV ECX,dword ptr [EAX]
0040ca35  8b09                 MOV ECX,dword ptr [ECX]
0040ca37  894d98               MOV dword ptr [EBP + -0x68],ECX
0040ca3a  50                   PUSH EAX
0040ca3b  51                   PUSH ECX
0040ca3c  e8c4170000           CALL 0x0040e205
0040ca41  59                   POP ECX
0040ca42  59                   POP ECX
0040ca43  c3                   RET

; ==== FUNCTION FUN_0040ca44 entry=0040ca44 sig=undefined __stdcall FUN_0040ca44(void)
0040ca44  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040ca47  ff7598               PUSH dword ptr [EBP + -0x68]
0040ca4a  e85f020000           CALL 0x0040ccae

; ==== FUNCTION FUN_0040ca4f entry=0040ca4f sig=undefined __cdecl FUN_0040ca4f(DWORD param_1)
0040ca4f  833de034410001       CMP dword ptr [0x004134e0],0x1
0040ca56  7505                 JNZ 0x0040ca5d
0040ca58  e88f1f0000           CALL 0x0040e9ec
0040ca5d  ff742404             PUSH dword ptr [ESP + 0x4]
0040ca61  e8bf1f0000           CALL 0x0040ea25
0040ca66  68ff000000           PUSH 0xff
0040ca6b  ff1530314100         CALL dword ptr [0x00413130]
0040ca71  59                   POP ECX
0040ca72  59                   POP ECX
0040ca73  c3                   RET

; ==== FUNCTION FUN_0040ca74 entry=0040ca74 sig=undefined __cdecl FUN_0040ca74(DWORD param_1)
0040ca74  833de034410001       CMP dword ptr [0x004134e0],0x1
0040ca7b  7505                 JNZ 0x0040ca82
0040ca7d  e86a1f0000           CALL 0x0040e9ec
0040ca82  ff742404             PUSH dword ptr [ESP + 0x4]
0040ca86  e89a1f0000           CALL 0x0040ea25
0040ca8b  59                   POP ECX
0040ca8c  68ff000000           PUSH 0xff
0040ca91  ff15e4014100         CALL dword ptr [0x004101e4]
0040ca97  c3                   RET

; ==== FUNCTION FUN_0040ca98 entry=0040ca98 sig=undefined __cdecl FUN_0040ca98(uint param_1)
0040ca98  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040ca9c  33d2                 XOR EDX,EDX
0040ca9e  890de8344100         MOV dword ptr [0x004134e8],ECX
0040caa4  b838314100           MOV EAX,0x413138
0040caa9  3b08                 CMP ECX,dword ptr [EAX]
0040caab  7420                 JZ 0x0040cacd
0040caad  83c008               ADD EAX,0x8
0040cab0  42                   INC EDX
0040cab1  3da0324100           CMP EAX,0x4132a0
0040cab6  7cf1                 JL 0x0040caa9
0040cab8  83f913               CMP ECX,0x13
0040cabb  721d                 JC 0x0040cada
0040cabd  83f924               CMP ECX,0x24
0040cac0  7718                 JA 0x0040cada
0040cac2  c705e43441000d000000 MOV dword ptr [0x004134e4],0xd
0040cacc  c3                   RET
0040cacd  8b04d53c314100       MOV EAX,dword ptr [EDX*0x8 + 0x41313c]
0040cad4  a3e4344100           MOV [0x004134e4],EAX
0040cad9  c3                   RET
0040cada  81f9bc000000         CMP ECX,0xbc
0040cae0  7212                 JC 0x0040caf4
0040cae2  81f9ca000000         CMP ECX,0xca
0040cae8  c705e434410008000000 MOV dword ptr [0x004134e4],0x8
0040caf2  760a                 JBE 0x0040cafe
0040caf4  c705e434410016000000 MOV dword ptr [0x004134e4],0x16
0040cafe  c3                   RET

; ==== FUNCTION FUN_0040caff entry=0040caff sig=uint __cdecl FUN_0040caff(uint param_1)
0040caff  55                   PUSH EBP
0040cb00  8bec                 MOV EBP,ESP
0040cb02  51                   PUSH ECX
0040cb03  53                   PUSH EBX
0040cb04  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040cb07  81fbff000000         CMP EBX,0xff
0040cb0d  7651                 JBE 0x0040cb60
0040cb0f  8bc3                 MOV EAX,EBX
0040cb11  885d0b               MOV byte ptr [EBP + 0xb],BL
0040cb14  c1e808               SHR EAX,0x8
0040cb17  88450a               MOV byte ptr [EBP + 0xa],AL
0040cb1a  0fb6c0               MOVZX EAX,AL
0040cb1d  f680c13c410004       TEST byte ptr [EAX + 0x413cc1],0x4
0040cb24  744f                 JZ 0x0040cb75
0040cb26  6a01                 PUSH 0x1
0040cb28  8d45fc               LEA EAX,[EBP + -0x4]
0040cb2b  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040cb31  6a02                 PUSH 0x2
0040cb33  50                   PUSH EAX
0040cb34  8d450a               LEA EAX,[EBP + 0xa]
0040cb37  6a02                 PUSH 0x2
0040cb39  50                   PUSH EAX
0040cb3a  6800020000           PUSH 0x200
0040cb3f  ff35c43d4100         PUSH dword ptr [0x00413dc4]
0040cb45  e828020000           CALL 0x0040cd72
0040cb4a  83c420               ADD ESP,0x20
0040cb4d  85c0                 TEST EAX,EAX
0040cb4f  7424                 JZ 0x0040cb75
0040cb51  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
0040cb55  0fb64dfd             MOVZX ECX,byte ptr [EBP + -0x3]
0040cb59  c1e008               SHL EAX,0x8
0040cb5c  03c1                 ADD EAX,ECX
0040cb5e  eb17                 JMP 0x0040cb77
0040cb60  8a83c13c4100         MOV AL,byte ptr [EBX + 0x413cc1]
0040cb66  2420                 AND AL,0x20
0040cb68  3c20                 CMP AL,0x20
0040cb6a  7509                 JNZ 0x0040cb75
0040cb6c  0fb683c03b4100       MOVZX EAX,byte ptr [EBX + 0x413bc0]
0040cb73  eb02                 JMP 0x0040cb77
0040cb75  8bc3                 MOV EAX,EBX
0040cb77  5b                   POP EBX
0040cb78  c9                   LEAVE
0040cb79  c3                   RET
; undefined 6 bytes at 0040cb7a

; ==== FUNCTION FUN_0040cb80 entry=0040cb80 sig=uint * __cdecl FUN_0040cb80(uint * param_1, uint * param_2)
0040cb80  57                   PUSH EDI
0040cb81  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040cb85  eb6a                 JMP 0x0040cbf1

; ==== FUNCTION FUN_0040cb87 entry=0040cb87 sig=uint * __stdcall FUN_0040cb87(uint * param_1, uint * param_2)
0040cb87  8da42400000000       LEA ESP,[ESP]
0040cb8e  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_0040cb90 entry=0040cb90 sig=uint * __cdecl FUN_0040cb90(uint * param_1, uint * param_2)
0040cb90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040cb94  57                   PUSH EDI
0040cb95  f7c103000000         TEST ECX,0x3
0040cb9b  740f                 JZ 0x0040cbac
0040cb9d  8a01                 MOV AL,byte ptr [ECX]
0040cb9f  41                   INC ECX
0040cba0  84c0                 TEST AL,AL
0040cba2  743b                 JZ 0x0040cbdf
0040cba4  f7c103000000         TEST ECX,0x3
0040cbaa  75f1                 JNZ 0x0040cb9d
0040cbac  8b01                 MOV EAX,dword ptr [ECX]
0040cbae  bafffefe7e           MOV EDX,0x7efefeff
0040cbb3  03d0                 ADD EDX,EAX
0040cbb5  83f0ff               XOR EAX,0xffffffff
0040cbb8  33c2                 XOR EAX,EDX
0040cbba  83c104               ADD ECX,0x4
0040cbbd  a900010181           TEST EAX,0x81010100
0040cbc2  74e8                 JZ 0x0040cbac
0040cbc4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040cbc7  84c0                 TEST AL,AL
0040cbc9  7423                 JZ 0x0040cbee
0040cbcb  84e4                 TEST AH,AH
0040cbcd  741a                 JZ 0x0040cbe9
0040cbcf  a90000ff00           TEST EAX,0xff0000
0040cbd4  740e                 JZ 0x0040cbe4
0040cbd6  a9000000ff           TEST EAX,0xff000000
0040cbdb  7402                 JZ 0x0040cbdf
0040cbdd  ebcd                 JMP 0x0040cbac
0040cbdf  8d79ff               LEA EDI,[ECX + -0x1]
0040cbe2  eb0d                 JMP 0x0040cbf1
0040cbe4  8d79fe               LEA EDI,[ECX + -0x2]
0040cbe7  eb08                 JMP 0x0040cbf1
0040cbe9  8d79fd               LEA EDI,[ECX + -0x3]
0040cbec  eb03                 JMP 0x0040cbf1
0040cbee  8d79fc               LEA EDI,[ECX + -0x4]
0040cbf1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040cbf5  f7c103000000         TEST ECX,0x3
0040cbfb  7419                 JZ 0x0040cc16
0040cbfd  8a11                 MOV DL,byte ptr [ECX]
0040cbff  41                   INC ECX
0040cc00  84d2                 TEST DL,DL
0040cc02  7464                 JZ 0x0040cc68
0040cc04  8817                 MOV byte ptr [EDI],DL
0040cc06  47                   INC EDI
0040cc07  f7c103000000         TEST ECX,0x3
0040cc0d  75ee                 JNZ 0x0040cbfd
0040cc0f  eb05                 JMP 0x0040cc16
0040cc11  8917                 MOV dword ptr [EDI],EDX
0040cc13  83c704               ADD EDI,0x4
0040cc16  bafffefe7e           MOV EDX,0x7efefeff
0040cc1b  8b01                 MOV EAX,dword ptr [ECX]
0040cc1d  03d0                 ADD EDX,EAX
0040cc1f  83f0ff               XOR EAX,0xffffffff
0040cc22  33c2                 XOR EAX,EDX
0040cc24  8b11                 MOV EDX,dword ptr [ECX]
0040cc26  83c104               ADD ECX,0x4
0040cc29  a900010181           TEST EAX,0x81010100
0040cc2e  74e1                 JZ 0x0040cc11
0040cc30  84d2                 TEST DL,DL
0040cc32  7434                 JZ 0x0040cc68
0040cc34  84f6                 TEST DH,DH
0040cc36  7427                 JZ 0x0040cc5f
0040cc38  f7c20000ff00         TEST EDX,0xff0000
0040cc3e  7412                 JZ 0x0040cc52
0040cc40  f7c2000000ff         TEST EDX,0xff000000
0040cc46  7402                 JZ 0x0040cc4a
0040cc48  ebc7                 JMP 0x0040cc11
0040cc4a  8917                 MOV dword ptr [EDI],EDX
0040cc4c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cc50  5f                   POP EDI
0040cc51  c3                   RET
0040cc52  668917               MOV word ptr [EDI],DX
0040cc55  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cc59  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040cc5d  5f                   POP EDI
0040cc5e  c3                   RET
0040cc5f  668917               MOV word ptr [EDI],DX
0040cc62  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cc66  5f                   POP EDI
0040cc67  c3                   RET
0040cc68  8817                 MOV byte ptr [EDI],DL
0040cc6a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cc6e  5f                   POP EDI
0040cc6f  c3                   RET

; ==== FUNCTION FUN_0040cc70 entry=0040cc70 sig=undefined __stdcall FUN_0040cc70(void)
0040cc70  a1143f4100           MOV EAX,[0x00413f14]
0040cc75  85c0                 TEST EAX,EAX
0040cc77  7402                 JZ 0x0040cc7b
0040cc79  ffd0                 CALL EAX
0040cc7b  6810204100           PUSH 0x412010
0040cc80  6808204100           PUSH 0x412008
0040cc85  e8ce000000           CALL 0x0040cd58
0040cc8a  6804204100           PUSH 0x412004
0040cc8f  6800204100           PUSH 0x412000
0040cc94  e8bf000000           CALL 0x0040cd58
0040cc99  83c410               ADD ESP,0x10
0040cc9c  c3                   RET

; ==== FUNCTION FUN_0040cc9d entry=0040cc9d sig=undefined __cdecl FUN_0040cc9d(UINT param_1)
0040cc9d  6a00                 PUSH 0x0
0040cc9f  6a00                 PUSH 0x0
0040cca1  ff74240c             PUSH dword ptr [ESP + 0xc]
0040cca5  e815000000           CALL 0x0040ccbf
0040ccaa  83c40c               ADD ESP,0xc
0040ccad  c3                   RET

; ==== FUNCTION __exit entry=0040ccae sig=noreturn void __cdecl __exit(int _Code)
0040ccae  6a00                 PUSH 0x0
0040ccb0  6a01                 PUSH 0x1
0040ccb2  ff74240c             PUSH dword ptr [ESP + 0xc]
0040ccb6  e804000000           CALL 0x0040ccbf
0040ccbb  83c40c               ADD ESP,0xc
0040ccbe  c3                   RET

; ==== FUNCTION FUN_0040ccbf entry=0040ccbf sig=undefined __cdecl FUN_0040ccbf(UINT param_1, int param_2, int param_3)
0040ccbf  57                   PUSH EDI
0040ccc0  6a01                 PUSH 0x1
0040ccc2  5f                   POP EDI
0040ccc3  393d2c354100         CMP dword ptr [0x0041352c],EDI
0040ccc9  7511                 JNZ 0x0040ccdc
0040cccb  ff742408             PUSH dword ptr [ESP + 0x8]
0040cccf  ff15dc014100         CALL dword ptr [0x004101dc]
0040ccd5  50                   PUSH EAX
0040ccd6  ff15e0014100         CALL dword ptr [0x004101e0]
0040ccdc  837c240c00           CMP dword ptr [ESP + 0xc],0x0
0040cce1  53                   PUSH EBX
0040cce2  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040cce6  893d28354100         MOV dword ptr [0x00413528],EDI
0040ccec  881d24354100         MOV byte ptr [0x00413524],BL
0040ccf2  753c                 JNZ 0x0040cd30
0040ccf4  a1103f4100           MOV EAX,[0x00413f10]
0040ccf9  85c0                 TEST EAX,EAX
0040ccfb  7422                 JZ 0x0040cd1f
0040ccfd  8b0d0c3f4100         MOV ECX,dword ptr [0x00413f0c]
0040cd03  56                   PUSH ESI
0040cd04  8d71fc               LEA ESI,[ECX + -0x4]
0040cd07  3bf0                 CMP ESI,EAX
0040cd09  7213                 JC 0x0040cd1e
0040cd0b  8b06                 MOV EAX,dword ptr [ESI]
0040cd0d  85c0                 TEST EAX,EAX
0040cd0f  7402                 JZ 0x0040cd13
0040cd11  ffd0                 CALL EAX
0040cd13  83ee04               SUB ESI,0x4
0040cd16  3b35103f4100         CMP ESI,dword ptr [0x00413f10]
0040cd1c  73ed                 JNC 0x0040cd0b
0040cd1e  5e                   POP ESI
0040cd1f  6818204100           PUSH 0x412018
0040cd24  6814204100           PUSH 0x412014
0040cd29  e82a000000           CALL 0x0040cd58
0040cd2e  59                   POP ECX
0040cd2f  59                   POP ECX
0040cd30  6820204100           PUSH 0x412020
0040cd35  681c204100           PUSH 0x41201c
0040cd3a  e819000000           CALL 0x0040cd58
0040cd3f  59                   POP ECX
0040cd40  59                   POP ECX
0040cd41  85db                 TEST EBX,EBX
0040cd43  5b                   POP EBX
0040cd44  7510                 JNZ 0x0040cd56
0040cd46  ff742408             PUSH dword ptr [ESP + 0x8]
0040cd4a  893d2c354100         MOV dword ptr [0x0041352c],EDI
0040cd50  ff15e4014100         CALL dword ptr [0x004101e4]
0040cd56  5f                   POP EDI
0040cd57  c3                   RET

; ==== FUNCTION FUN_0040cd58 entry=0040cd58 sig=undefined __cdecl FUN_0040cd58(undefined4 * param_1, undefined4 * param_2)
0040cd58  56                   PUSH ESI
0040cd59  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040cd5d  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
0040cd61  730d                 JNC 0x0040cd70
0040cd63  8b06                 MOV EAX,dword ptr [ESI]
0040cd65  85c0                 TEST EAX,EAX
0040cd67  7402                 JZ 0x0040cd6b
0040cd69  ffd0                 CALL EAX
0040cd6b  83c604               ADD ESI,0x4
0040cd6e  ebed                 JMP 0x0040cd5d
0040cd70  5e                   POP ESI
0040cd71  c3                   RET

; ==== FUNCTION FUN_0040cd72 entry=0040cd72 sig=int __cdecl FUN_0040cd72(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
0040cd72  55                   PUSH EBP
0040cd73  8bec                 MOV EBP,ESP
0040cd75  6aff                 PUSH -0x1
0040cd77  6800084100           PUSH 0x410800
0040cd7c  6814e94000           PUSH 0x40e914
0040cd81  64a100000000         MOV EAX,FS:[0x0]
0040cd87  50                   PUSH EAX
0040cd88  64892500000000       MOV dword ptr FS:[0x0],ESP
0040cd8f  83ec1c               SUB ESP,0x1c
0040cd92  53                   PUSH EBX
0040cd93  56                   PUSH ESI
0040cd94  57                   PUSH EDI
0040cd95  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040cd98  33ff                 XOR EDI,EDI
0040cd9a  393d30354100         CMP dword ptr [0x00413530],EDI
0040cda0  7546                 JNZ 0x0040cde8
0040cda2  57                   PUSH EDI
0040cda3  57                   PUSH EDI
0040cda4  6a01                 PUSH 0x1
0040cda6  5b                   POP EBX
0040cda7  53                   PUSH EBX
0040cda8  68f8074100           PUSH 0x4107f8
0040cdad  be00010000           MOV ESI,0x100
0040cdb2  56                   PUSH ESI
0040cdb3  57                   PUSH EDI
0040cdb4  ff15d0014100         CALL dword ptr [0x004101d0]
0040cdba  85c0                 TEST EAX,EAX
0040cdbc  7408                 JZ 0x0040cdc6
0040cdbe  891d30354100         MOV dword ptr [0x00413530],EBX
0040cdc4  eb22                 JMP 0x0040cde8
0040cdc6  57                   PUSH EDI
0040cdc7  57                   PUSH EDI
0040cdc8  53                   PUSH EBX
0040cdc9  68f4074100           PUSH 0x4107f4
0040cdce  56                   PUSH ESI
0040cdcf  57                   PUSH EDI
0040cdd0  ff15d4014100         CALL dword ptr [0x004101d4]
0040cdd6  85c0                 TEST EAX,EAX
0040cdd8  0f8422010000         JZ 0x0040cf00
0040cdde  c7053035410002000000 MOV dword ptr [0x00413530],0x2
0040cde8  397d14               CMP dword ptr [EBP + 0x14],EDI
0040cdeb  7e10                 JLE 0x0040cdfd
0040cded  ff7514               PUSH dword ptr [EBP + 0x14]
0040cdf0  ff7510               PUSH dword ptr [EBP + 0x10]
0040cdf3  e89e010000           CALL 0x0040cf96
0040cdf8  59                   POP ECX
0040cdf9  59                   POP ECX
0040cdfa  894514               MOV dword ptr [EBP + 0x14],EAX
0040cdfd  a130354100           MOV EAX,[0x00413530]
0040ce02  83f802               CMP EAX,0x2
0040ce05  751d                 JNZ 0x0040ce24
0040ce07  ff751c               PUSH dword ptr [EBP + 0x1c]
0040ce0a  ff7518               PUSH dword ptr [EBP + 0x18]
0040ce0d  ff7514               PUSH dword ptr [EBP + 0x14]
0040ce10  ff7510               PUSH dword ptr [EBP + 0x10]
0040ce13  ff750c               PUSH dword ptr [EBP + 0xc]
0040ce16  ff7508               PUSH dword ptr [EBP + 0x8]
0040ce19  ff15d4014100         CALL dword ptr [0x004101d4]
0040ce1f  e9de000000           JMP 0x0040cf02
0040ce24  83f801               CMP EAX,0x1
0040ce27  0f85d3000000         JNZ 0x0040cf00
0040ce2d  397d20               CMP dword ptr [EBP + 0x20],EDI
0040ce30  7508                 JNZ 0x0040ce3a
0040ce32  a14c354100           MOV EAX,[0x0041354c]
0040ce37  894520               MOV dword ptr [EBP + 0x20],EAX
0040ce3a  57                   PUSH EDI
0040ce3b  57                   PUSH EDI
0040ce3c  ff7514               PUSH dword ptr [EBP + 0x14]
0040ce3f  ff7510               PUSH dword ptr [EBP + 0x10]
0040ce42  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040ce45  f7d8                 NEG EAX
0040ce47  1bc0                 SBB EAX,EAX
0040ce49  83e008               AND EAX,0x8
0040ce4c  40                   INC EAX
0040ce4d  50                   PUSH EAX
0040ce4e  ff7520               PUSH dword ptr [EBP + 0x20]
0040ce51  ff153c014100         CALL dword ptr [0x0041013c]
0040ce57  8bd8                 MOV EBX,EAX
0040ce59  895de4               MOV dword ptr [EBP + -0x1c],EBX
0040ce5c  3bdf                 CMP EBX,EDI
0040ce5e  0f849c000000         JZ 0x0040cf00
0040ce64  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040ce67  8d041b               LEA EAX,[EBX + EBX*0x1]
0040ce6a  83c003               ADD EAX,0x3
0040ce6d  24fc                 AND AL,0xfc
0040ce6f  e81cf5ffff           CALL 0x0040c390
0040ce74  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040ce77  8bc4                 MOV EAX,ESP
0040ce79  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040ce7c  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040ce80  eb13                 JMP 0x0040ce95

; ==== FUNCTION FUN_0040ce82 entry=0040ce82 sig=undefined4 __stdcall FUN_0040ce82(void)
0040ce82  6a01                 PUSH 0x1
0040ce84  58                   POP EAX
0040ce85  c3                   RET

; ==== FUNCTION FUN_0040ce86 entry=0040ce86 sig=undefined FUN_0040ce86(void)
0040ce86  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040ce89  33ff                 XOR EDI,EDI
0040ce8b  897ddc               MOV dword ptr [EBP + -0x24],EDI
0040ce8e  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040ce92  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
0040ce95  397ddc               CMP dword ptr [EBP + -0x24],EDI
0040ce98  7466                 JZ 0x0040cf00
0040ce9a  53                   PUSH EBX
0040ce9b  ff75dc               PUSH dword ptr [EBP + -0x24]
0040ce9e  ff7514               PUSH dword ptr [EBP + 0x14]
0040cea1  ff7510               PUSH dword ptr [EBP + 0x10]
0040cea4  6a01                 PUSH 0x1
0040cea6  ff7520               PUSH dword ptr [EBP + 0x20]
0040cea9  ff153c014100         CALL dword ptr [0x0041013c]
0040ceaf  85c0                 TEST EAX,EAX
0040ceb1  744d                 JZ 0x0040cf00
0040ceb3  57                   PUSH EDI
0040ceb4  57                   PUSH EDI
0040ceb5  53                   PUSH EBX
0040ceb6  ff75dc               PUSH dword ptr [EBP + -0x24]
0040ceb9  ff750c               PUSH dword ptr [EBP + 0xc]
0040cebc  ff7508               PUSH dword ptr [EBP + 0x8]
0040cebf  ff15d0014100         CALL dword ptr [0x004101d0]
0040cec5  8bf0                 MOV ESI,EAX
0040cec7  8975d8               MOV dword ptr [EBP + -0x28],ESI
0040ceca  3bf7                 CMP ESI,EDI
0040cecc  7432                 JZ 0x0040cf00
0040cece  f6450d04             TEST byte ptr [EBP + 0xd],0x4
0040ced2  7440                 JZ 0x0040cf14
0040ced4  397d1c               CMP dword ptr [EBP + 0x1c],EDI
0040ced7  0f84b2000000         JZ 0x0040cf8f
0040cedd  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040cee0  7f1e                 JG 0x0040cf00
0040cee2  ff751c               PUSH dword ptr [EBP + 0x1c]
0040cee5  ff7518               PUSH dword ptr [EBP + 0x18]
0040cee8  53                   PUSH EBX
0040cee9  ff75dc               PUSH dword ptr [EBP + -0x24]
0040ceec  ff750c               PUSH dword ptr [EBP + 0xc]
0040ceef  ff7508               PUSH dword ptr [EBP + 0x8]
0040cef2  ff15d0014100         CALL dword ptr [0x004101d0]
0040cef8  85c0                 TEST EAX,EAX
0040cefa  0f858f000000         JNZ 0x0040cf8f
0040cf00  33c0                 XOR EAX,EAX
0040cf02  8d65c8               LEA ESP,[EBP + -0x38]
0040cf05  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040cf08  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040cf0f  5f                   POP EDI
0040cf10  5e                   POP ESI
0040cf11  5b                   POP EBX
0040cf12  c9                   LEAVE
0040cf13  c3                   RET
0040cf14  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040cf1b  8d0436               LEA EAX,[ESI + ESI*0x1]
0040cf1e  83c003               ADD EAX,0x3
0040cf21  24fc                 AND AL,0xfc
0040cf23  e868f4ffff           CALL 0x0040c390
0040cf28  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040cf2b  8bdc                 MOV EBX,ESP
0040cf2d  895de0               MOV dword ptr [EBP + -0x20],EBX
0040cf30  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040cf34  eb12                 JMP 0x0040cf48

; ==== FUNCTION FUN_0040cf36 entry=0040cf36 sig=undefined4 __stdcall FUN_0040cf36(void)
0040cf36  6a01                 PUSH 0x1
0040cf38  58                   POP EAX
0040cf39  c3                   RET

; ==== FUNCTION FUN_0040cf3a entry=0040cf3a sig=undefined FUN_0040cf3a(void)
0040cf3a  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040cf3d  33ff                 XOR EDI,EDI
0040cf3f  33db                 XOR EBX,EBX
0040cf41  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040cf45  8b75d8               MOV ESI,dword ptr [EBP + -0x28]
0040cf48  3bdf                 CMP EBX,EDI
0040cf4a  74b4                 JZ 0x0040cf00
0040cf4c  56                   PUSH ESI
0040cf4d  53                   PUSH EBX
0040cf4e  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040cf51  ff75dc               PUSH dword ptr [EBP + -0x24]
0040cf54  ff750c               PUSH dword ptr [EBP + 0xc]
0040cf57  ff7508               PUSH dword ptr [EBP + 0x8]
0040cf5a  ff15d0014100         CALL dword ptr [0x004101d0]
0040cf60  85c0                 TEST EAX,EAX
0040cf62  749c                 JZ 0x0040cf00
0040cf64  397d1c               CMP dword ptr [EBP + 0x1c],EDI
0040cf67  57                   PUSH EDI
0040cf68  57                   PUSH EDI
0040cf69  7504                 JNZ 0x0040cf6f
0040cf6b  57                   PUSH EDI
0040cf6c  57                   PUSH EDI
0040cf6d  eb06                 JMP 0x0040cf75
0040cf6f  ff751c               PUSH dword ptr [EBP + 0x1c]
0040cf72  ff7518               PUSH dword ptr [EBP + 0x18]
0040cf75  56                   PUSH ESI
0040cf76  53                   PUSH EBX
0040cf77  6820020000           PUSH 0x220
0040cf7c  ff7520               PUSH dword ptr [EBP + 0x20]
0040cf7f  ff15d8014100         CALL dword ptr [0x004101d8]
0040cf85  8bf0                 MOV ESI,EAX
0040cf87  3bf7                 CMP ESI,EDI
0040cf89  0f8471ffffff         JZ 0x0040cf00
0040cf8f  8bc6                 MOV EAX,ESI
0040cf91  e96cffffff           JMP 0x0040cf02

; ==== FUNCTION FUN_0040cf96 entry=0040cf96 sig=int __cdecl FUN_0040cf96(char * param_1, int param_2)
0040cf96  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040cf9a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040cf9e  85d2                 TEST EDX,EDX
0040cfa0  56                   PUSH ESI
0040cfa1  8d4aff               LEA ECX,[EDX + -0x1]
0040cfa4  740d                 JZ 0x0040cfb3
0040cfa6  803800               CMP byte ptr [EAX],0x0
0040cfa9  7408                 JZ 0x0040cfb3
0040cfab  40                   INC EAX
0040cfac  8bf1                 MOV ESI,ECX
0040cfae  49                   DEC ECX
0040cfaf  85f6                 TEST ESI,ESI
0040cfb1  75f3                 JNZ 0x0040cfa6
0040cfb3  803800               CMP byte ptr [EAX],0x0
0040cfb6  5e                   POP ESI
0040cfb7  7505                 JNZ 0x0040cfbe
0040cfb9  2b442404             SUB EAX,dword ptr [ESP + 0x4]
0040cfbd  c3                   RET
0040cfbe  8bc2                 MOV EAX,EDX
0040cfc0  c3                   RET

; ==== FUNCTION FUN_0040cfc1 entry=0040cfc1 sig=BOOL __cdecl FUN_0040cfc1(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040cfc1  55                   PUSH EBP
0040cfc2  8bec                 MOV EBP,ESP
0040cfc4  6aff                 PUSH -0x1
0040cfc6  6818084100           PUSH 0x410818
0040cfcb  6814e94000           PUSH 0x40e914
0040cfd0  64a100000000         MOV EAX,FS:[0x0]
0040cfd6  50                   PUSH EAX
0040cfd7  64892500000000       MOV dword ptr FS:[0x0],ESP
0040cfde  83ec18               SUB ESP,0x18
0040cfe1  53                   PUSH EBX
0040cfe2  56                   PUSH ESI
0040cfe3  57                   PUSH EDI
0040cfe4  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040cfe7  a154354100           MOV EAX,[0x00413554]
0040cfec  33db                 XOR EBX,EBX
0040cfee  3bc3                 CMP EAX,EBX
0040cff0  753e                 JNZ 0x0040d030
0040cff2  8d45e4               LEA EAX,[EBP + -0x1c]
0040cff5  50                   PUSH EAX
0040cff6  6a01                 PUSH 0x1
0040cff8  5e                   POP ESI
0040cff9  56                   PUSH ESI
0040cffa  68f8074100           PUSH 0x4107f8
0040cfff  56                   PUSH ESI
0040d000  ff15c8014100         CALL dword ptr [0x004101c8]
0040d006  85c0                 TEST EAX,EAX
0040d008  7404                 JZ 0x0040d00e
0040d00a  8bc6                 MOV EAX,ESI
0040d00c  eb1d                 JMP 0x0040d02b
0040d00e  8d45e4               LEA EAX,[EBP + -0x1c]
0040d011  50                   PUSH EAX
0040d012  56                   PUSH ESI
0040d013  68f4074100           PUSH 0x4107f4
0040d018  56                   PUSH ESI
0040d019  53                   PUSH EBX
0040d01a  ff15cc014100         CALL dword ptr [0x004101cc]
0040d020  85c0                 TEST EAX,EAX
0040d022  0f84ce000000         JZ 0x0040d0f6
0040d028  6a02                 PUSH 0x2
0040d02a  58                   POP EAX
0040d02b  a354354100           MOV [0x00413554],EAX
0040d030  83f802               CMP EAX,0x2
0040d033  7524                 JNZ 0x0040d059
0040d035  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
0040d038  3bc3                 CMP EAX,EBX
0040d03a  7505                 JNZ 0x0040d041
0040d03c  a13c354100           MOV EAX,[0x0041353c]
0040d041  ff7514               PUSH dword ptr [EBP + 0x14]
0040d044  ff7510               PUSH dword ptr [EBP + 0x10]
0040d047  ff750c               PUSH dword ptr [EBP + 0xc]
0040d04a  ff7508               PUSH dword ptr [EBP + 0x8]
0040d04d  50                   PUSH EAX
0040d04e  ff15cc014100         CALL dword ptr [0x004101cc]
0040d054  e99f000000           JMP 0x0040d0f8
0040d059  83f801               CMP EAX,0x1
0040d05c  0f8594000000         JNZ 0x0040d0f6
0040d062  395d18               CMP dword ptr [EBP + 0x18],EBX
0040d065  7508                 JNZ 0x0040d06f
0040d067  a14c354100           MOV EAX,[0x0041354c]
0040d06c  894518               MOV dword ptr [EBP + 0x18],EAX
0040d06f  53                   PUSH EBX
0040d070  53                   PUSH EBX
0040d071  ff7510               PUSH dword ptr [EBP + 0x10]
0040d074  ff750c               PUSH dword ptr [EBP + 0xc]
0040d077  8b4520               MOV EAX,dword ptr [EBP + 0x20]
0040d07a  f7d8                 NEG EAX
0040d07c  1bc0                 SBB EAX,EAX
0040d07e  83e008               AND EAX,0x8
0040d081  40                   INC EAX
0040d082  50                   PUSH EAX
0040d083  ff7518               PUSH dword ptr [EBP + 0x18]
0040d086  ff153c014100         CALL dword ptr [0x0041013c]
0040d08c  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040d08f  3bc3                 CMP EAX,EBX
0040d091  7463                 JZ 0x0040d0f6
0040d093  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040d096  8d3c00               LEA EDI,[EAX + EAX*0x1]
0040d099  8bc7                 MOV EAX,EDI
0040d09b  83c003               ADD EAX,0x3
0040d09e  24fc                 AND AL,0xfc
0040d0a0  e8ebf2ffff           CALL 0x0040c390
0040d0a5  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040d0a8  8bf4                 MOV ESI,ESP
0040d0aa  8975dc               MOV dword ptr [EBP + -0x24],ESI
0040d0ad  57                   PUSH EDI
0040d0ae  53                   PUSH EBX
0040d0af  56                   PUSH ESI
0040d0b0  e89befffff           CALL 0x0040c050
0040d0b5  83c40c               ADD ESP,0xc
0040d0b8  eb0b                 JMP 0x0040d0c5

; ==== FUNCTION FUN_0040d0ba entry=0040d0ba sig=undefined4 __stdcall FUN_0040d0ba(void)
0040d0ba  6a01                 PUSH 0x1
0040d0bc  58                   POP EAX
0040d0bd  c3                   RET

; ==== FUNCTION FUN_0040d0be entry=0040d0be sig=undefined FUN_0040d0be(void)
0040d0be  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040d0c1  33db                 XOR EBX,EBX
0040d0c3  33f6                 XOR ESI,ESI
0040d0c5  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040d0c9  3bf3                 CMP ESI,EBX
0040d0cb  7429                 JZ 0x0040d0f6
0040d0cd  ff75e0               PUSH dword ptr [EBP + -0x20]
0040d0d0  56                   PUSH ESI
0040d0d1  ff7510               PUSH dword ptr [EBP + 0x10]
0040d0d4  ff750c               PUSH dword ptr [EBP + 0xc]
0040d0d7  6a01                 PUSH 0x1
0040d0d9  ff7518               PUSH dword ptr [EBP + 0x18]
0040d0dc  ff153c014100         CALL dword ptr [0x0041013c]
0040d0e2  3bc3                 CMP EAX,EBX
0040d0e4  7410                 JZ 0x0040d0f6
0040d0e6  ff7514               PUSH dword ptr [EBP + 0x14]
0040d0e9  50                   PUSH EAX
0040d0ea  56                   PUSH ESI
0040d0eb  ff7508               PUSH dword ptr [EBP + 0x8]
0040d0ee  ff15c8014100         CALL dword ptr [0x004101c8]
0040d0f4  eb02                 JMP 0x0040d0f8
0040d0f6  33c0                 XOR EAX,EAX
0040d0f8  8d65cc               LEA ESP,[EBP + -0x34]
0040d0fb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040d0fe  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040d105  5f                   POP EDI
0040d106  5e                   POP ESI
0040d107  5b                   POP EBX
0040d108  c9                   LEAVE
0040d109  c3                   RET
; undefined 6 bytes at 0040d10a

; ==== FUNCTION FUN_0040d110 entry=0040d110 sig=longlong __stdcall FUN_0040d110(uint param_1, int param_2, uint param_3, int param_4)
0040d110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040d114  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040d118  0bc8                 OR ECX,EAX
0040d11a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040d11e  7509                 JNZ 0x0040d129
0040d120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d124  f7e1                 MUL ECX
0040d126  c21000               RET 0x10
0040d129  53                   PUSH EBX
0040d12a  f7e1                 MUL ECX
0040d12c  8bd8                 MOV EBX,EAX
0040d12e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040d132  f7642414             MUL dword ptr [ESP + 0x14]
0040d136  03d8                 ADD EBX,EAX
0040d138  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040d13c  f7e1                 MUL ECX
0040d13e  03d3                 ADD EDX,EBX
0040d140  5b                   POP EBX
0040d141  c21000               RET 0x10

; ==== FUNCTION FUN_0040d144 entry=0040d144 sig=int __stdcall FUN_0040d144(void)
0040d144  53                   PUSH EBX
0040d145  56                   PUSH ESI
0040d146  57                   PUSH EDI
0040d147  83cbff               OR EBX,0xffffffff
0040d14a  33ff                 XOR EDI,EDI
0040d14c  33f6                 XOR ESI,ESI
0040d14e  b9003e4100           MOV ECX,0x413e00
0040d153  8b01                 MOV EAX,dword ptr [ECX]
0040d155  85c0                 TEST EAX,EAX
0040d157  7437                 JZ 0x0040d190
0040d159  8d9000010000         LEA EDX,[EAX + 0x100]
0040d15f  3bc2                 CMP EAX,EDX
0040d161  731c                 JNC 0x0040d17f
0040d163  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040d167  7405                 JZ 0x0040d16e
0040d169  83c008               ADD EAX,0x8
0040d16c  ebf1                 JMP 0x0040d15f
0040d16e  8308ff               OR dword ptr [EAX],0xffffffff
0040d171  2b01                 SUB EAX,dword ptr [ECX]
0040d173  c1f803               SAR EAX,0x3
0040d176  03c6                 ADD EAX,ESI
0040d178  8bd8                 MOV EBX,EAX
0040d17a  83fbff               CMP EBX,-0x1
0040d17d  7554                 JNZ 0x0040d1d3
0040d17f  83c104               ADD ECX,0x4
0040d182  47                   INC EDI
0040d183  83c620               ADD ESI,0x20
0040d186  81f9003f4100         CMP ECX,0x413f00
0040d18c  7cc5                 JL 0x0040d153
0040d18e  eb43                 JMP 0x0040d1d3
0040d190  be00010000           MOV ESI,0x100
0040d195  56                   PUSH ESI
0040d196  e81bf7ffff           CALL 0x0040c8b6
0040d19b  85c0                 TEST EAX,EAX
0040d19d  59                   POP ECX
0040d19e  7433                 JZ 0x0040d1d3
0040d1a0  8305003f410020       ADD dword ptr [0x00413f00],0x20
0040d1a7  8d0cbd003e4100       LEA ECX,[EDI*0x4 + 0x413e00]
0040d1ae  8d9000010000         LEA EDX,[EAX + 0x100]
0040d1b4  8901                 MOV dword ptr [ECX],EAX
0040d1b6  3bc2                 CMP EAX,EDX
0040d1b8  7314                 JNC 0x0040d1ce
0040d1ba  80600400             AND byte ptr [EAX + 0x4],0x0
0040d1be  8308ff               OR dword ptr [EAX],0xffffffff
0040d1c1  c640050a             MOV byte ptr [EAX + 0x5],0xa
0040d1c5  8b11                 MOV EDX,dword ptr [ECX]
0040d1c7  83c008               ADD EAX,0x8
0040d1ca  03d6                 ADD EDX,ESI
0040d1cc  ebe8                 JMP 0x0040d1b6
0040d1ce  c1e705               SHL EDI,0x5
0040d1d1  8bdf                 MOV EBX,EDI
0040d1d3  5f                   POP EDI
0040d1d4  8bc3                 MOV EAX,EBX
0040d1d6  5e                   POP ESI
0040d1d7  5b                   POP EBX
0040d1d8  c3                   RET

; ==== FUNCTION FUN_0040d1d9 entry=0040d1d9 sig=undefined4 __cdecl FUN_0040d1d9(uint param_1, HANDLE param_2)
0040d1d9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d1dd  56                   PUSH ESI
0040d1de  3b05003f4100         CMP EAX,dword ptr [0x00413f00]
0040d1e4  57                   PUSH EDI
0040d1e5  7352                 JNC 0x0040d239
0040d1e7  8bc8                 MOV ECX,EAX
0040d1e9  8bf0                 MOV ESI,EAX
0040d1eb  c1f905               SAR ECX,0x5
0040d1ee  83e61f               AND ESI,0x1f
0040d1f1  8d3c8d003e4100       LEA EDI,[ECX*0x4 + 0x413e00]
0040d1f8  c1e603               SHL ESI,0x3
0040d1fb  8b0f                 MOV ECX,dword ptr [EDI]
0040d1fd  833c31ff             CMP dword ptr [ECX + ESI*0x1],-0x1
0040d201  7536                 JNZ 0x0040d239
0040d203  833d3431410001       CMP dword ptr [0x00413134],0x1
0040d20a  53                   PUSH EBX
0040d20b  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040d20f  751e                 JNZ 0x0040d22f
0040d211  83e800               SUB EAX,0x0
0040d214  7410                 JZ 0x0040d226
0040d216  48                   DEC EAX
0040d217  7408                 JZ 0x0040d221
0040d219  48                   DEC EAX
0040d21a  7513                 JNZ 0x0040d22f
0040d21c  53                   PUSH EBX
0040d21d  6af4                 PUSH -0xc
0040d21f  eb08                 JMP 0x0040d229
0040d221  53                   PUSH EBX
0040d222  6af5                 PUSH -0xb
0040d224  eb03                 JMP 0x0040d229
0040d226  53                   PUSH EBX
0040d227  6af6                 PUSH -0xa
0040d229  ff15c4014100         CALL dword ptr [0x004101c4]
0040d22f  8b07                 MOV EAX,dword ptr [EDI]
0040d231  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040d234  33c0                 XOR EAX,EAX
0040d236  5b                   POP EBX
0040d237  eb14                 JMP 0x0040d24d
0040d239  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d240  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d24a  83c8ff               OR EAX,0xffffffff
0040d24d  5f                   POP EDI
0040d24e  5e                   POP ESI
0040d24f  c3                   RET

; ==== FUNCTION FUN_0040d250 entry=0040d250 sig=undefined4 __cdecl FUN_0040d250(uint param_1)
0040d250  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040d254  56                   PUSH ESI
0040d255  3b0d003f4100         CMP ECX,dword ptr [0x00413f00]
0040d25b  57                   PUSH EDI
0040d25c  7355                 JNC 0x0040d2b3
0040d25e  8bc1                 MOV EAX,ECX
0040d260  8bf1                 MOV ESI,ECX
0040d262  c1f805               SAR EAX,0x5
0040d265  83e61f               AND ESI,0x1f
0040d268  8d3c85003e4100       LEA EDI,[EAX*0x4 + 0x413e00]
0040d26f  c1e603               SHL ESI,0x3
0040d272  8b07                 MOV EAX,dword ptr [EDI]
0040d274  03c6                 ADD EAX,ESI
0040d276  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040d27a  7437                 JZ 0x0040d2b3
0040d27c  8338ff               CMP dword ptr [EAX],-0x1
0040d27f  7432                 JZ 0x0040d2b3
0040d281  833d3431410001       CMP dword ptr [0x00413134],0x1
0040d288  751f                 JNZ 0x0040d2a9
0040d28a  33c0                 XOR EAX,EAX
0040d28c  2bc8                 SUB ECX,EAX
0040d28e  7410                 JZ 0x0040d2a0
0040d290  49                   DEC ECX
0040d291  7408                 JZ 0x0040d29b
0040d293  49                   DEC ECX
0040d294  7513                 JNZ 0x0040d2a9
0040d296  50                   PUSH EAX
0040d297  6af4                 PUSH -0xc
0040d299  eb08                 JMP 0x0040d2a3
0040d29b  50                   PUSH EAX
0040d29c  6af5                 PUSH -0xb
0040d29e  eb03                 JMP 0x0040d2a3
0040d2a0  50                   PUSH EAX
0040d2a1  6af6                 PUSH -0xa
0040d2a3  ff15c4014100         CALL dword ptr [0x004101c4]
0040d2a9  8b07                 MOV EAX,dword ptr [EDI]
0040d2ab  830c30ff             OR dword ptr [EAX + ESI*0x1],0xffffffff
0040d2af  33c0                 XOR EAX,EAX
0040d2b1  eb14                 JMP 0x0040d2c7
0040d2b3  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d2ba  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d2c4  83c8ff               OR EAX,0xffffffff
0040d2c7  5f                   POP EDI
0040d2c8  5e                   POP ESI
0040d2c9  c3                   RET

; ==== FUNCTION FUN_0040d2ca entry=0040d2ca sig=undefined4 __cdecl FUN_0040d2ca(uint param_1)
0040d2ca  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d2ce  3b05003f4100         CMP EAX,dword ptr [0x00413f00]
0040d2d4  731c                 JNC 0x0040d2f2
0040d2d6  8bc8                 MOV ECX,EAX
0040d2d8  83e01f               AND EAX,0x1f
0040d2db  c1f905               SAR ECX,0x5
0040d2de  8b0c8d003e4100       MOV ECX,dword ptr [ECX*0x4 + 0x413e00]
0040d2e5  f644c10401           TEST byte ptr [ECX + EAX*0x8 + 0x4],0x1
0040d2ea  8d04c1               LEA EAX,[ECX + EAX*0x8]
0040d2ed  7403                 JZ 0x0040d2f2
0040d2ef  8b00                 MOV EAX,dword ptr [EAX]
0040d2f1  c3                   RET
0040d2f2  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d2f9  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d303  83c8ff               OR EAX,0xffffffff
0040d306  c3                   RET

; ==== FUNCTION FUN_0040d307 entry=0040d307 sig=undefined __stdcall FUN_0040d307(void)
0040d307  83ec44               SUB ESP,0x44
0040d30a  53                   PUSH EBX
0040d30b  55                   PUSH EBP
0040d30c  56                   PUSH ESI
0040d30d  57                   PUSH EDI
0040d30e  6800010000           PUSH 0x100
0040d313  e89ef5ffff           CALL 0x0040c8b6
0040d318  8bf0                 MOV ESI,EAX
0040d31a  59                   POP ECX
0040d31b  85f6                 TEST ESI,ESI
0040d31d  7508                 JNZ 0x0040d327
0040d31f  6a1b                 PUSH 0x1b
0040d321  e829f7ffff           CALL 0x0040ca4f
0040d326  59                   POP ECX
0040d327  8935003e4100         MOV dword ptr [0x00413e00],ESI
0040d32d  c705003f410020000000 MOV dword ptr [0x00413f00],0x20
0040d337  8d8600010000         LEA EAX,[ESI + 0x100]
0040d33d  3bf0                 CMP ESI,EAX
0040d33f  731a                 JNC 0x0040d35b
0040d341  80660400             AND byte ptr [ESI + 0x4],0x0
0040d345  830eff               OR dword ptr [ESI],0xffffffff
0040d348  c646050a             MOV byte ptr [ESI + 0x5],0xa
0040d34c  a1003e4100           MOV EAX,[0x00413e00]
0040d351  83c608               ADD ESI,0x8
0040d354  0500010000           ADD EAX,0x100
0040d359  ebe2                 JMP 0x0040d33d
0040d35b  8d442410             LEA EAX,[ESP + 0x10]
0040d35f  50                   PUSH EAX
0040d360  ff15f0014100         CALL dword ptr [0x004101f0]
0040d366  66837c244200         CMP word ptr [ESP + 0x42],0x0
0040d36c  0f84c5000000         JZ 0x0040d437
0040d372  8b442444             MOV EAX,dword ptr [ESP + 0x44]
0040d376  85c0                 TEST EAX,EAX
0040d378  0f84b9000000         JZ 0x0040d437
0040d37e  8b30                 MOV ESI,dword ptr [EAX]
0040d380  8d6804               LEA EBP,[EAX + 0x4]
0040d383  b800080000           MOV EAX,0x800
0040d388  3bf0                 CMP ESI,EAX
0040d38a  8d1c2e               LEA EBX,[ESI + EBP*0x1]
0040d38d  7c02                 JL 0x0040d391
0040d38f  8bf0                 MOV ESI,EAX
0040d391  3935003f4100         CMP dword ptr [0x00413f00],ESI
0040d397  7d52                 JGE 0x0040d3eb
0040d399  bf043e4100           MOV EDI,0x413e04
0040d39e  6800010000           PUSH 0x100
0040d3a3  e80ef5ffff           CALL 0x0040c8b6
0040d3a8  85c0                 TEST EAX,EAX
0040d3aa  59                   POP ECX
0040d3ab  7438                 JZ 0x0040d3e5
0040d3ad  8305003f410020       ADD dword ptr [0x00413f00],0x20
0040d3b4  8907                 MOV dword ptr [EDI],EAX
0040d3b6  8d8800010000         LEA ECX,[EAX + 0x100]
0040d3bc  3bc1                 CMP EAX,ECX
0040d3be  7318                 JNC 0x0040d3d8
0040d3c0  80600400             AND byte ptr [EAX + 0x4],0x0
0040d3c4  8308ff               OR dword ptr [EAX],0xffffffff
0040d3c7  c640050a             MOV byte ptr [EAX + 0x5],0xa
0040d3cb  8b0f                 MOV ECX,dword ptr [EDI]
0040d3cd  83c008               ADD EAX,0x8
0040d3d0  81c100010000         ADD ECX,0x100
0040d3d6  ebe4                 JMP 0x0040d3bc
0040d3d8  83c704               ADD EDI,0x4
0040d3db  3935003f4100         CMP dword ptr [0x00413f00],ESI
0040d3e1  7cbb                 JL 0x0040d39e
0040d3e3  eb06                 JMP 0x0040d3eb
0040d3e5  8b35003f4100         MOV ESI,dword ptr [0x00413f00]
0040d3eb  33ff                 XOR EDI,EDI
0040d3ed  85f6                 TEST ESI,ESI
0040d3ef  7e46                 JLE 0x0040d437
0040d3f1  8b03                 MOV EAX,dword ptr [EBX]
0040d3f3  83f8ff               CMP EAX,-0x1
0040d3f6  7436                 JZ 0x0040d42e
0040d3f8  8a4d00               MOV CL,byte ptr [EBP]
0040d3fb  f6c101               TEST CL,0x1
0040d3fe  742e                 JZ 0x0040d42e
0040d400  f6c108               TEST CL,0x8
0040d403  750b                 JNZ 0x0040d410
0040d405  50                   PUSH EAX
0040d406  ff1508024100         CALL dword ptr [0x00410208]
0040d40c  85c0                 TEST EAX,EAX
0040d40e  741e                 JZ 0x0040d42e
0040d410  8bc7                 MOV EAX,EDI
0040d412  8bcf                 MOV ECX,EDI
0040d414  c1f805               SAR EAX,0x5
0040d417  83e11f               AND ECX,0x1f
0040d41a  8b0485003e4100       MOV EAX,dword ptr [EAX*0x4 + 0x413e00]
0040d421  8d04c8               LEA EAX,[EAX + ECX*0x8]
0040d424  8b0b                 MOV ECX,dword ptr [EBX]
0040d426  8908                 MOV dword ptr [EAX],ECX
0040d428  8a4d00               MOV CL,byte ptr [EBP]
0040d42b  884804               MOV byte ptr [EAX + 0x4],CL
0040d42e  47                   INC EDI
0040d42f  45                   INC EBP
0040d430  83c304               ADD EBX,0x4
0040d433  3bfe                 CMP EDI,ESI
0040d435  7cba                 JL 0x0040d3f1
0040d437  33db                 XOR EBX,EBX
0040d439  a1003e4100           MOV EAX,[0x00413e00]
0040d43e  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
0040d442  8d34d8               LEA ESI,[EAX + EBX*0x8]
0040d445  754d                 JNZ 0x0040d494
0040d447  85db                 TEST EBX,EBX
0040d449  c6460481             MOV byte ptr [ESI + 0x4],0x81
0040d44d  7505                 JNZ 0x0040d454
0040d44f  6af6                 PUSH -0xa
0040d451  58                   POP EAX
0040d452  eb0a                 JMP 0x0040d45e
0040d454  8bc3                 MOV EAX,EBX
0040d456  48                   DEC EAX
0040d457  f7d8                 NEG EAX
0040d459  1bc0                 SBB EAX,EAX
0040d45b  83c0f5               ADD EAX,-0xb
0040d45e  50                   PUSH EAX
0040d45f  ff15bc014100         CALL dword ptr [0x004101bc]
0040d465  8bf8                 MOV EDI,EAX
0040d467  83ffff               CMP EDI,-0x1
0040d46a  7417                 JZ 0x0040d483
0040d46c  57                   PUSH EDI
0040d46d  ff1508024100         CALL dword ptr [0x00410208]
0040d473  85c0                 TEST EAX,EAX
0040d475  740c                 JZ 0x0040d483
0040d477  25ff000000           AND EAX,0xff
0040d47c  893e                 MOV dword ptr [ESI],EDI
0040d47e  83f802               CMP EAX,0x2
0040d481  7506                 JNZ 0x0040d489
0040d483  804e0440             OR byte ptr [ESI + 0x4],0x40
0040d487  eb0f                 JMP 0x0040d498
0040d489  83f803               CMP EAX,0x3
0040d48c  750a                 JNZ 0x0040d498
0040d48e  804e0408             OR byte ptr [ESI + 0x4],0x8
0040d492  eb04                 JMP 0x0040d498
0040d494  804e0480             OR byte ptr [ESI + 0x4],0x80
0040d498  43                   INC EBX
0040d499  83fb03               CMP EBX,0x3
0040d49c  7c9b                 JL 0x0040d439
0040d49e  ff35003f4100         PUSH dword ptr [0x00413f00]
0040d4a4  ff15c0014100         CALL dword ptr [0x004101c0]
0040d4aa  5f                   POP EDI
0040d4ab  5e                   POP ESI
0040d4ac  5d                   POP EBP
0040d4ad  5b                   POP EBX
0040d4ae  83c444               ADD ESP,0x44
0040d4b1  c3                   RET

; ==== FUNCTION FUN_0040d4b2 entry=0040d4b2 sig=int __cdecl FUN_0040d4b2(DWORD param_1, char * param_2, uint param_3)
0040d4b2  55                   PUSH EBP
0040d4b3  8bec                 MOV EBP,ESP
0040d4b5  81ec14040000         SUB ESP,0x414
0040d4bb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040d4be  53                   PUSH EBX
0040d4bf  3b0d003f4100         CMP ECX,dword ptr [0x00413f00]
0040d4c5  56                   PUSH ESI
0040d4c6  57                   PUSH EDI
0040d4c7  0f8379010000         JNC 0x0040d646
0040d4cd  8bc1                 MOV EAX,ECX
0040d4cf  8bf1                 MOV ESI,ECX
0040d4d1  c1f805               SAR EAX,0x5
0040d4d4  83e61f               AND ESI,0x1f
0040d4d7  8d1c85003e4100       LEA EBX,[EAX*0x4 + 0x413e00]
0040d4de  c1e603               SHL ESI,0x3
0040d4e1  8b03                 MOV EAX,dword ptr [EBX]
0040d4e3  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
0040d4e7  a801                 TEST AL,0x1
0040d4e9  0f8457010000         JZ 0x0040d646
0040d4ef  33ff                 XOR EDI,EDI
0040d4f1  397d10               CMP dword ptr [EBP + 0x10],EDI
0040d4f4  897df8               MOV dword ptr [EBP + -0x8],EDI
0040d4f7  897df0               MOV dword ptr [EBP + -0x10],EDI
0040d4fa  7507                 JNZ 0x0040d503
0040d4fc  33c0                 XOR EAX,EAX
0040d4fe  e957010000           JMP 0x0040d65a
0040d503  a820                 TEST AL,0x20
0040d505  740c                 JZ 0x0040d513
0040d507  6a02                 PUSH 0x2
0040d509  57                   PUSH EDI
0040d50a  51                   PUSH ECX
0040d50b  e8c5010000           CALL 0x0040d6d5
0040d510  83c40c               ADD ESP,0xc
0040d513  8b03                 MOV EAX,dword ptr [EBX]
0040d515  03c6                 ADD EAX,ESI
0040d517  f6400480             TEST byte ptr [EAX + 0x4],0x80
0040d51b  0f84c1000000         JZ 0x0040d5e2
0040d521  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040d524  397d10               CMP dword ptr [EBP + 0x10],EDI
0040d527  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040d52a  897d08               MOV dword ptr [EBP + 0x8],EDI
0040d52d  0f86e7000000         JBE 0x0040d61a
0040d533  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
0040d539  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040d53c  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
0040d53f  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
0040d542  7329                 JNC 0x0040d56d
0040d544  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040d547  ff45fc               INC dword ptr [EBP + -0x4]
0040d54a  8a09                 MOV CL,byte ptr [ECX]
0040d54c  80f90a               CMP CL,0xa
0040d54f  7507                 JNZ 0x0040d558
0040d551  ff45f0               INC dword ptr [EBP + -0x10]
0040d554  c6000d               MOV byte ptr [EAX],0xd
0040d557  40                   INC EAX
0040d558  8808                 MOV byte ptr [EAX],CL
0040d55a  40                   INC EAX
0040d55b  8bc8                 MOV ECX,EAX
0040d55d  8d95ecfbffff         LEA EDX,[EBP + 0xfffffbec]
0040d563  2bca                 SUB ECX,EDX
0040d565  81f900040000         CMP ECX,0x400
0040d56b  7ccc                 JL 0x0040d539
0040d56d  8bf8                 MOV EDI,EAX
0040d56f  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
0040d575  2bf8                 SUB EDI,EAX
0040d577  8d45f4               LEA EAX,[EBP + -0xc]
0040d57a  6a00                 PUSH 0x0
0040d57c  50                   PUSH EAX
0040d57d  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
0040d583  57                   PUSH EDI
0040d584  50                   PUSH EAX
0040d585  8b03                 MOV EAX,dword ptr [EBX]
0040d587  ff3430               PUSH dword ptr [EAX + ESI*0x1]
0040d58a  ff15b8014100         CALL dword ptr [0x004101b8]
0040d590  85c0                 TEST EAX,EAX
0040d592  7443                 JZ 0x0040d5d7
0040d594  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040d597  0145f8               ADD dword ptr [EBP + -0x8],EAX
0040d59a  3bc7                 CMP EAX,EDI
0040d59c  7c0b                 JL 0x0040d5a9
0040d59e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040d5a1  2b450c               SUB EAX,dword ptr [EBP + 0xc]
0040d5a4  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040d5a7  728a                 JC 0x0040d533
0040d5a9  33ff                 XOR EDI,EDI
0040d5ab  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040d5ae  3bc7                 CMP EAX,EDI
0040d5b0  0f858b000000         JNZ 0x0040d641
0040d5b6  397d08               CMP dword ptr [EBP + 0x8],EDI
0040d5b9  745f                 JZ 0x0040d61a
0040d5bb  6a05                 PUSH 0x5
0040d5bd  58                   POP EAX
0040d5be  394508               CMP dword ptr [EBP + 0x8],EAX
0040d5c1  754c                 JNZ 0x0040d60f
0040d5c3  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d5cd  a3e8344100           MOV [0x004134e8],EAX
0040d5d2  e980000000           JMP 0x0040d657
0040d5d7  ff1524024100         CALL dword ptr [0x00410224]
0040d5dd  894508               MOV dword ptr [EBP + 0x8],EAX
0040d5e0  ebc7                 JMP 0x0040d5a9
0040d5e2  8d4df4               LEA ECX,[EBP + -0xc]
0040d5e5  57                   PUSH EDI
0040d5e6  51                   PUSH ECX
0040d5e7  ff7510               PUSH dword ptr [EBP + 0x10]
0040d5ea  ff750c               PUSH dword ptr [EBP + 0xc]
0040d5ed  ff30                 PUSH dword ptr [EAX]
0040d5ef  ff15b8014100         CALL dword ptr [0x004101b8]
0040d5f5  85c0                 TEST EAX,EAX
0040d5f7  740b                 JZ 0x0040d604
0040d5f9  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040d5fc  897d08               MOV dword ptr [EBP + 0x8],EDI
0040d5ff  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040d602  eba7                 JMP 0x0040d5ab
0040d604  ff1524024100         CALL dword ptr [0x00410224]
0040d60a  894508               MOV dword ptr [EBP + 0x8],EAX
0040d60d  eb9c                 JMP 0x0040d5ab
0040d60f  ff7508               PUSH dword ptr [EBP + 0x8]
0040d612  e881f4ffff           CALL 0x0040ca98
0040d617  59                   POP ECX
0040d618  eb3d                 JMP 0x0040d657
0040d61a  8b03                 MOV EAX,dword ptr [EBX]
0040d61c  f644300440           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
0040d621  740c                 JZ 0x0040d62f
0040d623  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040d626  80381a               CMP byte ptr [EAX],0x1a
0040d629  0f84cdfeffff         JZ 0x0040d4fc
0040d62f  c705e43441001c000000 MOV dword ptr [0x004134e4],0x1c
0040d639  893de8344100         MOV dword ptr [0x004134e8],EDI
0040d63f  eb16                 JMP 0x0040d657
0040d641  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
0040d644  eb14                 JMP 0x0040d65a
0040d646  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d64d  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d657  83c8ff               OR EAX,0xffffffff
0040d65a  5f                   POP EDI
0040d65b  5e                   POP ESI
0040d65c  5b                   POP EBX
0040d65d  c9                   LEAVE
0040d65e  c3                   RET

; ==== FUNCTION FUN_0040d65f entry=0040d65f sig=int __cdecl FUN_0040d65f(uint param_1, int param_2)
0040d65f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d663  56                   PUSH ESI
0040d664  3b05003f4100         CMP EAX,dword ptr [0x00413f00]
0040d66a  735a                 JNC 0x0040d6c6
0040d66c  8bc8                 MOV ECX,EAX
0040d66e  83e01f               AND EAX,0x1f
0040d671  c1f905               SAR ECX,0x5
0040d674  8b0c8d003e4100       MOV ECX,dword ptr [ECX*0x4 + 0x413e00]
0040d67b  8d54c104             LEA EDX,[ECX + EAX*0x8 + 0x4]
0040d67f  8a4cc104             MOV CL,byte ptr [ECX + EAX*0x8 + 0x4]
0040d683  f6c101               TEST CL,0x1
0040d686  743e                 JZ 0x0040d6c6
0040d688  8ac1                 MOV AL,CL
0040d68a  be00800000           MOV ESI,0x8000
0040d68f  2580000000           AND EAX,0x80
0040d694  3974240c             CMP dword ptr [ESP + 0xc],ESI
0040d698  7505                 JNZ 0x0040d69f
0040d69a  80e17f               AND CL,0x7f
0040d69d  eb0d                 JMP 0x0040d6ac
0040d69f  817c240c00400000     CMP dword ptr [ESP + 0xc],0x4000
0040d6a7  7511                 JNZ 0x0040d6ba
0040d6a9  80c980               OR CL,0x80
0040d6ac  f7d8                 NEG EAX
0040d6ae  1bc0                 SBB EAX,EAX
0040d6b0  880a                 MOV byte ptr [EDX],CL
0040d6b2  662500c0             AND AX,0xc000
0040d6b6  03c6                 ADD EAX,ESI
0040d6b8  5e                   POP ESI
0040d6b9  c3                   RET
0040d6ba  c705e434410016000000 MOV dword ptr [0x004134e4],0x16
0040d6c4  eb0a                 JMP 0x0040d6d0
0040d6c6  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d6d0  83c8ff               OR EAX,0xffffffff
0040d6d3  5e                   POP ESI
0040d6d4  c3                   RET

; ==== FUNCTION FUN_0040d6d5 entry=0040d6d5 sig=DWORD __cdecl FUN_0040d6d5(uint param_1, LONG param_2, DWORD param_3)
0040d6d5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d6d9  53                   PUSH EBX
0040d6da  3b05003f4100         CMP EAX,dword ptr [0x00413f00]
0040d6e0  56                   PUSH ESI
0040d6e1  57                   PUSH EDI
0040d6e2  7373                 JNC 0x0040d757
0040d6e4  8bc8                 MOV ECX,EAX
0040d6e6  8bf0                 MOV ESI,EAX
0040d6e8  c1f905               SAR ECX,0x5
0040d6eb  83e61f               AND ESI,0x1f
0040d6ee  8d3c8d003e4100       LEA EDI,[ECX*0x4 + 0x413e00]
0040d6f5  c1e603               SHL ESI,0x3
0040d6f8  8b0f                 MOV ECX,dword ptr [EDI]
0040d6fa  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
0040d6ff  7456                 JZ 0x0040d757
0040d701  50                   PUSH EAX
0040d702  e8c3fbffff           CALL 0x0040d2ca
0040d707  83f8ff               CMP EAX,-0x1
0040d70a  59                   POP ECX
0040d70b  750c                 JNZ 0x0040d719
0040d70d  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d717  eb4f                 JMP 0x0040d768
0040d719  ff742418             PUSH dword ptr [ESP + 0x18]
0040d71d  6a00                 PUSH 0x0
0040d71f  ff74241c             PUSH dword ptr [ESP + 0x1c]
0040d723  50                   PUSH EAX
0040d724  ff15b4014100         CALL dword ptr [0x004101b4]
0040d72a  8bd8                 MOV EBX,EAX
0040d72c  83fbff               CMP EBX,-0x1
0040d72f  7508                 JNZ 0x0040d739
0040d731  ff1524024100         CALL dword ptr [0x00410224]
0040d737  eb02                 JMP 0x0040d73b
0040d739  33c0                 XOR EAX,EAX
0040d73b  85c0                 TEST EAX,EAX
0040d73d  7409                 JZ 0x0040d748
0040d73f  50                   PUSH EAX
0040d740  e853f3ffff           CALL 0x0040ca98
0040d745  59                   POP ECX
0040d746  eb20                 JMP 0x0040d768
0040d748  8b07                 MOV EAX,dword ptr [EDI]
0040d74a  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
0040d74f  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040d753  8bc3                 MOV EAX,EBX
0040d755  eb14                 JMP 0x0040d76b
0040d757  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d75e  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d768  83c8ff               OR EAX,0xffffffff
0040d76b  5f                   POP EDI
0040d76c  5e                   POP ESI
0040d76d  5b                   POP EBX
0040d76e  c3                   RET

; ==== FUNCTION FUN_0040d76f entry=0040d76f sig=int __cdecl FUN_0040d76f(uint param_1, char * param_2, char * param_3)
0040d76f  55                   PUSH EBP
0040d770  8bec                 MOV EBP,ESP
0040d772  83ec0c               SUB ESP,0xc
0040d775  53                   PUSH EBX
0040d776  56                   PUSH ESI
0040d777  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040d77a  57                   PUSH EDI
0040d77b  3b35003f4100         CMP ESI,dword ptr [0x00413f00]
0040d781  0f83c5010000         JNC 0x0040d94c
0040d787  8bc6                 MOV EAX,ESI
0040d789  83e61f               AND ESI,0x1f
0040d78c  c1f805               SAR EAX,0x5
0040d78f  c1e603               SHL ESI,0x3
0040d792  8d1c85003e4100       LEA EBX,[EAX*0x4 + 0x413e00]
0040d799  8b0485003e4100       MOV EAX,dword ptr [EAX*0x4 + 0x413e00]
0040d7a0  03c6                 ADD EAX,ESI
0040d7a2  8a5004               MOV DL,byte ptr [EAX + 0x4]
0040d7a5  f6c201               TEST DL,0x1
0040d7a8  0f849e010000         JZ 0x0040d94c
0040d7ae  8365f800             AND dword ptr [EBP + -0x8],0x0
0040d7b2  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040d7b5  837d1000             CMP dword ptr [EBP + 0x10],0x0
0040d7b9  8bcf                 MOV ECX,EDI
0040d7bb  7467                 JZ 0x0040d824
0040d7bd  f6c202               TEST DL,0x2
0040d7c0  7562                 JNZ 0x0040d824
0040d7c2  f6c248               TEST DL,0x48
0040d7c5  741d                 JZ 0x0040d7e4
0040d7c7  8a4005               MOV AL,byte ptr [EAX + 0x5]
0040d7ca  3c0a                 CMP AL,0xa
0040d7cc  7416                 JZ 0x0040d7e4
0040d7ce  ff4d10               DEC dword ptr [EBP + 0x10]
0040d7d1  8807                 MOV byte ptr [EDI],AL
0040d7d3  8b03                 MOV EAX,dword ptr [EBX]
0040d7d5  8d4f01               LEA ECX,[EDI + 0x1]
0040d7d8  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
0040d7df  c64430050a           MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa
0040d7e4  8d45f4               LEA EAX,[EBP + -0xc]
0040d7e7  6a00                 PUSH 0x0
0040d7e9  50                   PUSH EAX
0040d7ea  8b03                 MOV EAX,dword ptr [EBX]
0040d7ec  ff7510               PUSH dword ptr [EBP + 0x10]
0040d7ef  51                   PUSH ECX
0040d7f0  ff3430               PUSH dword ptr [EAX + ESI*0x1]
0040d7f3  ff15b0014100         CALL dword ptr [0x004101b0]
0040d7f9  85c0                 TEST EAX,EAX
0040d7fb  753a                 JNZ 0x0040d837
0040d7fd  ff1524024100         CALL dword ptr [0x00410224]
0040d803  6a05                 PUSH 0x5
0040d805  59                   POP ECX
0040d806  3bc1                 CMP EAX,ECX
0040d808  7515                 JNZ 0x0040d81f
0040d80a  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d814  890de8344100         MOV dword ptr [0x004134e8],ECX
0040d81a  e93e010000           JMP 0x0040d95d
0040d81f  83f86d               CMP EAX,0x6d
0040d822  7507                 JNZ 0x0040d82b
0040d824  33c0                 XOR EAX,EAX
0040d826  e935010000           JMP 0x0040d960
0040d82b  50                   PUSH EAX
0040d82c  e867f2ffff           CALL 0x0040ca98
0040d831  59                   POP ECX
0040d832  e926010000           JMP 0x0040d95d
0040d837  8b03                 MOV EAX,dword ptr [EBX]
0040d839  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040d83c  0155f8               ADD dword ptr [EBP + -0x8],EDX
0040d83f  8d4c3004             LEA ECX,[EAX + ESI*0x1 + 0x4]
0040d843  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
0040d847  a880                 TEST AL,0x80
0040d849  0f84f8000000         JZ 0x0040d947
0040d84f  85d2                 TEST EDX,EDX
0040d851  7409                 JZ 0x0040d85c
0040d853  803f0a               CMP byte ptr [EDI],0xa
0040d856  7504                 JNZ 0x0040d85c
0040d858  0c04                 OR AL,0x4
0040d85a  eb02                 JMP 0x0040d85e
0040d85c  24fb                 AND AL,0xfb
0040d85e  8801                 MOV byte ptr [ECX],AL
0040d860  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040d863  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040d866  894510               MOV dword ptr [EBP + 0x10],EAX
0040d869  03c8                 ADD ECX,EAX
0040d86b  3bc1                 CMP EAX,ECX
0040d86d  894df8               MOV dword ptr [EBP + -0x8],ECX
0040d870  0f83cb000000         JNC 0x0040d941
0040d876  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040d879  8a00                 MOV AL,byte ptr [EAX]
0040d87b  3c1a                 CMP AL,0x1a
0040d87d  0f84ae000000         JZ 0x0040d931
0040d883  3c0d                 CMP AL,0xd
0040d885  740b                 JZ 0x0040d892
0040d887  8807                 MOV byte ptr [EDI],AL
0040d889  47                   INC EDI
0040d88a  ff4510               INC dword ptr [EBP + 0x10]
0040d88d  e991000000           JMP 0x0040d923
0040d892  49                   DEC ECX
0040d893  394d10               CMP dword ptr [EBP + 0x10],ECX
0040d896  7318                 JNC 0x0040d8b0
0040d898  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040d89b  40                   INC EAX
0040d89c  80380a               CMP byte ptr [EAX],0xa
0040d89f  7506                 JNZ 0x0040d8a7
0040d8a1  83451002             ADD dword ptr [EBP + 0x10],0x2
0040d8a5  eb5e                 JMP 0x0040d905
0040d8a7  c6070d               MOV byte ptr [EDI],0xd
0040d8aa  47                   INC EDI
0040d8ab  894510               MOV dword ptr [EBP + 0x10],EAX
0040d8ae  eb73                 JMP 0x0040d923
0040d8b0  8d45f4               LEA EAX,[EBP + -0xc]
0040d8b3  6a00                 PUSH 0x0
0040d8b5  50                   PUSH EAX
0040d8b6  ff4510               INC dword ptr [EBP + 0x10]
0040d8b9  8d45ff               LEA EAX,[EBP + -0x1]
0040d8bc  6a01                 PUSH 0x1
0040d8be  50                   PUSH EAX
0040d8bf  8b03                 MOV EAX,dword ptr [EBX]
0040d8c1  ff3430               PUSH dword ptr [EAX + ESI*0x1]
0040d8c4  ff15b0014100         CALL dword ptr [0x004101b0]
0040d8ca  85c0                 TEST EAX,EAX
0040d8cc  750a                 JNZ 0x0040d8d8
0040d8ce  ff1524024100         CALL dword ptr [0x00410224]
0040d8d4  85c0                 TEST EAX,EAX
0040d8d6  7547                 JNZ 0x0040d91f
0040d8d8  837df400             CMP dword ptr [EBP + -0xc],0x0
0040d8dc  7441                 JZ 0x0040d91f
0040d8de  8b03                 MOV EAX,dword ptr [EBX]
0040d8e0  f644300448           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48
0040d8e5  7413                 JZ 0x0040d8fa
0040d8e7  8a45ff               MOV AL,byte ptr [EBP + -0x1]
0040d8ea  3c0a                 CMP AL,0xa
0040d8ec  7417                 JZ 0x0040d905
0040d8ee  c6070d               MOV byte ptr [EDI],0xd
0040d8f1  8b0b                 MOV ECX,dword ptr [EBX]
0040d8f3  47                   INC EDI
0040d8f4  88443105             MOV byte ptr [ECX + ESI*0x1 + 0x5],AL
0040d8f8  eb29                 JMP 0x0040d923
0040d8fa  3b7d0c               CMP EDI,dword ptr [EBP + 0xc]
0040d8fd  750b                 JNZ 0x0040d90a
0040d8ff  807dff0a             CMP byte ptr [EBP + -0x1],0xa
0040d903  7505                 JNZ 0x0040d90a
0040d905  c6070a               MOV byte ptr [EDI],0xa
0040d908  eb18                 JMP 0x0040d922
0040d90a  6a01                 PUSH 0x1
0040d90c  6aff                 PUSH -0x1
0040d90e  ff7508               PUSH dword ptr [EBP + 0x8]
0040d911  e8bffdffff           CALL 0x0040d6d5
0040d916  83c40c               ADD ESP,0xc
0040d919  807dff0a             CMP byte ptr [EBP + -0x1],0xa
0040d91d  7404                 JZ 0x0040d923
0040d91f  c6070d               MOV byte ptr [EDI],0xd
0040d922  47                   INC EDI
0040d923  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040d926  394d10               CMP dword ptr [EBP + 0x10],ECX
0040d929  0f8247ffffff         JC 0x0040d876
0040d92f  eb10                 JMP 0x0040d941
0040d931  8b03                 MOV EAX,dword ptr [EBX]
0040d933  8d743004             LEA ESI,[EAX + ESI*0x1 + 0x4]
0040d937  8a06                 MOV AL,byte ptr [ESI]
0040d939  a840                 TEST AL,0x40
0040d93b  7504                 JNZ 0x0040d941
0040d93d  0c02                 OR AL,0x2
0040d93f  8806                 MOV byte ptr [ESI],AL
0040d941  2b7d0c               SUB EDI,dword ptr [EBP + 0xc]
0040d944  897df8               MOV dword ptr [EBP + -0x8],EDI
0040d947  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040d94a  eb14                 JMP 0x0040d960
0040d94c  8325e834410000       AND dword ptr [0x004134e8],0x0
0040d953  c705e434410009000000 MOV dword ptr [0x004134e4],0x9
0040d95d  83c8ff               OR EAX,0xffffffff
0040d960  5f                   POP EDI
0040d961  5e                   POP ESI
0040d962  5b                   POP EBX
0040d963  c9                   LEAVE
0040d964  c3                   RET

; ==== FUNCTION FUN_0040d965 entry=0040d965 sig=undefined4 __cdecl FUN_0040d965(undefined4 param_1)
0040d965  a160354100           MOV EAX,[0x00413560]
0040d96a  85c0                 TEST EAX,EAX
0040d96c  740f                 JZ 0x0040d97d
0040d96e  ff742404             PUSH dword ptr [ESP + 0x4]
0040d972  ffd0                 CALL EAX
0040d974  85c0                 TEST EAX,EAX
0040d976  59                   POP ECX
0040d977  7404                 JZ 0x0040d97d
0040d979  6a01                 PUSH 0x1
0040d97b  58                   POP EAX
0040d97c  c3                   RET
0040d97d  33c0                 XOR EAX,EAX
0040d97f  c3                   RET

; ==== FUNCTION FUN_0040d980 entry=0040d980 sig=undefined4 __cdecl FUN_0040d980(int param_1)
0040d980  33c0                 XOR EAX,EAX
0040d982  6a00                 PUSH 0x0
0040d984  39442408             CMP dword ptr [ESP + 0x8],EAX
0040d988  6800100000           PUSH 0x1000
0040d98d  0f94c0               SETZ AL
0040d990  50                   PUSH EAX
0040d991  ff15a8014100         CALL dword ptr [0x004101a8]
0040d997  85c0                 TEST EAX,EAX
0040d999  a3e03d4100           MOV [0x00413de0],EAX
0040d99e  7415                 JZ 0x0040d9b5
0040d9a0  e817000000           CALL 0x0040d9bc
0040d9a5  85c0                 TEST EAX,EAX
0040d9a7  750f                 JNZ 0x0040d9b8
0040d9a9  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040d9af  ff153c024100         CALL dword ptr [0x0041023c]
0040d9b5  33c0                 XOR EAX,EAX
0040d9b7  c3                   RET
0040d9b8  6a01                 PUSH 0x1
0040d9ba  58                   POP EAX
0040d9bb  c3                   RET

; ==== FUNCTION FUN_0040d9bc entry=0040d9bc sig=undefined4 __stdcall FUN_0040d9bc(void)
0040d9bc  6840010000           PUSH 0x140
0040d9c1  6a00                 PUSH 0x0
0040d9c3  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040d9c9  ff15fc014100         CALL dword ptr [0x004101fc]
0040d9cf  85c0                 TEST EAX,EAX
0040d9d1  a3dc3d4100           MOV [0x00413ddc],EAX
0040d9d6  7501                 JNZ 0x0040d9d9
0040d9d8  c3                   RET
0040d9d9  8325d43d410000       AND dword ptr [0x00413dd4],0x0
0040d9e0  8325d83d410000       AND dword ptr [0x00413dd8],0x0
0040d9e7  6a01                 PUSH 0x1
0040d9e9  a3d03d4100           MOV [0x00413dd0],EAX
0040d9ee  c705c83d410010000000 MOV dword ptr [0x00413dc8],0x10
0040d9f8  58                   POP EAX
0040d9f9  c3                   RET

; ==== FUNCTION FUN_0040d9fa entry=0040d9fa sig=uint __cdecl FUN_0040d9fa(int param_1)
0040d9fa  a1d83d4100           MOV EAX,[0x00413dd8]
0040d9ff  8d0c80               LEA ECX,[EAX + EAX*0x4]
0040da02  a1dc3d4100           MOV EAX,[0x00413ddc]
0040da07  8d0c88               LEA ECX,[EAX + ECX*0x4]
0040da0a  3bc1                 CMP EAX,ECX
0040da0c  7314                 JNC 0x0040da22
0040da0e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040da12  2b500c               SUB EDX,dword ptr [EAX + 0xc]
0040da15  81fa00001000         CMP EDX,0x100000
0040da1b  7207                 JC 0x0040da24
0040da1d  83c014               ADD EAX,0x14
0040da20  ebe8                 JMP 0x0040da0a
0040da22  33c0                 XOR EAX,EAX
0040da24  c3                   RET

; ==== FUNCTION FUN_0040da25 entry=0040da25 sig=undefined __cdecl FUN_0040da25(uint * param_1, uint param_2)
0040da25  55                   PUSH EBP
0040da26  8bec                 MOV EBP,ESP
0040da28  83ec14               SUB ESP,0x14
0040da2b  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040da2e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040da31  53                   PUSH EBX
0040da32  56                   PUSH ESI
0040da33  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040da36  8bf2                 MOV ESI,EDX
0040da38  2b710c               SUB ESI,dword ptr [ECX + 0xc]
0040da3b  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
0040da3e  83c2fc               ADD EDX,-0x4
0040da41  57                   PUSH EDI
0040da42  c1ee0f               SHR ESI,0xf
0040da45  8bce                 MOV ECX,ESI
0040da47  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
0040da4a  69c904020000         IMUL ECX,ECX,0x204
0040da50  4b                   DEC EBX
0040da51  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040da54  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
0040da5b  895df4               MOV dword ptr [EBP + -0xc],EBX
0040da5e  894df0               MOV dword ptr [EBP + -0x10],ECX
0040da61  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
0040da64  f6c101               TEST CL,0x1
0040da67  894df8               MOV dword ptr [EBP + -0x8],ECX
0040da6a  757f                 JNZ 0x0040daeb
0040da6c  c1f904               SAR ECX,0x4
0040da6f  6a3f                 PUSH 0x3f
0040da71  49                   DEC ECX
0040da72  5f                   POP EDI
0040da73  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040da76  3bcf                 CMP ECX,EDI
0040da78  7603                 JBE 0x0040da7d
0040da7a  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040da7d  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040da81  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040da85  7548                 JNZ 0x0040dacf
0040da87  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040da8a  83f920               CMP ECX,0x20
0040da8d  731c                 JNC 0x0040daab
0040da8f  bf00000080           MOV EDI,0x80000000
0040da94  d3ef                 SHR EDI,CL
0040da96  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040da9a  f7d7                 NOT EDI
0040da9c  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
0040daa0  fe09                 DEC byte ptr [ECX]
0040daa2  752b                 JNZ 0x0040dacf
0040daa4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040daa7  2139                 AND dword ptr [ECX],EDI
0040daa9  eb24                 JMP 0x0040dacf
0040daab  83c1e0               ADD ECX,-0x20
0040daae  bf00000080           MOV EDI,0x80000000
0040dab3  d3ef                 SHR EDI,CL
0040dab5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040dab8  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040dabc  f7d7                 NOT EDI
0040dabe  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
0040dac5  fe09                 DEC byte ptr [ECX]
0040dac7  7506                 JNZ 0x0040dacf
0040dac9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040dacc  217904               AND dword ptr [ECX + 0x4],EDI
0040dacf  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040dad3  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
0040dad7  897904               MOV dword ptr [ECX + 0x4],EDI
0040dada  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040dade  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
0040dae2  035df8               ADD EBX,dword ptr [EBP + -0x8]
0040dae5  897908               MOV dword ptr [ECX + 0x8],EDI
0040dae8  895df4               MOV dword ptr [EBP + -0xc],EBX
0040daeb  8bfb                 MOV EDI,EBX
0040daed  c1ff04               SAR EDI,0x4
0040daf0  4f                   DEC EDI
0040daf1  83ff3f               CMP EDI,0x3f
0040daf4  7603                 JBE 0x0040daf9
0040daf6  6a3f                 PUSH 0x3f
0040daf8  5f                   POP EDI
0040daf9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040dafc  83e101               AND ECX,0x1
0040daff  894dec               MOV dword ptr [EBP + -0x14],ECX
0040db02  0f85a0000000         JNZ 0x0040dba8
0040db08  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
0040db0b  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040db0e  c1f904               SAR ECX,0x4
0040db11  6a3f                 PUSH 0x3f
0040db13  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040db16  49                   DEC ECX
0040db17  5a                   POP EDX
0040db18  3bca                 CMP ECX,EDX
0040db1a  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040db1d  7605                 JBE 0x0040db24
0040db1f  89550c               MOV dword ptr [EBP + 0xc],EDX
0040db22  8bca                 MOV ECX,EDX
0040db24  035dfc               ADD EBX,dword ptr [EBP + -0x4]
0040db27  8bfb                 MOV EDI,EBX
0040db29  895df4               MOV dword ptr [EBP + -0xc],EBX
0040db2c  c1ff04               SAR EDI,0x4
0040db2f  4f                   DEC EDI
0040db30  3bfa                 CMP EDI,EDX
0040db32  7602                 JBE 0x0040db36
0040db34  8bfa                 MOV EDI,EDX
0040db36  3bcf                 CMP ECX,EDI
0040db38  746b                 JZ 0x0040dba5
0040db3a  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040db3d  8b5104               MOV EDX,dword ptr [ECX + 0x4]
0040db40  3b5108               CMP EDX,dword ptr [ECX + 0x8]
0040db43  7548                 JNZ 0x0040db8d
0040db45  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040db48  83f920               CMP ECX,0x20
0040db4b  731c                 JNC 0x0040db69
0040db4d  ba00000080           MOV EDX,0x80000000
0040db52  d3ea                 SHR EDX,CL
0040db54  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040db58  f7d2                 NOT EDX
0040db5a  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
0040db5e  fe09                 DEC byte ptr [ECX]
0040db60  752b                 JNZ 0x0040db8d
0040db62  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040db65  2111                 AND dword ptr [ECX],EDX
0040db67  eb24                 JMP 0x0040db8d
0040db69  83c1e0               ADD ECX,-0x20
0040db6c  ba00000080           MOV EDX,0x80000000
0040db71  d3ea                 SHR EDX,CL
0040db73  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040db76  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040db7a  f7d2                 NOT EDX
0040db7c  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
0040db83  fe09                 DEC byte ptr [ECX]
0040db85  7506                 JNZ 0x0040db8d
0040db87  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040db8a  215104               AND dword ptr [ECX + 0x4],EDX
0040db8d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040db90  8b5108               MOV EDX,dword ptr [ECX + 0x8]
0040db93  8b4904               MOV ECX,dword ptr [ECX + 0x4]
0040db96  894a04               MOV dword ptr [EDX + 0x4],ECX
0040db99  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040db9c  8b5104               MOV EDX,dword ptr [ECX + 0x4]
0040db9f  8b4908               MOV ECX,dword ptr [ECX + 0x8]
0040dba2  894a08               MOV dword ptr [EDX + 0x8],ECX
0040dba5  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040dba8  837dec00             CMP dword ptr [EBP + -0x14],0x0
0040dbac  7509                 JNZ 0x0040dbb7
0040dbae  397d0c               CMP dword ptr [EBP + 0xc],EDI
0040dbb1  0f8489000000         JZ 0x0040dc40
0040dbb7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040dbba  8d0cf9               LEA ECX,[ECX + EDI*0x8]
0040dbbd  8b4904               MOV ECX,dword ptr [ECX + 0x4]
0040dbc0  894a04               MOV dword ptr [EDX + 0x4],ECX
0040dbc3  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040dbc6  8d0cf9               LEA ECX,[ECX + EDI*0x8]
0040dbc9  894a08               MOV dword ptr [EDX + 0x8],ECX
0040dbcc  895104               MOV dword ptr [ECX + 0x4],EDX
0040dbcf  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040dbd2  895108               MOV dword ptr [ECX + 0x8],EDX
0040dbd5  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040dbd8  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040dbdb  7563                 JNZ 0x0040dc40
0040dbdd  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
0040dbe1  83ff20               CMP EDI,0x20
0040dbe4  884d0f               MOV byte ptr [EBP + 0xf],CL
0040dbe7  fec1                 INC CL
0040dbe9  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
0040dbed  7325                 JNC 0x0040dc14
0040dbef  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040dbf3  750e                 JNZ 0x0040dc03
0040dbf5  bb00000080           MOV EBX,0x80000000
0040dbfa  8bcf                 MOV ECX,EDI
0040dbfc  d3eb                 SHR EBX,CL
0040dbfe  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040dc01  0919                 OR dword ptr [ECX],EBX
0040dc03  bb00000080           MOV EBX,0x80000000
0040dc08  8bcf                 MOV ECX,EDI
0040dc0a  d3eb                 SHR EBX,CL
0040dc0c  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
0040dc10  0918                 OR dword ptr [EAX],EBX
0040dc12  eb29                 JMP 0x0040dc3d
0040dc14  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040dc18  7510                 JNZ 0x0040dc2a
0040dc1a  8d4fe0               LEA ECX,[EDI + -0x20]
0040dc1d  bb00000080           MOV EBX,0x80000000
0040dc22  d3eb                 SHR EBX,CL
0040dc24  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040dc27  095904               OR dword ptr [ECX + 0x4],EBX
0040dc2a  8d4fe0               LEA ECX,[EDI + -0x20]
0040dc2d  bf00000080           MOV EDI,0x80000000
0040dc32  d3ef                 SHR EDI,CL
0040dc34  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
0040dc3b  0938                 OR dword ptr [EAX],EDI
0040dc3d  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
0040dc40  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040dc43  891a                 MOV dword ptr [EDX],EBX
0040dc45  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
0040dc49  ff08                 DEC dword ptr [EAX]
0040dc4b  0f85fa000000         JNZ 0x0040dd4b
0040dc51  a1d43d4100           MOV EAX,[0x00413dd4]
0040dc56  85c0                 TEST EAX,EAX
0040dc58  0f84df000000         JZ 0x0040dd3d
0040dc5e  8b0dcc3d4100         MOV ECX,dword ptr [0x00413dcc]
0040dc64  8b3da4014100         MOV EDI,dword ptr [0x004101a4]
0040dc6a  c1e10f               SHL ECX,0xf
0040dc6d  03480c               ADD ECX,dword ptr [EAX + 0xc]
0040dc70  bb00800000           MOV EBX,0x8000
0040dc75  6800400000           PUSH 0x4000
0040dc7a  53                   PUSH EBX
0040dc7b  51                   PUSH ECX
0040dc7c  ffd7                 CALL EDI
0040dc7e  8b0dcc3d4100         MOV ECX,dword ptr [0x00413dcc]
0040dc84  a1d43d4100           MOV EAX,[0x00413dd4]
0040dc89  ba00000080           MOV EDX,0x80000000
0040dc8e  d3ea                 SHR EDX,CL
0040dc90  095008               OR dword ptr [EAX + 0x8],EDX
0040dc93  a1d43d4100           MOV EAX,[0x00413dd4]
0040dc98  8b0dcc3d4100         MOV ECX,dword ptr [0x00413dcc]
0040dc9e  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0040dca1  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
0040dca9  a1d43d4100           MOV EAX,[0x00413dd4]
0040dcae  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0040dcb1  fe4843               DEC byte ptr [EAX + 0x43]
0040dcb4  a1d43d4100           MOV EAX,[0x00413dd4]
0040dcb9  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040dcbc  80794300             CMP byte ptr [ECX + 0x43],0x0
0040dcc0  7509                 JNZ 0x0040dccb
0040dcc2  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
0040dcc6  a1d43d4100           MOV EAX,[0x00413dd4]
0040dccb  837808ff             CMP dword ptr [EAX + 0x8],-0x1
0040dccf  756c                 JNZ 0x0040dd3d
0040dcd1  53                   PUSH EBX
0040dcd2  6a00                 PUSH 0x0
0040dcd4  ff700c               PUSH dword ptr [EAX + 0xc]
0040dcd7  ffd7                 CALL EDI
0040dcd9  a1d43d4100           MOV EAX,[0x00413dd4]
0040dcde  ff7010               PUSH dword ptr [EAX + 0x10]
0040dce1  6a00                 PUSH 0x0
0040dce3  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040dce9  ff15f8014100         CALL dword ptr [0x004101f8]
0040dcef  a1d83d4100           MOV EAX,[0x00413dd8]
0040dcf4  8b15dc3d4100         MOV EDX,dword ptr [0x00413ddc]
0040dcfa  8d0480               LEA EAX,[EAX + EAX*0x4]
0040dcfd  c1e002               SHL EAX,0x2
0040dd00  8bc8                 MOV ECX,EAX
0040dd02  a1d43d4100           MOV EAX,[0x00413dd4]
0040dd07  2bc8                 SUB ECX,EAX
0040dd09  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
0040dd0d  51                   PUSH ECX
0040dd0e  8d4814               LEA ECX,[EAX + 0x14]
0040dd11  51                   PUSH ECX
0040dd12  50                   PUSH EAX
0040dd13  e848120000           CALL 0x0040ef60
0040dd18  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040dd1b  83c40c               ADD ESP,0xc
0040dd1e  ff0dd83d4100         DEC dword ptr [0x00413dd8]
0040dd24  3b05d43d4100         CMP EAX,dword ptr [0x00413dd4]
0040dd2a  7603                 JBE 0x0040dd2f
0040dd2c  83e814               SUB EAX,0x14
0040dd2f  8b0ddc3d4100         MOV ECX,dword ptr [0x00413ddc]
0040dd35  890dd03d4100         MOV dword ptr [0x00413dd0],ECX
0040dd3b  eb03                 JMP 0x0040dd40
0040dd3d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040dd40  a3d43d4100           MOV [0x00413dd4],EAX
0040dd45  8935cc3d4100         MOV dword ptr [0x00413dcc],ESI
0040dd4b  5f                   POP EDI
0040dd4c  5e                   POP ESI
0040dd4d  5b                   POP EBX
0040dd4e  c9                   LEAVE
0040dd4f  c3                   RET

; ==== FUNCTION FUN_0040dd50 entry=0040dd50 sig=int * __cdecl FUN_0040dd50(uint * param_1)
0040dd50  55                   PUSH EBP
0040dd51  8bec                 MOV EBP,ESP
0040dd53  83ec14               SUB ESP,0x14
0040dd56  a1d83d4100           MOV EAX,[0x00413dd8]
0040dd5b  8b15dc3d4100         MOV EDX,dword ptr [0x00413ddc]
0040dd61  53                   PUSH EBX
0040dd62  56                   PUSH ESI
0040dd63  8d0480               LEA EAX,[EAX + EAX*0x4]
0040dd66  57                   PUSH EDI
0040dd67  8d3c82               LEA EDI,[EDX + EAX*0x4]
0040dd6a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040dd6d  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040dd70  8d4817               LEA ECX,[EAX + 0x17]
0040dd73  83e1f0               AND ECX,0xfffffff0
0040dd76  894df0               MOV dword ptr [EBP + -0x10],ECX
0040dd79  c1f904               SAR ECX,0x4
0040dd7c  49                   DEC ECX
0040dd7d  83f920               CMP ECX,0x20
0040dd80  7d0e                 JGE 0x0040dd90
0040dd82  83ceff               OR ESI,0xffffffff
0040dd85  d3ee                 SHR ESI,CL
0040dd87  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
0040dd8b  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040dd8e  eb10                 JMP 0x0040dda0
0040dd90  83c1e0               ADD ECX,-0x20
0040dd93  83c8ff               OR EAX,0xffffffff
0040dd96  33f6                 XOR ESI,ESI
0040dd98  d3e8                 SHR EAX,CL
0040dd9a  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040dd9d  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040dda0  a1d03d4100           MOV EAX,[0x00413dd0]
0040dda5  8bd8                 MOV EBX,EAX
0040dda7  3bdf                 CMP EBX,EDI
0040dda9  895d08               MOV dword ptr [EBP + 0x8],EBX
0040ddac  7319                 JNC 0x0040ddc7
0040ddae  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040ddb1  8b3b                 MOV EDI,dword ptr [EBX]
0040ddb3  234df8               AND ECX,dword ptr [EBP + -0x8]
0040ddb6  23fe                 AND EDI,ESI
0040ddb8  0bcf                 OR ECX,EDI
0040ddba  750b                 JNZ 0x0040ddc7
0040ddbc  83c314               ADD EBX,0x14
0040ddbf  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040ddc2  895d08               MOV dword ptr [EBP + 0x8],EBX
0040ddc5  72e7                 JC 0x0040ddae
0040ddc7  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040ddca  7579                 JNZ 0x0040de45
0040ddcc  8bda                 MOV EBX,EDX
0040ddce  3bd8                 CMP EBX,EAX
0040ddd0  895d08               MOV dword ptr [EBP + 0x8],EBX
0040ddd3  7315                 JNC 0x0040ddea
0040ddd5  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040ddd8  8b3b                 MOV EDI,dword ptr [EBX]
0040ddda  234df8               AND ECX,dword ptr [EBP + -0x8]
0040dddd  23fe                 AND EDI,ESI
0040dddf  0bcf                 OR ECX,EDI
0040dde1  7505                 JNZ 0x0040dde8
0040dde3  83c314               ADD EBX,0x14
0040dde6  ebe6                 JMP 0x0040ddce
0040dde8  3bd8                 CMP EBX,EAX
0040ddea  7559                 JNZ 0x0040de45
0040ddec  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040ddef  7311                 JNC 0x0040de02
0040ddf1  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040ddf5  7508                 JNZ 0x0040ddff
0040ddf7  83c314               ADD EBX,0x14
0040ddfa  895d08               MOV dword ptr [EBP + 0x8],EBX
0040ddfd  ebed                 JMP 0x0040ddec
0040ddff  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040de02  7526                 JNZ 0x0040de2a
0040de04  8bda                 MOV EBX,EDX
0040de06  3bd8                 CMP EBX,EAX
0040de08  895d08               MOV dword ptr [EBP + 0x8],EBX
0040de0b  730d                 JNC 0x0040de1a
0040de0d  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040de11  7505                 JNZ 0x0040de18
0040de13  83c314               ADD EBX,0x14
0040de16  ebee                 JMP 0x0040de06
0040de18  3bd8                 CMP EBX,EAX
0040de1a  750e                 JNZ 0x0040de2a
0040de1c  e838020000           CALL 0x0040e059
0040de21  8bd8                 MOV EBX,EAX
0040de23  85db                 TEST EBX,EBX
0040de25  895d08               MOV dword ptr [EBP + 0x8],EBX
0040de28  7414                 JZ 0x0040de3e
0040de2a  53                   PUSH EBX
0040de2b  e8da020000           CALL 0x0040e10a
0040de30  59                   POP ECX
0040de31  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
0040de34  8901                 MOV dword ptr [ECX],EAX
0040de36  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040de39  8338ff               CMP dword ptr [EAX],-0x1
0040de3c  7507                 JNZ 0x0040de45
0040de3e  33c0                 XOR EAX,EAX
0040de40  e90f020000           JMP 0x0040e054
0040de45  891dd03d4100         MOV dword ptr [0x00413dd0],EBX
0040de4b  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040de4e  8b10                 MOV EDX,dword ptr [EAX]
0040de50  83faff               CMP EDX,-0x1
0040de53  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040de56  7414                 JZ 0x0040de6c
0040de58  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
0040de5f  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
0040de63  234df8               AND ECX,dword ptr [EBP + -0x8]
0040de66  23fe                 AND EDI,ESI
0040de68  0bcf                 OR ECX,EDI
0040de6a  7537                 JNZ 0x0040dea3
0040de6c  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
0040de72  8b7044               MOV ESI,dword ptr [EAX + 0x44]
0040de75  2355f8               AND EDX,dword ptr [EBP + -0x8]
0040de78  2375f4               AND ESI,dword ptr [EBP + -0xc]
0040de7b  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040de7f  8d4844               LEA ECX,[EAX + 0x44]
0040de82  0bd6                 OR EDX,ESI
0040de84  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040de87  7517                 JNZ 0x0040dea0
0040de89  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
0040de8f  ff45fc               INC dword ptr [EBP + -0x4]
0040de92  2355f8               AND EDX,dword ptr [EBP + -0x8]
0040de95  83c104               ADD ECX,0x4
0040de98  8bfe                 MOV EDI,ESI
0040de9a  2339                 AND EDI,dword ptr [ECX]
0040de9c  0bd7                 OR EDX,EDI
0040de9e  74e9                 JZ 0x0040de89
0040dea0  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040dea3  8bca                 MOV ECX,EDX
0040dea5  33ff                 XOR EDI,EDI
0040dea7  69c904020000         IMUL ECX,ECX,0x204
0040dead  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
0040deb4  894df4               MOV dword ptr [EBP + -0xc],ECX
0040deb7  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
0040debb  23ce                 AND ECX,ESI
0040debd  750d                 JNZ 0x0040decc
0040debf  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
0040dec6  6a20                 PUSH 0x20
0040dec8  234df8               AND ECX,dword ptr [EBP + -0x8]
0040decb  5f                   POP EDI
0040decc  85c9                 TEST ECX,ECX
0040dece  7c05                 JL 0x0040ded5
0040ded0  d1e1                 SHL ECX,0x1
0040ded2  47                   INC EDI
0040ded3  ebf7                 JMP 0x0040decc
0040ded5  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040ded8  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
0040dedc  8b0a                 MOV ECX,dword ptr [EDX]
0040dede  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040dee1  8bf1                 MOV ESI,ECX
0040dee3  894df8               MOV dword ptr [EBP + -0x8],ECX
0040dee6  c1fe04               SAR ESI,0x4
0040dee9  4e                   DEC ESI
0040deea  83fe3f               CMP ESI,0x3f
0040deed  7e03                 JLE 0x0040def2
0040deef  6a3f                 PUSH 0x3f
0040def1  5e                   POP ESI
0040def2  3bf7                 CMP ESI,EDI
0040def4  0f840d010000         JZ 0x0040e007
0040defa  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040defd  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040df00  7561                 JNZ 0x0040df63
0040df02  83ff20               CMP EDI,0x20
0040df05  7d2b                 JGE 0x0040df32
0040df07  bb00000080           MOV EBX,0x80000000
0040df0c  8bcf                 MOV ECX,EDI
0040df0e  d3eb                 SHR EBX,CL
0040df10  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040df13  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
0040df17  f7d3                 NOT EBX
0040df19  895dec               MOV dword ptr [EBP + -0x14],EBX
0040df1c  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
0040df20  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
0040df24  fe0f                 DEC byte ptr [EDI]
0040df26  7538                 JNZ 0x0040df60
0040df28  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040df2b  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040df2e  210b                 AND dword ptr [EBX],ECX
0040df30  eb31                 JMP 0x0040df63
0040df32  8d4fe0               LEA ECX,[EDI + -0x20]
0040df35  bb00000080           MOV EBX,0x80000000
0040df3a  d3eb                 SHR EBX,CL
0040df3c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040df3f  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
0040df43  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
0040df4a  f7d3                 NOT EBX
0040df4c  2119                 AND dword ptr [ECX],EBX
0040df4e  fe0f                 DEC byte ptr [EDI]
0040df50  895dec               MOV dword ptr [EBP + -0x14],EBX
0040df53  750b                 JNZ 0x0040df60
0040df55  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040df58  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040df5b  214b04               AND dword ptr [EBX + 0x4],ECX
0040df5e  eb03                 JMP 0x0040df63
0040df60  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040df63  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
0040df66  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
0040df69  837df800             CMP dword ptr [EBP + -0x8],0x0
0040df6d  897904               MOV dword ptr [ECX + 0x4],EDI
0040df70  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040df73  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
0040df76  897908               MOV dword ptr [ECX + 0x8],EDI
0040df79  0f8494000000         JZ 0x0040e013
0040df7f  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040df82  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
0040df86  8d0cf1               LEA ECX,[ECX + ESI*0x8]
0040df89  897a04               MOV dword ptr [EDX + 0x4],EDI
0040df8c  894a08               MOV dword ptr [EDX + 0x8],ECX
0040df8f  895104               MOV dword ptr [ECX + 0x4],EDX
0040df92  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040df95  895108               MOV dword ptr [ECX + 0x8],EDX
0040df98  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040df9b  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040df9e  7564                 JNZ 0x0040e004
0040dfa0  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
0040dfa4  83fe20               CMP ESI,0x20
0040dfa7  884d0b               MOV byte ptr [EBP + 0xb],CL
0040dfaa  7d29                 JGE 0x0040dfd5
0040dfac  fec1                 INC CL
0040dfae  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040dfb2  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040dfb6  750b                 JNZ 0x0040dfc3
0040dfb8  bf00000080           MOV EDI,0x80000000
0040dfbd  8bce                 MOV ECX,ESI
0040dfbf  d3ef                 SHR EDI,CL
0040dfc1  093b                 OR dword ptr [EBX],EDI
0040dfc3  bf00000080           MOV EDI,0x80000000
0040dfc8  8bce                 MOV ECX,ESI
0040dfca  d3ef                 SHR EDI,CL
0040dfcc  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040dfcf  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
0040dfd3  eb2f                 JMP 0x0040e004
0040dfd5  fec1                 INC CL
0040dfd7  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040dfdb  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040dfdf  750d                 JNZ 0x0040dfee
0040dfe1  8d4ee0               LEA ECX,[ESI + -0x20]
0040dfe4  bf00000080           MOV EDI,0x80000000
0040dfe9  d3ef                 SHR EDI,CL
0040dfeb  097b04               OR dword ptr [EBX + 0x4],EDI
0040dfee  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040dff1  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
0040dff8  8d4ee0               LEA ECX,[ESI + -0x20]
0040dffb  be00000080           MOV ESI,0x80000000
0040e000  d3ee                 SHR ESI,CL
0040e002  0937                 OR dword ptr [EDI],ESI
0040e004  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040e007  85c9                 TEST ECX,ECX
0040e009  740b                 JZ 0x0040e016
0040e00b  890a                 MOV dword ptr [EDX],ECX
0040e00d  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
0040e011  eb03                 JMP 0x0040e016
0040e013  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040e016  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
0040e019  03d1                 ADD EDX,ECX
0040e01b  8d4e01               LEA ECX,[ESI + 0x1]
0040e01e  890a                 MOV dword ptr [EDX],ECX
0040e020  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
0040e024  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040e027  8b0e                 MOV ECX,dword ptr [ESI]
0040e029  85c9                 TEST ECX,ECX
0040e02b  8d7901               LEA EDI,[ECX + 0x1]
0040e02e  893e                 MOV dword ptr [ESI],EDI
0040e030  751a                 JNZ 0x0040e04c
0040e032  3b1dd43d4100         CMP EBX,dword ptr [0x00413dd4]
0040e038  7512                 JNZ 0x0040e04c
0040e03a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040e03d  3b0dcc3d4100         CMP ECX,dword ptr [0x00413dcc]
0040e043  7507                 JNZ 0x0040e04c
0040e045  8325d43d410000       AND dword ptr [0x00413dd4],0x0
0040e04c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040e04f  8908                 MOV dword ptr [EAX],ECX
0040e051  8d4204               LEA EAX,[EDX + 0x4]
0040e054  5f                   POP EDI
0040e055  5e                   POP ESI
0040e056  5b                   POP EBX
0040e057  c9                   LEAVE
0040e058  c3                   RET

; ==== FUNCTION FUN_0040e059 entry=0040e059 sig=undefined4 * __stdcall FUN_0040e059(void)
0040e059  a1d83d4100           MOV EAX,[0x00413dd8]
0040e05e  8b0dc83d4100         MOV ECX,dword ptr [0x00413dc8]
0040e064  56                   PUSH ESI
0040e065  57                   PUSH EDI
0040e066  33ff                 XOR EDI,EDI
0040e068  3bc1                 CMP EAX,ECX
0040e06a  7530                 JNZ 0x0040e09c
0040e06c  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
0040e070  c1e002               SHL EAX,0x2
0040e073  50                   PUSH EAX
0040e074  ff35dc3d4100         PUSH dword ptr [0x00413ddc]
0040e07a  57                   PUSH EDI
0040e07b  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040e081  ff1594014100         CALL dword ptr [0x00410194]
0040e087  3bc7                 CMP EAX,EDI
0040e089  7461                 JZ 0x0040e0ec
0040e08b  8305c83d410010       ADD dword ptr [0x00413dc8],0x10
0040e092  a3dc3d4100           MOV [0x00413ddc],EAX
0040e097  a1d83d4100           MOV EAX,[0x00413dd8]
0040e09c  8b0ddc3d4100         MOV ECX,dword ptr [0x00413ddc]
0040e0a2  68c4410000           PUSH 0x41c4
0040e0a7  6a08                 PUSH 0x8
0040e0a9  8d0480               LEA EAX,[EAX + EAX*0x4]
0040e0ac  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040e0b2  8d3481               LEA ESI,[ECX + EAX*0x4]
0040e0b5  ff15fc014100         CALL dword ptr [0x004101fc]
0040e0bb  3bc7                 CMP EAX,EDI
0040e0bd  894610               MOV dword ptr [ESI + 0x10],EAX
0040e0c0  742a                 JZ 0x0040e0ec
0040e0c2  6a04                 PUSH 0x4
0040e0c4  6800200000           PUSH 0x2000
0040e0c9  6800001000           PUSH 0x100000
0040e0ce  57                   PUSH EDI
0040e0cf  ff1598014100         CALL dword ptr [0x00410198]
0040e0d5  3bc7                 CMP EAX,EDI
0040e0d7  89460c               MOV dword ptr [ESI + 0xc],EAX
0040e0da  7514                 JNZ 0x0040e0f0
0040e0dc  ff7610               PUSH dword ptr [ESI + 0x10]
0040e0df  57                   PUSH EDI
0040e0e0  ff35e03d4100         PUSH dword ptr [0x00413de0]
0040e0e6  ff15f8014100         CALL dword ptr [0x004101f8]
0040e0ec  33c0                 XOR EAX,EAX
0040e0ee  eb17                 JMP 0x0040e107
0040e0f0  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
0040e0f4  893e                 MOV dword ptr [ESI],EDI
0040e0f6  897e04               MOV dword ptr [ESI + 0x4],EDI
0040e0f9  ff05d83d4100         INC dword ptr [0x00413dd8]
0040e0ff  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040e102  8308ff               OR dword ptr [EAX],0xffffffff
0040e105  8bc6                 MOV EAX,ESI
0040e107  5f                   POP EDI
0040e108  5e                   POP ESI
0040e109  c3                   RET

; ==== FUNCTION FUN_0040e10a entry=0040e10a sig=int __cdecl FUN_0040e10a(int param_1)
0040e10a  55                   PUSH EBP
0040e10b  8bec                 MOV EBP,ESP
0040e10d  51                   PUSH ECX
0040e10e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040e111  53                   PUSH EBX
0040e112  56                   PUSH ESI
0040e113  57                   PUSH EDI
0040e114  8b7110               MOV ESI,dword ptr [ECX + 0x10]
0040e117  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040e11a  33db                 XOR EBX,EBX
0040e11c  85c0                 TEST EAX,EAX
0040e11e  7c05                 JL 0x0040e125
0040e120  d1e0                 SHL EAX,0x1
0040e122  43                   INC EBX
0040e123  ebf7                 JMP 0x0040e11c
0040e125  8bc3                 MOV EAX,EBX
0040e127  6a3f                 PUSH 0x3f
0040e129  69c004020000         IMUL EAX,EAX,0x204
0040e12f  5a                   POP EDX
0040e130  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
0040e137  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040e13a  894008               MOV dword ptr [EAX + 0x8],EAX
0040e13d  894004               MOV dword ptr [EAX + 0x4],EAX
0040e140  83c008               ADD EAX,0x8
0040e143  4a                   DEC EDX
0040e144  75f4                 JNZ 0x0040e13a
0040e146  8bfb                 MOV EDI,EBX
0040e148  6a04                 PUSH 0x4
0040e14a  c1e70f               SHL EDI,0xf
0040e14d  03790c               ADD EDI,dword ptr [ECX + 0xc]
0040e150  6800100000           PUSH 0x1000
0040e155  6800800000           PUSH 0x8000
0040e15a  57                   PUSH EDI
0040e15b  ff1598014100         CALL dword ptr [0x00410198]
0040e161  85c0                 TEST EAX,EAX
0040e163  7508                 JNZ 0x0040e16d
0040e165  83c8ff               OR EAX,0xffffffff
0040e168  e993000000           JMP 0x0040e200
0040e16d  8d9700700000         LEA EDX,[EDI + 0x7000]
0040e173  3bfa                 CMP EDI,EDX
0040e175  773c                 JA 0x0040e1b3
0040e177  8d4710               LEA EAX,[EDI + 0x10]
0040e17a  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
0040e17e  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
0040e185  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
0040e18b  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
0040e192  8908                 MOV dword ptr [EAX],ECX
0040e194  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
0040e19a  894804               MOV dword ptr [EAX + 0x4],ECX
0040e19d  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
0040e1a7  0500100000           ADD EAX,0x1000
0040e1ac  8d48f0               LEA ECX,[EAX + -0x10]
0040e1af  3bca                 CMP ECX,EDX
0040e1b1  76c7                 JBE 0x0040e17a
0040e1b3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040e1b6  8d4f0c               LEA ECX,[EDI + 0xc]
0040e1b9  05f8010000           ADD EAX,0x1f8
0040e1be  6a01                 PUSH 0x1
0040e1c0  5f                   POP EDI
0040e1c1  894804               MOV dword ptr [EAX + 0x4],ECX
0040e1c4  894108               MOV dword ptr [ECX + 0x8],EAX
0040e1c7  8d4a0c               LEA ECX,[EDX + 0xc]
0040e1ca  894808               MOV dword ptr [EAX + 0x8],ECX
0040e1cd  894104               MOV dword ptr [ECX + 0x4],EAX
0040e1d0  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
0040e1d5  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
0040e1dc  8a4643               MOV AL,byte ptr [ESI + 0x43]
0040e1df  8ac8                 MOV CL,AL
0040e1e1  fec1                 INC CL
0040e1e3  84c0                 TEST AL,AL
0040e1e5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040e1e8  884e43               MOV byte ptr [ESI + 0x43],CL
0040e1eb  7503                 JNZ 0x0040e1f0
0040e1ed  097804               OR dword ptr [EAX + 0x4],EDI
0040e1f0  ba00000080           MOV EDX,0x80000000
0040e1f5  8bcb                 MOV ECX,EBX
0040e1f7  d3ea                 SHR EDX,CL
0040e1f9  f7d2                 NOT EDX
0040e1fb  215008               AND dword ptr [EAX + 0x8],EDX
0040e1fe  8bc3                 MOV EAX,EBX
0040e200  5f                   POP EDI
0040e201  5e                   POP ESI
0040e202  5b                   POP EBX
0040e203  c9                   LEAVE
0040e204  c3                   RET

; ==== FUNCTION FUN_0040e205 entry=0040e205 sig=LONG __cdecl FUN_0040e205(int param_1, _EXCEPTION_POINTERS * param_2)
0040e205  55                   PUSH EBP
0040e206  8bec                 MOV EBP,ESP
0040e208  53                   PUSH EBX
0040e209  ff7508               PUSH dword ptr [EBP + 0x8]
0040e20c  e835010000           CALL 0x0040e346
0040e211  85c0                 TEST EAX,EAX
0040e213  59                   POP ECX
0040e214  0f8420010000         JZ 0x0040e33a
0040e21a  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040e21d  85db                 TEST EBX,EBX
0040e21f  0f8415010000         JZ 0x0040e33a
0040e225  83fb05               CMP EBX,0x5
0040e228  750c                 JNZ 0x0040e236
0040e22a  83600800             AND dword ptr [EAX + 0x8],0x0
0040e22e  6a01                 PUSH 0x1
0040e230  58                   POP EAX
0040e231  e90d010000           JMP 0x0040e343
0040e236  83fb01               CMP EBX,0x1
0040e239  0f84f6000000         JZ 0x0040e335
0040e23f  8b0d64354100         MOV ECX,dword ptr [0x00413564]
0040e245  894d08               MOV dword ptr [EBP + 0x8],ECX
0040e248  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040e24b  890d64354100         MOV dword ptr [0x00413564],ECX
0040e251  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040e254  83f908               CMP ECX,0x8
0040e257  0f85c8000000         JNZ 0x0040e325
0040e25d  8b0d28334100         MOV ECX,dword ptr [0x00413328]
0040e263  8b152c334100         MOV EDX,dword ptr [0x0041332c]
0040e269  03d1                 ADD EDX,ECX
0040e26b  56                   PUSH ESI
0040e26c  3bca                 CMP ECX,EDX
0040e26e  7d15                 JGE 0x0040e285
0040e270  8d3449               LEA ESI,[ECX + ECX*0x2]
0040e273  2bd1                 SUB EDX,ECX
0040e275  8d34b5b8324100       LEA ESI,[ESI*0x4 + 0x4132b8]
0040e27c  832600               AND dword ptr [ESI],0x0
0040e27f  83c60c               ADD ESI,0xc
0040e282  4a                   DEC EDX
0040e283  75f7                 JNZ 0x0040e27c
0040e285  8b00                 MOV EAX,dword ptr [EAX]
0040e287  8b3534334100         MOV ESI,dword ptr [0x00413334]
0040e28d  3d8e0000c0           CMP EAX,0xc000008e
0040e292  750c                 JNZ 0x0040e2a0
0040e294  c7053433410083000000 MOV dword ptr [0x00413334],0x83
0040e29e  eb70                 JMP 0x0040e310
0040e2a0  3d900000c0           CMP EAX,0xc0000090
0040e2a5  750c                 JNZ 0x0040e2b3
0040e2a7  c7053433410081000000 MOV dword ptr [0x00413334],0x81
0040e2b1  eb5d                 JMP 0x0040e310
0040e2b3  3d910000c0           CMP EAX,0xc0000091
0040e2b8  750c                 JNZ 0x0040e2c6
0040e2ba  c7053433410084000000 MOV dword ptr [0x00413334],0x84
0040e2c4  eb4a                 JMP 0x0040e310
0040e2c6  3d930000c0           CMP EAX,0xc0000093
0040e2cb  750c                 JNZ 0x0040e2d9
0040e2cd  c7053433410085000000 MOV dword ptr [0x00413334],0x85
0040e2d7  eb37                 JMP 0x0040e310
0040e2d9  3d8d0000c0           CMP EAX,0xc000008d
0040e2de  750c                 JNZ 0x0040e2ec
0040e2e0  c7053433410082000000 MOV dword ptr [0x00413334],0x82
0040e2ea  eb24                 JMP 0x0040e310
0040e2ec  3d8f0000c0           CMP EAX,0xc000008f
0040e2f1  750c                 JNZ 0x0040e2ff
0040e2f3  c7053433410086000000 MOV dword ptr [0x00413334],0x86
0040e2fd  eb11                 JMP 0x0040e310
0040e2ff  3d920000c0           CMP EAX,0xc0000092
0040e304  750a                 JNZ 0x0040e310
0040e306  c705343341008a000000 MOV dword ptr [0x00413334],0x8a
0040e310  ff3534334100         PUSH dword ptr [0x00413334]
0040e316  6a08                 PUSH 0x8
0040e318  ffd3                 CALL EBX
0040e31a  59                   POP ECX
0040e31b  893534334100         MOV dword ptr [0x00413334],ESI
0040e321  59                   POP ECX
0040e322  5e                   POP ESI
0040e323  eb08                 JMP 0x0040e32d
0040e325  83600800             AND dword ptr [EAX + 0x8],0x0
0040e329  51                   PUSH ECX
0040e32a  ffd3                 CALL EBX
0040e32c  59                   POP ECX
0040e32d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040e330  a364354100           MOV [0x00413564],EAX
0040e335  83c8ff               OR EAX,0xffffffff
0040e338  eb09                 JMP 0x0040e343
0040e33a  ff750c               PUSH dword ptr [EBP + 0xc]
0040e33d  ff159c014100         CALL dword ptr [0x0041019c]
0040e343  5b                   POP EBX
0040e344  5d                   POP EBP
0040e345  c3                   RET

; ==== FUNCTION FUN_0040e346 entry=0040e346 sig=int * __cdecl FUN_0040e346(int param_1)
0040e346  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040e34a  8b0d30334100         MOV ECX,dword ptr [0x00413330]
0040e350  3915b0324100         CMP dword ptr [0x004132b0],EDX
0040e356  56                   PUSH ESI
0040e357  b8b0324100           MOV EAX,0x4132b0
0040e35c  7415                 JZ 0x0040e373
0040e35e  8d3449               LEA ESI,[ECX + ECX*0x2]
0040e361  8d34b5b0324100       LEA ESI,[ESI*0x4 + 0x4132b0]
0040e368  83c00c               ADD EAX,0xc
0040e36b  3bc6                 CMP EAX,ESI
0040e36d  7304                 JNC 0x0040e373
0040e36f  3910                 CMP dword ptr [EAX],EDX
0040e371  75f5                 JNZ 0x0040e368
0040e373  8d0c49               LEA ECX,[ECX + ECX*0x2]
0040e376  5e                   POP ESI
0040e377  8d0c8db0324100       LEA ECX,[ECX*0x4 + 0x4132b0]
0040e37e  3bc1                 CMP EAX,ECX
0040e380  7304                 JNC 0x0040e386
0040e382  3910                 CMP dword ptr [EAX],EDX
0040e384  7402                 JZ 0x0040e388
0040e386  33c0                 XOR EAX,EAX
0040e388  c3                   RET

; ==== FUNCTION FUN_0040e389 entry=0040e389 sig=byte * __stdcall FUN_0040e389(void)
0040e389  833d083f410000       CMP dword ptr [0x00413f08],0x0
0040e390  7505                 JNZ 0x0040e397
0040e392  e8a50b0000           CALL 0x0040ef3c
0040e397  56                   PUSH ESI
0040e398  8b35183f4100         MOV ESI,dword ptr [0x00413f18]
0040e39e  8a06                 MOV AL,byte ptr [ESI]
0040e3a0  3c22                 CMP AL,0x22
0040e3a2  7525                 JNZ 0x0040e3c9
0040e3a4  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040e3a7  46                   INC ESI
0040e3a8  3c22                 CMP AL,0x22
0040e3aa  7415                 JZ 0x0040e3c1
0040e3ac  84c0                 TEST AL,AL
0040e3ae  7411                 JZ 0x0040e3c1
0040e3b0  0fb6c0               MOVZX EAX,AL
0040e3b3  50                   PUSH EAX
0040e3b4  e8dc0e0000           CALL 0x0040f295
0040e3b9  85c0                 TEST EAX,EAX
0040e3bb  59                   POP ECX
0040e3bc  74e6                 JZ 0x0040e3a4
0040e3be  46                   INC ESI
0040e3bf  ebe3                 JMP 0x0040e3a4
0040e3c1  803e22               CMP byte ptr [ESI],0x22
0040e3c4  750d                 JNZ 0x0040e3d3
0040e3c6  46                   INC ESI
0040e3c7  eb0a                 JMP 0x0040e3d3
0040e3c9  3c20                 CMP AL,0x20
0040e3cb  7606                 JBE 0x0040e3d3
0040e3cd  46                   INC ESI
0040e3ce  803e20               CMP byte ptr [ESI],0x20
0040e3d1  77fa                 JA 0x0040e3cd
0040e3d3  8a06                 MOV AL,byte ptr [ESI]
0040e3d5  84c0                 TEST AL,AL
0040e3d7  7404                 JZ 0x0040e3dd
0040e3d9  3c20                 CMP AL,0x20
0040e3db  76e9                 JBE 0x0040e3c6
0040e3dd  8bc6                 MOV EAX,ESI
0040e3df  5e                   POP ESI
0040e3e0  c3                   RET

; ==== FUNCTION FUN_0040e3e1 entry=0040e3e1 sig=undefined __stdcall FUN_0040e3e1(void)
0040e3e1  53                   PUSH EBX
0040e3e2  33db                 XOR EBX,EBX
0040e3e4  391d083f4100         CMP dword ptr [0x00413f08],EBX
0040e3ea  56                   PUSH ESI
0040e3eb  57                   PUSH EDI
0040e3ec  7505                 JNZ 0x0040e3f3
0040e3ee  e8490b0000           CALL 0x0040ef3c
0040e3f3  8b35d8344100         MOV ESI,dword ptr [0x004134d8]
0040e3f9  33ff                 XOR EDI,EDI
0040e3fb  8a06                 MOV AL,byte ptr [ESI]
0040e3fd  3ac3                 CMP AL,BL
0040e3ff  7412                 JZ 0x0040e413
0040e401  3c3d                 CMP AL,0x3d
0040e403  7401                 JZ 0x0040e406
0040e405  47                   INC EDI
0040e406  56                   PUSH ESI
0040e407  e8d40e0000           CALL 0x0040f2e0
0040e40c  59                   POP ECX
0040e40d  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
0040e411  ebe8                 JMP 0x0040e3fb
0040e413  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
0040e41a  50                   PUSH EAX
0040e41b  e896e4ffff           CALL 0x0040c8b6
0040e420  8bf0                 MOV ESI,EAX
0040e422  59                   POP ECX
0040e423  3bf3                 CMP ESI,EBX
0040e425  89350c354100         MOV dword ptr [0x0041350c],ESI
0040e42b  7508                 JNZ 0x0040e435
0040e42d  6a09                 PUSH 0x9
0040e42f  e81be6ffff           CALL 0x0040ca4f
0040e434  59                   POP ECX
0040e435  8b3dd8344100         MOV EDI,dword ptr [0x004134d8]
0040e43b  381f                 CMP byte ptr [EDI],BL
0040e43d  7439                 JZ 0x0040e478
0040e43f  55                   PUSH EBP
0040e440  57                   PUSH EDI
0040e441  e89a0e0000           CALL 0x0040f2e0
0040e446  8be8                 MOV EBP,EAX
0040e448  59                   POP ECX
0040e449  45                   INC EBP
0040e44a  803f3d               CMP byte ptr [EDI],0x3d
0040e44d  7422                 JZ 0x0040e471
0040e44f  55                   PUSH EBP
0040e450  e861e4ffff           CALL 0x0040c8b6
0040e455  3bc3                 CMP EAX,EBX
0040e457  59                   POP ECX
0040e458  8906                 MOV dword ptr [ESI],EAX
0040e45a  7508                 JNZ 0x0040e464
0040e45c  6a09                 PUSH 0x9
0040e45e  e8ece5ffff           CALL 0x0040ca4f
0040e463  59                   POP ECX
0040e464  57                   PUSH EDI
0040e465  ff36                 PUSH dword ptr [ESI]
0040e467  e814e7ffff           CALL 0x0040cb80
0040e46c  59                   POP ECX
0040e46d  83c604               ADD ESI,0x4
0040e470  59                   POP ECX
0040e471  03fd                 ADD EDI,EBP
0040e473  381f                 CMP byte ptr [EDI],BL
0040e475  75c9                 JNZ 0x0040e440
0040e477  5d                   POP EBP
0040e478  ff35d8344100         PUSH dword ptr [0x004134d8]
0040e47e  e8a7e4ffff           CALL 0x0040c92a
0040e483  59                   POP ECX
0040e484  891dd8344100         MOV dword ptr [0x004134d8],EBX
0040e48a  891e                 MOV dword ptr [ESI],EBX
0040e48c  5f                   POP EDI
0040e48d  5e                   POP ESI
0040e48e  c705043f410001000000 MOV dword ptr [0x00413f04],0x1
0040e498  5b                   POP EBX
0040e499  c3                   RET

; ==== FUNCTION FUN_0040e49a entry=0040e49a sig=undefined __stdcall FUN_0040e49a(void)
0040e49a  55                   PUSH EBP
0040e49b  8bec                 MOV EBP,ESP
0040e49d  51                   PUSH ECX
0040e49e  51                   PUSH ECX
0040e49f  53                   PUSH EBX
0040e4a0  33db                 XOR EBX,EBX
0040e4a2  391d083f4100         CMP dword ptr [0x00413f08],EBX
0040e4a8  56                   PUSH ESI
0040e4a9  57                   PUSH EDI
0040e4aa  7505                 JNZ 0x0040e4b1
0040e4ac  e88b0a0000           CALL 0x0040ef3c
0040e4b1  be68354100           MOV ESI,0x413568
0040e4b6  6804010000           PUSH 0x104
0040e4bb  56                   PUSH ESI
0040e4bc  53                   PUSH EBX
0040e4bd  ff156c014100         CALL dword ptr [0x0041016c]
0040e4c3  a1183f4100           MOV EAX,[0x00413f18]
0040e4c8  89351c354100         MOV dword ptr [0x0041351c],ESI
0040e4ce  8bfe                 MOV EDI,ESI
0040e4d0  3818                 CMP byte ptr [EAX],BL
0040e4d2  7402                 JZ 0x0040e4d6
0040e4d4  8bf8                 MOV EDI,EAX
0040e4d6  8d45f8               LEA EAX,[EBP + -0x8]
0040e4d9  50                   PUSH EAX
0040e4da  8d45fc               LEA EAX,[EBP + -0x4]
0040e4dd  50                   PUSH EAX
0040e4de  53                   PUSH EBX
0040e4df  53                   PUSH EBX
0040e4e0  57                   PUSH EDI
0040e4e1  e84d000000           CALL 0x0040e533
0040e4e6  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040e4e9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040e4ec  8d0488               LEA EAX,[EAX + ECX*0x4]
0040e4ef  50                   PUSH EAX
0040e4f0  e8c1e3ffff           CALL 0x0040c8b6
0040e4f5  8bf0                 MOV ESI,EAX
0040e4f7  83c418               ADD ESP,0x18
0040e4fa  3bf3                 CMP ESI,EBX
0040e4fc  7508                 JNZ 0x0040e506
0040e4fe  6a08                 PUSH 0x8
0040e500  e84ae5ffff           CALL 0x0040ca4f
0040e505  59                   POP ECX
0040e506  8d45f8               LEA EAX,[EBP + -0x8]
0040e509  50                   PUSH EAX
0040e50a  8d45fc               LEA EAX,[EBP + -0x4]
0040e50d  50                   PUSH EAX
0040e50e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040e511  8d0486               LEA EAX,[ESI + EAX*0x4]
0040e514  50                   PUSH EAX
0040e515  56                   PUSH ESI
0040e516  57                   PUSH EDI
0040e517  e817000000           CALL 0x0040e533
0040e51c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040e51f  83c414               ADD ESP,0x14
0040e522  48                   DEC EAX
0040e523  893504354100         MOV dword ptr [0x00413504],ESI
0040e529  5f                   POP EDI
0040e52a  5e                   POP ESI
0040e52b  a300354100           MOV [0x00413500],EAX
0040e530  5b                   POP EBX
0040e531  c9                   LEAVE
0040e532  c3                   RET

; ==== FUNCTION FUN_0040e533 entry=0040e533 sig=undefined __cdecl FUN_0040e533(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
0040e533  55                   PUSH EBP
0040e534  8bec                 MOV EBP,ESP
0040e536  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040e539  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040e53c  53                   PUSH EBX
0040e53d  56                   PUSH ESI
0040e53e  832100               AND dword ptr [ECX],0x0
0040e541  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040e544  57                   PUSH EDI
0040e545  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040e548  c70001000000         MOV dword ptr [EAX],0x1
0040e54e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040e551  85ff                 TEST EDI,EDI
0040e553  7408                 JZ 0x0040e55d
0040e555  8937                 MOV dword ptr [EDI],ESI
0040e557  83c704               ADD EDI,0x4
0040e55a  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040e55d  803822               CMP byte ptr [EAX],0x22
0040e560  7544                 JNZ 0x0040e5a6
0040e562  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040e565  40                   INC EAX
0040e566  80fa22               CMP DL,0x22
0040e569  7429                 JZ 0x0040e594
0040e56b  84d2                 TEST DL,DL
0040e56d  7425                 JZ 0x0040e594
0040e56f  0fb6d2               MOVZX EDX,DL
0040e572  f682c13c410004       TEST byte ptr [EDX + 0x413cc1],0x4
0040e579  740c                 JZ 0x0040e587
0040e57b  ff01                 INC dword ptr [ECX]
0040e57d  85f6                 TEST ESI,ESI
0040e57f  7406                 JZ 0x0040e587
0040e581  8a10                 MOV DL,byte ptr [EAX]
0040e583  8816                 MOV byte ptr [ESI],DL
0040e585  46                   INC ESI
0040e586  40                   INC EAX
0040e587  ff01                 INC dword ptr [ECX]
0040e589  85f6                 TEST ESI,ESI
0040e58b  74d5                 JZ 0x0040e562
0040e58d  8a10                 MOV DL,byte ptr [EAX]
0040e58f  8816                 MOV byte ptr [ESI],DL
0040e591  46                   INC ESI
0040e592  ebce                 JMP 0x0040e562
0040e594  ff01                 INC dword ptr [ECX]
0040e596  85f6                 TEST ESI,ESI
0040e598  7404                 JZ 0x0040e59e
0040e59a  802600               AND byte ptr [ESI],0x0
0040e59d  46                   INC ESI
0040e59e  803822               CMP byte ptr [EAX],0x22
0040e5a1  7546                 JNZ 0x0040e5e9
0040e5a3  40                   INC EAX
0040e5a4  eb43                 JMP 0x0040e5e9
0040e5a6  ff01                 INC dword ptr [ECX]
0040e5a8  85f6                 TEST ESI,ESI
0040e5aa  7405                 JZ 0x0040e5b1
0040e5ac  8a10                 MOV DL,byte ptr [EAX]
0040e5ae  8816                 MOV byte ptr [ESI],DL
0040e5b0  46                   INC ESI
0040e5b1  8a10                 MOV DL,byte ptr [EAX]
0040e5b3  40                   INC EAX
0040e5b4  0fb6da               MOVZX EBX,DL
0040e5b7  f683c13c410004       TEST byte ptr [EBX + 0x413cc1],0x4
0040e5be  740c                 JZ 0x0040e5cc
0040e5c0  ff01                 INC dword ptr [ECX]
0040e5c2  85f6                 TEST ESI,ESI
0040e5c4  7405                 JZ 0x0040e5cb
0040e5c6  8a18                 MOV BL,byte ptr [EAX]
0040e5c8  881e                 MOV byte ptr [ESI],BL
0040e5ca  46                   INC ESI
0040e5cb  40                   INC EAX
0040e5cc  80fa20               CMP DL,0x20
0040e5cf  7409                 JZ 0x0040e5da
0040e5d1  84d2                 TEST DL,DL
0040e5d3  7409                 JZ 0x0040e5de
0040e5d5  80fa09               CMP DL,0x9
0040e5d8  75cc                 JNZ 0x0040e5a6
0040e5da  84d2                 TEST DL,DL
0040e5dc  7503                 JNZ 0x0040e5e1
0040e5de  48                   DEC EAX
0040e5df  eb08                 JMP 0x0040e5e9
0040e5e1  85f6                 TEST ESI,ESI
0040e5e3  7404                 JZ 0x0040e5e9
0040e5e5  8066ff00             AND byte ptr [ESI + -0x1],0x0
0040e5e9  83651800             AND dword ptr [EBP + 0x18],0x0
0040e5ed  803800               CMP byte ptr [EAX],0x0
0040e5f0  0f84e0000000         JZ 0x0040e6d6
0040e5f6  8a10                 MOV DL,byte ptr [EAX]
0040e5f8  80fa20               CMP DL,0x20
0040e5fb  7405                 JZ 0x0040e602
0040e5fd  80fa09               CMP DL,0x9
0040e600  7503                 JNZ 0x0040e605
0040e602  40                   INC EAX
0040e603  ebf1                 JMP 0x0040e5f6
0040e605  803800               CMP byte ptr [EAX],0x0
0040e608  0f84c8000000         JZ 0x0040e6d6
0040e60e  85ff                 TEST EDI,EDI
0040e610  7408                 JZ 0x0040e61a
0040e612  8937                 MOV dword ptr [EDI],ESI
0040e614  83c704               ADD EDI,0x4
0040e617  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040e61a  8b5514               MOV EDX,dword ptr [EBP + 0x14]
0040e61d  ff02                 INC dword ptr [EDX]
0040e61f  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
0040e626  33db                 XOR EBX,EBX
0040e628  80385c               CMP byte ptr [EAX],0x5c
0040e62b  7504                 JNZ 0x0040e631
0040e62d  40                   INC EAX
0040e62e  43                   INC EBX
0040e62f  ebf7                 JMP 0x0040e628
0040e631  803822               CMP byte ptr [EAX],0x22
0040e634  752c                 JNZ 0x0040e662
0040e636  f6c301               TEST BL,0x1
0040e639  7525                 JNZ 0x0040e660
0040e63b  33ff                 XOR EDI,EDI
0040e63d  397d18               CMP dword ptr [EBP + 0x18],EDI
0040e640  740d                 JZ 0x0040e64f
0040e642  80780122             CMP byte ptr [EAX + 0x1],0x22
0040e646  8d5001               LEA EDX,[EAX + 0x1]
0040e649  7504                 JNZ 0x0040e64f
0040e64b  8bc2                 MOV EAX,EDX
0040e64d  eb03                 JMP 0x0040e652
0040e64f  897d08               MOV dword ptr [EBP + 0x8],EDI
0040e652  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040e655  33d2                 XOR EDX,EDX
0040e657  395518               CMP dword ptr [EBP + 0x18],EDX
0040e65a  0f94c2               SETZ DL
0040e65d  895518               MOV dword ptr [EBP + 0x18],EDX
0040e660  d1eb                 SHR EBX,0x1
0040e662  8bd3                 MOV EDX,EBX
0040e664  4b                   DEC EBX
0040e665  85d2                 TEST EDX,EDX
0040e667  740e                 JZ 0x0040e677
0040e669  43                   INC EBX
0040e66a  85f6                 TEST ESI,ESI
0040e66c  7404                 JZ 0x0040e672
0040e66e  c6065c               MOV byte ptr [ESI],0x5c
0040e671  46                   INC ESI
0040e672  ff01                 INC dword ptr [ECX]
0040e674  4b                   DEC EBX
0040e675  75f3                 JNZ 0x0040e66a
0040e677  8a10                 MOV DL,byte ptr [EAX]
0040e679  84d2                 TEST DL,DL
0040e67b  744a                 JZ 0x0040e6c7
0040e67d  837d1800             CMP dword ptr [EBP + 0x18],0x0
0040e681  750a                 JNZ 0x0040e68d
0040e683  80fa20               CMP DL,0x20
0040e686  743f                 JZ 0x0040e6c7
0040e688  80fa09               CMP DL,0x9
0040e68b  743a                 JZ 0x0040e6c7
0040e68d  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040e691  742e                 JZ 0x0040e6c1
0040e693  85f6                 TEST ESI,ESI
0040e695  7419                 JZ 0x0040e6b0
0040e697  0fb6da               MOVZX EBX,DL
0040e69a  f683c13c410004       TEST byte ptr [EBX + 0x413cc1],0x4
0040e6a1  7406                 JZ 0x0040e6a9
0040e6a3  8816                 MOV byte ptr [ESI],DL
0040e6a5  46                   INC ESI
0040e6a6  40                   INC EAX
0040e6a7  ff01                 INC dword ptr [ECX]
0040e6a9  8a10                 MOV DL,byte ptr [EAX]
0040e6ab  8816                 MOV byte ptr [ESI],DL
0040e6ad  46                   INC ESI
0040e6ae  eb0f                 JMP 0x0040e6bf
0040e6b0  0fb6d2               MOVZX EDX,DL
0040e6b3  f682c13c410004       TEST byte ptr [EDX + 0x413cc1],0x4
0040e6ba  7403                 JZ 0x0040e6bf
0040e6bc  40                   INC EAX
0040e6bd  ff01                 INC dword ptr [ECX]
0040e6bf  ff01                 INC dword ptr [ECX]
0040e6c1  40                   INC EAX
0040e6c2  e958ffffff           JMP 0x0040e61f
0040e6c7  85f6                 TEST ESI,ESI
0040e6c9  7404                 JZ 0x0040e6cf
0040e6cb  802600               AND byte ptr [ESI],0x0
0040e6ce  46                   INC ESI
0040e6cf  ff01                 INC dword ptr [ECX]
0040e6d1  e917ffffff           JMP 0x0040e5ed
0040e6d6  85ff                 TEST EDI,EDI
0040e6d8  7403                 JZ 0x0040e6dd
0040e6da  832700               AND dword ptr [EDI],0x0
0040e6dd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040e6e0  5f                   POP EDI
0040e6e1  5e                   POP ESI
0040e6e2  5b                   POP EBX
0040e6e3  ff00                 INC dword ptr [EAX]
0040e6e5  5d                   POP EBP
0040e6e6  c3                   RET

; ==== FUNCTION FUN_0040e6e7 entry=0040e6e7 sig=LPSTR __stdcall FUN_0040e6e7(void)
0040e6e7  51                   PUSH ECX
0040e6e8  51                   PUSH ECX
0040e6e9  a16c364100           MOV EAX,[0x0041366c]
0040e6ee  53                   PUSH EBX
0040e6ef  55                   PUSH EBP
0040e6f0  8b2d2c024100         MOV EBP,dword ptr [0x0041022c]
0040e6f6  56                   PUSH ESI
0040e6f7  57                   PUSH EDI
0040e6f8  33db                 XOR EBX,EBX
0040e6fa  33f6                 XOR ESI,ESI
0040e6fc  33ff                 XOR EDI,EDI
0040e6fe  3bc3                 CMP EAX,EBX
0040e700  7533                 JNZ 0x0040e735
0040e702  ffd5                 CALL EBP
0040e704  8bf0                 MOV ESI,EAX
0040e706  3bf3                 CMP ESI,EBX
0040e708  740c                 JZ 0x0040e716
0040e70a  c7056c36410001000000 MOV dword ptr [0x0041366c],0x1
0040e714  eb28                 JMP 0x0040e73e
0040e716  ff1528024100         CALL dword ptr [0x00410228]
0040e71c  8bf8                 MOV EDI,EAX
0040e71e  3bfb                 CMP EDI,EBX
0040e720  0f84ea000000         JZ 0x0040e810
0040e726  c7056c36410002000000 MOV dword ptr [0x0041366c],0x2
0040e730  e98f000000           JMP 0x0040e7c4
0040e735  83f801               CMP EAX,0x1
0040e738  0f8581000000         JNZ 0x0040e7bf
0040e73e  3bf3                 CMP ESI,EBX
0040e740  750c                 JNZ 0x0040e74e
0040e742  ffd5                 CALL EBP
0040e744  8bf0                 MOV ESI,EAX
0040e746  3bf3                 CMP ESI,EBX
0040e748  0f84c2000000         JZ 0x0040e810
0040e74e  66391e               CMP word ptr [ESI],BX
0040e751  8bc6                 MOV EAX,ESI
0040e753  740e                 JZ 0x0040e763
0040e755  40                   INC EAX
0040e756  40                   INC EAX
0040e757  663918               CMP word ptr [EAX],BX
0040e75a  75f9                 JNZ 0x0040e755
0040e75c  40                   INC EAX
0040e75d  40                   INC EAX
0040e75e  663918               CMP word ptr [EAX],BX
0040e761  75f2                 JNZ 0x0040e755
0040e763  2bc6                 SUB EAX,ESI
0040e765  8b3dd8014100         MOV EDI,dword ptr [0x004101d8]
0040e76b  d1f8                 SAR EAX,0x1
0040e76d  53                   PUSH EBX
0040e76e  53                   PUSH EBX
0040e76f  40                   INC EAX
0040e770  53                   PUSH EBX
0040e771  53                   PUSH EBX
0040e772  50                   PUSH EAX
0040e773  56                   PUSH ESI
0040e774  53                   PUSH EBX
0040e775  53                   PUSH EBX
0040e776  89442434             MOV dword ptr [ESP + 0x34],EAX
0040e77a  ffd7                 CALL EDI
0040e77c  8be8                 MOV EBP,EAX
0040e77e  3beb                 CMP EBP,EBX
0040e780  7432                 JZ 0x0040e7b4
0040e782  55                   PUSH EBP
0040e783  e82ee1ffff           CALL 0x0040c8b6
0040e788  3bc3                 CMP EAX,EBX
0040e78a  59                   POP ECX
0040e78b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040e78f  7423                 JZ 0x0040e7b4
0040e791  53                   PUSH EBX
0040e792  53                   PUSH EBX
0040e793  55                   PUSH EBP
0040e794  50                   PUSH EAX
0040e795  ff742424             PUSH dword ptr [ESP + 0x24]
0040e799  56                   PUSH ESI
0040e79a  53                   PUSH EBX
0040e79b  53                   PUSH EBX
0040e79c  ffd7                 CALL EDI
0040e79e  85c0                 TEST EAX,EAX
0040e7a0  750e                 JNZ 0x0040e7b0
0040e7a2  ff742410             PUSH dword ptr [ESP + 0x10]
0040e7a6  e87fe1ffff           CALL 0x0040c92a
0040e7ab  59                   POP ECX
0040e7ac  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040e7b0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040e7b4  56                   PUSH ESI
0040e7b5  ff15a0014100         CALL dword ptr [0x004101a0]
0040e7bb  8bc3                 MOV EAX,EBX
0040e7bd  eb53                 JMP 0x0040e812
0040e7bf  83f802               CMP EAX,0x2
0040e7c2  754c                 JNZ 0x0040e810
0040e7c4  3bfb                 CMP EDI,EBX
0040e7c6  750c                 JNZ 0x0040e7d4
0040e7c8  ff1528024100         CALL dword ptr [0x00410228]
0040e7ce  8bf8                 MOV EDI,EAX
0040e7d0  3bfb                 CMP EDI,EBX
0040e7d2  743c                 JZ 0x0040e810
0040e7d4  381f                 CMP byte ptr [EDI],BL
0040e7d6  8bc7                 MOV EAX,EDI
0040e7d8  740a                 JZ 0x0040e7e4
0040e7da  40                   INC EAX
0040e7db  3818                 CMP byte ptr [EAX],BL
0040e7dd  75fb                 JNZ 0x0040e7da
0040e7df  40                   INC EAX
0040e7e0  3818                 CMP byte ptr [EAX],BL
0040e7e2  75f6                 JNZ 0x0040e7da
0040e7e4  2bc7                 SUB EAX,EDI
0040e7e6  40                   INC EAX
0040e7e7  8be8                 MOV EBP,EAX
0040e7e9  55                   PUSH EBP
0040e7ea  e8c7e0ffff           CALL 0x0040c8b6
0040e7ef  8bf0                 MOV ESI,EAX
0040e7f1  59                   POP ECX
0040e7f2  3bf3                 CMP ESI,EBX
0040e7f4  7504                 JNZ 0x0040e7fa
0040e7f6  33f6                 XOR ESI,ESI
0040e7f8  eb0b                 JMP 0x0040e805
0040e7fa  55                   PUSH EBP
0040e7fb  57                   PUSH EDI
0040e7fc  56                   PUSH ESI
0040e7fd  e85e0b0000           CALL 0x0040f360
0040e802  83c40c               ADD ESP,0xc
0040e805  57                   PUSH EDI
0040e806  ff1590014100         CALL dword ptr [0x00410190]
0040e80c  8bc6                 MOV EAX,ESI
0040e80e  eb02                 JMP 0x0040e812
0040e810  33c0                 XOR EAX,EAX
0040e812  5f                   POP EDI
0040e813  5e                   POP ESI
0040e814  5d                   POP EBP
0040e815  5b                   POP EBX
0040e816  59                   POP ECX
0040e817  59                   POP ECX
0040e818  c3                   RET
; undefined 3 bytes at 0040e819

; ==== FUNCTION __global_unwind2 entry=0040e81c sig=undefined __cdecl __global_unwind2(PVOID param_1)
0040e81c  55                   PUSH EBP
0040e81d  8bec                 MOV EBP,ESP
0040e81f  53                   PUSH EBX
0040e820  56                   PUSH ESI
0040e821  57                   PUSH EDI
0040e822  55                   PUSH EBP
0040e823  6a00                 PUSH 0x0
0040e825  6a00                 PUSH 0x0
0040e827  6834e84000           PUSH 0x40e834
0040e82c  ff7508               PUSH dword ptr [EBP + 0x8]
0040e82f  e8ec0e0000           CALL 0x0040f720
0040e834  5d                   POP EBP
0040e835  5f                   POP EDI
0040e836  5e                   POP ESI
0040e837  5b                   POP EBX
0040e838  8be5                 MOV ESP,EBP
0040e83a  5d                   POP EBP
0040e83b  c3                   RET

; ==== FUNCTION FUN_0040e83c entry=0040e83c sig=undefined4 __cdecl FUN_0040e83c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
0040e83c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040e840  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040e847  b801000000           MOV EAX,0x1
0040e84c  740f                 JZ 0x0040e85d
0040e84e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040e852  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040e856  8902                 MOV dword ptr [EDX],EAX
0040e858  b803000000           MOV EAX,0x3
0040e85d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=0040e85e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
0040e85e  53                   PUSH EBX
0040e85f  56                   PUSH ESI
0040e860  57                   PUSH EDI
0040e861  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040e865  50                   PUSH EAX
0040e866  6afe                 PUSH -0x2
0040e868  683ce84000           PUSH 0x40e83c
0040e86d  64ff3500000000       PUSH dword ptr FS:[0x0]
0040e874  64892500000000       MOV dword ptr FS:[0x0],ESP
0040e87b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040e87f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040e882  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040e885  83feff               CMP ESI,-0x1
0040e888  742e                 JZ 0x0040e8b8
0040e88a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040e88e  7428                 JZ 0x0040e8b8
0040e890  8d3476               LEA ESI,[ESI + ESI*0x2]
0040e893  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040e896  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040e89a  89480c               MOV dword ptr [EAX + 0xc],ECX
0040e89d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040e8a2  7512                 JNZ 0x0040e8b6
0040e8a4  6801010000           PUSH 0x101
0040e8a9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
0040e8ad  e840000000           CALL 0x0040e8f2
0040e8b2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040e8b6  ebc3                 JMP 0x0040e87b
0040e8b8  648f0500000000       POP dword ptr FS:[0x0]
0040e8bf  83c40c               ADD ESP,0xc
0040e8c2  5f                   POP EDI
0040e8c3  5e                   POP ESI
0040e8c4  5b                   POP EBX
0040e8c5  c3                   RET

; ==== FUNCTION FUN_0040e8c6 entry=0040e8c6 sig=undefined FUN_0040e8c6(void)
0040e8c6  33c0                 XOR EAX,EAX
0040e8c8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
0040e8cf  8179043ce84000       CMP dword ptr [ECX + 0x4],0x40e83c
0040e8d6  7510                 JNZ 0x0040e8e8
0040e8d8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0040e8db  8b520c               MOV EDX,dword ptr [EDX + 0xc]
0040e8de  395108               CMP dword ptr [ECX + 0x8],EDX
0040e8e1  7505                 JNZ 0x0040e8e8
0040e8e3  b801000000           MOV EAX,0x1
0040e8e8  c3                   RET

; ==== FUNCTION FUN_0040e8e9 entry=0040e8e9 sig=undefined FUN_0040e8e9(void)
0040e8e9  53                   PUSH EBX
0040e8ea  51                   PUSH ECX
0040e8eb  bb38334100           MOV EBX,0x413338
0040e8f0  eb0a                 JMP 0x0040e8fc

; ==== FUNCTION FUN_0040e8f2 entry=0040e8f2 sig=undefined __stdcall FUN_0040e8f2(void)
0040e8f2  53                   PUSH EBX
0040e8f3  51                   PUSH ECX
0040e8f4  bb38334100           MOV EBX,0x413338
0040e8f9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040e8fc  894b08               MOV dword ptr [EBX + 0x8],ECX
0040e8ff  894304               MOV dword ptr [EBX + 0x4],EAX
0040e902  896b0c               MOV dword ptr [EBX + 0xc],EBP
0040e905  59                   POP ECX
0040e906  5b                   POP EBX
0040e907  c20400               RET 0x4
; undefined 10 bytes at 0040e90a

; ==== FUNCTION FUN_0040e914 entry=0040e914 sig=undefined4 __cdecl FUN_0040e914(int param_1, PVOID param_2, undefined4 param_3)
0040e914  55                   PUSH EBP
0040e915  8bec                 MOV EBP,ESP
0040e917  83ec08               SUB ESP,0x8
0040e91a  53                   PUSH EBX
0040e91b  56                   PUSH ESI
0040e91c  57                   PUSH EDI
0040e91d  55                   PUSH EBP
0040e91e  fc                   CLD
0040e91f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040e922  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040e925  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
0040e92c  0f8582000000         JNZ 0x0040e9b4
0040e932  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040e935  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040e938  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040e93b  8d45f8               LEA EAX,[EBP + -0x8]
0040e93e  8943fc               MOV dword ptr [EBX + -0x4],EAX
0040e941  8b730c               MOV ESI,dword ptr [EBX + 0xc]
0040e944  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040e947  83feff               CMP ESI,-0x1
0040e94a  7461                 JZ 0x0040e9ad
0040e94c  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040e94f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
0040e954  7445                 JZ 0x0040e99b
0040e956  56                   PUSH ESI
0040e957  55                   PUSH EBP
0040e958  8d6b10               LEA EBP,[EBX + 0x10]
0040e95b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
0040e95f  5d                   POP EBP
0040e960  5e                   POP ESI
0040e961  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040e964  0bc0                 OR EAX,EAX
0040e966  7433                 JZ 0x0040e99b
0040e968  783c                 JS 0x0040e9a6
0040e96a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040e96d  53                   PUSH EBX
0040e96e  e8a9feffff           CALL 0x0040e81c
0040e973  83c404               ADD ESP,0x4
0040e976  8d6b10               LEA EBP,[EBX + 0x10]
0040e979  56                   PUSH ESI
0040e97a  53                   PUSH EBX
0040e97b  e8defeffff           CALL 0x0040e85e
0040e980  83c408               ADD ESP,0x8
0040e983  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040e986  6a01                 PUSH 0x1
0040e988  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
0040e98c  e861ffffff           CALL 0x0040e8f2
0040e991  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040e994  89430c               MOV dword ptr [EBX + 0xc],EAX
0040e997  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
0040e99b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040e99e  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040e9a1  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040e9a4  eba1                 JMP 0x0040e947
0040e9a6  b800000000           MOV EAX,0x0
0040e9ab  eb1c                 JMP 0x0040e9c9
0040e9ad  b801000000           MOV EAX,0x1
0040e9b2  eb15                 JMP 0x0040e9c9
0040e9b4  55                   PUSH EBP
0040e9b5  8d6b10               LEA EBP,[EBX + 0x10]
0040e9b8  6aff                 PUSH -0x1
0040e9ba  53                   PUSH EBX
0040e9bb  e89efeffff           CALL 0x0040e85e
0040e9c0  83c408               ADD ESP,0x8
0040e9c3  5d                   POP EBP
0040e9c4  b801000000           MOV EAX,0x1
0040e9c9  5d                   POP EBP
0040e9ca  5f                   POP EDI
0040e9cb  5e                   POP ESI
0040e9cc  5b                   POP EBX
0040e9cd  8be5                 MOV ESP,EBP
0040e9cf  5d                   POP EBP
0040e9d0  c3                   RET

; ==== FUNCTION FUN_0040e9d1 entry=0040e9d1 sig=undefined __stdcall FUN_0040e9d1(int param_1)
0040e9d1  55                   PUSH EBP
0040e9d2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040e9d6  8b29                 MOV EBP,dword ptr [ECX]
0040e9d8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040e9db  50                   PUSH EAX
0040e9dc  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040e9df  50                   PUSH EAX
0040e9e0  e879feffff           CALL 0x0040e85e
0040e9e5  83c408               ADD ESP,0x8
0040e9e8  5d                   POP EBP
0040e9e9  c20400               RET 0x4

; ==== FUNCTION FUN_0040e9ec entry=0040e9ec sig=undefined __stdcall FUN_0040e9ec(void)
0040e9ec  a1e0344100           MOV EAX,[0x004134e0]
0040e9f1  83f801               CMP EAX,0x1
0040e9f4  740d                 JZ 0x0040ea03
0040e9f6  85c0                 TEST EAX,EAX
0040e9f8  752a                 JNZ 0x0040ea24
0040e9fa  833d3431410001       CMP dword ptr [0x00413134],0x1
0040ea01  7521                 JNZ 0x0040ea24
0040ea03  68fc000000           PUSH 0xfc
0040ea08  e818000000           CALL 0x0040ea25
0040ea0d  a170364100           MOV EAX,[0x00413670]
0040ea12  59                   POP ECX
0040ea13  85c0                 TEST EAX,EAX
0040ea15  7402                 JZ 0x0040ea19
0040ea17  ffd0                 CALL EAX
0040ea19  68ff000000           PUSH 0xff
0040ea1e  e802000000           CALL 0x0040ea25
0040ea23  59                   POP ECX
0040ea24  c3                   RET

; ==== FUNCTION FUN_0040ea25 entry=0040ea25 sig=undefined __cdecl FUN_0040ea25(DWORD param_1)
0040ea25  55                   PUSH EBP
0040ea26  8bec                 MOV EBP,ESP
0040ea28  81eca4010000         SUB ESP,0x1a4
0040ea2e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040ea31  33c9                 XOR ECX,ECX
0040ea33  b848334100           MOV EAX,0x413348
0040ea38  3b10                 CMP EDX,dword ptr [EAX]
0040ea3a  740b                 JZ 0x0040ea47
0040ea3c  83c008               ADD EAX,0x8
0040ea3f  41                   INC ECX
0040ea40  3dd8334100           CMP EAX,0x4133d8
0040ea45  7cf1                 JL 0x0040ea38
0040ea47  56                   PUSH ESI
0040ea48  8bf1                 MOV ESI,ECX
0040ea4a  c1e603               SHL ESI,0x3
0040ea4d  3b9648334100         CMP EDX,dword ptr [ESI + 0x413348]
0040ea53  0f851c010000         JNZ 0x0040eb75
0040ea59  a1e0344100           MOV EAX,[0x004134e0]
0040ea5e  83f801               CMP EAX,0x1
0040ea61  0f84e8000000         JZ 0x0040eb4f
0040ea67  85c0                 TEST EAX,EAX
0040ea69  750d                 JNZ 0x0040ea78
0040ea6b  833d3431410001       CMP dword ptr [0x00413134],0x1
0040ea72  0f84d7000000         JZ 0x0040eb4f
0040ea78  81fafc000000         CMP EDX,0xfc
0040ea7e  0f84f1000000         JZ 0x0040eb75
0040ea84  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040ea8a  6804010000           PUSH 0x104
0040ea8f  50                   PUSH EAX
0040ea90  6a00                 PUSH 0x0
0040ea92  ff156c014100         CALL dword ptr [0x0041016c]
0040ea98  85c0                 TEST EAX,EAX
0040ea9a  7513                 JNZ 0x0040eaaf
0040ea9c  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040eaa2  68f40a4100           PUSH 0x410af4
0040eaa7  50                   PUSH EAX
0040eaa8  e8d3e0ffff           CALL 0x0040cb80
0040eaad  59                   POP ECX
0040eaae  59                   POP ECX
0040eaaf  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040eab5  57                   PUSH EDI
0040eab6  50                   PUSH EAX
0040eab7  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
0040eabd  e81e080000           CALL 0x0040f2e0
0040eac2  40                   INC EAX
0040eac3  59                   POP ECX
0040eac4  83f83c               CMP EAX,0x3c
0040eac7  7629                 JBE 0x0040eaf2
0040eac9  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040eacf  50                   PUSH EAX
0040ead0  e80b080000           CALL 0x0040f2e0
0040ead5  8bf8                 MOV EDI,EAX
0040ead7  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040eadd  83e83b               SUB EAX,0x3b
0040eae0  6a03                 PUSH 0x3
0040eae2  03f8                 ADD EDI,EAX
0040eae4  68cc254100           PUSH 0x4125cc
0040eae9  57                   PUSH EDI
0040eaea  e891d6ffff           CALL 0x0040c180
0040eaef  83c410               ADD ESP,0x10
0040eaf2  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040eaf8  68d80a4100           PUSH 0x410ad8
0040eafd  50                   PUSH EAX
0040eafe  e87de0ffff           CALL 0x0040cb80
0040eb03  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040eb09  57                   PUSH EDI
0040eb0a  50                   PUSH EAX
0040eb0b  e880e0ffff           CALL 0x0040cb90
0040eb10  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040eb16  68d40a4100           PUSH 0x410ad4
0040eb1b  50                   PUSH EAX
0040eb1c  e86fe0ffff           CALL 0x0040cb90
0040eb21  ffb64c334100         PUSH dword ptr [ESI + 0x41334c]
0040eb27  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040eb2d  50                   PUSH EAX
0040eb2e  e85de0ffff           CALL 0x0040cb90
0040eb33  6810200100           PUSH 0x12010
0040eb38  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040eb3e  68ac0a4100           PUSH 0x410aac
0040eb43  50                   PUSH EAX
0040eb44  e84c0b0000           CALL 0x0040f695
0040eb49  83c42c               ADD ESP,0x2c
0040eb4c  5f                   POP EDI
0040eb4d  eb26                 JMP 0x0040eb75
0040eb4f  8d4508               LEA EAX,[EBP + 0x8]
0040eb52  8db64c334100         LEA ESI,[ESI + 0x41334c]
0040eb58  6a00                 PUSH 0x0
0040eb5a  50                   PUSH EAX
0040eb5b  ff36                 PUSH dword ptr [ESI]
0040eb5d  e87e070000           CALL 0x0040f2e0
0040eb62  59                   POP ECX
0040eb63  50                   PUSH EAX
0040eb64  ff36                 PUSH dword ptr [ESI]
0040eb66  6af4                 PUSH -0xc
0040eb68  ff15bc014100         CALL dword ptr [0x004101bc]
0040eb6e  50                   PUSH EAX
0040eb6f  ff15b8014100         CALL dword ptr [0x004101b8]
0040eb75  5e                   POP ESI
0040eb76  c9                   LEAVE
0040eb77  c3                   RET

; ==== FUNCTION FUN_0040eb78 entry=0040eb78 sig=undefined4 __cdecl FUN_0040eb78(int param_1)
0040eb78  55                   PUSH EBP
0040eb79  8bec                 MOV EBP,ESP
0040eb7b  83ec18               SUB ESP,0x18
0040eb7e  53                   PUSH EBX
0040eb7f  56                   PUSH ESI
0040eb80  57                   PUSH EDI
0040eb81  ff7508               PUSH dword ptr [EBP + 0x8]
0040eb84  e888010000           CALL 0x0040ed11
0040eb89  8bf0                 MOV ESI,EAX
0040eb8b  59                   POP ECX
0040eb8c  3b35a03b4100         CMP ESI,dword ptr [0x00413ba0]
0040eb92  897508               MOV dword ptr [EBP + 0x8],ESI
0040eb95  0f846a010000         JZ 0x0040ed05
0040eb9b  33db                 XOR EBX,EBX
0040eb9d  3bf3                 CMP ESI,EBX
0040eb9f  0f8456010000         JZ 0x0040ecfb
0040eba5  33d2                 XOR EDX,EDX
0040eba7  b8e0334100           MOV EAX,0x4133e0
0040ebac  3930                 CMP dword ptr [EAX],ESI
0040ebae  7472                 JZ 0x0040ec22
0040ebb0  83c030               ADD EAX,0x30
0040ebb3  42                   INC EDX
0040ebb4  3dd0344100           CMP EAX,0x4134d0
0040ebb9  7cf1                 JL 0x0040ebac
0040ebbb  8d45e8               LEA EAX,[EBP + -0x18]
0040ebbe  50                   PUSH EAX
0040ebbf  56                   PUSH ESI
0040ebc0  ff1534024100         CALL dword ptr [0x00410234]
0040ebc6  83f801               CMP EAX,0x1
0040ebc9  0f8524010000         JNZ 0x0040ecf3
0040ebcf  6a40                 PUSH 0x40
0040ebd1  33c0                 XOR EAX,EAX
0040ebd3  59                   POP ECX
0040ebd4  bfc03c4100           MOV EDI,0x413cc0
0040ebd9  837de801             CMP dword ptr [EBP + -0x18],0x1
0040ebdd  8935a03b4100         MOV dword ptr [0x00413ba0],ESI
0040ebe3  f3ab                 STOSD.REP ES:EDI
0040ebe5  aa                   STOSB ES:EDI
0040ebe6  891dc43d4100         MOV dword ptr [0x00413dc4],EBX
0040ebec  0f86ef000000         JBE 0x0040ece1
0040ebf2  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040ebf6  0f84bb000000         JZ 0x0040ecb7
0040ebfc  8d4def               LEA ECX,[EBP + -0x11]
0040ebff  8a11                 MOV DL,byte ptr [ECX]
0040ec01  84d2                 TEST DL,DL
0040ec03  0f84ae000000         JZ 0x0040ecb7
0040ec09  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
0040ec0d  0fb6d2               MOVZX EDX,DL
0040ec10  3bc2                 CMP EAX,EDX
0040ec12  0f8793000000         JA 0x0040ecab
0040ec18  8088c13c410004       OR byte ptr [EAX + 0x413cc1],0x4
0040ec1f  40                   INC EAX
0040ec20  ebee                 JMP 0x0040ec10
0040ec22  6a40                 PUSH 0x40
0040ec24  33c0                 XOR EAX,EAX
0040ec26  59                   POP ECX
0040ec27  bfc03c4100           MOV EDI,0x413cc0
0040ec2c  f3ab                 STOSD.REP ES:EDI
0040ec2e  8d3452               LEA ESI,[EDX + EDX*0x2]
0040ec31  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040ec34  c1e604               SHL ESI,0x4
0040ec37  aa                   STOSB ES:EDI
0040ec38  8d9ef0334100         LEA EBX,[ESI + 0x4133f0]
0040ec3e  803b00               CMP byte ptr [EBX],0x0
0040ec41  8bcb                 MOV ECX,EBX
0040ec43  742c                 JZ 0x0040ec71
0040ec45  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040ec48  84d2                 TEST DL,DL
0040ec4a  7425                 JZ 0x0040ec71
0040ec4c  0fb601               MOVZX EAX,byte ptr [ECX]
0040ec4f  0fb6fa               MOVZX EDI,DL
0040ec52  3bc7                 CMP EAX,EDI
0040ec54  7714                 JA 0x0040ec6a
0040ec56  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040ec59  8a92d8334100         MOV DL,byte ptr [EDX + 0x4133d8]
0040ec5f  0890c13c4100         OR byte ptr [EAX + 0x413cc1],DL
0040ec65  40                   INC EAX
0040ec66  3bc7                 CMP EAX,EDI
0040ec68  76f5                 JBE 0x0040ec5f
0040ec6a  41                   INC ECX
0040ec6b  41                   INC ECX
0040ec6c  803900               CMP byte ptr [ECX],0x0
0040ec6f  75d4                 JNZ 0x0040ec45
0040ec71  ff45fc               INC dword ptr [EBP + -0x4]
0040ec74  83c308               ADD EBX,0x8
0040ec77  837dfc04             CMP dword ptr [EBP + -0x4],0x4
0040ec7b  72c1                 JC 0x0040ec3e
0040ec7d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040ec80  c705bc3b410001000000 MOV dword ptr [0x00413bbc],0x1
0040ec8a  50                   PUSH EAX
0040ec8b  a3a03b4100           MOV [0x00413ba0],EAX
0040ec90  e8c6000000           CALL 0x0040ed5b
0040ec95  8db6e4334100         LEA ESI,[ESI + 0x4133e4]
0040ec9b  bfb03b4100           MOV EDI,0x413bb0
0040eca0  a5                   MOVSD ES:EDI,ESI
0040eca1  a5                   MOVSD ES:EDI,ESI
0040eca2  59                   POP ECX
0040eca3  a3c43d4100           MOV [0x00413dc4],EAX
0040eca8  a5                   MOVSD ES:EDI,ESI
0040eca9  eb55                 JMP 0x0040ed00
0040ecab  41                   INC ECX
0040ecac  41                   INC ECX
0040ecad  8079ff00             CMP byte ptr [ECX + -0x1],0x0
0040ecb1  0f8548ffffff         JNZ 0x0040ebff
0040ecb7  6a01                 PUSH 0x1
0040ecb9  58                   POP EAX
0040ecba  8088c13c410008       OR byte ptr [EAX + 0x413cc1],0x8
0040ecc1  40                   INC EAX
0040ecc2  3dff000000           CMP EAX,0xff
0040ecc7  72f1                 JC 0x0040ecba
0040ecc9  56                   PUSH ESI
0040ecca  e88c000000           CALL 0x0040ed5b
0040eccf  59                   POP ECX
0040ecd0  a3c43d4100           MOV [0x00413dc4],EAX
0040ecd5  c705bc3b410001000000 MOV dword ptr [0x00413bbc],0x1
0040ecdf  eb06                 JMP 0x0040ece7
0040ece1  891dbc3b4100         MOV dword ptr [0x00413bbc],EBX
0040ece7  33c0                 XOR EAX,EAX
0040ece9  bfb03b4100           MOV EDI,0x413bb0
0040ecee  ab                   STOSD ES:EDI
0040ecef  ab                   STOSD ES:EDI
0040ecf0  ab                   STOSD ES:EDI
0040ecf1  eb0d                 JMP 0x0040ed00
0040ecf3  391d74364100         CMP dword ptr [0x00413674],EBX
0040ecf9  740e                 JZ 0x0040ed09
0040ecfb  e88e000000           CALL 0x0040ed8e
0040ed00  e8b2000000           CALL 0x0040edb7
0040ed05  33c0                 XOR EAX,EAX
0040ed07  eb03                 JMP 0x0040ed0c
0040ed09  83c8ff               OR EAX,0xffffffff
0040ed0c  5f                   POP EDI
0040ed0d  5e                   POP ESI
0040ed0e  5b                   POP EBX
0040ed0f  c9                   LEAVE
0040ed10  c3                   RET

; ==== FUNCTION FUN_0040ed11 entry=0040ed11 sig=int __cdecl FUN_0040ed11(int param_1)
0040ed11  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ed15  83257436410000       AND dword ptr [0x00413674],0x0
0040ed1c  83f8fe               CMP EAX,-0x2
0040ed1f  7510                 JNZ 0x0040ed31
0040ed21  c7057436410001000000 MOV dword ptr [0x00413674],0x1
0040ed2b  ff2538024100         JMP dword ptr [0x00410238]
0040ed31  83f8fd               CMP EAX,-0x3
0040ed34  7510                 JNZ 0x0040ed46
0040ed36  c7057436410001000000 MOV dword ptr [0x00413674],0x1
0040ed40  ff2540024100         JMP dword ptr [0x00410240]
0040ed46  83f8fc               CMP EAX,-0x4
0040ed49  750f                 JNZ 0x0040ed5a
0040ed4b  a14c354100           MOV EAX,[0x0041354c]
0040ed50  c7057436410001000000 MOV dword ptr [0x00413674],0x1
0040ed5a  c3                   RET

; ==== FUNCTION FUN_0040ed5b entry=0040ed5b sig=undefined4 __cdecl FUN_0040ed5b(int param_1)
0040ed5b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ed5f  2da4030000           SUB EAX,0x3a4
0040ed64  7422                 JZ 0x0040ed88
0040ed66  83e804               SUB EAX,0x4
0040ed69  7417                 JZ 0x0040ed82
0040ed6b  83e80d               SUB EAX,0xd
0040ed6e  740c                 JZ 0x0040ed7c
0040ed70  48                   DEC EAX
0040ed71  7403                 JZ 0x0040ed76
0040ed73  33c0                 XOR EAX,EAX
0040ed75  c3                   RET
0040ed76  b804040000           MOV EAX,0x404
0040ed7b  c3                   RET
0040ed7c  b812040000           MOV EAX,0x412
0040ed81  c3                   RET
0040ed82  b804080000           MOV EAX,0x804
0040ed87  c3                   RET
0040ed88  b811040000           MOV EAX,0x411
0040ed8d  c3                   RET

; ==== FUNCTION FUN_0040ed8e entry=0040ed8e sig=undefined __stdcall FUN_0040ed8e(void)
0040ed8e  57                   PUSH EDI
0040ed8f  6a40                 PUSH 0x40
0040ed91  59                   POP ECX
0040ed92  33c0                 XOR EAX,EAX
0040ed94  bfc03c4100           MOV EDI,0x413cc0
0040ed99  f3ab                 STOSD.REP ES:EDI
0040ed9b  aa                   STOSB ES:EDI
0040ed9c  33c0                 XOR EAX,EAX
0040ed9e  bfb03b4100           MOV EDI,0x413bb0
0040eda3  a3a03b4100           MOV [0x00413ba0],EAX
0040eda8  a3bc3b4100           MOV [0x00413bbc],EAX
0040edad  a3c43d4100           MOV [0x00413dc4],EAX
0040edb2  ab                   STOSD ES:EDI
0040edb3  ab                   STOSD ES:EDI
0040edb4  ab                   STOSD ES:EDI
0040edb5  5f                   POP EDI
0040edb6  c3                   RET

; ==== FUNCTION FUN_0040edb7 entry=0040edb7 sig=undefined __stdcall FUN_0040edb7(void)
0040edb7  55                   PUSH EBP
0040edb8  8bec                 MOV EBP,ESP
0040edba  81ec14050000         SUB ESP,0x514
0040edc0  8d45ec               LEA EAX,[EBP + -0x14]
0040edc3  56                   PUSH ESI
0040edc4  50                   PUSH EAX
0040edc5  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040edcb  ff1534024100         CALL dword ptr [0x00410234]
0040edd1  83f801               CMP EAX,0x1
0040edd4  0f8516010000         JNZ 0x0040eef0
0040edda  33c0                 XOR EAX,EAX
0040eddc  be00010000           MOV ESI,0x100
0040ede1  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
0040ede8  40                   INC EAX
0040ede9  3bc6                 CMP EAX,ESI
0040edeb  72f4                 JC 0x0040ede1
0040eded  8a45f2               MOV AL,byte ptr [EBP + -0xe]
0040edf0  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
0040edf7  84c0                 TEST AL,AL
0040edf9  7437                 JZ 0x0040ee32
0040edfb  53                   PUSH EBX
0040edfc  57                   PUSH EDI
0040edfd  8d55f3               LEA EDX,[EBP + -0xd]
0040ee00  0fb60a               MOVZX ECX,byte ptr [EDX]
0040ee03  0fb6c0               MOVZX EAX,AL
0040ee06  3bc1                 CMP EAX,ECX
0040ee08  771d                 JA 0x0040ee27
0040ee0a  2bc8                 SUB ECX,EAX
0040ee0c  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
0040ee13  41                   INC ECX
0040ee14  b820202020           MOV EAX,0x20202020
0040ee19  8bd9                 MOV EBX,ECX
0040ee1b  c1e902               SHR ECX,0x2
0040ee1e  f3ab                 STOSD.REP ES:EDI
0040ee20  8bcb                 MOV ECX,EBX
0040ee22  83e103               AND ECX,0x3
0040ee25  f3aa                 STOSB.REP ES:EDI
0040ee27  42                   INC EDX
0040ee28  42                   INC EDX
0040ee29  8a42ff               MOV AL,byte ptr [EDX + -0x1]
0040ee2c  84c0                 TEST AL,AL
0040ee2e  75d0                 JNZ 0x0040ee00
0040ee30  5f                   POP EDI
0040ee31  5b                   POP EBX
0040ee32  6a00                 PUSH 0x0
0040ee34  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
0040ee3a  ff35c43d4100         PUSH dword ptr [0x00413dc4]
0040ee40  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040ee46  50                   PUSH EAX
0040ee47  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ee4d  56                   PUSH ESI
0040ee4e  50                   PUSH EAX
0040ee4f  6a01                 PUSH 0x1
0040ee51  e86be1ffff           CALL 0x0040cfc1
0040ee56  6a00                 PUSH 0x0
0040ee58  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
0040ee5e  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040ee64  56                   PUSH ESI
0040ee65  50                   PUSH EAX
0040ee66  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ee6c  56                   PUSH ESI
0040ee6d  50                   PUSH EAX
0040ee6e  56                   PUSH ESI
0040ee6f  ff35c43d4100         PUSH dword ptr [0x00413dc4]
0040ee75  e8f8deffff           CALL 0x0040cd72
0040ee7a  6a00                 PUSH 0x0
0040ee7c  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
0040ee82  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040ee88  56                   PUSH ESI
0040ee89  50                   PUSH EAX
0040ee8a  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040ee90  56                   PUSH ESI
0040ee91  50                   PUSH EAX
0040ee92  6800020000           PUSH 0x200
0040ee97  ff35c43d4100         PUSH dword ptr [0x00413dc4]
0040ee9d  e8d0deffff           CALL 0x0040cd72
0040eea2  83c45c               ADD ESP,0x5c
0040eea5  33c0                 XOR EAX,EAX
0040eea7  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
0040eead  668b11               MOV DX,word ptr [ECX]
0040eeb0  f6c201               TEST DL,0x1
0040eeb3  7416                 JZ 0x0040eecb
0040eeb5  8088c13c410010       OR byte ptr [EAX + 0x413cc1],0x10
0040eebc  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
0040eec3  8890c03b4100         MOV byte ptr [EAX + 0x413bc0],DL
0040eec9  eb1c                 JMP 0x0040eee7
0040eecb  f6c202               TEST DL,0x2
0040eece  7410                 JZ 0x0040eee0
0040eed0  8088c13c410020       OR byte ptr [EAX + 0x413cc1],0x20
0040eed7  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
0040eede  ebe3                 JMP 0x0040eec3
0040eee0  80a0c03b410000       AND byte ptr [EAX + 0x413bc0],0x0
0040eee7  40                   INC EAX
0040eee8  41                   INC ECX
0040eee9  41                   INC ECX
0040eeea  3bc6                 CMP EAX,ESI
0040eeec  72bf                 JC 0x0040eead
0040eeee  eb49                 JMP 0x0040ef39
0040eef0  33c0                 XOR EAX,EAX
0040eef2  be00010000           MOV ESI,0x100
0040eef7  83f841               CMP EAX,0x41
0040eefa  7219                 JC 0x0040ef15
0040eefc  83f85a               CMP EAX,0x5a
0040eeff  7714                 JA 0x0040ef15
0040ef01  8088c13c410010       OR byte ptr [EAX + 0x413cc1],0x10
0040ef08  8ac8                 MOV CL,AL
0040ef0a  80c120               ADD CL,0x20
0040ef0d  8888c03b4100         MOV byte ptr [EAX + 0x413bc0],CL
0040ef13  eb1f                 JMP 0x0040ef34
0040ef15  83f861               CMP EAX,0x61
0040ef18  7213                 JC 0x0040ef2d
0040ef1a  83f87a               CMP EAX,0x7a
0040ef1d  770e                 JA 0x0040ef2d
0040ef1f  8088c13c410020       OR byte ptr [EAX + 0x413cc1],0x20
0040ef26  8ac8                 MOV CL,AL
0040ef28  80e920               SUB CL,0x20
0040ef2b  ebe0                 JMP 0x0040ef0d
0040ef2d  80a0c03b410000       AND byte ptr [EAX + 0x413bc0],0x0
0040ef34  40                   INC EAX
0040ef35  3bc6                 CMP EAX,ESI
0040ef37  72be                 JC 0x0040eef7
0040ef39  5e                   POP ESI
0040ef3a  c9                   LEAVE
0040ef3b  c3                   RET

; ==== FUNCTION FUN_0040ef3c entry=0040ef3c sig=undefined __stdcall FUN_0040ef3c(void)
0040ef3c  833d083f410000       CMP dword ptr [0x00413f08],0x0
0040ef43  7512                 JNZ 0x0040ef57
0040ef45  6afd                 PUSH -0x3
0040ef47  e82cfcffff           CALL 0x0040eb78
0040ef4c  59                   POP ECX
0040ef4d  c705083f410001000000 MOV dword ptr [0x00413f08],0x1
0040ef57  c3                   RET
; undefined 8 bytes at 0040ef58

; ==== FUNCTION FUN_0040ef60 entry=0040ef60 sig=undefined4 * __cdecl FUN_0040ef60(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040ef60  55                   PUSH EBP
0040ef61  8bec                 MOV EBP,ESP
0040ef63  57                   PUSH EDI
0040ef64  56                   PUSH ESI
0040ef65  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040ef68  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040ef6b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040ef6e  8bc1                 MOV EAX,ECX
0040ef70  8bd1                 MOV EDX,ECX
0040ef72  03c6                 ADD EAX,ESI
0040ef74  3bfe                 CMP EDI,ESI
0040ef76  7608                 JBE 0x0040ef80
0040ef78  3bf8                 CMP EDI,EAX
0040ef7a  0f8278010000         JC 0x0040f0f8
0040ef80  f7c703000000         TEST EDI,0x3
0040ef86  7514                 JNZ 0x0040ef9c
0040ef88  c1e902               SHR ECX,0x2
0040ef8b  83e203               AND EDX,0x3
0040ef8e  83f908               CMP ECX,0x8
0040ef91  7229                 JC 0x0040efbc
0040ef93  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040ef95::switchD:
0040ef95  ff2495a8f04000       JMP dword ptr [EDX*0x4 + 0x40f0a8]
0040ef9c  8bc7                 MOV EAX,EDI
0040ef9e  ba03000000           MOV EDX,0x3
0040efa3  83e904               SUB ECX,0x4
0040efa6  720c                 JC 0x0040efb4
switchD_0040efb4::default:
0040efa8  83e003               AND EAX,0x3
0040efab  03c8                 ADD ECX,EAX
switchD_0040efad::switchD:
0040efad  ff2485c0ef4000       JMP dword ptr [EAX*0x4 + 0x40efc0]
switchD_0040efb4::switchD:
0040efb4  ff248db8f04000       JMP dword ptr [ECX*0x4 + 0x40f0b8]
; undefined 1 bytes at 0040efbb
switchD_0040efbc::switchD:
0040efbc  ff248d3cf04000       JMP dword ptr [ECX*0x4 + 0x40f03c]
; undefined 1 bytes at 0040efc3
switchD_0040efad::switchdataD_0040efc4:
0040efc4  addr 0040efd0
0040efc8  addr 0040effc
0040efcc  addr 0040f020
switchD_0040efad::caseD_1:
0040efd0  23d1                 AND EDX,ECX
0040efd2  8a06                 MOV AL,byte ptr [ESI]
0040efd4  8807                 MOV byte ptr [EDI],AL
0040efd6  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040efd9  884701               MOV byte ptr [EDI + 0x1],AL
0040efdc  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040efdf  c1e902               SHR ECX,0x2
0040efe2  884702               MOV byte ptr [EDI + 0x2],AL
0040efe5  83c603               ADD ESI,0x3
0040efe8  83c703               ADD EDI,0x3
0040efeb  83f908               CMP ECX,0x8
0040efee  72cc                 JC 0x0040efbc
0040eff0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040eff2::switchD:
0040eff2  ff2495a8f04000       JMP dword ptr [EDX*0x4 + 0x40f0a8]

; ==== FUNCTION FUN_0040eff9 entry=0040eff9 sig=undefined FUN_0040eff9(void)
0040eff9  8d4900               LEA ECX,[ECX]
switchD_0040efad::caseD_2:
0040effc  23d1                 AND EDX,ECX
0040effe  8a06                 MOV AL,byte ptr [ESI]
0040f000  8807                 MOV byte ptr [EDI],AL
0040f002  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f005  c1e902               SHR ECX,0x2
0040f008  884701               MOV byte ptr [EDI + 0x1],AL
0040f00b  83c602               ADD ESI,0x2
0040f00e  83c702               ADD EDI,0x2
0040f011  83f908               CMP ECX,0x8
0040f014  72a6                 JC 0x0040efbc
0040f016  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f018::switchD:
0040f018  ff2495a8f04000       JMP dword ptr [EDX*0x4 + 0x40f0a8]
; undefined 1 bytes at 0040f01f

; ==== FUNCTION switchD_0040efad::caseD_3 entry=0040f020 sig=undefined caseD_3(void)
0040f020  23d1                 AND EDX,ECX
0040f022  8a06                 MOV AL,byte ptr [ESI]
0040f024  8807                 MOV byte ptr [EDI],AL
0040f026  46                   INC ESI
0040f027  c1e902               SHR ECX,0x2
0040f02a  47                   INC EDI
0040f02b  83f908               CMP ECX,0x8
0040f02e  728c                 JC 0x0040efbc
0040f030  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f032::switchD:
0040f032  ff2495a8f04000       JMP dword ptr [EDX*0x4 + 0x40f0a8]

; ==== FUNCTION FUN_0040f039 entry=0040f039 sig=undefined FUN_0040f039(void)
0040f039  8d4900               LEA ECX,[ECX]
switchD_0040efbc::switchdataD_0040f03c:
0040f03c  addr 0040f09f
0040f040  addr 0040f08c
0040f044  addr 0040f084
0040f048  addr 0040f07c
0040f04c  addr 0040f074
0040f050  addr 0040f06c
0040f054  addr 0040f064
0040f058  addr 0040f05c
switchD_0040efbc::caseD_7:
0040f05c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
0040f060  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040efbc::caseD_6:
0040f064  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
0040f068  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040efbc::caseD_5:
0040f06c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
0040f070  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040efbc::caseD_4:
0040f074  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
0040f078  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040efbc::caseD_3:
0040f07c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
0040f080  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040efbc::caseD_2:
0040f084  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
0040f088  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040efbc::caseD_1:
0040f08c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
0040f090  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
0040f094  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040f09b  03f0                 ADD ESI,EAX
0040f09d  03f8                 ADD EDI,EAX
switchD_0040efbc::caseD_0:
0040f09f  ff2495a8f04000       JMP dword ptr [EDX*0x4 + 0x40f0a8]

; ==== FUNCTION FUN_0040f0a6 entry=0040f0a6 sig=undefined FUN_0040f0a6(void)
0040f0a6  8bff                 MOV EDI,EDI
switchD_0040ef95::switchdataD_0040f0a8:
0040f0a8  addr 0040f0b8
0040f0ac  addr 0040f0c0
0040f0b0  addr 0040f0cc
0040f0b4  addr 0040f0e0
switchD_0040ef95::caseD_0:
0040f0b8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f0bb  5e                   POP ESI
0040f0bc  5f                   POP EDI
0040f0bd  c9                   LEAVE
0040f0be  c3                   RET
; undefined 1 bytes at 0040f0bf
switchD_0040ef95::caseD_1:
0040f0c0  8a06                 MOV AL,byte ptr [ESI]
0040f0c2  8807                 MOV byte ptr [EDI],AL
0040f0c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f0c7  5e                   POP ESI
0040f0c8  5f                   POP EDI
0040f0c9  c9                   LEAVE
0040f0ca  c3                   RET
; undefined 1 bytes at 0040f0cb
switchD_0040ef95::caseD_2:
0040f0cc  8a06                 MOV AL,byte ptr [ESI]
0040f0ce  8807                 MOV byte ptr [EDI],AL
0040f0d0  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f0d3  884701               MOV byte ptr [EDI + 0x1],AL
0040f0d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f0d9  5e                   POP ESI
0040f0da  5f                   POP EDI
0040f0db  c9                   LEAVE
0040f0dc  c3                   RET

; ==== FUNCTION FUN_0040f0dd entry=0040f0dd sig=undefined FUN_0040f0dd(void)
0040f0dd  8d4900               LEA ECX,[ECX]
switchD_0040ef95::caseD_3:
0040f0e0  8a06                 MOV AL,byte ptr [ESI]
0040f0e2  8807                 MOV byte ptr [EDI],AL
0040f0e4  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f0e7  884701               MOV byte ptr [EDI + 0x1],AL
0040f0ea  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f0ed  884702               MOV byte ptr [EDI + 0x2],AL
0040f0f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f0f3  5e                   POP ESI
0040f0f4  5f                   POP EDI
0040f0f5  c9                   LEAVE
0040f0f6  c3                   RET
; undefined 1 bytes at 0040f0f7
0040f0f8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040f0fc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040f100  f7c703000000         TEST EDI,0x3
0040f106  7524                 JNZ 0x0040f12c
0040f108  c1e902               SHR ECX,0x2
0040f10b  83e203               AND EDX,0x3
0040f10e  83f908               CMP ECX,0x8
0040f111  720d                 JC 0x0040f120
0040f113  fd                   STD
0040f114  f3a5                 MOVSD.REP ES:EDI,ESI
0040f116  fc                   CLD
switchD_0040f117::switchD:
0040f117  ff249540f24000       JMP dword ptr [EDX*0x4 + 0x40f240]

; ==== FUNCTION FUN_0040f11e entry=0040f11e sig=undefined FUN_0040f11e(void)
0040f11e  8bff                 MOV EDI,EDI
0040f120  f7d9                 NEG ECX
switchD_0040f122::switchD:
0040f122  ff248df0f14000       JMP dword ptr [ECX*0x4 + 0x40f1f0]

; ==== FUNCTION FUN_0040f129 entry=0040f129 sig=undefined FUN_0040f129(void)
0040f129  8d4900               LEA ECX,[ECX]
0040f12c  8bc7                 MOV EAX,EDI
0040f12e  ba03000000           MOV EDX,0x3
0040f133  83f904               CMP ECX,0x4
0040f136  720c                 JC 0x0040f144
switchD_0040f144::default:
0040f138  83e003               AND EAX,0x3
0040f13b  2bc8                 SUB ECX,EAX
switchD_0040f13d::switchD:
0040f13d  ff248548f14000       JMP dword ptr [EAX*0x4 + 0x40f148]
switchD_0040f144::switchD:
0040f144  ff248d40f24000       JMP dword ptr [ECX*0x4 + 0x40f240]
; undefined 1 bytes at 0040f14b
switchD_0040f13d::switchdataD_0040f14c:
0040f14c  addr 0040f158
0040f150  addr 0040f178
0040f154  addr 0040f1a0
switchD_0040f13d::caseD_1:
0040f158  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f15b  23d1                 AND EDX,ECX
0040f15d  884703               MOV byte ptr [EDI + 0x3],AL
0040f160  4e                   DEC ESI
0040f161  c1e902               SHR ECX,0x2
0040f164  4f                   DEC EDI
0040f165  83f908               CMP ECX,0x8
0040f168  72b6                 JC 0x0040f120
0040f16a  fd                   STD
0040f16b  f3a5                 MOVSD.REP ES:EDI,ESI
0040f16d  fc                   CLD
switchD_0040f16e::switchD:
0040f16e  ff249540f24000       JMP dword ptr [EDX*0x4 + 0x40f240]

; ==== FUNCTION FUN_0040f175 entry=0040f175 sig=undefined FUN_0040f175(void)
0040f175  8d4900               LEA ECX,[ECX]
switchD_0040f13d::caseD_2:
0040f178  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f17b  23d1                 AND EDX,ECX
0040f17d  884703               MOV byte ptr [EDI + 0x3],AL
0040f180  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f183  c1e902               SHR ECX,0x2
0040f186  884702               MOV byte ptr [EDI + 0x2],AL
0040f189  83ee02               SUB ESI,0x2
0040f18c  83ef02               SUB EDI,0x2
0040f18f  83f908               CMP ECX,0x8
0040f192  728c                 JC 0x0040f120
0040f194  fd                   STD
0040f195  f3a5                 MOVSD.REP ES:EDI,ESI
0040f197  fc                   CLD
switchD_0040f198::switchD:
0040f198  ff249540f24000       JMP dword ptr [EDX*0x4 + 0x40f240]
; undefined 1 bytes at 0040f19f

; ==== FUNCTION switchD_0040f13d::caseD_3 entry=0040f1a0 sig=undefined caseD_3(void)
0040f1a0  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f1a3  23d1                 AND EDX,ECX
0040f1a5  884703               MOV byte ptr [EDI + 0x3],AL
0040f1a8  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f1ab  884702               MOV byte ptr [EDI + 0x2],AL
0040f1ae  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f1b1  c1e902               SHR ECX,0x2
0040f1b4  884701               MOV byte ptr [EDI + 0x1],AL
0040f1b7  83ee03               SUB ESI,0x3
0040f1ba  83ef03               SUB EDI,0x3
0040f1bd  83f908               CMP ECX,0x8
0040f1c0  0f825affffff         JC 0x0040f120
0040f1c6  fd                   STD
0040f1c7  f3a5                 MOVSD.REP ES:EDI,ESI
0040f1c9  fc                   CLD
switchD_0040f1ca::switchD:
0040f1ca  ff249540f24000       JMP dword ptr [EDX*0x4 + 0x40f240]

; ==== FUNCTION FUN_0040f1d1 entry=0040f1d1 sig=undefined FUN_0040f1d1(void)
0040f1d1  8d4900               LEA ECX,[ECX]
switchD_0040f122::switchdataD_0040f1d4:
0040f1d4  addr 0040f1f4
0040f1d8  addr 0040f1fc
0040f1dc  addr 0040f204
0040f1e0  addr 0040f20c
0040f1e4  addr 0040f214
0040f1e8  addr 0040f21c
0040f1ec  addr 0040f224
0040f1f0  addr 0040f237
switchD_0040f122::caseD_7:
0040f1f4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
0040f1f8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_0040f122::caseD_6:
0040f1fc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
0040f200  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_0040f122::caseD_5:
0040f204  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
0040f208  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_0040f122::caseD_4:
0040f20c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
0040f210  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_0040f122::caseD_3:
0040f214  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
0040f218  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_0040f122::caseD_2:
0040f21c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
0040f220  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_0040f122::caseD_1:
0040f224  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
0040f228  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040f22c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040f233  03f0                 ADD ESI,EAX
0040f235  03f8                 ADD EDI,EAX
switchD_0040f122::caseD_0:
0040f237  ff249540f24000       JMP dword ptr [EDX*0x4 + 0x40f240]

; ==== FUNCTION FUN_0040f23e entry=0040f23e sig=undefined FUN_0040f23e(void)
0040f23e  8bff                 MOV EDI,EDI
switchD_0040f117::switchdataD_0040f240:
0040f240  addr 0040f250
0040f244  addr 0040f258
0040f248  addr 0040f268
0040f24c  addr 0040f27c
switchD_0040f117::caseD_0:
0040f250  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f253  5e                   POP ESI
0040f254  5f                   POP EDI
0040f255  c9                   LEAVE
0040f256  c3                   RET
; undefined 1 bytes at 0040f257
switchD_0040f117::caseD_1:
0040f258  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f25b  884703               MOV byte ptr [EDI + 0x3],AL
0040f25e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f261  5e                   POP ESI
0040f262  5f                   POP EDI
0040f263  c9                   LEAVE
0040f264  c3                   RET

; ==== FUNCTION FUN_0040f265 entry=0040f265 sig=undefined FUN_0040f265(void)
0040f265  8d4900               LEA ECX,[ECX]
switchD_0040f117::caseD_2:
0040f268  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f26b  884703               MOV byte ptr [EDI + 0x3],AL
0040f26e  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f271  884702               MOV byte ptr [EDI + 0x2],AL
0040f274  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f277  5e                   POP ESI
0040f278  5f                   POP EDI
0040f279  c9                   LEAVE
0040f27a  c3                   RET
; undefined 1 bytes at 0040f27b
switchD_0040f117::caseD_3:
0040f27c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f27f  884703               MOV byte ptr [EDI + 0x3],AL
0040f282  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f285  884702               MOV byte ptr [EDI + 0x2],AL
0040f288  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f28b  884701               MOV byte ptr [EDI + 0x1],AL
0040f28e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f291  5e                   POP ESI
0040f292  5f                   POP EDI
0040f293  c9                   LEAVE
0040f294  c3                   RET

; ==== FUNCTION FUN_0040f295 entry=0040f295 sig=undefined __cdecl FUN_0040f295(byte param_1)
0040f295  6a04                 PUSH 0x4
0040f297  6a00                 PUSH 0x0
0040f299  ff74240c             PUSH dword ptr [ESP + 0xc]
0040f29d  e804000000           CALL 0x0040f2a6
0040f2a2  83c40c               ADD ESP,0xc
0040f2a5  c3                   RET

; ==== FUNCTION FUN_0040f2a6 entry=0040f2a6 sig=undefined4 __cdecl FUN_0040f2a6(byte param_1, uint param_2, byte param_3)
0040f2a6  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
0040f2ab  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
0040f2af  8488c13c4100         TEST byte ptr [EAX + 0x413cc1],CL
0040f2b5  751c                 JNZ 0x0040f2d3
0040f2b7  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040f2bc  740e                 JZ 0x0040f2cc
0040f2be  0fb704451a2f4100     MOVZX EAX,word ptr [EAX*0x2 + 0x412f1a]
0040f2c6  23442408             AND EAX,dword ptr [ESP + 0x8]
0040f2ca  eb02                 JMP 0x0040f2ce
0040f2cc  33c0                 XOR EAX,EAX
0040f2ce  85c0                 TEST EAX,EAX
0040f2d0  7501                 JNZ 0x0040f2d3
0040f2d2  c3                   RET
0040f2d3  6a01                 PUSH 0x1
0040f2d5  58                   POP EAX
0040f2d6  c3                   RET
; undefined 9 bytes at 0040f2d7

; ==== FUNCTION _strlen entry=0040f2e0 sig=size_t __cdecl _strlen(char * _Str)
0040f2e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040f2e4  f7c103000000         TEST ECX,0x3
0040f2ea  7414                 JZ 0x0040f300
0040f2ec  8a01                 MOV AL,byte ptr [ECX]
0040f2ee  41                   INC ECX
0040f2ef  84c0                 TEST AL,AL
0040f2f1  7440                 JZ 0x0040f333
0040f2f3  f7c103000000         TEST ECX,0x3
0040f2f9  75f1                 JNZ 0x0040f2ec
0040f2fb  0500000000           ADD EAX,0x0
0040f300  8b01                 MOV EAX,dword ptr [ECX]
0040f302  bafffefe7e           MOV EDX,0x7efefeff
0040f307  03d0                 ADD EDX,EAX
0040f309  83f0ff               XOR EAX,0xffffffff
0040f30c  33c2                 XOR EAX,EDX
0040f30e  83c104               ADD ECX,0x4
0040f311  a900010181           TEST EAX,0x81010100
0040f316  74e8                 JZ 0x0040f300
0040f318  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040f31b  84c0                 TEST AL,AL
0040f31d  7432                 JZ 0x0040f351
0040f31f  84e4                 TEST AH,AH
0040f321  7424                 JZ 0x0040f347
0040f323  a90000ff00           TEST EAX,0xff0000
0040f328  7413                 JZ 0x0040f33d
0040f32a  a9000000ff           TEST EAX,0xff000000
0040f32f  7402                 JZ 0x0040f333
0040f331  ebcd                 JMP 0x0040f300
0040f333  8d41ff               LEA EAX,[ECX + -0x1]
0040f336  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040f33a  2bc1                 SUB EAX,ECX
0040f33c  c3                   RET
0040f33d  8d41fe               LEA EAX,[ECX + -0x2]
0040f340  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040f344  2bc1                 SUB EAX,ECX
0040f346  c3                   RET
0040f347  8d41fd               LEA EAX,[ECX + -0x3]
0040f34a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040f34e  2bc1                 SUB EAX,ECX
0040f350  c3                   RET
0040f351  8d41fc               LEA EAX,[ECX + -0x4]
0040f354  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040f358  2bc1                 SUB EAX,ECX
0040f35a  c3                   RET
; undefined 5 bytes at 0040f35b

; ==== FUNCTION FUN_0040f360 entry=0040f360 sig=undefined4 * __cdecl FUN_0040f360(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040f360  55                   PUSH EBP
0040f361  8bec                 MOV EBP,ESP
0040f363  57                   PUSH EDI
0040f364  56                   PUSH ESI
0040f365  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040f368  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040f36b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040f36e  8bc1                 MOV EAX,ECX
0040f370  8bd1                 MOV EDX,ECX
0040f372  03c6                 ADD EAX,ESI
0040f374  3bfe                 CMP EDI,ESI
0040f376  7608                 JBE 0x0040f380
0040f378  3bf8                 CMP EDI,EAX
0040f37a  0f8278010000         JC 0x0040f4f8
0040f380  f7c703000000         TEST EDI,0x3
0040f386  7514                 JNZ 0x0040f39c
0040f388  c1e902               SHR ECX,0x2
0040f38b  83e203               AND EDX,0x3
0040f38e  83f908               CMP ECX,0x8
0040f391  7229                 JC 0x0040f3bc
0040f393  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f395::switchD:
0040f395  ff2495a8f44000       JMP dword ptr [EDX*0x4 + 0x40f4a8]
0040f39c  8bc7                 MOV EAX,EDI
0040f39e  ba03000000           MOV EDX,0x3
0040f3a3  83e904               SUB ECX,0x4
0040f3a6  720c                 JC 0x0040f3b4
switchD_0040f3b4::default:
0040f3a8  83e003               AND EAX,0x3
0040f3ab  03c8                 ADD ECX,EAX
switchD_0040f3ad::switchD:
0040f3ad  ff2485c0f34000       JMP dword ptr [EAX*0x4 + 0x40f3c0]
switchD_0040f3b4::switchD:
0040f3b4  ff248db8f44000       JMP dword ptr [ECX*0x4 + 0x40f4b8]
; undefined 1 bytes at 0040f3bb
switchD_0040f3bc::switchD:
0040f3bc  ff248d3cf44000       JMP dword ptr [ECX*0x4 + 0x40f43c]
; undefined 1 bytes at 0040f3c3
switchD_0040f3ad::switchdataD_0040f3c4:
0040f3c4  addr 0040f3d0
0040f3c8  addr 0040f3fc
0040f3cc  addr 0040f420
switchD_0040f3ad::caseD_1:
0040f3d0  23d1                 AND EDX,ECX
0040f3d2  8a06                 MOV AL,byte ptr [ESI]
0040f3d4  8807                 MOV byte ptr [EDI],AL
0040f3d6  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f3d9  884701               MOV byte ptr [EDI + 0x1],AL
0040f3dc  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f3df  c1e902               SHR ECX,0x2
0040f3e2  884702               MOV byte ptr [EDI + 0x2],AL
0040f3e5  83c603               ADD ESI,0x3
0040f3e8  83c703               ADD EDI,0x3
0040f3eb  83f908               CMP ECX,0x8
0040f3ee  72cc                 JC 0x0040f3bc
0040f3f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f3f2::switchD:
0040f3f2  ff2495a8f44000       JMP dword ptr [EDX*0x4 + 0x40f4a8]

; ==== FUNCTION FUN_0040f3f9 entry=0040f3f9 sig=undefined FUN_0040f3f9(void)
0040f3f9  8d4900               LEA ECX,[ECX]
switchD_0040f3ad::caseD_2:
0040f3fc  23d1                 AND EDX,ECX
0040f3fe  8a06                 MOV AL,byte ptr [ESI]
0040f400  8807                 MOV byte ptr [EDI],AL
0040f402  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f405  c1e902               SHR ECX,0x2
0040f408  884701               MOV byte ptr [EDI + 0x1],AL
0040f40b  83c602               ADD ESI,0x2
0040f40e  83c702               ADD EDI,0x2
0040f411  83f908               CMP ECX,0x8
0040f414  72a6                 JC 0x0040f3bc
0040f416  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f418::switchD:
0040f418  ff2495a8f44000       JMP dword ptr [EDX*0x4 + 0x40f4a8]
; undefined 1 bytes at 0040f41f

; ==== FUNCTION switchD_0040f3ad::caseD_3 entry=0040f420 sig=undefined caseD_3(void)
0040f420  23d1                 AND EDX,ECX
0040f422  8a06                 MOV AL,byte ptr [ESI]
0040f424  8807                 MOV byte ptr [EDI],AL
0040f426  46                   INC ESI
0040f427  c1e902               SHR ECX,0x2
0040f42a  47                   INC EDI
0040f42b  83f908               CMP ECX,0x8
0040f42e  728c                 JC 0x0040f3bc
0040f430  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040f432::switchD:
0040f432  ff2495a8f44000       JMP dword ptr [EDX*0x4 + 0x40f4a8]

; ==== FUNCTION FUN_0040f439 entry=0040f439 sig=undefined FUN_0040f439(void)
0040f439  8d4900               LEA ECX,[ECX]
switchD_0040f3bc::switchdataD_0040f43c:
0040f43c  addr 0040f49f
0040f440  addr 0040f48c
0040f444  addr 0040f484
0040f448  addr 0040f47c
0040f44c  addr 0040f474
0040f450  addr 0040f46c
0040f454  addr 0040f464
0040f458  addr 0040f45c
switchD_0040f3bc::caseD_7:
0040f45c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
0040f460  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040f3bc::caseD_6:
0040f464  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
0040f468  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040f3bc::caseD_5:
0040f46c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
0040f470  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040f3bc::caseD_4:
0040f474  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
0040f478  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040f3bc::caseD_3:
0040f47c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
0040f480  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040f3bc::caseD_2:
0040f484  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
0040f488  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040f3bc::caseD_1:
0040f48c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
0040f490  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
0040f494  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040f49b  03f0                 ADD ESI,EAX
0040f49d  03f8                 ADD EDI,EAX
switchD_0040f3bc::caseD_0:
0040f49f  ff2495a8f44000       JMP dword ptr [EDX*0x4 + 0x40f4a8]

; ==== FUNCTION FUN_0040f4a6 entry=0040f4a6 sig=undefined FUN_0040f4a6(void)
0040f4a6  8bff                 MOV EDI,EDI
switchD_0040f395::switchdataD_0040f4a8:
0040f4a8  addr 0040f4b8
0040f4ac  addr 0040f4c0
0040f4b0  addr 0040f4cc
0040f4b4  addr 0040f4e0
switchD_0040f395::caseD_0:
0040f4b8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f4bb  5e                   POP ESI
0040f4bc  5f                   POP EDI
0040f4bd  c9                   LEAVE
0040f4be  c3                   RET
; undefined 1 bytes at 0040f4bf
switchD_0040f395::caseD_1:
0040f4c0  8a06                 MOV AL,byte ptr [ESI]
0040f4c2  8807                 MOV byte ptr [EDI],AL
0040f4c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f4c7  5e                   POP ESI
0040f4c8  5f                   POP EDI
0040f4c9  c9                   LEAVE
0040f4ca  c3                   RET
; undefined 1 bytes at 0040f4cb
switchD_0040f395::caseD_2:
0040f4cc  8a06                 MOV AL,byte ptr [ESI]
0040f4ce  8807                 MOV byte ptr [EDI],AL
0040f4d0  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f4d3  884701               MOV byte ptr [EDI + 0x1],AL
0040f4d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f4d9  5e                   POP ESI
0040f4da  5f                   POP EDI
0040f4db  c9                   LEAVE
0040f4dc  c3                   RET

; ==== FUNCTION FUN_0040f4dd entry=0040f4dd sig=undefined FUN_0040f4dd(void)
0040f4dd  8d4900               LEA ECX,[ECX]
switchD_0040f395::caseD_3:
0040f4e0  8a06                 MOV AL,byte ptr [ESI]
0040f4e2  8807                 MOV byte ptr [EDI],AL
0040f4e4  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f4e7  884701               MOV byte ptr [EDI + 0x1],AL
0040f4ea  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f4ed  884702               MOV byte ptr [EDI + 0x2],AL
0040f4f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f4f3  5e                   POP ESI
0040f4f4  5f                   POP EDI
0040f4f5  c9                   LEAVE
0040f4f6  c3                   RET
; undefined 1 bytes at 0040f4f7
0040f4f8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040f4fc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040f500  f7c703000000         TEST EDI,0x3
0040f506  7524                 JNZ 0x0040f52c
0040f508  c1e902               SHR ECX,0x2
0040f50b  83e203               AND EDX,0x3
0040f50e  83f908               CMP ECX,0x8
0040f511  720d                 JC 0x0040f520
0040f513  fd                   STD
0040f514  f3a5                 MOVSD.REP ES:EDI,ESI
0040f516  fc                   CLD
switchD_0040f517::switchD:
0040f517  ff249540f64000       JMP dword ptr [EDX*0x4 + 0x40f640]

; ==== FUNCTION FUN_0040f51e entry=0040f51e sig=undefined FUN_0040f51e(void)
0040f51e  8bff                 MOV EDI,EDI
0040f520  f7d9                 NEG ECX
switchD_0040f522::switchD:
0040f522  ff248df0f54000       JMP dword ptr [ECX*0x4 + 0x40f5f0]

; ==== FUNCTION FUN_0040f529 entry=0040f529 sig=undefined FUN_0040f529(void)
0040f529  8d4900               LEA ECX,[ECX]
0040f52c  8bc7                 MOV EAX,EDI
0040f52e  ba03000000           MOV EDX,0x3
0040f533  83f904               CMP ECX,0x4
0040f536  720c                 JC 0x0040f544
switchD_0040f544::default:
0040f538  83e003               AND EAX,0x3
0040f53b  2bc8                 SUB ECX,EAX
switchD_0040f53d::switchD:
0040f53d  ff248548f54000       JMP dword ptr [EAX*0x4 + 0x40f548]
switchD_0040f544::switchD:
0040f544  ff248d40f64000       JMP dword ptr [ECX*0x4 + 0x40f640]
; undefined 1 bytes at 0040f54b
switchD_0040f53d::switchdataD_0040f54c:
0040f54c  addr 0040f558
0040f550  addr 0040f578
0040f554  addr 0040f5a0
switchD_0040f53d::caseD_1:
0040f558  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f55b  23d1                 AND EDX,ECX
0040f55d  884703               MOV byte ptr [EDI + 0x3],AL
0040f560  4e                   DEC ESI
0040f561  c1e902               SHR ECX,0x2
0040f564  4f                   DEC EDI
0040f565  83f908               CMP ECX,0x8
0040f568  72b6                 JC 0x0040f520
0040f56a  fd                   STD
0040f56b  f3a5                 MOVSD.REP ES:EDI,ESI
0040f56d  fc                   CLD
switchD_0040f56e::switchD:
0040f56e  ff249540f64000       JMP dword ptr [EDX*0x4 + 0x40f640]

; ==== FUNCTION FUN_0040f575 entry=0040f575 sig=undefined FUN_0040f575(void)
0040f575  8d4900               LEA ECX,[ECX]
switchD_0040f53d::caseD_2:
0040f578  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f57b  23d1                 AND EDX,ECX
0040f57d  884703               MOV byte ptr [EDI + 0x3],AL
0040f580  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f583  c1e902               SHR ECX,0x2
0040f586  884702               MOV byte ptr [EDI + 0x2],AL
0040f589  83ee02               SUB ESI,0x2
0040f58c  83ef02               SUB EDI,0x2
0040f58f  83f908               CMP ECX,0x8
0040f592  728c                 JC 0x0040f520
0040f594  fd                   STD
0040f595  f3a5                 MOVSD.REP ES:EDI,ESI
0040f597  fc                   CLD
switchD_0040f598::switchD:
0040f598  ff249540f64000       JMP dword ptr [EDX*0x4 + 0x40f640]
; undefined 1 bytes at 0040f59f

; ==== FUNCTION switchD_0040f53d::caseD_3 entry=0040f5a0 sig=undefined caseD_3(void)
0040f5a0  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f5a3  23d1                 AND EDX,ECX
0040f5a5  884703               MOV byte ptr [EDI + 0x3],AL
0040f5a8  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f5ab  884702               MOV byte ptr [EDI + 0x2],AL
0040f5ae  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f5b1  c1e902               SHR ECX,0x2
0040f5b4  884701               MOV byte ptr [EDI + 0x1],AL
0040f5b7  83ee03               SUB ESI,0x3
0040f5ba  83ef03               SUB EDI,0x3
0040f5bd  83f908               CMP ECX,0x8
0040f5c0  0f825affffff         JC 0x0040f520
0040f5c6  fd                   STD
0040f5c7  f3a5                 MOVSD.REP ES:EDI,ESI
0040f5c9  fc                   CLD
switchD_0040f5ca::switchD:
0040f5ca  ff249540f64000       JMP dword ptr [EDX*0x4 + 0x40f640]

; ==== FUNCTION FUN_0040f5d1 entry=0040f5d1 sig=undefined FUN_0040f5d1(void)
0040f5d1  8d4900               LEA ECX,[ECX]
switchD_0040f522::switchdataD_0040f5d4:
0040f5d4  addr 0040f5f4
0040f5d8  addr 0040f5fc
0040f5dc  addr 0040f604
0040f5e0  addr 0040f60c
0040f5e4  addr 0040f614
0040f5e8  addr 0040f61c
0040f5ec  addr 0040f624
0040f5f0  addr 0040f637
switchD_0040f522::caseD_7:
0040f5f4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
0040f5f8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_0040f522::caseD_6:
0040f5fc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
0040f600  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_0040f522::caseD_5:
0040f604  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
0040f608  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_0040f522::caseD_4:
0040f60c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
0040f610  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_0040f522::caseD_3:
0040f614  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
0040f618  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_0040f522::caseD_2:
0040f61c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
0040f620  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_0040f522::caseD_1:
0040f624  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
0040f628  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040f62c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040f633  03f0                 ADD ESI,EAX
0040f635  03f8                 ADD EDI,EAX
switchD_0040f522::caseD_0:
0040f637  ff249540f64000       JMP dword ptr [EDX*0x4 + 0x40f640]

; ==== FUNCTION FUN_0040f63e entry=0040f63e sig=undefined FUN_0040f63e(void)
0040f63e  8bff                 MOV EDI,EDI
switchD_0040f517::switchdataD_0040f640:
0040f640  addr 0040f650
0040f644  addr 0040f658
0040f648  addr 0040f668
0040f64c  addr 0040f67c
switchD_0040f517::caseD_0:
0040f650  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f653  5e                   POP ESI
0040f654  5f                   POP EDI
0040f655  c9                   LEAVE
0040f656  c3                   RET
; undefined 1 bytes at 0040f657
switchD_0040f517::caseD_1:
0040f658  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f65b  884703               MOV byte ptr [EDI + 0x3],AL
0040f65e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f661  5e                   POP ESI
0040f662  5f                   POP EDI
0040f663  c9                   LEAVE
0040f664  c3                   RET

; ==== FUNCTION FUN_0040f665 entry=0040f665 sig=undefined FUN_0040f665(void)
0040f665  8d4900               LEA ECX,[ECX]
switchD_0040f517::caseD_2:
0040f668  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f66b  884703               MOV byte ptr [EDI + 0x3],AL
0040f66e  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f671  884702               MOV byte ptr [EDI + 0x2],AL
0040f674  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f677  5e                   POP ESI
0040f678  5f                   POP EDI
0040f679  c9                   LEAVE
0040f67a  c3                   RET
; undefined 1 bytes at 0040f67b
switchD_0040f517::caseD_3:
0040f67c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040f67f  884703               MOV byte ptr [EDI + 0x3],AL
0040f682  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040f685  884702               MOV byte ptr [EDI + 0x2],AL
0040f688  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040f68b  884701               MOV byte ptr [EDI + 0x1],AL
0040f68e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f691  5e                   POP ESI
0040f692  5f                   POP EDI
0040f693  c9                   LEAVE
0040f694  c3                   RET

; ==== FUNCTION FUN_0040f695 entry=0040f695 sig=int __cdecl FUN_0040f695(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040f695  53                   PUSH EBX
0040f696  33db                 XOR EBX,EBX
0040f698  391d78364100         CMP dword ptr [0x00413678],EBX
0040f69e  56                   PUSH ESI
0040f69f  57                   PUSH EDI
0040f6a0  7542                 JNZ 0x0040f6e4
0040f6a2  683c0b4100           PUSH 0x410b3c
0040f6a7  ff15e8004100         CALL dword ptr [0x004100e8]
0040f6ad  8bf8                 MOV EDI,EAX
0040f6af  3bfb                 CMP EDI,EBX
0040f6b1  7467                 JZ 0x0040f71a
0040f6b3  8b3530014100         MOV ESI,dword ptr [0x00410130]
0040f6b9  68300b4100           PUSH 0x410b30
0040f6be  57                   PUSH EDI
0040f6bf  ffd6                 CALL ESI
0040f6c1  85c0                 TEST EAX,EAX
0040f6c3  a378364100           MOV [0x00413678],EAX
0040f6c8  7450                 JZ 0x0040f71a
0040f6ca  68200b4100           PUSH 0x410b20
0040f6cf  57                   PUSH EDI
0040f6d0  ffd6                 CALL ESI
0040f6d2  680c0b4100           PUSH 0x410b0c
0040f6d7  57                   PUSH EDI
0040f6d8  a37c364100           MOV [0x0041367c],EAX
0040f6dd  ffd6                 CALL ESI
0040f6df  a380364100           MOV [0x00413680],EAX
0040f6e4  a17c364100           MOV EAX,[0x0041367c]
0040f6e9  85c0                 TEST EAX,EAX
0040f6eb  7416                 JZ 0x0040f703
0040f6ed  ffd0                 CALL EAX
0040f6ef  8bd8                 MOV EBX,EAX
0040f6f1  85db                 TEST EBX,EBX
0040f6f3  740e                 JZ 0x0040f703
0040f6f5  a180364100           MOV EAX,[0x00413680]
0040f6fa  85c0                 TEST EAX,EAX
0040f6fc  7405                 JZ 0x0040f703
0040f6fe  53                   PUSH EBX
0040f6ff  ffd0                 CALL EAX
0040f701  8bd8                 MOV EBX,EAX
0040f703  ff742418             PUSH dword ptr [ESP + 0x18]
0040f707  ff742418             PUSH dword ptr [ESP + 0x18]
0040f70b  ff742418             PUSH dword ptr [ESP + 0x18]
0040f70f  53                   PUSH EBX
0040f710  ff1578364100         CALL dword ptr [0x00413678]
0040f716  5f                   POP EDI
0040f717  5e                   POP ESI
0040f718  5b                   POP EBX
0040f719  c3                   RET
0040f71a  33c0                 XOR EAX,EAX
0040f71c  ebf8                 JMP 0x0040f716
; undefined 2 bytes at 0040f71e

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=0040f720 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
0040f720  ff2530024100         JMP dword ptr [0x00410230]
; undefined 10 bytes at 0040f726

; ==== FUNCTION FUN_0040f730 entry=0040f730 sig=undefined4 __cdecl FUN_0040f730(byte * param_1, char * param_2, void * param_3)
0040f730  55                   PUSH EBP
0040f731  8bec                 MOV EBP,ESP
0040f733  57                   PUSH EDI
0040f734  56                   PUSH ESI
0040f735  53                   PUSH EBX
0040f736  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040f739  0bc9                 OR ECX,ECX
0040f73b  0f8495000000         JZ 0x0040f7d6
0040f741  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040f744  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040f747  8d0534354100         LEA EAX,[0x413534]
0040f74d  83780800             CMP dword ptr [EAX + 0x8],0x0
0040f751  7543                 JNZ 0x0040f796
0040f753  b741                 MOV BH,0x41
0040f755  b35a                 MOV BL,0x5a
0040f757  b620                 MOV DH,0x20
0040f759  8d4900               LEA ECX,[ECX]
0040f75c  8a26                 MOV AH,byte ptr [ESI]
0040f75e  0ae4                 OR AH,AH
0040f760  8a07                 MOV AL,byte ptr [EDI]
0040f762  7421                 JZ 0x0040f785
0040f764  0ac0                 OR AL,AL
0040f766  741d                 JZ 0x0040f785
0040f768  46                   INC ESI
0040f769  47                   INC EDI
0040f76a  38fc                 CMP AH,BH
0040f76c  7206                 JC 0x0040f774
0040f76e  38dc                 CMP AH,BL
0040f770  7702                 JA 0x0040f774
0040f772  02e6                 ADD AH,DH
0040f774  38f8                 CMP AL,BH
0040f776  7206                 JC 0x0040f77e
0040f778  38d8                 CMP AL,BL
0040f77a  7702                 JA 0x0040f77e
0040f77c  02c6                 ADD AL,DH
0040f77e  38c4                 CMP AH,AL
0040f780  7509                 JNZ 0x0040f78b
0040f782  49                   DEC ECX
0040f783  75d7                 JNZ 0x0040f75c
0040f785  33c9                 XOR ECX,ECX
0040f787  38c4                 CMP AH,AL
0040f789  744b                 JZ 0x0040f7d6
0040f78b  b9ffffffff           MOV ECX,0xffffffff
0040f790  7244                 JC 0x0040f7d6
0040f792  f7d9                 NEG ECX
0040f794  eb40                 JMP 0x0040f7d6
0040f796  33c0                 XOR EAX,EAX
0040f798  33db                 XOR EBX,EBX
0040f79a  8bff                 MOV EDI,EDI
0040f79c  8a06                 MOV AL,byte ptr [ESI]
0040f79e  0bc0                 OR EAX,EAX
0040f7a0  8a1f                 MOV BL,byte ptr [EDI]
0040f7a2  7423                 JZ 0x0040f7c7
0040f7a4  0bdb                 OR EBX,EBX
0040f7a6  741f                 JZ 0x0040f7c7
0040f7a8  46                   INC ESI
0040f7a9  47                   INC EDI
0040f7aa  51                   PUSH ECX
0040f7ab  50                   PUSH EAX
0040f7ac  53                   PUSH EBX
0040f7ad  e8ba000000           CALL 0x0040f86c
0040f7b2  8bd8                 MOV EBX,EAX
0040f7b4  83c404               ADD ESP,0x4
0040f7b7  e8b0000000           CALL 0x0040f86c
0040f7bc  83c404               ADD ESP,0x4
0040f7bf  59                   POP ECX
0040f7c0  3bc3                 CMP EAX,EBX
0040f7c2  7509                 JNZ 0x0040f7cd
0040f7c4  49                   DEC ECX
0040f7c5  75d5                 JNZ 0x0040f79c
0040f7c7  33c9                 XOR ECX,ECX
0040f7c9  3bc3                 CMP EAX,EBX
0040f7cb  7409                 JZ 0x0040f7d6
0040f7cd  b9ffffffff           MOV ECX,0xffffffff
0040f7d2  7202                 JC 0x0040f7d6
0040f7d4  f7d9                 NEG ECX
0040f7d6  8bc1                 MOV EAX,ECX
0040f7d8  5b                   POP EBX
0040f7d9  5e                   POP ESI
0040f7da  5f                   POP EDI
0040f7db  c9                   LEAVE
0040f7dc  c3                   RET
; undefined 3 bytes at 0040f7dd

; ==== FUNCTION __strcmpi entry=0040f7e0 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
0040f7e0  55                   PUSH EBP
0040f7e1  8bec                 MOV EBP,ESP
0040f7e3  57                   PUSH EDI
0040f7e4  56                   PUSH ESI
0040f7e5  53                   PUSH EBX
0040f7e6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040f7e9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040f7ec  8d0534354100         LEA EAX,[0x413534]
0040f7f2  83780800             CMP dword ptr [EAX + 0x8],0x0
0040f7f6  753b                 JNZ 0x0040f833
0040f7f8  b0ff                 MOV AL,0xff
0040f7fa  8bff                 MOV EDI,EDI
0040f7fc  0ac0                 OR AL,AL
0040f7fe  742e                 JZ 0x0040f82e
0040f800  8a06                 MOV AL,byte ptr [ESI]
0040f802  46                   INC ESI
0040f803  8a27                 MOV AH,byte ptr [EDI]
0040f805  47                   INC EDI
0040f806  38c4                 CMP AH,AL
0040f808  74f2                 JZ 0x0040f7fc
0040f80a  2c41                 SUB AL,0x41
0040f80c  3c1a                 CMP AL,0x1a
0040f80e  1ac9                 SBB CL,CL
0040f810  80e120               AND CL,0x20
0040f813  02c1                 ADD AL,CL
0040f815  0441                 ADD AL,0x41
0040f817  86e0                 XCHG AL,AH
0040f819  2c41                 SUB AL,0x41
0040f81b  3c1a                 CMP AL,0x1a
0040f81d  1ac9                 SBB CL,CL
0040f81f  80e120               AND CL,0x20
0040f822  02c1                 ADD AL,CL
0040f824  0441                 ADD AL,0x41
0040f826  38e0                 CMP AL,AH
0040f828  74d2                 JZ 0x0040f7fc
0040f82a  1ac0                 SBB AL,AL
0040f82c  1cff                 SBB AL,0xff
0040f82e  0fbec0               MOVSX EAX,AL
0040f831  eb34                 JMP 0x0040f867
0040f833  b8ff000000           MOV EAX,0xff
0040f838  33db                 XOR EBX,EBX
0040f83a  8bff                 MOV EDI,EDI
0040f83c  0ac0                 OR AL,AL
0040f83e  7427                 JZ 0x0040f867
0040f840  8a06                 MOV AL,byte ptr [ESI]
0040f842  46                   INC ESI
0040f843  8a1f                 MOV BL,byte ptr [EDI]
0040f845  47                   INC EDI
0040f846  38d8                 CMP AL,BL
0040f848  74f2                 JZ 0x0040f83c
0040f84a  50                   PUSH EAX
0040f84b  53                   PUSH EBX
0040f84c  e81b000000           CALL 0x0040f86c
0040f851  8bd8                 MOV EBX,EAX
0040f853  83c404               ADD ESP,0x4
0040f856  e811000000           CALL 0x0040f86c
0040f85b  83c404               ADD ESP,0x4
0040f85e  38c3                 CMP BL,AL
0040f860  74da                 JZ 0x0040f83c
0040f862  1bc0                 SBB EAX,EAX
0040f864  83d8ff               SBB EAX,-0x1
0040f867  5b                   POP EBX
0040f868  5e                   POP ESI
0040f869  5f                   POP EDI
0040f86a  c9                   LEAVE
0040f86b  c3                   RET

; ==== FUNCTION FUN_0040f86c entry=0040f86c sig=uint __thiscall FUN_0040f86c(void * this, uint param_1)
0040f86c  55                   PUSH EBP
0040f86d  8bec                 MOV EBP,ESP
0040f86f  51                   PUSH ECX
0040f870  833d3c35410000       CMP dword ptr [0x0041353c],0x0
0040f877  53                   PUSH EBX
0040f878  56                   PUSH ESI
0040f879  57                   PUSH EDI
0040f87a  751d                 JNZ 0x0040f899
0040f87c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040f87f  83f841               CMP EAX,0x41
0040f882  0f8caa000000         JL 0x0040f932
0040f888  83f85a               CMP EAX,0x5a
0040f88b  0f8fa1000000         JG 0x0040f932
0040f891  83c020               ADD EAX,0x20
0040f894  e999000000           JMP 0x0040f932
0040f899  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040f89c  bf00010000           MOV EDI,0x100
0040f8a1  6a01                 PUSH 0x1
0040f8a3  3bdf                 CMP EBX,EDI
0040f8a5  5e                   POP ESI
0040f8a6  7d25                 JGE 0x0040f8cd
0040f8a8  39351c314100         CMP dword ptr [0x0041311c],ESI
0040f8ae  7e0b                 JLE 0x0040f8bb
0040f8b0  56                   PUSH ESI
0040f8b1  53                   PUSH EBX
0040f8b2  e8c7c9ffff           CALL 0x0040c27e
0040f8b7  59                   POP ECX
0040f8b8  59                   POP ECX
0040f8b9  eb0a                 JMP 0x0040f8c5
0040f8bb  a1102f4100           MOV EAX,[0x00412f10]
0040f8c0  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
0040f8c3  23c6                 AND EAX,ESI
0040f8c5  85c0                 TEST EAX,EAX
0040f8c7  7504                 JNZ 0x0040f8cd
0040f8c9  8bc3                 MOV EAX,EBX
0040f8cb  eb65                 JMP 0x0040f932
0040f8cd  8b15102f4100         MOV EDX,dword ptr [0x00412f10]
0040f8d3  8bc3                 MOV EAX,EBX
0040f8d5  c1f808               SAR EAX,0x8
0040f8d8  0fb6c8               MOVZX ECX,AL
0040f8db  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
0040f8e0  740f                 JZ 0x0040f8f1
0040f8e2  80650a00             AND byte ptr [EBP + 0xa],0x0
0040f8e6  6a02                 PUSH 0x2
0040f8e8  884508               MOV byte ptr [EBP + 0x8],AL
0040f8eb  885d09               MOV byte ptr [EBP + 0x9],BL
0040f8ee  58                   POP EAX
0040f8ef  eb09                 JMP 0x0040f8fa
0040f8f1  80650900             AND byte ptr [EBP + 0x9],0x0
0040f8f5  885d08               MOV byte ptr [EBP + 0x8],BL
0040f8f8  8bc6                 MOV EAX,ESI
0040f8fa  56                   PUSH ESI
0040f8fb  6a00                 PUSH 0x0
0040f8fd  8d4dfc               LEA ECX,[EBP + -0x4]
0040f900  6a03                 PUSH 0x3
0040f902  51                   PUSH ECX
0040f903  50                   PUSH EAX
0040f904  8d4508               LEA EAX,[EBP + 0x8]
0040f907  50                   PUSH EAX
0040f908  57                   PUSH EDI
0040f909  ff353c354100         PUSH dword ptr [0x0041353c]
0040f90f  e85ed4ffff           CALL 0x0040cd72
0040f914  83c420               ADD ESP,0x20
0040f917  85c0                 TEST EAX,EAX
0040f919  74ae                 JZ 0x0040f8c9
0040f91b  3bc6                 CMP EAX,ESI
0040f91d  7506                 JNZ 0x0040f925
0040f91f  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
0040f923  eb0d                 JMP 0x0040f932
0040f925  0fb645fd             MOVZX EAX,byte ptr [EBP + -0x3]
0040f929  0fb64dfc             MOVZX ECX,byte ptr [EBP + -0x4]
0040f92d  c1e008               SHL EAX,0x8
0040f930  0bc1                 OR EAX,ECX
0040f932  5f                   POP EDI
0040f933  5e                   POP ESI
0040f934  5b                   POP EBX
0040f935  c9                   LEAVE
0040f936  c3                   RET
; undefined 201 bytes at 0040f937
00410000  addr 00011948
00410004  addr 000118ba
00410008  addr 000118c8
0041000c  addr 000118dc
00410010  addr 000118ec
00410014  addr 00011902
00410018  addr 00011914
0041001c  addr 00011924
00410020  addr 00011936
00410024  addr 00011958
00410028  addr 00011968
0041002c  addr 00011978
00410030  addr 0001198a
00410034  addr 00011998
00410038  addr 000119a6
0041003c  addr 000119b6
00410040  addr 000119c8
; undefined 4 bytes at 00410044
00410048  addr 000116e8
0041004c  addr 00011718
00410050  addr 0001172e
00410054  addr 0001170a
00410058  addr 0001174a
0041005c  addr 00011756
00410060  addr 0001173a
00410064  addr 00011774
00410068  addr 00011780
0041006c  addr 00011764
00410070  addr 000117a0
00410074  addr 000117aa
00410078  addr 0001178a
0041007c  addr 000117ce
00410080  addr 000117e0
00410084  addr 000117be
00410088  addr 000117fe
0041008c  addr 0001180c
00410090  addr 000117f0
00410094  addr 00011824
00410098  addr 0001182e
0041009c  addr 00011818
004100a0  addr 00011852
004100a4  addr 0001186c
004100a8  addr 00011844
004100ac  addr 000116f8
004100b0  addr 0001187e
; undefined 4 bytes at 004100b4
004100b8  addr 00011224
004100bc  addr 0001123a
004100c0  addr 0001124c
004100c4  addr 00011216
004100c8  addr 000111f2
004100cc  addr 00011202
004100d0  addr 0001127e
004100d4  addr 0001129a
004100d8  addr 000112aa
004100dc  addr 00011044
004100e0  addr 00011034
004100e4  addr 00011268
004100e8  addr 000111ba
004100ec  addr 00011000
004100f0  addr 00010ff2
004100f4  addr 00010fe2
004100f8  addr 00010fd2
004100fc  addr 00010fc6
00410100  addr 00010fae
00410104  addr 00010fa0
00410108  addr 00010f90
0041010c  addr 00010f82
00410110  addr 00010f70
00410114  addr 00010f66
00410118  addr 00010f5c
0041011c  addr 00010f52
00410120  addr 00010f48
00410124  addr 000111e0
00410128  addr 000111ca
0041012c  addr 0001117e
00410130  addr 000111a8
00410134  addr 0001119c
00410138  addr 00011140
0041013c  addr 00011168
00410140  addr 0001115a
00410144  addr 00011114
00410148  addr 00011128
0041014c  addr 0001111e
00410150  addr 000110e4
00410154  addr 00011104
00410158  addr 000110ee
0041015c  addr 000110c2
00410160  addr 000110d8
00410164  addr 000110cc
00410168  addr 00011094
0041016c  addr 000110ac
00410170  addr 000110a0
00410174  addr 00011064
00410178  addr 00011084
0041017c  addr 00011070
00410180  addr 0001101c
00410184  addr 00011054
00410188  addr 0001100e
0041018c  addr 0001125c
00410190  addr 00011c88
00410194  addr 00011c5e
00410198  addr 00011c4e
0041019c  addr 00011c6c
004101a0  addr 00011ca2
004101a4  addr 00011c40
004101a8  addr 00011c32
004101ac  addr 00010f3c
004101b0  addr 00011c18
004101b4  addr 00011c06
004101b8  addr 00011bfa
004101bc  addr 00011bea
004101c0  addr 00011bd8
004101c4  addr 00011bc8
004101c8  addr 00011bb6
004101cc  addr 00011ba4
004101d0  addr 00011b94
004101d4  addr 00011b84
004101d8  addr 00011b6e
004101dc  addr 00011b5a
004101e0  addr 00011b46
004101e4  addr 00011b38
004101e8  addr 00011b2a
004101ec  addr 00011b18
004101f0  addr 00011b06
004101f4  addr 00011af2
004101f8  addr 00011ae6
004101fc  addr 00011ada
00410200  addr 00011ace
00410204  addr 00011ac0
00410208  addr 00011ab2
0041020c  addr 00011aa2
00410210  addr 00011a94
00410214  addr 00011a80
00410218  addr 00011a68
0041021c  addr 00011a50
00410220  addr 00011a36
00410224  addr 00011a26
00410228  addr 00011cbc
0041022c  addr 00011cd4
00410230  addr 00011cee
00410234  addr 00011cfa
00410238  addr 00011d10
0041023c  addr 00011c24
00410240  addr 00011d06
; undefined 4 bytes at 00410244
00410248  addr 000113f6
0041024c  addr 00011408
00410250  addr 00011414
00410254  addr 00011424
00410258  addr 000113e8
0041025c  addr 000113d8
00410260  addr 000113cc
00410264  addr 000113b8
00410268  addr 00011458
0041026c  addr 00011444
00410270  addr 00011432
00410274  addr 0001137a
00410278  addr 0001136c
0041027c  addr 0001135e
00410280  addr 00011352
00410284  addr 00011342
00410288  addr 00011330
0041028c  addr 0001131a
00410290  addr 00011306
00410294  addr 000112f6
00410298  addr 000112e8
0041029c  addr 000112dc
004102a0  addr 000112cc
004102a4  addr 0001146a
004102a8  addr 00011476
004102ac  addr 00011488
004102b0  addr 00011498
004102b4  addr 000114a6
004102b8  addr 000114b2
004102bc  addr 000114c4
004102c0  addr 000114cc
004102c4  addr 000114de
004102c8  addr 000114ec
004102cc  addr 000114fc
004102d0  addr 0001150e
004102d4  addr 0001151a
004102d8  addr 0001152c
004102dc  addr 00011536
004102e0  addr 00011548
004102e4  addr 00011556
004102e8  addr 00011568
004102ec  addr 0001157e
004102f0  addr 0001158a
004102f4  addr 000116d0
004102f8  addr 000116ba
004102fc  addr 000116ae
00410300  addr 000116a2
00410304  addr 00011694
00410308  addr 00011688
0041030c  addr 00011674
00410310  addr 00011666
00410314  addr 00011656
00410318  addr 00011640
0041031c  addr 0001162e
00410320  addr 00011606
00410324  addr 00011388
00410328  addr 000115ee
0041032c  addr 000115bc
00410330  addr 000115aa
00410334  addr 00011598
00410338  addr 000113a4
0041033c  addr 00011398
00410340  addr 000115cc
00410344  addr 000115e0
00410348  addr 00011614
; undefined 4 bytes at 0041034c
00410350  addr 00011898
; undefined 4 bytes at 00410354
00410358  addr 000119e6
0041035c  addr 000119f8
00410360  addr 00011a0c
; undefined 1216 bytes at 00410364
00410824  ds "runtime error "
00410834  ds "TLOSS error\r\n"
00410844  ds "SING error\r\n"
00410854  ds "DOMAIN error\r\n"
00410864  ds "R6028\r\n- unable to initialize heap\r\n"
0041088c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
004108c4  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004108fc  ds "R6025\r\n- pure virtual function call\r\n"
00410924  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0041095c  ds "R6019\r\n- unable to open console device\r\n"
00410988  ds "R6018\r\n- unexpected heap error\r\n"
004109ac  ds "R6017\r\n- unexpected multithread lock error\r\n"
004109dc  ds "R6016\r\n- not enough space for thread data\r\n"
00410a08  ds "\r\nabnormal program termination\r\n"
00410a2c  ds "R6009\r\n- not enough space for environment\r\n"
00410a58  ds "R6008\r\n- not enough space for arguments\r\n"
00410a84  ds "R6002\r\n- floating point not loaded\r\n"
00410aac  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 00410ad1
00410ad8  ds "Runtime Error!\n\nProgram: "
; undefined 2 bytes at 00410af2
00410af4  ds "<program name unknown>"
; undefined 1 bytes at 00410b0b
00410b0c  ds "GetLastActivePopup"
; undefined 1 bytes at 00410b1f
00410b20  ds "GetActiveWindow"
00410b30  ds "MessageBoxA"
00410b3c  ds "user32.dll"
; undefined 1 bytes at 00410b47
00410b48  ddw 10C8Ch
00410b4c  ddw 0h
00410b50  ddw 0h
00410b54  ddw 112BEh
00410b58  ddw 100B8h
00410b5c  ddw 10E1Ch
00410b60  ddw 0h
00410b64  ddw 0h
00410b68  ddw 116DCh
00410b6c  ddw 10248h
00410b70  ddw 10C1Ch
00410b74  ddw 0h
00410b78  ddw 0h
00410b7c  ddw 1188Eh
00410b80  ddw 10048h
00410b84  ddw 10F24h
00410b88  ddw 0h
00410b8c  ddw 0h
00410b90  ddw 118ACh
00410b94  ddw 10350h
00410b98  ddw 10BD4h
00410b9c  ddw 0h
00410ba0  ddw 0h
00410ba4  ddw 119D8h
00410ba8  ddw 10000h
00410bac  ddw 10F2Ch
00410bb0  ddw 0h
00410bb4  ddw 0h
00410bb8  ddw 11A1Ch
00410bbc  ddw 10358h
; undefined 20 bytes at 00410bc0
00410bd4  ddw 11948h
00410bd8  ddw 118BAh
00410bdc  ddw 118C8h
00410be0  ddw 118DCh
00410be4  ddw 118ECh
00410be8  ddw 11902h
00410bec  ddw 11914h
00410bf0  ddw 11924h
00410bf4  ddw 11936h
00410bf8  ddw 11958h
00410bfc  ddw 11968h
00410c00  ddw 11978h
00410c04  ddw 1198Ah
00410c08  ddw 11998h
00410c0c  ddw 119A6h
00410c10  ddw 119B6h
00410c14  ddw 119C8h
; undefined 4 bytes at 00410c18
00410c1c  ddw 116E8h
00410c20  ddw 11718h
00410c24  ddw 1172Eh
00410c28  ddw 1170Ah
00410c2c  ddw 1174Ah
00410c30  ddw 11756h
00410c34  ddw 1173Ah
00410c38  ddw 11774h
00410c3c  ddw 11780h
00410c40  ddw 11764h
00410c44  ddw 117A0h
00410c48  ddw 117AAh
00410c4c  ddw 1178Ah
00410c50  ddw 117CEh
00410c54  ddw 117E0h
00410c58  ddw 117BEh
00410c5c  ddw 117FEh
00410c60  ddw 1180Ch
00410c64  ddw 117F0h
00410c68  ddw 11824h
00410c6c  ddw 1182Eh
00410c70  ddw 11818h
00410c74  ddw 11852h
00410c78  ddw 1186Ch
00410c7c  ddw 11844h
00410c80  ddw 116F8h
00410c84  ddw 1187Eh
; undefined 4 bytes at 00410c88
00410c8c  ddw 11224h
00410c90  ddw 1123Ah
00410c94  ddw 1124Ch
00410c98  ddw 11216h
00410c9c  ddw 111F2h
00410ca0  ddw 11202h
00410ca4  ddw 1127Eh
00410ca8  ddw 1129Ah
00410cac  ddw 112AAh
00410cb0  ddw 11044h
00410cb4  ddw 11034h
00410cb8  ddw 11268h
00410cbc  ddw 111BAh
00410cc0  ddw 11000h
00410cc4  ddw 10FF2h
00410cc8  ddw 10FE2h
00410ccc  ddw 10FD2h
00410cd0  ddw 10FC6h
00410cd4  ddw 10FAEh
00410cd8  ddw 10FA0h
00410cdc  ddw 10F90h
00410ce0  ddw 10F82h
00410ce4  ddw 10F70h
00410ce8  ddw 10F66h
00410cec  ddw 10F5Ch
00410cf0  ddw 10F52h
00410cf4  ddw 10F48h
00410cf8  ddw 111E0h
00410cfc  ddw 111CAh
00410d00  ddw 1117Eh
00410d04  ddw 111A8h
00410d08  ddw 1119Ch
00410d0c  ddw 11140h
00410d10  ddw 11168h
00410d14  ddw 1115Ah
00410d18  ddw 11114h
00410d1c  ddw 11128h
00410d20  ddw 1111Eh
00410d24  ddw 110E4h
00410d28  ddw 11104h
00410d2c  ddw 110EEh
00410d30  ddw 110C2h
00410d34  ddw 110D8h
00410d38  ddw 110CCh
00410d3c  ddw 11094h
00410d40  ddw 110ACh
00410d44  ddw 110A0h
00410d48  ddw 11064h
00410d4c  ddw 11084h
00410d50  ddw 11070h
00410d54  ddw 1101Ch
00410d58  ddw 11054h
00410d5c  ddw 1100Eh
00410d60  ddw 1125Ch
00410d64  ddw 11C88h
00410d68  ddw 11C5Eh
00410d6c  ddw 11C4Eh
00410d70  ddw 11C6Ch
00410d74  ddw 11CA2h
00410d78  ddw 11C40h
00410d7c  ddw 11C32h
00410d80  ddw 10F3Ch
00410d84  ddw 11C18h
00410d88  ddw 11C06h
00410d8c  ddw 11BFAh
00410d90  ddw 11BEAh
00410d94  ddw 11BD8h
00410d98  ddw 11BC8h
00410d9c  ddw 11BB6h
00410da0  ddw 11BA4h
00410da4  ddw 11B94h
00410da8  ddw 11B84h
00410dac  ddw 11B6Eh
00410db0  ddw 11B5Ah
00410db4  ddw 11B46h
00410db8  ddw 11B38h
00410dbc  ddw 11B2Ah
00410dc0  ddw 11B18h
00410dc4  ddw 11B06h
00410dc8  ddw 11AF2h
00410dcc  ddw 11AE6h
00410dd0  ddw 11ADAh
00410dd4  ddw 11ACEh
00410dd8  ddw 11AC0h
00410ddc  ddw 11AB2h
00410de0  ddw 11AA2h
00410de4  ddw 11A94h
00410de8  ddw 11A80h
00410dec  ddw 11A68h
00410df0  ddw 11A50h
00410df4  ddw 11A36h
00410df8  ddw 11A26h
00410dfc  ddw 11CBCh
00410e00  ddw 11CD4h
00410e04  ddw 11CEEh
00410e08  ddw 11CFAh
00410e0c  ddw 11D10h
00410e10  ddw 11C24h
00410e14  ddw 11D06h
; undefined 4 bytes at 00410e18
00410e1c  ddw 113F6h
00410e20  ddw 11408h
00410e24  ddw 11414h
00410e28  ddw 11424h
00410e2c  ddw 113E8h
00410e30  ddw 113D8h
00410e34  ddw 113CCh
00410e38  ddw 113B8h
00410e3c  ddw 11458h
00410e40  ddw 11444h
00410e44  ddw 11432h
00410e48  ddw 1137Ah
00410e4c  ddw 1136Ch
00410e50  ddw 1135Eh
00410e54  ddw 11352h
00410e58  ddw 11342h
00410e5c  ddw 11330h
00410e60  ddw 1131Ah
00410e64  ddw 11306h
00410e68  ddw 112F6h
00410e6c  ddw 112E8h
00410e70  ddw 112DCh
00410e74  ddw 112CCh
00410e78  ddw 1146Ah
00410e7c  ddw 11476h
00410e80  ddw 11488h
00410e84  ddw 11498h
00410e88  ddw 114A6h
00410e8c  ddw 114B2h
00410e90  ddw 114C4h
00410e94  ddw 114CCh
00410e98  ddw 114DEh
00410e9c  ddw 114ECh
00410ea0  ddw 114FCh
00410ea4  ddw 1150Eh
00410ea8  ddw 1151Ah
00410eac  ddw 1152Ch
00410eb0  ddw 11536h
00410eb4  ddw 11548h
00410eb8  ddw 11556h
00410ebc  ddw 11568h
00410ec0  ddw 1157Eh
00410ec4  ddw 1158Ah
00410ec8  ddw 116D0h
00410ecc  ddw 116BAh
00410ed0  ddw 116AEh
00410ed4  ddw 116A2h
00410ed8  ddw 11694h
00410edc  ddw 11688h
00410ee0  ddw 11674h
00410ee4  ddw 11666h
00410ee8  ddw 11656h
00410eec  ddw 11640h
00410ef0  ddw 1162Eh
00410ef4  ddw 11606h
00410ef8  ddw 11388h
00410efc  ddw 115EEh
00410f00  ddw 115BCh
00410f04  ddw 115AAh
00410f08  ddw 11598h
00410f0c  ddw 113A4h
00410f10  ddw 11398h
00410f14  ddw 115CCh
00410f18  ddw 115E0h
00410f1c  ddw 11614h
; undefined 4 bytes at 00410f20
00410f24  ddw 11898h
; undefined 4 bytes at 00410f28
00410f2c  ddw 119E6h
00410f30  ddw 119F8h
00410f34  ddw 11A0Ch
; undefined 4 bytes at 00410f38
00410f3c  dw 1E8h
00410f3e  ds "OpenFile"
; undefined 1 bytes at 00410f47
00410f48  dw 2D3h
00410f4a  ds "WinExec"
00410f52  dw 2F2h
00410f54  ds "_lclose"
00410f5c  dw 2F7h
00410f5e  ds "_lwrite"
00410f66  dw 2F3h
00410f68  ds "_lcreat"
00410f70  dw 295h
00410f72  ds "SizeofResource"
; undefined 1 bytes at 00410f81
00410f82  dw 188h
00410f84  ds "GlobalFree"
; undefined 1 bytes at 00410f8f
00410f90  dw 193h
00410f92  ds "GlobalUnlock"
; undefined 1 bytes at 00410f9f
00410fa0  dw B4h
00410fa2  ds "FreeLibrary"
00410fae  dw 17Dh
00410fb0  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 00410fc5
00410fc6  dw 2F9h
00410fc8  ds "lstrcatA"
; undefined 1 bytes at 00410fd1
00410fd2  dw 264h
00410fd4  ds "SetErrorMode"
; undefined 1 bytes at 00410fe1
00410fe2  dw B6h
00410fe4  ds "FreeResource"
; undefined 1 bytes at 00410ff1
00410ff2  dw 57h
00410ff4  ds "DeleteFileA"
00411000  dw 18Ch
00411002  ds "GlobalLock"
; undefined 1 bytes at 0041100d
0041100e  dw 181h
00411010  ds "GlobalAlloc"
0041101c  dw 134h
0041101e  ds "GetPrivateProfileIntA"
00411034  dw 1D5h
00411036  ds "LockResource"
; undefined 1 bytes at 00411043
00411044  dw 1C7h
00411046  ds "LoadResource"
; undefined 1 bytes at 00411053
00411054  dw A3h
00411056  ds "FindResourceA"
00411064  dw 28h
00411066  ds "CopyFileA"
00411070  dw 163h
00411072  ds "GetTempFileNameA"
; undefined 1 bytes at 00411083
00411084  dw 165h
00411086  ds "GetTempPathA"
; undefined 1 bytes at 00411093
00411094  dw 302h
00411096  ds "lstrcpyA"
; undefined 1 bytes at 0041109f
004110a0  dw 308h
004110a2  ds "lstrlenA"
; undefined 1 bytes at 004110ab
004110ac  dw 124h
004110ae  ds "GetModuleFileNameA"
; undefined 1 bytes at 004110c1
004110c2  dw 1E3h
004110c4  ds "MulDiv"
; undefined 1 bytes at 004110cb
004110cc  dw 2FFh
004110ce  ds "lstrcmpiA"
004110d8  dw 2FCh
004110da  ds "lstrcmpA"
; undefined 1 bytes at 004110e3
004110e4  dw 2F5h
004110e6  ds "_lopen"
; undefined 1 bytes at 004110ed
004110ee  dw 159h
004110f0  ds "GetSystemDirectoryA"
00411104  dw 104h
00411106  ds "GetDriveTypeA"
00411114  dw 2F6h
00411116  ds "_lread"
; undefined 1 bytes at 0041111d
0041111e  dw 2F4h
00411120  ds "_llseek"
00411128  dw 88h
0041112a  ds "FileTimeToDosDateTime"
00411140  dw 89h
00411142  ds "FileTimeToLocalFileTime"
0041115a  dw 114h
0041115c  ds "GetFileTime"
00411168  dw 1E4h
0041116a  ds "MultiByteToWideChar"
0041117e  dw 2E5h
00411180  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 0041119b
0041119c  dw 305h
0041119e  ds "lstrcpynA"
004111a8  dw 13Eh
004111aa  ds "GetProcAddress"
; undefined 1 bytes at 004111b9
004111ba  dw 1C2h
004111bc  ds "LoadLibraryA"
; undefined 1 bytes at 004111c9
004111ca  dw 2CEh
004111cc  ds "WaitForSingleObject"
004111e0  dw 44h
004111e2  ds "CreateProcessA"
; undefined 1 bytes at 004111f1
004111f2  dw 175h
004111f4  ds "GetVersionExA"
00411202  dw 227h
00411204  ds "RemoveDirectoryA"
; undefined 1 bytes at 00411215
00411216  dw 1DEh
00411218  ds "MoveFileExA"
00411224  dw 268h
00411226  ds "SetFileAttributesA"
; undefined 1 bytes at 00411239
0041123a  dw 94h
0041123c  ds "FindFirstFileA"
; undefined 1 bytes at 0041124b
0041124c  dw 9Dh
0041124e  ds "FindNextFileA"
0041125c  dw 90h
0041125e  ds "FindClose"
00411268  dw 10Dh
0041126a  ds "GetFileAttributesA"
; undefined 1 bytes at 0041127d
0041127e  dw 13Ah
00411280  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 00411299
0041129a  dw 11Bh
0041129c  ds "GetLocalTime"
; undefined 1 bytes at 004112a9
004112aa  dw 2Dh
004112ac  ds "CreateDirectoryA"
; undefined 1 bytes at 004112bd
004112be  ds "KERNEL32.dll"
; undefined 1 bytes at 004112cb
004112cc  dw D3h
004112ce  ds "ExitWindowsEx"
004112dc  dw 2ACh
004112de  ds "wsprintfA"
004112e8  dw 1BEh
004112ea  ds "MessageBoxA"
004112f6  dw 1DEh
004112f8  ds "PostMessageA"
; undefined 1 bytes at 00411305
00411306  dw 188h
00411308  ds "IsDialogMessageA"
; undefined 1 bytes at 00411319
0041131a  dw 4Fh
0041131c  ds "CreateDialogParamA"
; undefined 1 bytes at 0041132f
00411330  dw 192h
00411332  ds "IsWindowVisible"
00411342  dw B7h
00411344  ds "EnableWindow"
; undefined 1 bytes at 00411351
00411352  dw 226h
00411354  ds "SetCursor"
0041135e  dw 19Ah
00411360  ds "LoadCursorA"
0041136c  dw 143h
0041136e  ds "GetSysColor"
0041137a  dw 12Ah
0041137c  ds "GetMessageA"
00411388  dw 8Eh
0041138a  ds "DestroyWindow"
00411398  dw 195h
0041139a  ds "KillTimer"
004113a4  dw 95h
004113a6  ds "DispatchMessageA"
; undefined 1 bytes at 004113b7
004113b8  dw 282h
004113ba  ds "TranslateMessage"
; undefined 1 bytes at 004113cb
004113cc  dw 252h
004113ce  ds "SetTimer"
; undefined 1 bytes at 004113d7
004113d8  dw 1DCh
004113da  ds "PeekMessageA"
; undefined 1 bytes at 004113e7
004113e8  dw 198h
004113ea  ds "LoadBitmapA"
004113f6  dw 1F2h
004113f8  ds "RegisterClassA"
; undefined 1 bytes at 00411407
00411408  dw 19Eh
0041140a  ds "LoadIconA"
00411414  dw 291h
00411416  ds "UpdateWindow"
; undefined 1 bytes at 00411423
00411424  dw 26Ah
00411426  ds "ShowWindow"
; undefined 1 bytes at 00411431
00411432  dw 25Eh
00411434  ds "SetWindowTextA"
; undefined 1 bytes at 00411443
00411444  dw 146h
00411446  ds "GetSystemMetrics"
; undefined 1 bytes at 00411457
00411458  dw 59h
0041145a  ds "CreateWindowExA"
0041146a  dw BBh
0041146c  ds "EndPaint"
; undefined 1 bytes at 00411475
00411476  dw 1E0h
00411478  ds "PostQuitMessage"
00411488  dw F0h
0041148a  ds "GetClientRect"
00411498  dw Ch
0041149a  ds "BeginPaint"
; undefined 1 bytes at 004114a5
004114a6  dw 203h
004114a8  ds "ReleaseDC"
004114b2  dw 17Ah
004114b4  ds "InvalidateRect"
; undefined 1 bytes at 004114c3
004114c4  dw FDh
004114c6  ds "GetDC"
004114cc  dw 84h
004114ce  ds "DefWindowProcA"
; undefined 1 bytes at 004114dd
004114de  dw 1C9h
004114e0  ds "MoveWindow"
; undefined 1 bytes at 004114eb
004114ec  dw 15Ch
004114ee  ds "GetWindowRect"
004114fc  dw 22Ch
004114fe  ds "SetDlgItemTextA"
0041150e  dw B9h
00411510  ds "EndDialog"
0041151a  dw 104h
0041151c  ds "GetDlgItemTextA"
0041152c  dw 244h
0041152e  ds "SetRect"
00411536  dw 20Ah
00411538  ds "ScreenToClient"
; undefined 1 bytes at 00411547
00411548  dw 102h
0041154a  ds "GetDlgItem"
; undefined 1 bytes at 00411555
00411556  dw 15Eh
00411558  ds "GetWindowTextA"
; undefined 1 bytes at 00411567
00411568  dw 20Fh
0041156a  ds "SendDlgItemMessageA"
0041157e  dw 22Fh
00411580  ds "SetFocus"
; undefined 1 bytes at 00411589
0041158a  dw 1CEh
0041158c  ds "OemToCharA"
; undefined 1 bytes at 00411597
00411598  dw 93h
0041159a  ds "DialogBoxParamA"
004115aa  dw 7Dh
004115ac  ds "DdeUninitialize"
004115bc  dw 67h
004115be  ds "DdeDisconnect"
004115cc  dw 6Ah
004115ce  ds "DdeFreeDataHandle"
004115e0  dw 6Ch
004115e2  ds "DdeGetData"
; undefined 1 bytes at 004115ed
004115ee  dw 60h
004115f0  ds "DdeClientTransaction"
; undefined 1 bytes at 00411605
00411606  dw 62h
00411608  ds "DdeConnect"
; undefined 1 bytes at 00411613
00411614  dw 65h
00411616  ds "DdeCreateStringHandleA"
; undefined 1 bytes at 0041162d
0041162e  dw 70h
00411630  ds "DdeInitializeA"
; undefined 1 bytes at 0041163f
00411640  dw 64h
00411642  ds "DdeCreateDataHandle"
00411656  dw 214h
00411658  ds "SendMessageA"
; undefined 1 bytes at 00411665
00411666  dw D5h
00411668  ds "FindWindowA"
00411674  dw BDh
00411676  ds "EnumChildWindows"
; undefined 1 bytes at 00411687
00411688  dw 135h
0041168a  ds "GetParent"
00411694  dw 1ABh
00411696  ds "LoadStringA"
004116a2  dw A9h
004116a4  ds "DrawIcon"
; undefined 1 bytes at 004116ad
004116ae  dw D4h
004116b0  ds "FillRect"
; undefined 1 bytes at 004116b9
004116ba  dw 100h
004116bc  ds "GetDialogBaseUnits"
; undefined 1 bytes at 004116cf
004116d0  dw 25h
004116d2  ds "CharNextA"
004116dc  ds "USER32.dll"
; undefined 1 bytes at 004116e7
004116e8  dw 53h
004116ea  ds "DeleteObject"
; undefined 1 bytes at 004116f7
004116f8  dw 15Fh
004116fa  ds "GetStockObject"
; undefined 1 bytes at 00411709
0041170a  dw 14Fh
0041170c  ds "GetObjectA"
; undefined 1 bytes at 00411717
00411718  dw 170h
0041171a  ds "GetTextExtentPointA"
0041172e  dw 205h
00411730  ds "TextOutA"
; undefined 1 bytes at 00411739
0041173a  dw 1F3h
0041173c  ds "SetTextColor"
; undefined 1 bytes at 00411749
0041174a  dw 1CEh
0041174c  ds "SetBkMode"
00411756  dw 36h
00411758  ds "CreateFontA"
00411764  dw 125h
00411766  ds "GetDeviceCaps"
00411774  dw 50h
00411776  ds "DeleteDC"
; undefined 1 bytes at 0041177f
00411780  dw 11h
00411782  ds "BitBlt"
; undefined 1 bytes at 00411789
0041178a  dw 2Ah
0041178c  ds "CreateCompatibleDC"
; undefined 1 bytes at 0041179f
004117a0  dw 194h
004117a2  ds "PatBlt"
; undefined 1 bytes at 004117a9
004117aa  dw 4Dh
004117ac  ds "CreateSolidBrush"
; undefined 1 bytes at 004117bd
004117be  dw 1C7h
004117c0  ds "SelectObject"
; undefined 1 bytes at 004117cd
004117ce  dw 1ACh
004117d0  ds "RealizePalette"
; undefined 1 bytes at 004117df
004117e0  dw 1C8h
004117e2  ds "SelectPalette"
004117f0  dw 9Eh
004117f2  ds "ExtTextOutA"
004117fe  dw 1CDh
00411800  ds "SetBkColor"
; undefined 1 bytes at 0041180b
0041180c  dw 188h
0041180e  ds "MoveToEx"
; undefined 1 bytes at 00411817
00411818  dw 44h
0041181a  ds "CreatePen"
00411824  dw 184h
00411826  ds "LineTo"
; undefined 1 bytes at 0041182d
0041182e  dw 37h
00411830  ds "CreateFontIndirectA"
00411844  dw 200h
00411846  ds "StretchBlt"
; undefined 1 bytes at 00411851
00411852  dw 29h
00411854  ds "CreateCompatibleBitmap"
; undefined 1 bytes at 0041186b
0041186c  dw 30h
0041186e  ds "CreateDIBitmap"
; undefined 1 bytes at 0041187d
0041187e  dw 42h
00411880  ds "CreatePalette"
0041188e  ds "GDI32.dll"
00411898  dw 9h
0041189a  ds "GetOpenFileNameA"
; undefined 1 bytes at 004118ab
004118ac  ds "comdlg32.dll"
; undefined 1 bytes at 004118b9
004118ba  dw 15Bh
004118bc  ds "RegCloseKey"
004118c8  dw 17Bh
004118ca  ds "RegQueryValueExA"
; undefined 1 bytes at 004118db
004118dc  dw 172h
004118de  ds "RegOpenKeyExA"
004118ec  dw 34h
004118ee  ds "CloseServiceHandle"
; undefined 1 bytes at 00411901
00411902  dw 145h
00411904  ds "OpenSCManagerA"
; undefined 1 bytes at 00411913
00411914  dw 185h
00411916  ds "RegSetValueA"
; undefined 1 bytes at 00411923
00411924  dw 186h
00411926  ds "RegSetValueExA"
; undefined 1 bytes at 00411935
00411936  dw 15Fh
00411938  ds "RegCreateKeyExA"
00411948  dw 162h
0041194a  ds "RegDeleteKeyA"
00411958  dw 167h
0041195a  ds "RegEnumKeyExA"
00411968  dw 16Ah
0041196a  ds "RegEnumValueA"
00411978  dw 164h
0041197a  ds "RegDeleteValueA"
0041198a  dw 166h
0041198c  ds "RegEnumKeyA"
00411998  dw 171h
0041199a  ds "RegOpenKeyA"
004119a6  dw 78h
004119a8  ds "DeleteService"
004119b6  dw 35h
004119b8  ds "ControlService"
; undefined 1 bytes at 004119c7
004119c8  dw 147h
004119ca  ds "OpenServiceA"
; undefined 1 bytes at 004119d7
004119d8  ds "ADVAPI32.dll"
; undefined 1 bytes at 004119e5
004119e6  dw 53h
004119e8  ds "CoUninitialize"
; undefined 1 bytes at 004119f7
004119f8  dw Dh
004119fa  ds "CoCreateInstance"
; undefined 1 bytes at 00411a0b
00411a0c  dw 2Dh
00411a0e  ds "CoInitialize"
; undefined 1 bytes at 00411a1b
00411a1c  ds "ole32.dll"
00411a26  dw 11Ah
00411a28  ds "GetLastError"
; undefined 1 bytes at 00411a35
00411a36  dw 262h
00411a38  ds "SetEnvironmentVariableA"
00411a50  dw F5h
00411a52  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00411a67
00411a68  dw 25Dh
00411a6a  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00411a7f
00411a80  dw 116h
00411a82  ds "GetFullPathNameA"
; undefined 1 bytes at 00411a93
00411a94  dw 1Bh
00411a96  ds "CloseHandle"
00411aa2  dw 261h
00411aa4  ds "SetEndOfFile"
; undefined 1 bytes at 00411ab1
00411ab2  dw 115h
00411ab4  ds "GetFileType"
00411ac0  dw 34h
00411ac2  ds "CreateFileA"
00411ace  dw 1DDh
00411ad0  ds "MoveFileA"
00411ada  dw 199h
00411adc  ds "HeapAlloc"
00411ae6  dw 19Fh
00411ae8  ds "HeapFree"
; undefined 1 bytes at 00411af1
00411af2  dw 126h
00411af4  ds "GetModuleHandleA"
; undefined 1 bytes at 00411b05
00411b06  dw 150h
00411b08  ds "GetStartupInfoA"
00411b18  dw CAh
00411b1a  ds "GetCommandLineA"
00411b2a  dw 174h
00411b2c  ds "GetVersion"
; undefined 1 bytes at 00411b37
00411b38  dw 7Dh
00411b3a  ds "ExitProcess"
00411b46  dw 29Eh
00411b48  ds "TerminateProcess"
; undefined 1 bytes at 00411b59
00411b5a  dw F7h
00411b5c  ds "GetCurrentProcess"
00411b6e  dw 2D2h
00411b70  ds "WideCharToMultiByte"
00411b84  dw 1BFh
00411b86  ds "LCMapStringA"
; undefined 1 bytes at 00411b93
00411b94  dw 1C0h
00411b96  ds "LCMapStringW"
; undefined 1 bytes at 00411ba3
00411ba4  dw 153h
00411ba6  ds "GetStringTypeA"
; undefined 1 bytes at 00411bb5
00411bb6  dw 156h
00411bb8  ds "GetStringTypeW"
; undefined 1 bytes at 00411bc7
00411bc8  dw 27Ch
00411bca  ds "SetStdHandle"
; undefined 1 bytes at 00411bd7
00411bd8  dw 26Dh
00411bda  ds "SetHandleCount"
; undefined 1 bytes at 00411be9
00411bea  dw 152h
00411bec  ds "GetStdHandle"
; undefined 1 bytes at 00411bf9
00411bfa  dw 2DFh
00411bfc  ds "WriteFile"
00411c06  dw 26Ah
00411c08  ds "SetFilePointer"
; undefined 1 bytes at 00411c17
00411c18  dw 218h
00411c1a  ds "ReadFile"
; undefined 1 bytes at 00411c23
00411c24  dw 19Dh
00411c26  ds "HeapDestroy"
00411c32  dw 19Bh
00411c34  ds "HeapCreate"
; undefined 1 bytes at 00411c3f
00411c40  dw 2BFh
00411c42  ds "VirtualFree"
00411c4e  dw 2BBh
00411c50  ds "VirtualAlloc"
; undefined 1 bytes at 00411c5d
00411c5e  dw 1A2h
00411c60  ds "HeapReAlloc"
00411c6c  dw 2ADh
00411c6e  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 00411c87
00411c88  dw B2h
00411c8a  ds "FreeEnvironmentStringsA"
00411ca2  dw B3h
00411ca4  ds "FreeEnvironmentStringsW"
00411cbc  dw 106h
00411cbe  ds "GetEnvironmentStrings"
00411cd4  dw 108h
00411cd6  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00411ced
00411cee  dw 22Fh
00411cf0  ds "RtlUnwind"
00411cfa  dw BFh
00411cfc  ds "GetCPInfo"
00411d06  dw B9h
00411d08  ds "GetACP"
; undefined 1 bytes at 00411d0f
00411d10  dw 131h
00411d12  ds "GetOEMCP"
; undefined 5 bytes at 00411d1b
00411d20  IMAGE_DIRECTORY_ENTRY_EXPORT 
00411d48  ibo32 00402833
00411d4c  ibo32 004020e7
00411d50  ibo32 004026c1
00411d54  ibo32 00402558
00411d58  ibo32 00411d7d
00411d5c  ibo32 00411d89
00411d60  ibo32 00411d99
00411d64  ibo32 00411da7
00411d68  dw 0h
00411d6a  dw 1h
00411d6c  dw 2h
00411d6e  dw 3h
00411d70  ds "UNWISE32.EXE"
00411d7d  ds "_ItemDlg@16"
00411d89  ds "_MainWndProc@16"
00411d99  ds "_PromptDlg@16"
00411da7  ds "_SharedDlg@16"
; undefined 163 bytes at 00411db5
00412058  addr 00412074
0041205c  addr 00412064
00412060  undefined4 00000001h
00412064  ds "GLBSUninstall"
; undefined 2 bytes at 00412072
00412074  ds "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs"
; undefined 3 bytes at 004120a9
004120ac  ds "%s /z%s %s %s"
; undefined 6 bytes at 004120ba
004120c0  ds "_MSRSTRT.EXE"
; undefined 3 bytes at 004120cd
004120d0  ds "_MSSETUP.EXE"
; undefined 7 bytes at 004120dd
004120e4  ds "install.log"
004120f0  ds "No Background"
; undefined 2 bytes at 004120fe
00412100  ds "End Blue"
; undefined 3 bytes at 00412109
0041210c  ds "End Green"
; undefined 2 bytes at 00412116
00412118  ds "End Red"
00412120  ds "Start Blue"
; undefined 1 bytes at 0041212b
0041212c  ds "Start Green"
00412138  ds "Settings"
; undefined 3 bytes at 00412141
00412144  ds "Start Red"
; undefined 14 bytes at 0041214e
0041215c  ds "INSTALL.LOG"
; undefined 8 bytes at 00412168
00412170  ds "Wise Uninstall"
; undefined 1 bytes at 0041217f
00412180  ds "MS Sans Serif"
; undefined 2 bytes at 0041218e
00412190  ds "%s=%s"
; undefined 2 bytes at 00412196
00412198  ds "%s Value Name: %s=%s"
; undefined 3 bytes at 004121ad
004121b0  ds "%s Value Name: %s"
; undefined 2 bytes at 004121c2
004121c4  ds "%s: [%s] %s=%s"
; undefined 1 bytes at 004121d3
004121d4  ds "Link Info: "
004121e0  ds "Execute Name: "
; undefined 9 bytes at 004121ef
004121f8  ds "Delete in-use files: "
; undefined 2 bytes at 0041220e
00412210  ds "Common Start Menu"
; undefined 2 bytes at 00412222
00412224  ds "Start Menu"
; undefined 1 bytes at 0041222f
00412230  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
; undefined 3 bytes at 00412271
00412274  ds "Per-User ID: "
; undefined 2 bytes at 00412282
00412284  ds "User Rights: Admin"
; undefined 1 bytes at 00412297
00412298  ds "Serial Number: "
004122a8  ds "Version Number: "
; undefined 3 bytes at 004122b9
004122bc  ds "Product: "
; undefined 2 bytes at 004122c6
004122c8  ds "Manufacturer: "
; undefined 1 bytes at 004122d7
004122d8  ds "Uninstall MIF: "
004122e8  ds "Source: "
; undefined 3 bytes at 004122f1
004122f4  ds "RegDB Tree: "
; undefined 11 bytes at 00412301
0041230c  ds "File Tree: "
00412318  ds "Made Dir: "
; undefined 1 bytes at 00412323
00412324  ds "SubSystem: B"
; undefined 3 bytes at 00412331
00412334  ds "Icon Cmd: "
; undefined 1 bytes at 0041233f
00412340  ds "Icon Name: "
0041234c  ds "Icon Group: "
; undefined 3 bytes at 00412359
0041235c  ds "Execute Program: "
; undefined 2 bytes at 0041236e
00412370  ds "Execute Path: "
; undefined 1 bytes at 0041237f
00412380  ds "INI Old: "
; undefined 2 bytes at 0041238a
0041238c  ds "INI Val: "
; undefined 2 bytes at 00412396
00412398  ds "INI Item: "
; undefined 1 bytes at 004123a3
004123a4  ds "INI Sect: "
; undefined 9 bytes at 004123af
004123b8  ds "INI File: "
; undefined 1 bytes at 004123c3
004123c4  ds "INI New: "
; undefined 2 bytes at 004123ce
004123d0  ds "Self-Register: "
004123e0  ds "Add Device: "
; undefined 3 bytes at 004123ed
004123f0  ds "Create Service: "
; undefined 11 bytes at 00412401
0041240c  ds "Backup Copy: "
; undefined 2 bytes at 0041241a
0041241c  ds "File Edit: "
00412428  ds "RegDB Old: "
; undefined 4 bytes at 00412434
00412438  ds "RegDB Root: "
; undefined 3 bytes at 00412445
00412448  ds "RegDB Type: "
; undefined 3 bytes at 00412455
00412458  ds "RegDB Name: "
; undefined 3 bytes at 00412465
00412468  ds "RegDB Val: "
00412474  ds "RegDB Key: "
00412480  ds "File Overwrite: "
; undefined 3 bytes at 00412491
00412494  ds "Shell Link: "
; undefined 3 bytes at 004124a1
004124a4  ds "File Copy: "
004124b0  ds "Shared DLL counter ignored:"
004124cc  ds "Non-System File:"
; undefined 3 bytes at 004124dd
004124e0  ds "%s %s"
; undefined 2 bytes at 004124e6
004124e8  ds " INSTALL"
; undefined 3 bytes at 004124f1
004124f4  ds " INSTALLATION"
; undefined 2 bytes at 00412502
00412504  ds "Title:"
; undefined 9 bytes at 0041250b
00412514  ds "\\WIN32S"
; undefined 12 bytes at 0041251c
00412528  ds "/X=%s"
; undefined 2 bytes at 0041252e
00412530  ds "%02d-%02d-%04d | %02d:%02d:%02d | %ld"
; undefined 2 bytes at 00412556
00412558  ds "Checking:\r\n"
00412564  ds "|%u|%u|%s\r\n"
; undefined 4 bytes at 00412570
00412574  ds " %02d-%02d-%04d  %02d:%02d:%02d "
; undefined 7 bytes at 00412595
0041259c  ds " /U \""
; undefined 10 bytes at 004125a2
004125ac  ds "Software\\Wise Solutions\\WamUser"
; undefined 4 bytes at 004125cc
004125d0  ds "Custom"
; undefined 1 bytes at 004125d7
004125d8  ds "Automatic"
; undefined 6 bytes at 004125e2
004125e8  ds "\r\n\r\n%s"
; undefined 1 bytes at 004125ef
004125f0  ds "GROUPS"
; undefined 1 bytes at 004125f7
004125f8  ds "PROGMAN"
00412600  ds "[DeleteGroup(%s)]"
; undefined 2 bytes at 00412612
00412614  ds "STARTUP"
0041261c  ds "[DeleteItem(%s)]"
; undefined 3 bytes at 0041262d
00412630  ds "[ShowGroup(%s,1)]"
; undefined 2 bytes at 00412642
00412644  ds "[ShowGroup(%s,2)]"
; undefined 30 bytes at 00412656
00412674  ds "OleUninitialize"
00412684  ds "DllUnregisterServer"
00412698  ds "DllRegisterServer"
; undefined 2 bytes at 004126aa
004126ac  ds "OleInitialize"
; undefined 2 bytes at 004126ba
004126bc  ds "OLE32.DLL"
; undefined 2 bytes at 004126c6
004126c8  ds "%s /UNREGSERVER"
004126d8  ds "Software\\Borland"
; undefined 3 bytes at 004126e9
004126ec  ds "Software\\Borland\\BLW32"
; undefined 1 bytes at 00412703
00412704  ds "IB_Server"
; undefined 2 bytes at 0041270e
00412710  ds "UseCount"
; undefined 3 bytes at 00412719
0041271c  ds "Software\\Borland\\Database Engine"
; undefined 3 bytes at 0041273d
00412740  ds "SHChangeNotify"
; undefined 1 bytes at 0041274f
00412750  ds "SHELL32.DLL"
0041275c  ds "_MSSETUP.BAT"
; undefined 3 bytes at 00412769
0041276c  ds "del %s\r\n"
; undefined 3 bytes at 00412775
00412778  ds "NUL=%s\r\n"
; undefined 3 bytes at 00412781
00412784  ds "[rename]\r\n"
; undefined 1 bytes at 0041278f
00412790  ds "WININIT.INI"
; undefined 4 bytes at 0041279c
004127a0  ds "Language"
; undefined 7 bytes at 004127a9
004127b0  ds "Msg%d"
; undefined 2 bytes at 004127b6
004127b8  ds "[386Enh]"
; undefined 3 bytes at 004127c1
004127c4  ds "device="
004127cc  ds "~GLBS383.TMP"
; undefined 3 bytes at 004127d9
004127dc  ds "\\SYSTEM.INI"
004127e8  ds "Font Character Size"
004127fc  ds "Font Character Set"
; undefined 1 bytes at 0041280f
00412810  ds "Text Font"
; undefined 2 bytes at 0041281a
0041281c  ds "Canceled by user"
; undefined 3 bytes at 0041282d
00412830  ds "Success"
00412838  ds "Failed"
; undefined 1 bytes at 0041283f
00412840  ds "Uninstall"
; undefined 2 bytes at 0041284a
0041284c  ds "Rollback"
; undefined 3 bytes at 00412855
00412858  ds "START COMPONENT\r\n  NAME = \"WORKSTATION\"\r\n  START GROUP\r\n    NAME = \"ComponentID\"\r\n    ID = 1\r\n    CLASS = \"DMTF|ComponentID|1.0\"\r\n    STAR...
00412e40  ds "Msg1000"
; undefined 4 bytes at 00412e48
00412e4c  ds "Uninstall successful"
; undefined 3 bytes at 00412e61
00412e64  ds "Uninstall canceled by user"
; undefined 1 bytes at 00412e7f
00412e80  ds "InstallStatusMIF"
; undefined 3 bytes at 00412e91
00412e94  ds "ismif32.dll"
00412ea0  ds "%02d/%02d/%02d %d:%02d"
; undefined 1 bytes at 00412eb7
00412eb8  ds "del %s\r\nrename %s %s\r\n"
; undefined 1 bytes at 00412ecf
00412ed0  ds "rename"
; undefined 1 bytes at 00412ed7
00412ed8  ds "~GLU%04x.TMP"
; undefined 3 bytes at 00412ee5
00412ee8  ds "[rename]\r\nNUL=%s\r\n"
; undefined 1 bytes at 00412efb
00412efc  ds "\"%s\" %s"
; undefined 12 bytes at 00412f04
00412f10  addr 00412f1a
; undefined 520 bytes at 00412f14
0041311c  undefined4 00000001h
; undefined 16 bytes at 00413120
00413130  addr 0040ccae
00413134  undefined4 00000002h
00413138  undefined4 00000001h
; undefined 4 bytes at 0041313c
00413140  undefined4 00000002h
00413144  undefined4 00000002h
; undefined 356 bytes at 00413148
004132ac  undefined4 000003F8h
004132b0  undefined4 C0000005h
; undefined 8 bytes at 004132b4
004132bc  undefined4 C000001Dh
; undefined 8 bytes at 004132c0
004132c8  undefined4 C0000096h
; undefined 16 bytes at 004132cc
004132dc  undefined4 00000000h
; undefined 8 bytes at 004132e0
004132e8  undefined4 00000000h
; undefined 60 bytes at 004132ec
00413328  undefined4 00000003h
0041332c  undefined4 00000007h
00413330  undefined4 0000000Ah
00413334  undefined4 0000008Ch
; undefined 4 bytes at 00413338
0041333c  undefined4 00000000h
00413340  undefined4 00000000h
00413344  undefined4 00000000h
00413348  undefined4 00000002h
; undefined 4 bytes at 0041334c
00413350  undefined4 00000008h
; undefined 4 bytes at 00413354
00413358  undefined4 00000009h
0041335c  addr 00410a2c
; undefined 128 bytes at 00413360
004133e0  undefined4 000003A4h
; undefined 44 bytes at 004133e4
00413410  undefined4 000003A8h
00413414  undefined4 A3DAA3C1h
00413418  undefined4 00000020h
0041341c  undefined4 00000000h
00413420  undefined1 00h
00413421  undefined1 00h
00413422  undefined1 00h
; undefined 5 bytes at 00413423
00413428  undefined1 00h
00413429  undefined1 00h
0041342a  undefined1 00h
0041342b  undefined1 00h
; undefined 168 bytes at 0041342c
004134d4  undefined4 00000000h
004134d8  undefined4 00000000h
; undefined 4 bytes at 004134dc
004134e0  undefined4 00000000h
; undefined 4 bytes at 004134e4
004134e8  undefined4 00000000h
004134ec  undefined4 00000000h
; undefined 60 bytes at 004134f0
0041352c  undefined4 00000000h
00413530  undefined4 00000000h
; undefined 8 bytes at 00413534
0041353c  undefined4 00000000h
; undefined 12 bytes at 00413540
0041354c  undefined4 00000000h
; undefined 4 bytes at 00413550
00413554  undefined4 00000000h
00413558  undefined4 00000000h
0041355c  undefined4 00000000h
00413560  undefined4 00000000h
00413564  undefined4 00000000h
; undefined 260 bytes at 00413568
0041366c  undefined4 00000000h
00413670  undefined4 00000000h
00413674  undefined4 00000000h
00413678  undefined4 00000000h
0041367c  undefined4 00000000h
00413680  undefined4 00000000h
00413684  undefined4 00000000h
00413688  undefined4 00000000h
0041368c  undefined4 00000000h
00413690  undefined4 00000000h
00413694  undefined4 00000000h
00413698  undefined4 00000000h
0041369c  undefined4 00000000h
004136a0  undefined4 00000000h
004136a4  undefined4 00000000h
004136a8  undefined4 00000000h
004136ac  undefined4 00000000h
004136b0  undefined4 00000000h
004136b4  undefined4 00000000h
004136b8  undefined4 00000000h
004136bc  undefined4 00000000h
004136c0  undefined4 00000000h
004136c4  undefined4 00000000h
004136c8  undefined4 00000000h
004136cc  undefined4 00000000h
004136d0  undefined4 00000000h
004136d4  undefined4 00000000h
004136d8  undefined4 00000000h
004136dc  undefined4 00000000h
004136e0  undefined4 00000000h
004136e4  undefined1 00h
; undefined 3 bytes at 004136e5
004136e8  undefined4 00000000h
004136ec  undefined4 00000000h
004136f0  undefined4 00000000h
004136f4  undefined4 00000000h
004136f8  undefined4 00000000h
004136fc  undefined4 00000000h
00413700  undefined4 00000000h
00413704  undefined2 0000h
; undefined 2 bytes at 00413706
00413708  undefined4 00000000h
0041370c  undefined4 00000000h
00413710  undefined4 00000000h
00413714  undefined4 00000000h
00413718  undefined4 00000000h
0041371c  undefined4 00000000h
00413720  undefined4 00000000h
00413724  undefined4 00000000h
00413728  undefined4 00000000h
0041372c  undefined4 00000000h
00413730  undefined4 00000000h
00413734  undefined4 00000000h
00413738  undefined4 00000000h
0041373c  undefined4 00000000h
00413740  undefined1 00h
; undefined 3 bytes at 00413741
00413744  undefined4 00000000h
00413748  undefined4 00000000h
0041374c  undefined4 00000000h
00413750  undefined4 00000000h
00413754  undefined4 00000000h
00413758  undefined4 00000000h
0041375c  undefined4 00000000h
00413760  undefined4 00000000h
00413764  undefined4 00000000h
00413768  undefined4 00000000h
0041376c  undefined4 00000000h
00413770  undefined4 00000000h
00413774  undefined4 00000000h
00413778  undefined4 00000000h
0041377c  undefined4 00000000h
00413780  undefined4 00000000h
00413784  undefined4 00000000h
; undefined 4 bytes at 00413788
0041378c  undefined4 00000000h
00413790  undefined4 00000000h
00413794  undefined4 00000000h
00413798  undefined4 00000000h
0041379c  undefined4 00000000h
004137a0  undefined4 00000000h
004137a4  undefined4 00000000h
004137a8  undefined4 00000000h
004137ac  undefined4 00000000h
; undefined 8 bytes at 004137b0
004137b8  undefined4 00000000h
004137bc  undefined4 00000000h
004137c0  undefined4 00000000h
; undefined 28 bytes at 004137c4
004137e0  undefined1 00h
; undefined 639 bytes at 004137e1
00413a60  undefined1 00h
; undefined 3 bytes at 00413a61
00413a64  undefined4 00000000h
; undefined 8 bytes at 00413a68
00413a70  undefined4 00000000h
00413a74  undefined4 00000000h
00413a78  undefined4 00000000h
00413a7c  undefined4 00000000h
00413a80  undefined4 00000000h
00413a84  undefined4 00000000h
00413a88  undefined4 00000000h
00413a8c  undefined4 00000000h
00413a90  undefined4 00000000h
00413a94  undefined4 00000000h
00413a98  undefined4 00000000h
00413a9c  undefined4 00000000h
00413aa0  undefined4 00000000h
00413aa4  undefined4 00000000h
00413aa8  undefined4 00000000h
00413aac  undefined4 00000000h
00413ab0  undefined4 00000000h
00413ab4  undefined4 00000000h
00413ab8  undefined4 00000000h
00413abc  undefined4 00000000h
00413ac0  undefined4 00000000h
00413ac4  undefined4 00000000h
00413ac8  undefined4 00000000h
; undefined 44 bytes at 00413acc
00413af8  undefined4 00000000h
00413afc  undefined4 00000000h
00413b00  undefined4 00000000h
00413b04  undefined4 00000000h
00413b08  undefined4 00000000h
00413b0c  undefined4 00000000h
00413b10  undefined4 00000000h
; undefined 12 bytes at 00413b14
00413b20  undefined4 00000000h
00413b24  undefined4 00000000h
; undefined 88 bytes at 00413b28
00413b80  undefined4 00000000h
00413b84  undefined4 00000000h
00413b88  undefined4 00000000h
00413b8c  undefined4 00000000h
00413b90  undefined4 00000000h
00413b94  undefined2 0000h
; undefined 2 bytes at 00413b96
00413b98  undefined4 00000000h
00413b9c  undefined4 00000000h
00413ba0  undefined4 00000000h
; undefined 12 bytes at 00413ba4
00413bb0  undefined4 00000000h
00413bb4  undefined4 00000000h
00413bb8  undefined4 00000000h
; undefined 4 bytes at 00413bbc
00413bc0  undefined1 00h
00413bc1  undefined1 00h
; undefined 254 bytes at 00413bc2
00413cc0  undefined4 00000000h
00413cc4  undefined1 00h
; undefined 255 bytes at 00413cc5
00413dc4  undefined4 00000000h
00413dc8  undefined4 00000000h
00413dcc  undefined4 00000000h
00413dd0  undefined4 00000000h
00413dd4  undefined4 00000000h
00413dd8  undefined4 00000000h
00413ddc  undefined4 00000000h
00413de0  undefined4 00000000h
; undefined 28 bytes at 00413de4
00413e00  undefined4 00000000h
00413e04  undefined4 00000000h
; undefined 248 bytes at 00413e08
00413f00  undefined4 00000000h
; undefined 4 bytes at 00413f04
00413f08  undefined4 00000000h
00413f0c  undefined4 00000000h
00413f10  undefined4 00000000h
00413f14  undefined4 00000000h
00413f18  undefined4 00000000h
00414000  IMAGE_RESOURCE_DIRECTORY 
00414010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414040  IMAGE_RESOURCE_DIRECTORY 
00414050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414060  IMAGE_RESOURCE_DIRECTORY 
00414070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414138  IMAGE_RESOURCE_DIRECTORY 
00414148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414160  IMAGE_RESOURCE_DIRECTORY 
00414170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414178  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414190  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141a0  IMAGE_RESOURCE_DIRECTORY 
004141b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414208  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414210  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414218  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414230  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414238  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414240  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414248  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414250  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414268  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414278  IMAGE_RESOURCE_DIRECTORY 
00414288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414290  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414298  IMAGE_RESOURCE_DIRECTORY 
004142a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142b0  IMAGE_RESOURCE_DIRECTORY 
004142c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142c8  IMAGE_RESOURCE_DIRECTORY 
004142d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142e0  IMAGE_RESOURCE_DIRECTORY 
004142f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142f8  IMAGE_RESOURCE_DIRECTORY 
00414308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414310  IMAGE_RESOURCE_DIRECTORY 
00414320  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414328  IMAGE_RESOURCE_DIRECTORY 
00414338  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414340  IMAGE_RESOURCE_DIRECTORY 
00414350  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414358  IMAGE_RESOURCE_DIRECTORY 
00414368  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414370  IMAGE_RESOURCE_DIRECTORY 
00414380  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414388  IMAGE_RESOURCE_DIRECTORY 
00414398  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143a0  IMAGE_RESOURCE_DIRECTORY 
004143b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143b8  IMAGE_RESOURCE_DIRECTORY 
004143c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143d0  IMAGE_RESOURCE_DIRECTORY 
004143e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143e8  IMAGE_RESOURCE_DIRECTORY 
004143f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414400  IMAGE_RESOURCE_DIRECTORY 
00414410  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414418  IMAGE_RESOURCE_DIRECTORY 
00414428  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414430  IMAGE_RESOURCE_DIRECTORY 
00414440  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414448  IMAGE_RESOURCE_DIRECTORY 
00414458  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414460  IMAGE_RESOURCE_DIRECTORY 
00414470  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414478  IMAGE_RESOURCE_DIRECTORY 
00414488  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414490  IMAGE_RESOURCE_DIRECTORY 
004144a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144a8  IMAGE_RESOURCE_DIRECTORY 
004144b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144c0  IMAGE_RESOURCE_DIRECTORY 
004144d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144d8  IMAGE_RESOURCE_DIRECTORY 
004144e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144f0  IMAGE_RESOURCE_DIRECTORY 
00414500  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414508  IMAGE_RESOURCE_DIRECTORY 
00414518  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414520  IMAGE_RESOURCE_DIRECTORY 
00414530  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414538  IMAGE_RESOURCE_DIRECTORY 
00414548  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414550  IMAGE_RESOURCE_DIRECTORY 
00414560  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414568  IMAGE_RESOURCE_DIRECTORY 
00414578  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414580  IMAGE_RESOURCE_DIRECTORY 
00414590  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414598  IMAGE_RESOURCE_DIRECTORY 
004145a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145b0  IMAGE_RESOURCE_DIRECTORY 
004145c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145c8  IMAGE_RESOURCE_DIRECTORY 
004145d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145e0  IMAGE_RESOURCE_DIRECTORY 
004145f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145f8  IMAGE_RESOURCE_DIRECTORY 
00414608  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414610  IMAGE_RESOURCE_DIRECTORY 
00414620  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414628  IMAGE_RESOURCE_DIRECTORY 
00414638  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414640  IMAGE_RESOURCE_DIRECTORY 
00414650  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414658  IMAGE_RESOURCE_DIRECTORY 
00414668  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414670  IMAGE_RESOURCE_DIRECTORY 
00414680  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414688  IMAGE_RESOURCE_DIRECTORY 
00414698  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146a0  IMAGE_RESOURCE_DIRECTORY 
004146b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146b8  IMAGE_RESOURCE_DIRECTORY 
004146c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146d0  IMAGE_RESOURCE_DIRECTORY 
004146e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146e8  IMAGE_RESOURCE_DIRECTORY 
004146f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414700  IMAGE_RESOURCE_DIRECTORY 
00414710  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414718  IMAGE_RESOURCE_DIRECTORY 
00414728  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414730  IMAGE_RESOURCE_DIRECTORY 
00414740  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414748  IMAGE_RESOURCE_DIRECTORY 
00414758  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414760  IMAGE_RESOURCE_DIRECTORY 
00414770  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414778  IMAGE_RESOURCE_DIRECTORY 
00414788  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414790  IMAGE_RESOURCE_DIRECTORY 
004147a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147a8  IMAGE_RESOURCE_DIRECTORY 
004147b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147c0  IMAGE_RESOURCE_DIRECTORY 
004147d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147d8  IMAGE_RESOURCE_DIRECTORY 
004147e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147f0  IMAGE_RESOURCE_DIRECTORY 
00414800  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414808  IMAGE_RESOURCE_DIRECTORY 
00414818  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414820  IMAGE_RESOURCE_DIRECTORY 
00414830  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414838  IMAGE_RESOURCE_DIRECTORY 
00414848  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414850  IMAGE_RESOURCE_DIRECTORY 
00414860  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414868  IMAGE_RESOURCE_DIRECTORY 
00414878  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414880  IMAGE_RESOURCE_DATA_ENTRY 
00414890  IMAGE_RESOURCE_DATA_ENTRY 
004148a0  IMAGE_RESOURCE_DATA_ENTRY 
004148b0  IMAGE_RESOURCE_DATA_ENTRY 
004148c0  IMAGE_RESOURCE_DATA_ENTRY 
004148d0  IMAGE_RESOURCE_DATA_ENTRY 
004148e0  IMAGE_RESOURCE_DATA_ENTRY 
004148f0  IMAGE_RESOURCE_DATA_ENTRY 
00414900  IMAGE_RESOURCE_DATA_ENTRY 
00414910  IMAGE_RESOURCE_DATA_ENTRY 
00414920  IMAGE_RESOURCE_DATA_ENTRY 
00414930  IMAGE_RESOURCE_DATA_ENTRY 
00414940  IMAGE_RESOURCE_DATA_ENTRY 
00414950  IMAGE_RESOURCE_DATA_ENTRY 
00414960  IMAGE_RESOURCE_DATA_ENTRY 
00414970  IMAGE_RESOURCE_DATA_ENTRY 
00414980  IMAGE_RESOURCE_DATA_ENTRY 
00414990  IMAGE_RESOURCE_DATA_ENTRY 
004149a0  IMAGE_RESOURCE_DATA_ENTRY 
004149b0  IMAGE_RESOURCE_DATA_ENTRY 
004149c0  IMAGE_RESOURCE_DATA_ENTRY 
004149d0  IMAGE_RESOURCE_DATA_ENTRY 
004149e0  IMAGE_RESOURCE_DATA_ENTRY 
004149f0  IMAGE_RESOURCE_DATA_ENTRY 
00414a00  IMAGE_RESOURCE_DATA_ENTRY 
00414a10  IMAGE_RESOURCE_DATA_ENTRY 
00414a20  IMAGE_RESOURCE_DATA_ENTRY 
00414a30  IMAGE_RESOURCE_DATA_ENTRY 
00414a40  IMAGE_RESOURCE_DATA_ENTRY 
00414a50  IMAGE_RESOURCE_DATA_ENTRY 
00414a60  IMAGE_RESOURCE_DATA_ENTRY 
00414a70  IMAGE_RESOURCE_DATA_ENTRY 
00414a80  IMAGE_RESOURCE_DATA_ENTRY 
00414a90  IMAGE_RESOURCE_DATA_ENTRY 
00414aa0  IMAGE_RESOURCE_DATA_ENTRY 
00414ab0  IMAGE_RESOURCE_DATA_ENTRY 
00414ac0  IMAGE_RESOURCE_DATA_ENTRY 
00414ad0  IMAGE_RESOURCE_DATA_ENTRY 
00414ae0  IMAGE_RESOURCE_DATA_ENTRY 
00414af0  IMAGE_RESOURCE_DATA_ENTRY 
00414b00  IMAGE_RESOURCE_DATA_ENTRY 
00414b10  IMAGE_RESOURCE_DATA_ENTRY 
00414b20  IMAGE_RESOURCE_DATA_ENTRY 
00414b30  IMAGE_RESOURCE_DATA_ENTRY 
00414b40  IMAGE_RESOURCE_DATA_ENTRY 
00414b50  IMAGE_RESOURCE_DATA_ENTRY 
00414b60  IMAGE_RESOURCE_DATA_ENTRY 
00414b70  IMAGE_RESOURCE_DATA_ENTRY 
00414b80  IMAGE_RESOURCE_DATA_ENTRY 
00414b90  IMAGE_RESOURCE_DATA_ENTRY 
00414ba0  IMAGE_RESOURCE_DATA_ENTRY 
00414bb0  IMAGE_RESOURCE_DATA_ENTRY 
00414bc0  IMAGE_RESOURCE_DATA_ENTRY 
00414bd0  IMAGE_RESOURCE_DATA_ENTRY 
00414be0  IMAGE_RESOURCE_DATA_ENTRY 
00414bf0  IMAGE_RESOURCE_DATA_ENTRY 
00414c00  IMAGE_RESOURCE_DATA_ENTRY 
00414c10  IMAGE_RESOURCE_DATA_ENTRY 
00414c20  IMAGE_RESOURCE_DATA_ENTRY 
00414c30  IMAGE_RESOURCE_DATA_ENTRY 
00414c40  IMAGE_RESOURCE_DATA_ENTRY 
00414c50  IMAGE_RESOURCE_DATA_ENTRY 
00414c60  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_409:
00414c70  IconRes <Icon-Image>
Rsrc_GroupIcon_65_409:
00414f58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00414f6c
Rsrc_Icon_2_409:
00414f70  IconRes <Icon-Image>
Rsrc_GroupIcon_6b_409:
00415258  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041526c
Rsrc_Icon_3_409:
00415270  IconRes <Icon-Image>
Rsrc_GroupIcon_75_409:
00415558  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041556c
Rsrc_Icon_4_409:
00415570  IconRes <Icon-Image>
Rsrc_GroupIcon_76_409:
00415858  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041586c
Rsrc_Icon_5_409:
00415870  IconRes <Icon-Image>
Rsrc_GroupIcon_77_409:
00415b58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00415b6c
Rsrc_Icon_6_409:
00415b70  IconRes <Icon-Image>
Rsrc_GroupIcon_78_409:
00415e58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00415e6c
Rsrc_Icon_7_409:
00415e70  IconRes <Icon-Image>
Rsrc_GroupIcon_79_409:
00416158  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041616c
Rsrc_Icon_8_409:
00416170  IconRes <Icon-Image>
Rsrc_GroupIcon_7a_409:
00416458  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041646c
Rsrc_Icon_9_409:
00416470  IconRes <Icon-Image>
Rsrc_GroupIcon_7b_409:
00416758  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041676c
Rsrc_Icon_a_409:
00416770  IconRes <Icon-Image>
Rsrc_GroupIcon_7c_409:
00416a58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00416a6c
Rsrc_Icon_b_409:
00416a70  IconRes <Icon-Image>
Rsrc_GroupIcon_7d_409:
00416d58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00416d6c
Rsrc_Icon_c_409:
00416d70  IconRes <Icon-Image>
Rsrc_GroupIcon_7e_409:
00417058  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041706c
Rsrc_Icon_d_409:
00417070  IconRes <Icon-Image>
Rsrc_GroupIcon_7f_409:
00417358  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041736c
Rsrc_Icon_e_409:
00417370  IconRes <Icon-Image>
Rsrc_GroupIcon_80_409:
00417658  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041766c
Rsrc_Icon_f_409:
00417670  IconRes <Icon-Image>
Rsrc_GroupIcon_81_409:
00417958  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041796c
Rsrc_Icon_10_409:
00417970  IconRes <Icon-Image>
Rsrc_GroupIcon_82_409:
00417c58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00417c6c
Rsrc_Icon_11_409:
00417c70  IconRes <Icon-Image>
Rsrc_GroupIcon_70_409:
00417f58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00417f6c
Rsrc_Icon_12_409:
00417f70  IconRes <Icon-Image>
Rsrc_GroupIcon_71_409:
00418258  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041826c
Rsrc_Icon_13_409:
00418270  IconRes <Icon-Image>
Rsrc_GroupIcon_72_409:
00418558  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041856c
Rsrc_Icon_14_409:
00418570  IconRes <Icon-Image>
Rsrc_GroupIcon_73_409:
00418858  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041886c
Rsrc_Icon_15_409:
00418870  IconRes <Icon-Image>
Rsrc_GroupIcon_74_409:
00418b58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00418b6c
Rsrc_Icon_16_409:
00418b70  IconRes <Icon-Image>
Rsrc_GroupIcon_6c_409:
00418e58  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 00418e6c
Rsrc_Icon_17_409:
00418e70  IconRes <Icon-Image>
Rsrc_GroupIcon_6d_409:
00419158  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041916c
Rsrc_Icon_18_409:
00419170  IconRes <Icon-Image>
Rsrc_GroupIcon_6e_409:
00419458  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041946c
Rsrc_Icon_19_409:
00419470  IconRes <Icon-Image>
Rsrc_GroupIcon_6f_409:
00419758  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041976c
Rsrc_Dialog_68_409:
00419770  DialogRes <Dialog-Resource>
; undefined 6 bytes at 00419832
Rsrc_Dialog_6a_409:
00419838  DialogRes <Dialog-Resource>
; undefined 2 bytes at 00419a2e
Rsrc_Dialog_6b_409:
00419a30  DialogRes <Dialog-Resource>
; undefined 6 bytes at 00419af2
Rsrc_Bitmap_6a_409:
00419af8  BitmapRes <Bitmap-Image>
Rsrc_Bitmap_6f_409:
0041dce0  BitmapRes <Bitmap-Image>
Rsrc_12c_75f9_409:
00421e98  db[5607] 
; undefined 1 bytes at 0042347f
Rsrc_12c_75fa_409:
00423480  db[2560] 
Rsrc_StringTable_1_409:
00423e80  p_unicode u""
00423e82  p_unicode u"Installation Logs"
00423ea6  p_unicode u"Wise Uninstall"
00423ec4  p_unicode u"Could not open INSTALL.LOG file."
00423f06  p_unicode u"Invalid INSTALL.LOG file."
00423f3a  p_unicode u"Select Private Files to Remove"
00423f78  p_unicode u"The following files should be deleted to remove the software from your system.  Press the Select All button to remove all of the listed files or sel...
004240d8  p_unicode u"Welcome to the %s uninstall program.\n\nYou can choose to automatically uninstall this software or to choose exactly which changes are made to your ...
0042420c  p_unicode u"Select System Files to Remove"
00424248  p_unicode u"The following files were copied to your Windows/System directories during the installation.  Use caution when removing these files, they may be in u...
0042439c  p_unicode u"Select the Custom button to select which modifications are to be made during the uninstall. Select the Automatic button for the default uninstall op...
00424518  p_unicode u"Select Directories to Remove"
00424552  p_unicode u"The following directories were created during the installation.  Selecting a directory will remove it and all files and directories that are contain...
00424696  p_unicode u"You are now ready to uninstall the %s from your system."
00424706  p_unicode u"Select INI Files to Remove"
0042473c  p_unicode u"The following INI files were created during the installation.  Select those INI files that you want to remove."
; undefined 6 bytes at 0042481a
Rsrc_StringTable_2_409:
00424820  p_unicode u"Select Uninstall Method"
00424850  p_unicode u"Select INI Items to Edit"
00424882  p_unicode u"The following INI entries were changed during the installation.  Select those INI entries that you want to change back."
00424972  p_unicode u"Perform Uninstall"
00424996  p_unicode u"Select Registry Keys to Remove"
004249d4  p_unicode u"The following Registration Database Keys were created during the installation.  Select those keys that you want to remove."
00424aca  p_unicode u"Press the Finish button to perform the uninstall. Press the Back button to change any of the uninstall options. Press the Cancel button to exit the ...
00424c08  p_unicode u"Select Registry Keys to Edit"
00424c42  p_unicode u"The following Registration Database Keys were changed during the installation.  Select those keys that you want to change back."
00424d42  p_unicode u"Uninstall"
00424d56  p_unicode u"Select Icons to Remove"
00424d84  p_unicode u"The following icons were added to the Program Manager during the installation.  Select those icons that you want to remove."
00424e7c  p_unicode u"The local interbase server must be stopped before BDE can be uninstalled. Please shutdown the interbase server and press the Retry button."
00424f92  p_unicode u"Removing File:\r\n"
00424fb4  p_unicode u"Removing System File:\r\n"
00424fe4  p_unicode u"Removing Directory:\r\n"
Rsrc_StringTable_3_409:
00425010  p_unicode u"Removing Empty Directories:\r\n"
0042504c  p_unicode u"Removing INI File:\r\n"
00425076  p_unicode u"Editing INI File:\r\n"
0042509e  p_unicode u"Removing Registration Database Key:\r\n"
004250ea  p_unicode u"Editing Registration Database Key:\r\n"
00425134  p_unicode u"Removing Icon:\r\n"
00425156  p_unicode u"The system indicates that the following shared file is no longer used by any programs and may be deleted.\n\n%s\n\nIf any programs are still using t...
004252f0  p_unicode u"Leaving this file will not harm your system. If you are not sure what to do, you should select the No to All button. Do you want to remove the share...
00425428  p_unicode u"Self-Unregistering file:\r\n"
0042545e  p_unicode u"The following sub-systems were configured during the installation.  Select those sub-systems that you want to removed."
0042554c  p_unicode u"Select Sub-Systems to Remove"
00425586  p_unicode u"Press the Continue button to remove the selected sub-systems.\nPress Cancel to abort the uninstall."
0042564c  p_unicode u"Removing Sub-System:\r\n"
0042567a  p_unicode u"Performing uninstall of the %s...\n\nPress the Cancel button to cancel the uninstall process and exit this program."
0042575e  p_unicode u"&Next >"
0042576e  p_unicode u"< &Back"
; undefined 2 bytes at 0042577e
Rsrc_StringTable_4_409:
00425780  p_unicode u"Cancel"
0042578e  p_unicode u"Select &All"
004257a6  p_unicode u"&Select None"
004257c0  p_unicode u"&Yes"
004257ca  p_unicode u"&No"
004257d2  p_unicode u"No to &All"
004257e8  p_unicode u"Select Registry Trees to Remove"
00425828  p_unicode u"The following registry trees were added during the installation. Select those registry keys that you want removed, including all of their sub-keys."
00425950  p_unicode u"Removing Registration Database Key Sub-Tree:\r\n"
004259ae  p_unicode u"Executing External Program:\r\n"
004259ea  p_unicode u"Deleting Service:\r\n"
00425a12  p_unicode u"Are you sure you want to cancel the uninstall?"
00425a70  p_unicode u"&Automatic"
00425a86  p_unicode u"&Custom"
00425a96  p_unicode u"Remove Shared Component"
00425ac6  p_unicode u"&Finish"
; undefined 2 bytes at 00425ad6
Rsrc_StringTable_5_409:
00425ad8  p_unicode u"Perform Rollback"
00425afa  p_unicode u"You selected to backup files that were replaced during the installation. Selecting a rollback will return your computer to the state it was before t...
00425cc8  p_unicode u"You should only perform a rollback if no other applications have been installed after the installation for this software. Only the last installation...
00425e70  p_unicode u"This software was installed under an account with administrator rights. You should log onto an account with administrator rights to uninstall this s...
00425faa  p_unicode u"This uninstall must reboot your computer to replace/delete files that were in-use. Press the OK button to reboot your computer."
004260aa  p_unicode u"Yes &to All"
004260c2  p_unicode u"Initializing "
004260de  p_unicode u" Wizard..."
004260f4  p_unicode u"&Repair"
00426104  p_unicode u"You are now ready to repair the %s."
0042614c  p_unicode u"Perform Repair"
0042616a  p_unicode u"Press the Finish button to perform the repair. Press the Back button to change any of the uninstall/repair options. Press the Cancel button to exit ...
004262aa  p_unicode u"Repair Newer File?"
004262d0  p_unicode u"The file '%s' is newer than the original file installed. The date/time modified of the original file is:\n\n          %s\n\nThe date/time modified o...
004264bc  p_unicode u"Select Installation Pathname"
004264f6  p_unicode u"Enter the full pathname to the installation file with the following attributes:\r\n\r\n%s\r\n\r\nSource Pathname:"
; undefined 6 bytes at 004265ca
Rsrc_StringTable_6_409:
004265d0  p_unicode u"OK"
004265d6  p_unicode u""
004265d8  p_unicode u""
004265da  p_unicode u""
004265dc  p_unicode u""
004265de  p_unicode u""
004265e0  p_unicode u""
004265e2  p_unicode u""
004265e4  p_unicode u""
004265e6  p_unicode u""
004265e8  p_unicode u""
004265ea  p_unicode u""
004265ec  p_unicode u""
004265ee  p_unicode u""
004265f0  p_unicode u""
004265f2  p_unicode u""
; undefined 12 bytes at 004265f4
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
