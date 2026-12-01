
/* ==== TfrmProblemSolver.FormCreate @ 00516fd4 ==== 
 * signature: undefined TfrmProblemSolver.FormCreate(void)
 * body: 00516fd4-00517086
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
  
  uVar1 = FUN_00402c8c();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  TControl_set_Height(param_1,uVar1);
  param_1[0x54] = 0x3eb;
  iVar2 = FUN_004a55a4(param_1[0xd0]);
  uVar1 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (-1 < (int)uVar1) {
    iStack_10 = uVar1 + 1;
    iStack_c = 0;
    do {
      iVar2 = FUN_004a558c(param_1[0xd0],iStack_c);
      *(int *)(iVar2 + 0x150) = param_1[0x54];
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined1 *)((int)param_1 + 0x589) = 0;
  return;
}


