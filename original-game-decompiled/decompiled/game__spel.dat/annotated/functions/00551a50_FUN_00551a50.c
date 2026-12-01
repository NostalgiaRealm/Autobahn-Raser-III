
/* ==== FUN_00551a50 @ 00551a50 ==== 
 * signature: undefined4 __thiscall FUN_00551a50(void * this, float * param_1, float * param_2, float param_3)
 * body: 00551a50-00551b44
 */

undefined4 __thiscall FUN_00551a50(void *this,float *param_1,float *param_2,float param_3)

{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  if (*(int *)((int)param_3 + 0x40) == 0) {
    puVar1 = FUN_00537840(*(void **)(*(int *)((int)param_3 + 0x18) + 0xa4),(int)param_3);
    *(undefined4 **)((int)param_3 + 0x40) = puVar1;
  }
  if ((*(int *)((int)param_3 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)((int)param_3 + 0x40) < *(int *)(*(int *)((int)param_3 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)((int)param_3 + 0x40));
  }
  FUN_00537db0(*(void **)((int)param_3 + 0x40),(float *)((int)this + 0x2c),
               (float *)((int)this + 0x3c));
  if (*(int *)((int)param_3 + 4) == 2) {
    FUN_00553eb0(this,param_3,param_2);
  }
  else if (*(int *)((int)param_3 + 4) == 3) {
    FUN_00553ae0(this,param_3,param_2,param_1);
  }
  if ((*(float *)((int)this + 0x8c) <= *(float *)this) &&
     (*(float *)((int)this + 100) * *(float *)((int)this + 100) +
      *(float *)((int)this + 0x60) * *(float *)((int)this + 0x60) +
      *(float *)((int)this + 0x5c) * *(float *)((int)this + 0x5c) <= *(float *)this)) {
    return 0;
  }
  return 1;
}


