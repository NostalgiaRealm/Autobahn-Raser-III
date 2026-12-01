
/* ==== TDaviSpeedButton.set_Layout @ 004b4068 ==== 
 * signature: undefined TDaviSpeedButton.set_Layout(void)
 * body: 004b4068-004b4099
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Layout(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x13d) != param_2) {
    *(char *)((int)param_1 + 0x13d) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


