
/* ==== TPageControl.set_HotTrack @ 00484bb0 ==== 
 * signature: undefined TPageControl.set_HotTrack(void)
 * body: 00484bb0-00484bc3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_HotTrack(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 500)) {
    *(char *)(param_1 + 500) = param_2;
    FUN_00431e04(param_1);
  }
  return;
}


