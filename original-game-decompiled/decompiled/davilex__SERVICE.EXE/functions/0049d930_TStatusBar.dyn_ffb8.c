
/* ==== TStatusBar.dyn_ffb8 @ 0049d930 ==== 
 * signature: undefined TStatusBar.dyn_ffb8(void)
 * body: 0049d930-0049d95e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_ffb8(int param_1,undefined4 param_2,RECT *param_3)

{
  if (*(short *)(param_1 + 0x1fe) != 0) {
    (**(code **)(param_1 + 0x1fc))(*(undefined4 *)(param_1 + 0x200),param_1,param_2,param_3);
    return;
  }
  FUN_0041c548(*(int **)(param_1 + 0x1f0),param_3);
  return;
}


