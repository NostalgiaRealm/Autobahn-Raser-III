
/* ==== FUN_004412f8 @ 004412f8 ==== 
 * signature: undefined4 __register FUN_004412f8(int param_1)
 * body: 004412f8-00441317
 */

undefined4 FUN_004412f8(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x38))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


