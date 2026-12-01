
/* ==== TFloatField.set_Precision @ 0046cd3c ==== 
 * signature: undefined TFloatField.set_Precision(void)
 * body: 0046cd3c-0046cd65
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFloatField_set_Precision(int param_1,int param_2)

{
  if (param_2 < 2) {
    param_2 = 2;
  }
  if (0xf < param_2) {
    param_2 = 0xf;
  }
  if (param_2 != *(int *)(param_1 + 0xdc)) {
    *(int *)(param_1 + 0xdc) = param_2;
    FUN_0046aa2c(param_1,0);
  }
  return;
}


