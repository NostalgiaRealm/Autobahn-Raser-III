
/* ==== FUN_00546ba1 @ 00546ba1 ==== 
 * signature: undefined __thiscall FUN_00546ba1(void * this, undefined4 param_1)
 * body: 00546ba1-00546bdc
 */

void __thiscall FUN_00546ba1(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 4) <= *(ushort *)((int)this + 6)) {
    FUN_0052a190((ushort *)((int)this + 4));
  }
  *(undefined4 *)(*(int *)((int)this + 8) + (uint)*(ushort *)((int)this + 6) * 4) = param_1;
  *(short *)((int)this + 6) = *(short *)((int)this + 6) + 1;
  return;
}


