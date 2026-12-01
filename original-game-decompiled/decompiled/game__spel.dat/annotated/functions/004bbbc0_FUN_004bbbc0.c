
/* ==== FUN_004bbbc0 @ 004bbbc0 ==== 
 * signature: undefined4 __cdecl FUN_004bbbc0(int param_1, int param_2)
 * body: 004bbbc0-004bbc9a
 */

undefined4 __cdecl FUN_004bbbc0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = FUN_004acc00(param_1 * 0xf0 + DAT_00770c00);
  iVar6 = FUN_004acc00(DAT_00770c00 + param_2 * 0xf0);
  iVar1 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  iVar7 = DAT_00795e80 + *(int *)(param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
  fVar2 = *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x50);
  fVar4 = *(float *)(DAT_00795e80 + iVar1 + 0x58 + iVar1 * 0xa8) - *(float *)(iVar7 + 0x58);
  fVar3 = *(float *)(DAT_00796378 + 0x74 + iVar6 * 0xac) +
          *(float *)(DAT_00796378 + 0x74 + iVar5 * 0xac);
  if (fVar2 * fVar2 + fVar4 * fVar4 < fVar3 * fVar3) {
    return 1;
  }
  return 0;
}


