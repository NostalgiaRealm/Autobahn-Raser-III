
/* ==== TDaviProgressBar.set_ColorComplete @ 004e6018 ==== 
 * signature: undefined TDaviProgressBar.set_ColorComplete(void)
 * body: 004e6018-004e6049
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_ColorComplete(int *param_1,int param_2)

{
  if (param_2 != param_1[0x48]) {
    param_1[0x48] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


