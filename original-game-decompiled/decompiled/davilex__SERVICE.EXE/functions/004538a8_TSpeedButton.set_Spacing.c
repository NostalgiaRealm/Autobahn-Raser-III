
/* ==== TSpeedButton.set_Spacing @ 004538a8 ==== 
 * signature: undefined TSpeedButton.set_Spacing(void)
 * body: 004538a8-004538bb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Spacing(int *param_1,int param_2)

{
  if (param_2 != param_1[0x49]) {
    param_1[0x49] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


