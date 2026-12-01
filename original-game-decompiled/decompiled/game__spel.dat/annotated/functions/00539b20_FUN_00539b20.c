
/* ==== FUN_00539b20 @ 00539b20 ==== 
 * signature: undefined __thiscall FUN_00539b20(void * this, int param_1)
 * body: 00539b20-00539b77
 */

void __thiscall FUN_00539b20(void *this,int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  
  iVar2 = FUN_00539910(this,param_1);
  pvVar1 = *(LPVOID *)(*(int *)((int)this + 0x20) + iVar2 * 4);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00539870((int)pvVar1);
    FUN_00599079(pvVar1);
  }
  if (iVar2 < (int)(*(ushort *)((int)this + 0x1e) - 1)) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)((int)this + 0x20) + -4 + iVar2 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x20) + iVar2 * 4);
    } while (iVar2 < (int)(*(ushort *)((int)this + 0x1e) - 1));
  }
  *(short *)((int)this + 0x1e) = *(short *)((int)this + 0x1e) + -1;
  return;
}


