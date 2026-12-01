
/* ==== FUN_004cb549 @ 004cb549 ==== 
 * signature: undefined4 __cdecl FUN_004cb549(float * param_1, float param_2, float param_3, float param_4)
 * body: 004cb549-004cb58b
 */

undefined4 __cdecl FUN_004cb549(float *param_1,float param_2,float param_3,float param_4)

{
  if (*param_1 != param_2) {
    return 0;
  }
  if (param_1[1] != param_3) {
    return 0;
  }
  if (param_1[2] != param_4) {
    return 0;
  }
  return 1;
}


