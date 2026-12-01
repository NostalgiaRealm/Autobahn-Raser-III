
/* ==== TField.vmt_0b0 @ 0046b0cc ==== 
 * signature: undefined __register TField.vmt_0b0(int param_1, int * param_2)
 * body: 0046b0cc-0046b176
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0b0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != *(int **)(param_1 + 0x8c)) {
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x8c))();
    }
    if (param_2 == (int *)0x0) {
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_00469b14(*(int *)(*(int *)(param_1 + 0x28) + 0x24),param_1);
      }
    }
    else {
      if ((int *)param_2[10] != (int *)0x0) {
        (**(code **)(*(int *)param_2[10] + 0x8c))();
      }
      iVar1 = (**(code **)(*param_2 + 0xd0))();
      FUN_00469c40(iVar1,*(undefined **)(param_1 + 0x2c));
      iVar1 = (**(code **)(*param_2 + 0xd0))();
      FUN_00469b14(iVar1,param_1);
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_00469b40(*(int *)(*(int *)(param_1 + 0x28) + 0x24),param_1);
      }
      *(int *)(param_1 + 0x28) = param_2[10];
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xd0))();
      FUN_00469b40(iVar1,param_1);
    }
    *(int **)(param_1 + 0x8c) = param_2;
  }
  return;
}


