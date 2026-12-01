
/* ==== TListView.set_ColumnClick @ 004abc20 ==== 
 * signature: undefined __register TListView.set_ColumnClick(int param_1, char param_2)
 * body: 004abc20-004abc33
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ColumnClick(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20a)) {
    *(char *)(param_1 + 0x20a) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


