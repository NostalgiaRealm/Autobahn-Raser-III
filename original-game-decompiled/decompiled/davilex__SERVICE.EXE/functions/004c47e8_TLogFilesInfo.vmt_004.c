
/* ==== TLogFilesInfo.vmt_004 @ 004c47e8 ==== 
 * signature: undefined TLogFilesInfo.vmt_004(void)
 * body: 004c47e8-004c48be
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLogFilesInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  puStack_1c = (undefined4 *)0x0;
  iStack_20 = 0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  iVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x14))();
  if (0 < iVar1) {
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x24) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x24) + 0xc))
                  (*(int **)(iStack_8 + 0x24),iStack_10,&iStack_20);
        FUN_004b3db0(iStack_20,(int *)&puStack_1c);
        FUN_004040f8(&iStack_18,(undefined4 *)"\\par ",puStack_1c);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),iStack_18);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004c48e8);
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004c48c6;
  pcStack_2c = (code *)0x4c48be;
  FUN_00403e54(&iStack_20,3);
  return;
}


