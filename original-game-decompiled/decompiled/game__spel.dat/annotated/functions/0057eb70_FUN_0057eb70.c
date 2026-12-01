
/* ==== FUN_0057eb70 @ 0057eb70 ==== 
 * signature: uint __thiscall FUN_0057eb70(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 0057eb70-0057f32d
 */

/* WARNING: Type propagation algorithm not settling */

uint __thiscall
FUN_0057eb70(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,undefined4 *param_7)

{
  double *this_00;
  int *piVar1;
  bool bVar2;
  double dVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  double *pdVar12;
  double *pdVar13;
  uint *puVar14;
  undefined4 *puVar15;
  double *pdVar16;
  undefined4 *puVar17;
  uint **ppuVar18;
  uint local_224;
  int local_220;
  int *local_210;
  int *local_208;
  int *local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  int local_1f4;
  uint *local_1f0 [8];
  int local_1d0 [4];
  undefined8 local_1c0;
  double local_1a8 [3];
  undefined4 local_190;
  undefined4 local_18c;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined4 local_16c;
  int local_160 [6];
  undefined4 local_148 [2];
  double local_140 [11];
  double local_e8 [4];
  undefined1 local_c8 [16];
  double local_b8 [22];
  
  local_1d0[1] = param_2;
  local_1d0[0] = param_1;
  local_1d0[3] = param_4;
  local_1d0[2] = param_3;
  iVar4 = 0;
  local_224 = 0;
  puVar8 = local_148;
  puVar11 = &local_1c0;
  do {
    local_1f0[iVar4] = *(uint **)(local_1d0[iVar4] + 0x1c);
    puVar15 = (undefined4 *)(*(int *)(local_1d0[iVar4] + 4) + 0x98);
    puVar17 = puVar8;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar17 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar17 = puVar17 + 1;
    }
    *(undefined4 *)puVar11 = DAT_007a7568;
    *(undefined4 *)((int)puVar11 + 4) = DAT_007a756c;
    iVar4 = iVar4 + 1;
    puVar8 = puVar8 + 8;
    puVar11 = puVar11 + 1;
  } while (iVar4 < 4);
  local_210 = local_1d0;
  pdVar13 = local_140;
  iVar4 = 0;
  local_220 = 1;
  do {
    if (local_220 < 4) {
      local_204 = local_160 + iVar4;
      pdVar12 = pdVar13 + 5;
      pdVar16 = local_b8 + iVar4 * 4;
      local_1f4 = 4 - local_220;
      iVar4 = iVar4 + local_1f4;
      local_208 = local_210;
      do {
        local_208 = local_208 + 1;
        piVar1 = (int *)*local_208;
        for (piVar5 = (int *)*local_210;
            ((iVar10 = *piVar5, iVar10 == *piVar1 || (iVar10 == *(int *)piVar1[2])) ||
            (iVar10 == *(int *)piVar1[3])); piVar5 = (int *)piVar5[2]) {
        }
        puVar8 = (undefined4 *)piVar5[2];
        this_00 = pdVar16 + -2;
        *local_204 = (int)puVar8;
        *this_00 = pdVar13[-1];
        pdVar16[-1] = *pdVar13;
        *pdVar16 = pdVar13[1];
        *this_00 = pdVar12[-2] + *this_00;
        pdVar16[-1] = pdVar12[-1] + pdVar16[-1];
        *pdVar16 = *pdVar12 + *pdVar16;
        FUN_005307d0(this_00,(double *)*puVar8);
        FUN_005309a0(this_00);
        pdVar16 = pdVar16 + 4;
        local_204 = local_204 + 1;
        pdVar12 = pdVar12 + 4;
        local_1f4 = local_1f4 + -1;
      } while (local_1f4 != 0);
      local_1f4 = 0;
    }
    local_210 = local_210 + 1;
    pdVar13 = pdVar13 + 4;
    bVar2 = local_220 < 4;
    local_220 = local_220 + 1;
  } while (bVar2);
  ppuVar18 = local_1f0;
  iVar4 = 3;
  puVar11 = (undefined8 *)local_1f0[0][3];
  local_1a8[1] = (double)*puVar11;
  local_1a8[2] = (double)puVar11[1];
  local_190 = *(undefined4 *)(puVar11 + 2);
  local_18c = *(undefined4 *)((int)puVar11 + 0x14);
  puVar11 = (undefined8 *)local_1f0[0][3];
  local_180 = *puVar11;
  local_178 = puVar11[1];
  local_170 = *(undefined4 *)(puVar11 + 2);
  local_16c = *(undefined4 *)((int)puVar11 + 0x14);
  do {
    ppuVar18 = ppuVar18 + 1;
    puVar14 = *ppuVar18;
    FUN_0052ffb0(local_1a8 + 1,puVar14[3]);
    FUN_0052ff70(&local_180,puVar14[3]);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0057e3b0(&local_180,local_1a8 + 1,&local_200);
  iVar4 = *(int *)((int)this + 0x50);
  puVar14 = *(uint **)((int)this + 0x58);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    uVar6 = 0;
    puVar14[4] = 0;
    if ((((*puVar14 & local_200) != 0) && ((local_1fc & puVar14[1]) != 0)) &&
       ((puVar14[2] & local_1f8) != 0)) {
      pdVar13 = local_1a8;
      uVar6 = 8;
      pdVar16 = local_e8 + 1;
      do {
        pdVar12 = (double *)puVar14[3];
        dVar3 = pdVar16[-1] * *pdVar12 + pdVar12[1] * *pdVar16 + pdVar16[1] * pdVar12[2] +
                pdVar16[2];
        if (-1e-08 <= dVar3) {
          if (1e-08 <= dVar3) {
            uVar7 = puVar14[4] | uVar6;
LAB_0057eeef:
            puVar14[4] = uVar7;
          }
          else {
            uVar7 = puVar14[4] | uVar6 << 8;
            puVar14[4] = uVar7;
            if (((puVar14 == local_1f0[0]) || (puVar14 == local_1f0[1])) ||
               ((puVar14 == local_1f0[2] || (puVar14 == local_1f0[3])))) {
              uVar7 = (uVar6 | 0x10) << 0xc | uVar7;
              puVar14[4] = uVar7;
              if ((puVar14 == local_1f0[2]) || (puVar14 == local_1f0[3])) {
                uVar7 = uVar7 | 0x20000;
                goto LAB_0057eeef;
              }
            }
            else {
              puVar14[4] = uVar7 | uVar6;
            }
          }
        }
        else {
          if (dVar3 < -*pdVar13) {
            puVar14[4] = puVar14[4] | uVar6 << 0x14;
          }
          puVar14[4] = puVar14[4] | uVar6 << 4;
        }
        uVar6 = (int)uVar6 >> 1;
        pdVar13 = pdVar13 + -1;
        pdVar16 = pdVar16 + -4;
      } while (uVar6 != 0);
      uVar6 = puVar14[4];
      if (((uVar6 & 0x10000) == 0) && ((uVar6 & 0xf00000) == 0)) {
        pdVar13 = (double *)puVar14[3];
        iVar10 = 5;
        pdVar16 = (double *)register0x00000010;
        do {
          if (pdVar13[1] * pdVar16[-4] + pdVar16[-3] * pdVar13[2] + pdVar16[-5] * *pdVar13 +
              pdVar16[-2] < -local_1c0) goto LAB_0057ef8b;
          iVar10 = iVar10 + -1;
          pdVar16 = pdVar16 + -4;
        } while (-1 < iVar10);
        if (((byte)uVar6 & 0xf) == 0xf) {
          if (param_7 != (undefined4 *)0x0) {
            puVar8 = operator_new(8);
            *puVar8 = *param_7;
            *param_7 = puVar8;
            puVar8[1] = puVar14;
            goto LAB_0057ef8b;
          }
          uVar6 = 3;
        }
        else {
          uVar6 = 1;
        }
      }
      else {
LAB_0057ef8b:
        uVar6 = 0;
      }
    }
    if (local_224 < uVar6) {
      local_224 = uVar6;
    }
    if (1 < local_224) {
      return local_224;
    }
    puVar14 = puVar14 + 5;
  }
  do {
    if (param_5 == 0) {
      local_220 = *(int *)((int)this + 0x44) + -1;
      if (-1 < local_220) {
        puVar14 = (uint *)(*(int *)((int)this + 0x48) + 8);
        do {
          if ((((local_200 & puVar14[-1]) != 0) && ((local_1fc & *puVar14) != 0)) &&
             ((local_1f8 & puVar14[1]) != 0)) {
            uVar6 = puVar14[2];
            uVar7 = puVar14[3];
            uVar9 = *(uint *)(uVar7 + 0x10) & *(uint *)(uVar6 + 0x10);
            if (((uVar9 & 0xf0) == 0) && ((uVar9 & 0x10000) == 0)) {
              if (0 < param_6) {
                uVar9 = FUN_0057e630(3,2,1,0,uVar6,uVar7,(int)local_1d0,(int)local_148,(int)local_c8
                                     ,(int)local_160,(double *)&local_1c0,(double *)local_1f0,
                                     (int)param_7);
                if ((int)local_224 < (int)uVar9) {
                  local_224 = uVar9;
                }
                if (1 < (int)local_224) {
                  return local_224;
                }
              }
              if (1 < param_6) {
                uVar9 = FUN_0057e630(2,3,1,0,uVar6,uVar7,(int)local_1d0,(int)local_148,(int)local_c8
                                     ,(int)local_160,(double *)&local_1c0,(double *)local_1f0,
                                     (int)param_7);
                if ((int)local_224 < (int)uVar9) {
                  local_224 = uVar9;
                }
                if (1 < (int)local_224) {
                  return local_224;
                }
              }
              if (2 < param_6) {
                uVar6 = FUN_0057e630(1,3,2,0,uVar6,uVar7,(int)local_1d0,(int)local_148,(int)local_c8
                                     ,(int)local_160,(double *)&local_1c0,(double *)local_1f0,
                                     (int)param_7);
                if ((int)local_224 < (int)uVar6) {
                  local_224 = uVar6;
                }
                if (1 < (int)local_224) {
                  return local_224;
                }
              }
            }
          }
          puVar14 = puVar14 + 7;
          local_220 = local_220 + -1;
        } while (-1 < local_220);
      }
      return local_224;
    }
    puVar14 = *(uint **)(param_5 + 0x24);
    uVar6 = 0;
    puVar14[4] = 0;
    if ((((local_200 & *puVar14) != 0) && ((local_1fc & puVar14[1]) != 0)) &&
       ((local_1f8 & puVar14[2]) != 0)) {
      pdVar13 = local_1a8;
      uVar6 = 8;
      pdVar16 = local_e8 + 1;
      do {
        pdVar12 = (double *)puVar14[3];
        dVar3 = pdVar12[1] * *pdVar16 + pdVar16[1] * pdVar12[2] + pdVar16[-1] * *pdVar12 +
                pdVar16[2];
        if (-1e-08 <= dVar3) {
          if (1e-08 <= dVar3) {
            uVar7 = puVar14[4] | uVar6;
          }
          else {
            uVar7 = puVar14[4] | uVar6 << 8;
            puVar14[4] = uVar7;
            if (((puVar14 == local_1f0[0]) || (puVar14 == local_1f0[1])) ||
               ((puVar14 == local_1f0[2] || (puVar14 == local_1f0[3])))) {
              uVar7 = (uVar6 | 0x10) << 0xc | uVar7;
              puVar14[4] = uVar7;
              if ((puVar14 != local_1f0[2]) && (puVar14 != local_1f0[3])) goto LAB_0057f0c9;
              uVar7 = uVar7 | 0x20000;
            }
            else {
              uVar7 = uVar6 | uVar7;
            }
          }
          puVar14[4] = uVar7;
        }
        else {
          if (dVar3 < -*pdVar13) {
            puVar14[4] = puVar14[4] | uVar6 << 0x14;
          }
          puVar14[4] = puVar14[4] | uVar6 << 4;
        }
LAB_0057f0c9:
        uVar6 = (int)uVar6 >> 1;
        pdVar13 = pdVar13 + -1;
        pdVar16 = pdVar16 + -4;
      } while (uVar6 != 0);
      uVar6 = puVar14[4];
      if (((uVar6 & 0x10000) == 0) && ((uVar6 & 0xf00000) == 0)) {
        iVar4 = 5;
        pdVar13 = (double *)register0x00000010;
        do {
          pdVar16 = (double *)puVar14[3];
          if (pdVar16[1] * pdVar13[-4] + pdVar13[-5] * *pdVar16 + pdVar13[-3] * pdVar16[2] +
              pdVar13[-2] < -local_1c0) goto LAB_0057f161;
          iVar4 = iVar4 + -1;
          pdVar13 = pdVar13 + -4;
        } while (-1 < iVar4);
        if (((byte)uVar6 & 0xf) == 0xf) {
          if (param_7 != (undefined4 *)0x0) {
            puVar8 = operator_new(8);
            *puVar8 = *param_7;
            *param_7 = puVar8;
            puVar8[1] = puVar14;
            goto LAB_0057f161;
          }
          uVar6 = 3;
        }
        else {
          uVar6 = 1;
        }
      }
      else {
LAB_0057f161:
        uVar6 = 0;
      }
    }
    if (local_224 < uVar6) {
      local_224 = uVar6;
    }
    if (1 < local_224) {
      return local_224;
    }
    param_5 = *(int *)(param_5 + 0x28);
  } while( true );
}


