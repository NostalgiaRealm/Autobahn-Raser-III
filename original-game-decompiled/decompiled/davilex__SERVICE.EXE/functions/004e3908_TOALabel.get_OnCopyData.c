
/* ==== TOALabel.get_OnCopyData @ 004e3908 ==== 
 * signature: undefined __register TOALabel.get_OnCopyData(int param_1, undefined4 * param_2)
 * body: 004e3908-004e392e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnCopyData(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  *param_2 = *(undefined4 *)(iVar1 + 0x30);
  param_2[1] = *(undefined4 *)(iVar1 + 0x34);
  return;
}


