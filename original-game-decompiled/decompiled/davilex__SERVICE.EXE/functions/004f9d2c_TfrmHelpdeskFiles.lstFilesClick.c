
/* ==== TfrmHelpdeskFiles.lstFilesClick @ 004f9d2c ==== 
 * signature: undefined TfrmHelpdeskFiles.lstFilesClick(void)
 * body: 004f9d2c-004f9d5c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHelpdeskFiles_lstFilesClick(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004a41ac(*(int **)(param_1 + 0x2d8));
  iVar1 = **(int **)(param_1 + 0x2e4);
  (**(code **)(iVar1 + 0x60))(*(int **)(param_1 + 0x2e4),iVar2 != 0,iVar1,param_2);
  return;
}


