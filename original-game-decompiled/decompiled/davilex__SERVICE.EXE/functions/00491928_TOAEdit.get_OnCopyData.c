
/* ==== TOAEdit.get_OnCopyData @ 00491928 ==== 
 * signature: undefined __register TOAEdit.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 00491928-0049194e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


