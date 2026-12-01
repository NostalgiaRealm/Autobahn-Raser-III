
/* ==== FUN_005273c0 @ 005273c0 ==== 
 * signature: undefined __thiscall FUN_005273c0(int param_1, float * param_2, double param_3)
 * body: 005273c0-00527424
 */

void __thiscall FUN_005273c0(int param_1,float *param_2,double param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_005326b0((void *)(param_1 + 0x128),param_2,&local_20);
  *(float *)(param_1 + 0x74) =
       local_20 * *(float *)(param_1 + 0x34) * (float)param_3 + *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) =
       local_1c * *(float *)(param_1 + 0x38) * (float)param_3 + *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x7c) =
       local_18 * *(float *)(param_1 + 0x3c) * (float)param_3 + *(float *)(param_1 + 0x7c);
  return;
}


