
/* ==== TOAMemo.get_OnChange @ 004f8d9c ==== 
 * signature: undefined TOAMemo.get_OnChange(void)
 * body: 004f8d9c-004f8dc2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAMemo_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


