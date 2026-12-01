
/* ==== TOACheckBox.get_OnEnter @ 004e26f8 ==== 
 * signature: undefined __register TOACheckBox.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 004e26f8-004e271e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 500);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


