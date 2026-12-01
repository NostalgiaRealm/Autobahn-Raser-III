
/* ==== TMemoStrings.vmt_030 @ 00429ce4 ==== 
 * signature: undefined TMemoStrings.vmt_030(void)
 * body: 00429ce4-00429d32
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoStrings_vmt_030(int param_1,byte param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  bVar1 = FUN_00437694(*(int *)(param_1 + 0xc));
  if (bVar1) {
    lParam = 0;
    wParam = (param_2 ^ 1) & 0x7f;
    Msg = 0xb;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 0xc));
    SendMessageA(hWnd,Msg,wParam,lParam);
    if (param_2 != 1) {
      FUN_0043250c(*(int *)(param_1 + 0xc),0xb019,0,0);
      FUN_004319fc(*(int **)(param_1 + 0xc));
    }
  }
  return;
}


