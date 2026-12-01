
/* ==== FUN_004cca97 @ 004cca97 ==== 
 * signature: undefined __cdecl FUN_004cca97(float * param_1, float * param_2, float * param_3)
 * body: 004cca97-004ccb7c
 */

void __cdecl FUN_004cca97(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  fVar1 = *param_3 * local_18 + param_3[1] * local_14 + param_3[2] * local_10;
  local_24 = *param_3 - fVar1 * local_18;
  local_20 = param_3[1] - fVar1 * local_14;
  local_1c = param_3[2] - fVar1 * local_10;
  FUN_004cb490(&local_24);
  FUN_004cbca0(&local_c,&local_24,&local_18);
  param_1[1] = local_8;
  param_1[2] = local_4;
  *param_1 = local_c;
  param_1[4] = local_24;
  param_1[5] = local_20;
  param_1[6] = local_1c;
  param_1[8] = local_18;
  param_1[9] = local_14;
  param_1[10] = local_10;
  return;
}


