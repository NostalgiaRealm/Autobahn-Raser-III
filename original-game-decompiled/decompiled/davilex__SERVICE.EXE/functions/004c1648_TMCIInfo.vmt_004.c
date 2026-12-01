
/* ==== TMCIInfo.vmt_004 @ 004c1648 ==== 
 * signature: undefined TMCIInfo.vmt_004(void)
 * body: 004c1648-004c1bab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMCIInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  undefined *puStack_30;
  undefined1 uStack_2c;
  undefined *puStack_28;
  undefined1 uStack_24;
  byte *pbStack_20;
  undefined1 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_3c = &stack0xfffffffc;
  iStack_18 = 0;
  pbStack_34 = (byte *)0x0;
  pbStack_38 = (byte *)0x0;
  puStack_40 = &UNK_004c1bac;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  piVar3 = &iStack_18;
  puStack_30 = &UNK_004c1bc4;
  uStack_2c = 0xb;
  puStack_28 = &UNK_004c1bd4;
  uStack_24 = 0xb;
  pbStack_20 = (byte *)FUN_004c1484(iStack_8);
  uStack_1c = 0;
  FUN_00406310((undefined4 *)&UNK_004c15e8,(int *)&pbStack_34);
  FUN_0040a2bc(pbStack_34,&puStack_30,2,piVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&UNK_004c1bc4);
  iVar1 = FUN_004c1484(iStack_8);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      pbStack_20 = *(byte **)(iVar1 + 4);
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c15f0,(int *)&pbStack_34);
      FUN_0040a2bc(pbStack_34,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      pbStack_20 = *(byte **)(iVar1 + 8);
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c15f8,(int *)&pbStack_34);
      FUN_0040a2bc(pbStack_34,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      pbStack_20 = *(byte **)(iVar1 + 0xc);
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1600,(int *)&pbStack_34);
      FUN_0040a2bc(pbStack_34,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x10),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1608,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x11),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1610,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x12),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1618,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x13),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1620,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x14),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1628,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x15),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1630,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x16),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1638,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      piVar3 = &iStack_18;
      puStack_30 = &UNK_004c1bc4;
      uStack_2c = 0xb;
      puStack_28 = &UNK_004c1bd4;
      uStack_24 = 0xb;
      iVar1 = FUN_004c1454(iStack_8,iStack_10);
      FUN_004b4d5c(*(char *)(iVar1 + 0x17),(int *)&pbStack_34);
      pbStack_20 = pbStack_34;
      uStack_1c = 0xb;
      FUN_00406310((undefined4 *)&UNK_004c1640,(int *)&pbStack_38);
      FUN_0040a2bc(pbStack_38,&puStack_30,2,piVar3);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
      (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&UNK_004c1bc4);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_44;
  puStack_3c = &UNK_004c1bb3;
  puStack_40 = (undefined *)0x4c1ba3;
  FUN_00403e54((int *)&pbStack_38,2);
  puStack_40 = (undefined *)0x4c1bab;
  FUN_00403e30(&iStack_18);
  return;
}


