
/* ==== FUN_004cf338 @ 004cf338 ==== 
 * signature: undefined __register FUN_004cf338(int param_1, int param_2)
 * body: 004cf338-004cf383
 */

void FUN_004cf338(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == *(int *)(param_1 + 4)) {
    uVar1 = FUN_00421474(*(int **)(param_1 + 4));
    *(uint *)(param_1 + 0x1c) = uVar1;
    FUN_004cf2d0(param_1);
    if (*(short *)(param_1 + 0x26) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),param_1);
    }
  }
  return;
}


