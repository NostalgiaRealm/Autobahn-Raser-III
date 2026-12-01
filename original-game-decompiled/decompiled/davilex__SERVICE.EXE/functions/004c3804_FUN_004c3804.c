
/* ==== FUN_004c3804 @ 004c3804 ==== 
 * signature: undefined __register FUN_004c3804(int * param_1)
 * body: 004c3804-004c39a5
 */

void FUN_004c3804(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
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
  undefined4 local_30;
  int local_2c;
  int local_28;
  LPBYTE local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_48 = &stack0xfffffffc;
  local_2c = 0;
  local_30 = 0;
  local_14 = 0;
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x4c3834;
  local_8 = param_1;
  FUN_00403ec8(&local_14,0x4c39e4);
  local_1c = 0;
  local_20 = 0;
  pcStack_54 = (code *)0x4c384a;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_54 = (code *)0x4c3859;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_54 = (code *)0x4c3866;
  FUN_004144bc(local_10,'\x01');
  pcStack_54 = (code *)0x4c3870;
  local_24 = (LPBYTE)FUN_00402804(0x80);
  pcStack_58 = thunk_FUN_004038d4;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_c,local_14,'\0');
  FUN_0045c310((int)local_c,local_10);
  iVar1 = (**(code **)(*local_10 + 0x14))();
  if (iVar1 < 1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a948,local_8);
  }
  else {
    iVar1 = (**(code **)(*local_10 + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_28 = uVar2 + 1;
      local_18 = 0;
      do {
        (**(code **)(*local_10 + 0xc))(local_10,local_18,&local_30,&DAT_004c3a1c,local_14);
        uStack_5c = local_30;
        FUN_0040416c(&local_2c,3);
        FUN_0045c164((int)local_c,local_2c,'\0');
        iVar1 = FUN_0045c66c((int)local_c,"PortSubClass",local_24,4);
        if (iVar1 == 1) {
          if (*local_24 == '\0') {
            bVar3 = SCARRY4(local_1c,1);
            local_1c = local_1c + 1;
            if (bVar3) {
              thunk_FUN_00402890((uint)local_24);
            }
          }
          else {
            bVar3 = SCARRY4(local_20,1);
            local_20 = local_20 + 1;
            if (bVar3) {
              thunk_FUN_00402890((uint)local_24);
            }
          }
        }
        local_18 = local_18 + 1;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
    }
    local_40 = local_20;
    local_3c = 0;
    local_38 = local_1c;
    local_34 = 0;
    FUN_0040a2bc((byte *)"%d COM / %d LPT",&local_40,1,local_8);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_004c39ad;
  pcStack_58 = (code *)0x4c3995;
  FUN_00403220(local_10);
  pcStack_58 = (code *)0x4c399d;
  FUN_00403220(local_c);
  pcStack_58 = (code *)0x4c39a5;
  FUN_0040281c((int)local_24);
  return;
}


