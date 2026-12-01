
/* ==== TSpeedButton.set_Flat @ 00456570 ==== 
 * signature: undefined TSpeedButton.set_Flat(void)
 * body: 00456570-00456583
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Flat(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x50]) {
    *(char *)(param_1 + 0x50) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


