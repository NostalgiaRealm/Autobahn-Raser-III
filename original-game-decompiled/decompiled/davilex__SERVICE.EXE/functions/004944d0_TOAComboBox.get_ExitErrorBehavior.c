
/* ==== TOAComboBox.get_ExitErrorBehavior @ 004944d0 ==== 
 * signature: undefined4 __register TOAComboBox.get_ExitErrorBehavior(int param_1)
 * body: 004944d0-004944ee
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAComboBox_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x250) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x250) + 0x40));
}


