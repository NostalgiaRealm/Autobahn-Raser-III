
/* ==== TfrmMain.mnuBeeldGrotepictogrammenClick @ 00511b84 ==== 
 * signature: undefined TfrmMain.mnuBeeldGrotepictogrammenClick(void)
 * body: 00511b84-00511bd3
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldGrotepictogrammenClick(int param_1)

{
  TListView_set_ViewStyle(*(int **)(param_1 + 0x388),'\0');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x304),1);
  TDaviSpeedButton_set_Down(*(int **)(param_1 + 0x35c),'\x01');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x348),1);
  return;
}


