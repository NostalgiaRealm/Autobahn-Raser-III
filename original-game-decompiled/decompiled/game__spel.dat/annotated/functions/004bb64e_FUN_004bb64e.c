
/* ==== FUN_004bb64e @ 004bb64e ==== 
 * signature: undefined __stdcall FUN_004bb64e(int param_1)
 * body: 004bb64e-004bb64f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bb64e(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float afStack_24 [3];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar9 = *(int *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar4 = *(float *)(param_1 + 0x24);
  pfVar7 = (float *)FUN_00406710(afStack_24,*(float *)(param_1 + 0x10) * 0.1,
                                 *(float *)(param_1 + 0x14) * 0.1,*(float *)(param_1 + 0x18) * 0.1);
  fVar5 = *pfVar7;
  afStack_24[0] = -pfVar7[2];
  iVar9 = iVar9 * 0xf0;
  fVar1 = *(float *)(iVar9 + 0xcc + DAT_00770c00);
  pfVar7 = (float *)FUN_00406710(auStack_18,fVar1 * afStack_24[0],0,fVar1 * fVar5);
  pfVar7 = (float *)FUN_00406710(auStack_c,*pfVar7 + *(float *)(iVar9 + 0xbc + DAT_00770c00),
                                 pfVar7[1] + *(float *)(iVar9 + 0xc0 + DAT_00770c00),
                                 pfVar7[2] + *(float *)(iVar9 + 0xc4 + DAT_00770c00));
  fVar1 = *pfVar7 * fVar2 + pfVar7[2] * fVar4 + 0.0;
  if (fVar1 <= 0.0) {
    iVar8 = DAT_00770c00 + iVar9;
    fVar1 = -((*(float *)(iVar8 + 0xb8) + 1.0) * fVar1);
    if ((*(float *)(iVar8 + 0xb0) != 0.0) || (*(float *)(iVar8 + 0xb4) != 0.0)) {
      if (*(float *)(iVar8 + 0xb0) != 0.0) {
        fVar1 = fVar1 / *(float *)(iVar8 + 0xb0);
      }
      fVar6 = *(float *)(iVar8 + 0xb0) * fVar1;
      fVar5 = *(float *)(iVar8 + 0xb4) * fVar1 * (fVar2 * afStack_24[0] + fVar4 * fVar5 + 0.0) *
              0.34;
      if (fVar5 <= 6.0) {
        if (fVar5 < -6.0) {
          fVar5 = -6.0;
        }
      }
      else {
        fVar5 = 6.0;
      }
      _DAT_00795d98 = fVar1;
      *(float *)(iVar8 + 0xbc) = fVar6 * fVar2 + *(float *)(iVar8 + 0xbc);
      *(float *)(iVar8 + 0xc0) = fVar3 * fVar6 + *(float *)(iVar8 + 0xc0);
      *(float *)(iVar8 + 0xc4) = fVar4 * fVar6 + *(float *)(iVar8 + 0xc4);
      *(float *)(iVar9 + 0xcc + DAT_00770c00) =
           fVar5 * 0.25 + *(float *)(iVar9 + 0xcc + DAT_00770c00);
      pfVar7 = (float *)(iVar9 + 200 + DAT_00770c00);
      *pfVar7 = *(float *)(iVar9 + 0xb0 + DAT_00770c00) * *(float *)(param_1 + 0x24) * fVar1 * 16.0
                + *pfVar7;
      pfVar7 = (float *)(iVar9 + 0xd0 + DAT_00770c00);
      *pfVar7 = *pfVar7 - *(float *)(iVar9 + 0xb0 + DAT_00770c00) * *(float *)(param_1 + 0x1c) *
                          fVar1 * 16.0;
      *(float *)(iVar9 + 0xc0 + DAT_00770c00) =
           *(float *)(iVar9 + 0xb0 + DAT_00770c00) * fVar1 * 1.5;
    }
  }
  return;
}


