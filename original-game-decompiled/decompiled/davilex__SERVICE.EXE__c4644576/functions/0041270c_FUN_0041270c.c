
/* ==== FUN_0041270c @ 0041270c ==== 
 * signature: undefined __register FUN_0041270c(int * param_1, int param_2, int param_3)
 * body: 0041270c-00412757
 */

void FUN_0041270c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_004124fc(*param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  iVar1 = *(int *)(param_1[1] + param_2 * 4);
  *(int *)(param_1[1] + param_2 * 4) = param_3;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 4))(param_1,iVar1,2);
  }
  if (param_3 != 0) {
    (**(code **)(*param_1 + 4))(param_1,param_3,0);
  }
  return;
}


