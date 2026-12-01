
/* ==== TfrmMain.mnuBeeldDetailsClick @ 004f83b8 ==== 
 * signature: undefined TfrmMain.mnuBeeldDetailsClick(void)
 * body: 004f83b8-004f8407
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldDetailsClick(int param_1)

{
  TListView_set_ViewStyle(*(int **)(param_1 + 0x37c),'\x03');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x300),1);
  TDaviSpeedButton_set_Down(*(int **)(param_1 + 0x358),'\x01');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x344),1);
  return;
}


