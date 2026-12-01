
/* ==== TOALabel.get_OnEnter @ 004e38b8 ==== 
 * signature: undefined __register TOALabel.get_OnEnter(int param_1, undefined4 * param_2)
 * body: 004e38b8-004e38de
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnEnter(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


