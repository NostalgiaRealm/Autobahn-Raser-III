
/* ==== FUN_00534050 @ 00534050 ==== 
 * signature: undefined __thiscall FUN_00534050(void * this, double * param_1)
 * body: 00534050-00534201
 */

void __thiscall FUN_00534050(void *this,double *param_1)

{
  int iVar1;
  void *this_00;
  float *pfVar2;
  float10 fVar3;
  undefined8 local_48;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  double local_28 [4];
  
  if (*(float *)((int)this + 0x74) != 0.0) {
    iVar1 = *(int *)((int)this + 0x14);
    this_00 = *(void **)(iVar1 + 0xa4);
    if (this_00 == *(void **)(iVar1 + 0xac)) {
      pfVar2 = (float *)((int)this + 0x7c);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xa4);
      FUN_005324d0((void *)(*(int *)(*(int *)((int)this + 0x44) + 0xa4) + 0x128),
                   (float *)((int)this + 0x58),local_28);
      FUN_00532250((void *)(iVar1 + 0x128),local_28,(float *)&local_48);
      local_38 = (float)local_48 - *(float *)((int)this + 0x28);
      local_34 = local_48._4_4_ - *(float *)((int)this + 0x2c);
      local_30 = local_40 - *(float *)((int)this + 0x30);
      FUN_0052f840(&local_38);
      pfVar2 = &local_38;
    }
    fVar3 = FUN_005275e0((int)this_00,pfVar2);
    if ((float10)*(float *)((int)this + 0x74) * fVar3 < (float10)0.0) {
      fVar3 = (float10)0.0;
    }
    local_48 = (double)fVar3;
    *(float *)((int)this + 0x9c) = (float)fVar3;
    if (*(int **)((int)this + 0x98) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x98) + 8))((double)(float)fVar3,0);
      fVar3 = (float10)local_48;
    }
    if (fVar3 < (float10)0.0) {
      fVar3 = -fVar3;
      local_48 = (double)fVar3;
    }
    if (fVar3 <= (float10)*(float *)((int)this + 0x70)) {
      if (fVar3 < (float10)0.10000000149011612) {
        local_48 = 0.10000000149011612;
      }
      fVar3 = (float10)FUN_005275a0(this_00,pfVar2);
      fVar3 = (float10)*(float *)((int)this + 0x74) / (fVar3 * (float10)local_48);
      if (*(float *)((int)this + 0x78) != 0.0) {
        if (fVar3 <= (float10)*(float *)((int)this + 0x78)) {
          if (fVar3 < -(float10)*(float *)((int)this + 0x78)) {
            fVar3 = (float10)(float)-(float10)*(float *)((int)this + 0x78);
          }
        }
        else {
          fVar3 = (float10)*(float *)((int)this + 0x78);
        }
      }
      FUN_00527610((int)this_00,pfVar2,(double)(fVar3 * (float10)*param_1));
      return;
    }
  }
  return;
}


