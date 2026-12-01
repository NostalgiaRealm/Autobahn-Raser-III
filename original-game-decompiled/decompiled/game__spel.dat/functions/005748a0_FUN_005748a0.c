
/* ==== FUN_005748a0 @ 005748a0 ==== 
 * signature: undefined __stdcall FUN_005748a0(void)
 * body: 005748a0-00574b83
 */

void FUN_005748a0(void)

{
  double dVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  int unaff_EBX;
  int iVar11;
  undefined4 unaff_EBP;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uStack_8;
  double dVar15;
  
  iVar11 = DAT_007a6df4;
  puVar12 = DAT_007a6df0;
  puVar14 = (undefined4 *)&stack0xfffffffc;
  dVar15 = (double)CONCAT44(unaff_EBP,uStack_8);
  uVar6 = (int)DAT_007a6df0 + 1;
  puVar2 = FUN_00564cd0(uVar6);
  puVar13 = puVar2;
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar13 = 0;
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  }
  iVar7 = 0;
  if (0 < (int)DAT_007a6df0) {
    do {
      if ((*(double *)(DAT_007a7224 + iVar7 * 8) == 0.0) &&
         (*(double *)(DAT_007a7220 + iVar7 * 8) == 0.0)) {
        *(undefined1 *)(iVar7 + (int)puVar2) = 0xff;
        puVar12 = (undefined4 *)((int)puVar12 + -1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)DAT_007a6df0);
  }
  if (DAT_007a6bf0 != 0) {
    *(undefined1 *)(iVar7 + (int)puVar2) = 1;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
    if (DAT_007a6bc8 != 0) {
      iVar11 = iVar11 + 1;
    }
  }
  if (puVar12 != DAT_007a6dec) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_project_0061caf8);
    FUN_005654a0(5,(int *)0x0);
  }
  pdVar3 = _malloc(iVar11 * (int)puVar12 * 8);
  if (pdVar3 == (double *)0x0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_0061cac0);
    FUN_005654a0(4,(int *)0x0);
  }
  FUN_00574b90((int)puVar2,(int)DAT_007a6df0 + 1,(int)DAT_007a6df8,DAT_007a6df4,DAT_007a6df0,
               (int)pdVar3,puVar12,puVar14,unaff_EBX);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_projectinput__updating_lower_a_0061ca8c);
  }
  iVar11 = (int)DAT_007a6df0 + 1;
  puVar13 = puVar2;
  FUN_00574b90((int)puVar2,iVar11,DAT_007a7224,1,(undefined4 *)iVar11,DAT_007a7224,
               (undefined4 *)((int)puVar12 + 1),puVar14,unaff_EBX);
  FUN_00574b90((int)puVar2,(int)DAT_007a6df0 + 1,DAT_007a7220,1,
               (undefined4 *)((int)DAT_007a6df0 + 1),DAT_007a7220,(undefined4 *)((int)puVar12 + 1),
               puVar13,iVar11);
  FUN_00564e70(puVar2,(int)DAT_007a6df0 + 1);
  if (DAT_007a6dfc != 0) {
    FUN_005a95cc(DAT_007a6df8);
  }
  DAT_007a6dfc = 1;
  DAT_007a6df8 = pdVar3;
  if (DAT_007a6bf0 != 0) {
    if (DAT_007a6bc8 == 0) {
      FUN_005753a0((int)DAT_007a6dec,DAT_007a6df4,pdVar3);
    }
    else {
      iVar10 = (int)DAT_007a6dec * DAT_007a6df4;
      iVar7 = (int)DAT_007a6dec + -1;
      pdVar9 = pdVar3;
      iVar11 = DAT_007a6df4;
      if (iVar7 != 0) {
        pdVar4 = pdVar3 + (int)DAT_007a6dec + iVar10 + -2;
        do {
          *(undefined4 *)pdVar4 = 0;
          *(undefined4 *)((int)pdVar4 + 4) = 0;
          iVar7 = iVar7 + -1;
          pdVar4 = pdVar4 + -1;
          iVar11 = DAT_007a6df4;
        } while (iVar7 != 0);
      }
      for (; puVar12 = DAT_007a6dec, iVar11 != 0; iVar11 = iVar11 + -1) {
        dVar1 = 0.0;
        iVar7 = (int)DAT_007a6dec + -1;
        if (iVar7 != 0) {
          pdVar4 = pdVar3 + (int)DAT_007a6dec + iVar10 + -2;
          pdVar8 = pdVar9;
          do {
            pdVar9 = pdVar8 + 1;
            iVar7 = iVar7 + -1;
            dVar1 = *pdVar8 * *pdVar8 + dVar1;
            *pdVar4 = *pdVar4 + *pdVar8;
            pdVar4 = pdVar4 + -1;
            pdVar8 = pdVar9;
          } while (iVar7 != 0);
        }
        *pdVar9 = dVar1;
        if (dVar15 < dVar1) {
          dVar15 = dVar1;
        }
        pdVar9 = pdVar9 + 1;
      }
      while ((undefined4 *)((int)puVar12 + -1) != (undefined4 *)0x0) {
        *pdVar9 = *pdVar9 / (double)DAT_007a6df4;
        pdVar9 = pdVar9 + 1;
        puVar12 = (undefined4 *)((int)puVar12 + -1);
      }
      *pdVar9 = dVar15 * 1.1;
      DAT_007a6df4 = DAT_007a6df4 + 1;
      if (DAT_007a6c18 != 0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_projectinput__projected_point_0061ca4c);
        return;
      }
    }
  }
  return;
}


