
/* ==== FUN_0040280c @ 0040280c ==== 
 * signature: undefined __register FUN_0040280c(int * param_1, int param_2)
 * body: 0040280c-00402858
 */

void FUN_0040280c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00520028)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_00402868(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0052002c)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_0040283d:
    FUN_00402868(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_00520024)(param_2);
    if (iVar1 == 0) goto LAB_0040283d;
    *param_1 = iVar1;
  }
  return;
}


