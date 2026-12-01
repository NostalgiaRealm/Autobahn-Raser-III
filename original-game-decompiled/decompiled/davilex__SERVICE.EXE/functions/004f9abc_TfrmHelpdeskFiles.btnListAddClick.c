
/* ==== TfrmHelpdeskFiles.btnListAddClick @ 004f9abc ==== 
 * signature: undefined TfrmHelpdeskFiles.btnListAddClick(void)
 * body: 004f9abc-004f9c7c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelpdeskFiles_btnListAddClick(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  uint *puVar5;
  uint **ppuVar6;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  uint *puStack_24;
  int iStack_20;
  char cStack_19;
  int iStack_18;
  byte *pbStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_24 = (uint *)0x0;
  pbStack_14 = (byte *)0x0;
  puStack_34 = &UNK_004f9c7d;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uStack_c = param_2;
  iStack_8 = param_1;
  FUN_00406310((undefined4 *)&UNK_004f9ab4,(int *)(*(int *)(param_1 + 0x2e8) + 0x54));
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x2e8) + 0x3c))();
  if (cVar1 != '\0') {
    cStack_19 = '\0';
    TOpenDialog_get_FileName(*(undefined4 *)(iStack_8 + 0x2e8),&pbStack_14);
    iVar2 = FUN_004a1660(*(int *)(*(int *)(iStack_8 + 0x2d8) + 0x208));
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (-1 < (int)uVar3) {
      iStack_20 = uVar3 + 1;
      uVar4 = iStack_20 == 0;
      iStack_18 = 0;
      do {
        FUN_0040988c(pbStack_14,(int *)&puStack_24);
        puVar5 = puStack_24;
        iVar2 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x2d8) + 0x208),iStack_18);
        FUN_004041bc(puVar5,*(uint **)(iVar2 + 0x24));
        if ((bool)uVar4) {
          cStack_19 = '\x01';
        }
        iStack_18 = iStack_18 + 1;
        iStack_20 = iStack_20 + -1;
        uVar4 = iStack_20 == 0;
      } while (!(bool)uVar4);
    }
    uVar4 = cStack_19 == '\0';
    if ((bool)uVar4) {
      FUN_00408e6c(pbStack_14,(int *)&puStack_24);
      FUN_004041bc(puStack_24,(uint *)"CASE.RTF");
      if (!(bool)uVar4) {
        FUN_00408e6c(pbStack_14,(int *)&puStack_24);
        FUN_004041bc(puStack_24,(uint *)"CASE.INI");
        if (!(bool)uVar4) {
          FUN_00408e6c(pbStack_14,(int *)&puStack_24);
          FUN_004041bc(puStack_24,(uint *)"CASE.ZIP");
          if (!(bool)uVar4) {
            iStack_10 = FUN_004a1620(*(int *)(*(int *)(iStack_8 + 0x2d8) + 0x208));
            FUN_0040988c(pbStack_14,(int *)&puStack_24);
            FUN_004a1174(iStack_10,puStack_24);
            ppuVar6 = &puStack_24;
            uStack_2c = FUN_004cae9c(pbStack_14);
            uStack_28 = 0;
            FUN_0040a2bc(&UNK_004f9ccc,&uStack_2c,0,(int *)ppuVar6);
            (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),puStack_24);
            (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),pbStack_14);
          }
        }
      }
    }
  }
  TfrmHelpdeskFiles_lstFilesClick(iStack_8,uStack_c);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004f9c84;
  puStack_34 = (undefined *)0x4f9c74;
  FUN_00403e30((int *)&puStack_24);
  puStack_34 = (undefined *)0x4f9c7c;
  FUN_00403e30((int *)&pbStack_14);
  return;
}


