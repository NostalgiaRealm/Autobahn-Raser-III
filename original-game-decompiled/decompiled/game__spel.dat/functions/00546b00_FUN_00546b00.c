
/* ==== FUN_00546b00 @ 00546b00 ==== 
 * signature: undefined __thiscall FUN_00546b00(void * this, undefined4 param_1)
 * body: 00546b00-00546b2c
 */

void __thiscall FUN_00546b00(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 0xc) <= *(ushort *)((int)this + 0xe)) {
    FUN_0052a190((ushort *)((int)this + 0xc));
  }
  *(undefined4 *)(*(int *)((int)this + 0x10) + (uint)*(ushort *)((int)this + 0xe) * 4) = param_1;
  *(short *)((int)this + 0xe) = *(short *)((int)this + 0xe) + 1;
  return;
}


