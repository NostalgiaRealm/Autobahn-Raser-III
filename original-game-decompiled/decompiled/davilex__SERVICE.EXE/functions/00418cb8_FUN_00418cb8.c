
/* ==== FUN_00418cb8 @ 00418cb8 ==== 
 * signature: undefined __register FUN_00418cb8(int param_1, int param_2)
 * body: 00418cb8-00418cdc
 */

void FUN_00418cb8(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_00412134(*(int **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    FUN_00403220(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


