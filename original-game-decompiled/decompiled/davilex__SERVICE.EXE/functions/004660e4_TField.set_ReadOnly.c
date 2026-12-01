
/* ==== TField.set_ReadOnly @ 004660e4 ==== 
 * signature: undefined __register TField.set_ReadOnly(int param_1, char param_2)
 * body: 004660e4-004660f3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_ReadOnly(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x31)) {
    *(char *)(param_1 + 0x31) = param_2;
    FUN_004656b4(param_1,1);
  }
  return;
}


