
/* ==== FUN_00455110 @ 00455110 ==== 
 * signature: int * __register FUN_00455110(int param_1, int param_2, int param_3)
 * body: 00455110-0045516c
 */

int * FUN_00455110(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar2);
      if ((param_2 == piVar1[10]) && (param_3 == piVar1[9])) {
        return piVar1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  piVar1 = FUN_00454f88((int *)&PTR_TCustomImageList_vmt_000_00454e68,'\x01',param_2,param_3);
  FUN_00412414(*(int **)(param_1 + 4),(int)piVar1);
  return piVar1;
}


