
/* ==== TfrmMain.mnuBeeldStatusbalkClick @ 004f86c8 ==== 
 * signature: undefined TfrmMain.mnuBeeldStatusbalkClick(void)
 * body: 004f86c8-004f870e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldStatusbalkClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  TLabel_set_Visible(*(int **)(param_1 + 0x348),
                     CONCAT31((int3)((uint)param_2 >> 8),
                              *(undefined1 *)(*(int *)(param_1 + 0x348) + 0x47)) ^ 1,param_3);
  TMenuItem_set_Checked(*(int *)(param_1 + 0x2f0),*(byte *)(*(int *)(param_1 + 0x348) + 0x47));
  return;
}


