
/* ==== FUN_005756f0 @ 005756f0 ==== 
 * signature: double * __cdecl FUN_005756f0(double * param_1, int param_2, double * param_3, undefined4 param_4, double * param_5, double * param_6)
 * body: 005756f0-005757bc
 */

double * __cdecl
FUN_005756f0(double *param_1,int param_2,double *param_3,undefined4 param_4,double *param_5,
            double *param_6)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_007a6c18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_sethalfspace_all__compute_dua_0061cf88);
  }
  iVar2 = param_2;
  iVar1 = (int)param_1 + -1;
  pdVar3 = _malloc(iVar1 * param_2 * 8);
  if (pdVar3 == (double *)0x0) {
    param_1 = pdVar3;
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_0061cf44);
    FUN_005654a0(4,(int *)0x0);
  }
  iVar6 = 0;
  pdVar4 = param_5;
  param_1 = pdVar3;
  if (0 < iVar2) {
    do {
      iVar5 = FUN_00575450(iVar1,param_1,&param_1,pdVar4,pdVar4 + iVar1,param_6);
      if (iVar5 == 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_The_halfspace_was_at_index__d_0061cf24);
        FUN_005654a0(1,(int *)0x0);
      }
      iVar6 = iVar6 + 1;
      pdVar4 = pdVar4 + iVar1 + 1;
    } while (iVar6 < iVar2);
    return param_3;
  }
  return pdVar3;
}


