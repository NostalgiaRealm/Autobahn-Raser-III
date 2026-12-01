
/* ==== TfrmProblemSolver.btnServiceClick @ 00515f58 ==== 
 * signature: undefined TfrmProblemSolver.btnServiceClick(void)
 * body: 00515f58-00515f93
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnServiceClick(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0040334c(param_2,(int)&PTR_TWinControl_vmt_000_004b173c);
  piVar1 = *(int **)(iVar2 + 0xc);
  if (piVar1 != (int *)0x0) {
    uVar3 = FUN_005148ec(param_1);
    (**(code **)(*piVar1 + 8))(piVar1,uVar3);
  }
  return;
}


