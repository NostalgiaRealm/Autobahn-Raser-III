
/* ==== TRadioButton.set_Alignment @ 0042bdc8 ==== 
 * signature: undefined TRadioButton.set_Alignment(void)
 * body: 0042bdc8-0042bddb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRadioButton_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f0)) {
    *(char *)(param_1 + 0x1f0) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


