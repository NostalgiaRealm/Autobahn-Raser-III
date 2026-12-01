
/* ==== FUN_004c3654 @ 004c3654 ==== 
 * signature: undefined __register FUN_004c3654(undefined4 * param_1, int * param_2)
 * body: 004c3654-004c3779
 */

void FUN_004c3654(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_1c = 0;
  local_18 = 0;
  puStack_28 = (undefined1 *)0x4c3674;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x4c3692;
  puStack_28 = &stack0xfffffffc;
  FUN_004040f8(&local_18,(undefined4 *)"\\System\\CurrentControlSet\\services\\class\\",local_8);
  pcStack_34 = (code *)0x4c369e;
  local_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_34 = (code *)0x4c36ad;
  local_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_34 = (code *)0x4c36ba;
  FUN_004144bc(local_14,'\x01');
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_10,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_10,local_18,'\0');
  FUN_0045c310((int)local_10,local_14);
  iVar1 = (**(code **)(*local_14 + 0x14))();
  if (iVar1 < 1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a948,local_c);
  }
  else {
    uVar2 = (**(code **)(*local_14 + 0x14))();
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402890(uVar2);
    }
    (**(code **)(*local_14 + 0xc))();
    uStack_3c = 0;
    FUN_0040416c(&local_1c,3);
    FUN_0045c164((int)local_10,local_1c,'\0');
    FUN_0045c544((int)local_10,"driverdesc",local_c);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004c3781;
  pcStack_38 = (code *)0x4c3771;
  FUN_00403220(local_14);
  pcStack_38 = (code *)0x4c3779;
  FUN_00403220(local_10);
  return;
}


