
/* ==== TDaviSpeedButton.set_Layout @ 004d0c4c ==== 
 * signature: undefined TDaviSpeedButton.set_Layout(void)
 * body: 004d0c4c-004d0c7d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Layout(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x12d) != param_2) {
    *(char *)((int)param_1 + 0x12d) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


