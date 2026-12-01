
/* ==== TOALabel.get_ExitErrorBehavior @ 004e3a5c ==== 
 * signature: undefined4 __register TOALabel.get_ExitErrorBehavior(int param_1)
 * body: 004e3a5c-004e3a7a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOALabel_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x124) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x124) + 0x40));
}


