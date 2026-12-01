
/* ==== TfrmOnlineUpdateDownload.vmt_0e0 @ 00518578 ==== 
 * signature: undefined TfrmOnlineUpdateDownload.vmt_0e0(void)
 * body: 00518578-005185cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TfrmOnlineUpdateDownload_vmt_0e0(int param_1)

{
  TProgressBar_set_Max(*(int **)(param_1 + 0x2e4),*(int *)(*(int *)(param_1 + 0x2dc) + 0x100b0));
  TProgressBar_set_Position
            (*(int **)(param_1 + 0x2e4),*(WPARAM *)(*(int *)(param_1 + 0x2dc) + 0x100b4));
  TDownloadForm_vmt_0e0();
  return;
}


