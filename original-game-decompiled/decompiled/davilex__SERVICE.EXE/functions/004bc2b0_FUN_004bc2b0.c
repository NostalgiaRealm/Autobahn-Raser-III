
/* ==== FUN_004bc2b0 @ 004bc2b0 ==== 
 * signature: undefined __register FUN_004bc2b0(int param_1, int * param_2)
 * body: 004bc2b0-004bc4fa
 */

void FUN_004bc2b0(int param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  code *extraout_EDX;
  code *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  bool bVar5;
  code *pcStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined *puStack_44;
  code *pcStack_40;
  undefined *puStack_3c;
  code *local_34;
  undefined4 *local_30;
  uint *local_2c;
  code *local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_2c = (uint *)0x0;
  local_30 = (undefined4 *)0x0;
  local_34 = (code *)0x0;
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_28 = (code *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  puStack_44 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_44;
  pcStack_48 = (code *)0x4bc2e7;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30(param_2);
  pcStack_48 = (code *)0x4bc2f3;
  local_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_48 = (code *)0x4bc302;
  local_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_48 = (code *)0x4bc311;
  local_18 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  pcStack_4c = thunk_FUN_004038d4;
  pcStack_50 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_50;
  local_1c = 0;
  pcStack_48 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_10,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_10,0x4bc534,'\0');
  FUN_0045c310((int)local_10,local_14);
  iVar1 = (**(code **)(*local_14 + 0x14))();
  if (0 < iVar1) {
    while ((*local_c == 0 && (iVar1 = (**(code **)(*local_14 + 0x14))(), local_1c < iVar1))) {
      (**(code **)(*local_14 + 0xc))(local_14,local_1c,&local_30);
      FUN_004040f8((int *)&local_2c,(undefined4 *)"\\Enum\\SCSI\\",local_30);
      puVar2 = (uint *)FUN_0045c164((int)local_10,(int)local_2c,'\0');
      if ((char)puVar2 != '\0') {
        FUN_0045c310((int)local_10,local_18);
        puVar2 = (uint *)(**(code **)(*local_18 + 0x14))();
        if (0 < (int)puVar2) {
          (**(code **)(*local_14 + 0xc))(local_14,local_1c,&local_30,"\\Enum\\SCSI\\");
          (**(code **)(*local_18 + 0xc))(local_18,0,&local_34,&DAT_004bc55c,local_30);
          pcStack_50 = local_34;
          puStack_3c = (undefined *)0x4bc3e9;
          FUN_0040416c((int *)&local_2c,4);
          uVar4 = 1;
          puStack_3c = (undefined *)0x4bc3f6;
          FUN_0045c164((int)local_10,(int)local_2c,'\0');
          puStack_3c = (undefined *)0x4bc406;
          FUN_0045c544((int)local_10,"Class",(int *)&local_20);
          puStack_3c = (undefined *)0x4bc416;
          FUN_0045c544((int)local_10,"CurrentDriveLetterAssignment",(int *)&local_24);
          puStack_3c = (undefined *)0x4bc423;
          puVar2 = FUN_004041bc(local_20,(uint *)"CDROM");
          if ((bool)uVar4) {
            puStack_3c = (undefined *)0x4bc437;
            FUN_00403fd4((int *)&local_2c,
                         CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)(local_8 + 6)));
            puStack_3c = (undefined *)0x4bc442;
            puVar2 = FUN_004041bc(local_24,local_2c);
            if ((bool)uVar4) {
              puStack_3c = (undefined *)0x4bc454;
              FUN_0045c544((int)local_10,&DAT_004bc5b0,(int *)&local_28);
              iVar1 = 0;
              pcVar3 = local_28;
              if (*(int *)(local_28 + -4) == 0) {
                puStack_3c = (undefined *)0x4bc467;
                iVar1 = thunk_FUN_00402890(0);
                pcVar3 = extraout_EDX;
              }
              if (pcVar3[iVar1] != (code)0x28) {
                puStack_3c = &DAT_004bc5bc;
                pcStack_40 = local_28;
                puStack_44 = &DAT_004bc5c8;
                pcStack_48 = (code *)0x4bc489;
                FUN_0040416c((int *)&local_28,3);
              }
              pcStack_48 = (code *)0x4bc499;
              FUN_0045c544((int)local_10,"Manufacturer",(int *)&local_2c);
              pcStack_48 = (code *)local_2c;
              pcStack_4c = (code *)&DAT_004bc5ec;
              pcStack_50 = local_28;
              puVar2 = (uint *)FUN_0040416c(local_c,3);
            }
          }
        }
      }
      bVar5 = SCARRY4(local_1c,1);
      local_1c = local_1c + 1;
      if (bVar5) {
        thunk_FUN_00402890((uint)puVar2);
      }
    }
  }
  *in_FS_OFFSET = pcStack_50;
  pcStack_48 = FUN_004bc502;
  pcStack_4c = (code *)0x4bc4ea;
  FUN_00403220(local_10);
  pcStack_4c = (code *)0x4bc4f2;
  FUN_00403220(local_14);
  pcStack_4c = (code *)0x4bc4fa;
  FUN_00403220(local_18);
  return;
}


