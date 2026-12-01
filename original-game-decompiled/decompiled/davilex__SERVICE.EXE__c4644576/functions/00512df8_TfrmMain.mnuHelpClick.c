
/* ==== TfrmMain.mnuHelpClick @ 00512df8 ==== 
 * signature: undefined TfrmMain.mnuHelpClick(void)
 * body: 00512df8-00512e1c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuHelpClick(int param_1)

{
  byte bVar1;
  
  bVar1 = FUN_00462278();
  TMenuItem_set_Enabled(*(int **)(param_1 + 0x318),bVar1);
  return;
}


