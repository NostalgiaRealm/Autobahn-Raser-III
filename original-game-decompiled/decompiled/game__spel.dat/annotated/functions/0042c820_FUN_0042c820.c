
/* ==== FUN_0042c820 @ 0042c820 ==== 
 * signature: undefined4 __cdecl FUN_0042c820(int param_1)
 * body: 0042c820-0042d8c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0042c820(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  uint *puVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float10 fVar27;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar28;
  float local_dc;
  float local_d4;
  float local_bc;
  int local_b0;
  float local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_94;
  float local_90;
  int local_8c;
  int local_88;
  uint local_84;
  float local_80 [12];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_20;
  float local_1c [3];
  uint local_10 [4];
  
  if ((DAT_0071de64 & 1) == 0) {
    DAT_0071de64 = DAT_0071de64 | 1;
    FUN_005a7b20(0x42d8d0);
  }
  if ((DAT_0071de64 & 2) == 0) {
    DAT_0071de64 = DAT_0071de64 | 2;
    fVar27 = FUN_004aa1d0(0x76d660);
    _DAT_0071ded8 = (float)fVar27;
  }
  fVar27 = FUN_004aa1d0(0x76d660);
  _DAT_0071ded8 = (float)(((float10)_DAT_0071ded8 * (float10)9.0 + fVar27) * (float10)0.1);
  if (param_1 != DAT_00756808) {
    iVar18 = FUN_004135b0(param_1);
    if (iVar18 == -1) {
      return 0;
    }
    if (param_1 != DAT_00756808) {
      iVar18 = FUN_004135b0(param_1);
      goto LAB_0042c8c9;
    }
  }
  iVar18 = 6;
LAB_0042c8c9:
  iVar20 = DAT_00795e80;
  iVar1 = iVar18 * 4;
  if (*(int *)(&DAT_0071e04c + iVar1) == 0) {
    piVar3 = (int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
    uVar7 = *(undefined4 *)
             (*(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80 + 0x54);
    iVar25 = iVar18 * 0x30;
    iVar19 = iVar18 * 0x10;
    *(undefined4 *)(iVar25 + 0x71dee0) = uVar7;
    *(undefined4 *)(iVar25 + 0x71dee4) = uVar7;
    *(undefined4 *)(iVar25 + 0x71dee8) = uVar7;
    uVar7 = *(undefined4 *)(*piVar3 * 0xa9 + iVar20 + 0x54);
    *(undefined4 *)(iVar25 + 0x71deec) = uVar7;
    *(undefined4 *)(iVar25 + 0x71def0) = uVar7;
    *(undefined4 *)(iVar25 + 0x71def4) = uVar7;
    uVar7 = *(undefined4 *)(*piVar3 * 0xa9 + iVar20 + 0x54);
    *(undefined4 *)(iVar25 + 0x71def8) = uVar7;
    *(undefined4 *)(iVar25 + 0x71defc) = uVar7;
    *(undefined4 *)(iVar25 + 0x71df00) = uVar7;
    uVar7 = *(undefined4 *)(iVar20 + *piVar3 * 0xa9 + 0x54);
    *(undefined4 *)(iVar25 + 0x71df04) = uVar7;
    *(undefined4 *)(iVar25 + 0x71df08) = uVar7;
    *(undefined4 *)(iVar25 + 0x71df0c) = uVar7;
    *(undefined4 *)(iVar19 + 0x71de68) = 0;
    *(undefined4 *)(iVar19 + 0x71de6c) = 0;
    *(undefined4 *)(iVar19 + 0x71de70) = 0;
    *(undefined4 *)(iVar19 + 0x71de74) = 0;
    *(undefined4 *)(&DAT_0071e04c + iVar1) = 1;
  }
  iVar20 = DAT_00770c00;
  *(undefined4 *)(&DAT_0071de48 + iVar1) = 4;
  iVar25 = param_1 * 0xf0;
  iVar20 = FUN_004ac4f0((void *)(iVar25 + iVar20),0);
  iVar19 = 0;
  fVar13 = ABS(*(float *)(DAT_00796378 + 0x14 +
                         *(int *)(*(int *)(*(int *)(*(int *)(DAT_00795e80 + iVar20 * 0xa9 + 4) * 9 +
                                                    4 + DAT_00795f18) + 4) * 0x10 + DAT_00795ed0) *
                         0xac));
  local_8c = *(int *)(iVar25 + 0x24 + DAT_00770c00) * 0xa9;
  do {
    iVar21 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar25),iVar19);
    iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
    iVar26 = iVar19 * 0xc;
    iVar20 = DAT_00795e80 + iVar20 * 0xa9;
    pfVar4 = local_80 + iVar19 * 3;
    *pfVar4 = *(float *)(iVar20 + 0x50);
    local_80[iVar19 * 3 + 1] = *(float *)(iVar20 + 0x54);
    pfVar5 = local_80 + iVar19 * 3 + 1;
    local_80[iVar19 * 3 + 2] = *(float *)(iVar20 + 0x58);
    *pfVar5 = 0.0;
    pfVar22 = (float *)FUN_004bdee0(local_1c,pfVar4,local_8c + 0x10 + DAT_00795e80);
    *pfVar4 = *pfVar22;
    local_80[iVar19 * 3 + 1] = pfVar22[1];
    local_80[iVar19 * 3 + 2] = pfVar22[2];
    iVar24 = *(int *)(iVar25 + 0x24 + DAT_00770c00);
    iVar20 = DAT_00795e80 + iVar24 + 0x50 + iVar24 * 0xa8;
    *pfVar4 = *pfVar4 + *(float *)(DAT_00795e80 + iVar24 + 0x50 + iVar24 * 0xa8);
    local_80[iVar19 * 3 + 1] = *(float *)(iVar20 + 4) + local_80[iVar19 * 3 + 1];
    local_80[iVar19 * 3 + 2] = *(float *)(iVar20 + 8) + local_80[iVar19 * 3 + 2];
    local_50 = (iVar1 + iVar19) * 3;
    *pfVar5 = *(float *)((iVar1 + iVar19) * 0xc + 0x71dee4);
    local_84 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar25 + 0x34 + DAT_00770c00),*pfVar4,
                            local_80[iVar19 * 3 + 1],local_80[iVar19 * 3 + 2]);
    FUN_004b22e0((void *)(DAT_00770cb0 + local_84 * 0x994),(float *)*pfVar4,local_80[iVar19 * 3 + 1]
                 ,local_80[iVar19 * 3 + 2],&local_88,&local_b0,&local_a8);
    FUN_004b3230(&local_84,2,(float *)*pfVar4,local_80[iVar19 * 3 + 1],local_80[iVar19 * 3 + 2],
                 &local_88,&local_b0,&local_a8);
    fVar27 = FUN_004b2550(DAT_00770cb0 + local_84 * 0x994,*pfVar4,local_80[iVar19 * 3 + 1],
                          local_80[iVar19 * 3 + 2],local_b0,local_a8);
    local_bc = (float)fVar27;
    iVar20 = DAT_00795e80 + *(int *)(iVar25 + 0x24 + DAT_00770c00) * 0xa9;
    puVar2 = (undefined4 *)(iVar20 + 0x74);
    local_34 = *puVar2;
    local_30 = *(undefined4 *)(iVar20 + 0x78);
    local_2c = *(undefined4 *)(iVar20 + 0x7c);
    __ftol();
    __ftol();
    local_40 = *puVar2;
    local_3c = *(undefined4 *)(iVar20 + 0x78);
    local_4c = *puVar2;
    local_38 = *(undefined4 *)(iVar20 + 0x7c);
    local_48 = *(undefined4 *)(iVar20 + 0x78);
    local_44 = *(undefined4 *)(iVar20 + 0x7c);
    __ftol();
    uVar23 = DAT_00608050;
    lVar28 = __ftol();
    puVar6 = local_10 + iVar19;
    local_20 = (float)((float10)*(float *)(DAT_00796328 + ((uint)lVar28 & uVar23) * 4) *
                       (float10)*(float *)(iVar25 + 0xc4 + DAT_00770c00) + extraout_ST0);
    *pfVar4 = (float)(extraout_ST1 * (float10)_DAT_0071ded8 * (float10)10.0 + (float10)*pfVar4);
    local_80[iVar19 * 3 + 2] = local_20 * _DAT_0071ded8 * 10.0 + local_80[iVar19 * 3 + 2];
    uVar23 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar25 + 0x34 + DAT_00770c00),*pfVar4,
                          local_80[iVar19 * 3 + 1],local_80[iVar19 * 3 + 2]);
    *puVar6 = uVar23;
    FUN_004b3230(puVar6,2,(float *)*pfVar4,local_80[iVar19 * 3 + 1],local_80[iVar19 * 3 + 2],
                 &local_88,&local_b0,&local_a8);
    fVar27 = FUN_004b2550(DAT_00770cb0 + *puVar6 * 0x994,*pfVar4,local_80[iVar19 * 3 + 1],
                          local_80[iVar19 * 3 + 2],local_b0,local_a8);
    local_ac = (float)fVar27;
    if (((float10)*pfVar5 + (float10)25.0 < fVar27) && (DAT_00756650 != 1)) {
      local_bc = *pfVar5 - fVar13;
      local_ac = local_bc;
    }
    iVar21 = iVar21 * 0xa9;
    pfVar4 = (float *)(iVar21 + 100 + DAT_00795e80);
    fVar27 = FUN_004aa1d0(0x76d660);
    fVar8 = (float)(fVar27 * (float10)*pfVar4 + (float10)*pfVar5);
    fVar27 = FUN_004aa1d0(0x76d660);
    *pfVar4 = (float)((float10)*pfVar4 - fVar27 * (float10)200.0);
    iVar20 = FUN_004dd120(0x46);
    if ((iVar20 != 0) && (param_1 == DAT_00756808)) {
      *(undefined4 *)((iVar1 + iVar19) * 4 + 0x71de68) = 0x3f800000;
    }
    iVar20 = iVar1 + iVar19;
    if (fVar8 - *(float *)(iVar20 * 4 + 0x71de68) <= local_ac + 0.5) {
      *(int *)(&DAT_0071de48 + iVar1) = *(int *)(&DAT_0071de48 + iVar1) + 1;
      *(float *)(iVar21 + 100 + DAT_00795e80) = local_ac - local_bc;
      pfVar4 = (float *)(iVar21 + 100 + DAT_00795e80);
      fVar27 = FUN_004aa1d0(0x76d660);
      *pfVar4 = (float)((float10)*pfVar4 / fVar27);
      if ((0.0 < *(float *)(iVar21 + 100 + DAT_00795e80)) &&
         (*(float *)(iVar21 + 100 + DAT_00795e80) =
               *(float *)(iVar25 + 0xc4 + DAT_00770c00) * *(float *)(iVar21 + 100 + DAT_00795e80) *
               0.015384615, 60.0 < *(float *)(iVar21 + 100 + DAT_00795e80))) {
        *(undefined4 *)(iVar21 + 100 + DAT_00795e80) = 0x42700000;
      }
      pfVar4 = (float *)(iVar21 + 0x60 + DAT_00795e80);
      fVar8 = *(float *)(&DAT_005ece04 + iVar26);
      fVar9 = *pfVar4;
      fVar10 = *(float *)(&DAT_005ece08 + iVar26);
      fVar11 = *(float *)(iVar20 * 4 + 0x71de68);
      fVar27 = FUN_004aa1d0(0x76d660);
      *pfVar4 = (float)(fVar27 * (float10)(-(fVar8 * fVar9) - fVar10 * fVar11) + (float10)*pfVar4);
      pfVar4 = (float *)(iVar21 + 0x60 + DAT_00795e80);
      fVar27 = FUN_004aa1d0(0x76d660);
      fVar27 = fVar27 * (float10)*pfVar4 + (float10)*(float *)(iVar20 * 4 + 0x71de68);
      *(float *)(iVar20 * 4 + 0x71de68) = (float)fVar27;
      if ((float10)2.5 < fVar27) {
        *(undefined4 *)(iVar20 * 4 + 0x71de68) = 0x40200000;
        *pfVar4 = -*pfVar4;
      }
      iVar24 = DAT_00795e80;
      if (*(float *)(iVar20 * 4 + 0x71de68) < -2.5) {
        *(undefined4 *)(iVar20 * 4 + 0x71de68) = 0xc0200000;
        *(float *)(iVar21 + 0x60 + iVar24) = -*(float *)(iVar21 + 0x60 + iVar24);
      }
      *pfVar5 = local_ac + *(float *)(iVar20 * 4 + 0x71de68);
      iVar24 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar25),iVar19);
      *(float *)(DAT_00795e80 + iVar24 * 0xa9 + 0x54) = fVar13 - *(float *)(iVar20 * 4 + 0x71de68);
      iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
      if (fVar13 + 1.11 < *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54)) {
        iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
        *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) = fVar13 + 1.11;
      }
      iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
      if (*(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) < fVar13 - 1.11) {
        iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
        *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) = fVar13 - 1.11;
      }
      local_94 = *(float *)(iVar25 + 0xd8 + DAT_00770c00) * 4.0;
      local_90 = *(float *)(iVar25 + 0xdc + DAT_00770c00) * 4.0;
      local_9c = *(float *)(iVar25 + 0xb0 + DAT_00770c00);
      local_a4 = *(float *)(iVar25 + 0xd4 + DAT_00770c00) * 4.0 * local_9c;
      local_a0 = local_94 * local_9c;
      local_9c = local_90 * local_9c;
      fVar27 = FUN_004aa1d0(0x76d660);
      local_dc = (float)((float10)local_a4 * fVar27);
      local_d4 = (float)((float10)local_9c * fVar27);
      if (15.0 < local_dc) {
        local_dc = 15.0;
      }
      if (15.0 < local_d4) {
        local_d4 = 15.0;
      }
      if (local_dc < -15.0) {
        local_dc = -15.0;
      }
      if (local_d4 < -15.0) {
        local_d4 = -15.0;
      }
      if (iVar19 == 0) {
        fVar27 = FUN_004aa1d0(0x76d660);
        *(float *)(iVar18 * 0x10 + 0x71de68) =
             (float)(((float10)local_d4 - (float10)local_dc) * fVar27 +
                    (float10)*(float *)(iVar18 * 0x10 + 0x71de68));
      }
      else if (iVar19 == 1) {
        fVar27 = FUN_004aa1d0(0x76d660);
        *(float *)(iVar18 * 0x10 + 0x71de6c) =
             (float)(((float10)local_d4 + (float10)local_dc) * fVar27 +
                    (float10)*(float *)(iVar18 * 0x10 + 0x71de6c));
      }
      else if (iVar19 == 2) {
        fVar27 = FUN_004aa1d0(0x76d660);
        *(float *)(iVar18 * 0x10 + 0x71de70) =
             (float)((-(float10)local_d4 - (float10)local_dc) * fVar27 +
                    (float10)*(float *)(iVar18 * 0x10 + 0x71de70));
      }
      else if (iVar19 == 3) {
        fVar27 = FUN_004aa1d0(0x76d660);
        *(float *)(iVar18 * 0x10 + 0x71de74) =
             (float)(((float10)local_dc - (float10)local_d4) * fVar27 +
                    (float10)*(float *)(iVar18 * 0x10 + 0x71de74));
      }
    }
    else {
      pfVar4 = (float *)(iVar21 + 0x60 + DAT_00795e80);
      fVar27 = FUN_004aa1d0(0x76d660);
      *pfVar4 = (float)((float10)*pfVar4 - fVar27 * (float10)200.0);
      fVar9 = *(float *)(&DAT_005ece04 + iVar26);
      fVar10 = *(float *)(iVar21 + 0x60 + DAT_00795e80);
      pfVar4 = (float *)(iVar21 + 0x60 + DAT_00795e80);
      fVar11 = *(float *)(&DAT_005ece08 + iVar26);
      fVar12 = *(float *)(iVar20 * 4 + 0x71de68);
      fVar27 = FUN_004aa1d0(0x76d660);
      *pfVar4 = (float)(fVar27 * (float10)(-(fVar9 * fVar10) - fVar11 * fVar12) + (float10)*pfVar4);
      pfVar4 = (float *)(iVar21 + 0x60 + DAT_00795e80);
      fVar27 = FUN_004aa1d0(0x76d660);
      fVar27 = (float10)*(float *)(iVar20 * 4 + 0x71de68) - fVar27 * (float10)*pfVar4;
      *(float *)(iVar20 * 4 + 0x71de68) = (float)fVar27;
      if ((float10)2.5 < fVar27) {
        *(undefined4 *)(iVar20 * 4 + 0x71de68) = 0x40200000;
        *pfVar4 = 0.0;
      }
      iVar24 = DAT_00795e80;
      if (*(float *)(iVar20 * 4 + 0x71de68) < -2.5) {
        *(undefined4 *)(iVar20 * 4 + 0x71de68) = 0xc0200000;
        *(undefined4 *)(iVar21 + 0x60 + iVar24) = 0;
      }
      *pfVar5 = fVar8;
      iVar24 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
      *(float *)(DAT_00795e80 + iVar24 * 0xa9 + 0x54) = fVar13 - *(float *)(iVar20 * 4 + 0x71de68);
      iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
      if (fVar13 + 1.11 < *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54)) {
        iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
        *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) = fVar13 + 1.11;
      }
      iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
      if (*(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) < fVar13 - 1.11) {
        iVar20 = FUN_004ac4f0((void *)(iVar25 + DAT_00770c00),iVar19);
        *(float *)(DAT_00795e80 + iVar20 * 0xa9 + 0x54) = fVar13 - 1.11;
      }
    }
    iVar19 = iVar19 + 1;
    *(float *)(local_50 * 4 + 0x71dee4) = *pfVar5;
  } while (iVar19 < 4);
  *(float *)(DAT_00795e80 + *(int *)(iVar25 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) =
       local_80[10] + local_80[7] + local_80[4] + local_80[1];
  iVar18 = *(int *)(iVar25 + 0x24 + DAT_00770c00);
  *(float *)(DAT_00795e80 + iVar18 + 0x54 + iVar18 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar18 + 0x54 + iVar18 * 0xa8) * 0.25;
  fVar13 = (local_80[3] - local_80[9]) + (local_80[0] - local_80[6]);
  fVar16 = (local_80[4] - local_80[10]) + (local_80[1] - local_80[7]);
  fVar17 = (local_80[5] - local_80[0xb]) + (local_80[2] - local_80[8]);
  fVar15 = (local_80[9] - local_80[6]) + (local_80[3] - local_80[0]);
  fVar14 = (local_80[10] - local_80[7]) + (local_80[4] - local_80[1]);
  fVar10 = (local_80[0xb] - local_80[8]) + (local_80[5] - local_80[2]);
  fVar8 = SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar17 * fVar17);
  fVar13 = fVar13 / fVar8;
  fVar16 = fVar16 / fVar8;
  fVar17 = fVar17 / fVar8;
  fVar8 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar10 * fVar10);
  fVar15 = fVar15 / fVar8;
  fVar14 = fVar14 / fVar8;
  fVar10 = fVar10 / fVar8;
  fVar11 = fVar10 * fVar16 - fVar14 * fVar17;
  fVar9 = fVar17 * fVar15 - fVar10 * fVar13;
  fVar8 = fVar14 * fVar13 - fVar16 * fVar15;
  fVar12 = SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar9 * fVar9);
  *(float *)(local_8c + 0x10 + DAT_00795e80) = fVar15;
  *(float *)(local_8c + 0x14 + DAT_00795e80) = fVar14;
  *(float *)(local_8c + 0x18 + DAT_00795e80) = fVar10;
  *(float *)(local_8c + 0x20 + DAT_00795e80) = fVar11 / fVar12;
  *(float *)(local_8c + 0x24 + DAT_00795e80) = fVar9 / fVar12;
  *(float *)(local_8c + 0x28 + DAT_00795e80) = fVar8 / fVar12;
  *(float *)(local_8c + 0x30 + DAT_00795e80) = fVar13;
  *(float *)(local_8c + 0x34 + DAT_00795e80) = fVar16;
  *(float *)(local_8c + 0x38 + DAT_00795e80) = fVar17;
  return 0;
}


