
/* ==== TDaviProgressBar.set_ColorUncomplete @ 004fdc34 ==== 
 * signature: undefined TDaviProgressBar.set_ColorUncomplete(void)
 * body: 004fdc34-004fdc65
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_ColorUncomplete(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4b]) {
    param_1[0x4b] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


