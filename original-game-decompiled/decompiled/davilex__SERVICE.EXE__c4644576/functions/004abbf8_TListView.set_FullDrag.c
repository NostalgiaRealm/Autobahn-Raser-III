
/* ==== TListView.set_FullDrag @ 004abbf8 ==== 
 * signature: undefined TListView.set_FullDrag(void)
 * body: 004abbf8-004abc0b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_FullDrag(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x256)) {
    *(char *)((int)param_1 + 0x256) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


