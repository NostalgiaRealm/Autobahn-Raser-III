
/* ==== FUN_005872d0 @ 005872d0 ==== 
 * signature: undefined __thiscall FUN_005872d0(void * this, undefined4 param_1, undefined2 param_2)
 * body: 005872d0-005872e9
 */

void __thiscall FUN_005872d0(void *this,undefined4 param_1,undefined2 param_2)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined2 *)this = param_2;
  *(undefined2 *)((int)this + 2) = 0;
  return;
}


