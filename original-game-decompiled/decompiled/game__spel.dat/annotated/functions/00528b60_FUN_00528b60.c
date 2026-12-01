
/* ==== FUN_00528b60 @ 00528b60 ==== 
 * signature: undefined __thiscall FUN_00528b60(void * this, undefined4 param_1, undefined2 param_2)
 * body: 00528b60-00528b79
 */

void __thiscall FUN_00528b60(void *this,undefined4 param_1,undefined2 param_2)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined2 *)this = param_2;
  *(undefined2 *)((int)this + 2) = 0;
  return;
}


