
/* ==== FUN_00459bb0 @ 00459bb0 ==== 
 * signature: undefined __stdcall FUN_00459bb0(float * param_1, float * param_2)
 * body: 00459bb0-00459ccc
 */

void FUN_00459bb0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  
  uVar9 = FUN_005a7c65();
  uVar10 = FUN_005a7c65();
  lVar13 = __ftol();
  uVar12 = (100 - (int)uVar9 % 200) + (int)lVar13;
  iVar11 = (uVar12 & DAT_00608050) * 4;
  fVar1 = *(float *)(iVar11 + DAT_00796328);
  fVar2 = *param_2;
  fVar3 = *(float *)(iVar11 + DAT_007962e0);
  fVar4 = param_2[2];
  uVar9 = FUN_005a7c65();
  iVar11 = (uVar12 & DAT_00608050) * 4;
  fVar5 = *(float *)(iVar11 + DAT_007962e0);
  fVar6 = *param_2;
  fVar7 = *(float *)(iVar11 + DAT_00796328);
  fVar8 = param_2[2];
  uVar12 = FUN_005a7c65();
  *param_1 = ((fVar1 * fVar2 - fVar3 * fVar4) + 15.0) - (float)((int)uVar9 % 0x1e);
  param_1[1] = (float)((int)uVar10 % 0x14) + 20.0;
  param_1[2] = (fVar7 * fVar8 + fVar5 * fVar6 + 15.0) - (float)((int)uVar12 % 0x1e);
  return;
}


