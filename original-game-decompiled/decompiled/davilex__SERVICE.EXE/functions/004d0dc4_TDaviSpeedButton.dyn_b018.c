
/* ==== TDaviSpeedButton.dyn_b018 @ 004d0dc4 ==== 
 * signature: undefined __register TDaviSpeedButton.dyn_b018(int * param_1, int param_2)
 * body: 004d0dc4-004d0e3b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b018(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_2 + 4) == param_1[0x4a]) &&
     (piVar1 = *(int **)(param_2 + 8), piVar1 != param_1)) {
    if ((*(char *)((int)piVar1 + 0x121) != '\0') && (*(char *)((int)param_1 + 0x121) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x121) = 0;
      *(undefined1 *)((int)param_1 + 0x13d) = 0;
      (**(code **)(*param_1 + 0x78))();
    }
    *(char *)(param_1 + 0x46) = (char)piVar1[0x46];
  }
  return;
}


