
/* ==== FUN_00433254 @ 00433254 ==== 
 * signature: undefined4 __register FUN_00433254(int param_1)
 * body: 00433254-00433273
 */

undefined4 FUN_00433254(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


