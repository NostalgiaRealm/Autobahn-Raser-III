
/* ==== FUN_00403490 @ 00403490 ==== 
 * signature: float10 __cdecl FUN_00403490(int param_1, float param_2)
 * body: 00403490-004034db
 */

float10 __cdecl FUN_00403490(int param_1,float param_2)

{
  if ((*(uint *)(&DAT_00629814 + param_1 * 0x294) & 1) != 0) {
    return (float10)60.0 - (float10)param_2 * (float10)0.06666667;
  }
  if ((*(uint *)(&DAT_00629814 + param_1 * 0x294) & 2) != 0) {
    return (float10)60.0 - (float10)param_2 * (float10)0.05882353;
  }
  return (float10)60.0 - (float10)param_2 * (float10)0.05263158;
}


