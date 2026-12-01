
/* ==== FUN_00519190 @ 00519190 ==== 
 * signature: undefined FUN_00519190(void)
 * body: 00519190-005192eb
 */

void FUN_00519190(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar4;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_48 = &stack0xfffffffc;
  iStack_34 = 0;
  iStack_28 = 0;
  puStack_1c = (uint *)0x0;
  puStack_4c = &UNK_005192ec;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  iStack_c = 0;
  iStack_20 = 0;
  iStack_8 = param_1;
  iVar2 = FUN_004aa2c8(*(int *)(*(int *)(param_1 + 0x3a0) + 0x20c));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_24 = uVar3 + 1;
    iStack_10 = 0;
    do {
      iStack_14 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x3a0) + 0x20c),iStack_10);
      bVar1 = FUN_004a9cbc(iStack_14);
      if (bVar1) {
        iStack_18 = *(int *)(iStack_14 + 0xc);
        uVar3 = *(uint *)(iStack_18 + 0x10);
        bVar1 = SCARRY4(iStack_c,uVar3);
        iStack_c = iStack_c + uVar3;
        if (bVar1) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        bVar1 = SCARRY4(iStack_20,1);
        iStack_20 = iStack_20 + 1;
        if (bVar1) {
          thunk_FUN_00402868(uVar3);
        }
      }
      iStack_10 = iStack_10 + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  if (iStack_20 == 0) {
    FUN_004065fc((undefined4 *)&UNK_00519178,(int *)&puStack_1c);
  }
  else if (iStack_20 == 1) {
    ppuVar4 = &puStack_1c;
    FUN_004065fc((undefined4 *)&UNK_00519180,&iStack_28);
    iStack_30 = iStack_c;
    uStack_2c = 0;
    FUN_0040a7a0(iStack_28,&iStack_30,0,ppuVar4);
  }
  else {
    ppuVar4 = &puStack_1c;
    FUN_004065fc((undefined4 *)&UNK_00519188,&iStack_34);
    iStack_44 = iStack_20;
    uStack_40 = 0;
    iStack_3c = iStack_c;
    uStack_38 = 0;
    FUN_0040a7a0(iStack_34,&iStack_44,1,ppuVar4);
  }
  TGroupBox_set_Caption(*(int *)(iStack_8 + 0x3ac),puStack_1c);
  *in_FS_OFFSET = uStack_50;
  puStack_48 = &UNK_005192f3;
  puStack_4c = (undefined *)0x5192db;
  FUN_00403ed8(&iStack_34);
  puStack_4c = (undefined *)0x5192e3;
  FUN_00403ed8(&iStack_28);
  puStack_4c = (undefined *)0x5192eb;
  FUN_00403ed8((int *)&puStack_1c);
  return;
}


