
/* ==== FUN_00442000 @ 00442000 ==== 
 * signature: undefined __register FUN_00442000(int param_1, int param_2)
 * body: 00442000-0044201a
 */

void FUN_00442000(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0043fcf4(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_0043fcf4(*(int **)(param_1 + 0x28),0);
  return;
}


