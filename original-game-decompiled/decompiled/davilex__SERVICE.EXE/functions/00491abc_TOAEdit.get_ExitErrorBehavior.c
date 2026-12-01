
/* ==== TOAEdit.get_ExitErrorBehavior @ 00491abc ==== 
 * signature: undefined4 __register TOAEdit.get_ExitErrorBehavior(int param_1)
 * body: 00491abc-00491ada
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAEdit_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x204) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x204) + 0x40));
}


