
/* ==== TCustomForm.dyn_0028 @ 0044cc54 ==== 
 * signature: undefined TCustomForm.dyn_0028(void)
 * body: 0044cc54-0044cc7c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0028(int param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_00438bd8(param_1,*(undefined4 *)(param_1 + 0x208),*(int *)(param_2 + 4) == 0,1);
  return;
}


