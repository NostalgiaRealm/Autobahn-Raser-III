
/* ==== TDaviSpeedButton.set_Margin @ 004d0c80 ==== 
 * signature: undefined TDaviSpeedButton.set_Margin(void)
 * body: 004d0c80-004d0cb7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Margin(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x4c]) && (-2 < param_2)) {
    param_1[0x4c] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


