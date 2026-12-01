
/* ==== TField.set_ReadOnly @ 0046b46c ==== 
 * signature: undefined __register TField.set_ReadOnly(int param_1, char param_2)
 * body: 0046b46c-0046b47b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_ReadOnly(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x35)) {
    *(char *)(param_1 + 0x35) = param_2;
    FUN_0046aa2c(param_1,1);
  }
  return;
}


