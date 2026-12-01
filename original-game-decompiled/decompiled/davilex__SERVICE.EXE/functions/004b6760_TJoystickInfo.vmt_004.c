
/* ==== TJoystickInfo.vmt_004 @ 004b6760 ==== 
 * signature: undefined TJoystickInfo.vmt_004(void)
 * body: 004b6760-004b6d0e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TJoystickInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  byte *pbStack_38;
  undefined *puStack_34;
  undefined1 uStack_30;
  undefined *puStack_2c;
  undefined1 uStack_28;
  byte *pbStack_24;
  undefined1 uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  pbStack_1c = (byte *)0x0;
  pbStack_38 = (byte *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  piVar3 = &iStack_18;
  FUN_00406310(&PTR_DAT_004b66f8,(int *)&pbStack_1c);
  puStack_34 = &DAT_004b6d28;
  uStack_30 = 0xb;
  puStack_2c = &DAT_004b6d38;
  uStack_28 = 0xb;
  pbStack_24 = *(byte **)(iStack_8 + 0x24);
  uStack_20 = 0;
  FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
  piVar3 = &iStack_18;
  puStack_34 = &DAT_004b6d28;
  uStack_30 = 0xb;
  puStack_2c = &DAT_004b6d38;
  uStack_28 = 0xb;
  pbStack_24 = (byte *)FUN_004b6488(iStack_8);
  uStack_20 = 0;
  FUN_00406310(&PTR_DAT_004b6700,(int *)&pbStack_1c);
  FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004b6d28);
  iVar1 = FUN_004b6488(iStack_8);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      pbStack_24 = *(byte **)(iVar1 + 4);
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6708,(int *)&pbStack_1c);
      FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      pbStack_24 = *(byte **)(iVar1 + 8);
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6710,(int *)&pbStack_1c);
      FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      pbStack_24 = *(byte **)(iVar1 + 0xc);
      uStack_20 = 0;
      FUN_00406310(&PTR_DAT_004b6718,(int *)&pbStack_1c);
      FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x10),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6720,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x11),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6728,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x12),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6730,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x13),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6738,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x14),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6740,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x15),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6748,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x16),(int *)&pbStack_1c);
      pbStack_24 = pbStack_1c;
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6750,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_34 = &DAT_004b6d28;
      uStack_30 = 0xb;
      puStack_2c = &DAT_004b6d38;
      uStack_28 = 0xb;
      iVar1 = FUN_004b6458(iStack_8,iStack_10);
      pbStack_24 = *(byte **)(iVar1 + 0x18);
      uStack_20 = 0xb;
      FUN_00406310(&PTR_DAT_004b6758,(int *)&pbStack_1c);
      FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004b6d28);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004b6d16;
  pcStack_40 = (code *)0x4b6d01;
  FUN_00403e30((int *)&pbStack_38);
  pcStack_40 = (code *)0x4b6d0e;
  FUN_00403e54((int *)&pbStack_1c,2);
  return;
}


