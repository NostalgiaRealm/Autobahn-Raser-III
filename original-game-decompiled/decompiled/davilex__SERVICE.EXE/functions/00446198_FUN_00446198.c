
/* ==== FUN_00446198 @ 00446198 ==== 
 * signature: undefined __register FUN_00446198(int param_1, int param_2)
 * body: 00446198-004461ae
 */

void FUN_00446198(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_004466b4(*(int *)(param_1 + 4));
  return;
}


