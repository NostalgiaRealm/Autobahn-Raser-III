
/* ==== FUN_004a5c40 @ 004a5c40 ==== 
 * signature: float10 __thiscall FUN_004a5c40(int param_1, float param_2)
 * body: 004a5c40-004a5c5f
 */

float10 __thiscall FUN_004a5c40(int param_1,float param_2)

{
  return (float10)*(float *)(param_1 + 0xa4 + *(int *)(param_1 + 0xe4) * 4) *
         (float10)*(float *)(param_1 + 0xa0) * (float10)param_2 * (float10)60.0;
}


