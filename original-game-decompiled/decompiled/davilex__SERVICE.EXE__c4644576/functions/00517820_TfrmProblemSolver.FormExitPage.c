
/* ==== TfrmProblemSolver.FormExitPage @ 00517820 ==== 
 * signature: undefined TfrmProblemSolver.FormExitPage(void)
 * body: 00517820-00517bce
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormExitPage
               (int param_1,undefined4 param_2,int param_3,char *param_4,char param_5)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  WPARAM WVar6;
  int iVar7;
  uint uVar8;
  undefined3 extraout_var;
  int *in_FS_OFFSET;
  bool bVar9;
  int iStack_58;
  int iStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  int aiStack_3c [2];
  undefined *puStack_34;
  int aiStack_30 [2];
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  puStack_34 = (undefined *)0x0;
  aiStack_3c[1] = 0;
  aiStack_3c[0] = 0;
  puStack_28 = (undefined *)0x0;
  aiStack_30[1] = 0;
  aiStack_30[0] = 0;
  uStack_24 = 0;
  puStack_48 = &UNK_00517bcf;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  uStack_20 = param_2;
  iStack_c = param_3;
  iStack_8 = param_1;
  if (param_3 == *(int *)(param_1 + 0x344)) {
    puStack_44 = &stack0xfffffffc;
    piVar4 = (int *)FUN_0050f7b0(*(int **)(param_1 + 0x554));
    uVar5 = FUN_00403334(piVar4,0x4ef79c);
    if ((char)uVar5 == '\0') {
      piVar4 = (int *)FUN_0050f7b0(*(int **)(iStack_8 + 0x554));
      uVar5 = FUN_00403334(piVar4,0x4ef848);
      if ((char)uVar5 == '\0') {
        iVar7 = FUN_0042b728(*(int **)(iStack_8 + 0x554));
        *param_4 = iVar7 != -1;
        (**(code **)(**(int **)(iStack_8 + 0x370) + 0x5c))(*(int **)(iStack_8 + 0x370),1);
        uVar5 = (**(code **)(**(int **)(iStack_8 + 0x53c) + 0xb4))();
        (**(code **)(**(int **)(iStack_8 + 0x3a8) + 0x5c))(*(int **)(iStack_8 + 0x3a8),uVar5);
        FUN_00517144(iStack_8);
        puVar1 = puStack_44;
      }
      else {
        (**(code **)(**(int **)(iStack_8 + 0x370) + 0x5c))(*(int **)(iStack_8 + 0x370),0);
        (**(code **)(**(int **)(iStack_8 + 0x3a8) + 0x5c))(*(int **)(iStack_8 + 0x3a8),0);
        puVar1 = puStack_44;
      }
    }
    else {
      piStack_18 = (int *)FUN_005138cc(&PTR_TWinControl_vmt_000_005136e0);
      if (piStack_18 == (int *)0x0) {
        *param_4 = '\0';
        (**(code **)(**(int **)(iStack_8 + 0x554) + 0xb0))();
        puVar1 = puStack_44;
      }
      else {
        FUN_0050f804(*(undefined4 *)(iStack_8 + 0x554),piStack_18);
        (**(code **)(*piStack_18 + 0x48))(piStack_18,&uStack_24);
        piVar4 = *(int **)(*(int *)(iStack_8 + 0x554) + 0x1f0);
        WVar6 = (**(code **)(*piVar4 + 0x50))(piVar4,uStack_24);
        FUN_0042b744(*(int **)(iStack_8 + 0x554),WVar6);
        TfrmProblemSolver_cboServiceItemsChange(iStack_8,*(undefined4 *)(iStack_8 + 0x554));
        (**(code **)(**(int **)(iStack_8 + 0x370) + 0x5c))(*(int **)(iStack_8 + 0x370),0);
        (**(code **)(**(int **)(iStack_8 + 0x3a8) + 0x5c))(*(int **)(iStack_8 + 0x3a8),0);
        puVar1 = puStack_44;
      }
    }
  }
  else if ((param_3 == *(int *)(param_1 + 0x3f0)) && (param_5 == '\0')) {
    puStack_44 = &stack0xfffffffc;
    iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3f8) + 0x208) + 0x14))();
    *param_4 = iVar7 != 0;
    puVar1 = puStack_44;
    if (*param_4 == '\0') {
      FUN_004065fc((undefined4 *)&UNK_00517800,aiStack_30 + 1);
      FUN_004065fc((undefined4 *)&UNK_00517808,aiStack_30);
      FUN_00404234((int *)&puStack_28,3);
      FUN_004cc974(puStack_28);
      (**(code **)(**(int **)(iStack_8 + 0x3f8) + 0xb0))();
      puVar1 = puStack_44;
    }
  }
  else if (param_3 == *(int *)(param_1 + 0x404)) {
    puVar1 = &stack0xfffffffc;
    if (param_5 == '\0') {
      iStack_10 = 0;
      puStack_44 = &stack0xfffffffc;
      iVar7 = FUN_004aa2c8(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c));
      uVar8 = iVar7 - 1;
      if (SBORROW4(iVar7,1)) {
        uVar8 = thunk_FUN_00402868(uVar8);
      }
      if (-1 < (int)uVar8) {
        iStack_1c = uVar8 + 1;
        iStack_14 = 0;
        do {
          iVar7 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c),iStack_14);
          bVar2 = FUN_004a9cbc(iVar7);
          if ((bVar2) && (bVar9 = SCARRY4(iStack_10,1), iStack_10 = iStack_10 + 1, bVar9)) {
            thunk_FUN_00402868(CONCAT31(extraout_var,bVar2));
          }
          iStack_14 = iStack_14 + 1;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      puVar1 = puStack_44;
      if (iStack_10 == 0) {
        FUN_004065fc((undefined4 *)&UNK_00517810,aiStack_3c + 1);
        FUN_004065fc((undefined4 *)&UNK_00517818,aiStack_3c);
        iStack_58 = aiStack_3c[0];
        FUN_00404234((int *)&puStack_34,3);
        FUN_004cc974(puStack_34);
        *param_4 = '\0';
        puVar1 = puStack_44;
      }
    }
  }
  else {
    puVar1 = &stack0xfffffffc;
    if ((param_3 == *(int *)(param_1 + 0x414)) && (puVar1 = &stack0xfffffffc, param_5 == '\0')) {
      puVar1 = &stack0xfffffffc;
      if (*(int *)(param_1 + 0x58c) != 0) {
        cVar3 = FUN_00499884(param_1,*(undefined4 *)(param_1 + 0x58c));
        if ((cVar3 == '\0') || (cVar3 = TfrmProblemSolver_ValidateControls(iStack_8), cVar3 == '\0')
           ) {
          *param_4 = '\0';
          puVar1 = puStack_44;
        }
        else {
          FUN_004e71bc(*(undefined4 *)(iStack_8 + 0x58c));
          *param_4 = '\x01';
          puVar1 = puStack_44;
        }
      }
      puStack_44 = puVar1;
      puVar1 = puStack_44;
      if (*param_4 != '\0') {
        FUN_00515e14(iStack_8);
        puVar1 = puStack_44;
      }
    }
  }
  puStack_44 = puVar1;
  *in_FS_OFFSET = iStack_58;
  FUN_00403efc(aiStack_3c,7);
  return;
}


