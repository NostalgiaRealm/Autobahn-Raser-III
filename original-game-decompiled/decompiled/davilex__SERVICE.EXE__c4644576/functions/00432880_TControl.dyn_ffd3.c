
/* ==== TControl.dyn_ffd3 @ 00432880 ==== 
 * signature: undefined TControl.dyn_ffd3(void)
 * body: 00432880-004328a3
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffd3(int *param_1,char param_2)

{
  if (param_1[9] != 0) {
    if (param_2 == '\0') {
      FUN_00432800(param_1,0);
    }
    else {
      FUN_00432800(param_1,*(int *)(*(int *)(param_1[9] + 0x134) + 8) + -1);
    }
  }
  return;
}


