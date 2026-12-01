
/* ==== TDaviSpeedButton.set_AllowAllUp @ 004b4108 ==== 
 * signature: undefined TDaviSpeedButton.set_AllowAllUp(void)
 * body: 004b4108-004b4139
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_AllowAllUp(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x128) != param_2) {
    *(char *)(param_1 + 0x128) = param_2;
    FUN_004b3ee8(param_1);
  }
  return;
}


