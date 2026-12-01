
/* ==== FUN_00404370 @ 00404370 ==== 
 * signature: undefined __register FUN_00404370(int * param_1, int param_2, int param_3)
 * body: 00404370-00404394
 */

void FUN_00404370(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_2 != 0) {
    *(int *)(param_2 + -8) = *(int *)(param_2 + -8) + 1;
  }
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + -8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(int *)(iVar2 + -8) = *(int *)(iVar2 + -8) + 1;
      FUN_00404334(param_1,param_3);
    }
  }
  *param_1 = param_2;
  return;
}


