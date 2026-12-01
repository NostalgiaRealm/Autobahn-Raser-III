
/* ==== FUN_004c1edc @ 004c1edc ==== 
 * signature: undefined __register FUN_004c1edc(undefined4 param_1, byte * param_2, int * param_3)
 * body: 004c1edc-004c2148
 */

void FUN_004c1edc(undefined4 param_1,byte *param_2,int *param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *in_FS_OFFSET;
  undefined1 uVar5;
  bool bVar6;
  uint *puStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  uint *local_2c;
  uint *local_28;
  int local_24;
  undefined4 *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  byte *local_c;
  undefined4 local_8;
  
  local_28 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = (undefined1 *)0x4c1eff;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_38 = thunk_FUN_004038d4;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  pcStack_40 = (code *)0x4c1f15;
  puStack_34 = &stack0xfffffffc;
  FUN_00403e30(local_10);
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  pcStack_44 = thunk_FUN_004038d4;
  puStack_48 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_48;
  pcStack_40 = (code *)&stack0xfffffffc;
  local_14 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  FUN_0045c00c((int)local_14,(HKEY)0x80000006);
  local_18 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX_00);
  FUN_0045c00c((int)local_18,(HKEY)&DAT_80000002);
  cVar2 = FUN_0045c164((int)local_14,0x4c2190,'\0');
  if (cVar2 == '\0') {
    FUN_004040f8((int *)&local_28,(undefined4 *)"\\System\\CurrentControlSet\\services\\class\\",
                 (undefined4 *)local_c);
    cVar2 = FUN_0045c164((int)local_18,(int)local_28,'\0');
    if (cVar2 != '\0') {
      local_1c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_02
                                    );
      FUN_004144bc(local_1c,'\x01');
      FUN_0045c310((int)local_18,local_1c);
      FUN_0045bfdc((int)local_18);
      iVar4 = (**(code **)(*local_1c + 0x14))();
      if (0 < iVar4) {
        uVar3 = (**(code **)(*local_1c + 0x14))();
        if (SBORROW4(uVar3,1)) {
          thunk_FUN_00402890(uVar3);
        }
        (**(code **)(*local_1c + 0xc))();
        puStack_48 = local_28;
        FUN_0040416c(local_10,3);
      }
    }
  }
  else {
    local_1c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
    FUN_0045c310((int)local_14,local_1c);
    FUN_0045bfdc((int)local_14);
    local_24 = 0;
    while ((*local_10 == 0 && (iVar4 = (**(code **)(*local_1c + 0x14))(), local_24 < iVar4))) {
      (**(code **)(*local_1c + 0xc))(local_1c,local_24,&local_2c);
      FUN_004040f8((int *)&local_28,(undefined4 *)"Config Manager\\Enum\\",local_2c);
      uVar3 = FUN_0045c164((int)local_14,(int)local_28,'\0');
      if ((char)uVar3 != '\0') {
        FUN_0045c544((int)local_14,"HardWareKey",(int *)&local_20);
        FUN_0045bfdc((int)local_14);
        FUN_004040f8((int *)&local_28,(undefined4 *)"Enum\\",local_20);
        uVar3 = FUN_0045c164((int)local_18,(int)local_28,'\0');
        uVar5 = (char)uVar3 == '\0';
        if (!(bool)uVar5) {
          FUN_0045c544((int)local_18,"Class",(int *)&local_2c);
          FUN_00408e6c((byte *)local_2c,(int *)&local_28);
          puVar1 = local_28;
          FUN_00408e6c(local_c,(int *)&local_2c);
          FUN_004041bc(puVar1,local_2c);
          if ((bool)uVar5) {
            FUN_0045c544((int)local_18,"Driver",local_10);
          }
          uVar3 = FUN_0045bfdc((int)local_18);
        }
      }
      bVar6 = SCARRY4(local_24,1);
      local_24 = local_24 + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar3);
      }
    }
  }
  *in_FS_OFFSET = (int)puStack_48;
  pcStack_40 = FUN_004c2150;
  pcStack_44 = (code *)0x4c2138;
  FUN_00403220(local_1c);
  pcStack_44 = (code *)0x4c2140;
  FUN_00403220(local_14);
  pcStack_44 = (code *)0x4c2148;
  FUN_00403220(local_18);
  return;
}


