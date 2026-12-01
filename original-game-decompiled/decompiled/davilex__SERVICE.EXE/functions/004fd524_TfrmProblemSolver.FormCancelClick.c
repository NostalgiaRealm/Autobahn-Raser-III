
/* ==== TfrmProblemSolver.FormCancelClick @ 004fd524 ==== 
 * signature: undefined TfrmProblemSolver.FormCancelClick(void)
 * body: 004fd524-004fd603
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
  
  uVar1 = FUN_0049cdd4(param_1[0xcc]);
  iVar4 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402890(uVar1);
    iVar4 = extraout_EDX;
  }
  iVar2 = FUN_0049cdbc(param_1[0xcc],iVar4);
  iVar4 = param_1[0xcc];
  if ((iVar2 == *(int *)(iVar4 + 0x23c)) && (*(char *)(param_1[0x15a] + 0x30) != '\0')) {
    FUN_004fcc90((int)param_1);
    iVar2 = extraout_ECX_00;
    iVar4 = extraout_EDX_00;
  }
  else {
    iVar2 = extraout_ECX;
    if (param_1[0x15a] != 0) {
      FUN_004fb788((int)param_1);
      iVar2 = extraout_ECX_01;
      iVar4 = extraout_EDX_01;
    }
  }
  if ((param_1[0x15a] != 0) && (*(char *)(param_1[0x15a] + 0x30) != '\0')) {
    uVar1 = FUN_0049cdd4(param_1[0xcc]);
    iVar4 = uVar1 - 1;
    if (SBORROW4(uVar1,1)) {
      thunk_FUN_00402890(uVar1);
      iVar4 = extraout_EDX_02;
    }
    iVar3 = FUN_0049cdbc(param_1[0xcc],iVar4);
    iVar4 = param_1[0xcc];
    iVar2 = extraout_ECX_02;
    if (iVar3 != *(int *)(iVar4 + 0x23c)) {
      FUN_004c98dc(param_1[0x15a]);
      iVar2 = extraout_ECX_03;
      iVar4 = extraout_EDX_03;
    }
  }
  FUN_0044aa04(param_1,iVar4,iVar2);
  return;
}


