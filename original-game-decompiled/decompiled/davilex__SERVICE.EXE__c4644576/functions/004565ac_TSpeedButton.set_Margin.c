
/* ==== TSpeedButton.set_Margin @ 004565ac ==== 
 * signature: undefined TSpeedButton.set_Margin(void)
 * body: 004565ac-004565c4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Margin(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x4f]) && (-2 < param_2)) {
    param_1[0x4f] = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


