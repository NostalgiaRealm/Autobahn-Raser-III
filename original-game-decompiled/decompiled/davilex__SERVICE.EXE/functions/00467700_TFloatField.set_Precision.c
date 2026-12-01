
/* ==== TFloatField.set_Precision @ 00467700 ==== 
 * signature: undefined TFloatField.set_Precision(void)
 * body: 00467700-00467729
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
  if (param_2 != *(int *)(param_1 + 0xd4)) {
    *(int *)(param_1 + 0xd4) = param_2;
    FUN_004656b4(param_1,0);
  }
  return;
}


