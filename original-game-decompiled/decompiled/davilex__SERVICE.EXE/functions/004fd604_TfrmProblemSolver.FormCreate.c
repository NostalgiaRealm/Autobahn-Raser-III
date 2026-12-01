
/* ==== TfrmProblemSolver.FormCreate @ 004fd604 ==== 
 * signature: undefined TfrmProblemSolver.FormCreate(void)
 * body: 004fd604-004fd6b6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormCreate(int *param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  int iStack_10;
  int iStack_c;
  
  uVar1 = FUN_00402cc4();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  TControl_set_Height(param_1,uVar1);
  param_1[0x51] = 0x3eb;
  iVar2 = FUN_0049cdd4(param_1[0xcc]);
  uVar1 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  if (-1 < (int)uVar1) {
    iStack_10 = uVar1 + 1;
    iStack_c = 0;
    do {
      iVar2 = FUN_0049cdbc(param_1[0xcc],iStack_c);
      *(int *)(iVar2 + 0x144) = param_1[0x51];
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *(undefined1 *)(param_1 + 0x15b) = 0;
  *(undefined1 *)((int)param_1 + 0x56d) = 0;
  return;
}


