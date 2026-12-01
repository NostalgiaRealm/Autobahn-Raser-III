
/* ==== TDaviProgressBar.set_ColorUncomplete @ 004e5fe4 ==== 
 * signature: undefined TDaviProgressBar.set_ColorUncomplete(void)
 * body: 004e5fe4-004e6015
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_ColorUncomplete(int *param_1,int param_2)

{
  if (param_2 != param_1[0x47]) {
    param_1[0x47] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


