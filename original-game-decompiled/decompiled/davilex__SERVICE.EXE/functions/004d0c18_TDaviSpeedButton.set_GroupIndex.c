
/* ==== TDaviSpeedButton.set_GroupIndex @ 004d0c18 ==== 
 * signature: undefined TDaviSpeedButton.set_GroupIndex(void)
 * body: 004d0c18-004d0c49
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_GroupIndex(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x128) != param_2) {
    *(int *)(param_1 + 0x128) = param_2;
    FUN_004d0acc(param_1);
  }
  return;
}


