
/* ==== FUN_0052e1e0 @ 0052e1e0 ==== 
 * signature: undefined __stdcall FUN_0052e1e0(float * param_1)
 * body: 0052e1e0-0052e211
 */

void FUN_0052e1e0(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_005a96d0();
  *param_1 = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_005a96d0();
  param_1[1] = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_005a96d0();
  param_1[2] = (float)(fVar1 + fVar1);
  return;
}


