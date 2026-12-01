
/* ==== FUN_00572ed0 @ 00572ed0 ==== 
 * signature: float10 __cdecl FUN_00572ed0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00572ed0-00572f64
 */

float10 __cdecl
FUN_00572ed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float10 fVar1;
  undefined8 local_10;
  
  fVar1 = SQRT((float10)param_1) * (float10)(double)CONCAT44(param_3,param_2);
  local_10 = (double)fVar1;
  if ((float10)(double)CONCAT44(param_5,param_4) < fVar1) {
    local_10 = (double)CONCAT44(param_5,param_4);
  }
  fVar1 = ((float10)param_1 * (float10)local_10 * (float10)1.01 +
          (float10)(double)CONCAT44(param_3,param_2)) * (float10)2.220446049250313e-16;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_distround___2_2g_maxabs__2_2g_0061c4c8);
    fVar1 = (float10)(double)fVar1;
  }
  return fVar1;
}


