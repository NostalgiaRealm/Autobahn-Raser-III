
/* ==== TOATimeSpinEdit.get_ExitErrorBehavior @ 004f7080 ==== 
 * signature: undefined4 __register TOATimeSpinEdit.get_ExitErrorBehavior(int param_1)
 * body: 004f7080-004f709e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOATimeSpinEdit_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x240) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x240) + 0x48));
}


