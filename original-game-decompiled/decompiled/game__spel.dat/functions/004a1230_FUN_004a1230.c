
/* ==== FUN_004a1230 @ 004a1230 ==== 
 * signature: int __stdcall FUN_004a1230(float * param_1, float * param_2)
 * body: 004a1230-004a12a5
 */

int FUN_004a1230(float *param_1,float *param_2)

{
  longlong lVar1;
  
  param_1 = (float *)(param_1[2] * *param_2 - param_2[2] * *param_1);
  if (0.0 <= (float)param_1) {
    FUN_005a91c0();
  }
  else {
    FUN_005a91c0();
  }
  lVar1 = __ftol();
  param_1 = (float *)lVar1;
  FUN_004a2d00((int *)&param_1,-10000,10000);
  return (int)param_1;
}


