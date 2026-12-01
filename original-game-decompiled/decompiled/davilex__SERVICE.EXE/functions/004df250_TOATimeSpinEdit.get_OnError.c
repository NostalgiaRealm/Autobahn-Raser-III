
/* ==== TOATimeSpinEdit.get_OnError @ 004df250 ==== 
 * signature: undefined __register TOATimeSpinEdit.get_OnError(int param_1, undefined4 * param_2)
 * body: 004df250-004df276
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOATimeSpinEdit_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x238);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


