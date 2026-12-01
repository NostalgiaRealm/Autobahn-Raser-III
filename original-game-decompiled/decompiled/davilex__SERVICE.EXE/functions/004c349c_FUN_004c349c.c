
/* ==== FUN_004c349c @ 004c349c ==== 
 * signature: undefined __register FUN_004c349c(int * param_1)
 * body: 004c349c-004c35cb
 */

void FUN_004c349c(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = 0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x4c34cc;
  local_8 = param_1;
  FUN_00403ec8(&local_14,0x4c3604);
  pcStack_30 = (code *)0x4c34d8;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_30 = (code *)0x4c34e7;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_30 = (code *)0x4c34f4;
  FUN_004144bc(local_10,'\x01');
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_c,local_14,'\0');
  FUN_0045c310((int)local_c,local_10);
  iVar1 = (**(code **)(*local_10 + 0x14))();
  if (iVar1 < 1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a948,local_8);
  }
  else {
    uVar2 = (**(code **)(*local_10 + 0x14))();
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402890(uVar2);
    }
    (**(code **)(*local_10 + 0xc))();
    uStack_38 = 0;
    FUN_0040416c(&local_18,3);
    FUN_0045c164((int)local_c,local_18,'\0');
    FUN_0045c544((int)local_c,"SetupMachineType",local_8);
    if (*local_8 == 0) {
      FUN_0045c544((int)local_c,"MachineType",local_8);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004c35d3;
  pcStack_34 = (code *)0x4c35c3;
  FUN_00403220(local_10);
  pcStack_34 = (code *)0x4c35cb;
  FUN_00403220(local_c);
  return;
}


