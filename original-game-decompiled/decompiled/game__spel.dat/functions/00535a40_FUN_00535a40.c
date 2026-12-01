
/* ==== FUN_00535a40 @ 00535a40 ==== 
 * signature: undefined __thiscall FUN_00535a40(void * this, float param_1, float param_2)
 * body: 00535a40-00535a98
 */

void __thiscall FUN_00535a40(void *this,float param_1,float param_2)

{
  float10 fVar1;
  
  if ((*(int *)((int)this + 0x130) == 0) && (*(float *)((int)this + 0x138) <= 0.0)) {
    fVar1 = FUN_0052f440((double *)(*(int *)((int)this + 4) + 0xd0));
    (**(code **)(*(int *)this + 0x40))((float)(fVar1 * (float10)param_1));
    *(float *)((int)this + 0x134) = param_1;
    *(float *)((int)this + 0x138) = param_1 + param_2;
  }
  return;
}


