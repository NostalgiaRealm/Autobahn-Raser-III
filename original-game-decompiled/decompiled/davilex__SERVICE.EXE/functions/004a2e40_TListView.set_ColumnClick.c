
/* ==== TListView.set_ColumnClick @ 004a2e40 ==== 
 * signature: undefined __register TListView.set_ColumnClick(int param_1, char param_2)
 * body: 004a2e40-004a2e53
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ColumnClick(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x206)) {
    *(char *)(param_1 + 0x206) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


