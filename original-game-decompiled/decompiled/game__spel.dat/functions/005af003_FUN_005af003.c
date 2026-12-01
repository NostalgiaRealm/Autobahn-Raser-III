
/* ==== FUN_005af003 @ 005af003 ==== 
 * signature: float10 __cdecl FUN_005af003(int param_1, double param_2, double param_3)
 * body: 005af003-005af061
 */

float10 __cdecl FUN_005af003(int param_1,double param_2,double param_3)

{
  float10 fVar1;
  
  if (DAT_00624270 == 0) {
    fVar1 = FUN_005af669(1,param_1);
    return fVar1;
  }
  DAT_007a8a10 = 0x21;
  FUN_005af940();
  return (float10)(param_2 + param_3);
}


