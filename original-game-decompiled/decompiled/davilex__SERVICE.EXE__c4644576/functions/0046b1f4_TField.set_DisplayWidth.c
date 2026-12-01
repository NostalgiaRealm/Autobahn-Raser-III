
/* ==== TField.set_DisplayWidth @ 0046b1f4 ==== 
 * signature: undefined TField.set_DisplayWidth(void)
 * body: 0046b1f4-0046b203
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_DisplayWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = param_2;
    FUN_0046aa2c(param_1,1);
  }
  return;
}


