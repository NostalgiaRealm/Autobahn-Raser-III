
/* ==== TComboBox.set_ItemHeight @ 0042b904 ==== 
 * signature: undefined TComboBox.set_ItemHeight(void)
 * body: 0042b904-0042b913
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TComboBox_set_ItemHeight(int param_1,int param_2)

{
  if (0 < param_2) {
    *(int *)(param_1 + 0x1fc) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


