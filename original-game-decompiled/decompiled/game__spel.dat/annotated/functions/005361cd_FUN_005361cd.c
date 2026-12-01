
/* ==== FUN_005361cd @ 005361cd ==== 
 * signature: undefined __thiscall FUN_005361cd(void * this, int param_1)
 * body: 005361cd-00536220
 */

void __thiscall FUN_005361cd(void *this,int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(ushort *)((int)this + 10) - 1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)((int)this + 0xc) + iVar2 * 4);
    do {
      if (*piVar3 == param_1) break;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
  }
  uVar1 = *(ushort *)((int)this + 10) - 1;
  *(ushort *)((int)this + 10) = uVar1;
  if (iVar2 < (int)(uint)uVar1) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)((int)this + 0xc) + -4 + iVar2 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0xc) + iVar2 * 4);
    } while (iVar2 < (int)(uint)*(ushort *)((int)this + 10));
  }
  return;
}


