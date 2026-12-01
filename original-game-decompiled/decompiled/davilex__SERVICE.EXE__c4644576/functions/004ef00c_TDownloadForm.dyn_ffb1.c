
/* ==== TDownloadForm.dyn_ffb1 @ 004ef00c ==== 
 * signature: undefined TDownloadForm.dyn_ffb1(void)
 * body: 004ef00c-004ef034
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDownloadForm_dyn_ffb1(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  TCustomForm_dyn_ffb1(param_1);
  lParam = 0;
  wParam = 0;
  Msg = 0x1700;
  hWnd = (HWND)FUN_004386b4(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


