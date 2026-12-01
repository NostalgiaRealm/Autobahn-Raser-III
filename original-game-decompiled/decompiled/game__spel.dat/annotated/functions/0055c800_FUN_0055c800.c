
/* ==== FUN_0055c800 @ 0055c800 ==== 
 * signature: undefined __stdcall FUN_0055c800(void)
 * body: 0055c800-0055cb37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c800(void)

{
  double *pdVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  int *local_48;
  int local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  iVar5 = 0;
  local_34 = 0;
  local_48 = (int *)0x0;
  local_38 = (int *)0x0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  local_44 = 0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_bestdist__check_points_b_00614298);
  }
  fVar6 = FUN_00574030();
  local_10 = (double)((float10)_DAT_007a7240 + fVar6);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_bestdist__check_that_al_0061424c);
  }
  local_40 = FUN_00560a10();
  if (DAT_007a6cb4 != 0) {
    FUN_0055aa40(local_40);
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_output_completed__Verifyin_006141e8);
  }
  iVar3 = 0;
  piVar2 = (int *)0x0;
  if (local_40 != (int *)0x0) {
    piVar4 = (int *)local_40[1];
    local_30 = FUN_0055aa40(local_40);
    if (0 < local_30) {
      local_3c = 4;
      do {
        piVar2 = DAT_007a73b0;
        if (piVar4 != (int *)0x0) {
          piVar2 = piVar4;
        }
        pdVar1 = (double *)FUN_00560940(iVar5);
        if (pdVar1 != DAT_007a6c04) {
          piVar2 = FUN_00570420(pdVar1,piVar2,1,0,0,(double *)&local_20,&local_28,&local_2c);
          if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20)) {
            local_18 = local_20;
            uStack_14 = uStack_1c;
          }
          if ((double)CONCAT44(uStack_1c,local_20) <= local_10) {
            if ((piVar4 == (int *)0x0) && ((double)CONCAT44(uStack_1c,local_20) < -_DAT_007a6c38)) {
              local_44 = local_44 + 1;
            }
          }
          else if (((DAT_007a6c78 == 0) || ((piVar2[0x14] & 0x40000U) != 0)) ||
                  ((piVar2 = (int *)FUN_005735a0(pdVar1,(int)piVar2,(undefined8 *)&local_20,
                                                 &local_24), piVar2 != (int *)0x0 &&
                   (local_10 < (double)CONCAT44(uStack_1c,local_20))))) {
            local_34 = 1;
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__point_p_d_0061418c);
            local_38 = local_48;
            local_48 = piVar2;
          }
        }
        local_3c = local_3c + 4;
        iVar5 = iVar5 + 1;
        piVar4 = *(int **)(local_3c + (int)local_40);
        iVar3 = local_44;
        piVar2 = local_38;
      } while (iVar5 < local_30);
    }
  }
  FUN_0055aaf0((int *)&local_40);
  if (((iVar3 != 0) && (DAT_007a6bf0 == 0)) && (DAT_007a6cb4 != 0)) {
    FUN_005a8032(DAT_007a739c,(byte *)s__d_points_were_well_inside_the_h_006140e8);
  }
  if ((double)CONCAT44(DAT_007a72ac,DAT_007a72a8) < (double)CONCAT44(uStack_14,local_18)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__qh_check__00614060);
    FUN_0056e780(3,local_48,piVar2);
    return;
  }
  if (local_34 != 0) {
    if (8.988465674311579e+307 < (double)CONCAT44(DAT_007a72ac,DAT_007a72a8)) {
      FUN_0056e780(3,local_48,piVar2);
      return;
    }
    if (DAT_007a6c18 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_bestdist__max_distance_o_00614030);
    }
  }
  return;
}


