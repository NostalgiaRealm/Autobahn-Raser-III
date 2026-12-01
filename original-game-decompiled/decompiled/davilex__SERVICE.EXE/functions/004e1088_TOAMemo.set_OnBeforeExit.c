
/* ==== TOAMemo.set_OnBeforeExit @ 004e1088 ==== 
 * signature: undefined TOAMemo.set_OnBeforeExit(void)
 * body: 004e1088-004e10a8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_set_OnBeforeExit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined4 *)(iVar1 + 0x24) = param_5;
  return;
}


