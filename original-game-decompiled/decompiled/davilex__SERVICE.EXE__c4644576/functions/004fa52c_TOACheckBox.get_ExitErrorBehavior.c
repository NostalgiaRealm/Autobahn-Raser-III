
/* ==== TOACheckBox.get_ExitErrorBehavior @ 004fa52c ==== 
 * signature: undefined4 __register TOACheckBox.get_ExitErrorBehavior(int param_1)
 * body: 004fa52c-004fa54a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOACheckBox_get_ExitErrorBehavior(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x200) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x200) + 0x48));
}


