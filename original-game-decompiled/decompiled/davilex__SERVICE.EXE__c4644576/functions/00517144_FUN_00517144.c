
/* ==== FUN_00517144 @ 00517144 ==== 
 * signature: undefined FUN_00517144(void)
 * body: 00517144-00517341
 */

void FUN_00517144(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar5;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  uint *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puStack_24 = (uint *)0x0;
  uStack_30 = 0;
  iStack_34 = 0;
  puStack_20 = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_3c = &UNK_00517342;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  iStack_8 = param_1;
  iVar2 = FUN_005148ec(param_1);
  uVar3 = FUN_004e2188(*(int **)(iVar2 + 0x30));
  if ((char)uVar3 == '\0') {
LAB_0051719f:
    uStack_9 = 0;
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_005148ec(iStack_8);
    (**(code **)(**(int **)(iVar2 + 0x30) + 0x6c))(*(int **)(iVar2 + 0x30),&puStack_10);
    uVar3 = FUN_00409920(puStack_10);
    if ((char)uVar3 == '\0') goto LAB_0051719f;
    uVar4 = (undefined3)((uint)uVar3 >> 8);
    uStack_9 = 1;
  }
  uStack_1c = *(undefined4 *)(iStack_8 + 0x4fc);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x378);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x4b8);
  FUN_005170d4(iStack_8,&uStack_1c,2,CONCAT31(uVar4,uStack_9));
  iVar2 = FUN_005148ec(iStack_8);
  uVar3 = FUN_004e2188(*(int **)(iVar2 + 0x34));
  if ((char)uVar3 == '\0') {
LAB_00517213:
    uStack_9 = 0;
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_005148ec(iStack_8);
    (**(code **)(**(int **)(iVar2 + 0x34) + 0x6c))(*(int **)(iVar2 + 0x34),&puStack_20);
    uVar3 = FUN_00409920(puStack_20);
    if ((char)uVar3 == '\0') goto LAB_00517213;
    uVar4 = (undefined3)((uint)uVar3 >> 8);
    uStack_9 = 1;
  }
  uStack_1c = *(undefined4 *)(iStack_8 + 0x500);
  uStack_18 = *(undefined4 *)(iStack_8 + 900);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x4bc);
  FUN_005170d4(iStack_8,&uStack_1c,2,CONCAT31(uVar4,uStack_9));
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x53c) + 0xb4))();
  if (cVar1 != '\0') {
    iVar2 = FUN_005148ec(iStack_8);
    uVar3 = FUN_004e2188(*(int **)(iVar2 + 0x1c));
    if ((char)uVar3 != '\0') {
      uVar4 = (undefined3)((uint)uVar3 >> 8);
      uStack_9 = 1;
      goto LAB_00517283;
    }
  }
  uStack_9 = 0;
  uVar4 = 0;
LAB_00517283:
  uVar3 = CONCAT31(uVar4,uStack_9);
  uStack_1c = *(undefined4 *)(iStack_8 + 0x390);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x4c0);
  uStack_14 = *(undefined4 *)(iStack_8 + 0x504);
  FUN_005170d4(iStack_8,&uStack_1c,2);
  ppuVar5 = &puStack_24;
  iVar2 = FUN_0050f7b0(*(int **)(iStack_8 + 0x554));
  (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&uStack_30);
  uStack_2c = uStack_30;
  uStack_28 = 0xb;
  FUN_004065fc((undefined4 *)&UNK_0051713c,&iStack_34);
  FUN_0040a7a0(iStack_34,&uStack_2c,0,ppuVar5);
  TGroupBox_set_Caption(*(int *)(iStack_8 + 0x4e0),puStack_24);
  *in_FS_OFFSET = uVar3;
  FUN_00403efc(&iStack_34,2);
  FUN_00403efc((int *)&puStack_24,2);
  FUN_00403ed8((int *)&puStack_10);
  return;
}


