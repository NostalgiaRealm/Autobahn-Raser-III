
/* ==== TOAMemo.get_OnBeforeExit @ 004e1164 ==== 
 * signature: undefined __register TOAMemo.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004e1164-004e118a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


