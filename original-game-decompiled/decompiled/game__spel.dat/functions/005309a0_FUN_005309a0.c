
/* ==== FUN_005309a0 @ 005309a0 ==== 
 * signature: undefined __fastcall FUN_005309a0(double * param_1)
 * body: 005309a0-005309cb
 */

void __fastcall FUN_005309a0(double *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_0052f440(param_1);
  fVar1 = (float10)1.0 / fVar1;
  *param_1 = (double)(fVar1 * (float10)*param_1);
  param_1[1] = (double)(fVar1 * (float10)param_1[1]);
  param_1[2] = (double)(fVar1 * (float10)param_1[2]);
  param_1[3] = (double)(fVar1 * (float10)param_1[3]);
  return;
}


