
/* ==== FUN_00505850 @ 00505850 ==== 
 * signature: undefined1 __thiscall FUN_00505850(void * this, uint param_1)
 * body: 00505850-005059d8
 */

undefined1 __thiscall FUN_00505850(void *this,uint param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *unaff_EBX;
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  cVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + param_1 * 4) + 8))();
  if (cVar2 == '\0') {
    return 0;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar3 = (**(code **)(**(int **)(*(int *)((int)this + 8) + param_1 * 4) + 0x14))();
  if (*(int *)(iVar3 + 4) != 1) {
    return 0;
  }
  uVar1 = param_1 + 1;
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
    FUN_00506ab0();
  }
  if (*(int *)(*(int *)(*(int *)((int)this + 8) + uVar1 * 4) + 4) != 3) {
    return 0;
  }
  for (piVar4 = *(int **)((int)this + 8); piVar4 != *(int **)((int)this + 0xc); piVar4 = piVar4 + 1)
  {
    iVar3 = *(int *)(*piVar4 + 4);
    if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) break;
    if (*(uint *)(*piVar4 + 8) == uVar1) {
      return 0;
    }
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
    FUN_00506ab0();
  }
  iVar3 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x10))();
  if (*(int *)(iVar3 + 4) != 1) {
    return 0;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
    FUN_00506ab0();
  }
  piVar4 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x14))();
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar3 = **(int **)(*(int *)((int)this + 8) + param_1 * 4);
  uVar5 = (**(code **)(*piVar4 + 0x10))();
  (**(code **)(iVar3 + 0x24))(uVar5);
  FUN_004fb3c0();
  FUN_00505510(unaff_EBX,uVar1);
  return 1;
}


