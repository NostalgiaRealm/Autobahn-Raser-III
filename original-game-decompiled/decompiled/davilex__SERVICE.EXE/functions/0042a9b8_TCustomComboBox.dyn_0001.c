
/* ==== TCustomComboBox.dyn_0001 @ 0042a9b8 ==== 
 * signature: undefined TCustomComboBox.dyn_0001(void)
 * body: 0042a9b8-0042a9da
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomComboBox_dyn_0001(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  (**(code **)(*param_1 + -0x10))();
  if (param_1[0x15] != 0) {
    lpString = (LPCSTR)param_1[0x15];
    hWnd = (HWND)FUN_0043726c(param_1);
    SetWindowTextA(hWnd,lpString);
  }
  return;
}


