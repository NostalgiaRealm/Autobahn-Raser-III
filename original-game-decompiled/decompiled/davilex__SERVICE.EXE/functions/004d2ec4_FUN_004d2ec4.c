
/* ==== FUN_004d2ec4 @ 004d2ec4 ==== 
 * signature: undefined4 __register FUN_004d2ec4(int param_1)
 * body: 004d2ec4-004d2ede
 */

undefined4 FUN_004d2ec4(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
  }
  return 0;
}


