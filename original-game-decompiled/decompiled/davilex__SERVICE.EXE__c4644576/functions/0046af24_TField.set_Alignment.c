
/* ==== TField.set_Alignment @ 0046af24 ==== 
 * signature: undefined __register TField.set_Alignment(int param_1, char param_2)
 * body: 0046af24-0046af33
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x37)) {
    *(char *)(param_1 + 0x37) = param_2;
    FUN_0046aa2c(param_1,0);
  }
  return;
}


