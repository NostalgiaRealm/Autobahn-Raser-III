
/* ==== FUN_0043ec4c @ 0043ec4c ==== 
 * signature: undefined FUN_0043ec4c(void)
 * body: 0043ec4c-0043eca9;0043eced-0043ecff
 * decompiler message: Low-level Error: Cannot properly adjust input varnodes
 */
/* Decompilation failed. Instructions follow.
0043ec4c  ADC AL,0x27
0043ec4e  INC ECX
0043ec4f  ADD byte ptr [ESI + ECX*0x4 + 0x41],AL
0043ec53  ADD byte ptr [EAX],DL
0043ec55  INC ECX
0043ec57  ADD byte ptr [EAX],DL
0043ec59  SBB EAX,dword ptr [EAX + EAX*0x1 + -0x58]
0043ec5d  SBB EAX,dword ptr [EAX + EAX*0x1 + 0x24]
0043ec61  POP dword ptr [ECX]
0043ec64  PUSH EAX
0043ec65  NOP
0043ec66  INC ECX
0043ec67  ADD AL,DH
0043ec69  XCHG EAX,EDX
0043ec6a  INC ECX
0043ec6b  ADD byte ptr [EDI + ECX*0x4],DH
0043ec6e  INC ECX
0043ec6f  ADD byte ptr [EDI + ECX*0x4],CH
0043ec72  INC ECX
0043ec73  ADD AL,BH
0043ec75  XCHG EAX,EDX
0043ec76  INC ECX
0043ec77  ADD AL,AH
0043ec79  ADC EAX,dword ptr [EAX + EAX*0x1 + -0x8]
0043ec7d  SBB AL,byte ptr [EAX + EAX*0x1 + 0x64]
0043ec81  AND byte ptr [EAX + EAX*0x1 + -0x3c],AL
0043ec85  POP DS
0043ec86  INC ESP
0043ec87  ADD byte ptr [ECX],CL
0043ec89  PUSH ESP
0043ec8a  DEC EBP
0043ec8b  POPAD
0043ec8c  IMUL EBP,dword ptr [ESI + 0x4d],-0x748a919b
0043ec93  RCR byte ptr [EAX + 0x70043ec],0x9
0043ec9a  PUSH ESP
0043ec9b  DEC EBP
0043ec9c  POPAD
0043ec9d  IMUL EBP,dword ptr [ESI + 0x4d],0x4c756e65
0043eca4  IN AL,DX
0043eca5  INC EBX
0043eca6  ADD AL,AL
0043eca8  JMP 0x0043eced
0043eced  ADD byte ptr [EAX],AL
0043ecef  ADD byte ptr [EAX + 0x42080004],AL
0043ecf5  IMUL EAX,dword ptr [ECX + EBP*0x2 + 0x4d],-0x39a9b91
0043ecfd  RETF 0x43
*/

