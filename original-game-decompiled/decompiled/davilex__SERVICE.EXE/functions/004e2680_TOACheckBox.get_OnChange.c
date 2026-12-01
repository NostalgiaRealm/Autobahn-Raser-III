
/* ==== TOACheckBox.get_OnChange @ 004e2680 ==== 
 * signature: undefined TOACheckBox.get_OnChange(void)
 * body: 004e2680-004e26a6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOACheckBox_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 500);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


