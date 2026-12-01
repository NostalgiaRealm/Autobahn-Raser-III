
/* ==== TCustomForm.dyn_0028 @ 0044a140 ==== 
 * signature: undefined TCustomForm.dyn_0028(void)
 * body: 0044a140-0044a168
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0028(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_004378c0(param_1,param_1[0x80],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


