
/* ==== TListView.set_ShowColumnHeaders @ 004abc48 ==== 
 * signature: undefined __register TListView.set_ShowColumnHeaders(int param_1, char param_2)
 * body: 004abc48-004abc5b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ShowColumnHeaders(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20b)) {
    *(char *)(param_1 + 0x20b) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


