
/* ==== TDaviSpeedButton.set_Spacing @ 004b40d4 ==== 
 * signature: undefined TDaviSpeedButton.set_Spacing(void)
 * body: 004b40d4-004b4105
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Spacing(int *param_1,int param_2)

{
  if (param_2 != param_1[0x52]) {
    param_1[0x52] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


