
/* ==== TListView.set_HotTrack @ 004abb54 ==== 
 * signature: undefined TListView.set_HotTrack(void)
 * body: 004abb54-004abb67
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HotTrack(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x96]) {
    *(char *)(param_1 + 0x96) = param_2;
    FUN_004ab8b8(param_1);
  }
  return;
}


