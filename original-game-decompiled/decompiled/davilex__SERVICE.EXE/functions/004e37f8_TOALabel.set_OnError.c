
/* ==== TOALabel.set_OnError @ 004e37f8 ==== 
 * signature: undefined TOALabel.set_OnError(void)
 * body: 004e37f8-004e3818
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_set_OnError
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  *(undefined4 *)(iVar1 + 0x38) = param_4;
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  return;
}


