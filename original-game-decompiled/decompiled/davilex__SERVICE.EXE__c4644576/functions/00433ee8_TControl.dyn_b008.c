
/* ==== TControl.dyn_b008 @ 00433ee8 ==== 
 * signature: undefined __register TControl.dyn_b008(int param_1, int param_2)
 * body: 00433ee8-00433f15
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_b008(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      TGroupBox_set_Font(param_1);
    }
    else {
      TGroupBox_set_Font(param_1);
    }
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}


