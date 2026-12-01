
/* ==== TComboBoxStrings.vmt_024 @ 0042a1b4 ==== 
 * signature: undefined __register TComboBoxStrings.vmt_024(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042a1b4-0042a1d5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_024(int param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0x151;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


