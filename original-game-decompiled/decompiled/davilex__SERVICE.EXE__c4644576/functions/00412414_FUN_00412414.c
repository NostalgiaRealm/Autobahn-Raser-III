
/* ==== FUN_00412414 @ 00412414 ==== 
 * signature: int __register FUN_00412414(int * param_1, int param_2)
 * body: 00412414-00412446
 */

int FUN_00412414(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (iVar1 == param_1[3]) {
    (**(code **)*param_1)();
  }
  *(int *)(param_1[1] + iVar1 * 4) = param_2;
  param_1[2] = param_1[2] + 1;
  if (param_2 != 0) {
    (**(code **)(*param_1 + 4))(param_1,param_2,0);
  }
  return iVar1;
}


