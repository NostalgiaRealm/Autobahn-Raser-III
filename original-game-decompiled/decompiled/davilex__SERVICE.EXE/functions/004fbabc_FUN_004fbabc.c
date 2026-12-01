
/* ==== FUN_004fbabc @ 004fbabc ==== 
 * signature: undefined __register FUN_004fbabc(int param_1)
 * body: 004fbabc-004fbc58
 */

void FUN_004fbabc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte *local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_28 = (byte *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_11 = '\0';
  local_8 = param_1;
  iVar1 = FUN_004a1660(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_20 = uVar2 + 1;
    local_c = 0;
    do {
      iVar1 = FUN_004a1690(*(int *)(*(int *)(local_8 + 0x4c8) + 0x208),local_c);
      uVar3 = FUN_004a108c(iVar1);
      if ((char)uVar3 != '\0') {
        local_11 = '\x01';
      }
      local_c = local_c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if (local_11 == '\0') {
    iVar1 = FUN_004a1660(*(int *)(*(int *)(local_8 + 0x4c8) + 0x208));
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_20 = uVar2 + 1;
      local_c = 0;
      do {
        iVar1 = FUN_004a1690(*(int *)(*(int *)(local_8 + 0x4c8) + 0x208),local_c);
        (**(code **)(**(int **)(iVar1 + 8) + 0xc))(*(int **)(iVar1 + 8),0,&local_28);
        FUN_00408e6c(local_28,(int *)&local_18);
        iVar1 = FUN_004fafb8(local_8);
        iVar1 = FUN_0046d5bc(*(int *)(iVar1 + 0x28));
        uVar2 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        if (-1 < (int)uVar2) {
          local_24 = uVar2 + 1;
          uVar5 = local_24 == 0;
          local_10 = 0;
          do {
            iVar1 = FUN_004fafb8(local_8);
            piVar4 = (int *)(**(code **)**(undefined4 **)(iVar1 + 0x28))
                                      (*(undefined4 **)(iVar1 + 0x28),local_10);
            iVar1 = FUN_004033b0(piVar4,(int)&PTR_TStrings_vmt_00c_004b3cb4);
            FUN_00408e6c(*(byte **)(iVar1 + 8),(int *)&local_1c);
            FUN_004041bc(local_18,local_1c);
            if ((bool)uVar5) {
              iVar1 = FUN_004a1690(*(int *)(*(int *)(local_8 + 0x4c8) + 0x208),local_c);
              FUN_004a10f0(iVar1,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
            }
            local_10 = local_10 + 1;
            local_24 = local_24 + -1;
            uVar5 = local_24 == 0;
          } while (!(bool)uVar5);
        }
        local_c = local_c + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004fbc60;
  pcStack_34 = (code *)0x4fbc4b;
  FUN_00403e30((int *)&local_28);
  pcStack_34 = (code *)0x4fbc58;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


