
/* ==== TfrmProblemSolver.btnServiceClick @ 004fc5c0 ==== 
 * signature: undefined TfrmProblemSolver.btnServiceClick(void)
 * body: 004fc5c0-004fc5fb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnServiceClick(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_004033b0(param_2,(int)&PTR_TWinControl_vmt_000_004ce534);
  piVar1 = *(int **)(iVar2 + 0xc);
  if (piVar1 != (int *)0x0) {
    uVar3 = FUN_004fafb8(param_1);
    (**(code **)(*piVar1 + 8))(piVar1,uVar3);
  }
  return;
}


