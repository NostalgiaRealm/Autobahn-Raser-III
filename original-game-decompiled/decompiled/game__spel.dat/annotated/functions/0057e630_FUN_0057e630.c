
/* ==== FUN_0057e630 @ 0057e630 ==== 
 * signature: undefined4 __cdecl FUN_0057e630(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, double * param_11, double * param_12, int param_13)
 * body: 0057e630-0057eb65
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0057e630(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,double *param_11,double *param_12,int param_13)

{
  double dVar1;
  double *pdVar2;
  int *piVar3;
  double *pdVar4;
  double *pdVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  double *pdVar13;
  undefined4 *puVar14;
  byte bVar15;
  double *pdVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 local_80;
  undefined4 *local_7c;
  int local_78;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  uVar12 = *(uint *)(param_6 + 0x10) & *(uint *)(param_5 + 0x10);
  bVar15 = (byte)param_1;
  local_80 = 4;
  while( true ) {
    if ((~((int)uVar12 >> 8) & 1 << (bVar15 & 0x1f) & uVar12 & 0xf) != 0) {
      return 0;
    }
    if ((0x1111 << (bVar15 & 0x1f) & (*(uint *)(param_6 + 0x10) | *(uint *)(param_5 + 0x10))) ==
        0x11 << (bVar15 & 0x1f)) {
      pdVar13 = *(double **)(param_5 + 0xc);
      pdVar16 = (double *)(param_8 + param_1 * 0x20);
      pdVar2 = *(double **)(param_6 + 0xc);
      dVar1 = *pdVar13 * *pdVar16 + pdVar13[1] * pdVar16[1] + pdVar13[2] * pdVar16[2] + pdVar16[3];
      local_48 = *pdVar2 - *pdVar13;
      local_40 = pdVar2[1] - pdVar13[1];
      local_38 = pdVar2[2] - pdVar13[2];
      dVar8 = -(dVar1 / ((*pdVar16 * *pdVar2 + pdVar16[1] * pdVar2[1] + pdVar16[2] * pdVar2[2] +
                         pdVar16[3]) - dVar1));
      dVar1 = pdVar13[1];
      dVar9 = local_38 * dVar8 + pdVar13[2];
      *param_12 = dVar8 * local_48 + *pdVar13;
      param_12[1] = local_40 * dVar8 + dVar1;
      goto LAB_0057e84e;
    }
    uVar18 = 1 << (bVar15 + 0xc & 0x1f);
    if ((*(uint *)(param_5 + 0x10) & uVar18) != 0) {
      if ((*(uint *)(param_6 + 0x10) & 1 << (bVar15 + 8 & 0x1f)) == 0) {
        return 0;
      }
      pdVar13 = *(double **)(param_6 + 0xc);
      local_80 = 2;
      dVar1 = pdVar13[1];
      uVar6 = *(undefined4 *)(pdVar13 + 2);
      uVar7 = *(undefined4 *)((int)pdVar13 + 0x14);
      *param_12 = *pdVar13;
      param_12[1] = dVar1;
      *(undefined4 *)(param_12 + 2) = uVar6;
      *(undefined4 *)((int)param_12 + 0x14) = uVar7;
      goto LAB_0057e854;
    }
    if ((*(uint *)(param_6 + 0x10) & uVar18) != 0) {
      if ((*(uint *)(param_5 + 0x10) & 1 << (bVar15 + 8 & 0x1f)) == 0) {
        return 0;
      }
      pdVar13 = *(double **)(param_5 + 0xc);
      local_80 = 2;
      dVar1 = pdVar13[1];
      uVar6 = *(undefined4 *)(pdVar13 + 2);
      uVar7 = *(undefined4 *)((int)pdVar13 + 0x14);
      *param_12 = *pdVar13;
      param_12[1] = dVar1;
      *(undefined4 *)(param_12 + 2) = uVar6;
      *(undefined4 *)((int)param_12 + 0x14) = uVar7;
      goto LAB_0057e854;
    }
    uVar18 = 1 << (bVar15 + 8 & 0x1f);
    if ((*(uint *)(param_5 + 0x10) & uVar18) != 0) break;
    if ((*(uint *)(param_6 + 0x10) & uVar18) != 0) {
      pdVar13 = *(double **)(param_6 + 0xc);
      dVar1 = pdVar13[1];
      dVar9 = pdVar13[2];
      *param_12 = *pdVar13;
      param_12[1] = dVar1;
      goto LAB_0057e84e;
    }
    _DAT_00000000 = 0;
  }
  pdVar13 = *(double **)(param_5 + 0xc);
  dVar1 = pdVar13[1];
  dVar9 = pdVar13[2];
  *param_12 = *pdVar13;
  param_12[1] = dVar1;
LAB_0057e84e:
  param_12[2] = dVar9;
LAB_0057e854:
  pdVar13 = (double *)(param_2 * 0x20 + param_8);
  dVar1 = *pdVar13 * *param_12 + pdVar13[1] * param_12[1] + pdVar13[2] * param_12[2] + pdVar13[3];
  pdVar13 = (double *)(param_3 * 0x20 + param_8);
  dVar8 = *pdVar13 * *param_12 + pdVar13[1] * param_12[1] + pdVar13[2] * param_12[2] + pdVar13[3];
  pdVar13 = (double *)(param_4 * 0x20 + param_8);
  dVar9 = *pdVar13 * *param_12 + pdVar13[1] * param_12[1] + pdVar13[2] * param_12[2] + pdVar13[3];
  if (dVar1 < -param_11[param_2]) {
    return 0;
  }
  if (dVar8 < -param_11[param_3]) {
    return 0;
  }
  if (dVar9 < -param_11[param_4]) {
    return 0;
  }
  dVar10 = -*param_11;
  local_7c = (undefined4 *)(param_10 + 0x14);
  local_78 = 5;
  pdVar13 = (double *)(param_9 + 0xa8);
  do {
    if (*param_12 * pdVar13[-1] + param_12[2] * pdVar13[1] + param_12[1] * *pdVar13 + pdVar13[2] <
        dVar10) {
      pdVar2 = *(double **)(param_5 + 0xc);
      pdVar16 = *(double **)(param_6 + 0xc);
      if (pdVar13[-1] * *pdVar2 + pdVar2[1] * *pdVar13 + pdVar2[2] * pdVar13[1] + pdVar13[2] <
          dVar10) {
        return 0;
      }
      if (*pdVar16 * pdVar13[-1] + pdVar16[1] * *pdVar13 + pdVar16[2] * pdVar13[1] + pdVar13[2] <
          dVar10) {
        return 0;
      }
      piVar3 = (int *)*local_7c;
      pdVar4 = (double *)*piVar3;
      pdVar5 = *(double **)piVar3[2];
      local_28 = *pdVar5 - *pdVar4;
      local_20 = pdVar5[1] - pdVar4[1];
      local_18 = pdVar5[2] - pdVar4[2];
      FUN_00530820(&local_48,pdVar2,pdVar16,&local_28);
      FUN_005309a0(&local_48);
      dVar11 = local_38 * pdVar4[2] + local_40 * pdVar4[1] + local_48 * *pdVar4 + local_30;
      FUN_005aa490((byte *)s_qd2____f_00620034);
      if (dVar10 * dVar10 < ABS(dVar11)) {
        return 0;
      }
      FUN_005aa490((byte *)s_Warning__two_straights_are_close_0061ffe4);
      FUN_0057de60(param_5);
      FUN_0057de60(param_6);
      FUN_005670b0(piVar3);
    }
    local_78 = local_78 + -1;
    pdVar13 = pdVar13 + -4;
    local_7c = local_7c + -1;
  } while (-1 < local_78);
  if (dVar1 < -1e-08) {
    return 1;
  }
  if (-1e-08 <= dVar8) {
    if (dVar9 < -1e-08) {
      return 1;
    }
    if (param_13 != 0) {
      puVar14 = operator_new(0x40);
      puVar19 = puVar14;
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar19 = 0;
        puVar19 = puVar19 + 1;
      }
      puVar14[1] = *(undefined4 *)(param_13 + 4);
      *(undefined4 **)(param_13 + 4) = puVar14;
      *puVar14 = local_80;
      uVar6 = *(undefined4 *)(param_12 + 2);
      dVar1 = param_12[1];
      uVar7 = *(undefined4 *)((int)param_12 + 0x14);
      *(double *)(puVar14 + 2) = *param_12;
      puVar14[6] = uVar6;
      *(double *)(puVar14 + 4) = dVar1;
      puVar14[7] = uVar7;
      puVar14[10] = *(undefined4 *)(param_5 + 0xc);
      puVar14[0xb] = *(undefined4 *)(param_6 + 0xc);
      puVar14[0xc] = *(undefined4 *)(param_7 + param_1 * 4);
      return 0;
    }
    return local_80;
  }
  return 1;
}


