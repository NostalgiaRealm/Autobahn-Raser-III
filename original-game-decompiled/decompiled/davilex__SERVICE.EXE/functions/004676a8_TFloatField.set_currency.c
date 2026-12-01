
/* ==== TFloatField.set_currency @ 004676a8 ==== 
 * signature: undefined TFloatField.set_currency(void)
 * body: 004676a8-004676bd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFloatField_set_currency(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0xd0)) {
    *(char *)(param_1 + 0xd0) = param_2;
    FUN_004656b4(param_1,0);
  }
  return;
}


