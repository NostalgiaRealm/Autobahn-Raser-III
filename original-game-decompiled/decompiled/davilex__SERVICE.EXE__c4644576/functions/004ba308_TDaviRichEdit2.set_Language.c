
/* ==== TDaviRichEdit2.set_Language @ 004ba308 ==== 
 * signature: undefined __register TDaviRichEdit2.set_Language(int param_1, ushort param_2)
 * body: 004ba308-004ba345
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_Language(int param_1,ushort param_2)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x296) = param_2;
  uVar1 = FUN_004af4ac(param_2);
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  *(short *)(param_1 + 0x274) = (short)uVar1;
  return;
}


