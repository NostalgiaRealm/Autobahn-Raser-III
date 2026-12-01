
/* ==== TfrmProblemSolver.btnEMailClick @ 00516ecc ==== 
 * signature: undefined TfrmProblemSolver.btnEMailClick(void)
 * body: 00516ecc-00516ef1
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnEMailClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00516b24(param_1,param_2,param_3,param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x5a4) = 1;
  }
  return;
}


