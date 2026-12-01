
/* ==== FUN_00527880 @ 00527880 ==== 
 * signature: undefined __thiscall FUN_00527880(void * this, undefined4 param_1)
 * body: 00527880-005278ac
 */

void __thiscall FUN_00527880(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0x4c) <= *(ushort *)((int)this + 0x4e)) {
    FUN_0052a190((ushort *)((int)this + 0x4c));
  }
  *(undefined4 *)(*(int *)((int)this + 0x50) + (uint)*(ushort *)((int)this + 0x4e) * 4) = param_1;
  *(short *)((int)this + 0x4e) = *(short *)((int)this + 0x4e) + 1;
  return;
}


