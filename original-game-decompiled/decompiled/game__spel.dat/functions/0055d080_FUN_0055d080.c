
/* ==== FUN_0055d080 @ 0055d080 ==== 
 * signature: undefined __stdcall FUN_0055d080(void)
 * body: 0055d080-0055d3b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055d080(void)

{
  double *pdVar1;
  int iVar2;
  undefined4 *puVar3;
  double *pdVar4;
  float10 fVar5;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  double local_10;
  
  local_2c = 0;
  local_28 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0xffefffff;
  fVar5 = FUN_00574030();
  local_18 = (double)((float10)_DAT_007a7240 + fVar5);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_points__check_all_point_006146dc);
  }
  if (DAT_007a73f0 == 0) {
    local_10 = (double)DAT_007a73e4 * (double)DAT_007a6df4;
  }
  else {
    local_10 = (double)DAT_007a6df4 * (double)DAT_007a73f0;
  }
  if (local_10 < 1000000.0) {
    if (DAT_007a7420 == 0) {
      local_24 = 0;
      goto LAB_0055d16b;
    }
  }
  else if (DAT_007a7420 == 0) {
    if ((DAT_007a6d88 != 0) && (DAT_007a6c48 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__merging_wit_00614660);
    }
    FUN_0055c800();
    return;
  }
  local_24 = 1;
LAB_0055d16b:
  if (((DAT_007a6c40 != 0) || (DAT_007a6d88 != 0)) || (DAT_007a6c70 != 0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__exact_merge_006145b0);
  }
  iVar2 = DAT_007a73b0;
  if (DAT_007a6cb4 != 0) {
    if (local_24 == 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_Output_completed__Verifying_that_006144b8);
      iVar2 = DAT_007a73b0;
    }
    else {
      FUN_005a8032(DAT_007a739c,(byte *)s_Output_completed__Verifying_that_00614530);
      iVar2 = DAT_007a73b0;
    }
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    if ((((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) || (DAT_007a6c78 == 0)) &&
       ((*(uint *)(iVar2 + 0x50) & 0x8000) == 0)) {
      if (local_24 != 0) {
        local_18 = _DAT_007a7240 + _DAT_007a7240 + *(double *)(iVar2 + 8);
      }
      pdVar1 = DAT_007a6df8 + DAT_007a6dec * DAT_007a6df4;
      for (pdVar4 = DAT_007a6df8; pdVar4 < pdVar1; pdVar4 = pdVar4 + DAT_007a6dec) {
        if (pdVar4 != DAT_007a6c04) {
          FUN_0055cfe0(pdVar4,iVar2,&local_18,(double *)&local_20,&local_2c,&local_28);
        }
      }
      if (DAT_007a749c != 0) {
        pdVar1 = *(double **)(DAT_007a749c + 4);
        puVar3 = (undefined4 *)(DAT_007a749c + 8);
        while (pdVar1 != (double *)0x0) {
          if (pdVar1 != DAT_007a6c04) {
            FUN_0055cfe0(pdVar1,iVar2,&local_18,(double *)&local_20,&local_2c,&local_28);
          }
          pdVar1 = (double *)*puVar3;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  if ((double)CONCAT44(uStack_1c,local_20) <= (double)CONCAT44(DAT_007a72ac,DAT_007a72a8)) {
    if (local_2c != 0) {
      if (8.988465674311579e+307 < (double)CONCAT44(DAT_007a72ac,DAT_007a72a8)) {
        FUN_0056e780(3,local_2c,local_28);
        return;
      }
      if (DAT_007a6c18 != 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_points__max_distance_ou_00614404);
      }
    }
    return;
  }
  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__qh_check__00614434);
  FUN_0056e780(3,local_2c,local_28);
  return;
}


