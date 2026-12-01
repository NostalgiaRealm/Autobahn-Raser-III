
/* ==== TGroupBox.set_TabOrder @ 004388c8 ==== 
 * signature: undefined TGroupBox.set_TabOrder(void)
 * body: 004388c8-004388dd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_TabOrder(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x44) & 8) != 0) {
    *(int *)(param_1 + 0x170) = (int)param_2;
    return;
  }
  FUN_0043886c(param_1,param_2);
  return;
}


