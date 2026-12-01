
/* ==== FUN_004cd12c @ 004cd12c ==== 
 * signature: undefined FUN_004cd12c(void)
 * body: 004cd12c-004cd2ae;004cd2c2-004cd402
 */

void FUN_004cd12c(byte *param_1,int *param_2,undefined4 *param_3,int *param_4,uint *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined1 *puStack_4c;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  int *piStack_c;
  byte *pbStack_8;
  
  pcStack_3c = (char *)0x0;
  pcStack_38 = (char *)0x0;
  pcStack_34 = (char *)0x0;
  pcStack_30 = (char *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_4c = (undefined1 *)0x4cd15a;
  puStack_10 = param_3;
  piStack_c = param_2;
  pbStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_4c = (undefined1 *)0x4cd162;
  FUN_00404328((int)puStack_10);
  puStack_4c = (undefined1 *)0x4cd16a;
  FUN_00404328((int)param_5);
  puStack_50 = &UNK_004cd455;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  uStack_11 = 1;
  puStack_5c = &UNK_004cd414;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  piStack_18 = (int *)0x0;
  piStack_1c = (int *)0x0;
  puStack_68 = &UNK_004cd403;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  puStack_70 = (undefined1 *)0x4cd1b8;
  puStack_64 = &stack0xfffffffc;
  puStack_58 = &stack0xfffffffc;
  puStack_4c = &stack0xfffffffc;
  piStack_1c = TmsMessage_vmt_02c((int *)&PTR_TPersistent_vmt_000_004c7098,'\x01',
                                  *(int **)(*(int *)PTR_DAT_00524514 + 0x38));
  puStack_70 = (undefined1 *)0x4cd1c3;
  iVar1 = (**(code **)(*piStack_c + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_70 = (undefined1 *)0x4cd1cd;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_24 = uVar2 + 1;
    iStack_20 = 0;
    do {
      puStack_70 = (undefined1 *)0x4cd1ea;
      (**(code **)(*piStack_c + 0xc))(piStack_c,iStack_20,&uStack_28);
      puStack_70 = (undefined1 *)0x4cd1fd;
      FUN_004c058c(piStack_1c[0x8f],uStack_28,0);
      iStack_20 = iStack_20 + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  puStack_70 = (undefined1 *)0x4cd218;
  FUN_00404150((undefined1 *)(piStack_1c + 10),puStack_10,0xff);
  puStack_70 = (undefined1 *)0x4cd229;
  (**(code **)(*(int *)piStack_1c[0x4c] + 8))((int *)piStack_1c[0x4c],param_6);
  if (param_4 != (int *)0x0) {
    puStack_70 = (undefined1 *)0x4cd237;
    iVar1 = (**(code **)(*param_4 + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      puStack_70 = (undefined1 *)0x4cd241;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_24 = uVar2 + 1;
      iStack_20 = 0;
      do {
        puStack_70 = (undefined1 *)0x4cd25e;
        (**(code **)(*param_4 + 0xc))(param_4,iStack_20,&uStack_2c);
        puStack_70 = (undefined1 *)0x4cd26f;
        FUN_004c0b08(piStack_1c[0x4d],uStack_2c);
        iStack_20 = iStack_20 + 1;
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
    }
  }
  puStack_70 = (undefined1 *)0x4cd28f;
  FUN_00404150((undefined1 *)(piStack_1c[9] + 0x104),(undefined4 *)pbStack_8,0xff);
  puStack_74 = &UNK_004cd2af;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  puStack_70 = &stack0xfffffffc;
  (**(code **)(*piStack_1c + 0x30))();
  uVar3 = 1;
  *in_FS_OFFSET = uStack_78;
  puStack_70 = (undefined1 *)0x4cd2d8;
  piStack_18 = (int *)TmsSMTP_vmt_02c(&PTR_TPersistent_vmt_000_004cb9fc,1,
                                      *(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x38));
  puStack_70 = (undefined1 *)0x4cd2e8;
  FUN_00404284(param_5,(uint *)"EXCHANGE19.DAVILEX.NL");
  if ((bool)uVar3) {
    puStack_70 = (undefined1 *)0x4cd2f9;
    FUN_0040922c(pbStack_8,(int *)&pcStack_30);
    puStack_70 = (undefined1 *)0x4cd306;
    iVar1 = FUN_00404460("WXS.NL",pcStack_30);
    if (iVar1 == 0) {
      puStack_70 = (undefined1 *)0x4cd32a;
      FUN_0040922c(pbStack_8,(int *)&pcStack_34);
      puStack_70 = (undefined1 *)0x4cd337;
      iVar1 = FUN_00404460("HETNET.NL",pcStack_34);
      if (iVar1 == 0) {
        puStack_70 = (undefined1 *)0x4cd358;
        FUN_0040922c(pbStack_8,(int *)&pcStack_38);
        puStack_70 = (undefined1 *)0x4cd365;
        iVar1 = FUN_00404460("CAPITOLONLINE.NL",pcStack_38);
        if (iVar1 == 0) {
          puStack_70 = (undefined1 *)0x4cd386;
          FUN_0040922c(pbStack_8,(int *)&pcStack_3c);
          puStack_70 = (undefined1 *)0x4cd393;
          iVar1 = FUN_00404460("CISTRON.NL",pcStack_3c);
          if (iVar1 == 0) {
            puStack_70 = (undefined1 *)0x4cd3b7;
            FUN_00403f2c(piStack_18 + 9,param_5);
          }
          else {
            puStack_70 = (undefined1 *)0x4cd3a7;
            FUN_00403f2c(piStack_18 + 9,(undefined4 *)"smtp.cistron.nl");
          }
        }
        else {
          puStack_70 = (undefined1 *)0x4cd379;
          FUN_00403f2c(piStack_18 + 9,(undefined4 *)"mail.capitolonline.nl");
        }
      }
      else {
        puStack_70 = (undefined1 *)0x4cd34b;
        FUN_00403f2c(piStack_18 + 9,(undefined4 *)"mailhost.hetnet.nl");
      }
    }
    else {
      puStack_70 = (undefined1 *)0x4cd31a;
      FUN_00403f2c(piStack_18 + 9,(undefined4 *)&UNK_004cd4a0);
    }
  }
  else {
    puStack_70 = (undefined1 *)0x4cd3c7;
    FUN_00403f2c(piStack_18 + 9,param_5);
  }
  piStack_18[0x98] = (int)piStack_1c;
  puStack_70 = (undefined1 *)0x4cd3dd;
  TagSocket_set_WinsockLoaded(piStack_18,'\x01');
  puStack_70 = (undefined1 *)0x4cd3e5;
  FUN_004cc43c(piStack_18);
  *in_FS_OFFSET = uStack_6c;
  puStack_64 = &UNK_004cd40a;
  puStack_68 = (undefined *)0x4cd3fa;
  FUN_004031bc(piStack_1c);
  puStack_68 = (undefined *)0x4cd402;
  FUN_004031bc(piStack_18);
  return;
}


