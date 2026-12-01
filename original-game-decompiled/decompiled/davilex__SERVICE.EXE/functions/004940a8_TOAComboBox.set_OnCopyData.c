
/* ==== TOAComboBox.set_OnCopyData @ 004940a8 ==== 
 * signature: undefined TOAComboBox.set_OnCopyData(void)
 * body: 004940a8-004940c8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_set_OnCopyData
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *(undefined4 *)(iVar1 + 0x30) = param_4;
  *(undefined4 *)(iVar1 + 0x34) = param_5;
  return;
}


