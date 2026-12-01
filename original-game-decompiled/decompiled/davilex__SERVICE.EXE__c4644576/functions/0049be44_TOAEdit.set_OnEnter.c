
/* ==== TOAEdit.set_OnEnter @ 0049be44 ==== 
 * signature: undefined TOAEdit.set_OnEnter(void)
 * body: 0049be44-0049be64
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_set_OnEnter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x208);
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  return;
}


