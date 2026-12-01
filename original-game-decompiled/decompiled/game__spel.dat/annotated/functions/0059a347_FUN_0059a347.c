
/* ==== FUN_0059a347 @ 0059a347 ==== 
 * signature: undefined __thiscall FUN_0059a347(void * this, int param_1)
 * body: 0059a347-0059a35a
 */

void __thiscall FUN_0059a347(void *this,int param_1)

{
  **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - param_1;
  **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + param_1 * 2;
  return;
}


