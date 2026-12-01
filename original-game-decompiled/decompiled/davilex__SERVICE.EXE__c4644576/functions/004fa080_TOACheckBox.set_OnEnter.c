
/* ==== TOACheckBox.set_OnEnter @ 004fa080 ==== 
 * signature: undefined TOACheckBox.set_OnEnter(void)
 * body: 004fa080-004fa0a0
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_set_OnEnter
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  return;
}


