
/* ==== TOAComboBox.get_OnEnter @ 0049e8cc ==== 
 * signature: undefined __register TOAComboBox.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 0049e8cc-0049e8f2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


