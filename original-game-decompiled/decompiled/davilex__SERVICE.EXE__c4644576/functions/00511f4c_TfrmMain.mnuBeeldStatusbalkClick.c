
/* ==== TfrmMain.mnuBeeldStatusbalkClick @ 00511f4c ==== 
 * signature: undefined TfrmMain.mnuBeeldStatusbalkClick(void)
 * body: 00511f4c-00511f92
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldStatusbalkClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  TGroupBox_set_Visible
            (*(int **)(param_1 + 0x354),
             CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(*(int *)(param_1 + 0x354) + 0x47))
             ^ 1,param_3);
  TMenuItem_set_Checked(*(int *)(param_1 + 0x2fc),*(byte *)(*(int *)(param_1 + 0x354) + 0x47));
  return;
}


