
/* ==== FUN_004433fc @ 004433fc ==== 
 * signature: undefined4 __register FUN_004433fc(int param_1)
 * body: 004433fc-0044341b
 */

undefined4 FUN_004433fc(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


