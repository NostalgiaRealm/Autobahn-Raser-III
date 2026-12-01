
/* ==== TBCDField.set_currency @ 0046dd94 ==== 
 * signature: undefined TBCDField.set_currency(void)
 * body: 0046dd94-0046dda9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBCDField_set_currency(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0xd8)) {
    *(char *)(param_1 + 0xd8) = param_2;
    FUN_0046aa2c(param_1,0);
  }
  return;
}


