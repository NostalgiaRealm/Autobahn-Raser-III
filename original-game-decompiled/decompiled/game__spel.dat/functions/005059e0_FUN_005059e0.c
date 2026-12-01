
/* ==== FUN_005059e0 @ 005059e0 ==== 
 * signature: uint __thiscall FUN_005059e0(void * this, uint param_1)
 * body: 005059e0-00505ac5
 */

uint __thiscall FUN_005059e0(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  uVar5 = *(uint *)(*(int *)(*(int *)((int)this + 8) + param_1 * 4) + 4);
  if (((uVar5 != 0) && (uVar5 != 1)) && (uVar5 != 2)) {
    return uVar5 & 0xffffff00;
  }
  uVar5 = *(uint *)((int)this + 8);
  if ((uVar5 == 0) || ((uint)((int)(*(int *)((int)this + 0xc) - uVar5) >> 2) <= param_1)) {
    uVar5 = FUN_00506ab0();
  }
  iVar1 = *(int *)(*(int *)((int)this + 8) + param_1 * 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 == 0xfffffffe) {
    return uVar5 & 0xffffff00;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar2)) {
    FUN_00506ab0();
  }
  uVar5 = *(uint *)(*(int *)((int)this + 8) + uVar2 * 4);
  if (*(int *)(uVar5 + 4) != 0) {
    return uVar5 & 0xffffff00;
  }
  uVar5 = *(uint *)(iVar1 + 8);
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar5)) {
    FUN_00506ab0();
  }
  iVar3 = *(int *)(*(int *)((int)this + 8) + uVar5 * 4);
  FUN_004fb3c0();
  uVar4 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar1 + 8) = uVar4;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


