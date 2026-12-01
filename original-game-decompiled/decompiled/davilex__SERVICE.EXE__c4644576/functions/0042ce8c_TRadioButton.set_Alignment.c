
/* ==== TRadioButton.set_Alignment @ 0042ce8c ==== 
 * signature: undefined TRadioButton.set_Alignment(void)
 * body: 0042ce8c-0042ce9f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRadioButton_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f8)) {
    *(char *)(param_1 + 0x1f8) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


