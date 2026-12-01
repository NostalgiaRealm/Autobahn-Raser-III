
/* ==== FUN_0044bcb4 @ 0044bcb4 ==== 
 * signature: undefined __register FUN_0044bcb4(int param_1, int param_2)
 * body: 0044bcb4-0044bcfb
 */

void FUN_0044bcb4(int param_1,int param_2)

{
  FUN_00412134(*(int **)(param_1 + 0x44),param_2);
  FUN_00412134(*(int **)(param_1 + 0x40),param_2);
  FUN_0044e490(DAT_0050b7b0);
  if ((*(int *)(*(int *)(param_1 + 0x44) + 8) == 0) && (*(int *)(DAT_0050b7b0 + 0x6c) != 0)) {
    FUN_00438780(*(int **)(DAT_0050b7b0 + 0x6c));
  }
  return;
}


