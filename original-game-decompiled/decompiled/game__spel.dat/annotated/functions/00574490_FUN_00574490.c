
/* ==== FUN_00574490 @ 00574490 ==== 
 * signature: float10 __cdecl FUN_00574490(double * param_1, int param_2)
 * body: 00574490-00574508
 */

float10 __cdecl FUN_00574490(double *param_1,int param_2)

{
  float10 fVar1;
  double local_10;
  
  fVar1 = (float10)0.0;
  local_10 = 0.0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (fVar1 < (float10)*param_1) {
      fVar1 = (float10)*param_1;
    }
    if (*param_1 < local_10) {
      local_10 = *param_1;
    }
    param_1 = param_1 + 1;
  }
  if (fVar1 < (float10)-local_10) {
    fVar1 = (float10)-local_10;
  }
  return fVar1;
}


