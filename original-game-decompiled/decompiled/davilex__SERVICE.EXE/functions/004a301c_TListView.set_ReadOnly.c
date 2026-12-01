
/* ==== TListView.set_ReadOnly @ 004a301c ==== 
 * signature: undefined TListView.set_ReadOnly(void)
 * body: 004a301c-004a302f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ReadOnly(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f2)) {
    *(char *)(param_1 + 0x1f2) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


