
/* ==== FUN_00463754 @ 00463754 ==== 
 * signature: undefined __register FUN_00463754(int param_1)
 * body: 00463754-00463768
 */

void FUN_00463754(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined1 *)(param_1 + 0x20) = 0;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(*(int **)(param_1 + 0x1c),param_1);
  }
  return;
}


