
/* ==== TListView.set_FlatScrollBars @ 004a2e04 ==== 
 * signature: undefined TListView.set_FlatScrollBars(void)
 * body: 004a2e04-004a2e17
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_FlatScrollBars(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x251)) {
    *(char *)((int)param_1 + 0x251) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


