
/* ==== TfrmProblemSolver.FormExitPage @ 004fde38 ==== 
 * signature: undefined TfrmProblemSolver.FormExitPage(void)
 * body: 004fde38-004fe1da
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormExitPage
               (int param_1,undefined4 param_2,int param_3,char *param_4,char param_5)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  WPARAM WVar5;
  int iVar6;
  uint uVar7;
  int *in_FS_OFFSET;
  bool bVar8;
  int iStack_48;
  int iStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  int aiStack_2c [2];
  undefined *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_24 = (undefined *)0x0;
  aiStack_2c[1] = 0;
  aiStack_2c[0] = 0;
  puStack_38 = &UNK_004fe1db;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  uStack_20 = param_2;
  iStack_c = param_3;
  iStack_8 = param_1;
  if (param_3 == *(int *)(param_1 + 0x334)) {
    puStack_34 = &stack0xfffffffc;
    piVar3 = (int *)FUN_004f5858(*(int **)(param_1 + 0x548));
    uVar4 = FUN_00403398(piVar3,0x4d7cb0);
    if ((char)uVar4 == '\0') {
      piVar3 = (int *)FUN_004f5858(*(int **)(iStack_8 + 0x548));
      uVar4 = FUN_00403398(piVar3,(int)&PTR_LAB_0048bbdf_1_004d7d48);
      if ((char)uVar4 == '\0') {
        iVar6 = FUN_0042a5ac(*(int **)(iStack_8 + 0x548));
        *param_4 = iVar6 != -1;
        (**(code **)(**(int **)(iStack_8 + 0x360) + 0x60))(*(int **)(iStack_8 + 0x360),1);
        uVar4 = (**(code **)(**(int **)(iStack_8 + 0x530) + 0xb8))();
        (**(code **)(**(int **)(iStack_8 + 0x398) + 0x60))(*(int **)(iStack_8 + 0x398),uVar4);
        FUN_004fd774(iStack_8);
        puVar1 = puStack_34;
      }
      else {
        (**(code **)(**(int **)(iStack_8 + 0x360) + 0x60))(*(int **)(iStack_8 + 0x360),0);
        (**(code **)(**(int **)(iStack_8 + 0x398) + 0x60))(*(int **)(iStack_8 + 0x398),0);
        puVar1 = puStack_34;
      }
    }
    else {
      piStack_18 = (int *)FUN_004fa008(&PTR_TWinControl_vmt_000_004f9e28);
      if (piStack_18 == (int *)0x0) {
        *param_4 = '\0';
        (**(code **)(**(int **)(iStack_8 + 0x548) + 0xb4))();
        puVar1 = puStack_34;
      }
      else {
        FUN_004f58ac(*(int **)(iStack_8 + 0x548),piStack_18);
        (**(code **)(*piStack_18 + 0x34))(piStack_18,&puStack_24);
        piVar3 = *(int **)(*(int *)(iStack_8 + 0x548) + 0x1ec);
        WVar5 = (**(code **)(*piVar3 + 0x50))(piVar3,puStack_24);
        FUN_0042a5c8(*(int **)(iStack_8 + 0x548),WVar5);
        TfrmProblemSolver_cboServiceItemsChange(iStack_8,*(undefined4 *)(iStack_8 + 0x548));
        (**(code **)(**(int **)(iStack_8 + 0x360) + 0x60))(*(int **)(iStack_8 + 0x360),0);
        (**(code **)(**(int **)(iStack_8 + 0x398) + 0x60))(*(int **)(iStack_8 + 0x398),0);
        puVar1 = puStack_34;
      }
    }
  }
  else if ((param_3 == *(int *)(param_1 + 0x3e0)) && (param_5 == '\0')) {
    puStack_34 = &stack0xfffffffc;
    iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 1000) + 0x204) + 0x14))();
    *param_4 = iVar6 != 0;
    puVar1 = puStack_34;
    if (*param_4 == '\0') {
      FUN_00406310((undefined4 *)&UNK_004fde18,aiStack_2c + 1);
      FUN_00406310((undefined4 *)&UNK_004fde20,aiStack_2c);
      FUN_0040416c((int *)&puStack_24,3);
      FUN_004cad10(puStack_24);
      (**(code **)(**(int **)(iStack_8 + 1000) + 0xb4))();
      puVar1 = puStack_34;
    }
  }
  else if (param_3 == *(int *)(param_1 + 0x3f4)) {
    puVar1 = &stack0xfffffffc;
    if (param_5 == '\0') {
      iStack_10 = 0;
      puStack_34 = &stack0xfffffffc;
      iVar6 = FUN_004a1660(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208));
      uVar7 = iVar6 - 1;
      if (SBORROW4(iVar6,1)) {
        uVar7 = thunk_FUN_00402890(uVar7);
      }
      if (-1 < (int)uVar7) {
        iStack_1c = uVar7 + 1;
        iStack_14 = 0;
        do {
          iVar6 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208),iStack_14);
          uVar7 = FUN_004a108c(iVar6);
          if (((char)uVar7 != '\0') &&
             (bVar8 = SCARRY4(iStack_10,1), iStack_10 = iStack_10 + 1, bVar8)) {
            thunk_FUN_00402890(uVar7);
          }
          iStack_14 = iStack_14 + 1;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      puVar1 = puStack_34;
      if (iStack_10 == 0) {
        FUN_00406310((undefined4 *)&UNK_004fde28,aiStack_2c + 1);
        FUN_00406310((undefined4 *)&UNK_004fde30,aiStack_2c);
        iStack_48 = aiStack_2c[0];
        FUN_0040416c((int *)&puStack_24,3);
        FUN_004cad10(puStack_24);
        *param_4 = '\0';
        puVar1 = puStack_34;
      }
    }
  }
  else {
    puVar1 = &stack0xfffffffc;
    if ((param_3 == *(int *)(param_1 + 0x404)) && (puVar1 = &stack0xfffffffc, param_5 == '\0')) {
      puVar1 = &stack0xfffffffc;
      if (*(int *)(param_1 + 0x570) != 0) {
        cVar2 = FUN_0048f450(param_1,*(undefined4 *)(param_1 + 0x570));
        if ((cVar2 == '\0') || (cVar2 = TfrmProblemSolver_ValidateControls(iStack_8), cVar2 == '\0')
           ) {
          *param_4 = '\0';
          puVar1 = puStack_34;
        }
        else {
          FUN_004ca4a4(*(undefined4 *)(iStack_8 + 0x570));
          *param_4 = '\x01';
          puVar1 = puStack_34;
        }
      }
      puStack_34 = puVar1;
      puVar1 = puStack_34;
      if (*param_4 != '\0') {
        FUN_004fc47c(iStack_8);
        puVar1 = puStack_34;
      }
    }
  }
  puStack_34 = puVar1;
  *in_FS_OFFSET = iStack_48;
  FUN_00403e54(aiStack_2c,3);
  return;
}


