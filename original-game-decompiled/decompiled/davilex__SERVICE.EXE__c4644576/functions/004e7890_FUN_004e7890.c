
/* ==== FUN_004e7890 @ 004e7890 ==== 
 * signature: undefined4 __register FUN_004e7890(int param_1)
 * body: 004e7890-004e78aa
 */

undefined4 FUN_004e7890(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
  }
  return 0;
}


