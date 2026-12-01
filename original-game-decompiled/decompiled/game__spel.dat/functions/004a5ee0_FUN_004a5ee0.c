
/* ==== FUN_004a5ee0 @ 004a5ee0 ==== 
 * signature: float10 __fastcall FUN_004a5ee0(int param_1)
 * body: 004a5ee0-004a5f2a
 */

float10 __fastcall FUN_004a5ee0(int param_1)

{
  float *pfVar1;
  float local_c [3];
  
  pfVar1 = (float *)FUN_004a4950(*(void **)(param_1 + 0x3c),local_c);
  return ABS((float10)*pfVar1) * (float10)*(float *)(param_1 + 0xa4 + *(int *)(param_1 + 0xe4) * 4)
         * (float10)*(float *)(param_1 + 0xa0) * (float10)60.0;
}


