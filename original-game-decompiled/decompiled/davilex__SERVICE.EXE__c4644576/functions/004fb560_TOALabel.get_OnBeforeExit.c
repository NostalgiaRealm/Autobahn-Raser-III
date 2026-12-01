
/* ==== TOALabel.get_OnBeforeExit @ 004fb560 ==== 
 * signature: undefined __register TOALabel.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 004fb560-004fb586
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x138);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


