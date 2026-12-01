
/* ==== TOACheckBox.set_OnBeforeExit @ 004e23bc ==== 
 * signature: undefined TOACheckBox.set_OnBeforeExit(void)
 * body: 004e23bc-004e23dc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_set_OnBeforeExit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 500);
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined4 *)(iVar1 + 0x24) = param_5;
  return;
}


