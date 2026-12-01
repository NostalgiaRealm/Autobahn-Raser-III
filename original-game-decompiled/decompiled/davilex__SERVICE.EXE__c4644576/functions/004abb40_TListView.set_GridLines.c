
/* ==== TListView.set_GridLines @ 004abb40 ==== 
 * signature: undefined TListView.set_GridLines(void)
 * body: 004abb40-004abb53
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_GridLines(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 599)) {
    *(char *)((int)param_1 + 599) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


