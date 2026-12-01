
/* ==== TRadioButton.vmt_098 @ 0042cfe8 ==== 
 * signature: undefined TRadioButton.vmt_098(void)
 * body: 0042cfe8-0042d010
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRadioButton_vmt_098(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  TWinControl_vmt_098(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x1f9);
  Msg = 0xf1;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


