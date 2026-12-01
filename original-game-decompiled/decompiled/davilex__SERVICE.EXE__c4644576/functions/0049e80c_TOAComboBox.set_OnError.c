
/* ==== TOAComboBox.set_OnError @ 0049e80c ==== 
 * signature: undefined TOAComboBox.set_OnError(void)
 * body: 0049e80c-0049e82c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_set_OnError
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *(undefined4 *)(iVar1 + 0x38) = param_4;
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  return;
}


