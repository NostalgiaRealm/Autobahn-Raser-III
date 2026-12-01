
/* ==== TfrmMain.mnuBeeldDetailsClick @ 00511c24 ==== 
 * signature: undefined TfrmMain.mnuBeeldDetailsClick(void)
 * body: 00511c24-00511c73
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldDetailsClick(int param_1)

{
  TListView_set_ViewStyle(*(int **)(param_1 + 0x388),'\x03');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x30c),1);
  TDaviSpeedButton_set_Down(*(int **)(param_1 + 0x364),'\x01');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x350),1);
  return;
}


