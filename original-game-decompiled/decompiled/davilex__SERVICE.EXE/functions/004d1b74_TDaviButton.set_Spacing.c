
/* ==== TDaviButton.set_Spacing @ 004d1b74 ==== 
 * signature: undefined TDaviButton.set_Spacing(void)
 * body: 004d1b74-004d1ba5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Spacing(int *param_1,int param_2)

{
  if (param_1[0x83] != param_2) {
    param_1[0x83] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


