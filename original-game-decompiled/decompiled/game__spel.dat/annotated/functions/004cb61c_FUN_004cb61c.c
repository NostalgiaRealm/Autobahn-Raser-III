
/* ==== FUN_004cb61c @ 004cb61c ==== 
 * signature: undefined __cdecl FUN_004cb61c(float * param_1, float param_2)
 * body: 004cb61c-004cb640
 */

void __cdecl FUN_004cb61c(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}


