
/* ==== FUN_00468ad4 @ 00468ad4 ==== 
 * signature: undefined __register FUN_00468ad4(int param_1)
 * body: 00468ad4-00468aef
 */

void FUN_00468ad4(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined1 *)(param_1 + 0x20) = 0;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xb0))(*(int **)(param_1 + 0x1c),param_1);
  }
  return;
}


