
/* ==== TOACheckBox.get_OnEnter @ 004fa3ac ==== 
 * signature: undefined __register TOACheckBox.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 004fa3ac-004fa3d2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


