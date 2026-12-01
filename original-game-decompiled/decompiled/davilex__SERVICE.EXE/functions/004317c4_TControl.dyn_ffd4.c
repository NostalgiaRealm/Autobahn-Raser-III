
/* ==== TControl.dyn_ffd4 @ 004317c4 ==== 
 * signature: undefined TControl.dyn_ffd4(void)
 * body: 004317c4-004317e7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffd4(int *param_1,char param_2)

{
  if (param_1[9] != 0) {
    if (param_2 == '\0') {
      FUN_00431744(param_1,0);
    }
    else {
      FUN_00431744(param_1,*(int *)(*(int *)(param_1[9] + 0x128) + 8) + -1);
    }
  }
  return;
}


