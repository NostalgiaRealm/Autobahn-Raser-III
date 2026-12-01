
/* ==== TfrmHelpdeskFiles.btnListAddClick @ 00513360 ==== 
 * signature: undefined TfrmHelpdeskFiles.btnListAddClick(void)
 * body: 00513360-00513534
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
  int *piVar6;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  int iStack_20;
  char cStack_19;
  int iStack_18;
  byte *pbStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  iStack_38 = 0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (uint *)0x0;
  puStack_2c = (uint *)0x0;
  puStack_28 = (uint *)0x0;
  puStack_24 = (uint *)0x0;
  pbStack_14 = (byte *)0x0;
  puStack_48 = &UNK_00513535;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uStack_c = param_2;
  iStack_8 = param_1;
  FUN_004065fc((undefined4 *)&UNK_00513358,(int *)(*(int *)(param_1 + 0x2f4) + 0x58));
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x2f4) + 0x3c))();
  if (cVar1 != '\0') {
    cStack_19 = '\0';
    TOpenDialog_get_FileName(*(undefined4 *)(iStack_8 + 0x2f4),&pbStack_14);
    iVar2 = FUN_004aa2c8(*(int *)(*(int *)(iStack_8 + 0x2e4) + 0x20c));
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      iStack_20 = uVar3 + 1;
      uVar4 = iStack_20 == 0;
      iStack_18 = 0;
      do {
        FUN_00409c7c(pbStack_14,(int *)&puStack_24);
        puVar5 = puStack_24;
        iVar2 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x2e4) + 0x20c),iStack_18);
        FUN_00404284(puVar5,*(uint **)(iVar2 + 0x24));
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
      FUN_0040922c(pbStack_14,(int *)&puStack_28);
      FUN_00404284(puStack_28,(uint *)"CASE.RTF");
      if (!(bool)uVar4) {
        FUN_0040922c(pbStack_14,(int *)&puStack_2c);
        FUN_00404284(puStack_2c,(uint *)"CASE.INI");
        if (!(bool)uVar4) {
          FUN_0040922c(pbStack_14,(int *)&puStack_30);
          FUN_00404284(puStack_30,(uint *)"CASE.ZIP");
          if (!(bool)uVar4) {
            iStack_10 = FUN_004aa288(*(int *)(*(int *)(iStack_8 + 0x2e4) + 0x20c));
            FUN_00409c7c(pbStack_14,(int *)&puStack_34);
            FUN_004a9d5c(iStack_10,puStack_34);
            piVar6 = &iStack_38;
            uStack_40 = FUN_004ccb00(pbStack_14);
            uStack_3c = 0;
            FUN_0040a7a0(&UNK_00513584,&uStack_40,0,piVar6);
            (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),iStack_38);
            (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),pbStack_14);
          }
        }
      }
    }
  }
  TfrmHelpdeskFiles_lstFilesClick(iStack_8,uStack_c);
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_0051353c;
  puStack_48 = (undefined *)0x51352c;
  FUN_00403efc(&iStack_38,6);
  puStack_48 = (undefined *)0x513534;
  FUN_00403ed8((int *)&pbStack_14);
  return;
}


