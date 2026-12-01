
/* ==== FUN_0052ab39 @ 0052ab39 ==== 
 * signature: undefined __thiscall FUN_0052ab39(void * this, int param_1, int param_2)
 * body: 0052ab39-0052ab3f
 */

void __thiscall FUN_0052ab39(void *this,int param_1,int param_2)

{
  ushort uVar1;
  LPVOID pvVar2;
  int iVar3;
  int *piVar4;
  
  pvVar2 = (LPVOID)FUN_0052b5f0(*(void **)((int)this + 0xc),param_1);
  if (pvVar2 != (LPVOID)0x0) {
    iVar3 = *(ushort *)((int)pvVar2 + 6) - 1;
    if (-1 < iVar3) {
      piVar4 = (int *)(*(int *)((int)pvVar2 + 8) + iVar3 * 4);
      do {
        if (*piVar4 == param_2) break;
        iVar3 = iVar3 + -1;
        piVar4 = piVar4 + -1;
      } while (-1 < iVar3);
    }
    uVar1 = *(ushort *)((int)pvVar2 + 6) - 1;
    *(ushort *)((int)pvVar2 + 6) = uVar1;
    if (iVar3 < (int)(uint)uVar1) {
      do {
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)((int)pvVar2 + 8) + -4 + iVar3 * 4) =
             *(undefined4 *)(*(int *)((int)pvVar2 + 8) + iVar3 * 4);
      } while (iVar3 < (int)(uint)*(ushort *)((int)pvVar2 + 6));
    }
    if (*(short *)((int)pvVar2 + 6) == 0) {
      FUN_0052b580(*(void **)((int)this + 0xc),param_1);
      FUN_0052a7e0((int)pvVar2);
      FUN_00599079(pvVar2);
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xffffdfff;
    }
  }
  return;
}


