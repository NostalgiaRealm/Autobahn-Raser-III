
/* ==== FUN_0055cb40 @ 0055cb40 ==== 
 * signature: undefined __stdcall FUN_0055cb40(void)
 * body: 0055cb40-0055cf45
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055cb40(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  double *pdVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_1c;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_maxout__check_and_updat_006143c4);
  }
  local_28 = 0;
  uStack_24 = 0;
  local_10 = 0;
  uStack_c = 0;
  if ((DAT_007a7210 != 0) &&
     (((((DAT_007a6d34 != 0 || (DAT_007a6c24 != 0)) || (DAT_007a6c20 != 0)) ||
       ((DAT_007a6da0 != 0 || (DAT_007a6d30 != 0)))) ||
      ((DAT_007a6cb8 == 0x17 || (DAT_007a6cb8 == 0)))))) {
    if (0 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_maxout__determine_actua_00614388);
    }
    local_30 = FUN_00560b10();
    iVar6 = DAT_007a7438;
    uVar3 = DAT_007a743c;
    DAT_007a7438 = local_28;
    DAT_007a743c = uStack_24;
    for (piVar5 = DAT_007a73d8;
        (local_28 = DAT_007a7438, uStack_24 = DAT_007a743c, piVar5 != (int *)0x0 && (*piVar5 != 0));
        piVar5 = (int *)*piVar5) {
      iVar7 = piVar5[3];
      if (iVar7 != 0) {
        piVar1 = *(int **)(iVar7 + 4);
        piVar2 = (int *)(iVar7 + 8);
        while (DAT_007a743c = uVar3, DAT_007a7438 = iVar6, iVar6 = DAT_007a7438,
              uVar3 = DAT_007a743c, piVar1 != (int *)0x0) {
          DAT_007a7730 = DAT_007a7730 + 1;
          FUN_00570250((double *)piVar5[2],(int)piVar1,(double *)&local_18);
          if ((double)CONCAT44(local_18._4_4_,(int)local_18) < (double)CONCAT44(uStack_24,local_28))
          {
            local_28 = (int)local_18;
            uStack_24 = local_18._4_4_;
          }
          if ((((_DAT_007a6db0 < -(double)CONCAT44(local_18._4_4_,(int)local_18)) ||
               (_DAT_007a6db0 < (double)CONCAT44(local_18._4_4_,(int)local_18))) ||
              (piVar1 == DAT_007a73cc)) || (piVar5 == DAT_007a73d4)) {
            FUN_0055c410(piVar5[2]);
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_maxout__p_d__v_d__is____00614358);
          }
          piVar1 = (int *)*piVar2;
          piVar2 = piVar2 + 1;
          iVar6 = DAT_007a7438;
          uVar3 = DAT_007a743c;
        }
      }
      DAT_007a743c = uVar3;
      DAT_007a7438 = iVar6;
      iVar6 = DAT_007a7438;
      uVar3 = DAT_007a743c;
      DAT_007a7438 = local_28;
      DAT_007a743c = uStack_24;
    }
    if ((DAT_007a6c48 != 0) &&
       ((double)CONCAT44(uVar3,iVar6) < (double)CONCAT44(_DAT_007a7924,_DAT_007a7920))) {
      _DAT_007a7920 = iVar6;
      _DAT_007a7924 = uVar3;
    }
    FUN_0055aaf0((int *)&local_30);
  }
  local_34 = FUN_00560a10();
  if (local_34 != (int *)0x0) {
    piVar5 = (int *)local_34[1];
    iVar6 = 0;
    local_28 = FUN_0055aa40(local_34);
    if (0 < local_28) {
      iVar7 = 4;
      do {
        if ((piVar5 != (int *)0x0) &&
           (pdVar4 = (double *)FUN_00560940(iVar6), pdVar4 != DAT_007a6c04)) {
          DAT_007a7af0 = DAT_007a7af0 + 1;
          piVar5 = FUN_00570420(pdVar4,piVar5,1,0,0,(double *)&local_18,(undefined4 *)0x0,&local_2c)
          ;
          DAT_007a7610 = DAT_007a7610 + local_2c;
          if (((piVar5 != (int *)0x0) &&
              ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(local_18._4_4_,(int)local_18))
              ) && (((DAT_007a6c78 == 0 || ((piVar5[0x14] & 0x40000U) != 0)) ||
                    ((piVar5 = (int *)FUN_005735a0(pdVar4,(int)piVar5,&local_18,&local_1c),
                     piVar5 != (int *)0x0 &&
                     ((double)CONCAT44(uStack_c,local_10) <
                      (double)CONCAT44(local_18._4_4_,(int)local_18))))))) {
            local_10 = (int)local_18;
            uStack_c = local_18._4_4_;
          }
          if ((_DAT_007a6db0 < (double)CONCAT44(local_18._4_4_,(int)local_18)) ||
             ((piVar5 != (int *)0x0 && (piVar5 == DAT_007a73cc)))) {
            FUN_0055c410((uint)pdVar4);
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_maxout__p_d_is___2g_abo_00614330);
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 4;
        piVar5 = *(int **)((int)local_34 + iVar7);
      } while (iVar6 < local_28);
    }
  }
  FUN_0055aaf0((int *)&local_34);
  _DAT_007a7868 = (double)CONCAT44(uStack_c,local_10) - (double)CONCAT44(DAT_007a742c,DAT_007a7428);
  if ((double)CONCAT44(_DAT_007a7874,_DAT_007a7870) < (double)CONCAT44(DAT_007a742c,DAT_007a7428)) {
    _DAT_007a7870 = DAT_007a7428;
    _DAT_007a7874 = DAT_007a742c;
  }
  DAT_007a7428 = local_10;
  DAT_007a742c = uStack_c;
  FUN_00560530();
  DAT_007a7420 = 1;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_check_maxout__maxoutside__2_2_006142e0);
  }
  return;
}


