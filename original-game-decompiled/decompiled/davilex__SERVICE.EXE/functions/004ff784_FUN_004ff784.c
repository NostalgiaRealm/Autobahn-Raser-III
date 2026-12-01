
/* ==== FUN_004ff784 @ 004ff784 ==== 
 * signature: undefined FUN_004ff784(void)
 * body: 004ff784-004ff8d4
 */

void FUN_004ff784(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  uint **ppuVar5;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  byte *pbStack_28;
  int iStack_24;
  int iStack_20;
  uint *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  pbStack_28 = (byte *)0x0;
  puStack_1c = (uint *)0x0;
  puStack_48 = &UNK_004ff8d5;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_c = 0;
  iStack_20 = 0;
  iStack_8 = param_1;
  iVar1 = FUN_004a1660(*(int *)(*(int *)(param_1 + 0x390) + 0x208));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_24 = uVar2 + 1;
    iStack_10 = 0;
    do {
      iStack_14 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x390) + 0x208),iStack_10);
      uVar3 = FUN_004a108c(iStack_14);
      if ((char)uVar3 != '\0') {
        iStack_18 = *(int *)(iStack_14 + 0xc);
        uVar2 = *(uint *)(iStack_18 + 0x10);
        bVar4 = SCARRY4(iStack_c,uVar2);
        iStack_c = iStack_c + uVar2;
        if (bVar4) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        bVar4 = SCARRY4(iStack_20,1);
        iStack_20 = iStack_20 + 1;
        if (bVar4) {
          thunk_FUN_00402890(uVar2);
        }
      }
      iStack_10 = iStack_10 + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  if (iStack_20 == 0) {
    FUN_00406310((undefined4 *)&UNK_004ff76c,(int *)&puStack_1c);
  }
  else if (iStack_20 == 1) {
    ppuVar5 = &puStack_1c;
    FUN_00406310((undefined4 *)&UNK_004ff774,(int *)&pbStack_28);
    iStack_30 = iStack_c;
    uStack_2c = 0;
    FUN_0040a2bc(pbStack_28,&iStack_30,0,(int *)ppuVar5);
  }
  else {
    ppuVar5 = &puStack_1c;
    FUN_00406310((undefined4 *)&UNK_004ff77c,(int *)&pbStack_28);
    iStack_40 = iStack_20;
    uStack_3c = 0;
    iStack_38 = iStack_c;
    uStack_34 = 0;
    FUN_0040a2bc(pbStack_28,&iStack_40,1,(int *)ppuVar5);
  }
  TLabel_set_Caption(*(int *)(iStack_8 + 0x39c),puStack_1c);
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_004ff8dc;
  puStack_48 = (undefined *)0x4ff8cc;
  FUN_00403e30((int *)&pbStack_28);
  puStack_48 = (undefined *)0x4ff8d4;
  FUN_00403e30((int *)&puStack_1c);
  return;
}


