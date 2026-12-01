
/* ==== TField.set_DisplayWidth @ 00465e68 ==== 
 * signature: undefined TField.set_DisplayWidth(void)
 * body: 00465e68-00465e77
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_DisplayWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    *(int *)(param_1 + 0x40) = param_2;
    FUN_004656b4(param_1,1);
  }
  return;
}


