
/* ==== FUN_0052ce15 @ 0052ce15 ==== 
 * signature: undefined __thiscall FUN_0052ce15(void * this, undefined4 param_1)
 * body: 0052ce15-0052ce55
 */

void __thiscall FUN_0052ce15(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0x150) <= *(ushort *)((int)this + 0x152)) {
    FUN_0052a190((ushort *)((int)this + 0x150));
  }
  *(undefined4 *)(*(int *)((int)this + 0x154) + (uint)*(ushort *)((int)this + 0x152) * 4) = param_1;
  *(short *)((int)this + 0x152) = *(short *)((int)this + 0x152) + 1;
  return;
}


