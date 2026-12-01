
/* ==== FUN_0052d0d0 @ 0052d0d0 ==== 
 * signature: undefined __thiscall FUN_0052d0d0(void * this, undefined4 param_1)
 * body: 0052d0d0-0052d105
 */

void __thiscall FUN_0052d0d0(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0xf4) <= *(ushort *)((int)this + 0xf6)) {
    FUN_0052a190((ushort *)((int)this + 0xf4));
  }
  *(undefined4 *)(*(int *)((int)this + 0xf8) + (uint)*(ushort *)((int)this + 0xf6) * 4) = param_1;
  *(short *)((int)this + 0xf6) = *(short *)((int)this + 0xf6) + 1;
  return;
}


