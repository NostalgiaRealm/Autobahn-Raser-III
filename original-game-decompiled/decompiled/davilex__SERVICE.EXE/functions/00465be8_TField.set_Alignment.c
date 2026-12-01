
/* ==== TField.set_Alignment @ 00465be8 ==== 
 * signature: undefined __register TField.set_Alignment(int param_1, char param_2)
 * body: 00465be8-00465bf7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x33)) {
    *(char *)(param_1 + 0x33) = param_2;
    FUN_004656b4(param_1,0);
  }
  return;
}


