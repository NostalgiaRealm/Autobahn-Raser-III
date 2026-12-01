
/* ==== FUN_0042b728 @ 0042b728 ==== 
 * signature: undefined __register FUN_0042b728(int * param_1)
 * body: 0042b728-0042b742
 */

void FUN_0042b728(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x147;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


