
/* ==== FUN_00505ac6 @ 00505ac6 ==== 
 * signature: undefined4 __thiscall FUN_00505ac6(void * this, uint param_1)
 * body: 00505ac6-00505b7d
 */

uint __thiscall FUN_00505ac6(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)(*(int *)(iVar1 + param_1 * 4) + 4) != 0) {
    if ((iVar1 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar1 >> 2) <= param_1)) {
      FUN_00506ab0();
    }
    uVar2 = *(uint *)(*(int *)((int)this + 8) + param_1 * 4);
    if (*(int *)(uVar2 + 4) != 1) {
      return uVar2 & 0xffffff00;
    }
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  uVar2 = *(uint *)(*(int *)((int)this + 8) + param_1 * 4);
  if (*(int *)(uVar2 + 8) != param_1 + 1) {
    return uVar2 & 0xffffff00;
  }
  FUN_004fb3c0();
  uVar3 = FUN_00505510(this,param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


