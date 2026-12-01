
/* ==== TDaviButton.set_Margin @ 004d1ba8 ==== 
 * signature: undefined TDaviButton.set_Margin(void)
 * body: 004d1ba8-004d1bdf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Margin(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x81]) && (-2 < param_2)) {
    param_1[0x81] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


