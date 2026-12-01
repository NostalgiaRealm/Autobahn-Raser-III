
/* ==== TOACheckBox.get_OnCopyData @ 004fa41c ==== 
 * signature: undefined __register TOACheckBox.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 004fa41c-004fa442
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


