
/* ==== TStatusBar.dyn_b008 @ 0049e154 ==== 
 * signature: undefined __register TStatusBar.dyn_b008(int param_1, int param_2)
 * body: 0049e154-0049e175
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_b008(int param_1,int param_2)

{
  TControl_dyn_b008(param_1,param_2);
  if ((*(char *)(param_1 + 0x1fa) != '\0') && (*(char *)(param_1 + 0x49) != '\0')) {
    *(undefined1 *)(param_1 + 0x1fa) = 0;
  }
  return;
}


