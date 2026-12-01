
/* ==== FUN_0052cb1a @ 0052cb1a ==== 
 * signature: undefined __thiscall FUN_0052cb1a(void * this, double param_1)
 * body: 0052cb1a-0052cb46
 */

void __thiscall FUN_0052cb1a(void *this,double param_1)

{
  double dVar1;
  
  dVar1 = param_1 + *(double *)((int)this + 0x120);
  param_1._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
  param_1._0_4_ = SUB84(dVar1,0);
  FUN_005485c0(*(void **)((int)this + 4),*(void **)((int)this + 4),this,param_1._0_4_,param_1._4_4_)
  ;
  return;
}


