
/* ==== FUN_00505b7e @ 00505b7e ==== 
 * signature: undefined4 __thiscall FUN_00505b7e(void * this, uint param_1)
 * body: 00505b7e-00505b7f
 */

uint __thiscall FUN_00505b7e(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  uVar1 = *(uint *)(*(int *)(*(int *)((int)this + 8) + param_1 * 4) + 4);
  if ((uVar1 != 1) && (uVar1 != 2)) {
    return uVar1 & 0xffffff00;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar2 = *(int *)(*(int *)((int)this + 8) + param_1 * 4);
  if (*(uint *)(iVar2 + 8) != param_1 + 2) {
    return param_1 + 2 & 0xffffff00;
  }
  uVar1 = param_1 + 1;
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
    FUN_00506ab0();
  }
  uVar4 = *(uint *)(*(int *)((int)this + 8) + uVar1 * 4);
  if (*(int *)(uVar4 + 4) != 0) {
LAB_00505c23:
    return uVar4 & 0xffffff00;
  }
  for (piVar6 = *(int **)((int)this + 8); piVar6 != *(int **)((int)this + 0xc); piVar6 = piVar6 + 1)
  {
    uVar4 = *(uint *)(*piVar6 + 4);
    if (((uVar4 != 0) && (uVar4 != 1)) && (uVar4 != 2)) break;
    if (*(uint *)(*piVar6 + 8) == uVar1) goto LAB_00505c23;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
    FUN_00506ab0();
  }
  iVar3 = *(int *)(*(int *)((int)this + 8) + uVar1 * 4);
  FUN_004fb3c0();
  uVar5 = *(undefined4 *)(iVar3 + 8);
  *(uint *)(iVar2 + 0xc) = (uint)(*(int *)(iVar2 + 0xc) == 0);
  *(undefined4 *)(iVar2 + 8) = uVar5;
  uVar5 = FUN_00505510(this,uVar1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


