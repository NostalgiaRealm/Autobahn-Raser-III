
/* ==== FUN_004d1141 @ 004d1141 ==== 
 * signature: bool __fastcall FUN_004d1141(int * param_1)
 * body: 004d1141-004d114f
 */

bool __fastcall FUN_004d1141(int *param_1)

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
  float fStack_128;
  float fStack_120;
  float fStack_114;
  float afStack_100 [6];
  int iStack_e8;
  float fStack_e4;
  float afStack_e0 [16];
  float afStack_a0 [16];
  float afStack_60 [24];
  
  iVar13 = DAT_006096c0 / 2;
  pfVar20 = (float *)&DAT_00796224;
  pfVar15 = afStack_60;
  for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar16 = DAT_006096c4 / 2;
  pfVar20 = (float *)&DAT_007961e4;
  pfVar15 = afStack_a0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_00796330;
  pfVar15 = afStack_e0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar17 = 0;
  do {
    pfVar15 = afStack_a0;
    pfVar20 = (float *)((int)afStack_e0 + iVar17);
    iVar21 = 4;
    do {
      fVar1 = *pfVar20;
      pfVar18 = (float *)((int)afStack_60 + iVar17);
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
  pfVar20 = afStack_e0;
  pfVar15 = afStack_e0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_007961a4;
  pfVar15 = afStack_60;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  pfVar20 = (float *)&DAT_00796330;
  pfVar15 = afStack_a0;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar15 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pfVar15 = pfVar15 + 1;
  }
  iVar17 = 0;
  do {
    pfVar15 = afStack_60;
    pfVar20 = (float *)((int)afStack_a0 + iVar17);
    iVar21 = 4;
    do {
      fVar1 = *pfVar20;
      pfVar18 = (float *)((int)afStack_e0 + iVar17);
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
  pfVar20 = afStack_a0;
  pfVar15 = afStack_e0;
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
  pfVar20 = afStack_60 + 1;
  piVar22 = param_1 + 2;
  iStack_12c = 8;
  do {
    afStack_100[4] = (float)piVar22[-1];
    afStack_100[5] = (float)*piVar22;
    iStack_e8 = piVar22[1];
    fStack_e4 = 1.0;
    afStack_100[0] = 0.0;
    afStack_100[1] = 0.0;
    afStack_100[2] = 0.0;
    afStack_100[3] = 1.0;
    iVar17 = 0;
    do {
      fVar1 = 0.0;
      pfVar18 = afStack_100 + 4;
      pfVar15 = (float *)((int)afStack_e0 + iVar17);
      iVar21 = 4;
      do {
        fVar2 = *pfVar18;
        fVar3 = *pfVar15;
        pfVar15 = pfVar15 + 4;
        pfVar18 = pfVar18 + 1;
        iVar21 = iVar21 + -1;
        fVar1 = fVar2 * fVar3 + fVar1;
      } while (iVar21 != 0);
      *(float *)((int)afStack_100 + iVar17) = fVar1;
      iVar17 = iVar17 + 4;
    } while (iVar17 < 0x10);
    fVar1 = (float)iVar13 / afStack_100[3];
    afStack_100[4] = afStack_100[0];
    iStack_e8 = (int)afStack_100[2];
    afStack_100[5] = afStack_100[1];
    fStack_e4 = afStack_100[3];
    param_1[0x19] = (int)afStack_100[3];
    pfVar20[-1] = afStack_100[0] * fVar1 + (float)iVar13;
    *pfVar20 = afStack_100[1] * fVar1 + (float)iVar16;
    *(float *)(((int)afStack_60 - (int)param_1) + (int)piVar22) = afStack_100[2];
    if (bVar4) {
      fStack_128 = pfVar20[-1];
      fStack_130 = *pfVar20;
      bVar4 = false;
      fStack_120 = fStack_130;
      fStack_114 = fStack_128;
    }
    else {
      if (pfVar20[-1] < fStack_114) {
        fStack_114 = pfVar20[-1];
      }
      if (fStack_128 < pfVar20[-1]) {
        fStack_128 = pfVar20[-1];
      }
      if (*pfVar20 < fStack_120) {
        fStack_120 = *pfVar20;
      }
      if (fStack_130 < *pfVar20) {
        fStack_130 = *pfVar20;
      }
    }
    if (1.0 < afStack_100[3]) {
      bVar12 = true;
    }
    piVar22 = piVar22 + 3;
    pfVar20 = pfVar20 + 3;
    iStack_12c = iStack_12c + -1;
  } while (iStack_12c != 0);
  if (!bVar12) {
    return false;
  }
  fVar1 = fStack_130 - fStack_120;
  fVar2 = -fStack_120 * fVar1;
  fVar3 = -fStack_114 * (fStack_128 - fStack_114);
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
  fVar7 = fStack_120 - fStack_130;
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
  fVar10 = -fStack_128 * (fStack_114 - fStack_128);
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
  fVar9 = (fVar11 - fStack_120) * fVar1 + fVar3;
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
  fVar1 = (fVar11 - fStack_120) * fVar1;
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
  fVar2 = (fVar1 - fStack_114) * (fStack_128 - fStack_114) + fVar2;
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
  fVar3 = (fVar1 - fStack_128) * (fStack_114 - fStack_128);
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
  iVar13 = FUN_004d1bc0(fVar1,0.0,fStack_114,fStack_128,fStack_120,fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1ab0((float)DAT_006096c0,(float)DAT_006096c4,fStack_114,fStack_128,fStack_120,
                        fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1bc0((float)DAT_006096c0,(float)DAT_006096c4,fStack_114,fStack_128,fStack_120,
                        fStack_130);
  if (iVar13 != 0) {
    return true;
  }
  iVar13 = FUN_004d1ab0(fStack_114,fStack_120,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
  if (iVar13 == 0) {
    iVar13 = FUN_004d1ab0(fStack_114,fStack_130,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
    if (iVar13 != 0) {
      return true;
    }
    iVar13 = FUN_004d1bc0(fStack_128,fStack_130,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
    if (iVar13 == 0) {
      iVar13 = FUN_004d1bc0(fStack_128,fStack_120,0.0,(float)DAT_006096c0,0.0,(float)DAT_006096c4);
      return iVar13 != 0;
    }
    return true;
  }
  return true;
}


