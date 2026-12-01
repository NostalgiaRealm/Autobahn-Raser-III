
/* ==== TCustomRichEdit.vmt_0bc @ 004a8a38 ==== 
 * signature: undefined TCustomRichEdit.vmt_0bc(void)
 * body: 004a8a38-004a8a5b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomRichEdit_vmt_0bc(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 auStack_c [2];
  
  lParam = auStack_c;
  wParam = 0;
  Msg = 0x434;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return auStack_c[0];
}


