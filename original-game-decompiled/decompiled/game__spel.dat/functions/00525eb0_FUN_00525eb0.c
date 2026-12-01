
/* ==== FUN_00525eb0 @ 00525eb0 ==== 
 * signature: undefined __thiscall FUN_00525eb0(void * this, undefined4 * param_1)
 * body: 00525eb0-00526000
 */

void __thiscall FUN_00525eb0(void *this,undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  float fVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 local_18;
  undefined4 local_14;
  double local_10;
  
  dVar4 = *(double *)(param_1 + 2);
  for (iVar6 = *(int *)((int)this + 0x20); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
    iVar5 = *(short *)(iVar6 + 0x18) + iVar6;
    uVar7 = (uint)(*(void **)(*(short *)(iVar6 + 0x18) + 0x44 + iVar6) == this);
    local_18 = *(undefined4 *)(uVar7 * 0x1c + 0x28 + iVar5);
    local_14 = *(undefined4 *)(iVar5 + uVar7 * -0x1c + 0x44);
    if (*(float *)(iVar5 + 0x54) <= (float)dVar4) {
      local_10 = (double)*(float *)(iVar5 + 0x54);
      (**(code **)*param_1)(&local_18);
    }
  }
  fVar3 = *(float *)((int)this + 0x58) + (float)*(double *)(param_1 + 2);
  uVar1 = *(ushort *)((int)this + 0x76);
  while ((uVar1 != 0xffff &&
         (iVar6 = *(int *)((int)this + 0x6c) + (uint)uVar1 * 0x10, *(float *)(iVar6 + 8) < fVar3)))
  {
    puVar2 = *(undefined4 **)(iVar6 + 0xc);
    uVar1 = *(ushort *)(iVar6 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    iVar6 = (**(code **)*puVar2)();
    if (iVar6 == 0) {
      pvVar8 = (void *)((int)*(short *)(puVar2 + 6) + (int)puVar2);
      FUN_00587770(pvVar8);
      if ((*(uint *)((int)pvVar8 + 0x14) & 0xc000) == 0) {
        uVar7 = (uint)(*(void **)((int)pvVar8 + 0x44) == this);
        local_18 = *(undefined4 *)(uVar7 * 0x1c + 0x28 + (int)pvVar8);
        local_14 = *(undefined4 *)((int)pvVar8 + uVar7 * -0x1c + 0x44);
        if (*(float *)((int)pvVar8 + 0x54) <= fVar3) {
          local_10 = (double)*(float *)((int)pvVar8 + 0x54);
          (**(code **)*param_1)(&local_18);
        }
      }
    }
  }
  return;
}


