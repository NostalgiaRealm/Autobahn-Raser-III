
/* ==== TTimeSpinEdit.dyn_0005 @ 0045d7f8 ==== 
 * signature: undefined __register TTimeSpinEdit.dyn_0005(int * param_1, undefined4 param_2)
 * body: 0045d7f8-0045d8ec
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimeSpinEdit_dyn_0005(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  TWinControl_dyn_0005(param_1,param_2);
  uVar1 = FUN_0045d934((int)param_1);
  if (param_1[0xf] < (int)uVar1) {
    TControl_set_Height(param_1,uVar1);
  }
  else if (param_1[0x8b] != 0) {
    if (*PTR_DAT_005243e0 == '\0') {
      if (SBORROW4(param_1[0xe],*(int *)(param_1[0x8b] + 0x38))) {
        thunk_FUN_00402868(param_1[0x8b]);
      }
      (**(code **)(*(int *)param_1[0x8b] + 0x7c))();
    }
    else {
      if (SBORROW4(param_1[0xf],4)) {
        thunk_FUN_00402868(param_1[0xf] - 4);
      }
      uVar1 = param_1[0x8b];
      iVar2 = param_1[0xe] - *(int *)(uVar1 + 0x38);
      if (SBORROW4(param_1[0xe],*(int *)(uVar1 + 0x38))) {
        uVar1 = thunk_FUN_00402868(uVar1);
        iVar2 = extraout_EDX;
      }
      if (SBORROW4(iVar2,4)) {
        thunk_FUN_00402868(uVar1);
      }
      (**(code **)(*(int *)param_1[0x8b] + 0x7c))();
    }
    FUN_0045d758(param_1);
  }
  return;
}


