
/* ==== FUN_004ffacc @ 004ffacc ==== 
 * signature: undefined FUN_004ffacc(void)
 * body: 004ffacc-004ffbd7;004ffbf0-004ffd38;004ffd4b-004ffe4a
 */

void FUN_004ffacc(int param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  int iStack_88;
  char *pcStack_84;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  undefined1 *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined1 *puStack_50;
  byte *pbStack_40;
  int *piStack_3c;
  ushort uStack_36;
  ushort uStack_34;
  ushort uStack_32;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char cStack_11;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  pbStack_40 = (byte *)0x0;
  uStack_1c = 0;
  iStack_20 = 0;
  pcStack_24 = (char *)0x0;
  uStack_2c = 0;
  iStack_30 = 0;
  puStack_50 = (undefined1 *)0x4ffafa;
  piStack_10 = param_3;
  piStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404260(param_4);
  puStack_54 = &UNK_004ffe4b;
  puStack_58 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_58;
  uStack_5c = 0;
  puStack_60 = &uStack_1c;
  puStack_64 = (undefined1 *)0x4ffb1d;
  puStack_50 = &stack0xfffffffc;
  (**(code **)*piStack_10)(piStack_10,param_4,"ReleaseVersion");
  puStack_64 = (undefined1 *)0x4ffb2b;
  uVar2 = FUN_00403398(piStack_c,(int)&PTR_LAB_0048bbdf_1_004c54dc);
  if ((char)uVar2 != '\0') {
    puStack_64 = (undefined1 *)0x4ffb3d;
    iVar3 = FUN_004033b0(piStack_c,(int)&PTR_LAB_0048bbdf_1_004c54dc);
    puStack_64 = (undefined1 *)0x4ffb48;
    (**(code **)(**(int **)(iVar3 + 0x2c) + 0x6c))(*(int **)(iVar3 + 0x2c),&pbStack_40);
    puStack_64 = (undefined1 *)0x4ffb56;
    cStack_11 = FUN_004ffa58(iStack_8,uStack_1c,pbStack_40);
    if (cStack_11 != '\0') {
      puStack_64 = (undefined1 *)0x0;
      puStack_68 = (undefined *)0x4ffc0c;
      iStack_28 = (**(code **)(*piStack_10 + 8))(piStack_10,param_4,"UpdateSize");
      puStack_68 = (undefined *)0x0;
      puStack_6c = &uStack_2c;
      (**(code **)*piStack_10)(piStack_10,param_4,"UpdateInfo");
      (**(code **)*piStack_10)(piStack_10,param_4,"UpdateExe");
      (**(code **)*piStack_10)(piStack_10,param_4,"ReleaseDate");
      pcStack_84 = (char *)0x4ffc64;
      FUN_004042b0((int)pcStack_24,1,4,(int *)&pbStack_40);
      uVar4 = FUN_004092f4(pbStack_40);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      uStack_32 = (ushort)uVar4;
      pcStack_84 = (char *)0x4ffc92;
      FUN_004042b0((int)pcStack_24,5,2,(int *)&pbStack_40);
      uVar4 = FUN_004092f4(pbStack_40);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      uStack_34 = (ushort)uVar4;
      pcStack_84 = (char *)0x4ffcc0;
      FUN_004042b0((int)pcStack_24,7,2,(int *)&pbStack_40);
      uVar4 = FUN_004092f4(pbStack_40);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      uStack_36 = (ushort)uVar4;
      pcStack_84 = &UNK_004ffd39;
      iStack_88 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_88;
      if (uStack_34 < 0xd) {
        FUN_0040a980((uint)uStack_32,uStack_34,uStack_36);
        FUN_0040b728((int *)&pcStack_24,extraout_EDX_00,extraout_ECX_01);
      }
      else {
        FUN_0040a980((uint)uStack_32,uStack_36,uStack_34);
        FUN_0040b728((int *)&pcStack_24,extraout_EDX,extraout_ECX_00);
      }
      *in_FS_OFFSET = iStack_88;
      pcStack_84 = pcStack_24;
      iStack_88 = iStack_28;
      uStack_18 = func_0x004ff18c(&UNK_004ff144,1,piStack_c,"setup.exe",iStack_30,uStack_2c);
      FUN_004ff290(uStack_18,*(undefined4 *)(*(int *)(iStack_8 + 0x390) + 0x208));
      (**(code **)*piStack_10)(piStack_10,param_4,"UpgradeExe",&iStack_30,0);
      if (iStack_30 != 0) {
        puStack_64 = (undefined1 *)0x0;
        puStack_68 = (undefined *)0x4ffdba;
        iStack_28 = (**(code **)(*piStack_10 + 8))(piStack_10,param_4,"UpgradeSize");
        puStack_68 = (undefined *)0x0;
        puStack_6c = &uStack_2c;
        (**(code **)*piStack_10)(piStack_10,param_4,"UpgradeInfo");
        pcStack_84 = "demo.exe";
        iStack_88 = 0x4ffdf9;
        uStack_18 = func_0x004ff18c(&UNK_004ff144,1,piStack_c);
        iStack_88 = 0x4ffe13;
        FUN_004ff290(uStack_18,*(undefined4 *)(*(int *)(iStack_8 + 0x390) + 0x208));
      }
    }
    *in_FS_OFFSET = (int)puStack_60;
    puStack_58 = &UNK_004ffe52;
    uStack_5c = 0x4ffe28;
    FUN_00403e30((int *)&pbStack_40);
    uStack_5c = 0x4ffe35;
    FUN_00403e54(&iStack_30,2);
    uStack_5c = 0x4ffe42;
    FUN_00403e54((int *)&pcStack_24,3);
    uStack_5c = 0x4ffe4a;
    FUN_00403e30(&param_4);
    return;
  }
  puStack_64 = (undefined1 *)0x4ffb6a;
  piStack_3c = FUN_0046f174((int *)FUN_004b3d4c,'\x01',extraout_ECX);
  puStack_68 = &UNK_004ffbd8;
  puStack_6c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_6c;
  puStack_64 = &stack0xfffffffc;
  FUN_00403e30(&iStack_20);
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&pbStack_40);
  cVar1 = FUN_004b3ea8((int)piStack_3c,pbStack_40);
  if (cVar1 != '\0') {
    FUN_00403ec8(&iStack_20,piStack_3c[3]);
  }
  if (iStack_20 == 0) {
    FUN_00403ec8(&iStack_20,0x4ffe80);
  }
  *in_FS_OFFSET = (int)puStack_6c;
  puStack_64 = &UNK_004ffbdf;
  puStack_68 = (undefined *)0x4ffbd7;
  FUN_00403220(piStack_3c);
  return;
}


