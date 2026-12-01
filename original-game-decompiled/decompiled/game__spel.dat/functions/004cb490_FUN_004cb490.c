
/* ==== FUN_004cb490 @ 004cb490 ==== 
 * signature: float * __cdecl FUN_004cb490(float * param_1)
 * body: 004cb490-004cb503
 */

float * __cdecl FUN_004cb490(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  if (((fVar1 != 0.0) || (fVar3 != 0.0)) || (fVar2 != 0.0)) {
    fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
    *param_1 = fVar4 * fVar1;
    param_1[1] = fVar4 * fVar3;
    param_1[2] = fVar4 * fVar2;
  }
  return param_1;
}


