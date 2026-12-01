
/* ==== TStatusBar.dyn_b008 @ 004a6964 ==== 
 * signature: undefined __register TStatusBar.dyn_b008(int param_1, int param_2)
 * body: 004a6964-004a6985
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_b008(int param_1,int param_2)

{
  TControl_dyn_b008(param_1,param_2);
  if ((*(char *)(param_1 + 0x1fe) != '\0') && (*(char *)(param_1 + 0x49) != '\0')) {
    *(undefined1 *)(param_1 + 0x1fe) = 0;
  }
  return;
}


