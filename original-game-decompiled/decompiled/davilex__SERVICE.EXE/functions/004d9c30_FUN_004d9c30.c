
/* ==== FUN_004d9c30 @ 004d9c30 ==== 
 * signature: undefined __register FUN_004d9c30(int * param_1)
 * body: 004d9c30-004d9d16;004d9d21-004d9d46
 */

void FUN_004d9c30(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  char *local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_38 = &stack0xfffffffc;
  pcStack_44 = (code *)&stack0xfffffffc;
  local_28 = (char *)0x0;
  local_1c = (byte *)0x0;
  local_20 = 0;
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4d9c7e;
  local_8 = param_1;
  local_c = FUN_0045b258((int *)&PTR_TIniFile_vmt_000_0045b1fc,'\x01',(undefined4 *)"DAVILEX.INI");
  puStack_50 = (undefined1 *)0x4d9c8d;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  puStack_50 = (undefined1 *)0x4d9ca0;
  (**(code **)(*local_c + 0x40))(local_c,"ProgInfo",local_10);
  puStack_50 = (undefined1 *)0x4d9ca8;
  iVar1 = (**(code **)(*local_10 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_50 = (undefined1 *)0x4d9cb2;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_24 = uVar2 + 1;
    local_14 = 0;
    do {
      pcStack_54 = thunk_FUN_004036cc;
      uStack_58 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_58;
      puStack_50 = &stack0xfffffffc;
      (**(code **)(*local_10 + 0xc))(local_10,local_14,&local_28);
      FUN_004d9a8c(local_28,(int *)&local_1c,&local_20);
      local_18 = FUN_004d9950(local_c,local_1c,local_20);
      if (local_18 != 0) {
        (**(code **)(*local_8 + 0xc))(local_8,local_18);
      }
      *in_FS_OFFSET = uStack_58;
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004d9d4e;
  pcStack_48 = (code *)0x4d9d3e;
  FUN_00403220(local_10);
  pcStack_48 = (code *)0x4d9d46;
  FUN_00403220(local_c);
  return;
}


