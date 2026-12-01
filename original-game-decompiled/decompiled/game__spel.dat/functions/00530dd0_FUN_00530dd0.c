
/* ==== FUN_00530dd0 @ 00530dd0 ==== 
 * signature: float10 __fastcall FUN_00530dd0(double * param_1)
 * body: 00530dd0-00530e0a
 */

float10 __fastcall FUN_00530dd0(double *param_1)

{
  return ((float10)param_1[5] * (float10)param_1[10] - (float10)param_1[6] * (float10)param_1[9]) *
         (float10)*param_1 +
         ((float10)param_1[8] * (float10)param_1[6] - (float10)param_1[4] * (float10)param_1[10]) *
         (float10)param_1[1] +
         ((float10)param_1[4] * (float10)param_1[9] - (float10)param_1[8] * (float10)param_1[5]) *
         (float10)param_1[2];
}


