
/* ==== TOAComboBox.set_OnAfterExit @ 0049403c ==== 
 * signature: undefined TOAComboBox.set_OnAfterExit(void)
 * body: 0049403c-0049405c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_set_OnAfterExit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *(undefined4 *)(iVar1 + 0x28) = param_4;
  *(undefined4 *)(iVar1 + 0x2c) = param_5;
  return;
}


