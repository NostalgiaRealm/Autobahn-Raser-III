
/* ==== FUN_004fd774 @ 004fd774 ==== 
 * signature: undefined FUN_004fd774(void)
 * body: 004fd774-004fd95e
 */

void FUN_004fd774(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar5;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  byte *pbStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  uStack_28 = 0;
  pbStack_2c = (byte *)0x0;
  puStack_34 = &UNK_004fd95f;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iStack_8 = param_1;
  iVar2 = FUN_004fafb8(param_1);
  uVar3 = FUN_004c5824(*(int **)(iVar2 + 0x30));
  if ((char)uVar3 == '\0') {
LAB_004fd7c9:
    uStack_9 = 0;
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_004fafb8(iStack_8);
    (**(code **)(**(int **)(iVar2 + 0x30) + 0x6c))(*(int **)(iVar2 + 0x30),&puStack_10);
    uVar3 = FUN_0040953c((undefined *)puStack_10);
    if ((char)uVar3 == '\0') goto LAB_004fd7c9;
    uVar4 = (undefined3)((uint)uVar3 >> 8);
    uStack_9 = 1;
  }
  uStack_1c = *(undefined4 *)(iStack_8 + 0x4f0);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x368);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x4a8);
  FUN_004fd704(iStack_8,&uStack_1c,2,CONCAT31(uVar4,uStack_9));
  iVar2 = FUN_004fafb8(iStack_8);
  uVar3 = FUN_004c5824(*(int **)(iVar2 + 0x34));
  if ((char)uVar3 == '\0') {
LAB_004fd83d:
    uStack_9 = 0;
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_004fafb8(iStack_8);
    (**(code **)(**(int **)(iVar2 + 0x34) + 0x6c))(*(int **)(iVar2 + 0x34),&puStack_10);
    uVar3 = FUN_0040953c((undefined *)puStack_10);
    if ((char)uVar3 == '\0') goto LAB_004fd83d;
    uVar4 = (undefined3)((uint)uVar3 >> 8);
    uStack_9 = 1;
  }
  uStack_1c = *(undefined4 *)(iStack_8 + 0x4f4);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x374);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x4ac);
  FUN_004fd704(iStack_8,&uStack_1c,2,CONCAT31(uVar4,uStack_9));
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x530) + 0xb8))();
  if (cVar1 != '\0') {
    iVar2 = FUN_004fafb8(iStack_8);
    uVar3 = FUN_004c5824(*(int **)(iVar2 + 0x1c));
    if ((char)uVar3 != '\0') {
      uVar4 = (undefined3)((uint)uVar3 >> 8);
      uStack_9 = 1;
      goto LAB_004fd8ad;
    }
  }
  uStack_9 = 0;
  uVar4 = 0;
LAB_004fd8ad:
  uVar3 = CONCAT31(uVar4,uStack_9);
  uStack_1c = *(undefined4 *)(iStack_8 + 0x380);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x4b0);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x4f8);
  FUN_004fd704(iStack_8,&uStack_1c,2);
  ppuVar5 = &puStack_10;
  iVar2 = FUN_004f5858(*(int **)(iStack_8 + 0x548));
  (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&uStack_28);
  uStack_24 = uStack_28;
  uStack_20 = 0xb;
  FUN_00406310((undefined4 *)&UNK_004fd76c,(int *)&pbStack_2c);
  FUN_0040a2bc(pbStack_2c,&uStack_24,0,(int *)ppuVar5);
  TLabel_set_Caption(*(int *)(iStack_8 + 0x4d4),puStack_10);
  *in_FS_OFFSET = uVar3;
  FUN_00403e54((int *)&pbStack_2c,2);
  FUN_00403e30((int *)&puStack_10);
  return;
}


