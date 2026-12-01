
/* ==== TOATimeSpinEdit.get_OnCopyData @ 004f6e2c ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 004f6e2c-004f6e52
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


