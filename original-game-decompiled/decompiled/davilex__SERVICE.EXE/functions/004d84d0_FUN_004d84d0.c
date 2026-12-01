
/* ==== FUN_004d84d0 @ 004d84d0 ==== 
 * signature: undefined __register FUN_004d84d0(int param_1, int param_2)
 * body: 004d84d0-004d85f8;004d8600-004d861a
 */

void FUN_004d84d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  char *pcStack_4c;
  undefined *puStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_20 = (byte *)0x0;
  local_24 = (undefined *)0x0;
  local_10 = 0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4d8504;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ec8(&local_10,*(int *)(param_2 + 0x10));
  puStack_38 = (undefined1 *)0x4d850c;
  FUN_0045bfdc(local_c);
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_44 = (code *)local_10;
  puStack_48 = &DAT_004d865c;
  pcStack_4c = "TechInfo";
  puStack_50 = (undefined1 *)0x4d8534;
  puStack_38 = &stack0xfffffffc;
  FUN_0040416c((int *)&local_20,3);
  puStack_50 = (undefined1 *)0x4d8541;
  cVar1 = FUN_0045c164(local_c,(int)local_20,'\0');
  if (cVar1 != '\0') {
    puStack_50 = (undefined1 *)0x4d8555;
    local_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    pcStack_54 = thunk_FUN_004038d4;
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    puStack_50 = &stack0xfffffffc;
    FUN_0045c3d8(local_c,local_14);
    iVar2 = (**(code **)(*local_14 + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_1c = uVar3 + 1;
      local_18 = 0;
      do {
        (**(code **)(*local_14 + 0xc))(local_14,local_18,&local_24);
        FUN_0045c544(local_c,local_24,(int *)&local_20);
        cVar1 = FUN_004d8308(local_20);
        if (cVar1 != '\0') {
          (**(code **)(*local_14 + 0xc))(local_14,local_18,&local_20);
          FUN_004d83f0(local_8,local_20);
        }
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    *in_FS_OFFSET = uStack_58;
    puStack_50 = (undefined1 *)0x4d8600;
    pcStack_54 = (code *)0x4d85f0;
    FUN_0045bfdc(local_c);
    pcStack_54 = (code *)0x4d85f8;
    FUN_00403220(local_14);
    return;
  }
  *in_FS_OFFSET = pcStack_4c;
  pcStack_44 = FUN_004d8622;
  puStack_48 = (undefined *)0x4d861a;
  FUN_0045c164(local_c,local_10,'\0');
  return;
}


