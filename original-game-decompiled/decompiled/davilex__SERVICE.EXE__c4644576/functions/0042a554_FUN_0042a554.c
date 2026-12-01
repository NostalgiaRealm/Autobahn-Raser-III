
/* ==== FUN_0042a554 @ 0042a554 ==== 
 * signature: undefined __register FUN_0042a554(int * param_1)
 * body: 0042a554-0042a56e
 */

void FUN_0042a554(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x301;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


