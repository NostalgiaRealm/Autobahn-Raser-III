
/* ==== TRadioButton.vmt_09c @ 0042bf24 ==== 
 * signature: undefined TRadioButton.vmt_09c(void)
 * body: 0042bf24-0042bf4c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRadioButton_vmt_09c(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  TWinControl_vmt_09c(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x1f1);
  Msg = 0xf1;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


