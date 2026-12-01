
/* ==== TOAMemo.get_ExitErrorBehavior @ 004e1454 ==== 
 * signature: undefined4 __register TOAMemo.get_ExitErrorBehavior(int param_1)
 * body: 004e1454-004e1472
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAMemo_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x21c) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x21c) + 0x40));
}


