
/* ==== TOAMemo.set_OnError @ 004f8d54 ==== 
 * signature: undefined TOAMemo.set_OnError(void)
 * body: 004f8d54-004f8d74
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_set_OnError(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  *(undefined4 *)(iVar1 + 0x38) = param_4;
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  return;
}


