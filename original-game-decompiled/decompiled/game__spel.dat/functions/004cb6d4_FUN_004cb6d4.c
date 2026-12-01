
/* ==== FUN_004cb6d4 @ 004cb6d4 ==== 
 * signature: undefined __cdecl FUN_004cb6d4(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 004cb6d4-004cb7ac
 */

void __cdecl FUN_004cb6d4(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (DAT_00608050 & param_2) * 4;
  fVar1 = *(float *)(iVar3 + DAT_007962e0);
  fVar2 = *(float *)(iVar3 + DAT_00796328);
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  param_1[4] = fVar1 * (float)param_3[8] + fVar2 * (float)param_3[4];
  param_1[5] = fVar1 * (float)param_3[9] + fVar2 * (float)param_3[5];
  param_1[6] = fVar1 * (float)param_3[10] + fVar2 * (float)param_3[6];
  param_1[7] = fVar1 * (float)param_3[0xb] + fVar2 * (float)param_3[7];
  param_1[8] = fVar2 * (float)param_3[8] - fVar1 * (float)param_3[4];
  param_1[9] = fVar2 * (float)param_3[9] - fVar1 * (float)param_3[5];
  param_1[10] = fVar2 * (float)param_3[10] - fVar1 * (float)param_3[6];
  param_1[0xb] = fVar2 * (float)param_3[0xb] - fVar1 * (float)param_3[7];
  param_1[0xc] = param_3[0xc];
  param_1[0xd] = param_3[0xd];
  param_1[0xe] = param_3[0xe];
  param_1[0xf] = param_3[0xf];
  return;
}


