
/* ==== TOAMemo.get_OnAfterExit @ 004f8dec ==== 
 * signature: undefined __register TOAMemo.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 004f8dec-004f8e12
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


