
/* ==== TfrmProblemSolver.cboServiceItemsChange @ 00515f94 ==== 
 * signature: undefined TfrmProblemSolver.cboServiceItemsChange(void)
 * body: 00515f94-005160f1
 * note: Name source: Delphi published method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi published method table */

void TfrmProblemSolver_cboServiceItemsChange(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iStack_14;
  int iStack_c;
  
  uVar1 = FUN_0050f7b0(*(int **)(param_1 + 0x554));
  *(undefined4 *)(param_1 + 0x598) = uVar1;
  func_0x0050fde4(*(undefined4 *)(param_1 + 0x594),*(undefined4 *)(param_1 + 0x598),
                  *(undefined4 *)(param_1 + 0x590),param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x500) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x4fc) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x504) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x508) + 0xc) = 0;
  iVar2 = FUN_00474cdc(*(int *)(param_1 + 0x590));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_14 = uVar3 + 1;
    iStack_c = 0;
    do {
      piVar4 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x590))
                                (*(undefined4 **)(param_1 + 0x590),iStack_c);
      piVar4 = (int *)FUN_0040334c(piVar4,_FUN_0051cf68);
      uVar1 = FUN_00403334(piVar4,(int)&PTR_TService_vmt_000_0051d434);
      if ((char)uVar1 == '\0') {
        uVar1 = FUN_00403334(piVar4,(int)&PTR_TService_vmt_000_0051d3c8);
        if ((char)uVar1 == '\0') {
          uVar1 = FUN_00403334(piVar4,(int)&PTR_TService_vmt_000_0051d5f4);
          if ((char)uVar1 == '\0') {
            uVar1 = FUN_00403334(piVar4,(int)&PTR_TService_vmt_000_0051d110);
            if ((char)uVar1 != '\0') {
              *(int **)(*(int *)(param_1 + 0x508) + 0xc) = piVar4;
            }
          }
          else {
            *(int **)(*(int *)(param_1 + 0x504) + 0xc) = piVar4;
          }
        }
        else {
          *(int **)(*(int *)(param_1 + 0x4fc) + 0xc) = piVar4;
        }
      }
      else {
        *(int **)(*(int *)(param_1 + 0x500) + 0xc) = piVar4;
      }
      iStack_c = iStack_c + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return;
}


