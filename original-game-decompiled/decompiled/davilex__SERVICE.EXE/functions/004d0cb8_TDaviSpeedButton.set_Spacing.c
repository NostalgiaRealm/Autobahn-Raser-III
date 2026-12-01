
/* ==== TDaviSpeedButton.set_Spacing @ 004d0cb8 ==== 
 * signature: undefined TDaviSpeedButton.set_Spacing(void)
 * body: 004d0cb8-004d0ce9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Spacing(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4e]) {
    param_1[0x4e] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


