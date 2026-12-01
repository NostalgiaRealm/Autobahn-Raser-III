
/* ==== FUN_0058b220 @ 0058b220 ==== 
 * signature: undefined __thiscall FUN_0058b220(void * this, float * param_1)
 * body: 0058b220-0058b2a7
 */

void __thiscall FUN_0058b220(void *this,float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)((int)this + 2);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar1 = *(int *)(*(int *)((int)this + 4) + uVar4 * 4);
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0xa4) == *(int *)((int)this + 0x2c)) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = -1.0;
    }
    iVar2 = *(int *)(iVar1 + 0x40);
    *(float *)(iVar1 + 0x38) =
         (*param_1 * *(float *)(iVar2 + 0x80) +
         *(float *)(iVar2 + 0x88) * param_1[2] + *(float *)(iVar2 + 0x84) * param_1[1]) * fVar3;
    *(float *)(iVar1 + 0x3c) =
         (*param_1 * *(float *)(iVar2 + 0x90) +
         *(float *)(iVar2 + 0x98) * param_1[2] + *(float *)(iVar2 + 0x94) * param_1[1]) * fVar3;
  }
  return;
}


