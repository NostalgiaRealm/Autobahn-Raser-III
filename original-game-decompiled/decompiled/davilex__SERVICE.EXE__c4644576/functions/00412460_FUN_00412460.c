
/* ==== FUN_00412460 @ 00412460 ==== 
 * signature: undefined __register FUN_00412460(int * param_1, int param_2)
 * body: 00412460-004124bf
 */

void FUN_00412460(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_004124fc(*param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  iVar1 = FUN_004125c0(param_1,param_2);
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402a70((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 4))(param_1,iVar1,2);
  }
  return;
}


