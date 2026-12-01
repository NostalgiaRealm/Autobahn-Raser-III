
/* ==== TOAEdit.get_OnBeforeExit @ 00491888 ==== 
 * signature: undefined __register TOAEdit.get_OnBeforeExit(int param_1, undefined4 * param_2)
 * body: 00491888-004918ae
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_get_OnBeforeExit(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  param_2[1] = *(undefined4 *)(iVar1 + 0x24);
  return;
}


