
/* ==== TListView.set_OwnerDraw @ 004a2ddc ==== 
 * signature: undefined TListView.set_OwnerDraw(void)
 * body: 004a2ddc-004a2def
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x221)) {
    *(char *)(param_1 + 0x221) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


