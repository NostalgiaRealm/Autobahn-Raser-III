
/* ==== FUN_0053c720 @ 0053c720 ==== 
 * signature: float10 __fastcall FUN_0053c720(int * param_1)
 * body: 0053c720-0053c739
 */

float10 __fastcall FUN_0053c720(int *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_0052f410((float *)(*param_1 + 0x94));
  return (float10)1.5707963267948966 / (fVar1 + (float10)1e-19);
}


