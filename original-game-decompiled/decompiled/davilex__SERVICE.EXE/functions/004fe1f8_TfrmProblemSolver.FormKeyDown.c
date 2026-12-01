
/* ==== TfrmProblemSolver.FormKeyDown @ 004fe1f8 ==== 
 * signature: undefined TfrmProblemSolver.FormKeyDown(void)
 * body: 004fe1f8-004fe252;004fe2cb-004fe2d0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormKeyDown(int param_1,undefined4 param_2,ushort *param_3,byte param_4)

{
  if ((*(int *)(*(int *)(param_1 + 0x330) + 0x23c) == *(int *)(param_1 + 0x47c)) &&
     ((param_4 & 4) != 0)) {
    switch(*param_3 & 0xff) {
    case 0x42:
      TfrmProblemSolver_btnOpenAppendixClick(param_1,param_1,param_3);
      break;
    case 0x45:
      if (*(char *)(*(int *)(param_1 + 0x498) + 0x47) != '\0') {
        TfrmProblemSolver_btnEMailClick(param_1,param_1);
      }
      break;
    case 0x46:
      TfrmProblemSolver_btnSearchClick(param_1,param_1);
      break;
    case 0x50:
      TfrmProblemSolver_btnPrintClick(param_1,param_1);
      break;
    case 0x53:
      TfrmProblemSolver_btnMailClick(param_1,param_1,param_3,param_2);
    }
  }
  return;
}


