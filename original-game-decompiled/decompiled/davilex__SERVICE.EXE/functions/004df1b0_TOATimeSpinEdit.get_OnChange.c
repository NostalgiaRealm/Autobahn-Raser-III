
/* ==== TOATimeSpinEdit.get_OnChange @ 004df1b0 ==== 
 * signature: undefined TOATimeSpinEdit.get_OnChange(void)
 * body: 004df1b0-004df1d6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x238);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


