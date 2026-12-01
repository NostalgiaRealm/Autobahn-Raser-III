
/* ==== FUN_0053a840 @ 0053a840 ==== 
 * signature: undefined __thiscall FUN_0053a840(void * this, undefined4 param_1)
 * body: 0053a840-0053a86c
 */

void __thiscall FUN_0053a840(void *this,undefined4 param_1)

{
  if (*(ushort *)((int)this + 8) <= *(ushort *)((int)this + 10)) {
    FUN_0052a190((ushort *)((int)this + 8));
  }
  *(undefined4 *)(*(int *)((int)this + 0xc) + (uint)*(ushort *)((int)this + 10) * 4) = param_1;
  *(short *)((int)this + 10) = *(short *)((int)this + 10) + 1;
  return;
}


