
/* ==== FUN_00526180 @ 00526180 ==== 
 * signature: undefined __thiscall FUN_00526180(void * this, float * param_1)
 * body: 00526180-005261c0
 */

void __thiscall FUN_00526180(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  FUN_00526290((int)this);
  iVar3 = *(int *)((int)this + 0xa4);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(float *)(iVar3 + 0x84) = *(float *)(iVar3 + 0x84) + *param_1;
  *(float *)(iVar3 + 0x88) = fVar1 + *(float *)(iVar3 + 0x88);
  *(float *)(iVar3 + 0x8c) = fVar2 + *(float *)(iVar3 + 0x8c);
  return;
}


