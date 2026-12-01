
/* ==== FUN_00556c00 @ 00556c00 ==== 
 * signature: undefined __thiscall FUN_00556c00(void * this, int param_1)
 * body: 00556c00-00556c5a
 */

void __thiscall FUN_00556c00(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_005b9c90(&DAT_007a8e00,3);
    if (iVar1 != 0) {
      FUN_005b9cc0();
      return;
    }
  }
  else {
    if (*(ushort *)((int)this + 0x20) <= *(ushort *)((int)this + 0x22)) {
      FUN_0052a190((ushort *)((int)this + 0x20));
    }
    *(int *)(*(int *)((int)this + 0x24) + (uint)*(ushort *)((int)this + 0x22) * 4) = param_1;
    *(short *)((int)this + 0x22) = *(short *)((int)this + 0x22) + 1;
  }
  return;
}


