
/* ==== FUN_005674c0 @ 005674c0 ==== 
 * signature: float10 __thiscall FUN_005674c0(int param_1, double * param_2)
 * body: 005674c0-005674db
 */

float10 __thiscall FUN_005674c0(int param_1,double *param_2)

{
  return ((float10)**(double **)(param_1 + 8) - (float10)*param_2) *
         (float10)*(double *)(param_1 + 0x18) +
         ((float10)param_2[1] - (float10)(*(double **)(param_1 + 8))[1]) *
         (float10)*(double *)(param_1 + 0x10);
}


