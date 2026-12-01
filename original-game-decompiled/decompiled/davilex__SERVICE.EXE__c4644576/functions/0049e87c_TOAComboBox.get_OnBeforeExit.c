
/* ==== TOAComboBox.get_OnBeforeExit @ 0049e87c ==== 
 * signature: undefined __register TOAComboBox.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 0049e87c-0049e8a2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x254);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


