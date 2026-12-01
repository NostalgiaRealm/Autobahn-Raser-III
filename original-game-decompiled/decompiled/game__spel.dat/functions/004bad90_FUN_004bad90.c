
/* ==== FUN_004bad90 @ 004bad90 ==== 
 * signature: undefined __cdecl FUN_004bad90(int param_1)
 * body: 004bad90-004bb64d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004bad90(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  float local_80;
  float local_7c;
  float local_68;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [3];
  float local_18;
  float local_14;
  undefined1 local_c [12];
  
  iVar17 = *(int *)(param_1 + 0xc);
  iVar18 = *(int *)(param_1 + 8) * 0xf0;
  iVar15 = *(int *)(iVar18 + 0x24 + DAT_00770c00);
  iVar16 = DAT_00795e80 + iVar15 + 0x74 + iVar15 * 0xa8;
  local_30 = *(float *)(DAT_00795e80 + iVar15 + 0x74 + iVar15 * 0xa8);
  local_2c = *(float *)(iVar16 + 4);
  local_28 = *(float *)(iVar16 + 8);
  lVar19 = __ftol();
  iVar17 = iVar17 * 0xf0;
  iVar16 = DAT_00795e80 + *(int *)(iVar17 + 0x24 + DAT_00770c00) * 0xa9;
  local_30 = *(float *)(iVar16 + 0x74);
  local_2c = *(float *)(iVar16 + 0x78);
  local_28 = *(float *)(iVar16 + 0x7c);
  lVar20 = __ftol();
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar4 = *(float *)(param_1 + 0x20);
  iVar16 = ((uint)lVar19 & DAT_00608050) * 4;
  pfVar14 = (float *)(DAT_007962e0 + iVar16);
  pfVar10 = (float *)(iVar16 + DAT_00796328);
  fVar9 = fVar3 * *pfVar10 - *(float *)(param_1 + 0x24) * *pfVar14;
  fVar8 = fVar3 * *pfVar14 + *(float *)(param_1 + 0x24) * *pfVar10;
  pfVar11 = (float *)FUN_00406710(&local_18,*(float *)(param_1 + 0x10) * 0.1,
                                  *(float *)(param_1 + 0x14) * 0.1,*(float *)(param_1 + 0x18) * 0.1)
  ;
  fVar2 = *pfVar11 * *pfVar10 - pfVar11[2] * *pfVar14;
  pfVar12 = (float *)(iVar18 + 0xbc + DAT_00770c00);
  fVar3 = *pfVar12;
  fVar5 = pfVar12[2];
  fVar1 = *pfVar11 * *pfVar14 + pfVar11[2] * *pfVar10;
  pfVar12 = (float *)(iVar17 + 0xbc + DAT_00770c00);
  local_3c = fVar3 * *pfVar10 - fVar5 * *pfVar14;
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  local_34 = fVar3 * *pfVar14 + fVar5 * *pfVar10;
  iVar16 = ((uint)lVar20 & DAT_00608050) * 4;
  fVar3 = *(float *)(iVar16 + DAT_007962e0);
  fVar5 = *(float *)(iVar16 + DAT_00796328);
  iVar15 = *(int *)(iVar18 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
  local_30 = local_54 * fVar5 - local_4c * fVar3;
  iVar16 = *(int *)(iVar17 + 0x24 + DAT_00770c00);
  local_28 = local_54 * fVar3 + local_4c * fVar5;
  pfVar12 = (float *)(DAT_00795e80 + iVar16 + 0x50 + iVar16 * 0xa8);
  pfVar12 = (float *)FUN_00406710(&local_18,*(float *)(iVar15 + 0x50) - *pfVar12,
                                  *(float *)(iVar15 + 0x54) - pfVar12[1],
                                  *(float *)(iVar15 + 0x58) -
                                  *(float *)(DAT_00795e80 + iVar16 + 0x58 + iVar16 * 0xa8));
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(local_24,local_54 * 0.1,local_50 * 0.1,local_4c * 0.1);
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(&local_18,local_54 + fVar2,fVar4 + local_50,local_4c + fVar1);
  local_48 = *pfVar12;
  local_24[0] = -fVar1;
  fVar3 = *(float *)(iVar18 + 0xcc + DAT_00770c00);
  local_44 = pfVar12[1];
  local_40 = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(&local_18,fVar3 * local_24[0],0,fVar3 * fVar2);
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(&local_54,local_54 + local_3c,local_38 + local_50,
                                  local_4c + local_34);
  local_3c = *pfVar12;
  local_38 = pfVar12[1];
  local_34 = pfVar12[2];
  local_18 = -local_40;
  fVar3 = *(float *)(iVar17 + 0xcc + DAT_00770c00);
  pfVar12 = (float *)FUN_00406710(local_c,fVar3 * local_18,0,fVar3 * local_48);
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(&local_30,local_54 + local_30,local_2c + local_50,
                                  local_4c + local_28);
  fVar4 = fVar9 * local_24[0];
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  local_4c = pfVar12[2];
  fVar3 = fVar8 * local_48;
  fVar5 = fVar9 * local_18;
  pfVar12 = (float *)FUN_00406710(local_c,local_3c - local_54,local_38 - local_50,
                                  local_34 - local_4c);
  local_3c = *pfVar12;
  local_38 = pfVar12[1];
  local_34 = pfVar12[2];
  pfVar12 = (float *)(iVar18 + 0xb0 + DAT_00770c00);
  local_80 = -((local_34 * fVar8 + local_68 * local_38 + local_3c * fVar9) *
              ((*(float *)(iVar17 + 0xb8 + DAT_00770c00) + *(float *)(iVar18 + 0xb8 + DAT_00770c00))
               * 0.5 + 1.0));
  fVar1 = *(float *)(iVar17 + 0xb0 + DAT_00770c00) + *pfVar12;
  if (fVar1 != 0.0) {
    local_80 = local_80 / fVar1;
  }
  _DAT_00795d98 = local_80;
  fVar1 = *pfVar12 * local_80;
  pfVar12 = (float *)FUN_00406710(local_c,fVar1 * fVar9,local_68 * fVar1,fVar1 * fVar8);
  local_54 = *pfVar12;
  local_50 = pfVar12[1];
  fVar1 = *(float *)(iVar17 + 0xb0 + DAT_00770c00) * local_80;
  local_4c = pfVar12[2];
  pfVar12 = (float *)FUN_00406710(local_c,fVar1 * fVar9,local_68 * fVar1,fVar1 * fVar8);
  iVar16 = iVar18 + DAT_00770c00;
  local_7c = *(float *)(iVar18 + 0xb4 + DAT_00770c00) * local_80 * (fVar4 + fVar2 * fVar8 + 0.0) *
             0.34;
  fVar3 = *(float *)(iVar17 + 0xb4 + DAT_00770c00) * local_80 * (fVar5 + fVar3 + 0.0) * 0.34;
  if (local_7c <= 6.0) {
    if (local_7c < -6.0) {
      local_7c = -6.0;
    }
  }
  else {
    local_7c = 6.0;
  }
  if (fVar3 <= 6.0) {
    if (fVar3 < -6.0) {
      fVar3 = -6.0;
    }
  }
  else {
    fVar3 = 6.0;
  }
  iVar15 = (-(uint)lVar19 & DAT_00608050) * 4;
  fVar5 = *(float *)(iVar15 + DAT_007962e0);
  fVar4 = *(float *)(iVar15 + DAT_00796328);
  fVar6 = *pfVar12;
  uVar13 = -(uint)lVar20;
  fVar7 = pfVar12[2];
  iVar15 = (uVar13 & DAT_00608050) * 4;
  fVar1 = *(float *)(iVar15 + DAT_007962e0);
  fVar2 = *(float *)(iVar15 + DAT_00796328);
  *(float *)(iVar16 + 0xbc) = (fVar4 * local_54 - local_4c * fVar5) + *(float *)(iVar16 + 0xbc);
  *(float *)(iVar16 + 0xc0) = local_14 + *(float *)(iVar16 + 0xc0);
  *(float *)(iVar16 + 0xc4) = local_4c * fVar4 + fVar5 * local_54 + *(float *)(iVar16 + 0xc4);
  pfVar12 = (float *)(iVar17 + 0xbc + DAT_00770c00);
  *pfVar12 = *(float *)(iVar17 + 0xbc + DAT_00770c00) - (fVar6 * fVar2 - fVar7 * fVar1);
  pfVar12[1] = pfVar12[1] - local_2c;
  pfVar12[2] = pfVar12[2] - (fVar6 * fVar1 + fVar7 * fVar2);
  *(float *)(iVar18 + 0xcc + DAT_00770c00) = local_7c + *(float *)(iVar18 + 0xcc + DAT_00770c00);
  *(float *)(iVar17 + 0xcc + DAT_00770c00) = *(float *)(iVar17 + 0xcc + DAT_00770c00) - fVar3;
  pfVar12 = (float *)(iVar18 + 200 + DAT_00770c00);
  *pfVar12 = *(float *)(iVar18 + 0xb0 + DAT_00770c00) * *(float *)(param_1 + 0x24) * local_80 * 16.0
             + *pfVar12;
  pfVar12 = (float *)(iVar18 + 0xd0 + DAT_00770c00);
  *pfVar12 = *pfVar12 -
             *(float *)(iVar18 + 0xb0 + DAT_00770c00) * *(float *)(param_1 + 0x1c) * local_80 * 16.0
  ;
  iVar16 = (uVar13 & DAT_00608050) * 4;
  fVar3 = *(float *)(iVar16 + DAT_007962e0);
  fVar5 = *(float *)(iVar16 + DAT_00796328);
  pfVar12 = (float *)(iVar17 + 200 + DAT_00770c00);
  *pfVar12 = *pfVar12 -
             *(float *)(iVar17 + 0xb0 + DAT_00770c00) * (fVar3 * fVar9 + fVar5 * fVar8) * local_80 *
             16.0;
  pfVar12 = (float *)(iVar17 + 0xd0 + DAT_00770c00);
  *pfVar12 = *(float *)(iVar17 + 0xb0 + DAT_00770c00) * (fVar5 * fVar9 - fVar3 * fVar8) * local_80 *
             16.0 + *pfVar12;
  *(float *)(iVar18 + 0xc0 + DAT_00770c00) =
       *(float *)(iVar17 + 0xb0 + DAT_00770c00) * local_80 * 1.5;
  *(float *)(iVar17 + 0xc0 + DAT_00770c00) =
       *(float *)(iVar17 + 0xb0 + DAT_00770c00) * local_80 * 1.5;
  return;
}


