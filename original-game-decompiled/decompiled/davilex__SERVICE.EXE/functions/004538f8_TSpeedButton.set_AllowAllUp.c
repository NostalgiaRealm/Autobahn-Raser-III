
/* ==== TSpeedButton.set_AllowAllUp @ 004538f8 ==== 
 * signature: undefined TSpeedButton.set_AllowAllUp(void)
 * body: 004538f8-0045390b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_AllowAllUp(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x122)) {
    *(char *)(param_1 + 0x122) = param_2;
    FUN_004537ac(param_1);
  }
  return;
}


