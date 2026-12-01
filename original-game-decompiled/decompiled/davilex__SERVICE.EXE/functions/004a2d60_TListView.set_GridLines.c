
/* ==== TListView.set_GridLines @ 004a2d60 ==== 
 * signature: undefined TListView.set_GridLines(void)
 * body: 004a2d60-004a2d73
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_GridLines(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x253)) {
    *(char *)((int)param_1 + 0x253) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


