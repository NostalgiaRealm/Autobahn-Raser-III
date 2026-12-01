
/* ==== TOATimeSpinEdit.get_OnBeforeExit @ 004f6d8c ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004f6d8c-004f6db2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


