
/* ==== TLogFilesInfo.vmt_004 @ 004e10a0 ==== 
 * signature: undefined TLogFilesInfo.vmt_004(void)
 * body: 004e10a0-004e1176
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLogFilesInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_18 = 0;
  puStack_1c = (undefined4 *)0x0;
  iStack_20 = 0;
  puStack_2c = &UNK_004e1177;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  iVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x14))();
  if (0 < iVar1) {
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x24) + 0xc))
                  (*(int **)(iStack_8 + 0x24),iStack_10,&iStack_20);
        FUN_004cf1b4(iStack_20,(int *)&puStack_1c);
        FUN_004041c0(&iStack_18,(undefined4 *)&UNK_004e1190,puStack_1c);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&UNK_004e11a0);
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004e117e;
  puStack_2c = (undefined *)0x4e1176;
  FUN_00403efc(&iStack_20,3);
  return;
}


