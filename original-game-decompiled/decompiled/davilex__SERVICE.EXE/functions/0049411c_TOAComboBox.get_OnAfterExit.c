
/* ==== TOAComboBox.get_OnAfterExit @ 0049411c ==== 
 * signature: undefined __register TOAComboBox.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 0049411c-00494142
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


