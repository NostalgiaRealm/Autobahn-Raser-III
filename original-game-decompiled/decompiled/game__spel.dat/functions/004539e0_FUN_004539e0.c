
/* ==== FUN_004539e0 @ 004539e0 ==== 
 * signature: undefined4 __cdecl FUN_004539e0(int param_1, int param_2, float param_3)
 * body: 004539e0-00453aa4
 */

undefined4 __cdecl FUN_004539e0(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  FUN_004acc00(param_1 * 0xf0 + DAT_00770c00);
  iVar6 = FUN_004acc00(DAT_00770c00 + param_2 * 0xf0);
  iVar2 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  iVar1 = *(int *)(param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
  fVar3 = *(float *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8) - *(float *)(iVar1 + 0x50);
  fVar5 = *(float *)(DAT_00795e80 + iVar2 + 0x58 + iVar2 * 0xa8) - *(float *)(iVar1 + 0x58);
  fVar4 = *(float *)(DAT_00796378 + 0x74 + iVar6 * 0xac) + param_3;
  if (fVar3 * fVar3 + fVar5 * fVar5 < fVar4 * fVar4) {
    return 1;
  }
  return 0;
}


