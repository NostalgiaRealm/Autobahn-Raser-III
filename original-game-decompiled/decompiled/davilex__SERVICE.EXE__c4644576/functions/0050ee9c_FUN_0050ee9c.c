
/* ==== FUN_0050ee9c @ 0050ee9c ==== 
 * signature: undefined __register FUN_0050ee9c(int param_1)
 * body: 0050ee9c-0050ef34
 */

void FUN_0050ee9c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  iVar1 = FUN_004aa2c8(*(int *)(param_1 + 0x20c));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_14 = 0;
    do {
      local_c = FUN_004aa2f8(*(int *)(local_8 + 0x20c),local_14);
      FUN_0040666c(&local_10,*(int **)(local_c + 0xc));
      FUN_00406654(&local_10);
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  FUN_004aa3bc(*(int *)(local_8 + 0x20c));
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0050ef3c;
  pcStack_20 = (code *)0x50ef34;
  FUN_00406654(&local_10);
  return;
}


