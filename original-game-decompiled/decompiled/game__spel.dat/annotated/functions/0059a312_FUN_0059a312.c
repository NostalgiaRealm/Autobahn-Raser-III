
/* ==== FUN_0059a312 @ 0059a312 ==== 
 * signature: undefined __thiscall FUN_0059a312(void * this, int param_1)
 * body: 0059a312-0059a325
 */

void __thiscall FUN_0059a312(void *this,int param_1)

{
  **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) - param_1;
  **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + param_1 * 2;
  return;
}


