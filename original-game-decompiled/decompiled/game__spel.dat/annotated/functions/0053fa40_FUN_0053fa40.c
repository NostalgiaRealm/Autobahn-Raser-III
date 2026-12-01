
/* ==== FUN_0053fa40 @ 0053fa40 ==== 
 * signature: undefined __thiscall FUN_0053fa40(void * this, undefined4 param_1)
 * body: 0053fa40-0053fa6c
 */

void __thiscall FUN_0053fa40(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0x18) <= *(ushort *)((int)this + 0x1a)) {
    FUN_0052a190((ushort *)((int)this + 0x18));
  }
  *(undefined4 *)(*(int *)((int)this + 0x1c) + (uint)*(ushort *)((int)this + 0x1a) * 4) = param_1;
  *(short *)((int)this + 0x1a) = *(short *)((int)this + 0x1a) + 1;
  return;
}


