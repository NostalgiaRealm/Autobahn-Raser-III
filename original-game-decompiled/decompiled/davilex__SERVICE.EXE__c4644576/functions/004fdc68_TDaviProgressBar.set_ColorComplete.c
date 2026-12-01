
/* ==== TDaviProgressBar.set_ColorComplete @ 004fdc68 ==== 
 * signature: undefined TDaviProgressBar.set_ColorComplete(void)
 * body: 004fdc68-004fdc99
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_ColorComplete(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4c]) {
    param_1[0x4c] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


