
/* ==== TfrmProblemSolver.btnPrintClick @ 00516774 ==== 
 * signature: undefined TfrmProblemSolver.btnPrintClick(void)
 * body: 00516774-00516799
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnPrintClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00516684(param_1,param_2,param_3,param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x5a6) = 1;
  }
  return;
}


