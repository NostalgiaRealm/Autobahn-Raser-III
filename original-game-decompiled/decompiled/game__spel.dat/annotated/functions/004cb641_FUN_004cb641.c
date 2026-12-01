
/* ==== FUN_004cb641 @ 004cb641 ==== 
 * signature: undefined __cdecl FUN_004cb641(float * param_1, float param_2, float * param_3)
 * body: 004cb641-004cb674
 */

void __cdecl FUN_004cb641(float *param_1,float param_2,float *param_3)

{
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * param_3[1];
  param_1[2] = param_2 * param_3[2];
  return;
}


