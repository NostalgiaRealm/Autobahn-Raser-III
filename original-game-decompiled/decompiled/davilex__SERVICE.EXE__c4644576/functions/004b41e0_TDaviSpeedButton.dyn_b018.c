
/* ==== TDaviSpeedButton.dyn_b018 @ 004b41e0 ==== 
 * signature: undefined __register TDaviSpeedButton.dyn_b018(int * param_1, int param_2)
 * body: 004b41e0-004b4257
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b018(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_2 + 4) == param_1[0x4e]) &&
     (piVar1 = *(int **)(param_2 + 8), piVar1 != param_1)) {
    if ((*(char *)((int)piVar1 + 0x131) != '\0') && (*(char *)((int)param_1 + 0x131) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x131) = 0;
      *(undefined1 *)((int)param_1 + 0x161) = 0;
      (**(code **)(*param_1 + 0x74))();
    }
    *(char *)(param_1 + 0x4a) = (char)piVar1[0x4a];
  }
  return;
}


