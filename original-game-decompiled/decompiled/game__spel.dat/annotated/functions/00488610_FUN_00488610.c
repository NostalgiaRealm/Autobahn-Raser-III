
/* ==== FUN_00488610 @ 00488610 ==== 
 * signature: undefined __thiscall FUN_00488610(void * this, int param_1)
 * body: 00488610-0048862b
 */

void __thiscall FUN_00488610(void *this,int param_1)

{
  if (*(int *)((int)this + 0x90) != param_1) {
    *(int *)((int)this + 0x90) = param_1;
    (**(code **)(*(int *)this + 0x3c))();
  }
  return;
}


