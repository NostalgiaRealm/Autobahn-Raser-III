
/* ==== FUN_004cbc9a @ 004cbc9a ==== 
 * signature: undefined __stdcall FUN_004cbc9a(float * param_1, float * param_2, float * param_3)
 * body: 004cbc9a-004cbc9f
 */

void FUN_004cbc9a(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  param_1[2] = param_3[1] * *param_2 - param_2[1] * *param_3;
  return;
}


