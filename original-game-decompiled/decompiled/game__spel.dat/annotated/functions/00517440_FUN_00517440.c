
/* ==== FUN_00517440 @ 00517440 ==== 
 * signature: undefined4 * __thiscall FUN_00517440(void * this, int param_1)
 * body: 00517440-005176b0
 */

/* WARNING: Removing unreachable block (ram,0x0051762c) */
/* WARNING: Removing unreachable block (ram,0x00517647) */
/* WARNING: Removing unreachable block (ram,0x00517656) */
/* WARNING: Removing unreachable block (ram,0x0051765f) */

undefined4 * __thiscall FUN_00517440(void *this,int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pvVar1 = ExceptionList;
  pcStack_8 = FUN_005c4201;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 8) = (undefined1)param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_005cb4a0;
  piVar8 = *(int **)(param_1 + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  puVar4 = this;
  local_18 = this;
  if (piVar8 == *(int **)(param_1 + 0x10)) {
    ExceptionList = pvVar1;
    return this;
  }
  do {
    local_14 = piVar8;
    puVar2 = operator_new(0x10);
    local_10 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      iVar5 = *piVar8;
      puVar2[1] = *(undefined4 *)(iVar5 + 4);
      *puVar2 = &PTR_FUN_005cb498;
      local_4 = 3;
      uVar3 = FUN_00510110(*(int *)(iVar5 + 8));
      puVar2[2] = uVar3;
      local_1c = operator_new(0x18);
      local_4 = 4;
      if (local_1c == (undefined4 *)0x0) {
        puVar2[3] = 0;
        puVar4 = local_18;
        local_1c = puVar2;
      }
      else {
        puVar4 = FUN_0050cbe0(local_1c,*(int *)(iVar5 + 0xc));
        puVar2[3] = puVar4;
        puVar4 = local_18;
        local_1c = puVar2;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 0x10);
    local_4 = 1;
    if (*(int *)((int)this + 0x14) - (int)puVar2 >> 2 == 0) {
      iVar5 = *(int *)((int)this + 0xc);
      if ((iVar5 == 0) || (uVar7 = (int)puVar2 - iVar5 >> 2, uVar7 < 2)) {
        uVar7 = 1;
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)puVar2 - iVar5 >> 2;
      }
      local_10 = (undefined4 *)(iVar5 + uVar7);
      puVar4 = local_10;
      if ((int)local_10 < 0) {
        puVar4 = (undefined4 *)0x0;
      }
      puVar4 = operator_new((int)puVar4 << 2);
      puVar6 = FUN_00517b90(*(undefined4 **)((int)this + 0xc),puVar2,puVar4);
      FUN_00517bc0(puVar6,1,&local_1c);
      FUN_00517b90(puVar2,*(undefined4 **)((int)this + 0x10),puVar6 + 1);
      FUN_00517950();
      FUN_00599079(*(LPVOID *)((int)this + 0xc));
      *(undefined4 **)((int)this + 0x14) = puVar4 + (int)local_10;
      iVar5 = FUN_00517b70((int)this + 8);
      *(undefined4 **)((int)this + 0xc) = puVar4;
      *(undefined4 **)((int)this + 0x10) = puVar4 + iVar5 + 1;
      piVar8 = local_14;
      puVar4 = local_18;
    }
    else {
      FUN_00517b90(puVar2,puVar2,puVar2 + 1);
      FUN_00517bc0(*(undefined4 **)((int)this + 0x10),
                   1 - ((int)*(undefined4 **)((int)this + 0x10) - (int)puVar2 >> 2),&local_1c);
      puVar6 = *(undefined4 **)((int)this + 0x10);
      for (; puVar2 != puVar6; puVar2 = puVar2 + 1) {
        *puVar2 = local_1c;
      }
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
    }
    piVar8 = piVar8 + 1;
  } while (piVar8 != *(int **)(param_1 + 0x10));
  ExceptionList = local_c;
  return puVar4;
}


