
/* ==== TOAEdit.get_OnAfterExit @ 004918b0 ==== 
 * signature: undefined __register TOAEdit.get_OnAfterExit(int param_1, undefined4 * param_2)
 * body: 004918b0-004918d6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_get_OnAfterExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  *param_2 = *(undefined4 *)(iVar1 + 0x28);
  param_2[1] = *(undefined4 *)(iVar1 + 0x2c);
  return;
}


