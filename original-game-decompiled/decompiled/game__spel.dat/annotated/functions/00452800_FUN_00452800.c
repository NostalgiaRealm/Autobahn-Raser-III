
/* ==== FUN_00452800 @ 00452800 ==== 
 * signature: undefined4 __cdecl FUN_00452800(int param_1, undefined4 param_2, float param_3)
 * body: 00452800-00452a3a
 */

undefined4 __cdecl FUN_00452800(int param_1,undefined4 param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  uVar7 = 0;
  iVar8 = param_1 * 0xf0;
  *(float *)(iVar8 + 0xbc + DAT_00770c00) = *(float *)(iVar8 + 0xbc + DAT_00770c00) * 0.98;
  *(float *)(iVar8 + 0xc4 + DAT_00770c00) = *(float *)(iVar8 + 0xc4 + DAT_00770c00) * 0.98;
  pfVar1 = (float *)(iVar8 + 0xc0 + DAT_00770c00);
  *pfVar1 = *pfVar1 - *(float *)(iVar8 + 0x58 + DAT_00770c00);
  iVar4 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
  iVar6 = iVar8 + DAT_00770c00;
  pfVar1 = (float *)(DAT_00795e80 + iVar4 + 0x50 + iVar4 * 0xa8);
  *pfVar1 = *(float *)(DAT_00795e80 + iVar4 + 0x50 + iVar4 * 0xa8) + *(float *)(iVar6 + 0xbc);
  pfVar1[1] = *(float *)(iVar6 + 0xc0) + pfVar1[1];
  pfVar1[2] = *(float *)(iVar6 + 0xc4) + pfVar1[2];
  FUN_004aa6a0(param_1);
  iVar6 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
  fVar9 = FUN_004b0700(DAT_00770cb0 +
                       *(int *)(DAT_00770004 + *(int *)(iVar8 + 0x34 + DAT_00770c00) * 4) * 0x994,
                       *(float *)(DAT_00795e80 + iVar6 + iVar6 * 0xa8 + 0x50),
                       *(float *)(DAT_00795e80 + iVar6 + 0x58 + iVar6 * 0xa8));
  fVar2 = (float)fVar9;
  iVar6 = FUN_004acc00(DAT_00770c00 + iVar8);
  fVar5 = *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) - fVar2;
  fVar3 = *(float *)(DAT_00796378 + 0x74 + iVar6 * 0xac);
  if (fVar5 * fVar5 < fVar3 * fVar3) {
    *(float *)(iVar8 + 0xc0 + DAT_00770c00) = *(float *)(iVar8 + 0xc0 + DAT_00770c00) * -0.6;
    *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) = fVar2 + 1.0;
    if (*(float *)(iVar8 + 0xc0 + DAT_00770c00) < 2.0) {
      *(float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54) =
           fVar2 + param_3;
      *(undefined4 *)(iVar8 + 0x2c + DAT_00770c00) = 2;
    }
    uVar7 = 1;
    *(float *)(iVar8 + 0x58 + DAT_00770c00) = *(float *)(iVar8 + 0x58 + DAT_00770c00) * 0.5;
  }
  FUN_004c0f00(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9);
  return uVar7;
}


