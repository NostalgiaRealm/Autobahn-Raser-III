
/* ==== FUN_00580790 @ 00580790 ==== 
 * signature: int __cdecl FUN_00580790(int * param_1, double * param_2, double * param_3, double * param_4, double * param_5)
 * body: 00580790-00580946
 */

int __cdecl
FUN_00580790(int *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_retaddr;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_4 = 1;
  local_8 = 0;
  iVar1 = FUN_0055aa40((int *)param_1[0xd]);
  *(undefined4 *)param_2 = 0xffffffff;
  *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
  if (DAT_007a6dec * 2 + 0x14 < iVar1) {
    local_8 = 1;
    DAT_007a75f8 = DAT_007a75f8 + 1;
    if (param_1[10] == 0) {
      iVar2 = FUN_005712b0((int)param_1);
      param_1[10] = iVar2;
    }
  }
  if ((DAT_007a6dec + 0xf < iVar1) && (iVar1 = param_1[0xe], iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 4);
    piVar4 = (int *)(iVar1 + 8);
    while (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0xc) & 0x4000000) != 0) {
        piVar3 = *(int **)(iVar2 + 4);
        if (piVar3 == param_1) {
          piVar3 = *(int **)(iVar2 + 8);
        }
        FUN_005806d0(local_8,(int)param_1,(int)piVar3,&local_c,param_2,param_3,param_4);
      }
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  iVar1 = local_c;
  if (local_c == 0) {
    iVar1 = param_1[0xf];
    local_4 = local_c;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar1 + 8);
      if (iVar2 != 0) {
        do {
          FUN_005806d0(local_8,(int)param_1,iVar2,&local_c,param_2,param_3,param_4);
          iVar2 = *piVar4;
          piVar4 = piVar4 + 1;
        } while (iVar2 != 0);
        iVar1 = local_c;
        if (local_c != 0) goto LAB_005808d3;
      }
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_findbes_0062067c);
    FUN_005654a0(5,param_1);
    iVar1 = local_4;
  }
LAB_005808d3:
  if (unaff_retaddr != 0) {
    FUN_00571340((int)param_1,iVar1,param_5,param_4);
    iVar1 = local_4;
  }
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findbestneighbor__f_d_is_best_0062060c);
    iVar1 = local_4;
  }
  return iVar1;
}


