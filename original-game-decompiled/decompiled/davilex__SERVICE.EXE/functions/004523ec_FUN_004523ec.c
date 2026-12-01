
/* ==== FUN_004523ec @ 004523ec ==== 
 * signature: int * __register FUN_004523ec(int param_1, int param_2, int param_3)
 * body: 004523ec-00452448
 */

int * FUN_004523ec(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_00411edc(*(int **)(param_1 + 4),iVar2);
      if ((param_2 == piVar1[10]) && (param_3 == piVar1[9])) {
        return piVar1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  piVar1 = FUN_00452264((int *)&PTR_TCustomImageList_vmt_000_00452144,'\x01',param_2,param_3);
  FUN_00411d24(*(undefined4 **)(param_1 + 4),piVar1);
  return piVar1;
}


