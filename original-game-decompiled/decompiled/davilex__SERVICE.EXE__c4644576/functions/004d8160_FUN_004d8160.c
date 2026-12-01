
/* ==== FUN_004d8160 @ 004d8160 ==== 
 * signature: undefined __register FUN_004d8160(int param_1, int * param_2)
 * body: 004d8160-004d839f
 */

void FUN_004d8160(int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *extraout_EDX;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  bool bVar7;
  code *local_44;
  uint *local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined *local_34;
  undefined4 *local_30;
  char *local_2c;
  int *local_28;
  code *local_24;
  code *local_20;
  undefined *local_1c;
  code *local_18;
  int *local_14;
  
  local_14 = (int *)&stack0xfffffffc;
  iVar4 = 8;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = thunk_FUN_0040391c;
  local_1c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  local_20 = (code *)0x4d818c;
  FUN_00403ed8(param_2);
  local_20 = (code *)0x4d8198;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  local_20 = (code *)0x4d81a7;
  local_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  local_20 = (code *)0x4d81b6;
  local_18 = (code *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  local_24 = thunk_FUN_0040391c;
  local_28 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  local_1c = (undefined *)0x0;
  local_2c = (char *)0x4d81d9;
  local_20 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)piVar2,-0x7ffffffe);
  local_2c = (char *)0x4d81e8;
  FUN_0045f0f8((int)piVar2,0x4d83d8,'\0');
  local_2c = (char *)0x4d81f3;
  FUN_0045f300((int)piVar2,local_14);
  local_2c = (char *)0x4d81fb;
  iVar4 = (**(code **)(*local_14 + 0x14))();
  if (0 < iVar4) {
    while (*param_2 == 0) {
      local_2c = (char *)0x4d8371;
      iVar4 = (**(code **)(*local_14 + 0x14))();
      if (iVar4 <= (int)local_1c) break;
      local_2c = (char *)0x4d8216;
      (**(code **)(*local_14 + 0xc))(local_14,local_1c,&local_30);
      local_2c = (char *)0x4d8226;
      FUN_004041c0((int *)&local_2c,(undefined4 *)"\\Enum\\SCSI\\",local_30);
      pcVar1 = local_2c;
      local_2c = (char *)0x4d8233;
      puVar3 = (uint *)FUN_0045f0f8((int)piVar2,(int)pcVar1,'\0');
      if ((char)puVar3 != '\0') {
        local_2c = (char *)0x4d8246;
        FUN_0045f300((int)piVar2,(int *)local_18);
        local_2c = (char *)0x4d824e;
        puVar3 = (uint *)(**(code **)(*(int *)local_18 + 0x14))();
        if (0 < (int)puVar3) {
          local_2c = "\\Enum\\SCSI\\";
          local_30 = (undefined4 *)0x4d8269;
          (**(code **)(*local_14 + 0xc))(local_14,local_1c,&local_38);
          local_30 = local_38;
          local_34 = &DAT_004d8400;
          local_38 = (undefined4 *)0x4d827e;
          (**(code **)(*(int *)local_18 + 0xc))(local_18,0,&local_3c);
          local_28 = local_3c;
          local_14 = (int *)0x4d828e;
          FUN_00404234((int *)&local_34,4);
          uVar6 = 1;
          local_14 = (int *)0x4d829b;
          FUN_0045f0f8((int)piVar2,(int)local_34,'\0');
          local_14 = (int *)0x4d82ab;
          FUN_0045f5b8((int)piVar2,"Class",(int *)&local_20);
          local_14 = (int *)0x4d82bb;
          FUN_0045f5b8((int)piVar2,"CurrentDriveLetterAssignment",(int *)&local_24);
          local_14 = (int *)0x4d82c8;
          puVar3 = FUN_00404284((uint *)local_20,(uint *)"CDROM");
          if ((bool)uVar6) {
            local_14 = (int *)0x4d82dc;
            FUN_00404080((int *)&local_40,
                         CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 6)));
            local_14 = (int *)0x4d82e7;
            puVar3 = FUN_00404284((uint *)local_24,local_40);
            if ((bool)uVar6) {
              local_14 = (int *)0x4d82f9;
              FUN_0045f5b8((int)piVar2,&DAT_004d8454,(int *)&local_28);
              iVar4 = 0;
              piVar5 = local_28;
              if (local_28[-1] == 0) {
                local_14 = (int *)0x4d830c;
                iVar4 = thunk_FUN_00402868(0);
                piVar5 = extraout_EDX;
              }
              if (*(char *)((int)piVar5 + iVar4) != '(') {
                local_14 = (int *)&DAT_004d8460;
                local_18 = (code *)local_28;
                local_1c = &DAT_004d846c;
                local_20 = (code *)0x4d832e;
                FUN_00404234((int *)&local_28,3);
              }
              local_20 = (code *)0x4d833e;
              FUN_0045f5b8((int)piVar2,"Manufacturer",(int *)&local_44);
              local_20 = local_44;
              local_24 = (code *)&DAT_004d8490;
              local_2c = (char *)0x4d8356;
              puVar3 = (uint *)FUN_00404234(param_2,3);
            }
          }
        }
      }
      bVar7 = SCARRY4((int)local_1c,1);
      local_1c = local_1c + 1;
      if (bVar7) {
        local_2c = (char *)0x4d8361;
        thunk_FUN_00402868((uint)puVar3);
      }
    }
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_004d83a7;
  local_24 = (code *)0x4d838f;
  FUN_004031bc(piVar2);
  local_24 = (code *)0x4d8397;
  FUN_004031bc(local_14);
  local_24 = (code *)0x4d839f;
  FUN_004031bc((int *)local_18);
  return;
}


