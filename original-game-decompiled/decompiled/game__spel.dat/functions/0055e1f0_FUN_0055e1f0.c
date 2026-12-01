
/* ==== FUN_0055e1f0 @ 0055e1f0 ==== 
 * signature: undefined __cdecl FUN_0055e1f0(int * param_1)
 * body: 0055e1f0-0055e62b
 */

void __cdecl FUN_0055e1f0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int *piVar6;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  bVar1 = false;
  iVar5 = 0;
  bVar4 = false;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkpolygon__check_all_facet_00615444);
  }
  piVar6 = param_1;
  if ((param_1 != DAT_007a73b0) || (DAT_007a6c78 != 0)) {
    bVar1 = true;
  }
  for (; (piVar6 != (int *)0x0 && (piVar6[0xc] != 0)); piVar6 = (int *)piVar6[0xc]) {
    if (piVar6 == DAT_007a73c0) {
      bVar4 = true;
    }
    if ((piVar6[0x14] & 0x400U) == 0) {
      if (!bVar1) {
        if (piVar6 == DAT_007a73b8) {
          bVar1 = true;
        }
        else {
          iVar3 = FUN_0055aa40((int *)piVar6[0x10]);
          if ((iVar3 != 0) && ((DAT_007a7290 == 0 || (DAT_007a6bdc == 0)))) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_006153f0);
            FUN_005654a0(5,piVar6);
          }
        }
      }
      local_10 = local_10 + 1;
      FUN_0055d870(piVar6,0,&local_14,unaff_EDI,unaff_ESI);
    }
  }
  if ((DAT_007a73c0 == (int *)0x0) || (bVar4)) {
LAB_0055e335:
    piVar6 = DAT_007a73d8;
    if (param_1 != DAT_007a73b0) goto LAB_0055e344;
  }
  else {
    if (param_1 == DAT_007a73b0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_0061539c);
      FUN_00560da0();
      FUN_005654a0(5,DAT_007a73c0);
      goto LAB_0055e335;
    }
LAB_0055e344:
    piVar6 = (int *)((param_1 != DAT_007a73bc) - 1 & DAT_007a73e0);
  }
  for (; (piVar2 = param_1, iVar3 = DAT_007a6dec, piVar6 != (int *)0x0 && (*piVar6 != 0));
      piVar6 = (int *)*piVar6) {
    piVar6[4] = 0;
    piVar6[5] = piVar6[5] & 0xfeffffff;
  }
  for (; (DAT_007a6dec = iVar3, piVar2 != (int *)0x0 && (piVar2[0xc] != 0));
      piVar2 = (int *)piVar2[0xc]) {
    if ((piVar2[0x14] & 0x400U) == 0) {
      if ((piVar2[0x14] & 0x1000U) == 0) {
        iVar3 = FUN_0055aa40((int *)piVar2[0xe]);
      }
      local_c = local_c + iVar3;
      iVar3 = piVar2[0xd];
      if (iVar3 != 0) {
        piVar6 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        while (iVar3 != 0) {
          piVar6 = piVar6 + 1;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          if ((*(uint *)(iVar3 + 0x14) & 0x1000000) == 0) {
            *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x1000000;
            iVar5 = iVar5 + 1;
            iVar3 = FUN_0055c410(*(uint *)(iVar3 + 8));
            if (iVar3 == -1) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_00615344);
              local_14 = 1;
            }
          }
          iVar3 = *piVar6;
        }
      }
    }
    iVar3 = DAT_007a6dec;
  }
  DAT_007a7484 = DAT_007a7484 + local_10;
  if (param_1 == DAT_007a73b0) {
    if (local_10 != DAT_007a73e4 - DAT_007a73c4) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_006152dc);
      local_14 = 1;
    }
    DAT_007a7484 = DAT_007a7484 + 1;
    piVar6 = DAT_007a73d8;
    if (DAT_007a7210 != 0) {
      for (; (piVar6 != (int *)0x0 && (*piVar6 != 0)); piVar6 = (int *)*piVar6) {
        FUN_00559ff0((int *)piVar6[3]);
        if ((piVar6[5] & 0x8000000U) == 0) {
          iVar3 = FUN_0055aa40((int *)piVar6[3]);
          local_8 = local_8 + iVar3;
        }
      }
      for (; (param_1 != (int *)0x0 && (param_1[0xc] != 0)); param_1 = (int *)param_1[0xc]) {
        iVar3 = FUN_0055aa40((int *)param_1[0xd]);
        local_4 = local_4 + iVar3;
      }
      if (local_8 != local_4) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_00615260);
        local_14 = 1;
      }
    }
    iVar3 = FUN_0055aa40(DAT_007a74a0);
    if (iVar5 != DAT_007a73e8 - iVar3) {
      FUN_0055aa40(DAT_007a74a0);
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_006151f8);
      local_14 = 1;
    }
    iVar3 = local_10;
    if (DAT_007a6dec == 2) {
      if (iVar5 == local_10) goto LAB_0055e60e;
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_006151b4);
      local_14 = 1;
    }
    if ((DAT_007a6dec == 3) && ((iVar5 - local_c / 2) + iVar3 != 2)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkpo_00615160);
      local_14 = 1;
      goto LAB_0055e616;
    }
  }
LAB_0055e60e:
  if (local_14 == 0) {
    return;
  }
LAB_0055e616:
  FUN_005654a0(5,(int *)0x0);
  return;
}


