
/* ==== TCustomForm.dyn_ffb9 @ 0044b368 ==== 
 * signature: undefined TCustomForm.dyn_ffb9(void)
 * body: 0044b368-0044b39d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffb9(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x81] == 0) {
    TWinControl_dyn_ffb9(param_1,param_2);
  }
  else {
    uVar1 = FUN_0043250c(param_1[0x81],0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  return;
}


