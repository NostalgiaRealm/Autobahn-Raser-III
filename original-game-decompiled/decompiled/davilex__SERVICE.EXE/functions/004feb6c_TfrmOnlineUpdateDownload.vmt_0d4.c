
/* ==== TfrmOnlineUpdateDownload.vmt_0d4 @ 004feb6c ==== 
 * signature: undefined TfrmOnlineUpdateDownload.vmt_0d4(void)
 * body: 004feb6c-004febd2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TfrmOnlineUpdateDownload_vmt_0d4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*param_3 + 0x24))();
  FUN_00406448(iVar1);
  TProgressBar_set_Max(*(int **)(param_1 + 0x2e0),uStack_14);
  iVar1 = (**(code **)(*param_3 + 0x28))();
  FUN_00406448(iVar1);
  TProgressBar_set_Position(*(int **)(param_1 + 0x2e0),uStack_14);
  TDownloadForm_vmt_0d4(param_1,param_2,param_3);
  return;
}


