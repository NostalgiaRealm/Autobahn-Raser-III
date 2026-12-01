
/* ==== FUN_004d1150 @ 004d1150 ==== 
 * signature: bool __fastcall FUN_004d1150(int * param_1)
 * body: 004d1150-004d12b4;004d12b8-004d1aa5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d12b5-004d12b7
 */

bool __fastcall FUN_004d1150(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float fStack_130;
  int iStack_12c;
  float local_128;
  float local_120;
  float local_114;
  float local_100 [6];
  int local_e8;
  float local_e4;
  float local_e0 [16];
  float local_a0 [16];
  float local_60 [24];
  
  iVar13 = DAT_006096c0 / 2;
  pfVar20 = (float *)&DAT_00796224;
  pfVar15 = local_60;
  for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar16 = DAT_006096c4 / 2;
  pfVar20 = (float *)&DAT_007961e4;
  pfVar15 = local_a0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_00796330;
  pfVar15 = local_e0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar17 = 0;
  do {
    pfVar15 = local_a0;
    pfVar20 = (float *)((int)local_e0 + iVar17);
    iVar21 = 4;
    do {
      fVar1 = *pfVar20;
      pfVar18 = (float *)((int)local_60 + iVar17);
      iVar19 = 4;
      pfVar14 = pfVar15;
      do {
        fVar2 = *pfVar14;
        fVar3 = *pfVar18;
        pfVar14 = pfVar14 + 4;
        pfVar18 = pfVar18 + 1;
        iVar19 = iVar19 + -1;
        fVar1 = fVar2 * fVar3 + fVar1;
      } while (iVar19 != 0);
      *pfVar20 = fVar1;
      pfVar20 = pfVar20 + 1;
      pfVar15 = pfVar15 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    iVar17 = iVar17 + 0x10;
  } while (iVar17 < 0x40);
  pfVar20 = local_e0;
  pfVar15 = local_e0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_007961a4;
  pfVar15 = local_60;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_00796330;
  pfVar15 = local_a0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar17 = 0;
  do {
    pfVar15 = local_60;
    pfVar20 = (float *)((int)local_a0 + iVar17);
    iVar21 = 4;
    do {
      fVar1 = *pfVar20;
      pfVar18 = (float *)((int)local_e0 + iVar17);
      iVar19 = 4;
      pfVar14 = pfVar15;
      do {
        fVar2 = *pfVar18;
        fVar3 = *pfVar14;
        pfVar14 = pfVar14 + 4;
        pfVar18 = pfVar18 + 1;
        iVar19 = iVar19 + -1;
        fVar1 = fVar2 * fVar3 + fVar1;
      } while (iVar19 != 0);
      *pfVar20 = fVar1;
      pfVar20 = pfVar20 + 1;
      pfVar15 = pfVar15 + 1;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
    iVar17 = iVar17 + 0x10;
  } while (iVar17 < 0x40);
  pfVar20 = local_a0;
  pfVar15 = local_e0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  bVar12 = false;
  bVar4 = true;
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____bounding_box_was_not_in_006083ec);
  }
  pfVar20 = local_60 + 1;
  piVar22 = param_1 + 2;
  iStack_12c = 8;
  do {
    local_100[4] = (float)piVar22[-1];
    local_100[5] = (float)*piVar22;
    local_e8 = piVar22[1];
    local_e4 = 1.0;
    local_100[0] = 0.0;
    local_100[1] = 0.0;
    local_100[2] = 0.0;
    local_100[3] = 1.0;
    iVar17 = 0;
    do {
      fVar1 = 0.0;
      pfVar18 = local_100 + 4;
      pfVar15 = (float *)((int)local_e0 + iVar17);
      iVar21 = 4;
      do {
        fVar2 = *pfVar18;
        fVar3 = *pfVar15;
        pfVar15 = pfVar15 + 4;
        pfVar18 = pfVar18 + 1;
        iVar21 = iVar21 + -1;
        fVar1 = fVar2 * fVar3 + fVar1;
      } while (iVar21 != 0);
      *(float *)((int)local_100 + iVar17) = fVar1;
      iVar17 = iVar17 + 4;
    } while (iVar17 < 0x10);
    fVar1 = (float)iVar13 / local_100[3];
    local_100[4] = local_100[0];
    local_e8 = (int)local_100[2];
    local_100[5] = local_100[1];
    local_e4 = local_100[3];
    param_1[0x19] = (int)local_100[3];
    pfVar20[-1] = local_100[0] * fVar1 + (float)iVar13;
    *pfVar20 = local_100[1] * fVar1 + (float)iVar16;
    *(float *)(((int)local_60 - (int)param_1) + (int)piVar22) = local_100[2];
    if (bVar4) {
      local_128 = pfVar20[-1];
      fStack_130 = *pfVar20;
      bVar4 = false;
      local_120 = fStack_130;
      local_114 = local_128;
    }
    else {
      if (pfVar20[-1] < local_114) {
        local_114 = pfVar20[-1];
      }
      if (local_128 < pfVar20[-1]) {
        local_128 = pfVar20[-1];
      }
      if (*pfVar20 < local_120) {
        local_120 = *pfVar20;
      }
      if (fStack_130 < *pfVar20) {
        fStack_130 = *pfVar20;
      }
    }
    if (1.0 < local_100[3]) {
      bVar12 = true;
    }
    piVar22 = piVar22 + 3;
    pfVar20 = pfVar20 + 3;
    iStack_12c = iStack_12c + -1;
  } while (iStack_12c != 0);
  if (!bVar12) {
    return false;
  }
  fVar1 = fStack_130 - local_120;
  fVar2 = -local_120 * fVar1;
  fVar3 = -local_114 * (local_128 - local_114);
  if (fVar3 + fVar2 <= 0.0) {
    if (fVar3 + fVar2 == 0.0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  fVar7 = local_120 - fStack_130;
  fVar8 = -fStack_130 * fVar7;
  if (fVar8 <= 0.0) {
    if (fVar8 == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = -1.0;
    }
  }
  else {
    fVar9 = 1.0;
  }
  fVar10 = -local_128 * (local_114 - local_128);
  if (fVar10 <= 0.0) {
    if (fVar10 == 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = -1.0;
    }
  }
  else {
    dVar6 = 1.0;
  }
  if ((dVar5 == (double)fVar9) && (dVar5 == dVar6)) {
    return true;
  }
  if (fVar3 <= 0.0) {
    if (fVar3 == 0.0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  if (fVar10 + fVar8 <= 0.0) {
    if (fVar10 + fVar8 == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = -1.0;
    }
  }
  else {
    fVar9 = 1.0;
  }
  if (fVar2 <= 0.0) {
    if (fVar2 == 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = -1.0;
    }
  }
  else {
    dVar6 = 1.0;
  }
  if ((dVar5 == (double)fVar9) && (dVar5 == dVar6)) {
    return true;
  }
  fVar11 = (float)DAT_006096c4;
  fVar9 = (fVar11 - local_120) * fVar1 + fVar3;
  if (fVar9 <= 0.0) {
    if (fVar9 == 0.0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  fVar9 = (fVar11 - fStack_130) * fVar7;
  if (fVar9 <= 0.0) {
    if (fVar9 == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = -1.0;
    }
  }
  else {
    fVar9 = 1.0;
  }
  if (fVar10 <= 0.0) {
    if (fVar10 == 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = -1.0;
    }
  }
  else {
    dVar6 = 1.0;
  }
  if ((dVar5 == (double)fVar9) && (dVar5 == dVar6)) {
    return true;
  }
  if (fVar3 <= 0.0) {
    if (fVar3 == 0.0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  fVar10 = (fVar11 - fStack_130) * fVar7 + fVar10;
  if (fVar10 <= 0.0) {
    if (fVar10 == 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = -1.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  fVar1 = (fVar11 - local_120) * fVar1;
  if (fVar1 <= 0.0) {
    if (fVar1 == 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = -1.0;
    }
  }
  else {
    dVar6 = 1.0;
  }
  if ((dVar5 == (double)fVar3) && (dVar5 == dVar6)) {
    return true;
  }
  fVar1 = (float)DAT_006096c0;
  fVar2 = (fVar1 - local_114) * (local_128 - local_114) + fVar2;
  if (fVar2 <= 0.0) {
    if (fVar2 == 0.0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = -1.0;
    }
  }
  else {
    dVar5 = 1.0;
  }
  if (fVar8 <= 0.0) {
    if (fVar8 == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = -1.0;
    }
  }
  else {
    fVar2 = 1.0;
  }
  fVar3 = (fVar1 - local_128) * (local_114 - local_128);
  if (fVar3 <= 0.0) {
    if (fVar3 == 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = -1.0;
    }
  }
  else {
    dVar6 = 1.0;
  }
  if ((dVar5 == (double)fVar2) && (dVar5 == dVar6)) {
    return true;
  }
  iVar13 = FUN_004d1bc0(fVar1,0.0,local_114,local_128,local_120,fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1ab0((float)DAT_006096c0,(float)DAT_006096c4,local_114,local_128,local_120,
                        fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1bc0((float)DAT_006096c0,(float)DAT_006096c4,local_114,local_128,local_120,
                        fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1ab0(local_114,local_120,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
  if (iVar13 == 0) {
    iVar13 = FUN_004d1ab0(local_114,fStack_130,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
    if (iVar13 != 0) {
      return true;
    }
    iVar13 = FUN_004d1bc0(local_128,fStack_130,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
    if (iVar13 == 0) {
      iVar13 = FUN_004d1bc0(local_128,local_120,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
      return iVar13 != 0;
    }
    return true;
  }
  return true;
}


