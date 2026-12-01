
/* ==== TfrmProblemSolver.ZipperRequestBlankDisk @ 004fe694 ==== 
 * signature: undefined TfrmProblemSolver.ZipperRequestBlankDisk(void)
 * body: 004fe694-004fe7d4
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_ZipperRequestBlankDisk(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  iStack_18 = 0;
  pbStack_1c = (byte *)0x0;
  iStack_28 = 0;
  iStack_10 = 0;
  puStack_34 = &UNK_004fe7d5;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uStack_14 = param_2;
  puStack_c = param_3;
  iStack_8 = param_1;
  FUN_004097f8(*(char **)(*(int *)(param_1 + 0x500) + 0x2c),&iStack_10);
  piVar3 = &iStack_18;
  FUN_00406310((undefined4 *)&UNK_004fe67c,(int *)&pbStack_1c);
  iStack_24 = iStack_10;
  uStack_20 = 0xb;
  FUN_0040a2bc(pbStack_1c,&iStack_24,0,piVar3);
  iVar1 = FUN_004cae18(iStack_18);
  if (iVar1 == 1) {
    uVar2 = FUN_0040953c(*(undefined **)(*(int *)(iStack_8 + 0x500) + 0x2c));
    if ((char)uVar2 == '\0') {
      *puStack_c = 0;
    }
    else {
      FUN_00406310((undefined4 *)&UNK_004fe684,(int *)&pbStack_1c);
      FUN_00406310((undefined4 *)&UNK_004fe68c,&iStack_28);
      FUN_0040416c(&iStack_18,5);
      iVar1 = FUN_004cac8c(iStack_18);
      if (iVar1 == 6) {
        *puStack_c = 0;
      }
      else {
        *(undefined4 *)(iStack_8 + 0x584) = 9;
        *puStack_c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(iStack_8 + 0x584) = 9;
    *puStack_c = 1;
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004fe7dc;
  puStack_34 = (undefined *)0x4fe7bf;
  FUN_00403e30(&iStack_28);
  puStack_34 = (undefined *)0x4fe7cc;
  FUN_00403e54((int *)&pbStack_1c,2);
  puStack_34 = (undefined *)0x4fe7d4;
  FUN_00403e30(&iStack_10);
  return;
}


