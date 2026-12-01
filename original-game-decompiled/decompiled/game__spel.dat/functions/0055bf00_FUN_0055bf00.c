
/* ==== FUN_0055bf00 @ 0055bf00 ==== 
 * signature: undefined __stdcall FUN_0055bf00(void)
 * body: 0055bf00-0055c16e
 */

void FUN_0055bf00(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  iVar3 = DAT_007a6dec;
  local_10 = 0;
  local_14 = 0;
  local_4 = 0;
  piVar1 = DAT_007a73bc;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchnewfacets__match_neighbo_00613e1c);
    piVar1 = DAT_007a73bc;
  }
  for (; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0)); piVar1 = (int *)piVar1[0xc]) {
    piVar7 = (int *)piVar1[0xf];
    local_10 = local_10 + 1;
    piVar7[*piVar7 + 1] = iVar3 + 1;
    piVar7 = piVar7 + 2;
    for (iVar4 = iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
  }
  FUN_005606f0((DAT_007a6dec + -1) * local_10);
  uVar2 = FUN_0055aa40(DAT_007a7498);
  local_c = uVar2;
  iVar3 = DAT_007a6dec;
  for (piVar1 = DAT_007a73bc; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0));
      piVar1 = (int *)piVar1[0xc]) {
    uVar6 = 1;
    if (1 < iVar3) {
      do {
        FUN_0055bb80((uint)piVar1,uVar6,uVar2,&local_14);
        uVar6 = uVar6 + 1;
        iVar3 = DAT_007a6dec;
      } while ((int)uVar6 < DAT_007a6dec);
    }
  }
  piVar1 = DAT_007a73bc;
  if (local_14 != 0) {
    for (; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0)); piVar1 = (int *)piVar1[0xc]) {
      if (((piVar1[0x14] & 0x100000U) != 0) && (piVar7 = (int *)piVar1[0xf], piVar7 != (int *)0x0))
      {
        iVar3 = piVar7[1];
        uVar2 = 0;
        iVar4 = FUN_0055aa40(piVar7);
        local_8 = iVar4;
        if (0 < iVar4) {
          iVar5 = 4;
          do {
            if (iVar3 == 1) {
              FUN_00560110(piVar1,uVar2,local_c,&local_14);
              iVar4 = local_8;
            }
            uVar2 = uVar2 + 1;
            iVar5 = iVar5 + 4;
            iVar3 = *(int *)(piVar1[0xf] + iVar5);
          } while ((int)uVar2 < iVar4);
        }
      }
    }
    if (local_14 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_matchne_00613dd0);
      FUN_00560bf0(DAT_007a739c);
      FUN_005654a0(5,(int *)0x0);
    }
  }
  if (1 < DAT_007a6c18) {
    if ((DAT_007a7498 != (int *)0x0) && (iVar3 = FUN_0055aa40(DAT_007a7498), 0 < iVar3)) {
      do {
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_0055aa40(DAT_007a7498);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchnewfacets___d_new_facets_00613d84);
  }
  FUN_0055a500(&DAT_007a7498);
  if ((DAT_007a6c88 == 0) && (DAT_007a6c40 == 0)) {
    if (DAT_007a6bfc != 0) {
      FUN_0055e120((uint)DAT_007a73bc);
      return;
    }
  }
  else {
    piVar1 = DAT_007a73bc;
    if (3 < DAT_007a6c18) {
      FUN_00565870(DAT_007a73bc,0,1);
      piVar1 = DAT_007a73bc;
    }
    for (; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0)); piVar1 = (int *)piVar1[0xc]) {
      if (piVar1[6] != 0) {
        FUN_0055b120((int)piVar1,(double *)0x0,1);
      }
    }
  }
  return;
}


