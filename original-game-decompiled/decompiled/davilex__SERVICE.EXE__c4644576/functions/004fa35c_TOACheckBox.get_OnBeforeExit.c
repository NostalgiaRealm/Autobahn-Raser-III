
/* ==== TOACheckBox.get_OnBeforeExit @ 004fa35c ==== 
 * signature: undefined __register TOACheckBox.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004fa35c-004fa382
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


