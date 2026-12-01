
/* ==== TListView.set_ShowColumnHeaders @ 004a2e68 ==== 
 * signature: undefined __register TListView.set_ShowColumnHeaders(int param_1, char param_2)
 * body: 004a2e68-004a2e7b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ShowColumnHeaders(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x207)) {
    *(char *)(param_1 + 0x207) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


