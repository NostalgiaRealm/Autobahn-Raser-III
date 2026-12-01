
/* ==== FUN_004cc03c @ 004cc03c ==== 
 * signature: undefined __register FUN_004cc03c(int * param_1)
 * body: 004cc03c-004cc2ac
 */

void FUN_004cc03c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  undefined *puStack_34;
  code *local_30;
  char *local_2c;
  int local_28;
  code *local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  code *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  local_10 = 5;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_18 = thunk_FUN_0040391c;
  local_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_1c;
  puVar1 = (undefined4 *)&stack0xfffffffc;
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    local_20 = (undefined1 *)0x4cc072;
    FUN_004ca2e4((int)param_1,0xdeb1);
    puVar1 = local_14;
  }
  local_14 = puVar1;
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  local_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  local_2c = (char *)0x4cc092;
  local_20 = &stack0xfffffffc;
  FUN_004cbc54((int)local_8,local_8);
  if (*(char *)(*(int *)(local_8[0x98] + 0x24) + 0x104) != '\0') {
    local_2c = "MAIL FROM:<";
    local_30 = (code *)0x4cc0c6;
    FUN_004040fc((int *)&local_18,(byte *)(*(int *)(local_8[0x98] + 0x24) + 0x104));
    local_30 = local_18;
    puStack_34 = &DAT_004cc2f8;
    FUN_00404234((int *)&local_14,3);
    FUN_004ca9ec(local_8,local_14);
    FUN_004cbdb8(local_8);
  }
  iVar2 = FUN_004c0370(*(int *)(local_8[0x98] + 0x23c));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(local_8[0x98] + 0x23c),local_c);
      FUN_004040fc((int *)&local_20,(byte *)(iVar2 + 0x104));
      puStack_34 = &DAT_004cc2f8;
      FUN_00404234((int *)&local_1c,3);
      FUN_004ca9ec(local_8,local_1c);
      FUN_004cbdb8(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  iVar2 = FUN_004c0370(*(int *)(local_8[0x98] + 0x240));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(local_8[0x98] + 0x240),local_c);
      FUN_004040fc(&local_28,(byte *)(iVar2 + 0x104));
      puStack_34 = &DAT_004cc2f8;
      FUN_00404234((int *)&local_24,3);
      FUN_004ca9ec(local_8,(undefined4 *)local_24);
      FUN_004cbdb8(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  iVar2 = FUN_004c0370(*(int *)(local_8[0x98] + 0x244));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_10 = uVar3 + 1;
    local_c = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(local_8[0x98] + 0x244),local_c);
      FUN_004040fc((int *)&local_30,(byte *)(iVar2 + 0x104));
      puStack_34 = &DAT_004cc2f8;
      FUN_00404234((int *)&local_2c,3);
      FUN_004ca9ec(local_8,(undefined4 *)local_2c);
      FUN_004cbdb8(local_8);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  FUN_004ca9ec(local_8,(undefined4 *)FUN_004cc318);
  FUN_004cbdb8(local_8);
  *in_FS_OFFSET = (int)puStack_34;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


