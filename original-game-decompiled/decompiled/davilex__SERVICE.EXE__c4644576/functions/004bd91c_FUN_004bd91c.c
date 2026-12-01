
/* ==== FUN_004bd91c @ 004bd91c ==== 
 * signature: undefined FUN_004bd91c(void)
 * body: 004bd91c-004bd956
 */

void FUN_004bd91c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    FUN_00403ebc("Assertion failure");
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 8))(*(int **)(param_1 + 0x44),param_2);
  return;
}


