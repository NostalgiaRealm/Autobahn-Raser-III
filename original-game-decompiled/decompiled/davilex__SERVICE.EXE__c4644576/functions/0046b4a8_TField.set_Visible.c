
/* ==== TField.set_Visible @ 0046b4a8 ==== 
 * signature: undefined TField.set_Visible(void)
 * body: 0046b4a8-0046b4b7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_Visible(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x38)) {
    *(char *)(param_1 + 0x38) = param_2;
    FUN_0046aa2c(param_1,1);
  }
  return;
}


