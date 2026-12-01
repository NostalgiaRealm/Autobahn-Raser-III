
/* ==== FUN_00572480 @ 00572480 ==== 
 * signature: float10 __cdecl FUN_00572480(int * param_1, int param_2, undefined4 * param_3)
 * body: 00572480-005725c5
 */

float10 __cdecl FUN_00572480(int *param_1,int param_2,undefined4 *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  uint local_14 [4];
  
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[0] = 0;
  *param_3 = 0;
  if (param_2 < 2) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_determi_0061c208);
    FUN_005654a0(5,(int *)0x0);
    return (float10)(double)CONCAT44(unaff_EBP,local_14[3]);
  }
  if (param_2 == 2) {
    fVar9 = (float10)((double *)param_1[1])[1] * (float10)*(double *)*param_1 -
            (float10)((double *)*param_1)[1] * (float10)*(double *)param_1[1];
    fVar8 = fVar9;
    if (fVar9 < (float10)0.0) {
      fVar8 = -fVar9;
    }
    bVar7 = fVar8 < (float10)*(double *)(DAT_007a7294 + 8);
  }
  else {
    if (param_2 != 3) {
      FUN_00570ee0(param_1,param_2,param_2,local_14,param_3);
      fVar8 = (float10)1.0;
      if (param_2 != 0) {
        piVar6 = param_1 + param_2 + -1;
        iVar5 = param_2 + -1;
        do {
          iVar4 = *piVar6;
          piVar6 = piVar6 + -1;
          fVar8 = fVar8 * (float10)*(double *)(iVar4 + iVar5 * 8);
          bVar7 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar7);
      }
      if (local_14[0] == 0) {
        return fVar8;
      }
      return -fVar8;
    }
    pdVar1 = (double *)param_1[1];
    pdVar2 = (double *)param_1[2];
    pdVar3 = (double *)*param_1;
    fVar9 = ((float10)pdVar3[1] * (float10)pdVar1[2] - (float10)pdVar1[1] * (float10)pdVar3[2]) *
            (float10)*pdVar2 +
            (((float10)pdVar1[1] * (float10)pdVar2[2] - (float10)pdVar1[2] * (float10)pdVar2[1]) *
             (float10)*pdVar3 -
            ((float10)pdVar3[1] * (float10)pdVar2[2] - (float10)pdVar3[2] * (float10)pdVar2[1]) *
            (float10)*pdVar1);
    fVar8 = fVar9;
    if (fVar9 < (float10)0.0) {
      fVar8 = -fVar9;
    }
    bVar7 = fVar8 < (float10)*(double *)(DAT_007a7294 + 0x10);
  }
  if (!bVar7) {
    return fVar9;
  }
  *param_3 = 1;
  return fVar9;
}


