
/* ==== TOATimeSpinEdit.get_OnBeforeExit @ 004df1d8 ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004df1d8-004df1fe
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x238);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


