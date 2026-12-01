
/* ==== FUN_00431058 @ 00431058 ==== 
 * signature: undefined __register FUN_00431058(int * param_1, int param_2, undefined4 param_3)
 * body: 00431058-0043107c
 */

void FUN_00431058(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_00412414((int *)*param_1,param_2);
  return;
}


