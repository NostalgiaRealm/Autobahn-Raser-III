
/* ==== FUN_0041941c @ 0041941c ==== 
 * signature: undefined __register FUN_0041941c(int param_1, int param_2)
 * body: 0041941c-0041943f
 */

void FUN_0041941c(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    FUN_00412758(*(int **)(param_1 + 0x14),param_2);
    if ((*(int **)(param_1 + 0x14))[2] == 0) {
      FUN_004031bc(*(int **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


