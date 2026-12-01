
/* ==== FUN_0052cb47 @ 0052cb47 ==== 
 * signature: undefined __thiscall FUN_0052cb47(void * this, float param_1)
 * body: 0052cb47-0052cb82
 */

void __thiscall FUN_0052cb47(void *this,float param_1)

{
  double dVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  dVar1 = *(double *)((int)this + 0xc0) * (double)param_1 + *(double *)((int)this + 0x130);
  uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
  local_8 = SUB84(dVar1,0);
  FUN_005485c0(*(void **)((int)this + 4),*(void **)((int)this + 4),this,local_8,uStack_4);
  return;
}


