
/* ==== TSpeedButton.dyn_b018 @ 00456680 ==== 
 * signature: undefined TSpeedButton.dyn_b018(void)
 * body: 00456680-004566cb
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b018(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_2 + 4) == param_1[0x4a]) &&
     (piVar1 = *(int **)(param_2 + 8), param_1 != piVar1)) {
    if (((char)piVar1[0x4c] != '\0') && ((char)param_1[0x4c] != '\0')) {
      *(undefined1 *)(param_1 + 0x4c) = 0;
      *(undefined1 *)((int)param_1 + 0x142) = 0;
      (**(code **)(*param_1 + 0x74))();
    }
    *(undefined1 *)((int)param_1 + 0x132) = *(undefined1 *)((int)piVar1 + 0x132);
  }
  return;
}


