
/* ==== TfrmMain.mnuBeeldLijstClick @ 004f8368 ==== 
 * signature: undefined TfrmMain.mnuBeeldLijstClick(void)
 * body: 004f8368-004f83b7
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBeeldLijstClick(int param_1)

{
  TListView_set_ViewStyle(*(int **)(param_1 + 0x37c),'\x02');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x2fc),1);
  TDaviSpeedButton_set_Down(*(int **)(param_1 + 0x354),'\x01');
  TMenuItem_set_Checked(*(int *)(param_1 + 0x340),1);
  return;
}


