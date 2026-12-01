
/* ==== FUN_0052ce56 @ 0052ce56 ==== 
 * signature: undefined __thiscall FUN_0052ce56(void * this, int param_1)
 * body: 0052ce56-0052ceb4
 */

void __thiscall FUN_0052ce56(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(ushort *)((int)this + 0x152) - 1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0x154) + iVar1 * 4);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  if (iVar1 == -1) {
    if (*(ushort *)((int)this + 0x150) <= *(ushort *)((int)this + 0x152)) {
      FUN_0052a190((ushort *)((int)this + 0x150));
    }
    *(int *)(*(int *)((int)this + 0x154) + (uint)*(ushort *)((int)this + 0x152) * 4) = param_1;
    *(short *)((int)this + 0x152) = *(short *)((int)this + 0x152) + 1;
  }
  return;
}


