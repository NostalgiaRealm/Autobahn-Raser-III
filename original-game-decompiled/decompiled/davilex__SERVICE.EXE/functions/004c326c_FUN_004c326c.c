
/* ==== FUN_004c326c @ 004c326c ==== 
 * signature: undefined __register FUN_004c326c(int * param_1)
 * body: 004c326c-004c33f3
 */

void FUN_004c326c(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_40;
  undefined1 local_3c;
  int local_38;
  undefined1 local_34;
  int local_30;
  undefined1 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_48 = &stack0xfffffffc;
  local_24 = 0;
  local_28 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x4c32a5;
  local_8 = param_1;
  FUN_00403ec8(&local_14,0x4c342c);
  pcStack_54 = (code *)0x4c32b1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_54 = (code *)0x4c32c0;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_54 = (code *)0x4c32cd;
  FUN_004144bc(local_10,'\x01');
  pcStack_58 = thunk_FUN_004038d4;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_c,local_14,'\0');
  FUN_0045c310((int)local_c,local_10);
  iVar2 = (**(code **)(*local_10 + 0x14))();
  if (iVar2 < 1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a948,local_8);
  }
  else {
    uVar3 = (**(code **)(*local_10 + 0x14))();
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402890(uVar3);
    }
    (**(code **)(*local_10 + 0xc))();
    uStack_5c = local_28;
    FUN_0040416c(&local_24,3);
    cVar1 = FUN_0045c164((int)local_c,local_24,'\0');
    if (cVar1 != '\0') {
      FUN_0045c544((int)local_c,"BIOSName",&local_18);
      FUN_0045c544((int)local_c,"BIOSVersion",&local_1c);
      FUN_0045c544((int)local_c,"BIOSDate",&local_20);
    }
    local_40 = local_18;
    local_3c = 0xb;
    local_38 = local_1c;
    local_34 = 0xb;
    local_30 = local_20;
    local_2c = 0xb;
    FUN_0040a2bc((byte *)"%s %s  %s",&local_40,2,&local_24);
    FUN_004090a0(local_24,local_8);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_004c33fb;
  pcStack_58 = (code *)0x4c33eb;
  FUN_00403220(local_10);
  pcStack_58 = (code *)0x4c33f3;
  FUN_00403220(local_c);
  return;
}


