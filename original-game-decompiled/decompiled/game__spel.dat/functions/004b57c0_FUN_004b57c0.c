
/* ==== FUN_004b57c0 @ 004b57c0 ==== 
 * signature: undefined __cdecl FUN_004b57c0(int param_1, float * param_2, float param_3)
 * body: 004b57c0-004b5880
 */

void __cdecl FUN_004b57c0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1 * 0xf0;
  iVar5 = FUN_004acc00(iVar7 + DAT_00770c00);
  iVar6 = DAT_00795e80 + *(int *)(iVar7 + 0x24 + DAT_00770c00) * 0xa9;
  fVar3 = param_3 * *(float *)(iVar7 + 0xbc + DAT_00770c00) * 10.0;
  fVar1 = *(float *)(iVar6 + 0x50);
  fVar2 = *(float *)(iVar6 + 0x58);
  fVar4 = *(float *)(DAT_00796378 + 0x74 + iVar5 * 0xac) * 1.2;
  param_2[1] = 0.0;
  param_2[4] = 0.0;
  *param_2 = fVar1 - fVar4;
  param_2[2] = fVar2 - fVar4;
  param_2[3] = fVar3 + fVar1 + fVar4;
  param_2[5] = fVar3 + fVar2 + fVar4;
  return;
}


