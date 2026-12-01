
/* ==== TSpeedButton.set_GroupIndex @ 00456584 ==== 
 * signature: undefined TSpeedButton.set_GroupIndex(void)
 * body: 00456584-00456597
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_GroupIndex(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x128)) {
    *(int *)(param_1 + 0x128) = param_2;
    FUN_004564cc(param_1);
  }
  return;
}


