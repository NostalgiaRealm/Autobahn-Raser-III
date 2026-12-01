
/* ==== FUN_005872b0 @ 005872b0 ==== 
 * signature: undefined __thiscall FUN_005872b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 005872b0-005872c8
 */

void __thiscall FUN_005872b0(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  return;
}


