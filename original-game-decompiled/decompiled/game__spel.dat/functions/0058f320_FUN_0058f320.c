
/* ==== FUN_0058f320 @ 0058f320 ==== 
 * signature: undefined __thiscall FUN_0058f320(void * this, int param_1, int param_2, float * param_3)
 * body: 0058f320-0058f5d5
 */

void __thiscall FUN_0058f320(void *this,int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  void *pvVar6;
  
  if (param_1 != 0) {
    fVar1 = *(float *)(param_1 + 0x40);
    pvVar6 = (void *)(param_1 + 0xa4);
    FUN_005373f0(pvVar6,pvVar6,*(float **)this,(double)(*param_3 * fVar1));
    FUN_005373f0(pvVar6,pvVar6,*(float **)((int)this + 4),(double)(param_3[1] * fVar1));
    FUN_005373f0(pvVar6,pvVar6,*(float **)((int)this + 8),(double)(param_3[2] * fVar1));
    pvVar6 = (void *)(param_1 + 0x94);
    FUN_005373f0(pvVar6,pvVar6,(float *)((int)this + 0x74),(double)*param_3);
    FUN_005373f0(pvVar6,pvVar6,(float *)((int)this + 0x84),(double)param_3[1]);
    FUN_005373f0(pvVar6,pvVar6,(float *)((int)this + 0x94),(double)param_3[2]);
  }
  if (param_2 != 0) {
    fVar1 = *(float *)(param_2 + 0x40);
    pfVar4 = *(float **)this;
    fVar5 = -*param_3 * fVar1;
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    *(float *)(param_2 + 0xa4) = *pfVar4 * fVar5 + *(float *)(param_2 + 0xa4);
    *(float *)(param_2 + 0xa8) = fVar2 * fVar5 + *(float *)(param_2 + 0xa8);
    *(float *)(param_2 + 0xac) = fVar3 * fVar5 + *(float *)(param_2 + 0xac);
    pfVar4 = *(float **)((int)this + 4);
    fVar5 = -param_3[1] * fVar1;
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    *(float *)(param_2 + 0xa4) = *pfVar4 * fVar5 + *(float *)(param_2 + 0xa4);
    *(float *)(param_2 + 0xa8) = fVar2 * fVar5 + *(float *)(param_2 + 0xa8);
    *(float *)(param_2 + 0xac) = fVar3 * fVar5 + *(float *)(param_2 + 0xac);
    pfVar4 = *(float **)((int)this + 8);
    fVar1 = -param_3[2] * fVar1;
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    *(float *)(param_2 + 0xa4) = *pfVar4 * fVar1 + *(float *)(param_2 + 0xa4);
    *(float *)(param_2 + 0xa8) = fVar2 * fVar1 + *(float *)(param_2 + 0xa8);
    *(float *)(param_2 + 0xac) = fVar3 * fVar1 + *(float *)(param_2 + 0xac);
    fVar3 = -*param_3;
    fVar1 = *(float *)((int)this + 0xa8);
    fVar2 = *(float *)((int)this + 0xac);
    *(float *)(param_2 + 0x94) = *(float *)((int)this + 0xa4) * fVar3 + *(float *)(param_2 + 0x94);
    *(float *)(param_2 + 0x98) = fVar1 * fVar3 + *(float *)(param_2 + 0x98);
    *(float *)(param_2 + 0x9c) = fVar2 * fVar3 + *(float *)(param_2 + 0x9c);
    fVar3 = -param_3[1];
    fVar1 = *(float *)((int)this + 0xb8);
    fVar2 = *(float *)((int)this + 0xbc);
    *(float *)(param_2 + 0x94) = *(float *)((int)this + 0xb4) * fVar3 + *(float *)(param_2 + 0x94);
    *(float *)(param_2 + 0x98) = fVar1 * fVar3 + *(float *)(param_2 + 0x98);
    *(float *)(param_2 + 0x9c) = fVar2 * fVar3 + *(float *)(param_2 + 0x9c);
    fVar3 = -param_3[2];
    fVar1 = *(float *)((int)this + 200);
    fVar2 = *(float *)((int)this + 0xcc);
    *(float *)(param_2 + 0x94) = *(float *)((int)this + 0xc4) * fVar3 + *(float *)(param_2 + 0x94);
    *(float *)(param_2 + 0x98) = fVar1 * fVar3 + *(float *)(param_2 + 0x98);
    *(float *)(param_2 + 0x9c) = fVar2 * fVar3 + *(float *)(param_2 + 0x9c);
  }
  return;
}


