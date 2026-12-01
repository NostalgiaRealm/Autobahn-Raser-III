
/* ==== FUN_0048fae4 @ 0048fae4 ==== 
 * signature: undefined __register FUN_0048fae4(int param_1)
 * body: 0048fae4-0048fb66
 */

void FUN_0048fae4(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_c;
  undefined4 local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = 0;
  puVar1 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(char *)(param_1 + 0x24) == '\0') {
      uStackY_2c = *(undefined4 *)(*(int *)(param_1 + 8) + 0x168);
      uVar2 = thunk_FUN_004814f8(uStackY_2c);
      FUN_00487318(uVar2);
      puVar1 = puStack_14;
    }
    else {
      puStack_14 = &stack0xfffffffc;
      FUN_0048c67c(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),&local_c);
      local_8 = FUN_00404174(local_c);
      puVar1 = puStack_14;
    }
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = uStackY_2c;
  FUN_00403ed8(&local_c);
  return;
}


