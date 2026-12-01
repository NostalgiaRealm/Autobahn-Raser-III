
/* ==== TDaviProgressBar.set_SeperatorWidth @ 004e6214 ==== 
 * signature: undefined __register TDaviProgressBar.set_SeperatorWidth(int * param_1, int param_2)
 * body: 004e6214-004e6245
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_SeperatorWidth(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4b]) {
    param_1[0x4b] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


