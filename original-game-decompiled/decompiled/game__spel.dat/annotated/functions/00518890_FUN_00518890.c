
/* ==== FUN_00518890 @ 00518890 ==== 
 * signature: undefined4 * __thiscall FUN_00518890(void * this, int param_1)
 * body: 00518890-00518af8
 */

/* WARNING: Removing unreachable block (ram,0x00518a74) */
/* WARNING: Removing unreachable block (ram,0x00518a8f) */
/* WARNING: Removing unreachable block (ram,0x00518a9e) */
/* WARNING: Removing unreachable block (ram,0x00518aa7) */

undefined4 * __thiscall FUN_00518890(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pvVar2 = ExceptionList;
  pcStack_8 = FUN_005c4476;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 8) = (undefined1)param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_005cb4d4;
  piVar9 = *(int **)(param_1 + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  puVar6 = this;
  local_18 = this;
  if (piVar9 == *(int **)(param_1 + 0x10)) {
    ExceptionList = pvVar2;
    return this;
  }
  do {
    local_14 = piVar9;
    puVar3 = operator_new(0x18);
    local_10 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iVar5 = *piVar9;
      puVar3[1] = *(undefined4 *)(iVar5 + 4);
      *puVar3 = &PTR_FUN_005cb4cc;
      iVar1 = *(int *)(iVar5 + 8);
      puVar3[2] = iVar1;
      local_4 = 3;
      puVar3[5] = *(undefined4 *)(iVar5 + 0x14);
      if (iVar1 == 1) {
        uVar4 = FUN_00510110(*(int *)(iVar5 + 0x10));
        puVar3[4] = uVar4;
      }
      puVar6 = local_18;
      if (puVar3[2] != 3) {
        uVar4 = FUN_00510110(*(int *)(iVar5 + 0xc));
        puVar3[3] = uVar4;
        puVar6 = local_18;
      }
    }
    puVar7 = *(undefined4 **)((int)this + 0x10);
    local_4 = 1;
    local_1c = puVar3;
    if (*(int *)((int)this + 0x14) - (int)puVar7 >> 2 == 0) {
      iVar5 = *(int *)((int)this + 0xc);
      if ((iVar5 == 0) || (uVar8 = (int)puVar7 - iVar5 >> 2, uVar8 < 2)) {
        uVar8 = 1;
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)puVar7 - iVar5 >> 2;
      }
      local_10 = (undefined4 *)(iVar5 + uVar8);
      puVar6 = local_10;
      if ((int)local_10 < 0) {
        puVar6 = (undefined4 *)0x0;
      }
      puVar6 = operator_new((int)puVar6 * 4);
      puVar3 = FUN_00519850(*(undefined4 **)((int)this + 0xc),puVar7,puVar6);
      FUN_00519880(puVar3,1,&local_1c);
      FUN_00519850(puVar7,*(undefined4 **)((int)this + 0x10),puVar3 + 1);
      FUN_00519790();
      FUN_00599079(*(LPVOID *)((int)this + 0xc));
      *(undefined4 **)((int)this + 0x14) = puVar6 + (int)local_10;
      iVar5 = FUN_00519830((int)this + 8);
      *(undefined4 **)((int)this + 0xc) = puVar6;
      *(undefined4 **)((int)this + 0x10) = puVar6 + iVar5 + 1;
      piVar9 = local_14;
      puVar6 = local_18;
    }
    else {
      FUN_00519850(puVar7,puVar7,puVar7 + 1);
      FUN_00519880(*(undefined4 **)((int)this + 0x10),
                   1 - ((int)*(undefined4 **)((int)this + 0x10) - (int)puVar7 >> 2),&local_1c);
      puVar3 = *(undefined4 **)((int)this + 0x10);
      for (; puVar7 != puVar3; puVar7 = puVar7 + 1) {
        *puVar7 = local_1c;
      }
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
    }
    piVar9 = piVar9 + 1;
  } while (piVar9 != *(int **)(param_1 + 0x10));
  ExceptionList = local_c;
  return puVar6;
}


