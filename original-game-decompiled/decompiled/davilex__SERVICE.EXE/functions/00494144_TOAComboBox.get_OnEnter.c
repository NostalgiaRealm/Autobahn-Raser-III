
/* ==== TOAComboBox.get_OnEnter @ 00494144 ==== 
 * signature: undefined __register TOAComboBox.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 00494144-0049416a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


