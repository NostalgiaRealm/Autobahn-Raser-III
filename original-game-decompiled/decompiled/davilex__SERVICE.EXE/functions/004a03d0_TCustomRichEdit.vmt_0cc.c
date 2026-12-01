
/* ==== TCustomRichEdit.vmt_0cc @ 004a03d0 ==== 
 * signature: undefined TCustomRichEdit.vmt_0cc(void)
 * body: 004a03d0-004a03f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0cc(int *param_1,undefined4 param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  lParam = &uStack_c;
  wParam = 0;
  Msg = 0x437;
  uStack_c = param_2;
  uStack_8 = param_2;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


