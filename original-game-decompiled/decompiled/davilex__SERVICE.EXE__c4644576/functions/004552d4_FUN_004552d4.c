
/* ==== FUN_004552d4 @ 004552d4 ==== 
 * signature: undefined __register FUN_004552d4(int param_1, int * param_2)
 * body: 004552d4-00455301
 */

void FUN_004552d4(int param_1,int *param_2)

{
  uint uVar1;
  
  if (param_2 == *(int **)(param_1 + 4)) {
    uVar1 = FUN_00421628(*(int **)(param_1 + 4));
    *(uint *)(param_1 + 0x1c) = uVar1;
    FUN_0045528c(param_1);
    if (*(short *)(param_1 + 0x2a) != 0) {
      (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
    }
  }
  return;
}


