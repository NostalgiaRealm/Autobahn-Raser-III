
/* ==== FUN_0040cff0 @ 0040cff0 ==== 
 * signature: undefined __register FUN_0040cff0(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040cff0-0040d055
 */

void FUN_0040cff0(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x74))();
  if (param_1[4] == param_1[5]) {
    FUN_0040cef8(param_1);
  }
  if (param_2 < param_1[4]) {
    FUN_00402664((undefined4 *)(param_1[3] + param_2 * 8),
                 (undefined4 *)(param_1[3] + 8 + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[3] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_004033ac(piVar1,param_3);
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0x70))();
  return;
}


