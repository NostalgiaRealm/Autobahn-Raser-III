
/* ==== FUN_00460810 @ 00460810 ==== 
 * signature: float10 __cdecl FUN_00460810(float param_1, float param_2)
 * body: 00460810-00460833
 */

float10 __cdecl FUN_00460810(float param_1,float param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005a7c65();
  return ((float10)param_2 - (float10)param_1) * (float10)(int)uVar1 * (float10)3.051851e-05 +
         (float10)param_1;
}


