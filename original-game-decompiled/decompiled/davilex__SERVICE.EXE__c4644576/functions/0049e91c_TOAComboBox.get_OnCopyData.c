
/* ==== TOAComboBox.get_OnCopyData @ 0049e91c ==== 
 * signature: undefined __register TOAComboBox.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 0049e91c-0049e942
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


