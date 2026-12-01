
/* ==== TfrmHelpdeskFiles.btnListDeleteClick @ 0051358c ==== 
 * signature: undefined TfrmHelpdeskFiles.btnListDeleteClick(void)
 * body: 0051358c-005135e1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelpdeskFiles_btnListDeleteClick(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004ad824(*(int **)(param_1 + 0x2e4));
  if (iVar1 != 0) {
    iVar1 = FUN_004ad824(*(int **)(param_1 + 0x2e4));
    uVar2 = FUN_004aa170(iVar1);
    FUN_004aabc4(*(undefined4 *)(*(int *)(param_1 + 0x2e4) + 0x20c),uVar2);
  }
  TfrmHelpdeskFiles_lstFilesClick(param_1,param_2);
  return;
}


