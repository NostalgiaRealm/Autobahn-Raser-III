
/* ==== TBCDField.set_Precision @ 0046ddec ==== 
 * signature: undefined TBCDField.set_Precision(void)
 * body: 0046ddec-0046de2e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBCDField_set_Precision(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x8c))();
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (0x20 < param_2) {
    param_2 = 0x20;
  }
  if (param_2 != *(int *)(param_1 + 0xf0)) {
    *(int *)(param_1 + 0xf0) = param_2;
    FUN_0046aa2c(param_1,0);
  }
  return;
}


