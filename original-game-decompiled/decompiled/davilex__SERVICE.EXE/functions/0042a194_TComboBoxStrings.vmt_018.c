
/* ==== TComboBoxStrings.vmt_018 @ 0042a194 ==== 
 * signature: undefined TComboBoxStrings.vmt_018(void)
 * body: 0042a194-0042a1b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_018(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x150;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


