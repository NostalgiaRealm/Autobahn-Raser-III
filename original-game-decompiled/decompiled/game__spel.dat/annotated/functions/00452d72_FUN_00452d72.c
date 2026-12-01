
/* ==== FUN_00452d72 @ 00452d72 ==== 
 * signature: undefined4 __cdecl FUN_00452d72(int param_1, undefined4 param_2, float param_3)
 * body: 00452d72-00453083
 */

undefined4 __cdecl FUN_00452d72(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar7 = 0;
  iVar8 = param_1 * 0xf0;
  pfVar4 = (float *)FUN_00406710(local_18,-*(float *)(iVar8 + 0xbc + DAT_00770c00),
                                 -*(float *)(iVar8 + 0xc0 + DAT_00770c00),
                                 -*(float *)(iVar8 + 0xc4 + DAT_00770c00));
  pfVar5 = (float *)FUN_00406710(local_c,*pfVar4 * 0.6,pfVar4[1] * 0.6,pfVar4[2] * 0.6);
  fVar1 = *pfVar5;
  pfVar4 = (float *)(iVar8 + 0xbc + DAT_00770c00);
  fVar2 = pfVar5[2];
  fVar9 = FUN_004aa1d0(0x76d660);
  *pfVar4 = (float)(fVar9 * (float10)fVar1 + (float10)*pfVar4);
  pfVar4 = (float *)(iVar8 + 0xc4 + DAT_00770c00);
  fVar9 = FUN_004aa1d0(0x76d660);
  *pfVar4 = (float)(fVar9 * (float10)fVar2 + (float10)*pfVar4);
  pfVar4 = (float *)(iVar8 + 0xc0 + DAT_00770c00);
  fVar9 = FUN_004aa1d0(0x76d660);
  *pfVar4 = (float)(fVar9 * (float10)*(float *)(iVar8 + 0x58 + DAT_00770c00) + (float10)*pfVar4);
  iVar6 = iVar8 + DAT_00770c00;
  iVar3 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
  pfVar4 = (float *)(DAT_00795e80 + iVar3 + 0x50 + iVar3 * 0xa8);
  *pfVar4 = *(float *)(iVar6 + 0xbc) + *(float *)(DAT_00795e80 + iVar3 + 0x50 + iVar3 * 0xa8);
  pfVar4[1] = *(float *)(iVar6 + 0xc0) + pfVar4[1];
  pfVar4[2] = *(float *)(iVar6 + 0xc4) + pfVar4[2];
  FUN_004aa6a0(param_1);
  iVar6 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
  fVar9 = FUN_004b0700(DAT_00770cb0 +
                       *(int *)(DAT_00770004 + *(int *)(iVar8 + 0x34 + DAT_00770c00) * 4) * 0x994,
                       *(float *)(DAT_00795e80 + iVar6 + iVar6 * 0xa8 + 0x50),
                       *(float *)(DAT_00795e80 + iVar6 + 0x58 + iVar6 * 0xa8));
  iVar6 = FUN_004acc00(DAT_00770c00 + iVar8);
  fVar2 = *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) -
          (float)fVar9;
  fVar1 = *(float *)(DAT_00796378 + 0x74 + iVar6 * 0xac);
  if (fVar2 * fVar2 < fVar1 * fVar1) {
    *(float *)(iVar8 + 0xc0 + DAT_00770c00) = *(float *)(iVar8 + 0xc0 + DAT_00770c00) * -0.7;
    *(float *)(iVar8 + 200 + DAT_00770c00) = *(float *)(iVar8 + 200 + DAT_00770c00) * -1.0;
    *(float *)(iVar8 + 0xd0 + DAT_00770c00) = *(float *)(iVar8 + 0xd0 + DAT_00770c00) * -1.0;
    fVar1 = (float)fVar9 + param_3;
    *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) = fVar1;
    if (*(float *)(iVar8 + 0xc0 + DAT_00770c00) < param_3) {
      *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) = fVar1;
      *(undefined4 *)(iVar8 + 0x2c + DAT_00770c00) = 3;
    }
    uVar7 = 1;
  }
  FUN_004c0f00(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9);
  return uVar7;
}


