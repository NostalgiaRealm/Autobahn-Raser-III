
/* ==== TOAEdit.get_OnChange @ 00491860 ==== 
 * signature: undefined TOAEdit.get_OnChange(void)
 * body: 00491860-00491886
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOAEdit_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x204);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


