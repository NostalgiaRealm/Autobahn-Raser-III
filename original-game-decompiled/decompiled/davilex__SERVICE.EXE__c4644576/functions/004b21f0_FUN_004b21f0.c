
/* ==== FUN_004b21f0 @ 004b21f0 ==== 
 * signature: int * __register FUN_004b21f0(int param_1, int param_2, int param_3)
 * body: 004b21f0-004b2274
 */

int * FUN_004b21f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_18;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_18 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_18 = thunk_FUN_00402868(local_18);
  }
  if (-1 < (int)local_18) {
    do {
      piVar2 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 4),local_18);
      if ((param_2 == piVar2[10]) && (param_3 == piVar2[9])) {
        return piVar2;
      }
      local_18 = local_18 - 1;
    } while (local_18 != 0xffffffff);
  }
  piVar2 = FUN_004b1fdc((int *)&PTR_TCustomImageList_vmt_000_004b1eb8,'\x01',param_2,param_3);
  FUN_00412414(*(int **)(param_1 + 4),(int)piVar2);
  return piVar2;
}


