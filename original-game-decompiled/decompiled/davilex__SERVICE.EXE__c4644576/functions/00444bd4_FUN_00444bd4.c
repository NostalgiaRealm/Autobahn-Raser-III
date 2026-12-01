
/* ==== FUN_00444bd4 @ 00444bd4 ==== 
 * signature: undefined __register FUN_00444bd4(int param_1, int param_2)
 * body: 00444bd4-00444bee
 */

void FUN_00444bd4(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00441230(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_00441230(*(int **)(param_1 + 0x28),0);
  return;
}


