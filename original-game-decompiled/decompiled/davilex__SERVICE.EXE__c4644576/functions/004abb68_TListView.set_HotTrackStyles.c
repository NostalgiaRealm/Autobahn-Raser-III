
/* ==== TListView.set_HotTrackStyles @ 004abb68 ==== 
 * signature: undefined TListView.set_HotTrackStyles(void)
 * body: 004abb68-004abb8c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HotTrackStyles(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x259)) {
    *(char *)((int)param_1 + 0x259) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


