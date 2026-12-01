
/* ==== FUN_00495870 @ 00495870 ==== 
 * signature: undefined __thiscall FUN_00495870(void * this)
 * body: 00495870-0049590d;00495911-00495a0b;00495a0f-00495adb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049590e-00495910 00495a0c-00495a0e
 */

void __thiscall FUN_00495870(void *this)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_34;
  int local_30;
  undefined1 local_2c [4];
  int iStack_28;
  undefined1 local_1c [16];
  void *local_c;
  code *local_8;
  int local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_005bf3fc;
  local_c = ExceptionList;
  iVar7 = 0;
  ExceptionList = &local_c;
  FUN_00402930(local_2c,'\0');
  local_4 = 0;
  puVar3 = FUN_004954d0(local_1c,DAT_0075680c);
  local_4._0_1_ = 1;
  FUN_00409410(local_2c,puVar3,0,0xffffffff);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_1c,'\x01');
  pvVar4 = operator_new(0x6c);
  if (pvVar4 == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00494910(pvVar4,*(undefined4 *)((int)this + 4));
  }
  *(int *)((int)this + 0x18) = iVar5;
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Not_enough_memory_for_pl_00602820);
  }
  FUN_00494960(*(void **)((int)this + 0x18),local_2c,DAT_00756854);
  iVar5 = *(int *)((int)this + 0x18);
  if (DAT_0075680c < DAT_0062d860 + 1) {
    uVar8 = *(undefined4 *)(iVar5 + 0xc);
    uVar9 = *(undefined4 *)(iVar5 + 0x10);
    uVar10 = *(undefined4 *)(iVar5 + 0x14);
    iVar5 = DAT_0075680c;
  }
  else {
    uVar8 = *(undefined4 *)(iVar5 + 0xc);
    uVar9 = *(undefined4 *)(iVar5 + 0x10);
    uVar10 = *(undefined4 *)(iVar5 + 0x14);
    iVar5 = DAT_0062d860;
  }
  FUN_004956e0(this,iVar5,uVar8,uVar9,uVar10);
  local_34 = 0xffffffff;
  FUN_00495320(*(int *)((int)this + 0x18),extraout_EDX,&local_34);
  if (0 < DAT_0062d860) {
    puVar6 = &DAT_005ed0b8;
    do {
      iVar5 = puVar6[-2];
      puVar3 = FUN_004954d0(local_1c,iVar5);
      local_4._0_1_ = 2;
      FUN_00409410(local_2c,puVar3,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_1c,'\x01');
      pvVar4 = operator_new(0x6c);
      if (pvVar4 == (void *)0x0) {
        local_30 = 0;
      }
      else {
        local_30 = FUN_00494910(pvVar4,*(undefined4 *)((int)this + 4));
      }
      if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__Not_enough_memory_for_ra_0060287c);
      }
      FUN_00496af0(*(void **)((int)this + 0x20),
                   *(undefined4 **)((int)*(void **)((int)this + 0x20) + 8),1,&local_30);
      FUN_00494960(*(void **)(*(int *)(*(int *)((int)this + 0x20) + 4) + iVar7 * 4),local_2c,*puVar6
                  );
      local_34 = 0xb4ffffff;
      FUN_00495320(*(int *)(*(int *)(*(int *)((int)this + 0x20) + 4) + iVar7 * 4),
                   *(int *)((int)this + 0x20),&local_34);
      iVar2 = *(int *)(*(int *)(*(int *)((int)this + 0x20) + 4) + iVar7 * 4);
      FUN_004956e0(this,iVar5,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                   *(undefined4 *)(iVar2 + 0x14));
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0x16;
    } while (iVar7 < DAT_0062d860);
  }
  FUN_004957e0(this);
  if (iStack_28 != 0) {
    cVar1 = *(char *)(iStack_28 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_28 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((LPVOID)(iStack_28 + -1));
  }
  ExceptionList = local_c;
  return;
}


