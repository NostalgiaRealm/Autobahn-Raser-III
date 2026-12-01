
/* ==== TOAMemo.get_OnCopyData @ 004e1204 ==== 
 * signature: undefined __register TOAMemo.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 004e1204-004e122a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


