
/* ==== FUN_005a24f8 @ 005a24f8 ==== 
 * signature: undefined __thiscall FUN_005a24f8(void * this, uint param_1)
 * body: 005a24f8-005a251d
 */

void __thiscall FUN_005a24f8(void *this,uint param_1)

{
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_005a248f(this,param_1 - *(uint *)((int)this + 8),0);
  }
  else {
    FUN_005a2a70(this,param_1,0xffffffff);
  }
  return;
}


