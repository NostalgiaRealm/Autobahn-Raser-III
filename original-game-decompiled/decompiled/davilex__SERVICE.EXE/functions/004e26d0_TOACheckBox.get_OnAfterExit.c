
/* ==== TOACheckBox.get_OnAfterExit @ 004e26d0 ==== 
 * signature: undefined __register TOACheckBox.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 004e26d0-004e26f6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 500);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


