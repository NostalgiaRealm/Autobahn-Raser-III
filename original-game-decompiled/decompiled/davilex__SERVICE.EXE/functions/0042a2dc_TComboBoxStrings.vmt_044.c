
/* ==== TComboBoxStrings.vmt_044 @ 0042a2dc ==== 
 * signature: undefined TComboBoxStrings.vmt_044(void)
 * body: 0042a2dc-0042a2fa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComboBoxStrings_vmt_044(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x144;
  hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


