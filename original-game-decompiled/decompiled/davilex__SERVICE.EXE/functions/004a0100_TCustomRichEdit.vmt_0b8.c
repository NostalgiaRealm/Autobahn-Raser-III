
/* ==== TCustomRichEdit.vmt_0b8 @ 004a0100 ==== 
 * signature: undefined TCustomRichEdit.vmt_0b8(void)
 * body: 004a0100-004a011d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0b8(int *param_1,LPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  wParam = 0;
  Msg = 0x435;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,param_2);
  return;
}


