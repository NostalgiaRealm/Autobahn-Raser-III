
/* ==== TDaviButton.set_Layout @ 004d1ad0 ==== 
 * signature: undefined __register TDaviButton.set_Layout(int * param_1, char param_2)
 * body: 004d1ad0-004d1b01
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Layout(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x201) != param_2) {
    *(char *)((int)param_1 + 0x201) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


