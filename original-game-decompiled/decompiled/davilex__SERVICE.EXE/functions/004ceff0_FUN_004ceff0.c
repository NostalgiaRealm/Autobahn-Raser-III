
/* ==== FUN_004ceff0 @ 004ceff0 ==== 
 * signature: int * __register FUN_004ceff0(int param_1, int param_2, int param_3)
 * body: 004ceff0-004cf074
 */

int * FUN_004ceff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_18;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_18 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_18 = thunk_FUN_00402890(local_18);
  }
  if (-1 < (int)local_18) {
    do {
      piVar2 = (int *)FUN_00411edc(*(int **)(param_1 + 4),local_18);
      if ((param_2 == piVar2[10]) && (param_3 == piVar2[9])) {
        return piVar2;
      }
      local_18 = local_18 - 1;
    } while (local_18 != 0xffffffff);
  }
  piVar2 = FUN_004ceddc((int *)&PTR_TCustomImageList_vmt_000_004cecb8,'\x01',param_2,param_3);
  FUN_00411d24(*(undefined4 **)(param_1 + 4),piVar2);
  return piVar2;
}


