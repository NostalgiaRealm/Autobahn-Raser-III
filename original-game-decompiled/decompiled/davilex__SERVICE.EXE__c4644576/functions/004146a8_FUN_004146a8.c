
/* ==== FUN_004146a8 @ 004146a8 ==== 
 * signature: undefined __register FUN_004146a8(int * param_1, int param_2, undefined4 * param_3)
 * body: 004146a8-0041470d
 */

void FUN_004146a8(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x74))();
  if (param_1[4] == param_1[5]) {
    FUN_004145f4(param_1);
  }
  if (param_2 < param_1[4]) {
    FUN_00402a70((undefined4 *)(param_1[3] + param_2 * 8),
                 (undefined4 *)(param_1[3] + 8 + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[3] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = 0;
  FUN_00403f2c(piVar1,param_3);
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0x70))();
  return;
}


