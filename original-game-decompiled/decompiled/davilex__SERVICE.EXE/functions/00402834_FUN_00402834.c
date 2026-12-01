
/* ==== FUN_00402834 @ 00402834 ==== 
 * signature: undefined __register FUN_00402834(int * param_1, int param_2)
 * body: 00402834-00402880
 */

void FUN_00402834(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00507020)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_00402890(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_00507024)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_00402865:
    FUN_00402890(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0050701c)(param_2);
    if (iVar1 == 0) goto LAB_00402865;
    *param_1 = iVar1;
  }
  return;
}


