
/* ==== TOAMemo.get_OnError @ 004e11dc ==== 
 * signature: undefined __register TOAMemo.get_OnError(int param_1, undefined4 * param_2)
 * body: 004e11dc-004e1202
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


