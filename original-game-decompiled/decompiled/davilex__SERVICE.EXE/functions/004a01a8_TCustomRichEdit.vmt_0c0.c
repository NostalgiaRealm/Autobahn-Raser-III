
/* ==== TCustomRichEdit.vmt_0c0 @ 004a01a8 ==== 
 * signature: undefined TCustomRichEdit.vmt_0c0(void)
 * body: 004a01a8-004a01cb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomRichEdit_vmt_0c0(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 auStack_c [2];
  
  lParam = auStack_c;
  wParam = 0;
  Msg = 0x434;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return auStack_c[0];
}


