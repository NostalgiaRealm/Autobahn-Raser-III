
/* ==== TDaviProgressBar.set_BarWidth @ 004fdc00 ==== 
 * signature: undefined TDaviProgressBar.set_BarWidth(void)
 * body: 004fdc00-004fdc31
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_BarWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4a]) {
    param_1[0x4a] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


