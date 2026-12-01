
/* ==== FUN_004fb008 @ 004fb008 ==== 
 * signature: undefined __register FUN_004fb008(int param_1, int param_2)
 * body: 004fb008-004fb05c
 */

void FUN_004fb008(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x568)) {
    FUN_004fb060(param_1);
  }
  *(int *)(param_1 + 0x568) = param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x568) + 0x30) = 0;
  if (*(int *)(param_1 + 0x568) != 0) {
    FUN_004fc75c(param_1,0);
  }
  return;
}


