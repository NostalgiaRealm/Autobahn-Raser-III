
/* ==== TOAEdit.get_FireOnChangeEvents @ 00491a7c ==== 
 * signature: undefined4 __register TOAEdit.get_FireOnChangeEvents(int param_1)
 * body: 00491a7c-00491a9a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAEdit_get_FireOnChangeEvents(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x204) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x204) + 0x43));
}


