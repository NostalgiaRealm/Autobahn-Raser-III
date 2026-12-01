
/* ==== TField.set_Visible @ 00466120 ==== 
 * signature: undefined TField.set_Visible(void)
 * body: 00466120-0046612f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_Visible(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    FUN_004656b4(param_1,1);
  }
  return;
}


