
/* ==== FUN_00526d90 @ 00526d90 ==== 
 * signature: undefined __thiscall FUN_00526d90(int param_1, float * param_2, double param_3)
 * body: 00526d90-00526de7
 */

void __thiscall FUN_00526d90(int param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x40) * (float)param_3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0xa4) = *param_2 * fVar3 + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa8) = fVar1 * fVar3 + *(float *)(param_1 + 0xa8);
  *(float *)(param_1 + 0xac) = fVar2 * fVar3 + *(float *)(param_1 + 0xac);
  return;
}


