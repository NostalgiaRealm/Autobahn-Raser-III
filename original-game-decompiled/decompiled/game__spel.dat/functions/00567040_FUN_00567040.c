
/* ==== FUN_00567040 @ 00567040 ==== 
 * signature: float10 __fastcall FUN_00567040(int param_1)
 * body: 00567040-0056706e
 */

float10 __fastcall FUN_00567040(int param_1)

{
  float10 fVar1;
  double local_20 [4];
  
  FUN_00530820(local_20,*(double **)(param_1 + 0x20),(double *)**(undefined4 **)(param_1 + 0x2c),
               (double *)**(undefined4 **)(param_1 + 0x28));
  fVar1 = FUN_0052f440(local_20);
  return fVar1 * (float10)0.5;
}


