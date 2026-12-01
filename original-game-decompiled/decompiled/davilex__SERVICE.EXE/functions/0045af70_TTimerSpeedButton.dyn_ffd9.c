
/* ==== TTimerSpeedButton.dyn_ffd9 @ 0045af70 ==== 
 * signature: undefined TTimerSpeedButton.dyn_ffd9(void)
 * body: 0045af70-0045afb6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimerSpeedButton_dyn_ffd9
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  TSpeedButton_dyn_ffd9(param_1,param_2,param_3,param_4,param_5);
  if (param_1[0x4d] != 0) {
    TTimer_set_Enabled(param_1[0x4d],'\0');
  }
  return;
}


