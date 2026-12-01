
/* ==== FUN_004bbca0 @ 004bbca0 ==== 
 * signature: undefined4 __cdecl FUN_004bbca0(int param_1, int param_2)
 * body: 004bbca0-004bbdec
 */

undefined4 __cdecl FUN_004bbca0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = FUN_004acc00(param_1 * 0xf0 + DAT_00770c00);
  iVar7 = param_2 * 0xf0;
  iVar6 = FUN_004acc00(DAT_00770c00 + iVar7);
  iVar8 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
  iVar1 = *(int *)(iVar7 + 0x24 + DAT_00770c00);
  fVar2 = *(float *)(iVar8 + 0x50) -
          (*(float *)(iVar7 + 0xbc + DAT_00770c00) * 0.5 +
          *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8));
  fVar4 = *(float *)(iVar8 + 0x58) -
          (*(float *)(iVar7 + 0xc4 + DAT_00770c00) * 0.5 +
          *(float *)(DAT_00795e80 + iVar1 + 0x58 + iVar1 * 0xa8));
  fVar3 = (*(float *)(iVar7 + 0xc0 + DAT_00770c00) + *(float *)(iVar7 + 0xbc + DAT_00770c00)) * 0.5
          + *(float *)(DAT_00796378 + 0x74 + iVar6 * 0xac) * 1.25 +
            *(float *)(DAT_00796378 + 0x74 + iVar5 * 0xac) * 1.25;
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


