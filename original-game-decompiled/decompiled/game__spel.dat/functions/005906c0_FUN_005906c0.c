
/* ==== FUN_005906c0 @ 005906c0 ==== 
 * signature: undefined __thiscall FUN_005906c0(void * this, int param_1, int * param_2, int * param_3)
 * body: 005906c0-00590753
 */

void __thiscall FUN_005906c0(void *this,int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  piVar1 = param_2;
  local_8 = 0;
  iVar2 = param_2[2];
  if (0 < iVar2) {
    param_2 = param_3;
    do {
      iVar4 = 0;
      piVar6 = param_3;
      if (0 < iVar2) {
        do {
          iVar3 = iVar2 * local_8 + iVar4;
          iVar5 = *(int *)((int)this + 8) * *param_2 + *piVar6;
          iVar2 = piVar1[4];
          iVar4 = iVar4 + 1;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(param_1 + iVar5 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
          iVar2 = piVar1[2];
          piVar6 = piVar6 + 1;
        } while (iVar4 < iVar2);
      }
      iVar2 = piVar1[2];
      local_8 = local_8 + 1;
      param_2 = param_2 + 1;
    } while (local_8 < iVar2);
  }
  return;
}


