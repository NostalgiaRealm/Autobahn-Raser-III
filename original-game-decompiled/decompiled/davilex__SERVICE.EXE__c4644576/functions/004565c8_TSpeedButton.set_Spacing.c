
/* ==== TSpeedButton.set_Spacing @ 004565c8 ==== 
 * signature: undefined TSpeedButton.set_Spacing(void)
 * body: 004565c8-004565db
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Spacing(int *param_1,int param_2)

{
  if (param_2 != param_1[0x4d]) {
    param_1[0x4d] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


