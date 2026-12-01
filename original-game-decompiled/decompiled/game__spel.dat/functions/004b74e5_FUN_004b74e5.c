
/* ==== FUN_004b74e5 @ 004b74e5 ==== 
 * signature: undefined __cdecl FUN_004b74e5(float * param_1, int param_2, float * param_3)
 * body: 004b74e5-004b75df
 */

void __cdecl FUN_004b74e5(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  fVar1 = *param_3;
  iVar5 = param_2 * 0xf0 + DAT_00770c00;
  fVar2 = *(float *)(iVar5 + 0xcc);
  fVar3 = *(float *)(iVar5 + 0xc0);
  fVar4 = *(float *)(iVar5 + 0xc4);
  *param_1 = -(fVar2 * -(param_3[2] * 0.1) + *(float *)(iVar5 + 0xbc));
  param_1[1] = -(fVar3 + 0.0);
  param_1[2] = -(fVar1 * 0.1 * fVar2 + fVar4);
  fVar1 = SQRT(param_1[2] * param_1[2] + *param_1 * *param_1);
  if (fVar1 != 0.0) {
    param_1[1] = 0.0;
    *param_1 = *param_1 / fVar1;
    param_1[2] = param_1[2] / fVar1;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}


