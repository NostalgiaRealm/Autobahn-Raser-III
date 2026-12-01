
/* ==== TOACheckBox.get_ExitErrorBehavior @ 004e2878 ==== 
 * signature: undefined4 __register TOACheckBox.get_ExitErrorBehavior(int param_1)
 * body: 004e2878-004e2896
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOACheckBox_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 500) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 500) + 0x40));
}


