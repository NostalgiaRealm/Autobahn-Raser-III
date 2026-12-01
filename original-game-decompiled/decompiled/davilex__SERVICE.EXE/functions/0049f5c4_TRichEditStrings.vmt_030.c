
/* ==== TRichEditStrings.vmt_030 @ 0049f5c4 ==== 
 * signature: undefined TRichEditStrings.vmt_030(void)
 * body: 0049f5c4-0049f610
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_030(int param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if ((char)(*(int **)(param_1 + 0xc))[0x5b] != '\0') {
    lParam = 0;
    wParam = (param_2 ^ 1) & 0x7f;
    Msg = 0xb;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  if (param_2 == 0) {
    FUN_004319fc(*(int **)(param_1 + 0xc));
    FUN_0043250c(*(int *)(param_1 + 0xc),0xb012,0,0);
  }
  return;
}


