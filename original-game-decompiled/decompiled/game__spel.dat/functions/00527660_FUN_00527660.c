
/* ==== FUN_00527660 @ 00527660 ==== 
 * signature: undefined __thiscall FUN_00527660(int param_1, float * param_2, double param_3)
 * body: 00527660-005276bd
 */

void __thiscall FUN_00527660(int param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x94) =
       *(float *)(param_1 + 0x34) * *param_2 * (float)param_3 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) =
       *(float *)(param_1 + 0x38) * fVar1 * (float)param_3 + *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0x9c) =
       *(float *)(param_1 + 0x3c) * fVar2 * (float)param_3 + *(float *)(param_1 + 0x9c);
  return;
}


