
/* ==== FUN_004d8ca0 @ 004d8ca0 ==== 
 * signature: undefined __register FUN_004d8ca0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d8ca0-004d8e71;004d8e84-004d8eb5
 */

void FUN_004d8ca0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar7;
  undefined4 uStack_54;
  code *pcStack_50;
  uint *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  uint *local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  pcStack_40 = (code *)&stack0xfffffffc;
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_4c = (uint *)0x4d8ce6;
  local_8 = param_1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  puStack_4c = (uint *)0x4d8cf5;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  puStack_4c = (uint *)0x4d8d05;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  puStack_4c = (uint *)0x4d8d14;
  cVar2 = FUN_0045c164((int)local_c,0x4d8ef0,'\0');
  if (cVar2 != '\0') {
    puStack_4c = (uint *)0x4d8d27;
    FUN_0045c310((int)local_c,local_10);
    puStack_4c = (uint *)0x4d8d2f;
    FUN_0045bfdc((int)local_c);
    puStack_4c = (uint *)0x4d8d37;
    iVar4 = (**(code **)(*local_10 + 0x14))();
    uVar5 = iVar4 - 1;
    if (SBORROW4(iVar4,1)) {
      puStack_4c = (uint *)0x4d8d41;
      uVar5 = thunk_FUN_00402890(uVar5);
    }
    if (-1 < (int)uVar5) {
      local_1c = uVar5 + 1;
      uVar7 = local_1c == 0;
      local_18 = 0;
      do {
        puStack_4c = (uint *)0x4d8d62;
        (**(code **)(*local_10 + 0xc))(local_10,local_18,&local_24);
        puStack_4c = (uint *)0x4d8d6d;
        FUN_00408e6c((byte *)local_24,(int *)&local_20);
        puStack_4c = local_20;
        pcStack_50 = (code *)0x4d8d7e;
        FUN_00408e6c((byte *)"Shared",(int *)&local_24);
        puVar1 = puStack_4c;
        puStack_4c = (uint *)0x4d8d87;
        FUN_004041bc(puVar1,local_24);
        if (!(bool)uVar7) {
          local_14 = (int *)0x0;
          pcStack_50 = thunk_FUN_004036cc;
          uStack_54 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_54;
          puStack_4c = (uint *)&stack0xfffffffc;
          (**(code **)(*local_10 + 0xc))(local_10,local_18,&local_24);
          FUN_004040f8((int *)&local_20,(undefined4 *)"Software\\Davilex\\",local_24);
          cVar2 = FUN_0045c164((int)local_c,(int)local_20,'\0');
          uVar6 = extraout_ECX_00;
          if (cVar2 != '\0') {
            cVar2 = FUN_0045c824((int)local_c,"AddedByService");
            if (cVar2 != '\0') {
              bVar3 = FUN_0045c60c((int)local_c,"AddedByService");
              if (bVar3) {
                local_14 = TDaviApplication_vmt_028
                                     ((int *)&PTR_LAB_0048bbdf_1_004d7d48,'\x01',extraout_ECX_01);
              }
            }
            FUN_0045bfdc((int)local_c);
            uVar6 = extraout_ECX_02;
          }
          if (local_14 == (int *)0x0) {
            local_14 = TDaviApplication_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c54dc,'\x01',uVar6);
          }
          (**(code **)(*local_10 + 0xc))(local_10,local_18,&local_24);
          FUN_004040f8((int *)&local_20,(undefined4 *)"Software\\Davilex\\",local_24);
          FUN_004d8674((int)local_14,(int)local_c,(int)local_20);
          (**(code **)(*(int *)local_14[8] + 0x6c))((int *)local_14[8],&local_20);
          if (local_20 != (uint *)0x0) {
            (**(code **)(*local_8 + 0xc))(local_8,local_14);
          }
          *in_FS_OFFSET = uStack_54;
        }
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
        uVar7 = local_1c == 0;
      } while (!(bool)uVar7);
    }
  }
  puStack_4c = (uint *)0x4d8e98;
  FUN_004d9c30(local_8);
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004d8ebd;
  pcStack_44 = (code *)0x4d8ead;
  FUN_00403220(local_c);
  pcStack_44 = (code *)0x4d8eb5;
  FUN_00403220(local_10);
  return;
}


