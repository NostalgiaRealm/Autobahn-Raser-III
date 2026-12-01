
/* ==== TOAMemo.get_ExitErrorBehavior @ 004f90bc ==== 
 * signature: undefined4 __register TOAMemo.get_ExitErrorBehavior(int param_1)
 * body: 004f90bc-004f90da
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOAMemo_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x228) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x228) + 0x48));
}


