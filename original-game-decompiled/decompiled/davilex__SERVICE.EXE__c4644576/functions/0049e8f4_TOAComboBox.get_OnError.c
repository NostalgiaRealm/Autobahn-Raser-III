
/* ==== TOAComboBox.get_OnError @ 0049e8f4 ==== 
 * signature: undefined __register TOAComboBox.get_OnError(int param_1, undefined4 * param_2)
 * body: 0049e8f4-0049e91a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


