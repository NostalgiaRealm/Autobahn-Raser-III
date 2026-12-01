
/* ==== FUN_00520770 @ 00520770 ==== 
 * signature: undefined __stdcall FUN_00520770(float * param_1, float param_2, float param_3)
 * body: 00520770-0052079c
 */

void FUN_00520770(float *param_1,float param_2,float param_3)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


