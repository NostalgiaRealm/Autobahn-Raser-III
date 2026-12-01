
/* ==== TfrmHelpdeskFiles.btnListDeleteClick @ 004f9cd4 ==== 
 * signature: undefined TfrmHelpdeskFiles.btnListDeleteClick(void)
 * body: 004f9cd4-004f9d29
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelpdeskFiles_btnListDeleteClick(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004a41ac(*(int **)(param_1 + 0x2d8));
  if (iVar1 != 0) {
    iVar1 = FUN_004a41ac(*(int **)(param_1 + 0x2d8));
    uVar2 = FUN_004a156c(iVar1);
    FUN_004a1e68(*(undefined4 *)(*(int *)(param_1 + 0x2d8) + 0x208),uVar2);
  }
  TfrmHelpdeskFiles_lstFilesClick(param_1,param_2);
  return;
}


