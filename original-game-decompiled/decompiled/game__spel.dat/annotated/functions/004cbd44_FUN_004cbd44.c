
/* ==== FUN_004cbd44 @ 004cbd44 ==== 
 * signature: undefined __cdecl FUN_004cbd44(float * param_1, undefined4 param_2, float * param_3)
 * body: 004cbd44-004cbd64
 */

void __cdecl FUN_004cbd44(float *param_1,undefined4 param_2,float *param_3)

{
  float *in_EAX;
  
  *param_1 = *in_EAX + *param_3;
  param_1[1] = in_EAX[1] + param_3[1];
  param_1[2] = in_EAX[2] + param_3[2];
  return;
}


