
/* ==== FUN_004d0028 @ 004d0028 ==== 
 * signature: undefined __register FUN_004d0028(int * param_1)
 * body: 004d0028-004d0242
 */

void FUN_004d0028(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  int *piVar5;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int local_44;
  char *local_40;
  int local_3c;
  char *local_38;
  undefined1 local_34;
  char *local_30;
  undefined1 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  char *local_10;
  char local_9;
  int *local_8;
  
  puStack_4c = &stack0xfffffffc;
  local_44 = 0;
  local_3c = 0;
  local_40 = (char *)0x0;
  local_10 = (char *)0x0;
  local_24 = 0;
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (param_1 == (int *)0x0) {
    pcStack_58 = (code *)0x4d006b;
    FUN_00403ebc("[aMediaDevices] not assigned");
    puVar1 = puStack_4c;
  }
  puStack_4c = puVar1;
  pcStack_58 = (code *)0x4d0073;
  (**(code **)(*local_8 + 0x40))();
  pcStack_5c = thunk_FUN_0040391c;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  pcStack_58 = (code *)&stack0xfffffffc;
  local_18 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',extraout_ECX);
  local_1c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX_00);
  local_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  FUN_0045ef60((int)local_1c,-0x7ffffffe);
  local_38 = "System\\CurrentControlSet\\Services\\Class\\";
  local_34 = 0xb;
  local_30 = "Media";
  local_2c = 0xb;
  FUN_0040a7a0(&DAT_004d0330,&local_38,1,&local_10);
  cVar2 = FUN_0045f0f8((int)local_1c,(int)local_10,'\0');
  if (cVar2 == '\0') {
    local_9 = FUN_004cec00((uint)local_18,"Media",(int *)&local_10);
    while (local_9 != '\0') {
      cVar2 = FUN_0045f0f8((int)local_1c,(int)local_10,'\0');
      if (cVar2 != '\0') {
        FUN_0045f5b8((int)local_1c,"DriverDesc",&local_24);
        iVar3 = (**(code **)(*local_8 + 0x50))(local_8,local_24);
        if ((iVar3 == -1) && (local_24 != 0)) {
          (**(code **)(*local_8 + 0x34))(local_8,local_24);
        }
        FUN_0045ef14((int)local_1c);
      }
      local_9 = FUN_004cee20((uint)local_18,(int *)&local_10);
    }
  }
  else {
    FUN_0045f300((int)local_1c,local_14);
    FUN_0045ef14((int)local_1c);
    iVar3 = (**(code **)(*local_14 + 0x14))();
    uVar4 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (-1 < (int)uVar4) {
      local_28 = uVar4 + 1;
      local_20 = 0;
      do {
        piVar5 = &local_3c;
        local_38 = local_10;
        local_34 = 0xb;
        (**(code **)(*local_14 + 0xc))(local_14,local_20,&local_40);
        local_30 = local_40;
        local_2c = 0xb;
        FUN_0040a7a0("%s\\%s",&local_38,1,piVar5);
        cVar2 = FUN_0045f0f8((int)local_1c,local_3c,'\0');
        if (cVar2 != '\0') {
          FUN_0045f5b8((int)local_1c,"DriverDesc",&local_44);
          (**(code **)(*local_8 + 0x34))(local_8,local_44);
          FUN_0045ef14((int)local_1c);
        }
        local_20 = local_20 + 1;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
      local_28 = 0;
    }
  }
  *in_FS_OFFSET = uStack_60;
  pcStack_58 = FUN_004d024a;
  pcStack_5c = (code *)0x4d0232;
  FUN_004031bc(local_14);
  pcStack_5c = (code *)0x4d023a;
  FUN_004031bc(local_1c);
  pcStack_5c = (code *)0x4d0242;
  FUN_004031bc(local_18);
  return;
}


