
/* ==== TOAEdit.get_FireOnChangeEvents @ 0049c0cc ==== 
 * signature: undefined4 __register TOAEdit.get_FireOnChangeEvents(int param_1)
 * body: 0049c0cc-0049c0ea
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAEdit_get_FireOnChangeEvents(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x208) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x4b));
}


