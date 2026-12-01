
/* ==== FUN_00542981 @ 00542981 ==== 
 * signature: undefined __thiscall FUN_00542981(void * this, double * param_1)
 * body: 00542981-0054298f
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00542981(void *this,double *param_1)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  char cVar9;
  double *pdVar10;
  double *pdVar11;
  byte *pbVar12;
  int iVar13;
  uint *puVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  byte *pbVar21;
  double *pdVar22;
  short *psVar23;
  float10 fVar24;
  float10 fVar25;
  double adStack_7fc [16];
  double adStack_77c [4];
  double adStack_75c [9];
  undefined4 auStack_714 [6];
  double adStack_6fc [36];
  double adStack_5dc [12];
  double adStack_57c [12];
  double adStack_51c [2];
  undefined4 auStack_50c [20];
  double adStack_4bc [12];
  double adStack_45c [12];
  undefined8 uStack_3fc;
  double adStack_3f4 [11];
  double adStack_39c [12];
  float afStack_33c [4];
  float afStack_32c [4];
  float afStack_31c [4];
  float afStack_30c [4];
  double dStack_2fc;
  double dStack_2f4;
  double dStack_2ec;
  double dStack_2dc;
  double dStack_2d4;
  double dStack_2cc;
  double adStack_2bc [2];
  float afStack_2ac [4];
  float afStack_29c [4];
  float afStack_28c [4];
  double adStack_27c [2];
  float afStack_26c [4];
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  double adStack_21c [2];
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  double adStack_1fc [2];
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  double adStack_1dc [2];
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  double adStack_1bc [2];
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  int *piStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  undefined8 uStack_178;
  uint uStack_170;
  uint uStack_16c;
  undefined1 *puStack_168;
  undefined1 *puStack_164;
  double *pdStack_160;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  double adStack_138 [4];
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float afStack_108 [4];
  int iStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  double adStack_e4 [4];
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 uStack_b4;
  double dStack_ac;
  double dStack_a4;
  double dStack_9c;
  undefined8 uStack_94;
  double dStack_8c;
  undefined8 uStack_84;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  float afStack_60 [4];
  double *pdStack_50;
  double *pdStack_4c;
  double *pdStack_48;
  undefined8 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  float *pfStack_2c;
  byte *pbStack_28;
  double dStack_24;
  byte *pbStack_1c;
  float afStack_18 [2];
  undefined8 uStack_10;
  byte *pbStack_8;
  
  fStack_40 = (float)*param_1;
  if (*(int *)((int)this + 0xf0) == 0) {
    pbVar12 = (byte *)0x0;
  }
  else {
    pbVar12 = *(byte **)(*(int *)((int)this + 0xf0) + 0xa4);
  }
  if (*(int *)((int)this + 0x178) == 0) {
    pbVar21 = (byte *)0x0;
  }
  else {
    pbVar21 = *(byte **)(*(int *)((int)this + 0x178) + 0xa4);
  }
  piStack_19c = this;
  pbStack_28 = pbVar21;
  pbStack_1c = pbVar12;
  FUN_00402d50(adStack_7fc,0x20,3,FUN_004a4e30);
  FUN_00530fc0((undefined4 *)adStack_7fc);
  pdStack_4c = (double *)(pbVar12 + 0x128);
  if (pbVar12 == (byte *)0x0) {
    pdStack_4c = adStack_7fc;
  }
  pdVar10 = (double *)(pbVar21 + 0x128);
  if (pbVar21 == (byte *)0x0) {
    pdVar10 = adStack_7fc;
  }
  puStack_74 = (undefined4 *)((int)this + 0x70);
  pdStack_50 = pdVar10;
  FUN_00531fb0(puStack_74,pdStack_4c,adStack_4bc);
  FUN_00531d80(adStack_4bc,pdVar10,adStack_75c);
  pdVar10 = *(double **)((int)this + 0xf4);
  if (pdVar10 == (double *)0x0) {
    pdVar10 = adStack_39c;
    puVar19 = puStack_74;
    pdVar11 = adStack_39c;
    for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
      *(undefined4 *)pdVar11 = *puVar19;
      puVar19 = puVar19 + 1;
      pdVar11 = (double *)((int)pdVar11 + 4);
    }
  }
  pdVar11 = *(double **)((int)this + 0x17c);
  pdVar22 = adStack_57c;
  for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
    *(undefined4 *)pdVar22 = *(undefined4 *)pdVar10;
    pdVar10 = (double *)((int)pdVar10 + 4);
    pdVar22 = (double *)((int)pdVar22 + 4);
  }
  if (pdVar11 == (double *)0x0) {
    pdVar11 = adStack_39c;
    puVar19 = (undefined4 *)((int)this + 0xf8);
    pdVar10 = adStack_39c;
    for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
      *(undefined4 *)pdVar10 = *puVar19;
      puVar19 = puVar19 + 1;
      pdVar10 = (double *)((int)pdVar10 + 4);
    }
  }
  bVar2 = *(byte *)((int)this + 0x189);
  bVar3 = *(byte *)((int)this + 0x187);
  pdVar10 = adStack_51c;
  for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
    *(undefined4 *)pdVar10 = *(undefined4 *)pdVar11;
    pdVar11 = (double *)((int)pdVar11 + 4);
    pdVar10 = (double *)((int)pdVar10 + 4);
  }
  pdStack_48 = adStack_57c;
  if ((uint)bVar2 + (uint)bVar3 == 1) {
    pdStack_48 = adStack_6fc + 0x18;
    FUN_00531c10(adStack_1bc,adStack_51c + *(char *)((int)this + 0x183) * 4);
    pdVar10 = pdStack_50;
    FUN_005325d0(pdStack_50,adStack_1bc,adStack_21c);
    pdVar11 = pdStack_4c;
    FUN_00532640(pdStack_4c,adStack_21c,adStack_e4);
    FUN_00531c10(&uStack_b4,adStack_57c + *(char *)((int)this + 0x183) * 4);
    FUN_0052fb90(adStack_27c,adStack_e4,(double *)&uStack_b4);
    uStack_94 = uStack_b4 + adStack_e4[0];
    dStack_8c = dStack_ac + adStack_e4[1];
    uStack_84 = dStack_a4 + adStack_e4[2];
    FUN_00531320(adStack_6fc + 0x18,(undefined4 *)&uStack_94,(int)*(char *)((int)this + 0x183));
    FUN_005320f0(adStack_6fc + 0x18);
    FUN_00531fb0(adStack_6fc + 0x18,pdVar11,adStack_5dc);
    FUN_00531d80(adStack_5dc,pdVar10,adStack_45c);
    FUN_005325d0(adStack_57c,adStack_27c,adStack_138);
    uStack_10 = adStack_138[*(char *)((int)this + 0x185)];
    dStack_24 = adStack_138[*(char *)((int)this + 0x184)];
    FUN_005325d0(pdVar11,adStack_27c,adStack_1dc);
    FUN_00532640(pdVar10,adStack_1dc,adStack_1fc);
    FUN_005325d0(adStack_51c,adStack_1fc,adStack_2bc);
    iVar16 = (int)*(char *)((int)this + 0x184);
    iVar18 = (int)*(char *)((int)this + 0x185);
    fVar24 = (float10)fpatan((float10)adStack_2bc[iVar16],(float10)adStack_2bc[iVar18]);
    fVar25 = (float10)fpatan((float10)dStack_24,(float10)uStack_10);
    fVar24 = fVar24 - fVar25;
    if ((float10)3.141592653589793 < fVar24) {
      fVar24 = fVar24 - (float10)6.283185307179586;
    }
    if (fVar24 < (float10)-3.141592653589793) {
      fVar24 = fVar24 + (float10)6.283185307179586;
    }
    (&uStack_94)[*(char *)((int)this + 0x183)] = (double)fVar24;
    *(undefined4 *)(&uStack_94 + iVar16) = 0;
    *(undefined4 *)((int)&uStack_94 + iVar16 * 8 + 4) = 0;
    *(undefined4 *)(&uStack_94 + iVar18) = 0;
    *(undefined4 *)((int)&uStack_94 + iVar18 * 8 + 4) = 0;
  }
  else {
    FUN_00531fb0(adStack_57c,pdStack_4c,adStack_5dc);
    FUN_00531d80(adStack_5dc,pdStack_50,adStack_45c);
    pdVar11 = pdStack_4c;
    pdVar10 = pdStack_50;
  }
  iVar16 = (uint)*(byte *)((int)this + 0x187) + (uint)*(byte *)((int)this + 0x189);
  if (iVar16 == 3) {
    FUN_00531fb0(adStack_45c,adStack_51c,adStack_39c);
    FUN_0052e620(&uStack_b4,adStack_39c);
    dVar6 = dStack_a4 * dStack_a4 * dStack_a4;
    dVar7 = dStack_ac * dStack_ac * dStack_ac;
    pbStack_8 = (byte *)(float)uStack_b4;
    pfStack_2c = (float *)((float)pbStack_8 * (float)pbStack_8);
    puStack_44 = (undefined8 *)((float)pfStack_2c * (float)pbStack_8);
    uStack_94 = (double)((float)pbStack_8 + (float)pbStack_8 +
                        (float)puStack_44 * 0.24 + (float)puStack_44 * (float)pfStack_2c * 0.58);
    dStack_8c = dStack_ac + dStack_ac +
                dVar7 * 0.23999999463558197 + dVar7 * dStack_ac * dStack_ac * 0.5799999833106995;
    uStack_84 = dStack_a4 + dStack_a4 +
                dVar6 * 0.23999999463558197 + dVar6 * dStack_a4 * dStack_a4 * 0.5799999833106995;
    if (dStack_9c < 0.0) {
      dStack_8c = dStack_8c * -1.0;
      uStack_84 = uStack_84 * -1.0;
      uStack_94 = uStack_94 * -1.0;
      dStack_24 = uStack_84;
    }
  }
  else if (iVar16 == 2) {
    FUN_00531fb0(adStack_45c,adStack_51c,adStack_39c);
    iVar16 = (int)*(char *)((int)this + 0x185);
    cVar9 = *(char *)((int)this + 0x184);
    uStack_b4 = adStack_39c[iVar16];
    dStack_ac = adStack_39c[iVar16 + 4];
    dStack_a4 = adStack_39c[iVar16 + 8];
    uStack_94 = (double)((ulonglong)uStack_94 & 0xffffffff00000000);
    fVar24 = (float10)fpatan((float10)(double)(&uStack_b4)[cVar9],
                             (float10)(double)(&uStack_b4)[iVar16]);
    cVar4 = *(char *)((int)this + 0x183);
    uStack_94 = 0.0;
    dStack_8c = 0.0;
    uStack_84 = 0.0;
    (&uStack_94)[cVar4] = (double)-fVar24;
    fVar24 = (float10)fpatan((float10)(double)(&uStack_b4)[cVar4],
                             (float10)(double)(&uStack_b4)[iVar16]);
    (&uStack_94)[cVar9] = (double)fVar24;
  }
  else if (iVar16 == 0) {
    uStack_94 = 0.0;
    dStack_8c = 0.0;
    uStack_84 = 0.0;
  }
  uStack_23c = 0;
  uStack_238 = 0;
  uStack_234 = 0;
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  FUN_00532250(puStack_74,(double *)&uStack_23c,&fStack_148);
  FUN_00532250((void *)((int)this + 0xf8),(double *)&uStack_23c,&fStack_158);
  FUN_005324d0(pdVar11,&fStack_148,&dStack_2dc);
  FUN_005324d0(pdVar10,&fStack_158,&dStack_2fc);
  FUN_005322c0(pdVar10,&dStack_2dc,adStack_77c);
  pbVar12 = pbStack_1c;
  dStack_24 = param_1[1];
  if (pbStack_1c == (byte *)0x0) {
    fStack_f4 = 0.0;
    fStack_f0 = 0.0;
    fStack_ec = 0.0;
  }
  else {
    FUN_00526360(pbStack_1c,&fStack_148,(float *)(pbStack_1c + 0xa4),(float *)(pbStack_1c + 0x94),
                 &fStack_f4);
  }
  if (pbStack_28 == (byte *)0x0) {
    fStack_188 = 0.0;
    fStack_184 = 0.0;
    fStack_180 = 0.0;
  }
  else {
    FUN_00526360(pbStack_28,&fStack_158,(float *)(pbStack_28 + 0xa4),(float *)(pbStack_28 + 0x94),
                 &fStack_188);
  }
  FUN_00532570(adStack_4bc,&fStack_f4,&fStack_198);
  FUN_00532570(adStack_4bc,&fStack_188,&fStack_118);
  uStack_b4 = dStack_2fc - dStack_2dc;
  dStack_ac = dStack_2f4 - dStack_2d4;
  dStack_a4 = dStack_2ec - dStack_2cc;
  FUN_005325d0(adStack_4bc,(double *)&uStack_b4,adStack_138);
  iVar16 = 0;
  adStack_e4[0] = (double)(fStack_118 - fStack_198);
  adStack_e4[1] = (double)(fStack_114 - fStack_194);
  adStack_e4[2] = (double)(fStack_110 - fStack_190);
  dVar6 = (double)fStack_40;
  uStack_10 = dVar6 * (double)(fStack_114 - fStack_194) + adStack_138[1];
  dStack_ac = uStack_10;
  puVar14 = (uint *)((int)this + 0x1c);
  uStack_34 = dVar6 * (double)(fStack_110 - fStack_190) + adStack_138[2];
  dStack_a4 = uStack_34;
  uStack_b4 = (double)(fStack_118 - fStack_198) * dVar6 + adStack_138[0];
  do {
    uVar17 = *puVar14;
    if ((uVar17 & 2) != 0) {
      if ((float)puVar14[6] <= (float)*(double *)((int)&uStack_b4 + iVar16)) {
        if ((float)puVar14[0xc] < (float)*(double *)((int)&uStack_b4 + iVar16)) {
          fVar1 = (float)puVar14[0xc];
          goto LAB_005431d2;
        }
        uVar17 = uVar17 & 0xfffffffe;
      }
      else {
        fVar1 = (float)puVar14[6];
LAB_005431d2:
        uVar17 = uVar17 | 1;
        *(double *)((int)&uStack_b4 + iVar16) =
             (double)(fStack_40 * (float)*(double *)((int)adStack_e4 + iVar16) +
                     ((float)*(double *)((int)adStack_138 + iVar16) - fVar1) *
                     *(float *)((int)this + 100));
      }
      *puVar14 = uVar17;
    }
    iVar16 = iVar16 + 8;
    puVar14 = puVar14 + 1;
  } while (iVar16 < 0x18);
  fVar1 = -*(float *)((int)this + 0x18) * (float)dStack_24;
  uStack_10 = (double)(fVar1 * (float)dStack_ac);
  dStack_ac = uStack_10;
  uStack_34 = (double)(fVar1 * (float)dStack_a4);
  dStack_a4 = uStack_34;
  uStack_b4 = (double)((float)uStack_b4 * fVar1);
  if (pbVar12 == (byte *)0x0) {
    uStack_70._0_4_ = 0.0;
    uStack_70._4_4_ = 0.0;
    uStack_68 = (double)((ulonglong)uStack_68 & 0xffffffff00000000);
  }
  else {
    FUN_00532570(pdStack_48,(float *)(pbVar12 + 0x94),(float *)&uStack_70);
  }
  if (pbStack_28 == (byte *)0x0) {
    fVar1 = 0.0;
    fStack_c0 = 0.0;
    fStack_bc = 0.0;
  }
  else {
    FUN_00532570(adStack_45c,(float *)(pbStack_28 + 0x94),&fStack_c4);
    fVar1 = fStack_c4;
  }
  iVar16 = 0;
  adStack_138[0] = (double)(fVar1 - (float)uStack_70);
  adStack_138[1] = (double)(fStack_c0 - uStack_70._4_4_);
  adStack_138[2] = (double)(fStack_bc - (float)uStack_68);
  dVar6 = (double)fStack_40;
  uStack_10 = dVar6 * (double)(fStack_c0 - uStack_70._4_4_) + dStack_8c;
  adStack_e4[1] = uStack_10;
  uStack_34 = dVar6 * (double)(fStack_bc - (float)uStack_68) + uStack_84;
  adStack_e4[2] = uStack_34;
  puVar14 = (uint *)((int)this + 0x28);
  adStack_e4[0] = (double)(fVar1 - (float)uStack_70) * dVar6 + uStack_94;
  do {
    uVar17 = *puVar14;
    if ((uVar17 & 2) != 0) {
      if ((float)puVar14[6] <= (float)*(double *)((int)adStack_e4 + iVar16)) {
        if ((float)puVar14[0xc] < (float)*(double *)((int)adStack_e4 + iVar16)) {
          fVar1 = (float)puVar14[0xc];
          goto LAB_00543392;
        }
        uVar17 = uVar17 & 0xfffffffe;
      }
      else {
        fVar1 = (float)puVar14[6];
LAB_00543392:
        uVar17 = uVar17 | 1;
        *(double *)((int)adStack_e4 + iVar16) =
             (double)(fStack_40 * (float)*(double *)((int)adStack_138 + iVar16) +
                     ((float)*(double *)((int)&uStack_94 + iVar16) - fVar1) *
                     *(float *)((int)this + 100));
      }
      *puVar14 = uVar17;
    }
    iVar16 = iVar16 + 8;
    puVar14 = puVar14 + 1;
  } while (iVar16 < 0x18);
  fVar1 = -*(float *)((int)this + 0x18) * (float)dStack_24;
  *(undefined1 *)((int)this + 0x18a) = 0;
  iVar16 = 6;
  uStack_34 = (double)(fVar1 * (float)adStack_e4[1]);
  adStack_e4[1] = (double)(fVar1 * (float)adStack_e4[1]);
  uStack_68 = (double)(fVar1 * (float)adStack_e4[2]);
  adStack_e4[2] = (double)(fVar1 * (float)adStack_e4[2]);
  pbVar12 = (byte *)((int)this + 0x1c);
  adStack_e4[0] = (double)((float)adStack_e4[0] * fVar1);
  do {
    bVar2 = *pbVar12;
    pbVar12 = pbVar12 + 4;
    iVar16 = iVar16 + -1;
    *(byte *)((int)this + 0x18a) = *(char *)((int)this + 0x18a) + (bVar2 & 1);
  } while (iVar16 != 0);
  if (*(char *)((int)this + 0x187) == '\x01') {
    iVar16 = (int)*(char *)((int)this + 0x183);
    dStack_8c = adStack_51c[iVar16 * 4 + 1];
    uVar5 = auStack_50c[iVar16 * 8];
    uStack_10._4_4_ = (int)((ulonglong)uStack_10 >> 0x20);
    uStack_10 = (double)CONCAT44(uStack_10._4_4_,uVar5);
    uStack_94 = adStack_51c[iVar16 * 4];
    uStack_10 = (double)CONCAT44(auStack_50c[iVar16 * 8 + 1],uVar5);
    uStack_84 = (double)CONCAT44(auStack_50c[iVar16 * 8 + 1],uVar5);
    FUN_005325d0(pdStack_50,(double *)&uStack_94,adStack_27c);
    FUN_00532640(pdStack_4c,adStack_27c,adStack_138);
    iVar16 = (int)*(char *)((int)this + 0x183);
    if ((float)((float10)adStack_57c[iVar16 * 4] * (float10)adStack_138[0] +
               (float10)adStack_138[1] * (float10)adStack_57c[iVar16 * 4 + 1] +
               (float10)adStack_138[2] * (float10)adStack_57c[iVar16 * 4 + 2]) < 1.0) {
      fVar24 = (float10)FUN_005a7b90();
    }
    else {
      fVar24 = (float10)0.0;
    }
    fVar24 = (float10)3.141592653589793 - ABS(fVar24);
    if (fVar24 < (float10)1.0) {
      adStack_e4[2] = (double)((float10)uStack_68 * fVar24);
      adStack_e4[0] = (double)((float10)adStack_e4[0] * fVar24);
      adStack_e4[1] = (double)((float10)uStack_34 * fVar24);
      uStack_10 = adStack_e4[2];
    }
  }
  pbVar12 = (byte *)((int)this + 0x1c);
  pfVar15 = afStack_18;
  iVar16 = 0;
  do {
    if ((*pbVar12 & 1) != 0) {
      afStack_18[0] = 0.0;
      afStack_18[1] = 0.0;
      uStack_10 = (double)((ulonglong)uStack_10 & 0xffffffff00000000);
      *pfVar15 = 1.0;
      fStack_188 = -afStack_18[0];
      fStack_184 = -afStack_18[1];
      fStack_180 = -(float)uStack_10;
      FUN_005326b0(puStack_74,afStack_18,afStack_26c);
      FUN_005326b0(adStack_75c,&fStack_188,(float *)&uStack_84);
      FUN_005326b0(adStack_4bc,afStack_18,afStack_2ac);
      FUN_005326b0(adStack_4bc,&fStack_188,(float *)(adStack_138 + 2));
      if ((pbStack_1c == (byte *)0x0) || ((*pbStack_1c & 0xc) != 0)) {
        fStack_3c = 0.0;
        uStack_38 = 0.0;
        uStack_34 = (double)((ulonglong)uStack_34 & 0xffffffff00000000);
        fStack_c4 = 0.0;
        fStack_c0 = 0.0;
        fStack_bc = 0.0;
      }
      else {
        FUN_005274b0(pbStack_1c,&fStack_148,afStack_26c,afStack_2ac,&fStack_3c,&fStack_c4);
      }
      if ((pbStack_28 == (byte *)0x0) || ((*pbStack_28 & 0xc) != 0)) {
        uStack_70._0_4_ = 0.0;
        uStack_70._4_4_ = 0.0;
        uStack_68 = (double)((ulonglong)uStack_68 & 0xffffffff00000000);
        fStack_f4 = 0.0;
        fStack_f0 = 0.0;
        fStack_ec = 0.0;
      }
      else {
        FUN_005274b0(pbStack_28,&fStack_158,(float *)&uStack_84,(float *)(adStack_138 + 2),
                     (float *)&uStack_70,&fStack_f4);
      }
      if (pbStack_1c == (byte *)0x0) {
        fStack_198 = 0.0;
        fStack_194 = 0.0;
        fStack_190 = 0.0;
      }
      else {
        FUN_00526360(pbStack_1c,&fStack_148,&fStack_3c,&fStack_c4,&fStack_198);
      }
      if (pbStack_28 == (byte *)0x0) {
        fStack_118 = 0.0;
        fStack_114 = 0.0;
        fStack_110 = 0.0;
      }
      else {
        FUN_00526360(pbStack_28,&fStack_158,(float *)&uStack_70,&fStack_f4,&fStack_118);
      }
      FUN_00532570(adStack_4bc,&fStack_198,&fStack_1cc);
      FUN_00532570(adStack_4bc,&fStack_118,&fStack_1ec);
      *(double *)((int)&uStack_3fc + iVar16) = (double)(fStack_1ec - fStack_1cc);
      *(double *)((int)adStack_3f4 + iVar16) = (double)(fStack_1e8 - fStack_1c8);
      *(double *)((int)adStack_3f4 + iVar16 + 8) = (double)(fStack_1e4 - fStack_1c4);
      FUN_00532570(pdStack_48,&fStack_c4,&fStack_1ac);
      FUN_00532570(adStack_45c,&fStack_f4,&fStack_20c);
      *(double *)((int)adStack_6fc + iVar16) = (double)(fStack_20c - fStack_1ac);
      *(double *)((int)adStack_6fc + iVar16 + 8) = (double)(fStack_208 - fStack_1a8);
      *(double *)((int)adStack_6fc + iVar16 + 0x10) = (double)(fStack_204 - fStack_1a4);
    }
    iVar16 = iVar16 + 0x20;
    pbVar12 = pbVar12 + 4;
    pfVar15 = pfVar15 + 1;
  } while (iVar16 < 0x60);
  param_1 = (double *)&uStack_70;
  pfStack_2c = (float *)((int)this + 0x28);
  iVar16 = 0;
  do {
    if ((*(byte *)pfStack_2c & 1) != 0) {
      uStack_70._0_4_ = 0.0;
      uStack_70._4_4_ = 0.0;
      uStack_68 = (double)((ulonglong)uStack_68 & 0xffffffff00000000);
      *(undefined4 *)param_1 = 0x3f800000;
      fStack_1ac = -(float)uStack_70;
      fStack_1a8 = -uStack_70._4_4_;
      fStack_1a4 = -(float)uStack_68;
      FUN_005326b0(pdStack_48,(float *)&uStack_70,(float *)&uStack_84);
      FUN_005326b0(adStack_45c,&fStack_1ac,(float *)(adStack_138 + 2));
      if ((pbStack_1c == (byte *)0x0) || ((*pbStack_1c & 0xc) != 0)) {
        afStack_18[0] = 0.0;
        afStack_18[1] = 0.0;
        uStack_10 = (double)((ulonglong)uStack_10 & 0xffffffff00000000);
      }
      else {
        FUN_00527550((int)pbStack_1c,(float *)&uStack_84,1.0,afStack_18);
      }
      pbVar12 = pbStack_28;
      if ((pbStack_28 == (byte *)0x0) || ((*pbStack_28 & 0xc) != 0)) {
        fStack_3c = 0.0;
        uStack_38 = 0.0;
        uStack_34 = (double)((ulonglong)uStack_34 & 0xffffffff00000000);
      }
      else {
        FUN_00527550((int)pbStack_28,(float *)(adStack_138 + 2),1.0,&fStack_3c);
      }
      if (pbStack_1c == (byte *)0x0) {
        fStack_f4 = 0.0;
        fStack_f0 = 0.0;
        fStack_ec = 0.0;
      }
      else {
        fStack_f4 = fStack_140 * afStack_18[1] - (float)uStack_10 * fStack_144;
        fStack_f0 = (float)uStack_10 * fStack_148 - fStack_140 * afStack_18[0];
        fStack_ec = fStack_144 * afStack_18[0] - afStack_18[1] * fStack_148;
      }
      if (pbVar12 == (byte *)0x0) {
        fStack_c4 = 0.0;
        fStack_c0 = 0.0;
        fStack_bc = 0.0;
      }
      else {
        fStack_c4 = fStack_150 * uStack_38 - (float)uStack_34 * fStack_154;
        fStack_c0 = (float)uStack_34 * fStack_158 - fStack_150 * fStack_3c;
        fStack_bc = fStack_154 * fStack_3c - uStack_38 * fStack_158;
      }
      FUN_00532570(puStack_74,&fStack_f4,&fStack_1cc);
      FUN_00532570(adStack_75c,&fStack_c4,&fStack_20c);
      *(double *)((int)adStack_39c + iVar16) = (double)(fStack_20c - fStack_1cc);
      *(double *)((int)adStack_39c + iVar16 + 8) = (double)(fStack_208 - fStack_1c8);
      *(double *)((int)adStack_39c + iVar16 + 0x10) = (double)(fStack_204 - fStack_1c4);
      FUN_00532570(pdStack_48,afStack_18,&fStack_118);
      FUN_00532570(adStack_45c,&fStack_3c,&fStack_1ec);
      *(double *)((int)adStack_6fc + iVar16 + 0x60) = (double)(fStack_1ec - fStack_118);
      *(double *)((int)adStack_6fc + iVar16 + 0x68) = (double)(fStack_1e8 - fStack_114);
      *(double *)((int)adStack_6fc + iVar16 + 0x70) = (double)(fStack_1e4 - fStack_110);
    }
    iVar16 = iVar16 + 0x20;
    pfStack_2c = (float *)((int)pfStack_2c + 4);
    param_1 = (double *)((int)param_1 + 4);
  } while (iVar16 < 0x60);
  FUN_00590500((undefined4 *)&uStack_178);
  uStack_178._0_4_ = 0xe826d695;
  uStack_170 = (uint)*(byte *)((int)this + 0x18a);
  uStack_178._4_4_ = 0x3e112e0b;
  uVar17 = uStack_170 + 1 & 0xfffffffe;
  uStack_10 = (double)(CONCAT44(uStack_170 + 1,(float)uStack_10) & 0xfffffffeffffffff);
  uStack_16c = uVar17;
  FUN_005a8c60();
  puStack_168 = &stack0xfffff7f8;
  uStack_68._4_4_ = uVar17 << 3;
  FUN_005a8c60();
  pdStack_160 = (double *)&stack0xfffff7f8;
  FUN_005a8c60();
  puStack_164 = &stack0xfffff7f8;
  FUN_00590110((int)&uStack_178);
  puStack_44 = &uStack_b4;
  pfVar15 = afStack_108 + 3;
  pbVar12 = (byte *)((int)this + 0x1c);
  param_1 = (double *)0x0;
  iStack_f8 = 0;
  pfStack_2c = pfVar15;
  uStack_34 = (double)CONCAT44(pbVar12,(float)uStack_34);
  do {
    if ((*pbVar12 & 1) != 0) {
      pbVar12 = (byte *)((int)this + 0x1c);
      iVar18 = 0;
      iVar20 = (int)param_1 << 3;
      pbStack_8 = pbVar12;
      iVar16 = 0;
      do {
        iVar13 = iVar16;
        if ((*pbVar12 & 1) != 0) {
          iVar18 = iVar18 + 1;
          *(undefined4 *)(puStack_168 + iVar20) = *(undefined4 *)(&uStack_3fc + iStack_f8 + iVar13);
          *(undefined4 *)(puStack_168 + iVar20 + 4) =
               *(undefined4 *)((int)&uStack_3fc + (iStack_f8 + iVar13) * 8 + 4);
          iVar20 = iVar20 + uStack_68._4_4_;
          this = piStack_19c;
        }
        iVar16 = iVar13 + 1;
        pbVar12 = pbVar12 + 4;
        pbStack_8 = pbVar12;
      } while (iVar16 < 3);
      if (iVar16 < 6) {
        pbStack_8 = (byte *)((int)this + (iVar13 + 8) * 4);
        iVar18 = (int)(iVar18 * uStack_10._4_4_ + (int)param_1) * 8;
        do {
          if ((*pbStack_8 & 1) != 0) {
            *(undefined4 *)(puStack_168 + iVar18) = auStack_714[(iStack_f8 + iVar16) * 2];
            *(undefined4 *)(puStack_168 + iVar18 + 4) =
                 *(undefined4 *)((int)adStack_6fc + (iStack_f8 + iVar16) * 8 + -0x14);
            iVar18 = iVar18 + uStack_68._4_4_;
          }
          iVar16 = iVar16 + 1;
          pbStack_8 = pbStack_8 + 4;
        } while (iVar16 < 6);
      }
      if (iStack_f8 < 0xc) {
        uVar5 = *(undefined4 *)((int)puStack_44 + 4);
        *(undefined4 *)(puStack_164 + (int)param_1 * 8) = *(undefined4 *)puStack_44;
        *(undefined4 *)(puStack_164 + (int)param_1 * 8 + 4) = uVar5;
      }
      else {
        *(float *)(puStack_164 + (int)param_1 * 8) = *pfVar15;
        *(float *)(puStack_164 + (int)param_1 * 8 + 4) = pfVar15[1];
      }
      param_1 = (double *)((int)param_1 + 1);
    }
    iStack_f8 = iStack_f8 + 4;
    pbVar12 = (byte *)(uStack_34._4_4_ + 4);
    pfVar15 = pfVar15 + 2;
    uStack_34 = (double)CONCAT44(pbVar12,(float)uStack_34);
    puStack_44 = puStack_44 + 1;
    pfStack_2c = pfVar15;
  } while (iStack_f8 < 0x18);
  iVar16 = FUN_00590080((double *)&uStack_178);
  if (iVar16 == 0) {
    return;
  }
  iVar16 = 0;
  pfVar15 = afStack_60;
  puVar14 = (uint *)((int)this + 0x1c);
  param_1 = (double *)0x3;
  pdVar10 = pdStack_160;
  do {
    if ((*puVar14 & 1) == 0) {
      *pfVar15 = 0.0;
    }
    else {
      *pfVar15 = (float)*pdVar10;
      iVar16 = iVar16 + 1;
      pdVar10 = pdVar10 + 1;
    }
    pfVar15 = pfVar15 + 1;
    puVar14 = puVar14 + 1;
    param_1 = (double *)((int)param_1 + -1);
  } while (param_1 != (double *)0x0);
  pfVar15 = afStack_108;
  iVar18 = 3;
  pdStack_160 = pdStack_160 + iVar16;
  pbVar12 = (byte *)((int)this + 0x28);
  do {
    if ((*pbVar12 & 1) == 0) {
      *pfVar15 = 0.0;
    }
    else {
      *pfVar15 = (float)*pdStack_160;
    }
    if ((*pbVar12 & 1) != 0) {
      pdStack_160 = pdStack_160 + 1;
    }
    pfVar15 = pfVar15 + 1;
    pbVar12 = pbVar12 + 4;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  pfVar15 = *(float **)((int)this + 0x68);
  puStack_168 = (undefined1 *)0x0;
  pdStack_160 = (double *)0x0;
  puStack_164 = (undefined1 *)0x0;
  if (pfVar15 != (float *)0x0) {
    cVar9 = (char)*(int *)((int)this + 0x18c);
    if (cVar9 == '\0') {
      if (ABS(afStack_60[0]) / *pfVar15 +
          ABS(afStack_60[1]) / pfVar15[1] + ABS(afStack_60[2]) / pfVar15[2] < 3.0)
      goto LAB_00544042;
    }
    else if (cVar9 == '\x01') {
      if (((ABS(afStack_60[0]) / *pfVar15) * (ABS(afStack_60[0]) / *pfVar15) +
          (ABS(afStack_60[1]) / pfVar15[1]) * (ABS(afStack_60[1]) / pfVar15[1]) +
          (ABS(afStack_60[2]) / pfVar15[2]) * (ABS(afStack_60[2]) / pfVar15[2])) * (float)dStack_24
          * (float)dStack_24 < 1.0) goto LAB_00544042;
    }
    else if (((((cVar9 == '\x02') && (ABS(afStack_60[0]) < *pfVar15)) &&
              (ABS(afStack_60[1]) < pfVar15[1])) &&
             ((ABS(afStack_60[2]) < pfVar15[2] && (ABS(afStack_108[0]) < pfVar15[3])))) &&
            ((ABS(afStack_108[1]) < pfVar15[4] && (ABS(afStack_108[2]) < pfVar15[5]))))
    goto LAB_00544042;
    param_1 = (double *)0x3f800000;
    iVar16 = 0;
    uStack_38 = 9.18355e-41;
    uStack_34 = (double)CONCAT26(uStack_34._6_2_,0x100000002);
    psVar23 = (short *)((int)&uStack_38 + 2);
    do {
      cVar9 = (char)*(int *)((int)this + 0x18c);
      if (cVar9 == '\0') {
        fVar1 = ABS(afStack_60[1]) + ABS(afStack_60[2]);
        fVar8 = afStack_60[0];
LAB_00543f69:
        dStack_24 = (double)(ABS(fVar8) + fVar1);
      }
      else {
        if (cVar9 == '\x01') {
          fVar1 = (ABS(afStack_60[*psVar23]) + ABS(afStack_60[psVar23[1]])) * 0.41493773;
          fVar8 = afStack_60[psVar23[-1]];
          goto LAB_00543f69;
        }
        if (cVar9 == '\x02') {
          dStack_24 = (double)ABS(afStack_60[iVar16]);
          uStack_10 = (double)ABS(afStack_108[iVar16]);
        }
      }
      iVar18 = *(int *)((int)this + 0x68);
      if (*(float *)(iVar18 + iVar16 * 4) < (float)dStack_24) {
        iVar20 = *(int *)(iVar18 + 0x18 + iVar16 * 4);
        if (iVar20 == 1) {
          pdVar10 = (double *)((fStack_40 * *(float *)(iVar18 + iVar16 * 4)) / (float)dStack_24);
          if ((float)pdVar10 < (float)param_1) {
            param_1 = pdVar10;
          }
        }
        else if (iVar20 == 2) {
          if (this == (int *)0x0) {
            return;
          }
          (**(code **)(*(int *)this + 0x18))(1);
          return;
        }
      }
      if ((*(float *)(iVar18 + 0xc + iVar16 * 4) / (float)uStack_10 < 1.0) &&
         (*(int *)(iVar18 + 0x18 + iVar16 * 4) == 2)) {
        (**(code **)(*(int *)this + 0x48))(iVar16);
      }
      iVar16 = iVar16 + 1;
      psVar23 = psVar23 + 1;
    } while (iVar16 < 3);
    afStack_60[1] = afStack_60[1] * (float)param_1;
    afStack_60[2] = afStack_60[2] * (float)param_1;
    afStack_60[0] = afStack_60[0] * (float)param_1;
    afStack_108[1] = afStack_108[1] * (float)param_1;
    dStack_24 = (double)afStack_108[1];
    afStack_108[2] = afStack_108[2] * (float)param_1;
    uStack_10 = (double)afStack_108[2];
    afStack_108[0] = afStack_108[0] * (float)param_1;
  }
LAB_00544042:
  fStack_24c = -afStack_60[0];
  fStack_248 = -afStack_60[1];
  fStack_244 = -afStack_60[2];
  fStack_25c = -afStack_108[0];
  fStack_258 = -afStack_108[1];
  fStack_254 = -afStack_108[2];
  FUN_005326b0(puStack_74,afStack_60,afStack_29c);
  FUN_005326b0(adStack_75c,&fStack_24c,afStack_28c);
  FUN_00532570(pdStack_4c,afStack_29c,afStack_31c);
  FUN_00532570(pdStack_50,afStack_28c,afStack_32c);
  FUN_005326b0(pdStack_48,afStack_108,afStack_30c);
  FUN_005326b0(adStack_45c,&fStack_25c,afStack_33c);
  pbVar12 = pbStack_1c;
  if ((pbStack_1c != (byte *)0x0) && ((*pbStack_1c & 0xc) == 0)) {
    FUN_00527090(pbStack_1c,&fStack_148,afStack_29c,afStack_31c);
    FUN_005276c0(pbVar12,afStack_30c);
  }
  pbVar12 = pbStack_28;
  if ((pbStack_28 != (byte *)0x0) && ((*pbStack_28 & 0xc) == 0)) {
    FUN_00527090(pbStack_28,&fStack_158,afStack_28c,afStack_32c);
    FUN_005276c0(pbVar12,afStack_33c);
  }
  return;
}


