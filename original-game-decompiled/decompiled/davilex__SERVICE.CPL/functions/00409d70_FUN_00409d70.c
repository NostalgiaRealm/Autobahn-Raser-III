
/* ==== FUN_00409d70 @ 00409d70 ==== 
 * signature: undefined __register FUN_00409d70(int * param_1, int param_2)
 * body: 00409d70-00409dcf
 */

void FUN_00409d70(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  iVar1 = FUN_00409e60(param_1,param_2);
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_0040269c((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 4))(param_1,iVar1,2);
  }
  return;
}


