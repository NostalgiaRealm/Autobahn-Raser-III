
/* ==== TPrintDialog.set_Copies @ 00458058 ==== 
 * signature: undefined __register TPrintDialog.set_Copies(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00458058-0045806b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPrintDialog_set_Copies(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x60) = param_2;
  piVar1 = FUN_00424f14(param_1,param_2,param_3);
  FUN_00424a10((int)piVar1,(short)param_2);
  return;
}


