
/* ==== TfrmMain.mnuBeeldVernieuwenClick @ 00511e48 ==== 
 * signature: undefined TfrmMain.mnuBeeldVernieuwenClick(void)
 * body: 00511e48-00511f40
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldVernieuwenClick(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  uint *puStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_20 = (uint *)0x0;
  puStack_c = (uint *)0x0;
  puStack_28 = &UNK_00511f41;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_1c = param_2;
  iStack_8 = param_1;
  iStack_10 = FUN_0050f7b0(*(int **)(param_1 + 900));
  if (iStack_10 != 0) {
    (**(code **)(**(int **)(iStack_10 + 0x20) + 0x6c))(*(int **)(iStack_10 + 0x20),&puStack_c);
    FUN_00512cf0(iStack_8);
    iVar1 = (**(code **)(**(int **)(*(int *)(iStack_8 + 900) + 0x1f0) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_18 = uVar2 + 1;
      uVar4 = iStack_18 == 0;
      iStack_14 = 0;
      do {
        piVar3 = *(int **)(*(int *)(iStack_8 + 900) + 0x1f0);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,iStack_14);
        iStack_10 = FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1d20);
        (**(code **)(**(int **)(iStack_10 + 0x20) + 0x6c))(*(int **)(iStack_10 + 0x20),&puStack_20);
        FUN_00404284(puStack_20,puStack_c);
        if ((bool)uVar4) {
          FUN_0050fa98(*(undefined4 *)(iStack_8 + 900),iStack_10);
          break;
        }
        iStack_14 = iStack_14 + 1;
        iStack_18 = iStack_18 + -1;
        uVar4 = iStack_18 == 0;
      } while (!(bool)uVar4);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00511f48;
  puStack_28 = (undefined *)0x511f38;
  FUN_00403ed8((int *)&puStack_20);
  puStack_28 = (undefined *)0x511f40;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


