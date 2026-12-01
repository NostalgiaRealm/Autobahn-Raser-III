
/* ==== FUN_0052d170 @ 0052d170 ==== 
 * signature: undefined __thiscall FUN_0052d170(void * this, undefined4 param_1)
 * body: 0052d170-0052d1a5
 */

void __thiscall FUN_0052d170(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0xfc) <= *(ushort *)((int)this + 0xfe)) {
    FUN_0052a190((ushort *)((int)this + 0xfc));
  }
  *(undefined4 *)(*(int *)((int)this + 0x100) + (uint)*(ushort *)((int)this + 0xfe) * 4) = param_1;
  *(short *)((int)this + 0xfe) = *(short *)((int)this + 0xfe) + 1;
  return;
}


