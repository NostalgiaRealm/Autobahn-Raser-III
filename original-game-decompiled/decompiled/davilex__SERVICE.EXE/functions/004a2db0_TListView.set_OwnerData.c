
/* ==== TListView.set_OwnerData @ 004a2db0 ==== 
 * signature: undefined TListView.set_OwnerData(void)
 * body: 004a2db0-004a2dd8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_OwnerData(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x220)) {
    FUN_004a1738(*(int *)(param_1 + 0x208));
    *(char *)(param_1 + 0x220) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


