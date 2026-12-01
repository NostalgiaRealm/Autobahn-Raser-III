
/* ==== FUN_004d0dd4 @ 004d0dd4 ==== 
 * signature: undefined __register FUN_004d0dd4(undefined2 param_1)
 * body: 004d0dd4-004d0f2b
 * decompiler message: Low-level Error: Overlapping input varnodes
 */
/* Decompilation failed. Instructions follow.
004d0dd4  PUSH EBP
004d0dd5  MOV EBP,ESP
004d0dd7  ADD ESP,-0x30
004d0dda  XOR EDX,EDX
004d0ddc  MOV dword ptr [EBP + -0x2c],EDX
004d0ddf  MOV dword ptr [EBP + -0x30],EDX
004d0de2  MOV dword ptr [EBP + -0x1c],EDX
004d0de5  MOV dword ptr [EBP + -0x20],EDX
004d0de8  MOV word ptr [EBP + -0x2],AX
004d0dec  XOR EAX,EAX
004d0dee  PUSH EBP
004d0def  PUSH 0x4d0f2c
004d0df4  PUSH dword ptr FS:[EAX]
004d0df7  MOV dword ptr FS:[EAX],ESP
004d0dfa  MOV EAX,[0x00524708]
004d0dff  CMP dword ptr [EAX],0x2
004d0e02  JZ 0x004d0efe
004d0e08  PUSH 0x4d0f3c
004d0e0d  CALL 0x004d0dac
004d0e12  MOV dword ptr [EBP + -0x18],EAX
004d0e15  CMP dword ptr [EBP + -0x18],0x20
004d0e19  JNC 0x004d0e5b
004d0e1b  LEA EAX,[EBP + -0x1c]
004d0e1e  PUSH EAX
004d0e1f  LEA EDX,[EBP + -0x20]
004d0e22  MOV EAX,0x4d0dc4
004d0e27  CALL 0x004065fc
004d0e2c  MOV EAX,dword ptr [EBP + -0x20]
004d0e2f  PUSH EAX
004d0e30  MOV EAX,0x4d0f50
004d0e35  MOV dword ptr [EBP + -0x28],EAX
004d0e38  MOV byte ptr [EBP + -0x24],0xb
004d0e3c  LEA EDX,[EBP + -0x28]
004d0e3f  XOR ECX,ECX
004d0e41  POP EAX
004d0e42  CALL 0x0040a7a0
004d0e47  MOV ECX,dword ptr [EBP + -0x1c]
004d0e4a  MOV DL,0x1
004d0e4c  MOV EAX,[0x00408614]
004d0e51  CALL 0x0040cdec
004d0e56  CALL 0x00403954
004d0e5b  MOV EAX,dword ptr [EBP + -0x18]
004d0e5e  PUSH EAX
004d0e5f  CALL 0x004d0db4
004d0e64  PUSH 0x4d0f5c
004d0e69  MOV EAX,dword ptr [EBP + -0x18]
004d0e6c  PUSH EAX
004d0e6d  CALL 0x004d0dbc
004d0e72  MOV dword ptr [EBP + -0x8],EAX
004d0e75  CMP dword ptr [EBP + -0x8],0x0
004d0e79  JNZ 0x004d0ebb
004d0e7b  LEA EAX,[EBP + -0x2c]
004d0e7e  PUSH EAX
004d0e7f  LEA EDX,[EBP + -0x30]
004d0e82  MOV EAX,0x4d0dcc
004d0e87  CALL 0x004065fc
004d0e8c  MOV EAX,dword ptr [EBP + -0x30]
004d0e8f  PUSH EAX
004d0e90  MOV EAX,0x4d0f7c
004d0e95  MOV dword ptr [EBP + -0x28],EAX
004d0e98  MOV byte ptr [EBP + -0x24],0xb
004d0e9c  LEA EDX,[EBP + -0x28]
004d0e9f  XOR ECX,ECX
004d0ea1  POP EAX
004d0ea2  CALL 0x0040a7a0
004d0ea7  MOV ECX,dword ptr [EBP + -0x2c]
004d0eaa  MOV DL,0x1
004d0eac  MOV EAX,[0x00408614]
004d0eb1  CALL 0x0040cdec
004d0eb6  CALL 0x00403954
004d0ebb  PUSH 0x4d0f94
004d0ec0  CALL 0x00407720
004d0ec5  MOV dword ptr [EBP + -0x14],EAX
004d0ec8  CMP dword ptr [EBP + -0x14],0x0
004d0ecc  JZ 0x004d0f04
004d0ece  PUSH 0x4d0fa4
004d0ed3  MOV EAX,dword ptr [EBP + -0x14]
004d0ed6  PUSH EAX
004d0ed7  CALL 0x00407648
004d0edc  MOV dword ptr [EBP + -0xc],EAX
004d0edf  CMP dword ptr [EBP + -0xc],0x0
004d0ee3  JZ 0x004d0ef3
004d0ee5  PUSH word ptr [EBP + -0x2]
004d0ee9  MOV EDX,dword ptr [EBP + -0x8]
004d0eec  CALL dword ptr [EBP + -0xc]
004d0eef  MOV word ptr [EBP + -0xe],AX
004d0ef3  MOV EAX,dword ptr [EBP + -0x14]
004d0ef6  PUSH EAX
004d0ef7  CALL 0x00407568
004d0efc  JMP 0x004d0f04
004d0efe  MOV word ptr [EBP + -0xe],0x0
004d0f04  XOR EAX,EAX
004d0f06  POP EDX
004d0f07  POP ECX
004d0f08  POP ECX
004d0f09  MOV dword ptr FS:[EAX],EDX
004d0f0c  PUSH 0x4d0f33
004d0f11  LEA EAX,[EBP + -0x30]
004d0f14  MOV EDX,0x2
004d0f19  CALL 0x00403efc
004d0f1e  LEA EAX,[EBP + -0x20]
004d0f21  MOV EDX,0x2
004d0f26  CALL 0x00403efc
004d0f2b  RET
*/

