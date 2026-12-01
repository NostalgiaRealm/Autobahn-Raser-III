
/* ==== TListView.set_RowSelect @ 004a2df0 ==== 
 * signature: undefined TListView.set_RowSelect(void)
 * body: 004a2df0-004a2e03
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_RowSelect(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x256)) {
    *(char *)((int)param_1 + 0x256) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


