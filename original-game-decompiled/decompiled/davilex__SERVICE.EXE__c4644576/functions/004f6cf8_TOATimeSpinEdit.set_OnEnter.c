
/* ==== TOATimeSpinEdit.set_OnEnter @ 004f6cf8 ==== 
 * signature: undefined TOATimeSpinEdit.set_OnEnter(void)
 * body: 004f6cf8-004f6d18
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_set_OnEnter
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  return;
}


