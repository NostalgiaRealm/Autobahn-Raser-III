
/* ==== TOACheckBox.set_OnAfterExit @ 004fa05c ==== 
 * signature: undefined TOACheckBox.set_OnAfterExit(void)
 * body: 004fa05c-004fa07c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_set_OnAfterExit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  *(undefined4 *)(iVar1 + 0x28) = param_4;
  *(undefined4 *)(iVar1 + 0x2c) = param_5;
  return;
}


