
/* ==== TSpeedButton.set_Layout @ 00453878 ==== 
 * signature: undefined TSpeedButton.set_Layout(void)
 * body: 00453878-0045388b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Layout(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x123)) {
    *(char *)((int)param_1 + 0x123) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


