
/* ==== FUN_00526de8 @ 00526de8 ==== 
 * signature: undefined __thiscall FUN_00526de8(int param_1, float * param_2, double param_3)
 * body: 00526de8-00526e47
 */

void __thiscall FUN_00526de8(int param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x40) * (float)param_3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x84) = *param_2 * fVar3 + *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x88) = fVar1 * fVar3 + *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x8c) = fVar2 * fVar3 + *(float *)(param_1 + 0x8c);
  return;
}


