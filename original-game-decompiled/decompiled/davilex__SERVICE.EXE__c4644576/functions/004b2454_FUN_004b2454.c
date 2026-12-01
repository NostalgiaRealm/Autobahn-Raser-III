
/* ==== FUN_004b2454 @ 004b2454 ==== 
 * signature: undefined __register FUN_004b2454(int param_1, int param_2)
 * body: 004b2454-004b249f
 */

void FUN_004b2454(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == *(int *)(param_1 + 4)) {
    uVar1 = FUN_00421628(*(int **)(param_1 + 4));
    *(uint *)(param_1 + 0x1c) = uVar1;
    FUN_004b23ec(param_1);
    if (*(short *)(param_1 + 0x2a) != 0) {
      (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
    }
  }
  return;
}


