
/* ==== TComboBoxStrings.vmt_014 @ 0042a134 ==== 
 * signature: undefined __register TComboBoxStrings.vmt_014(int param_1)
 * body: 0042a134-0042a14f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_014(int param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x146;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


