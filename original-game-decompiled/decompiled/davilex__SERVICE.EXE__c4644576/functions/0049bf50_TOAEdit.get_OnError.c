
/* ==== TOAEdit.get_OnError @ 0049bf50 ==== 
 * signature: undefined __register TOAEdit.get_OnError(int param_1, undefined4 * param_2)
 * body: 0049bf50-0049bf76
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_get_OnError(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x208);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  param_2[1] = *(undefined4 *)(iVar1 + 0x3c);
  return;
}


