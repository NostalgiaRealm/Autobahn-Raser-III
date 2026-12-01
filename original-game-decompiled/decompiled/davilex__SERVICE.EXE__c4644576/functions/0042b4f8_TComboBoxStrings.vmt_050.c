
/* ==== TComboBoxStrings.vmt_050 @ 0042b4f8 ==== 
 * signature: undefined TComboBoxStrings.vmt_050(void)
 * body: 0042b4f8-0042b51d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_050(int param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_00404338(param_2);
  wParam = 0xffffffff;
  Msg = 0x158;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


