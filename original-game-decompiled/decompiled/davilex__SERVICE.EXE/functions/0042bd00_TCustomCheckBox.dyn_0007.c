
/* ==== TCustomCheckBox.dyn_0007 @ 0042bd00 ==== 
 * signature: undefined TCustomCheckBox.dyn_0007(void)
 * body: 0042bd00-0042bd31
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomCheckBox_dyn_0007(int *param_1)

{
  HWND hWnd;
  
  if (((char)param_1[0x4b] != '\0') && (*PTR_DAT_0050a74c == '\0')) {
    hWnd = (HWND)FUN_0043726c(param_1);
    UpdateWindow(hWnd);
  }
  TWinControl_dyn_0007(param_1);
  return;
}


