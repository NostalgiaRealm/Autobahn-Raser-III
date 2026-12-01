
/* ==== TCustomRichEdit.vmt_0b4 @ 004a8990 ==== 
 * signature: undefined TCustomRichEdit.vmt_0b4(void)
 * body: 004a8990-004a89ad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0b4(int *param_1,LPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  wParam = 0;
  Msg = 0x435;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,param_2);
  return;
}


