
/* ==== TCustomRichEdit.dyn_b00d @ 004a8c24 ==== 
 * signature: undefined TCustomRichEdit.dyn_b00d(void)
 * body: 004a8c24-004a8c4c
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
  lParam = FUN_0041b884(param_1[0x18]);
  wParam = 0;
  Msg = 0x443;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


