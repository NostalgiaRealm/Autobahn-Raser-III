
/* ==== FUN_004cb58c @ 004cb58c ==== 
 * signature: undefined __cdecl FUN_004cb58c(float * param_1)
 * body: 004cb58c-004cb5de
 */

void __cdecl FUN_004cb58c(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / SQRT(fVar1);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
  }
  return;
}


