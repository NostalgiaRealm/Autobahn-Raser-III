
/* ==== FUN_004cb4a8 @ 004cb4a8 ==== 
 * signature: undefined __register FUN_004cb4a8(byte * param_1, int * param_2, undefined4 * param_3, int * param_4, uint * param_5, undefined4 param_6)
 * body: 004cb4a8-004cb61b;004cb62f-004cb76f
 */

void FUN_004cb4a8(byte *param_1,int *param_2,undefined4 *param_3,int *param_4,uint *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  char *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_11;
  undefined4 *local_10;
  int *local_c;
  byte *local_8;
  
  local_28 = (char *)0x0;
  puStack_38 = (undefined1 *)0x4cb4c7;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_38 = (undefined1 *)0x4cb4cf;
  FUN_00404260((int)local_10);
  puStack_38 = (undefined1 *)0x4cb4d7;
  FUN_00404260((int)param_5);
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_11 = 1;
  pcStack_48 = thunk_FUN_004036cc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_5c = (undefined1 *)0x4cb525;
  pcStack_50 = (code *)&stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_1c = TmsMessage_vmt_02c((int *)&PTR_TPersistent_vmt_000_004ae7f0,'\x01',
                                *(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  puStack_5c = (undefined1 *)0x4cb530;
  iVar1 = (**(code **)(*local_c + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_5c = (undefined1 *)0x4cb53a;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_24 = uVar2 + 1;
    local_20 = 0;
    do {
      puStack_5c = (undefined1 *)0x4cb557;
      (**(code **)(*local_c + 0xc))(local_c,local_20,&local_28);
      puStack_5c = (undefined1 *)0x4cb56a;
      FUN_004a76d8(local_1c[0x8f],(undefined4 *)local_28,(undefined4 *)0x0);
      local_20 = local_20 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  puStack_5c = (undefined1 *)0x4cb585;
  FUN_00404088((undefined1 *)(local_1c + 10),local_10,0xff);
  puStack_5c = (undefined1 *)0x4cb596;
  (**(code **)(*(int *)local_1c[0x4c] + 8))((int *)local_1c[0x4c],param_6);
  if (param_4 != (int *)0x0) {
    puStack_5c = (undefined1 *)0x4cb5a4;
    iVar1 = (**(code **)(*param_4 + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      puStack_5c = (undefined1 *)0x4cb5ae;
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_24 = uVar2 + 1;
      local_20 = 0;
      do {
        puStack_5c = (undefined1 *)0x4cb5cb;
        (**(code **)(*param_4 + 0xc))(param_4,local_20,&local_28);
        puStack_5c = (undefined1 *)0x4cb5dc;
        FUN_004a7c2c(local_1c[0x4d],(undefined4 *)local_28,extraout_ECX);
        local_20 = local_20 + 1;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  puStack_5c = (undefined1 *)0x4cb5fc;
  FUN_00404088((undefined1 *)(local_1c[9] + 0x104),(undefined4 *)local_8,0xff);
  pcStack_60 = thunk_FUN_004036cc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puStack_5c = &stack0xfffffffc;
  (**(code **)(*local_1c + 0x30))();
  uVar3 = 1;
  *in_FS_OFFSET = uStack_64;
  puStack_5c = (undefined1 *)0x4cb645;
  local_18 = TmsSMTP_vmt_02c((int *)&PTR_TPersistent_vmt_000_004b314c,'\x01',
                             *(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  puStack_5c = (undefined1 *)0x4cb655;
  FUN_004041bc(param_5,(uint *)"EXCHANGE19.DAVILEX.NL");
  if ((bool)uVar3) {
    puStack_5c = (undefined1 *)0x4cb666;
    FUN_00408e6c(local_8,(int *)&local_28);
    puStack_5c = (undefined1 *)0x4cb673;
    iVar1 = FUN_00404394("WXS.NL",local_28);
    if (iVar1 == 0) {
      puStack_5c = (undefined1 *)0x4cb697;
      FUN_00408e6c(local_8,(int *)&local_28);
      puStack_5c = (undefined1 *)0x4cb6a4;
      iVar1 = FUN_00404394("HETNET.NL",local_28);
      if (iVar1 == 0) {
        puStack_5c = (undefined1 *)0x4cb6c5;
        FUN_00408e6c(local_8,(int *)&local_28);
        puStack_5c = (undefined1 *)0x4cb6d2;
        iVar1 = FUN_00404394("CAPITOLONLINE.NL",local_28);
        if (iVar1 == 0) {
          puStack_5c = (undefined1 *)0x4cb6f3;
          FUN_00408e6c(local_8,(int *)&local_28);
          puStack_5c = (undefined1 *)0x4cb700;
          iVar1 = FUN_00404394("CISTRON.NL",local_28);
          if (iVar1 == 0) {
            puStack_5c = (undefined1 *)0x4cb724;
            FUN_00403e84(local_18 + 9,param_5);
          }
          else {
            puStack_5c = (undefined1 *)0x4cb714;
            FUN_00403e84(local_18 + 9,(undefined4 *)"smtp.cistron.nl");
          }
        }
        else {
          puStack_5c = (undefined1 *)0x4cb6e6;
          FUN_00403e84(local_18 + 9,(undefined4 *)"mail.capitolonline.nl");
        }
      }
      else {
        puStack_5c = (undefined1 *)0x4cb6b8;
        FUN_00403e84(local_18 + 9,(undefined4 *)"mailhost.hetnet.nl");
      }
    }
    else {
      puStack_5c = (undefined1 *)0x4cb687;
      FUN_00403e84(local_18 + 9,(undefined4 *)"mail.wxs.nl");
    }
  }
  else {
    puStack_5c = (undefined1 *)0x4cb734;
    FUN_00403e84(local_18 + 9,param_5);
  }
  local_18[0x96] = (int)local_1c;
  puStack_5c = (undefined1 *)0x4cb74a;
  TagSocket_set_WinsockLoaded(local_18,'\x01');
  puStack_5c = (undefined1 *)0x4cb752;
  FUN_004b3bc8(local_18);
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004cb777;
  pcStack_54 = (code *)0x4cb767;
  FUN_00403220(local_1c);
  pcStack_54 = (code *)0x4cb76f;
  FUN_00403220(local_18);
  return;
}


