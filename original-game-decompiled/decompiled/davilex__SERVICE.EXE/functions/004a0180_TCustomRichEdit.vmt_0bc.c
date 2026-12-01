
/* ==== TCustomRichEdit.vmt_0bc @ 004a0180 ==== 
 * signature: undefined TCustomRichEdit.vmt_0bc(void)
 * body: 004a0180-004a01a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TCustomRichEdit_vmt_0bc(int *param_1)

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
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


