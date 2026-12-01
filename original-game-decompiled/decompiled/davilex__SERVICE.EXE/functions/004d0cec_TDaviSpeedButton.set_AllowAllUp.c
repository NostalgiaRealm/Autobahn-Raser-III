
/* ==== TDaviSpeedButton.set_AllowAllUp @ 004d0cec ==== 
 * signature: undefined TDaviSpeedButton.set_AllowAllUp(void)
 * body: 004d0cec-004d0d1d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_AllowAllUp(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x118) != param_2) {
    *(char *)(param_1 + 0x118) = param_2;
    FUN_004d0acc(param_1);
  }
  return;
}


