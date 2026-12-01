
/* ==== TOAMemo.set_OnChange @ 004f8cc4 ==== 
 * signature: undefined TOAMemo.set_OnChange(void)
 * body: 004f8cc4-004f8ce4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_set_OnChange
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 0x14) = param_5;
  return;
}


