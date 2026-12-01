
/* ==== FUN_00565970 @ 00565970 ==== 
 * signature: undefined __thiscall FUN_00565970(void * this, undefined4 param_1)
 * body: 00565970-00565998
 */

void __thiscall FUN_00565970(void *this,undefined4 param_1)

{
  if (*(ushort *)this <= *(ushort *)((int)this + 2)) {
    FUN_0052a190(this);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + (uint)*(ushort *)((int)this + 2) * 4) = param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


