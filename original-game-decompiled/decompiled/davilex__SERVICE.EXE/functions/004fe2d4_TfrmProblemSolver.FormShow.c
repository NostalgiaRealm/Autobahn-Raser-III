
/* ==== TfrmProblemSolver.FormShow @ 004fe2d4 ==== 
 * signature: undefined TfrmProblemSolver.FormShow(void)
 * body: 004fe2d4-004fe3f6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormShow(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  uVar1 = FUN_004031f0((int *)&UNK_005055d8,'\x01',param_3);
  *(undefined4 *)(param_1 + 0x578) = uVar1;
  uVar1 = FUN_004fafe0();
  *(undefined4 *)(param_1 + 0x57c) = uVar1;
  piVar2 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',
                               CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  *(int **)(param_1 + 0x574) = piVar2;
  FUN_004fb3ec(param_1);
  iVar3 = FUN_004c63dc();
  if (iVar3 == *(int *)(param_1 + 0x57c)) {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x548) + 0x1ec) + 0x14))();
    if (0 < iVar3) {
      FUN_0042a5c8(*(int **)(param_1 + 0x548),0);
    }
  }
  else {
    FUN_004f5b18(*(int **)(param_1 + 0x548),*(int **)(param_1 + 0x57c));
  }
  TfrmProblemSolver_cboServiceItemsChange(param_1,param_2);
  uVar1 = TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  *(undefined4 *)(param_1 + 0x570) = uVar1;
  FUN_004ca2b4(*(int **)(param_1 + 0x570),param_1,extraout_ECX_00);
  FUN_004b9af0(*(int **)(*(int *)(param_1 + 0x44c) + 0x1ec));
  FUN_004fb7b4(param_1);
  FUN_004fbc68(param_1);
  FUN_004fb36c(param_1);
  if (*(int *)(param_1 + 0x568) == 0) {
    FUN_004fb4a8(param_1);
  }
  else {
    FUN_004fb23c(param_1);
  }
  return;
}


