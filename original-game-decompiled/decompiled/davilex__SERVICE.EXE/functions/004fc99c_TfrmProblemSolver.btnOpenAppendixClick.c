
/* ==== TfrmProblemSolver.btnOpenAppendixClick @ 004fc99c ==== 
 * signature: undefined __register TfrmProblemSolver.btnOpenAppendixClick(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004fc99c-004fca23
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnOpenAppendixClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x4fc9b4;
  local_10 = param_2;
  local_8 = param_1;
  local_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (**(code **)(*local_c + 0x3c))(local_c,*(undefined4 *)(*(int *)(local_8 + 0x568) + 0x2c));
  iVar1 = FUN_004f9884(&PTR_TWinControl_vmt_000_004f9640,local_8,
                       *(int **)(*(int *)(local_8 + 0x568) + 0x2c));
  if (iVar1 == 1) {
    FUN_004c74b0(*(int *)(local_8 + 0x568),local_c);
    FUN_004fb0a0(local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004fca2b;
  pcStack_18 = (code *)0x4fca23;
  FUN_00403220(local_c);
  return;
}


