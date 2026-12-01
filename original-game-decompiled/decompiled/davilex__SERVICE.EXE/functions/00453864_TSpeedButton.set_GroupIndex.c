
/* ==== TSpeedButton.set_GroupIndex @ 00453864 ==== 
 * signature: undefined TSpeedButton.set_GroupIndex(void)
 * body: 00453864-00453877
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_GroupIndex(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x118)) {
    *(int *)(param_1 + 0x118) = param_2;
    FUN_004537ac(param_1);
  }
  return;
}


