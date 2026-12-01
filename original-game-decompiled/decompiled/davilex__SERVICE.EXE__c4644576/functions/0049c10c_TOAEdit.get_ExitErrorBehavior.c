
/* ==== TOAEdit.get_ExitErrorBehavior @ 0049c10c ==== 
 * signature: undefined4 __register TOAEdit.get_ExitErrorBehavior(int param_1)
 * body: 0049c10c-0049c12a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAEdit_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x208) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x48));
}


