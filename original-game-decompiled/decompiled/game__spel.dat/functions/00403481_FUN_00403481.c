
/* ==== FUN_00403481 @ 00403481 ==== 
 * signature: float10 __stdcall FUN_00403481(int param_1, float param_2)
 * body: 00403481-0040348f
 */

float10 FUN_00403481(int param_1,float param_2)

{
  if ((*(uint *)(&DAT_00629814 + param_1 * 0x294) & 1) != 0) {
    return (float10)60.0 - (float10)param_2 * (float10)0.06666667;
  }
  if ((*(uint *)(&DAT_00629814 + param_1 * 0x294) & 2) != 0) {
    return (float10)60.0 - (float10)param_2 * (float10)0.05882353;
  }
  return (float10)60.0 - (float10)param_2 * (float10)0.05263158;
}


