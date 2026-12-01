
/* ==== TCustomEdit.vmt_0b8 @ 00429150 ==== 
 * signature: undefined TCustomEdit.vmt_0b8(void)
 * body: 00429150-0042916d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0b8(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0xc5;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


