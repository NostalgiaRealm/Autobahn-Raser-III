
/* ==== TRadioButton.dyn_0007 @ 0042c0c8 ==== 
 * signature: undefined TRadioButton.dyn_0007(void)
 * body: 0042c0c8-0042c0f9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TRadioButton_dyn_0007(int *param_1)

{
  HWND hWnd;
  
  if (((char)param_1[0x4b] != '\0') && (*PTR_DAT_0050a74c == '\0')) {
    hWnd = (HWND)FUN_0043726c(param_1);
    UpdateWindow(hWnd);
  }
  TWinControl_dyn_0007(param_1);
  return;
}


