
/* ==== TField.vmt_0a0 @ 00465c8c ==== 
 * signature: undefined __register TField.vmt_0a0(int param_1, int * param_2)
 * body: 00465c8c-00465d46
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x44))();
      if (*(char *)(param_1 + 0x32) == '\x04') {
        FUN_004648ac(param_2[10],*(undefined **)(param_1 + 0x28));
      }
      else {
        FUN_004648ac(param_2[9],*(undefined **)(param_1 + 0x28));
      }
    }
    iVar2 = *(int *)(param_1 + 0x84);
    if ((iVar2 == 0) || (param_2 == *(int **)(iVar2 + 0x24))) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        if (*(char *)(param_1 + 0x32) == '\x04') {
          FUN_004647ac(*(int *)(iVar2 + 0x28),param_1);
        }
        else {
          FUN_004647ac(*(int *)(iVar2 + 0x24),param_1);
        }
      }
    }
    else {
      FUN_004647ac(*(int *)(iVar2 + 200),param_1);
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    if ((param_2 != (int *)0x0) && (*(int *)(param_1 + 0x84) == 0)) {
      if (*(char *)(param_1 + 0x32) == '\x04') {
        FUN_00464780(param_2[10],param_1);
      }
      else {
        FUN_00464780(param_2[9],param_1);
      }
    }
    *(int **)(param_1 + 0x24) = param_2;
  }
  return;
}


