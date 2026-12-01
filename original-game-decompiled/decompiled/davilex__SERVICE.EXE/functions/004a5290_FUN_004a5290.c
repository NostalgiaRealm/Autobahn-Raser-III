
/* ==== FUN_004a5290 @ 004a5290 ==== 
 * signature: undefined FUN_004a5290(void)
 * body: 004a5290-004a52ca
 */

void FUN_004a5290(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_00403e14("Assertion failure");
  }
  (**(code **)(**(int **)(param_1 + 0x38) + 8))(*(int **)(param_1 + 0x38),param_2);
  return;
}


