
/* ==== FUN_00505630 @ 00505630 ==== 
 * signature: undefined4 __thiscall FUN_00505630(void * this, uint param_1)
 * body: 00505630-00505844
 */

undefined4 __thiscall FUN_00505630(void *this,uint param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *unaff_EBX;
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  uVar3 = *(uint *)(*(int *)((int)this + 8) + param_1 * 4);
  if (*(int *)(uVar3 + 4) == 3) {
    for (piVar5 = *(int **)((int)this + 8); piVar5 != *(int **)((int)this + 0xc);
        piVar5 = piVar5 + 1) {
      iVar4 = *(int *)(*piVar5 + 4);
      if (((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != 2)) break;
      uVar3 = param_1 + 1;
      if (*(uint *)(*piVar5 + 8) == uVar3) goto LAB_0050583b;
    }
    if ((*(int *)((int)this + 8) == 0) ||
       ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
      FUN_00506ab0();
    }
    piVar5 = *(int **)(*(int *)((int)this + 8) + param_1 * 4);
    uVar3 = (**(code **)(*piVar5 + 0x14))();
    if (*(int *)(uVar3 + 4) == 1) {
      uVar1 = param_1 + 1;
      if ((*(int *)((int)this + 8) == 0) ||
         ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
        FUN_00506ab0();
      }
      cVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 4))();
      if (cVar2 != '\0') {
        if ((*(int *)((int)this + 8) == 0) ||
           ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
          FUN_00506ab0();
        }
        iVar4 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x10))();
        if (*(int *)(iVar4 + 4) == 1) {
          piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
          if ((*(int *)((int)this + 8) == 0) ||
             ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
            FUN_00506ab0();
          }
          iVar4 = **(int **)(*(int *)((int)this + 8) + uVar1 * 4);
          uVar6 = (**(code **)(*piVar5 + 0x10))();
          (**(code **)(iVar4 + 0x20))(uVar6);
          FUN_004fb3c0();
          uVar6 = FUN_00505510(unaff_EBX,param_1);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      if ((*(int *)((int)this + 8) == 0) ||
         ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
        FUN_00506ab0();
      }
      uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0xc))();
      if ((char)uVar3 != '\0') {
        if ((*(int *)((int)this + 8) == 0) ||
           ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
          FUN_00506ab0();
        }
        uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x18))();
        if (*(int *)(uVar3 + 4) == 1) {
          piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
          if ((*(int *)((int)this + 8) == 0) ||
             ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar1)) {
            FUN_00506ab0();
          }
          iVar4 = **(int **)(*(int *)((int)this + 8) + uVar1 * 4);
          uVar6 = (**(code **)(*piVar5 + 0x10))();
          (**(code **)(iVar4 + 0x1c))(uVar6);
          FUN_004fb3c0();
          uVar6 = FUN_00505510(unaff_EBX,param_1);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
  }
LAB_0050583b:
  return uVar3 & 0xffffff00;
}


