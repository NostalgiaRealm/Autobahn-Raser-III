
/* ==== FUN_00539e60 @ 00539e60 ==== 
 * signature: undefined __thiscall FUN_00539e60(void * this, int param_1)
 * body: 00539e60-00539ea2
 */

void __thiscall FUN_00539e60(void *this,int param_1)

{
  if (*(ushort *)((int)this + 0x1c8) <= *(ushort *)((int)this + 0x1ca)) {
    FUN_0052a190((ushort *)((int)this + 0x1c8));
  }
  *(int *)(*(int *)((int)this + 0x1cc) + (uint)*(ushort *)((int)this + 0x1ca) * 4) = param_1;
  *(short *)((int)this + 0x1ca) = *(short *)((int)this + 0x1ca) + 1;
  FUN_00539eb0(*(void **)((int)this + 0x1d4),this,param_1);
  return;
}


