
/* ==== FUN_004cb5df @ 004cb5df ==== 
 * signature: undefined4 __cdecl FUN_004cb5df(float * param_1, float * param_2)
 * body: 004cb5df-004cb61b
 */

undefined4 __cdecl FUN_004cb5df(float *param_1,float *param_2)

{
  if (*param_1 != *param_2) {
    return 0;
  }
  if (param_1[1] != param_2[1]) {
    return 0;
  }
  if (param_1[2] != param_2[2]) {
    return 0;
  }
  return 1;
}


