
/* ==== FUN_00540160 @ 00540160 ==== 
 * signature: float10 __thiscall FUN_00540160(float * param_1, float * param_2)
 * body: 00540160-0054017a
 */

float10 __thiscall FUN_00540160(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[1] * (float10)param_1[1] + (float10)param_2[2] * (float10)param_1[2];
}


