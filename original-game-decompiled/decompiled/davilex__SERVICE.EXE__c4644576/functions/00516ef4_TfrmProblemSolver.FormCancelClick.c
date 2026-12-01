
/* ==== TfrmProblemSolver.FormCancelClick @ 00516ef4 ==== 
 * signature: undefined TfrmProblemSolver.FormCancelClick(void)
 * body: 00516ef4-00516fd3
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormCancelClick(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  
  uVar1 = FUN_004a55a4(param_1[0xd0]);
  iVar4 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402868(uVar1);
    iVar4 = extraout_EDX;
  }
  iVar2 = FUN_004a558c(param_1[0xd0],iVar4);
  iVar4 = param_1[0xd0];
  if ((iVar2 == *(int *)(iVar4 + 0x244)) && (*(char *)(param_1[0x161] + 0x30) != '\0')) {
    FUN_0051665c((int)param_1);
    iVar2 = extraout_ECX_00;
    iVar4 = extraout_EDX_00;
  }
  else {
    iVar2 = extraout_ECX;
    if (param_1[0x161] != 0) {
      FUN_005150d0((int)param_1);
      iVar2 = extraout_ECX_01;
      iVar4 = extraout_EDX_01;
    }
  }
  if ((param_1[0x161] != 0) && (*(char *)(param_1[0x161] + 0x30) != '\0')) {
    uVar1 = FUN_004a55a4(param_1[0xd0]);
    iVar4 = uVar1 - 1;
    if (SBORROW4(uVar1,1)) {
      thunk_FUN_00402868(uVar1);
      iVar4 = extraout_EDX_02;
    }
    iVar3 = FUN_004a558c(param_1[0xd0],iVar4);
    iVar4 = param_1[0xd0];
    iVar2 = extraout_ECX_02;
    if (iVar3 != *(int *)(iVar4 + 0x244)) {
      FUN_004e64dc(param_1[0x161]);
      iVar2 = extraout_ECX_03;
      iVar4 = extraout_EDX_03;
    }
  }
  FUN_0044d630(param_1,iVar4,iVar2);
  return;
}


