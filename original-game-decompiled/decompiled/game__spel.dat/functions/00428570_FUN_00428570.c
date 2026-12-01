
/* ==== FUN_00428570 @ 00428570 ==== 
 * signature: float10 __cdecl FUN_00428570(int param_1)
 * body: 00428570-004285a3
 */

float10 __cdecl FUN_00428570(int param_1)

{
  return (float10)*(float *)(&DAT_0070d8b0 + DAT_007568f0 * 4) * (float10)param_1 +
         (float10)*(float *)(&DAT_0070d8a4 + DAT_007568f0 * 4) * (float10)(param_1 * param_1) +
         (float10)*(float *)(&DAT_0070d8bc + DAT_007568f0 * 4);
}


