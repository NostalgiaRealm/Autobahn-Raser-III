
/* ==== TCustomRichEdit.vmt_0b8 @ 004a8a10 ==== 
 * signature: undefined TCustomRichEdit.vmt_0b8(void)
 * body: 004a8a10-004a8a37
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TCustomRichEdit_vmt_0b8(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  lParam = &iStack_c;
  wParam = 0;
  Msg = 0x434;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


