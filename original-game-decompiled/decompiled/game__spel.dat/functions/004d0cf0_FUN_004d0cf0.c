
/* ==== FUN_004d0cf0 @ 004d0cf0 ==== 
 * signature: undefined __cdecl FUN_004d0cf0(float * param_1, float * param_2, float * param_3)
 * body: 004d0cf0-004d0d34
 */

void __cdecl FUN_004d0cf0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return;
}


