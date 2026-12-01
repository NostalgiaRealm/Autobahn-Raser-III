
/* ==== FUN_005a543f @ 005a543f ==== 
 * signature: undefined __thiscall FUN_005a543f(void * this, uint param_1)
 * body: 005a543f-005a5464
 */

void __thiscall FUN_005a543f(void *this,uint param_1)

{
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_0047f8a0(this,param_1 - *(uint *)((int)this + 8),0);
  }
  else {
    FUN_0040f850(this,param_1,0xffffffff);
  }
  return;
}


