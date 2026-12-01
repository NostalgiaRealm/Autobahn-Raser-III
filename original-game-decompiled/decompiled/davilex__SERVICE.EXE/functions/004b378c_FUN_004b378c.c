
/* ==== FUN_004b378c @ 004b378c ==== 
 * signature: undefined __register FUN_004b378c(int * param_1)
 * body: 004b378c-004b3a56
 */

void FUN_004b378c(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte local_114 [256];
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_124 = (undefined1 *)0x4b37c0;
    FUN_004b1a44((int)param_1,0xdeb1);
    puVar1 = puStack_118;
  }
  puStack_118 = puVar1;
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  puStack_124 = &stack0xfffffffc;
  FUN_004b33a4((int)local_8,local_8);
  if (*(char *)(*(int *)(local_8[0x96] + 0x24) + 0x104) != '\0') {
    FUN_00402d60(local_114,&DAT_004b3a80);
    FUN_00402d08(local_114,(byte *)(*(int *)(local_8[0x96] + 0x24) + 0x104));
    FUN_00402d08(local_114,&DAT_004b3a8c);
    FUN_00404050((int *)&local_14,local_114);
    FUN_004b214c(local_8,local_14);
    FUN_004b3508(local_8);
  }
  iVar2 = FUN_004a74cc(*(int *)(local_8[0x96] + 0x23c));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      FUN_00402d60(local_114,(byte *)"\tRCPT TO:<");
      iVar2 = FUN_004a74a8(*(int *)(local_8[0x96] + 0x23c),local_c);
      FUN_00402d08(local_114,(byte *)(iVar2 + 0x104));
      FUN_00402d08(local_114,&DAT_004b3a8c);
      FUN_00404050((int *)&local_14,local_114);
      FUN_004b214c(local_8,local_14);
      FUN_004b3508(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  iVar2 = FUN_004a74cc(*(int *)(local_8[0x96] + 0x240));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      FUN_00402d60(local_114,(byte *)"\tRCPT TO:<");
      iVar2 = FUN_004a74a8(*(int *)(local_8[0x96] + 0x240),local_c);
      FUN_00402d08(local_114,(byte *)(iVar2 + 0x104));
      FUN_00402d08(local_114,&DAT_004b3a8c);
      FUN_00404050((int *)&local_14,local_114);
      FUN_004b214c(local_8,local_14);
      FUN_004b3508(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  iVar2 = FUN_004a74cc(*(int *)(local_8[0x96] + 0x244));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      FUN_00402d60(local_114,(byte *)"\tRCPT TO:<");
      iVar2 = FUN_004a74a8(*(int *)(local_8[0x96] + 0x244),local_c);
      FUN_00402d08(local_114,(byte *)(iVar2 + 0x104));
      FUN_00402d08(local_114,&DAT_004b3a8c);
      FUN_00404050((int *)&local_14,local_114);
      FUN_004b214c(local_8,local_14);
      FUN_004b3508(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  FUN_004b214c(local_8,(undefined4 *)&DAT_004b3aa4);
  FUN_004b3508(local_8);
  *in_FS_OFFSET = uStack_12c;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


