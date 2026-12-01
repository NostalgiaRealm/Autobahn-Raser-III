
/* ==== FUN_00518ea0 @ 00518ea0 ==== 
 * signature: undefined4 * __thiscall FUN_00518ea0(void * this, int param_1)
 * body: 00518ea0-00519121
 */

/* WARNING: Removing unreachable block (ram,0x005190b3) */
/* WARNING: Removing unreachable block (ram,0x005190ce) */
/* WARNING: Removing unreachable block (ram,0x005190dd) */
/* WARNING: Removing unreachable block (ram,0x005190e6) */

undefined4 * __thiscall FUN_00518ea0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_005c454c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 8) = (undefined1)param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_005cb4e4;
  piVar6 = *(int **)(param_1 + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  puVar2 = this;
  local_18 = this;
  if (piVar6 != *(int **)(param_1 + 0x10)) {
    do {
      local_14 = piVar6;
      puVar1 = operator_new(0x10);
      local_10 = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        iVar3 = *piVar6;
        puVar1[1] = *(undefined4 *)(iVar3 + 4);
        local_4 = 3;
        *puVar1 = &PTR_FUN_005cb4dc;
        local_1c = operator_new(0x18);
        local_4 = 4;
        if (local_1c == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = FUN_00518890(local_1c,*(int *)(iVar3 + 8));
        }
        local_4 = 3;
        puVar1[2] = puVar2;
        local_1c = operator_new(0x18);
        local_4 = 5;
        if (local_1c == (undefined4 *)0x0) {
          puVar1[3] = 0;
          puVar2 = local_18;
          local_1c = puVar1;
        }
        else {
          puVar2 = FUN_0050cbe0(local_1c,*(int *)(iVar3 + 0xc));
          puVar1[3] = puVar2;
          puVar2 = local_18;
          local_1c = puVar1;
        }
      }
      puVar1 = *(undefined4 **)((int)this + 0x10);
      local_4 = 1;
      if (*(int *)((int)this + 0x14) - (int)puVar1 >> 2 == 0) {
        iVar3 = *(int *)((int)this + 0xc);
        if ((iVar3 == 0) || (uVar5 = (int)puVar1 - iVar3 >> 2, uVar5 < 2)) {
          uVar5 = 1;
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)puVar1 - iVar3 >> 2;
        }
        local_10 = (undefined4 *)(iVar3 + uVar5);
        puVar2 = local_10;
        if ((int)local_10 < 0) {
          puVar2 = (undefined4 *)0x0;
        }
        puVar2 = operator_new((int)puVar2 * 4);
        puVar4 = FUN_005198d0(*(undefined4 **)((int)this + 0xc),puVar1,puVar2);
        FUN_00519900(puVar4,1,&local_1c);
        FUN_005198d0(puVar1,*(undefined4 **)((int)this + 0x10),puVar4 + 1);
        FUN_005197a0();
        FUN_00599079(*(LPVOID *)((int)this + 0xc));
        *(undefined4 **)((int)this + 0x14) = puVar2 + (int)local_10;
        iVar3 = FUN_005198b0((int)this + 8);
        *(undefined4 **)((int)this + 0xc) = puVar2;
        *(undefined4 **)((int)this + 0x10) = puVar2 + iVar3 + 1;
        puVar2 = local_18;
        piVar6 = local_14;
      }
      else {
        FUN_005198d0(puVar1,puVar1,puVar1 + 1);
        FUN_00519900(*(undefined4 **)((int)this + 0x10),
                     1 - ((int)*(undefined4 **)((int)this + 0x10) - (int)puVar1 >> 2),&local_1c);
        puVar4 = *(undefined4 **)((int)this + 0x10);
        for (; puVar1 != puVar4; puVar1 = puVar1 + 1) {
          *puVar1 = local_1c;
        }
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_1 + 0x10));
  }
  ExceptionList = local_c;
  return puVar2;
}


