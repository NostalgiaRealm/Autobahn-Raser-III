
/* ==== TRichEditStrings.vmt_030 @ 004a7e08 ==== 
 * signature: undefined TRichEditStrings.vmt_030(void)
 * body: 004a7e08-004a7e54
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_030(int param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if ((char)(*(int **)(param_1 + 0xc))[0x5a] != '\0') {
    lParam = 0;
    wParam = (param_2 ^ 1) & 0x7f;
    Msg = 0xb;
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  if (param_2 == 0) {
    FUN_00432ab8(*(int **)(param_1 + 0xc));
    FUN_00433580(*(int *)(param_1 + 0xc),0xb012,0,0);
  }
  return;
}


