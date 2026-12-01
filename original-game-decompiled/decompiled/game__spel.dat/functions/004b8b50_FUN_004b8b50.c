
/* ==== FUN_004b8b50 @ 004b8b50 ==== 
 * signature: undefined __fastcall FUN_004b8b50(int * param_1)
 * body: 004b8b50-004b9572
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b8b50(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [16];
  
  if (param_1[0x1f] == 1) {
    FUN_004d9360((byte *)s_FOLLOW_MODE_is_ON__006066d0);
    pfVar9 = (float *)(param_1 + 2);
    pfVar8 = (float *)(param_1[0x3b] + param_1[0x3a] * 0xc);
    *pfVar9 = *pfVar8;
    param_1[3] = (int)pfVar8[1];
    param_1[4] = (int)pfVar8[2];
    piVar11 = (int *)(param_1[0x3a] * 0x40 + *(int *)((int)param_1 + 0x132));
    piVar15 = param_1 + 5;
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *piVar15 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar15 = piVar15 + 1;
    }
    iVar12 = DAT_00795e80 + param_1[0x36] * 0xa9;
    *pfVar8 = *(float *)(iVar12 + 0x50);
    pfVar8[1] = *(float *)(iVar12 + 0x54);
    pfVar8[2] = *(float *)(iVar12 + 0x58);
    puVar14 = (undefined4 *)(DAT_00795e80 + param_1[0x36] * 0xa9 + 0x10);
    puVar16 = (undefined4 *)(param_1[0x3a] * 0x40 + *(int *)((int)param_1 + 0x132));
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar16 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
    }
    iVar12 = param_1[0x3a];
    param_1[0x3a] = iVar12 + 1;
    if (4 < iVar12 + 1) {
      param_1[0x3a] = 0;
    }
    pfVar8 = (float *)FUN_004bdee0(&local_4c,(float *)(param_1 + 0x37),(int)(param_1 + 5));
    fVar1 = pfVar8[1];
    fVar2 = pfVar8[2];
    *pfVar9 = *pfVar8 + *pfVar9;
    param_1[3] = (int)(fVar1 + (float)param_1[3]);
    param_1[4] = (int)(fVar2 + (float)param_1[4]);
  }
  else {
    if (param_1[0x1d] == 1) {
      FUN_004d9360((byte *)s_POSITION_LOCK_is_ON__006066b8);
      if (param_1[0x2e] == -1) {
        param_1[2] = param_1[0x2f];
        param_1[3] = param_1[0x30];
        param_1[4] = param_1[0x31];
      }
      else {
        iVar12 = param_1[0x2e] * 0xa9;
        piVar11 = param_1 + 5;
        piVar15 = (int *)(iVar12 + 0x10 + DAT_00795e80);
        piVar17 = piVar11;
        for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
          *piVar17 = *piVar15;
          piVar15 = piVar15 + 1;
          piVar17 = piVar17 + 1;
        }
        if (*param_1 == 1) {
          pfVar9 = (float *)(*(int *)(iVar12 + 0xc + DAT_00795e80) * 0xf0 + 0xbc + DAT_00770c00);
          fVar1 = *pfVar9;
          local_44 = pfVar9[2];
          fVar2 = (float)param_1[0x31];
          fVar3 = local_44 * local_44 + fVar1 * fVar1;
          fVar4 = SQRT(fVar3);
          local_48 = 0.0 / fVar4;
          local_44 = local_44 / fVar4;
          local_58 = (fVar1 / fVar4) * fVar2;
          local_58 = local_58 + local_58;
          local_54 = local_48 * fVar2 + local_48 * fVar2;
          local_50 = local_44 * fVar2 + local_44 * fVar2;
          if (150.0 < fVar3) {
            _DAT_00774968 = local_58;
            _DAT_0077496c = local_54;
            _DAT_00774970 = local_50;
          }
          fVar4 = fVar4 * 0.01;
          if (0.1 <= fVar4) {
            if (0.25 < fVar4) {
              fVar4 = 0.25;
            }
          }
          else {
            fVar4 = 0.1;
          }
          param_1[0x22] = (int)fVar4;
          param_1[0x24] = (int)(fVar4 * 2.5);
          pfVar9 = (float *)FUN_004bdee0(&local_4c,(float *)&DAT_00774968,(int)piVar11);
          local_64 = *pfVar9;
          local_5c = pfVar9[2];
        }
        else {
          local_4c = (float)param_1[0x2f];
          local_44 = (float)param_1[0x31];
          local_48 = 0.0;
          pfVar9 = (float *)FUN_004bdee0(&local_58,&local_4c,(int)piVar11);
          local_64 = *pfVar9;
          local_5c = pfVar9[2];
        }
        pfVar9 = (float *)(param_1 + 2);
        iVar12 = DAT_00795e80 + param_1[0x2e] * 0xa9;
        *pfVar9 = *(float *)(iVar12 + 0x50);
        param_1[3] = *(int *)(iVar12 + 0x54);
        param_1[4] = *(int *)(iVar12 + 0x58);
        *pfVar9 = local_64 + *pfVar9;
        param_1[3] = (int)((float)param_1[0x30] + (float)param_1[3]);
        param_1[4] = (int)(local_5c + (float)param_1[4]);
      }
    }
    pfVar9 = (float *)(param_1 + 0x15);
    pfVar10 = (float *)FUN_004bdaa0(&local_4c,(int)(param_1 + 5));
    pfVar8 = (float *)(param_1 + 2);
    *pfVar9 = *pfVar10;
    param_1[0x16] = (int)pfVar10[1];
    param_1[0x17] = (int)pfVar10[2];
    *pfVar9 = *pfVar9 + *pfVar8;
    param_1[0x16] = (int)((float)param_1[3] + (float)param_1[0x16]);
    param_1[0x17] = (int)((float)param_1[4] + (float)param_1[0x17]);
    if (param_1[0x1e] == 1) {
      FUN_004d9360((byte *)s_TARGET_LOCK_is_ON__006066a4);
      if (param_1[0x32] == -1) {
        *pfVar9 = (float)param_1[0x33];
        param_1[0x16] = param_1[0x34];
        param_1[0x17] = param_1[0x35];
      }
      else {
        pfVar10 = (float *)FUN_004bdee0(&local_4c,(float *)(param_1 + 0x33),
                                        DAT_00795e80 + param_1[0x32] * 0xa9 + 0x10);
        local_58 = *pfVar10;
        iVar13 = param_1[0x32];
        local_54 = pfVar10[1];
        local_50 = pfVar10[2];
        iVar12 = DAT_00795e80 + iVar13 + 0x50 + iVar13 * 0xa8;
        fVar1 = *(float *)(iVar12 + 4);
        fVar2 = *(float *)(iVar12 + 8);
        *pfVar9 = local_58 + *(float *)(DAT_00795e80 + iVar13 + 0x50 + iVar13 * 0xa8);
        param_1[0x16] = (int)(local_54 + fVar1);
        param_1[0x17] = (int)(local_50 + fVar2);
      }
    }
    if ((DAT_00774986 & 1) == 0) {
      DAT_00774986 = DAT_00774986 | 1;
      FUN_005a7b20(0x4b95c0);
    }
    if ((DAT_00774986 & 2) == 0) {
      DAT_00774986 = DAT_00774986 | 2;
      FUN_005a7b20(0x4b95b0);
    }
    if ((DAT_00774986 & 4) == 0) {
      DAT_00774986 = DAT_00774986 | 4;
      FUN_005a7b20(0x4b95a0);
    }
    if ((DAT_00774986 & 8) == 0) {
      DAT_00774986 = DAT_00774986 | 8;
      FUN_005a7b20(0x4b9590);
    }
    if ((DAT_00774986 & 0x10) == 0) {
      DAT_00774986 = DAT_00774986 | 0x10;
      FUN_005a7b20(0x4b9580);
    }
    if (param_1[0x1b] == 1) {
      FUN_004d9360((byte *)s_DAMPENING_is_ON__00606690);
      _DAT_00774978 = *pfVar8 - (float)param_1[0x28];
      _DAT_0077497c = (float)param_1[3] - (float)param_1[0x29];
      _DAT_00774980 = (float)param_1[4] - (float)param_1[0x2a];
      local_58 = _DAT_00774978;
      local_54 = _DAT_0077497c;
      local_50 = _DAT_00774980;
      iVar12 = FUN_004be370(local_40,(undefined4 *)(DAT_00795e80 + param_1[0x32] * 0xa9 + 0x10));
      pfVar10 = (float *)FUN_004bdee0(&local_4c,(float *)&DAT_00774978,iVar12);
      local_58 = *pfVar10;
      _DAT_007749c8 = local_58 * (float)param_1[0x22];
      local_54 = pfVar10[1];
      _DAT_007749cc = local_54 * (float)param_1[0x23];
      local_50 = pfVar10[2];
      _DAT_007749d0 = local_50 * (float)param_1[0x24];
      pfVar10 = (float *)FUN_004bdee0(&local_4c,(float *)&DAT_007749c8,
                                      DAT_00795e80 + param_1[0x32] * 0xa9 + 0x10);
      _DAT_007749b8 = *pfVar10;
      _DAT_007749bc = pfVar10[1];
      _DAT_007749c0 = pfVar10[2];
      local_58 = _DAT_007749b8 + (float)param_1[0x28];
      local_54 = _DAT_007749bc + (float)param_1[0x29];
      local_50 = _DAT_007749c0 + (float)param_1[0x2a];
      *pfVar8 = local_58;
      param_1[3] = (int)local_54;
      param_1[4] = (int)local_50;
    }
    if (param_1[0x1c] == 1) {
      _DAT_00774978 = *pfVar9 - (float)param_1[0x2b];
      _DAT_0077497c = (float)param_1[0x16] - (float)param_1[0x2c];
      _DAT_00774980 = (float)param_1[0x17] - (float)param_1[0x2d];
      _DAT_007749b8 = _DAT_00774978 * (float)param_1[0x25];
      _DAT_007749bc = _DAT_0077497c * (float)param_1[0x26];
      _DAT_007749c0 = _DAT_00774980 * (float)param_1[0x27];
      local_58 = _DAT_007749b8 + (float)param_1[0x2b];
      local_54 = _DAT_007749bc + (float)param_1[0x2c];
      local_50 = _DAT_007749c0 + (float)param_1[0x2d];
      _DAT_007749c8 = _DAT_007749b8;
      _DAT_007749cc = _DAT_007749bc;
      _DAT_007749d0 = _DAT_007749c0;
      *pfVar9 = local_58;
      param_1[0x2b] = (int)local_58;
      param_1[0x2c] = (int)local_54;
      param_1[0x16] = (int)local_54;
      param_1[0x2d] = (int)local_50;
      param_1[0x17] = (int)local_50;
    }
    if (param_1[0x20] == 1) {
      piVar11 = (int *)FUN_004bda60(&local_4c,(int)(param_1 + 5));
      param_1[0x18] = *piVar11;
      param_1[0x19] = piVar11[1];
      param_1[0x1a] = piVar11[2];
    }
    else {
      param_1[0x18] = 0;
      param_1[0x19] = 0x3f800000;
      param_1[0x1a] = 0;
    }
    fVar4 = *pfVar9 - *pfVar8;
    fVar6 = (float)param_1[0x16] - (float)param_1[3];
    fVar1 = (float)param_1[0x1a];
    fVar2 = (float)param_1[0x19];
    fVar3 = (float)param_1[0x18];
    fVar7 = (float)param_1[0x17] - (float)param_1[4];
    fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4);
    fVar4 = fVar4 / fVar5;
    fVar6 = fVar6 / fVar5;
    fVar7 = fVar7 / fVar5;
    fVar5 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    local_58 = (fVar2 / fVar5) * fVar7 - (fVar1 / fVar5) * fVar6;
    fVar1 = (fVar1 / fVar5) * fVar4 - fVar7 * (fVar3 / fVar5);
    fVar3 = fVar6 * (fVar3 / fVar5) - (fVar2 / fVar5) * fVar4;
    fVar2 = SQRT(local_58 * local_58 + fVar1 * fVar1 + fVar3 * fVar3);
    fVar5 = local_58 / fVar2;
    piVar11 = param_1 + 5;
    fVar1 = fVar1 / fVar2;
    fVar3 = fVar3 / fVar2;
    local_4c = fVar3 * fVar6 - fVar1 * fVar7;
    local_54 = fVar7 * fVar5 - fVar3 * fVar4;
    local_50 = fVar1 * fVar4 - fVar6 * fVar5;
    local_44 = SQRT(local_4c * local_4c + local_54 * local_54 + local_50 * local_50);
    local_4c = local_4c / local_44;
    local_48 = local_54 / local_44;
    local_44 = local_50 / local_44;
    FUN_004bdae0(piVar11,fVar5,fVar1,fVar3);
    FUN_004bdb00((int)piVar11,local_4c,local_48,local_44);
    FUN_004bdb20((int)piVar11,fVar4,fVar6,fVar7);
  }
  param_1[0x28] = param_1[2];
  param_1[0x29] = param_1[3];
  param_1[0x2a] = param_1[4];
  return;
}


