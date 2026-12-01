
/* ==== TOACheckBox.get_OnError @ 004fa3d4 ==== 
 * signature: undefined __register TOACheckBox.get_OnError(int param_1, undefined4 * param_2)
 * body: 004fa3d4-004fa3fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


