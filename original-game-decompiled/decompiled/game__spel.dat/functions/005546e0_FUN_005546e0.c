
/* ==== FUN_005546e0 @ 005546e0 ==== 
 * signature: float10 __thiscall FUN_005546e0(double * param_1, float * param_2)
 * body: 005546e0-005546fa
 */

float10 __thiscall FUN_005546e0(double *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[1] * (float10)param_1[1] + (float10)param_2[2] * (float10)param_1[2];
}


