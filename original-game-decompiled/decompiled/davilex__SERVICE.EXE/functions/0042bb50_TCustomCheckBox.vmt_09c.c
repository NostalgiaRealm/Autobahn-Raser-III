
/* ==== TCustomCheckBox.vmt_09c @ 0042bb50 ==== 
 * signature: undefined TCustomCheckBox.vmt_09c(void)
 * body: 0042bb50-0042bb78
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_09c(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  TWinControl_vmt_09c(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x1f2);
  Msg = 0xf1;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


