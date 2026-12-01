
/* ==== TDaviSpeedButton.set_Margin @ 004b409c ==== 
 * signature: undefined TDaviSpeedButton.set_Margin(void)
 * body: 004b409c-004b40d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Margin(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x50]) && (-2 < param_2)) {
    param_1[0x50] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


