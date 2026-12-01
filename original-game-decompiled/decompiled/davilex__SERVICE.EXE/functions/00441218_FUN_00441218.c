
/* ==== FUN_00441218 @ 00441218 ==== 
 * signature: undefined4 __register FUN_00441218(int param_1)
 * body: 00441218-00441237
 */

undefined4 FUN_00441218(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


