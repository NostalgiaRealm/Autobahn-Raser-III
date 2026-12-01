
/* ==== FUN_0058a4b0 @ 0058a4b0 ==== 
 * signature: undefined __thiscall FUN_0058a4b0(void * this, undefined4 param_1)
 * body: 0058a4b0-0058a4d8
 */

void __thiscall FUN_0058a4b0(void *this,undefined4 param_1)

{
  if (*(ushort *)this <= *(ushort *)((int)this + 2)) {
    FUN_0052a190(this);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + (uint)*(ushort *)((int)this + 2) * 4) = param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


