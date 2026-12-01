
/* ==== TDaviProgressBar.set_SeperatorWidth @ 004fdfd4 ==== 
 * signature: undefined TDaviProgressBar.set_SeperatorWidth(void)
 * body: 004fdfd4-004fe005
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_SeperatorWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4f]) {
    param_1[0x4f] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


