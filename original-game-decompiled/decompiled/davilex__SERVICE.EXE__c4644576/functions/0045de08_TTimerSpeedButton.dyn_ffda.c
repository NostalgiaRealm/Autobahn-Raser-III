
/* ==== TTimerSpeedButton.dyn_ffda @ 0045de08 ==== 
 * signature: undefined __register TTimerSpeedButton.dyn_ffda(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0045de08-0045de9c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimerSpeedButton_dyn_ffda
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  int *extraout_EDX;
  
  TSpeedButton_dyn_ffda(param_1,param_2,param_3,param_4,param_5);
  if ((*(byte *)(param_1 + 0x53) & 2) != 0) {
    uVar2 = extraout_ECX;
    piVar1 = extraout_EDX;
    if (param_1[0x52] == 0) {
      piVar1 = TTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_0045275c,'\x01',param_1);
      param_1[0x52] = (int)piVar1;
      uVar2 = extraout_ECX_00;
      piVar1 = param_1;
    }
    TTimer_set_OnTimer(param_1[0x52],piVar1,uVar2,FUN_0045dee8,param_1);
    TTimer_set_Interval(param_1[0x52],400);
    TTimer_set_Enabled(param_1[0x52],'\x01');
  }
  return;
}


