
/* ==== FUN_004192d0 @ 004192d0 ==== 
 * signature: undefined __register FUN_004192d0(int param_1, int param_2)
 * body: 004192d0-004192f4
 */

void FUN_004192d0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_00412758(*(int **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    FUN_004031bc(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


