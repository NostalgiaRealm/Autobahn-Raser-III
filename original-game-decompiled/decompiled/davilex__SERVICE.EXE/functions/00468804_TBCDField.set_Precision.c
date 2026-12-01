
/* ==== TBCDField.set_Precision @ 00468804 ==== 
 * signature: undefined TBCDField.set_Precision(void)
 * body: 00468804-0046883f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBCDField_set_Precision(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x44))();
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (0x20 < param_2) {
    param_2 = 0x20;
  }
  if (param_2 != *(int *)(param_1 + 0xe4)) {
    *(int *)(param_1 + 0xe4) = param_2;
    FUN_004656b4(param_1,0);
  }
  return;
}


