
/* ==== FUN_00439d00 @ 00439d00 ==== 
 * signature: undefined __stdcall FUN_00439d00(void)
 * body: 00439d00-0043a784
 */

void FUN_00439d00(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  longlong lVar13;
  float afStackY_22c [5];
  undefined4 uStackY_218;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184 [12];
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float afStack_144 [17];
  float local_100 [15];
  float fStack_c4;
  float local_c0 [15];
  float afStack_84 [16];
  float afStack_44 [17];
  
  iVar10 = (&DAT_0071e2c8)[DAT_0071e318];
  iVar5 = FUN_004dd120(0x55);
  if (iVar5 != 0) {
    iVar5 = FUN_004dd120(0x55);
    while (iVar5 != 0) {
      iVar5 = FUN_004dd120(0x55);
    }
    DAT_005ef8e4 = DAT_005ef8e4 ^ 1;
    if (DAT_005ef8e4 == 0) {
      iVar5 = DAT_00774900 + 8 + iVar10 * 0x178;
      DAT_0071e340 = *(float *)(DAT_00774900 + 8 + iVar10 * 0x178);
      DAT_0071e344 = *(float *)(iVar5 + 4);
      DAT_0071e348 = *(float *)(iVar5 + 8);
    }
    else {
      iVar5 = DAT_00774900 + 8 + iVar10 * 0x178;
      local_1b0 = *(float *)(DAT_00774900 + 8 + iVar10 * 0x178);
      local_1ac = *(float *)(iVar5 + 4);
      local_1a8 = *(float *)(iVar5 + 8);
      DAT_0071e340 = local_1b0 -
                     *(float *)(DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8);
      iVar5 = DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8;
      DAT_0071e344 = local_1ac - *(float *)(iVar5 + 4);
      DAT_0071e348 = local_1a8 - *(float *)(iVar5 + 8);
      local_198 = DAT_0071e340;
      local_194 = DAT_0071e344;
      local_190 = DAT_0071e348;
    }
  }
  local_1cc = DAT_0071e340;
  iVar10 = iVar10 * 0x178;
  local_1a0 = DAT_0071e344;
  pfVar6 = (float *)(iVar10 + 0x14 + DAT_00774900);
  pfVar8 = local_c0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_19c = DAT_0071e348;
  local_1a4 = DAT_0071e340;
  pfVar6 = (float *)FUN_004bda20(&local_1bc,local_c0);
  local_198 = *pfVar6;
  local_194 = pfVar6[1];
  local_190 = pfVar6[2];
  pfVar6 = (float *)FUN_004bda60(&local_1bc,(int)local_c0);
  local_1b0 = *pfVar6;
  local_1ac = pfVar6[1];
  local_1a8 = pfVar6[2];
  pfVar6 = (float *)FUN_004bdaa0(&local_1bc,(int)local_c0);
  local_18c = *pfVar6;
  local_188 = pfVar6[1];
  local_1c8 = local_1a0;
  local_184[0] = pfVar6[2];
  FUN_004aa1d0(0x76d660);
  fVar3 = DAT_005ef394;
  lVar13 = __ftol();
  uVar7 = (uint)lVar13;
  iVar5 = FUN_004dd120(0x49);
  if (iVar5 != 0) {
    local_1b8 = local_188 * fVar3;
    local_1b4 = local_184[0] * fVar3;
    local_1cc = local_1a4 + local_18c * fVar3;
    local_1c8 = local_1a0 + local_1b8;
    local_1d0 = local_19c + local_1b4;
  }
  iVar5 = FUN_004dd120(0x4a);
  if (iVar5 != 0) {
    fVar2 = -fVar3;
    local_1bc = local_198 * fVar2;
    local_1b8 = local_194 * fVar2;
    local_1cc = local_1bc + local_1a4;
    local_1c8 = local_1b8 + local_1a0;
    local_1d0 = fVar2 * local_190 + local_19c;
  }
  iVar5 = FUN_004dd120(0x4b);
  if (iVar5 != 0) {
    fVar2 = -fVar3;
    local_1bc = local_18c * fVar2;
    local_1b8 = local_188 * fVar2;
    local_1cc = local_1bc + local_1a4;
    local_1c8 = local_1b8 + local_1a0;
    local_1d0 = fVar2 * local_184[0] + local_19c;
  }
  iVar5 = FUN_004dd120(0x4c);
  if (iVar5 != 0) {
    local_1b8 = local_194 * fVar3;
    local_1b4 = local_190 * fVar3;
    local_1cc = local_198 * fVar3 + local_1a4;
    local_1c8 = local_1b8 + local_1a0;
    local_1d0 = local_1b4 + local_19c;
  }
  iVar5 = FUN_004dd120(0x41);
  if (iVar5 != 0) {
    local_1b8 = local_1ac * fVar3;
    local_1b4 = local_1a8 * fVar3;
    local_1cc = local_1b0 * fVar3 + local_1a4;
    local_1c8 = local_1b8 + local_1a0;
    local_1d0 = local_1b4 + local_19c;
  }
  iVar5 = FUN_004dd120(0x5a);
  if (iVar5 != 0) {
    fVar3 = -fVar3;
    local_1bc = local_1b0 * fVar3;
    local_1b8 = local_1ac * fVar3;
    local_1cc = local_1bc + local_1a4;
    local_1c8 = local_1b8 + local_1a0;
    local_1d0 = fVar3 * local_1a8 + local_19c;
  }
  iVar5 = FUN_004dd120(0x21);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd8d0(afStack_144 + 1,uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.210999e-39;
    FUN_004b84a0(iVar10 + DAT_00774900);
  }
  iVar5 = FUN_004dd120(0x22);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd8d0(afStack_144 + 1,-uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.211164e-39;
    FUN_004b84a0(iVar10 + DAT_00774900);
  }
  iVar5 = FUN_004dd120(0x24);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd940(afStack_144 + 1,uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.211323e-39;
    FUN_004b84a0(DAT_00774900 + iVar10);
  }
  iVar5 = FUN_004dd120(0x23);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd940(afStack_144 + 1,-uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.211487e-39;
    FUN_004b84a0(DAT_00774900 + iVar10);
  }
  iVar5 = FUN_004dd120(0x2d);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd9b0(afStack_144 + 1,uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.211645e-39;
    FUN_004b84a0(iVar10 + DAT_00774900);
  }
  iVar5 = FUN_004dd120(0x2e);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_004bd9b0(afStack_144 + 1,-uVar7);
    pfVar8 = local_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar8 = (float *)FUN_004bdcc0(afStack_144 + 1,local_c0,local_100);
    pfVar6 = local_184;
    pfVar11 = pfVar8;
    for (iVar5 = 0x10; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar11;
      pfVar11 = pfVar11 + 1;
    }
    pfVar6 = afStackY_22c + 1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar6 = pfVar6 + 1;
    }
    afStackY_22c[0] = 6.211808e-39;
    FUN_004b84a0(iVar10 + DAT_00774900);
  }
  piVar9 = (int *)FUN_0046a630();
  pfVar6 = (float *)FUN_00470860(piVar9);
  local_1b4 = *pfVar6;
  local_1b0 = pfVar6[1];
  local_1ac = pfVar6[2];
  fVar12 = FUN_004aa1d0(0x76d660);
  local_1b4 = (float)(fVar12 * (float10)3000.0 * (float10)local_1b4);
  fVar12 = FUN_004aa1d0(0x76d660);
  if ((local_1b4 != 0.0) || (fVar12 * (float10)1400.0 * (float10)local_1b0 != (float10)0.0)) {
    lVar13 = __ftol();
    pfVar6 = (float *)FUN_004bd8d0(afStack_84,(uint)lVar13);
    pfVar8 = afStack_144;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    lVar13 = __ftol();
    pfVar6 = (float *)FUN_004bd940(afStack_84,(uint)lVar13);
    pfVar8 = afStack_44;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar6 = (float *)FUN_004bdcc0(afStack_84,afStack_144,afStack_44);
    pfVar8 = local_184;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStackY_218 = 0x43a507;
    pfVar6 = (float *)FUN_004bdcc0(afStack_84,&fStack_c4,local_184);
    pfVar8 = pfVar6;
    pfVar11 = local_184;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    pfVar8 = afStackY_22c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    FUN_004b84a0(iVar10 + DAT_00774900);
  }
  DAT_0071e340 = local_1d0;
  DAT_0071e344 = local_1cc;
  DAT_0071e348 = local_1c8;
  if (DAT_005ef8e4 != 0) {
    local_1d0 = local_1d0 + *(float *)(DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8);
    iVar5 = DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8;
    local_1cc = local_1cc + *(float *)(iVar5 + 4);
    local_1c8 = local_1c8 + *(float *)(iVar5 + 8);
  }
  FUN_004b8450((void *)(iVar10 + DAT_00774900),local_1d0,local_1cc,local_1c8);
  iVar5 = FUN_004dd120(0x52);
  if (iVar5 != 0) {
    pfVar6 = (float *)FUN_00437f00(afStack_84);
    pfVar8 = local_184;
    for (iVar5 = 0x10; fVar4 = fStack_14c, fVar2 = fStack_150, fVar3 = fStack_154, iVar5 != 0;
        iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    fStack_154 = 0.0;
    fStack_150 = 0.0;
    fStack_14c = 0.0;
    if (DAT_005ef8e4 == 0) {
      DAT_0071e340 = fVar3;
      DAT_0071e344 = fVar2;
      DAT_0071e348 = fVar4;
    }
    else {
      DAT_0071e340 = fVar3 - *(float *)(DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8);
      iVar5 = DAT_00795e80 + DAT_0071e34c + 0x50 + DAT_0071e34c * 0xa8;
      DAT_0071e344 = fVar2 - *(float *)(iVar5 + 4);
      DAT_0071e348 = fVar4 - *(float *)(iVar5 + 8);
    }
    pfVar6 = local_184;
    pfVar8 = afStackY_22c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    FUN_004b84a0(iVar10 + DAT_00774900);
    FUN_004b8450((void *)(iVar10 + DAT_00774900),fVar3,fVar2,fVar4);
  }
  iVar5 = FUN_004dd120(0x54);
  if (iVar5 != 0) {
    pfVar6 = (float *)(iVar10 + 0x14 + DAT_00774900);
    pfVar8 = local_184;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    puVar1 = (undefined4 *)(iVar10 + 8 + DAT_00774900);
    fStack_154 = (float)*puVar1;
    fStack_14c = (float)puVar1[2];
    fStack_150 = (float)puVar1[1];
    pfVar6 = local_184;
    pfVar8 = afStackY_22c;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    FUN_00438150();
  }
  return;
}


