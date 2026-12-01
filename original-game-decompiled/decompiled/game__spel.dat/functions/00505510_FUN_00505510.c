
/* ==== FUN_00505510 @ 00505510 ==== 
 * signature: undefined __thiscall FUN_00505510(void * this, uint param_1)
 * body: 00505510-0050562f
 */

void __thiscall FUN_00505510(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  FUN_004fb3c0();
  if ((*(int *)((int)this + 8) == 0) ||
     ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  iVar4 = *(int *)((int)this + 8) + param_1 * 4;
  iVar1 = *(int *)(param_1 * 4 + *(int *)((int)this + 8));
  puVar2 = *(undefined4 **)((int)this + 0xc);
  puVar3 = (undefined4 *)(iVar4 + 4);
  if (puVar3 != puVar2) {
    iVar4 = iVar4 - (int)puVar3;
    do {
      *(undefined4 *)(iVar4 + (int)puVar3) = *puVar3;
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar2);
  }
  FUN_00504ba0();
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
  FUN_0050daf0(iVar1);
  for (uVar5 = 0;
      (iVar1 = *(int *)((int)this + 8), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)((int)this + 0xc) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar1 >> 2) <= uVar5)) {
      FUN_00506ab0();
    }
    iVar1 = *(int *)(*(int *)(*(int *)((int)this + 8) + uVar5 * 4) + 4);
    if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
      if ((*(int *)((int)this + 8) == 0) ||
         ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar5)) {
        FUN_00506ab0();
      }
      iVar1 = *(int *)(*(int *)((int)this + 8) + uVar5 * 4);
      iVar4 = *(int *)(iVar1 + 8);
      if ((int)param_1 < iVar4) {
        *(int *)(iVar1 + 8) = iVar4 + -1;
      }
    }
  }
  FUN_004fb3c0();
  if (DAT_007a665c != (int *)0x0) {
    FUN_00505110(this,DAT_007a665c);
  }
  return;
}


