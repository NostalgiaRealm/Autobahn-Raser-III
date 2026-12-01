
/* ==== FUN_00402588 @ 00402588 ==== 
 * signature: undefined __register FUN_00402588(int * param_1, int param_2)
 * body: 00402588-004025d4
 */

void FUN_00402588(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00410014)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_004025d8(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_00410018)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025b9:
    FUN_004025d8(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_00410010)(param_2);
    if (iVar1 == 0) goto LAB_004025b9;
    *param_1 = iVar1;
  }
  return;
}


