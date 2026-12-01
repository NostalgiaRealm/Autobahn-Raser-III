
/* ==== FUN_004f4f4c @ 004f4f4c ==== 
 * signature: undefined __register FUN_004f4f4c(int param_1)
 * body: 004f4f4c-004f4fe4
 */

void FUN_004f4f4c(int param_1)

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
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  iVar1 = FUN_004a1660(*(int *)(param_1 + 0x208));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_14 = 0;
    do {
      local_c = FUN_004a1690(*(int *)(local_8 + 0x208),local_14);
      FUN_00406380(&local_10,*(int **)(local_c + 0xc));
      FUN_00406368(&local_10);
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  FUN_004a1738(*(int *)(local_8 + 0x208));
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f4fec;
  pcStack_20 = (code *)0x4f4fe4;
  FUN_00406368(&local_10);
  return;
}


