
/* ==== TOACheckBox.get_FireOnChangeEvents @ 004fa4ec ==== 
 * signature: undefined4 __register TOACheckBox.get_FireOnChangeEvents(int param_1)
 * body: 004fa4ec-004fa50a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOACheckBox_get_FireOnChangeEvents(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x200) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x200) + 0x4b));
}


