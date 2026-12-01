
/* ==== FUN_00538a10 @ 00538a10 ==== 
 * signature: undefined __thiscall FUN_00538a10(void * this, int * param_1)
 * body: 00538a10-00538af4
 */

void __thiscall FUN_00538a10(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_24;
  float local_20;
  undefined1 local_18 [20];
  
  while( true ) {
    fVar1 = (float)param_1[5];
    local_24 = (float)param_1[3];
    local_20 = (float)param_1[4];
    fVar2 = *(float *)((int)this + 0x68) * 0.5 + fVar1;
    local_38 = (float)param_1[2] - *(float *)((int)this + 0x20);
    local_34 = local_24 - *(float *)((int)this + 0x24);
    local_30 = local_20 - *(float *)((int)this + 0x28);
    fVar3 = (float10)FUN_00538b00();
    if ((float10)fVar2 * (float10)fVar2 <= fVar3) {
      return;
    }
    if ((float10)fVar1 * (float10)fVar1 <= fVar3) {
      FUN_00538b20(local_18,(float *)((int)this + 0x50),&local_38);
      fVar3 = (float10)FUN_00538b00();
      if ((float10)(float)((float10)fVar1 * (float10)fVar1) <= fVar3) {
        return;
      }
    }
    if (*param_1 == 0) break;
    FUN_00538a10(this,param_1 + 7);
    param_1 = (int *)((int)param_1 + *param_1);
  }
  FUN_005385e0(this,(int *)(param_1[1] + (int)param_1));
  return;
}


