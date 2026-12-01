
/* ==== TOAComboBox.set_OnChange @ 0049e77c ==== 
 * signature: undefined TOAComboBox.set_OnChange(void)
 * body: 0049e77c-0049e79c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_set_OnChange
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 0x14) = param_5;
  return;
}


