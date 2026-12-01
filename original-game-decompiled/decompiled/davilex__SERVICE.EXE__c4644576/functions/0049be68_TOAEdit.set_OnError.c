
/* ==== TOAEdit.set_OnError @ 0049be68 ==== 
 * signature: undefined TOAEdit.set_OnError(void)
 * body: 0049be68-0049be88
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_set_OnError(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x208);
  *(undefined4 *)(iVar1 + 0x38) = param_4;
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  return;
}


