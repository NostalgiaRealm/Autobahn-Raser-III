
/* ==== TTimeSpinEdit.dyn_0005 @ 0045a8c4 ==== 
 * signature: undefined __register TTimeSpinEdit.dyn_0005(int * param_1, undefined4 param_2)
 * body: 0045a8c4-0045a9be
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimeSpinEdit_dyn_0005(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  TWinControl_dyn_0005(param_1,param_2);
  uVar1 = FUN_0045aa04((int)param_1);
  if (param_1[0xf] < (int)uVar1) {
    TControl_set_Height(param_1,uVar1);
  }
  else if (param_1[0x89] != 0) {
    if (*PTR_DAT_0050a74c == '\0') {
      if (SBORROW4(param_1[0xe],*(int *)(param_1[0x89] + 0x38))) {
        thunk_FUN_00402890(param_1[0x89]);
      }
      (**(code **)(*(int *)param_1[0x89] + 0x80))();
    }
    else {
      if (SBORROW4(param_1[0xf],4)) {
        thunk_FUN_00402890(param_1[0xf] - 4);
      }
      uVar1 = param_1[0x89];
      iVar2 = param_1[0xe] - *(int *)(uVar1 + 0x38);
      if (SBORROW4(param_1[0xe],*(int *)(uVar1 + 0x38))) {
        uVar1 = thunk_FUN_00402890(uVar1);
        iVar2 = extraout_EDX;
      }
      if (SBORROW4(iVar2,4)) {
        thunk_FUN_00402890(uVar1);
      }
      (**(code **)(*(int *)param_1[0x89] + 0x80))();
    }
    FUN_0045a824(param_1);
  }
  return;
}


