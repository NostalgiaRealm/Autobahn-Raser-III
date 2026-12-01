
/* ==== FUN_004ddfbc @ 004ddfbc ==== 
 * signature: undefined __register FUN_004ddfbc(undefined4 param_1, byte * param_2, int * param_3)
 * body: 004ddfbc-004de2ac;004de2b4-004de2d9
 */

void FUN_004ddfbc(undefined4 param_1,byte *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uStackY_9c;
  code *pcStackY_98;
  uint *puVar6;
  int *piVar7;
  undefined4 uStack_90;
  code *pcStack_8c;
  code *pcStack_88;
  undefined4 uStack_84;
  code *pcStack_80;
  undefined1 *puStack_7c;
  char *local_70;
  undefined1 local_6c;
  byte *local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_58;
  int local_54;
  char *local_50;
  undefined1 local_4c;
  int local_48;
  undefined1 local_44;
  uint *local_40;
  byte *local_3c;
  uint *local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  undefined4 *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  byte *local_c;
  undefined4 local_8;
  
  local_58 = 0;
  local_54 = 0;
  local_38 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_3c = (byte *)0x0;
  local_34 = 0;
  local_2c = 0;
  local_30 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_7c = (undefined1 *)0x4ddff4;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_80 = thunk_FUN_0040391c;
  uStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_84;
  pcStack_88 = (code *)0x4de00a;
  puStack_7c = &stack0xfffffffc;
  FUN_00403ed8(local_10);
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  pcStack_8c = thunk_FUN_0040391c;
  uStack_90 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_90;
  pcStack_88 = (code *)&stack0xfffffffc;
  local_14 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  FUN_0045ef60((int)local_14,-0x7ffffffa);
  local_18 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX_00);
  FUN_0045ef60((int)local_18,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)local_14,0x4de338,'\0');
  if (cVar1 == '\0') {
    FUN_004041c0(&local_58,(undefined4 *)"\\System\\CurrentControlSet\\services\\class\\",
                 (undefined4 *)local_c);
    cVar1 = FUN_0045f0f8((int)local_18,local_58,'\0');
    if (cVar1 == '\0') {
      local_28 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',extraout_ECX_02);
      pcStackY_98 = thunk_FUN_0040391c;
      uStackY_9c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_9c;
      FUN_004cec00((uint)local_28,local_c,local_10);
      *in_FS_OFFSET = uStackY_9c;
      pcStackY_98 = (code *)0x4de2ac;
      FUN_004031bc(local_28);
      return;
    }
    local_1c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_02);
    FUN_00414854(local_1c,'\x01');
    FUN_0045f300((int)local_18,local_1c);
    FUN_0045ef14((int)local_18);
    iVar3 = (**(code **)(*local_1c + 0x14))();
    if (0 < iVar3) {
      local_70 = "\\System\\CurrentControlSet\\services\\class\\";
      local_6c = 0xb;
      local_68 = local_c;
      local_64 = 0xb;
      pcStackY_98 = (code *)0x4de237;
      piVar7 = local_10;
      uVar2 = (**(code **)(*local_1c + 0x14))();
      if (SBORROW4(uVar2,1)) {
        pcStackY_98 = (code *)0x4de243;
        thunk_FUN_00402868(uVar2);
      }
      pcStackY_98 = (code *)0x4de24e;
      (**(code **)(*local_1c + 0xc))();
      local_60 = 0;
      local_5c = 0xb;
      pcStackY_98 = (code *)0x4de26a;
      FUN_0040a7a0("%s%s\\%s",&local_70,2,piVar7);
    }
  }
  else {
    local_1c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
    FUN_0045f300((int)local_14,local_1c);
    FUN_0045ef14((int)local_14);
    local_24 = 0;
    while ((*local_10 == 0 && (iVar3 = (**(code **)(*local_1c + 0x14))(), local_24 < iVar3))) {
      (**(code **)(*local_1c + 0xc))(local_1c,local_24,&local_30);
      FUN_004041c0(&local_2c,(undefined4 *)"Config Manager\\Enum\\",local_30);
      uVar2 = FUN_0045f0f8((int)local_14,local_2c,'\0');
      if ((char)uVar2 != '\0') {
        FUN_0045f5b8((int)local_14,"HardWareKey",(int *)&local_20);
        FUN_0045ef14((int)local_14);
        FUN_004041c0(&local_34,(undefined4 *)"Enum\\",local_20);
        uVar2 = FUN_0045f0f8((int)local_18,local_34,'\0');
        uVar4 = (char)uVar2 == '\0';
        if (!(bool)uVar4) {
          FUN_0045f5b8((int)local_18,"Class",(int *)&local_3c);
          FUN_0040922c(local_3c,(int *)&local_38);
          pcStackY_98 = (code *)0x4de138;
          puVar6 = local_38;
          FUN_0040922c(local_c,(int *)&local_40);
          FUN_00404284(puVar6,local_40);
          if ((bool)uVar4) {
            local_50 = "\\System\\CurrentControlSet\\services\\class\\";
            local_4c = 0xb;
            pcStackY_98 = (code *)0x4de163;
            piVar7 = local_10;
            FUN_0045f5b8((int)local_18,"Driver",&local_54);
            local_48 = local_54;
            local_44 = 0xb;
            pcStackY_98 = (code *)0x4de17f;
            FUN_0040a7a0(&DAT_004de3ec,&local_50,1,piVar7);
          }
          uVar2 = FUN_0045ef14((int)local_18);
        }
      }
      bVar5 = SCARRY4(local_24,1);
      local_24 = local_24 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_90;
  pcStack_88 = FUN_004de2e1;
  pcStack_8c = (code *)0x4de2c9;
  FUN_004031bc(local_1c);
  pcStack_8c = (code *)0x4de2d1;
  FUN_004031bc(local_14);
  pcStack_8c = (code *)0x4de2d9;
  FUN_004031bc(local_18);
  return;
}


