
/* ==== TOATimeSpinEdit.get_OnCopyData @ 004df278 ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 004df278-004df29e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x238);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


