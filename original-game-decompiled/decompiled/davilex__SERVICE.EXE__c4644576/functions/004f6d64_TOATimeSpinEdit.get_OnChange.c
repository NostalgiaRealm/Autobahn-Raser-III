
/* ==== TOATimeSpinEdit.get_OnChange @ 004f6d64 ==== 
 * signature: undefined TOATimeSpinEdit.get_OnChange(void)
 * body: 004f6d64-004f6d8a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x240);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


