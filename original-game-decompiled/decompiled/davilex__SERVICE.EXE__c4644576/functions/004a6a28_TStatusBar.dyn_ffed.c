
/* ==== TStatusBar.dyn_ffed @ 004a6a28 ==== 
 * signature: undefined TStatusBar.dyn_ffed(void)
 * body: 004a6a28-004a6a48
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_ffed(int *param_1,int param_2,int param_3)

{
  if (*(char *)((int)param_1 + 0x1fe) != '\0') {
    *(undefined1 *)(param_1 + 0x22) = 2;
  }
  TWinControl_dyn_ffed(param_1,param_2,param_3);
  return;
}


