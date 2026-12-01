
/* ==== TOALabel.get_ExitErrorBehavior @ 004fb754 ==== 
 * signature: undefined4 __register TOALabel.get_ExitErrorBehavior(int param_1)
 * body: 004fb754-004fb772
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOALabel_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x138) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x138) + 0x48));
}


