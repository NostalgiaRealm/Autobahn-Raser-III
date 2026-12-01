
/* ==== TSpeedButton.set_Layout @ 00456598 ==== 
 * signature: undefined TSpeedButton.set_Layout(void)
 * body: 00456598-004565ab
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Layout(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x133)) {
    *(char *)((int)param_1 + 0x133) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


