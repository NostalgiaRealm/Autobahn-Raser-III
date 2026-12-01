
/* ==== FUN_004cb320 @ 004cb320 ==== 
 * signature: longlong __cdecl FUN_004cb320(float param_1, float param_2, float param_3, float param_4)
 * body: 004cb320-004cb37e
 */

longlong __cdecl FUN_004cb320(float param_1,float param_2,float param_3,float param_4)

{
  longlong lVar1;
  
  if (param_1 != param_3) {
    fpatan((float10)param_4 - (float10)param_2,(float10)param_3 - (float10)param_1);
  }
  lVar1 = __ftol();
  return lVar1;
}


