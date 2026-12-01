
/* ==== TCustomRichEdit.dyn_b00d @ 004a0394 ==== 
 * signature: undefined TCustomRichEdit.dyn_b00d(void)
 * body: 004a0394-004a03bc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_b00d(int *param_1)

{
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  TWinControl_dyn_b00d(param_1);
  lParam = FUN_0041b218(param_1[0x19]);
  wParam = 0;
  Msg = 0x443;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


