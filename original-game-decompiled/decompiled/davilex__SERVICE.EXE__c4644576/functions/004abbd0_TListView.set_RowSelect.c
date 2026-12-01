
/* ==== TListView.set_RowSelect @ 004abbd0 ==== 
 * signature: undefined TListView.set_RowSelect(void)
 * body: 004abbd0-004abbe3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_RowSelect(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x25a)) {
    *(char *)((int)param_1 + 0x25a) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


