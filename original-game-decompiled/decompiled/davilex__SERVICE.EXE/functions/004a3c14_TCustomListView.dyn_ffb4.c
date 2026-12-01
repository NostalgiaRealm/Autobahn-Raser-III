
/* ==== TCustomListView.dyn_ffb4 @ 004a3c14 ==== 
 * signature: undefined TCustomListView.dyn_ffb4(void)
 * body: 004a3c14-004a3c4b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb4(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*(char *)((int)param_2 + 0x29) == '\0')) {
    if (*(short *)(param_1 + 0x2be) != 0) {
      (**(code **)(param_1 + 700))(*(undefined4 *)(param_1 + 0x2c0),param_1,param_2);
    }
    *(undefined1 *)((int)param_2 + 0x29) = 1;
    FUN_004a1054(param_2);
  }
  return;
}


