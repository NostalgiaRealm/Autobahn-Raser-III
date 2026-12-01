
/* ==== FUN_0052ecb0 @ 0052ecb0 ==== 
 * signature: undefined __fastcall FUN_0052ecb0(double * param_1)
 * body: 0052ecb0-0052ed01
 */

void __fastcall FUN_0052ecb0(double *param_1)

{
  double dVar1;
  
  dVar1 = 1.0 / (param_1[3] * param_1[3] +
                param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  *param_1 = -(dVar1 * *param_1);
  param_1[1] = -(dVar1 * param_1[1]);
  param_1[2] = -(dVar1 * param_1[2]);
  param_1[3] = dVar1 * param_1[3];
  return;
}


