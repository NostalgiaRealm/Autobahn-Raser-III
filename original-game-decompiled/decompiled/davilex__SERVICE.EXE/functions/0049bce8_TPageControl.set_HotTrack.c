
/* ==== TPageControl.set_HotTrack @ 0049bce8 ==== 
 * signature: undefined TPageControl.set_HotTrack(void)
 * body: 0049bce8-0049bcfb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_HotTrack(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f0)) {
    *(char *)(param_1 + 0x1f0) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


