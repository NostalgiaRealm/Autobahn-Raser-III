
/* ==== TfrmMain.mnuBeeldLijstClick @ 00511bd4 ==== 
 * signature: undefined TfrmMain.mnuBeeldLijstClick(void)
 * body: 00511bd4-00511c23
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldLijstClick(int param_1)

{
  TListView_set_ViewStyle(*(int **)(param_1 + 0x388),'\x02');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x308),1);
  TDaviSpeedButton_set_Down(*(int **)(param_1 + 0x360),'\x01');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x34c),1);
  return;
}


