
/* ==== TfrmProblemSolver.cboServiceItemsChange @ 004fc5fc ==== 
 * signature: undefined TfrmProblemSolver.cboServiceItemsChange(void)
 * body: 004fc5fc-004fc759
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_cboServiceItemsChange(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iStack_14;
  int iStack_c;
  
  uVar1 = FUN_004f5858(*(int **)(param_1 + 0x548));
  *(undefined4 *)(param_1 + 0x57c) = uVar1;
  func_0x005055ec(*(undefined4 *)(param_1 + 0x578),*(undefined4 *)(param_1 + 0x57c),
                  *(undefined4 *)(param_1 + 0x574),param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x4f4) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x4f0) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x4fc) + 0xc) = 0;
  iVar2 = FUN_0046d5bc(*(int *)(param_1 + 0x574));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_14 = uVar3 + 1;
    iStack_c = 0;
    do {
      piVar4 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x574))
                                (*(undefined4 **)(param_1 + 0x574),iStack_c);
      piVar4 = (int *)FUN_004033b0(piVar4,(int)&PTR_TService_vmt_000_00503500);
      uVar1 = FUN_00403398(piVar4,(int)&PTR_TService_vmt_000_00503980);
      if ((char)uVar1 == '\0') {
        uVar1 = FUN_00403398(piVar4,(int)&PTR_TService_vmt_000_00503914);
        if ((char)uVar1 == '\0') {
          uVar1 = FUN_00403398(piVar4,(int)&PTR_TService_vmt_000_00503b40);
          if ((char)uVar1 == '\0') {
            uVar1 = FUN_00403398(piVar4,(int)&PTR_TService_vmt_000_0050365c);
            if ((char)uVar1 != '\0') {
              *(int **)(*(int *)(param_1 + 0x4fc) + 0xc) = piVar4;
            }
          }
          else {
            *(int **)(*(int *)(param_1 + 0x4f8) + 0xc) = piVar4;
          }
        }
        else {
          *(int **)(*(int *)(param_1 + 0x4f0) + 0xc) = piVar4;
        }
      }
      else {
        *(int **)(*(int *)(param_1 + 0x4f4) + 0xc) = piVar4;
      }
      iStack_c = iStack_c + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return;
}


