
/* ==== TComboBox.set_ItemHeight @ 0042a788 ==== 
 * signature: undefined TComboBox.set_ItemHeight(void)
 * body: 0042a788-0042a792
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TComboBox_set_ItemHeight(int param_1,int param_2)

{
  if (0 < param_2) {
    *(int *)(param_1 + 0x1f8) = param_2;
  }
  return;
}


