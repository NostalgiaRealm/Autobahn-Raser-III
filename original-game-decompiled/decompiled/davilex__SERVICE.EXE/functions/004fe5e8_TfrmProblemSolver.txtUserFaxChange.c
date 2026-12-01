
/* ==== TfrmProblemSolver.txtUserFaxChange @ 004fe5e8 ==== 
 * signature: undefined TfrmProblemSolver.txtUserFaxChange(void)
 * body: 004fe5e8-004fe66c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_txtUserFaxChange(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_20 = &UNK_004fe66d;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_10 = param_3;
  uStack_c = param_2;
  iStack_8 = param_1;
  TLabel_get_Caption(*(int *)(param_1 + 0x464),&iStack_14);
  if (iStack_14 == 0) {
    (**(code **)(**(int **)(iStack_8 + 0x470) + 0xbc))(*(int **)(iStack_8 + 0x470),0);
    (**(code **)(**(int **)(iStack_8 + 0x470) + 0x60))(*(int **)(iStack_8 + 0x470),0);
  }
  else {
    (**(code **)(**(int **)(iStack_8 + 0x470) + 0x60))(*(int **)(iStack_8 + 0x470),1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004fe674;
  puStack_20 = (undefined *)0x4fe66c;
  FUN_00403e30(&iStack_14);
  return;
}


