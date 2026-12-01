
/* ==== TDaviProgressBar.set_BarWidth @ 004e5fb0 ==== 
 * signature: undefined TDaviProgressBar.set_BarWidth(void)
 * body: 004e5fb0-004e5fe1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_BarWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x46]) {
    param_1[0x46] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


