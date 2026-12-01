
/* ==== FUN_00486798 @ 00486798 ==== 
 * signature: undefined __register FUN_00486798(int param_1)
 * body: 00486798-0048681a
 */

void FUN_00486798(int param_1)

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
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = 0;
  puVar1 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(char *)(param_1 + 0x24) == '\0') {
      uStackY_2c = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14c);
      uVar2 = thunk_FUN_00476bdc(uStackY_2c);
      FUN_0047edf8(uVar2);
      puVar1 = puStack_14;
    }
    else {
      puStack_14 = &stack0xfffffffc;
      FUN_004839c4(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),&local_c);
      local_8 = FUN_004040ac(local_c);
      puVar1 = puStack_14;
    }
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = uStackY_2c;
  FUN_00403e30(&local_c);
  return;
}


