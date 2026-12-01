
/* ==== TOAMemo.get_OnEnter @ 004e11b4 ==== 
 * signature: undefined __register TOAMemo.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 004e11b4-004e11da
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


