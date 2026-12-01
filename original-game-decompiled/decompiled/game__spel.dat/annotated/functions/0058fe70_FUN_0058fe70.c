
/* ==== FUN_0058fe70 @ 0058fe70 ==== 
 * signature: float10 __thiscall FUN_0058fe70(float * param_1, float * param_2)
 * body: 0058fe70-0058fe92
 */

float10 __thiscall FUN_0058fe70(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[1] * (float10)param_1[1] +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[3] * (float10)param_1[3];
}


