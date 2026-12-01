
/* ==== TfrmProblemSolver.btnMailClick @ 00516ad4 ==== 
 * signature: undefined TfrmProblemSolver.btnMailClick(void)
 * body: 00516ad4-00516af9
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnMailClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00516974(param_1,param_2,param_3,param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x5a5) = 1;
  }
  return;
}


