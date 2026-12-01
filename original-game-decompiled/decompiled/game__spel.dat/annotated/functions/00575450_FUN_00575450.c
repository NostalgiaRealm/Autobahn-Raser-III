
/* ==== FUN_00575450 @ 00575450 ==== 
 * signature: undefined4 __cdecl FUN_00575450(int param_1, double * param_2, undefined4 * param_3, double * param_4, double * param_5, double * param_6)
 * body: 00575450-005756e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00575450(int param_1,double *param_2,undefined4 *param_3,double *param_4,double *param_5,
            double *param_6)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  float10 fVar5;
  int local_28;
  int local_24;
  double local_20;
  double local_18;
  double local_10;
  
  local_20 = *param_5;
  if (param_1 != 0) {
    pdVar2 = param_4;
    iVar4 = param_1;
    do {
      pdVar3 = (double *)(((int)param_6 - (int)param_4) + (int)pdVar2);
      dVar1 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      iVar4 = iVar4 + -1;
      local_20 = *pdVar3 * dVar1 + local_20;
    } while (iVar4 != 0);
  }
  if (0.0 < local_20) {
LAB_005755d5:
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__feasible_poin_0061ce90);
    for (iVar4 = param_1; iVar4 != 0; iVar4 = iVar4 + -1) {
      local_10 = *param_6;
      param_6 = param_6 + 1;
      FUN_005a8032(DAT_007a739c,(byte *)s__6_16g_0061bb58);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_halfspace__0061ce7c);
    for (; param_1 != 0; param_1 = param_1 + -1) {
      local_10 = *param_4;
      param_4 = param_4 + 1;
      FUN_005a8032(DAT_007a739c,(byte *)s__6_16g_0061bb58);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_at_offset__0061ce68);
    FUN_005a8032(DAT_007a739c,(byte *)s__6_16g_0061bb58);
    FUN_005a8032(DAT_007a739c,(byte *)s_and_distance__0061ce58);
    FUN_005a8032(DAT_007a739c,(byte *)s__6_16g_0061bb58);
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
    return 0;
  }
  pdVar2 = param_2;
  if (-_DAT_007a7270 <= local_20) {
    if (param_1 != 0) {
      local_18 = -local_20;
      local_28 = param_1;
      do {
        local_28 = local_28 + -1;
        local_10 = *(double *)(((int)param_4 - (int)param_2) + (int)pdVar2);
        fVar5 = FUN_00572f70(local_10,local_18,(double)CONCAT44(DAT_007a726c,DAT_007a7268),&local_24
                            );
        *pdVar2 = (double)fVar5;
        pdVar2 = pdVar2 + 1;
        if (local_24 != 0) goto LAB_005755d5;
      } while (local_28 != 0);
    }
  }
  else if (param_1 != 0) {
    iVar4 = param_1;
    pdVar3 = param_2;
    do {
      iVar4 = iVar4 + -1;
      *pdVar3 = -(*(double *)(((int)param_4 - (int)param_2) + (int)pdVar3) / local_20);
      pdVar2 = pdVar3 + 1;
      pdVar3 = pdVar3 + 1;
    } while (iVar4 != 0);
  }
  *param_3 = pdVar2;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_sethalfspace__halfspace_at_of_0061ceec);
    for (; param_1 != 0; param_1 = param_1 + -1) {
      local_20 = *param_2;
      param_2 = param_2 + 1;
      FUN_005a8032(DAT_007a739c,(byte *)s__6_2g_0061cee4);
    }
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
  }
  return 1;
}


