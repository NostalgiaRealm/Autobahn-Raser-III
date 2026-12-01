
/* ==== FUN_00549a50 @ 00549a50 ==== 
 * signature: undefined __thiscall FUN_00549a50(void * this, undefined4 param_1)
 * body: 00549a50-00549a86
 */

void __thiscall FUN_00549a50(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0xc) <= *(ushort *)((int)this + 0xe)) {
    FUN_0052a190((ushort *)((int)this + 0xc));
  }
  *(undefined4 *)(*(int *)((int)this + 0x10) + (uint)*(ushort *)((int)this + 0xe) * 4) = param_1;
  *(short *)((int)this + 0xe) = *(short *)((int)this + 0xe) + 1;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}


