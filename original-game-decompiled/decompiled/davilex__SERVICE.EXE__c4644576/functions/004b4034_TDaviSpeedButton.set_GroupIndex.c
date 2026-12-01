
/* ==== TDaviSpeedButton.set_GroupIndex @ 004b4034 ==== 
 * signature: undefined TDaviSpeedButton.set_GroupIndex(void)
 * body: 004b4034-004b4065
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_GroupIndex(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x138) != param_2) {
    *(int *)(param_1 + 0x138) = param_2;
    FUN_004b3ee8(param_1);
  }
  return;
}


