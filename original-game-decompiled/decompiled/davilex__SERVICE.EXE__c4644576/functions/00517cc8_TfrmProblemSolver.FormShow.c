
/* ==== TfrmProblemSolver.FormShow @ 00517cc8 ==== 
 * signature: undefined TfrmProblemSolver.FormShow(void)
 * body: 00517cc8-00517dea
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
  
  uVar1 = FUN_0040318c((int *)&UNK_0050fdd0,'\x01',param_3);
  *(undefined4 *)(param_1 + 0x594) = uVar1;
  uVar1 = FUN_00514914();
  *(undefined4 *)(param_1 + 0x598) = uVar1;
  piVar2 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',
                               CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  *(int **)(param_1 + 0x590) = piVar2;
  FUN_00514d34(param_1);
  iVar3 = FUN_004e2e6c();
  if (iVar3 == *(int *)(param_1 + 0x598)) {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x554) + 0x1f0) + 0x14))();
    if (0 < iVar3) {
      FUN_0042b744(*(int **)(param_1 + 0x554),0);
    }
  }
  else {
    FUN_0050fa98(*(undefined4 *)(param_1 + 0x554),*(undefined4 *)(param_1 + 0x598));
  }
  TfrmProblemSolver_cboServiceItemsChange(param_1,param_2);
  uVar1 = TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1f94,'\x01');
  *(undefined4 *)(param_1 + 0x58c) = uVar1;
  FUN_004e6fcc(*(int **)(param_1 + 0x58c),param_1,extraout_ECX_00);
  FUN_004d56dc(*(int **)(*(int *)(param_1 + 0x45c) + 0x1f0));
  FUN_005150fc(param_1);
  FUN_005155fc(param_1);
  FUN_00514cb4(param_1);
  if (*(int *)(param_1 + 0x584) == 0) {
    FUN_00514df0(param_1);
  }
  else {
    FUN_00514b84(param_1);
  }
  return;
}


