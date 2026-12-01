
/* ==== TParam.set_ParamType @ 00470354 ==== 
 * signature: undefined __register TParam.set_ParamType(int param_1, undefined1 param_2)
 * body: 00470354-00470366
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TParam_set_ParamType(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004702e8(param_1);
  *(undefined1 *)(iVar1 + 0x32) = param_2;
  return;
}


