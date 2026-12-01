
/* ==== FUN_004cb37f @ 004cb37f ==== 
 * signature: undefined __cdecl FUN_004cb37f(undefined4 * param_1, float * param_2, undefined4 * param_3, float * param_4, undefined4 * param_5, float * param_6, undefined4 param_7, undefined4 param_8, undefined4 * param_9)
 * body: 004cb37f-004cb45e
 */

void __cdecl
FUN_004cb37f(undefined4 *param_1,float *param_2,undefined4 *param_3,float *param_4,
            undefined4 *param_5,float *param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9)

{
  if (*param_4 <= *param_2) {
    if (*param_4 < *param_6) {
      if (*param_2 < *param_6) {
        FUN_004cb460(param_1,param_2,param_3,param_4);
        return;
      }
      FUN_004cb460(param_1,param_2,param_3,param_4);
      FUN_004cb460(param_3,param_4,param_9,param_6);
      return;
    }
    FUN_004cb460(param_1,param_2,param_5,param_6);
  }
  else if (*param_6 <= *param_4) {
    if (*param_2 < *param_6) {
      FUN_004cb460(param_3,param_4,param_5,param_6);
      return;
    }
    FUN_004cb460(param_3,param_4,param_5,param_6);
    FUN_004cb460(param_5,param_2,param_3,param_4);
    return;
  }
  return;
}


