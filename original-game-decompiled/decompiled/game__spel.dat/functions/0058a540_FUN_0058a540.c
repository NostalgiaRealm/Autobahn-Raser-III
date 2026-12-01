
/* ==== FUN_0058a540 @ 0058a540 ==== 
 * signature: undefined __thiscall FUN_0058a540(void * this, undefined4 param_1)
 * body: 0058a540-0058a56c
 */

void __thiscall FUN_0058a540(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0x34) <= *(ushort *)((int)this + 0x36)) {
    FUN_0052a190((ushort *)((int)this + 0x34));
  }
  *(undefined4 *)(*(int *)((int)this + 0x38) + (uint)*(ushort *)((int)this + 0x36) * 4) = param_1;
  *(short *)((int)this + 0x36) = *(short *)((int)this + 0x36) + 1;
  return;
}


