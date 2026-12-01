
/* ==== TOATimeSpinEdit.get_OnEnter @ 004f6ddc ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 004f6ddc-004f6e02
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


