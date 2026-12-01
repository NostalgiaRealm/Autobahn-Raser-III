
/* ==== TListView.set_FullDrag @ 004a2e18 ==== 
 * signature: undefined TListView.set_FullDrag(void)
 * body: 004a2e18-004a2e2b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_FullDrag(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x252)) {
    *(char *)((int)param_1 + 0x252) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


