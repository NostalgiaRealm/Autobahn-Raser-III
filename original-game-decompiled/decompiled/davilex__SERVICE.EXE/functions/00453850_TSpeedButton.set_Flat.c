
/* ==== TSpeedButton.set_Flat @ 00453850 ==== 
 * signature: undefined TSpeedButton.set_Flat(void)
 * body: 00453850-00453863
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Flat(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4c]) {
    *(char *)(param_1 + 0x4c) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


