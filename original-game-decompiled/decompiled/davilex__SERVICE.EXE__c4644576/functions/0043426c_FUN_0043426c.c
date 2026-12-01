
/* ==== FUN_0043426c @ 0043426c ==== 
 * signature: undefined4 __register FUN_0043426c(int param_1)
 * body: 0043426c-0043428b
 */

undefined4 FUN_0043426c(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x3c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


