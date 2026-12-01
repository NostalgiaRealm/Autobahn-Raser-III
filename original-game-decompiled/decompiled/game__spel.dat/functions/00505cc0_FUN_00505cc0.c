
/* ==== FUN_00505cc0 @ 00505cc0 ==== 
 * signature: undefined4 __thiscall FUN_00505cc0(void * this, uint param_1)
 * body: 00505cc0-00505ec0
 */

uint __thiscall FUN_00505cc0(void *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *this_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined **appuStack_18 [6];
  
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  uVar4 = *(uint *)(*(int *)((int)this + 8) + param_1 * 4);
  if (*(int *)(uVar4 + 4) != 1) {
    return uVar4 & 0xffffff00;
  }
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  piVar1 = *(int **)(*(int *)((int)this + 8) + param_1 * 4);
  uVar4 = (**(code **)(*piVar1 + 0x10))();
  if (*(int *)(uVar4 + 4) != 0) {
    return uVar4 & 0xffffff00;
  }
  this_00 = (void *)(**(code **)(*piVar1 + 0x10))();
  puVar5 = FUN_00505ed0(this_00,appuStack_18);
  iVar2 = puVar5[4];
  appuStack_18[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(appuStack_18);
  if (iVar2 == 0) {
    if (piVar1[3] == 1) {
      FUN_00505510(this,param_1);
      goto LAB_00505ea7;
    }
    puVar5 = operator_new(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar2 = piVar1[2];
      puVar5[1] = 0;
      puVar5[2] = iVar2;
      *puVar5 = &PTR_FUN_005cab94;
    }
    FUN_004fb3c0();
    if ((*(int *)((int)this + 8) == 0) ||
       ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
      FUN_00506ab0();
    }
    iVar2 = *(int *)((int)this + 8);
    iVar3 = *(int *)(iVar2 + param_1 * 4);
    if ((iVar2 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar2 >> 2) <= param_1)) {
      FUN_00506ab0();
    }
    *(undefined4 **)(*(int *)((int)this + 8) + param_1 * 4) = puVar5;
    FUN_0050daf0(iVar3);
    FUN_004fb3c0();
  }
  else {
    if (piVar1[3] == 0) {
      FUN_00505510(this,param_1);
      goto LAB_00505ea7;
    }
    puVar6 = operator_new(0xc);
    puVar5 = (undefined4 *)0x0;
    if (puVar6 != (undefined4 *)0x0) {
      iVar2 = piVar1[2];
      puVar6[1] = 0;
      puVar6[2] = iVar2;
      *puVar6 = &PTR_FUN_005cab94;
      puVar5 = puVar6;
    }
    FUN_004fb3c0();
    uVar4 = FUN_00504b80((int)this + 4);
    if (uVar4 <= param_1) {
      FUN_00506ab0();
    }
    iVar2 = *(int *)(*(int *)((int)this + 8) + param_1 * 4);
    puVar6 = (undefined4 *)FUN_00506a50((void *)((int)this + 4),param_1);
    *puVar6 = puVar5;
    FUN_0050daf0(iVar2);
    FUN_004fb3c0();
  }
  if (DAT_007a665c != (int *)0x0) {
    FUN_00505110(appuStack_18[0],DAT_007a665c);
  }
LAB_00505ea7:
  uVar7 = FUN_004fb3c0();
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}


