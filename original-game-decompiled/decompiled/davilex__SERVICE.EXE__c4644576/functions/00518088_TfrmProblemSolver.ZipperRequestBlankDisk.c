
/* ==== TfrmProblemSolver.ZipperRequestBlankDisk @ 00518088 ==== 
 * signature: undefined TfrmProblemSolver.ZipperRequestBlankDisk(void)
 * body: 00518088-005181cc
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_ZipperRequestBlankDisk(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined *puStackY_30;
  int iStackY_2c;
  undefined *puStackY_28;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LOCK();
  UNLOCK();
  puStack_c = (undefined1 *)0x0;
  puStack_1c = &UNK_005181cd;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  FUN_00409be8(*(char **)(*(int *)(param_1 + 0x50c) + 0x38),&iStack_10);
  puStackY_28 = (undefined *)0x5180d8;
  FUN_004065fc((undefined4 *)&UNK_00518070,(int *)&puStack_1c);
  uStack_20 = CONCAT31(uStack_20._1_3_,0xb);
  puStackY_28 = (undefined *)0x5180f1;
  FUN_0040a7a0(puStack_1c,&stack0xffffffdc,0,iStack_10);
  iVar2 = FUN_004cca7c(puStack_18);
  if (iVar2 == 1) {
    uVar1 = FUN_00409920(*(undefined **)(*(int *)(iStack_8 + 0x50c) + 0x38));
    if ((char)uVar1 == '\0') {
      *puStack_c = 0;
    }
    else {
      puStackY_28 = &UNK_005181e4;
      iStackY_2c = 0x518133;
      FUN_004065fc((undefined4 *)&UNK_00518078,&iStackY_2c);
      puStackY_30 = &UNK_005181e4;
      FUN_004065fc((undefined4 *)&UNK_00518080,(int *)&puStackY_30);
      FUN_00404234((int *)&puStackY_28,5);
      iVar2 = FUN_004cc8f0(puStackY_28);
      if (iVar2 == 6) {
        *puStack_c = 0;
      }
      else {
        *(undefined4 *)(iStack_8 + 0x5a0) = 9;
        *puStack_c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(iStack_8 + 0x5a0) = 9;
    *puStack_c = 1;
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_005181d4;
  puStack_1c = (undefined *)0x5181b7;
  FUN_00403efc((int *)&puStackY_30,3);
  puStack_1c = (undefined *)0x5181c4;
  FUN_00403efc((int *)&puStack_1c,2);
  puStack_1c = (undefined *)0x5181cc;
  FUN_00403ed8(&iStack_10);
  return;
}


