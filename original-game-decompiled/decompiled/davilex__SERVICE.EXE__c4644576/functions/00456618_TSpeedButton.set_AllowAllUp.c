
/* ==== TSpeedButton.set_AllowAllUp @ 00456618 ==== 
 * signature: undefined TSpeedButton.set_AllowAllUp(void)
 * body: 00456618-0045662b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_AllowAllUp(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x132)) {
    *(char *)(param_1 + 0x132) = param_2;
    FUN_004564cc(param_1);
  }
  return;
}


