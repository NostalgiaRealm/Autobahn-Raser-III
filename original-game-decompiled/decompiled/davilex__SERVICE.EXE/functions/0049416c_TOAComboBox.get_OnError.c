
/* ==== TOAComboBox.get_OnError @ 0049416c ==== 
 * signature: undefined __register TOAComboBox.get_OnError(int param_1, undefined4 * param_2)
 * body: 0049416c-00494192
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


