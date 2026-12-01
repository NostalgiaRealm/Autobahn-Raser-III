
/* ==== TfrmProblemSolver.txtUserFaxChange @ 00517fdc ==== 
 * signature: undefined TfrmProblemSolver.txtUserFaxChange(void)
 * body: 00517fdc-00518060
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
  puStack_20 = &UNK_00518061;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_10 = param_3;
  uStack_c = param_2;
  iStack_8 = param_1;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x474),&iStack_14);
  if (iStack_14 == 0) {
    (**(code **)(**(int **)(iStack_8 + 0x480) + 0xb8))(*(int **)(iStack_8 + 0x480),0);
    (**(code **)(**(int **)(iStack_8 + 0x480) + 0x5c))(*(int **)(iStack_8 + 0x480),0);
  }
  else {
    (**(code **)(**(int **)(iStack_8 + 0x480) + 0x5c))(*(int **)(iStack_8 + 0x480),1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00518068;
  puStack_20 = (undefined *)0x518060;
  FUN_00403ed8(&iStack_14);
  return;
}


