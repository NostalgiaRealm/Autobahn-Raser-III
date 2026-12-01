
/* ==== TDirectXInfo.vmt_004 @ 004c083c ==== 
 * signature: undefined TDirectXInfo.vmt_004(void)
 * body: 004c083c-004c0a63
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDirectXInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined *puStack_3c;
  undefined1 uStack_38;
  undefined *puStack_34;
  undefined1 uStack_30;
  code *pcStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  pbStack_1c = (byte *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  if (*(char *)(iStack_8 + 0x28) == '\0') {
    piVar3 = &iStack_18;
    FUN_00406310(&PTR_DAT_004c0834,(int *)&pbStack_1c);
    puStack_3c = &DAT_004c0a7c;
    uStack_38 = 0xb;
    FUN_0040a2bc(pbStack_1c,&puStack_3c,0,piVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
  }
  else {
    piVar3 = &iStack_18;
    FUN_00406310(&PTR_DAT_004c081c,(int *)&pbStack_1c);
    puStack_34 = &DAT_004c0a7c;
    uStack_30 = 0xb;
    pcStack_2c = FUN_004c0a8c;
    uStack_28 = 0xb;
    uStack_24 = *(undefined4 *)(iStack_8 + 0x24);
    uStack_20 = 0xb;
    FUN_0040a2bc(pbStack_1c,&puStack_34,2,piVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004c0a7c);
    piVar3 = &iStack_18;
    FUN_00406310(&PTR_DAT_004c0824,(int *)&pbStack_1c);
    puStack_3c = &DAT_004c0a7c;
    uStack_38 = 0xb;
    FUN_0040a2bc(pbStack_1c,&puStack_3c,0,piVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004c0a7c);
        (**(code **)(**(int **)(iStack_8 + 0x2c) + 0xc))
                  (*(int **)(iStack_8 + 0x2c),iStack_10,&iStack_18);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    piVar3 = &iStack_18;
    FUN_00406310(&PTR_DAT_004c082c,(int *)&pbStack_1c);
    puStack_3c = &DAT_004c0a7c;
    uStack_38 = 0xb;
    FUN_0040a2bc(pbStack_1c,&puStack_3c,0,piVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x30) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004c0a7c);
        (**(code **)(**(int **)(iStack_8 + 0x30) + 0xc))
                  (*(int **)(iStack_8 + 0x30),iStack_10,&iStack_18);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
      iStack_14 = 0;
    }
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004c0a6b;
  pcStack_48 = (code *)0x4c0a63;
  FUN_00403e54((int *)&pbStack_1c,2);
  return;
}


