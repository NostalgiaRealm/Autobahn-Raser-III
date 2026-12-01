
/* ==== TfrmProblemSolver.btnOpenAppendixClick @ 00516338 ==== 
 * signature: undefined __register TfrmProblemSolver.btnOpenAppendixClick(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00516338-005163bf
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
  
  pcStack_14 = (code *)0x516350;
  local_10 = param_2;
  local_8 = param_1;
  local_c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (**(code **)(*local_c + 0x3c))(local_c,*(undefined4 *)(*(int *)(local_8 + 0x584) + 0x2c));
  iVar1 = FUN_00513110(&PTR_TWinControl_vmt_000_00512ec0,local_8,
                       *(int **)(*(int *)(local_8 + 0x584) + 0x2c));
  if (iVar1 == 1) {
    FUN_004e3f54(*(int *)(local_8 + 0x584),local_c);
    FUN_005149d4(local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005163c7;
  pcStack_18 = (code *)0x5163bf;
  FUN_004031bc(local_c);
  return;
}


