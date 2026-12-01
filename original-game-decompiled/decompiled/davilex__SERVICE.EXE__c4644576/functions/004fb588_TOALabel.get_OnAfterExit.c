
/* ==== TOALabel.get_OnAfterExit @ 004fb588 ==== 
 * signature: undefined __register TOALabel.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 004fb588-004fb5ae
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x138);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


