
/* ==== FUN_004e7874 @ 004e7874 ==== 
 * signature: undefined4 __register FUN_004e7874(int param_1)
 * body: 004e7874-004e788e
 */

undefined4 FUN_004e7874(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
  }
  return 0;
}


