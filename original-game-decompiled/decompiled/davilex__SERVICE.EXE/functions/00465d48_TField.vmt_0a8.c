
/* ==== TField.vmt_0a8 @ 00465d48 ==== 
 * signature: undefined __register TField.vmt_0a8(int param_1, int * param_2)
 * body: 00465d48-00465de8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0a8(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != *(int **)(param_1 + 0x84)) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x44))();
    }
    if (param_2 == (int *)0x0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_00464780(*(int *)(*(int *)(param_1 + 0x24) + 0x24),param_1);
      }
    }
    else {
      if ((int *)param_2[9] != (int *)0x0) {
        (**(code **)(*(int *)param_2[9] + 0x44))();
      }
      iVar1 = (**(code **)(*param_2 + 200))();
      FUN_004648ac(iVar1,*(undefined **)(param_1 + 0x28));
      iVar1 = (**(code **)(*param_2 + 200))();
      FUN_00464780(iVar1,param_1);
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_004647ac(*(int *)(*(int *)(param_1 + 0x24) + 0x24),param_1);
      }
      *(int *)(param_1 + 0x24) = param_2[9];
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 200))();
      FUN_004647ac(iVar1,param_1);
    }
    *(int **)(param_1 + 0x84) = param_2;
  }
  return;
}


