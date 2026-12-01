
/* ==== FUN_0052d1a6 @ 0052d1a6 ==== 
 * signature: undefined __thiscall FUN_0052d1a6(void * this, int param_1)
 * body: 0052d1a6-0052d20f
 */

void __thiscall FUN_0052d1a6(void *this,int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(ushort *)((int)this + 0xfe) - 1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)((int)this + 0x100) + iVar2 * 4);
    do {
      if (*piVar3 == param_1) break;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
  }
  uVar1 = *(ushort *)((int)this + 0xfe) - 1;
  *(ushort *)((int)this + 0xfe) = uVar1;
  if (iVar2 < (int)(uint)uVar1) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)((int)this + 0x100) + -4 + iVar2 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x100) + iVar2 * 4);
    } while (iVar2 < (int)(uint)*(ushort *)((int)this + 0xfe));
  }
  return;
}


