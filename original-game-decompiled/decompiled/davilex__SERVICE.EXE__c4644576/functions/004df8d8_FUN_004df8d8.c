
/* ==== FUN_004df8d8 @ 004df8d8 ==== 
 * signature: undefined __register FUN_004df8d8(int * param_1)
 * body: 004df8d8-004dfa34
 */

void FUN_004df8d8(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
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
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x4df908;
  local_8 = param_1;
  FUN_00403f70(&local_14,0x4dfa6c);
  pcStack_30 = (code *)0x4df914;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStack_30 = (code *)0x4df923;
  local_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  pcStack_30 = (code *)0x4df930;
  FUN_00414854(local_10,'\x01');
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x7ffffffe);
  FUN_0045f0f8((int)local_c,local_14,'\0');
  FUN_0045f300((int)local_c,local_10);
  iVar2 = (**(code **)(*local_10 + 0x14))();
  if (iVar2 < 1) {
    FUN_0045ef14((int)local_c);
    cVar1 = FUN_0045f0f8((int)local_c,0x4dfac4,'\0');
    if (cVar1 == '\0') {
      FUN_004065fc((undefined4 *)PTR_PTR_005245dc,local_8);
    }
    else {
      FUN_0045f5b8((int)local_c,"Identifier",local_8);
    }
  }
  else {
    uVar3 = (**(code **)(*local_10 + 0x14))();
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402868(uVar3);
    }
    (**(code **)(*local_10 + 0xc))();
    uStack_38 = 0;
    FUN_00404234(&local_18,3);
    FUN_0045f0f8((int)local_c,local_18,'\0');
    FUN_0045f5b8((int)local_c,"SetupMachineType",local_8);
    if (*local_8 == 0) {
      FUN_0045f5b8((int)local_c,"MachineType",local_8);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004dfa3c;
  pcStack_34 = (code *)0x4dfa2c;
  FUN_004031bc(local_10);
  pcStack_34 = (code *)0x4dfa34;
  FUN_004031bc(local_c);
  return;
}


