
/* ==== TParam.get_Value @ 004714c8 ==== 
 * signature: undefined __register TParam.get_Value(int param_1, VARIANT * param_2)
 * body: 004714c8-004714e1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TParam_get_Value(int param_1,VARIANT *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004702e8(param_1);
  FUN_00404dc8(param_2,(VARIANTARG *)(iVar1 + 0x18));
  return;
}


