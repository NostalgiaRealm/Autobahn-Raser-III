
/* ==== TSpeedButton.set_Margin @ 0045388c ==== 
 * signature: undefined TSpeedButton.set_Margin(void)
 * body: 0045388c-004538a4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Margin(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x4b]) && (-2 < param_2)) {
    param_1[0x4b] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


