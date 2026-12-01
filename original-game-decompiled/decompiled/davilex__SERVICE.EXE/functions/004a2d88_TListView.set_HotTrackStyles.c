
/* ==== TListView.set_HotTrackStyles @ 004a2d88 ==== 
 * signature: undefined TListView.set_HotTrackStyles(void)
 * body: 004a2d88-004a2dac
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HotTrackStyles(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x255)) {
    *(char *)((int)param_1 + 0x255) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


