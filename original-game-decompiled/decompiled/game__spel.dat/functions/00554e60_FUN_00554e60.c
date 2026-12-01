
/* ==== FUN_00554e60 @ 00554e60 ==== 
 * signature: float10 __thiscall FUN_00554e60(double * param_1, double * param_2)
 * body: 00554e60-00554eb4
 */

float10 __thiscall FUN_00554e60(double *param_1,double *param_2)

{
  double local_40;
  double local_38;
  double local_30;
  double local_20;
  double local_18;
  double local_10;
  
  local_20 = *param_2 - param_1[4];
  local_18 = param_2[1] - param_1[5];
  local_10 = param_2[2] - param_1[6];
  FUN_0052fb90(&local_40,param_1,&local_20);
  return (float10)local_40 * (float10)local_40 +
         (float10)local_30 * (float10)local_30 + (float10)local_38 * (float10)local_38;
}


