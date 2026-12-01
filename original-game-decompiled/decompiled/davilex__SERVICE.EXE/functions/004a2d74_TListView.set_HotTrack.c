
/* ==== TListView.set_HotTrack @ 004a2d74 ==== 
 * signature: undefined TListView.set_HotTrack(void)
 * body: 004a2d74-004a2d87
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HotTrack(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x95]) {
    *(char *)(param_1 + 0x95) = param_2;
    FUN_004a2b50(param_1);
  }
  return;
}


