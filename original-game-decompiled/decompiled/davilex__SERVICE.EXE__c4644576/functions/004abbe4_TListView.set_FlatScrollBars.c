
/* ==== TListView.set_FlatScrollBars @ 004abbe4 ==== 
 * signature: undefined TListView.set_FlatScrollBars(void)
 * body: 004abbe4-004abbf7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_FlatScrollBars(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x255)) {
    *(char *)((int)param_1 + 0x255) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


