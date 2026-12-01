
/* ==== FUN_00530b50 @ 00530b50 ==== 
 * signature: undefined __fastcall FUN_00530b50(float * param_1)
 * body: 00530b50-00530b7f
 */

void __fastcall FUN_00530b50(float *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_0052f410(param_1);
  fVar1 = (float10)1.0 / fVar1;
  *param_1 = (float)((float10)*param_1 * fVar1);
  param_1[1] = (float)((float10)param_1[1] * fVar1);
  param_1[2] = (float)((float10)param_1[2] * fVar1);
  param_1[3] = (float)((float10)param_1[3] * fVar1);
  return;
}


