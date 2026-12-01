
/* ==== TOAComboBox.get_OnBeforeExit @ 004940f4 ==== 
 * signature: undefined __register TOAComboBox.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004940f4-0049411a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAComboBox_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


