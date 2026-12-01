
/* ==== FUN_004e3e3c @ 004e3e3c ==== 
 * signature: undefined __register FUN_004e3e3c(undefined * param_1)
 * body: 004e3e3c-004e3f0e
 */

void FUN_004e3e3c(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  char *local_24;
  undefined1 local_1d;
  int local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  undefined1 local_9;
  undefined *local_8;
  
  local_24 = (char *)0x0;
  local_1c = 0;
  puStack_28 = (undefined1 *)0x4e3e55;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x4e3e72;
  puStack_28 = &stack0xfffffffc;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_24);
  pcStack_34 = (code *)0x4e3e7d;
  FUN_00409be8(local_24,&local_1c);
  pcStack_34 = (code *)0x4e3e85;
  iVar1 = FUN_00404174(local_1c);
  uVar3 = extraout_ECX;
  if (iVar1 < 1) {
    local_1d = 99;
  }
  else {
    iVar2 = 0;
    iVar1 = local_1c;
    if (*(int *)(local_1c + -4) == 0) {
      pcStack_34 = (code *)0x4e3e9c;
      iVar2 = thunk_FUN_00402868(0);
      uVar3 = extraout_ECX_00;
      iVar1 = extraout_EDX;
    }
    local_1d = *(undefined1 *)(iVar1 + iVar2);
  }
  pcStack_34 = (code *)0x4e3eb9;
  local_10 = FUN_004d7bec((int *)&DAT_004d7b00,'\x01',CONCAT31((int3)((uint)uVar3 >> 8),local_1d));
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  *(undefined1 *)(local_10 + 1) = 1;
  pcStack_34 = (code *)&stack0xfffffffc;
  local_14 = FUN_004ccb00(local_8);
  local_18 = FUN_004d7c44((int)local_10);
  local_9 = local_14 < (int)local_18;
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004e3f16;
  pcStack_38 = (code *)0x4e3f0e;
  FUN_004031bc(local_10);
  return;
}


