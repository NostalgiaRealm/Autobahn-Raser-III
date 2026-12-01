
/* ==== TCustomEdit.vmt_0bc @ 0042938c ==== 
 * signature: undefined TCustomEdit.vmt_0bc(void)
 * body: 0042938c-004293b8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TCustomEdit_vmt_0bc(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  wParam = &iStack_c;
  lParam = &iStack_8;
  Msg = 0xb0;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


