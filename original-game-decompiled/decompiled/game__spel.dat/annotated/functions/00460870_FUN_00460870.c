
/* ==== FUN_00460870 @ 00460870 ==== 
 * signature: float10 __cdecl FUN_00460870(float * param_1)
 * body: 00460870-00460894
 */

float10 __cdecl FUN_00460870(float *param_1)

{
  return SQRT((float10)param_1[2] * (float10)param_1[2] +
              (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
}


