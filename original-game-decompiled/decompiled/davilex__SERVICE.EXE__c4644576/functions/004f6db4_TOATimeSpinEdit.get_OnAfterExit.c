
/* ==== TOATimeSpinEdit.get_OnAfterExit @ 004f6db4 ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 004f6db4-004f6dda
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


