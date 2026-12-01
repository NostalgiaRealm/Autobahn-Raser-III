
/* ==== TOALabel.get_OnError @ 004e38e0 ==== 
 * signature: undefined __register TOALabel.get_OnError(int param_1, undefined4 * param_2)
 * body: 004e38e0-004e3906
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


