
/* ==== FUN_00527430 @ 00527430 ==== 
 * signature: undefined __thiscall FUN_00527430(int param_1, float * param_2, double param_3)
 * body: 00527430-005274a6
 */

void __thiscall FUN_00527430(int param_1,float *param_2,double param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_005326b0((void *)(param_1 + 0x128),param_2,&local_20);
  *(float *)(param_1 + 0x94) =
       local_20 * *(float *)(param_1 + 0x34) * (float)param_3 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) =
       local_1c * *(float *)(param_1 + 0x38) * (float)param_3 + *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0x9c) =
       local_18 * *(float *)(param_1 + 0x3c) * (float)param_3 + *(float *)(param_1 + 0x9c);
  return;
}


