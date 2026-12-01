
/* ==== FUN_00413434 @ 00413434 ==== 
 * signature: undefined __register FUN_00413434(int * param_1, int * param_2)
 * body: 00413434-0041348d
 */

void FUN_00413434(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,param_1[1]);
  if ((char)uVar1 == '\0') {
    FUN_004124fc(&PTR_TList_vmt_000_00410998,(undefined4 *)PTR_PTR_005244d8,0);
  }
  FUN_00412414((int *)param_1[2],(int)param_2);
  param_2[1] = (int)param_1;
  param_2[2] = param_1[4];
  param_1[4] = param_1[4] + 1;
  (**(code **)(*param_1 + 0xc))(param_1,param_2);
  FUN_00413084(param_1);
  FUN_004133d0(param_1,param_2,0);
  return;
}


