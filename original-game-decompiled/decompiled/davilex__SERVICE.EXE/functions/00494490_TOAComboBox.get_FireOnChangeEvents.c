
/* ==== TOAComboBox.get_FireOnChangeEvents @ 00494490 ==== 
 * signature: undefined4 __register TOAComboBox.get_FireOnChangeEvents(int param_1)
 * body: 00494490-004944ae
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAComboBox_get_FireOnChangeEvents(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x250) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x250) + 0x43));
}


