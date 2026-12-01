
/* ==== FUN_0041b480 @ 0041b480 ==== 
 * signature: undefined __register FUN_0041b480(void)
 * body: 0041b480-0041b51c
 */

void FUN_0041b480(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  local_8 = 0;
  pcStack_18 = (code *)0x41b497;
  puVar1 = (undefined4 *)FUN_00412980(DAT_005256a8);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < (int)puVar1[2]) {
    iVar3 = FUN_004125c0(puVar1,local_8);
    FUN_0041ccc0(iVar3);
    local_8 = local_8 + 1;
    FUN_0041d11c(iVar3);
  }
  FUN_0041b414(DAT_005256a0);
  FUN_0041b414(DAT_005256a4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041b524;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x41b509;
      iVar2 = FUN_004125c0(puVar1,iVar3);
      pcStack_1c = (code *)0x41b50e;
      FUN_0041cff4(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x41b51c;
  FUN_004129e4(DAT_005256a8);
  return;
}


