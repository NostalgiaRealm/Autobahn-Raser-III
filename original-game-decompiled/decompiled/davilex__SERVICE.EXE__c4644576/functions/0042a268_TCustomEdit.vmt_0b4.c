
/* ==== TCustomEdit.vmt_0b4 @ 0042a268 ==== 
 * signature: undefined TCustomEdit.vmt_0b4(void)
 * body: 0042a268-0042a285
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0b4(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0xc5;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


