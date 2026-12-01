
/* ==== TCustomListView.dyn_ffb1 @ 004ad170 ==== 
 * signature: undefined TCustomListView.dyn_ffb1(void)
 * body: 004ad170-004ad1a7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb1(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*(char *)((int)param_2 + 0x29) == '\0')) {
    if (*(short *)(param_1 + 0x302) != 0) {
      (**(code **)(param_1 + 0x300))(*(undefined4 *)(param_1 + 0x304),param_1,param_2);
    }
    *(undefined1 *)((int)param_2 + 0x29) = 1;
    FUN_004a9c84(param_2);
  }
  return;
}


