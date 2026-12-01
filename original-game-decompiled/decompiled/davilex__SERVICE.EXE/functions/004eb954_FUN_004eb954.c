
/* ==== FUN_004eb954 @ 004eb954 ==== 
 * signature: undefined __register FUN_004eb954(char * param_1, int * param_2)
 * body: 004eb954-004ebb00;004ebb14-004ebbc3
 */

void FUN_004eb954(char *param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1bc;
  code *pcStackY_1b8;
  code *pcStackY_1b4;
  undefined4 *puStackY_1b0;
  undefined *puStackY_1ac;
  undefined4 *puStackY_1a8;
  undefined4 uStackY_1a4;
  code *pcStackY_1a0;
  undefined1 *puStackY_19c;
  undefined4 uStack_194;
  code *pcStack_190;
  undefined1 *puStack_18c;
  undefined4 *local_184;
  WORD local_180 [34];
  char local_13c [260];
  char local_38 [16];
  int local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  char *local_8;
  
  local_184 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  puStack_18c = (undefined1 *)0x4eb980;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_18c = (undefined1 *)0x4eb991;
  FUN_004046d0((int)local_180,(int)&DAT_004082d4);
  pcStack_190 = thunk_FUN_004038d4;
  uStack_194 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_194;
  puStackY_19c = (undefined1 *)0x4eb9b1;
  puStack_18c = &stack0xfffffffc;
  FUN_004ebc58(local_8,&local_14,&local_18,&local_1c);
  puStackY_19c = (undefined1 *)0x4eb9bd;
  local_20 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  pcStackY_1a0 = thunk_FUN_004038d4;
  uStackY_1a4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1a4;
  puStackY_1a8 = (undefined4 *)0x4eb9d9;
  puStackY_19c = &stack0xfffffffc;
  FUN_004ebd9c(local_18,local_20);
  puStackY_1a8 = (undefined4 *)0x4eb9e4;
  FUN_00403ec8((int *)&local_10,local_14);
  puStackY_1a8 = (undefined4 *)0x4eb9f4;
  FUN_004040f8(local_c,local_10,(undefined4 *)&DAT_004ebc3c);
  puStackY_1a8 = (undefined4 *)0x4eb9fc;
  iVar1 = (**(code **)(*local_20 + 0x14))();
  if (0 < iVar1) {
    puStackY_1a8 = (undefined4 *)0x4eba0c;
    local_28 = (**(code **)(*local_20 + 0x14))();
    if (-1 < local_28 + -1) {
      local_24 = 0;
      puStackY_1a8 = local_10;
      puStackY_1ac = &DAT_004ebc3c;
      puStackY_1b0 = (undefined4 *)0x4eba39;
      (**(code **)(*local_20 + 0xc))(local_20,0,&local_184);
      puStackY_1b0 = local_184;
      pcStackY_1b4 = (code *)0x4eba4c;
      FUN_0040416c((int *)&local_10,3);
      pcStackY_1b4 = (code *)0x4eba5f;
      DVar2 = FUN_00409614((undefined *)local_10,0x16,local_180);
      if (DVar2 != 0) {
        pcStackY_1b4 = (code *)0x4eba74;
        piVar3 = FUN_0040c920((int *)&DAT_004ea214,'\x01',(undefined4 *)"Path not found");
        pcStackY_1b4 = (code *)0x4eba79;
        FUN_0040390c(piVar3);
      }
      pcStackY_1b8 = thunk_FUN_004038d4;
      uStackY_1bc = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1bc;
      if (local_38[0] == '\0') {
        pcStackY_1b4 = (code *)&stack0xfffffffc;
        FUN_00409d74(local_13c,(int *)&local_184);
        FUN_0040416c(local_c,3);
      }
      else {
        pcStackY_1b4 = (code *)&stack0xfffffffc;
        FUN_00409d74(local_38,(int *)&local_184);
        FUN_0040416c(local_c,3);
      }
      *in_FS_OFFSET = &DAT_004ebc3c;
      FUN_00409688((int)local_180);
      return;
    }
  }
  puStackY_1a8 = local_10;
  puStackY_1ac = &DAT_004ebc3c;
  puStackY_1b0 = (undefined4 *)local_1c;
  pcStackY_1b4 = (code *)0x4ebb2c;
  FUN_0040416c((int *)&local_10,3);
  pcStackY_1b4 = (code *)0x4ebb3f;
  DVar2 = FUN_00409614((undefined *)local_10,0x27,local_180);
  if (DVar2 != 0) {
    pcStackY_1b4 = (code *)0x4ebb4f;
    uVar4 = FUN_004eaa34((int *)&DAT_004ea2cc,'\x01',extraout_ECX_00);
    pcStackY_1b4 = (code *)0x4ebb54;
    FUN_0040390c(uVar4);
  }
  pcStackY_1b8 = thunk_FUN_004038d4;
  uStackY_1bc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1bc;
  if (local_38[0] == '\0') {
    pcStackY_1b4 = (code *)&stack0xfffffffc;
    FUN_00409d74(local_13c,(int *)&local_184);
    FUN_004040b4(local_c,local_184);
  }
  else {
    pcStackY_1b4 = (code *)&stack0xfffffffc;
    FUN_00409d74(local_38,(int *)&local_184);
    FUN_004040b4(local_c,local_184);
  }
  *in_FS_OFFSET = uStackY_1bc;
  pcStackY_1b4 = FUN_004ebbcb;
  pcStackY_1b8 = (code *)0x4ebbc3;
  FUN_00409688((int)local_180);
  return;
}


