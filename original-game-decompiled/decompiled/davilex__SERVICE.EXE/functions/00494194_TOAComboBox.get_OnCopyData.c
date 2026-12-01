
/* ==== TOAComboBox.get_OnCopyData @ 00494194 ==== 
 * signature: undefined __register TOAComboBox.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 00494194-004941ba
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


